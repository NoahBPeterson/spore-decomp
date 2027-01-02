// src/game/RenderWare/rwgdrvrast.cpp -- rw::graphics::Raster, the D3D9 texture/surface raster (0x011ef710 .. 0x011f06c0),
// moved from match/slices/s011eec00 and match/slices/s011efb60.  The first six functions (0x011ef710 .. 0x011efb20) are
// rw::graphics::Raster (its Locked-based Lock/Unlock); the rest are the rw::graphics::RasterReceiver of s011efb60.
// Rows carry their own flags: VS2008 (/arch:SSE /GS-) for 0x011ef710 and 0x011efb20, VC .NET 2003 (/vc71) for the others.
#include <string.h>
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;
#include "rw/graphics/Raster.h"
void FUN_011f12e0(unsigned int stage, const rw::graphics::Raster* raster);   // 0x011f12e0 SetTexture
extern rw::graphics::Raster* g_defaultZBufferRaster;   // 0x015d083c
extern void* g_window;       // 0x016f658c HWND
extern int   g_present[15];  // 0x016f8b9c D3DPRESENT_PARAMETERS
extern int   g_params[15];   // 0x01712444

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

namespace rw { namespace graphics { class RasterReceiver; } }

// addresses retail relocates here, named by address
void*                        g_16f5c58[17];   // raster bound to each sampler stage
extern rw::graphics::RasterReceiver* g_16f5c0c;       // head of the unmanaged raster list

// ---------------------------------------------------------------------------
// rw::graphics::Raster
// ---------------------------------------------------------------------------



// @ 0x011ef710
__declspec(noinline) void rw::graphics::Raster::D3D9AddToUnmanagedList()
{
    rw::graphics::Raster* p = (rw::graphics::Raster*)g_16f5c0c;
    while (p != 0) {
        if (p == this)
            return;
        p = p->m_nextParent;
    }
    if (g_16f5c0c != 0) {
        m_nextParent = (rw::graphics::Raster*)g_16f5c0c;
        g_16f5c0c = (rw::graphics::RasterReceiver*)this;
    } else {
        g_16f5c0c = (rw::graphics::RasterReceiver*)this;
        m_nextParent = 0;
    }
}


// ---------------------------------------------------------------------------
// D3D9 texture interfaces (COM __stdcall: the object is the first stack arg).
// ---------------------------------------------------------------------------
union D3D9LockInfo {
    struct { u32 pitch; void* bits; } rect;                       // D3DLOCKED_RECT
    struct { u32 rowPitch; u32 slicePitch; void* bits; } box;     // D3DLOCKED_BOX
};

typedef int (__stdcall *D3D9LockFn)(void* self, unsigned int level, D3D9LockInfo* info, const void* rect, unsigned int flags);
typedef int (__stdcall *D3D9LockFaceFn)(void* self, unsigned int face, unsigned int level, D3D9LockInfo* info, const void* rect, unsigned int flags);

// COM-style interface views used where retail calls through [vtbl+0x50] directly.
struct D3D9TextureBase20 {
    virtual void __stdcall s00() = 0; virtual void __stdcall s01() = 0;
    virtual void __stdcall s02() = 0; virtual void __stdcall s03() = 0;
    virtual void __stdcall s04() = 0; virtual void __stdcall s05() = 0;
    virtual void __stdcall s06() = 0; virtual void __stdcall s07() = 0;
    virtual void __stdcall s08() = 0; virtual void __stdcall s09() = 0;
    virtual void __stdcall s10() = 0; virtual void __stdcall s11() = 0;
    virtual void __stdcall s12() = 0; virtual void __stdcall s13() = 0;
    virtual void __stdcall s14() = 0; virtual void __stdcall s15() = 0;
    virtual void __stdcall s16() = 0; virtual void __stdcall s17() = 0;
    virtual void __stdcall s18() = 0; virtual void __stdcall s19() = 0;
};
struct D3D9TextureUnlockIface : D3D9TextureBase20 {
    virtual int __stdcall Unlock(unsigned int level) = 0;
};
struct D3D9VolumeTextureUnlockIface : D3D9TextureBase20 {
    virtual int __stdcall Unlock(unsigned int level) = 0;   // IDirect3DVolumeTexture9::UnlockBox (same slot)
};
struct D3D9TextureUnlockFaceIface : D3D9TextureBase20 {
    virtual int __stdcall Unlock(unsigned int face, unsigned int level) = 0;
};

// @ 0x011ef750
rw::graphics::Raster* rw::graphics::Raster::Lock(unsigned int lockFlags, unsigned char level, Locked& locked)
{
    switch (m_type & 0xf) {
    case 1: case 2: case 3: case 4: case 5:
    case 6: case 7: case 9: case 10:
        return 0;
    case 8:
        break;
    default:
        return 0;
    }

    unsigned int d3dFlags = 0;
    if ((lockFlags & 2) == 0)
        d3dFlags = 0x10;
    if (lockFlags & 8)
        d3dFlags |= 0x2000;

    D3D9LockInfo info;
    int hr;

    if (m_type & 0x1000) {                       // cube map: level is a face
        hr = ((D3D9LockFaceFn*)(*(void***)m_d3dTexture))[0x4c / 4](m_d3dTexture, m_face, level, &info, 0, d3dFlags);
        if (hr < 0)
            return 0;
        locked.pixelData = info.rect.bits;
        locked.stride = info.rect.pitch;
        locked.sliceStride = 0;
        locked.level = level;
        locked.lockFlags = lockFlags;
        locked.raster = this;
        return this;
    }
    if (m_type & 0x2000) {                       // volume: D3DLOCKED_BOX
        hr = ((D3D9LockFn*)(*(void***)m_d3dTexture))[0x4c / 4](m_d3dTexture, level, &info, 0, d3dFlags);
        if (hr < 0)
            return 0;
        locked.pixelData = info.box.bits;
        locked.stride = info.box.rowPitch;
        locked.sliceStride = info.box.slicePitch;
        unsigned int depth = (unsigned short)(m_type >> 16) >> (level & 0x1f);
        locked.volumeDepth = depth;
        if (depth == 0) {
            locked.level = level;
            locked.lockFlags = lockFlags;
            locked.raster = this;
            locked.volumeDepth = 1;
            return this;
        }
        locked.level = level;
        locked.lockFlags = lockFlags;
        locked.raster = this;
        return this;
    }
    hr = ((D3D9LockFn*)(*(void***)m_d3dTexture))[0x4c / 4](m_d3dTexture, level, &info, 0, d3dFlags);
    if (hr < 0)
        return 0;
    locked.pixelData = info.rect.bits;
    locked.stride = info.rect.pitch;
    locked.sliceStride = 0;
    locked.level = level;
    locked.lockFlags = lockFlags;
    locked.raster = this;
    return this;
}

// ---------------------------------------------------------------------------
// @ 0x011ef880  rw::graphics::Raster::Unlock
// ---------------------------------------------------------------------------
// @ 0x011ef880
rw::graphics::Raster* rw::graphics::Raster::Unlock(Locked& locked)
{
    switch (m_type & 0xf) {
    case 1: case 2: case 9: case 10:
        return 0;
    case 8:
        if (m_type & 0x1000) {
            if (((D3D9TextureUnlockFaceIface*)m_d3dTexture)->Unlock(m_face, locked.level) < 0)
                return 0;
        } else if (m_type & 0x2000) {
            if (((D3D9VolumeTextureUnlockIface*)m_d3dTexture)->Unlock(locked.level) < 0)
                return 0;
        } else {
            if (((D3D9TextureUnlockIface*)m_d3dTexture)->Unlock(locked.level) < 0)
                return 0;
        }

        locked.raster = 0;
        locked.lockFlags = 0;
        return this;
    case 3: case 4: case 5: case 6: case 7:
        break;
    }
    return 0;
}

// @ 0x011ef910
unsigned char rw::graphics::Raster::FormatGetDepth(rw::graphics::Raster::Format format)
{
    switch (format)
    {
    case 0x74:
        return 0x80;
    case 0x24:
    case 0x6e:
    case 0x71:
    case 0x73:
        return 0x40;
    case 0x15:
    case 0x16:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x43:
    case 0x47:
    case 0x4b:
    case 0x4d:
    case 0x4f:
    case 0x52:
    case 0x53:
    case 0x66:
    case 0x70:
    case 0x72:
    case 0x3154454d:
        return 0x20;
    case 0x14:
        return 0x18;
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1d:
    case 0x1e:
    case 0x28:
    case 0x33:
    case 0x3c:
    case 0x3d:
    case 0x46:
    case 0x49:
    case 0x50:
    case 0x51:
    case 0x65:
    case 0x6f:
    case 0x75:
    case 0x32595559:
    case 0x47424752:
    case 0x42475247:
    case 0x59565955:
        return 0x10;
    case 0x1b:
    case 0x1c:
    case 0x29:
    case 0x32:
    case 0x34:
    case 0x32545844:
    case 0x33545844:
    case 0x34545844:
    case 0x35545844:
        return 8;
    case 0x31545844:
        return 4;
    default:
        return 0;
    }
}
struct RasterD3DObject { virtual long __stdcall QueryInterface(const void*, void**); virtual unsigned long __stdcall AddRef(); virtual unsigned long __stdcall Release(); };
struct RasterD3DDevice {
    virtual long __stdcall v00();
    virtual long __stdcall v01();
    virtual long __stdcall v02();
    virtual long __stdcall v03();
    virtual long __stdcall v04();
    virtual long __stdcall v05();
    virtual long __stdcall v06();
    virtual long __stdcall v07();
    virtual long __stdcall v08();
    virtual long __stdcall v09();
    virtual long __stdcall v0a();
    virtual long __stdcall v0b();
    virtual long __stdcall v0c();
    virtual long __stdcall v0d();
    virtual long __stdcall v0e();
    virtual long __stdcall v0f();
    virtual long __stdcall v10();
    virtual long __stdcall v11();
    virtual long __stdcall v12();
    virtual long __stdcall v13();
    virtual long __stdcall v14();
    virtual long __stdcall v15();
    virtual long __stdcall v16();
    virtual long __stdcall v17();
    virtual long __stdcall v18();
    virtual long __stdcall v19();
    virtual long __stdcall v1a();
    virtual long __stdcall v1b();
    virtual long __stdcall v1c();
    virtual long __stdcall v1d();
    virtual long __stdcall v1e();
    virtual long __stdcall v1f();
    virtual long __stdcall v20();
    virtual long __stdcall v21();
    virtual long __stdcall v22();
    virtual long __stdcall v23();
    virtual long __stdcall v24();
    virtual long __stdcall v25();
    virtual long __stdcall v26();
    virtual long __stdcall v27();
    virtual long __stdcall v28();
    virtual long __stdcall v29();
    virtual long __stdcall v2a();
    virtual long __stdcall v2b();
    virtual long __stdcall v2c();
    virtual long __stdcall v2d();
    virtual long __stdcall v2e();
    virtual long __stdcall v2f();
    virtual long __stdcall v30();
    virtual long __stdcall v31();
    virtual long __stdcall v32();
    virtual long __stdcall v33();
    virtual long __stdcall v34();
    virtual long __stdcall v35();
    virtual long __stdcall v36();
    virtual long __stdcall v37();
    virtual long __stdcall v38();
    virtual long __stdcall v39();
    virtual long __stdcall v3a();
    virtual long __stdcall v3b();
    virtual long __stdcall v3c();
    virtual long __stdcall v3d();
    virtual long __stdcall v3e();
    virtual long __stdcall v3f();
    virtual long __stdcall v40();
    virtual long __stdcall SetTexture(unsigned int stage, void* texture);   // slot 0x104
};
// @ 0x011efa70
void rw::graphics::Raster::D3D9ReleaseResources()
{
    rw::graphics::Raster* r = (rw::graphics::Raster*)g_16f5c0c;
    while (r != 0) {
        for (unsigned int i = 0; i < 17; ++i) {
            if (g_16f5c58[i] == r)
                ((RasterD3DDevice*)((void*)g_d3dDevice))->SetTexture(i, 0);
        }
        const int type = r->m_type;
        if (type & 0x1000) {
            ((RasterD3DObject*)r->m_d3dTexture)->Release();
        } else if (type & 0x2000) {
            ((RasterD3DObject*)r->m_d3dTexture)->Release();
        } else if ((type & 0xf) == 2) {
            ((RasterD3DObject*)r->m_d3dTexture)->Release();
        } else if ((type & 0xf) == 1) {
            if (r->m_swapChain != 0) {
                ((RasterD3DObject*)r->m_swapChain)->Release();
                r->m_swapChain = 0;
            }
            ((RasterD3DObject*)r->m_d3dTexture)->Release();
        } else if ((type & 0xf) == 10) {
            ((RasterD3DObject*)r->m_d3dTexture)->Release();
        } else if ((type & 0xf) == 9) {
            ((RasterD3DObject*)r->m_d3dTexture)->Release();
        } else {
            ((RasterD3DObject*)r->m_d3dTexture)->Release();
        }
        r->m_d3dTexture = 0;
        r = r->m_nextParent;
    }
}

// @ 0x011efb20
void rw::graphics::Raster::D3D9RemoveFromUnmanagedList() const
{
    rw::graphics::Raster* p = (rw::graphics::Raster*)g_16f5c0c;
    rw::graphics::Raster* prev = 0;
    while (p != 0) {
        if (p == this) {
            if (p == (rw::graphics::Raster*)g_16f5c0c) {
                g_16f5c0c = (rw::graphics::RasterReceiver*)p->m_nextParent;
                return;
            }
            if (prev != 0)
                prev->m_nextParent = p->m_nextParent;
            return;
        }
        prev = p;
        p = p->m_nextParent;
    }
}


namespace rw { namespace graphics {

// Caller-provided storage for a RasterReceiver; only its pointer is read here.
struct MemoryResource
{
	void* ptr;
};

// What RasterReceiver::Lock fills in (D3DLOCKED_RECT / D3DLOCKED_BOX plus the locked extent).
struct RasterLockInfo
{
	unsigned char* bits;        // +0x00
	unsigned int   unk04;
	unsigned int   unk08;
	unsigned int   rowPitch;    // +0x0c
	unsigned int   slicePitch;  // +0x10
	unsigned int   unk14;
	unsigned int   depth;       // +0x18 volume slices
};

class RasterReceiver
{
public:
	typedef unsigned int Format;

	Format         m_format;        // +0x00
	union
	{
		int            m_type;      // +0x04 flags: 8 = mipmapped, 0x40 = no D3D object, 0x200 = single level
		struct
		{
			unsigned short m_typeLow;   // +0x04
			unsigned short m_typeHigh;  // +0x06 volume depth / mip-scaled height
		} m_typeParts;
	};
	void*          m_d3dTexture;    // +0x08
	unsigned short m_width;         // +0x0c
	unsigned short m_height;        // +0x0e
	unsigned char  m_depth;         // +0x10
	unsigned char  m_numMipLevels;  // +0x11
	unsigned char  m_face;          // +0x12
	unsigned char  m_pad;           // +0x13
	RasterReceiver*        m_nextParent;    // +0x14
	void*          m_swapChain;     // +0x18
	void*          m_window;        // +0x1c

	enum
	{
		FORMAT_DXT1 = 0x31545844,   // FOURCC 'DXT1'..'DXT5'
		FORMAT_DXT2 = 0x32545844,
		FORMAT_DXT3 = 0x33545844,
		FORMAT_DXT4 = 0x34545844,
		FORMAT_DXT5 = 0x35545844
	};
	static bool IsDXT(Format f)
	{
		return f == FORMAT_DXT1 || f == FORMAT_DXT2 || f == FORMAT_DXT3 || f == FORMAT_DXT4 || f == FORMAT_DXT5;
	}

	static unsigned char FormatGetDepth(Format format);   // 0x011ef910
	int D3D9Create();                                     // 0x011efb60
	void D3D9AddToUnmanagedList() { ((rw::graphics::Raster*)this)->D3D9AddToUnmanagedList(); }                // 0x011ef710
	void D3D9RemoveFromUnmanagedList() const { ((const rw::graphics::Raster*)this)->D3D9RemoveFromUnmanagedList(); }  // 0x011efb20
	void D3D9ReleaseResources();                          // 0x011eff60
	static void D3D9RestoreResources();                   // 0x011f00a0
	int FillSpriteTexture(void* dst, unsigned int rowHint, unsigned char level);   // 0x011f0440
	int Lock(unsigned int flags, unsigned char level, RasterLockInfo* info);   // 0x011ef750
	void Unlock(RasterLockInfo* info) { ((rw::graphics::Raster*)this)->Unlock(*(rw::graphics::Raster::Locked*)info); }   // 0x011ef880
	int SetMipLevelData(const void* src, unsigned char level);

	unsigned int D3D9GetStreamedMipLevelPitch(unsigned char level);
	unsigned int D3D9GetMipLevelSize(unsigned char level);

	static RasterReceiver* Initialize(const MemoryResource& resource, unsigned short width, unsigned short height,
	                          unsigned char numMipLevels, int type, Format format);
};

// @ 0x011efeb0
RasterReceiver* RasterReceiver::Initialize(const MemoryResource& resource, unsigned short width, unsigned short height,
                           unsigned char numMipLevels, int type, Format format)
{
	RasterReceiver* r = (RasterReceiver*)resource.ptr;
	r->m_format = format;
	r->m_type = type;
	r->m_d3dTexture = 0;
	r->m_width = width;
	r->m_height = height;
	r->m_depth = FormatGetDepth(format);
	r->m_face = 0;
	r->m_pad = 0;
	r->m_nextParent = 0;
	r->m_swapChain = 0;
	r->m_window = 0;

	if ((type & 8) && !(type & 0x200))
	{
		if (numMipLevels == 0)
		{
			// Full chain: one level per halving of the larger side, down to 1.
			unsigned int size = (width > height) ? (unsigned int)width : (unsigned int)height;
			r->m_numMipLevels = 1;
			if (size != 1)
			{
				unsigned char levels = 1;
				do
				{
					size >>= 1;
					++levels;
				} while (size != 1);
				r->m_numMipLevels = levels;
			}
		}
		else
			r->m_numMipLevels = numMipLevels;
	}
	else
		r->m_numMipLevels = 1;

	if (0 == (type & 0x40) && !r->D3D9Create())
		return 0;
	return r;
}

// @ 0x011efe30
// Bytes per row of mip level `level`; DXT formats count rows of 4x4 blocks (8 bytes each for DXT1, 16 otherwise).
unsigned int RasterReceiver::D3D9GetStreamedMipLevelPitch(unsigned char level)
{
	unsigned int width = m_width >> level;
	if (width == 0)
		width = 1;
	const Format f = m_format;
	if (!IsDXT(f))
		return width * (FormatGetDepth(f) / 8);
	width >>= 2;
	if (width == 0)
		width = 1;
	return f == FORMAT_DXT1 ? width * 8 : width * 16;
}

// @ 0x011f0000
// Bytes in mip level `level`. The dev PDB labels this address RasterReceiver::Fill; the code is the level size.
unsigned int RasterReceiver::D3D9GetMipLevelSize(unsigned char level)
{
	unsigned int height = m_height >> level;
	if (height == 0)
		height = 1;
	Format f = m_format;
	if (IsDXT(f))
	{
		unsigned int width = m_width >> level;
		if (width == 0)
			width = 1;
		unsigned int shift = (f != FORMAT_DXT1) + 3;   // 8- or 16-byte blocks
		width >>= 2;
		if (width == 0)
			width = 1;
		height >>= 2;
		if (height == 0)
			height = 1;
		return (height * width) << shift;
	}
	return D3D9GetStreamedMipLevelPitch(level) * height;
}

// @ 0x011f0270
// Uploads one mip level: lock it, copy the caller's tightly packed data in (row by row when the locked
// pitch differs; slice by slice for volume textures, type flag 0x2000), unlock. The dev PDB labels this
// address RasterReceiver::D3D9GetStreamedMipLevelSize.
int RasterReceiver::SetMipLevelData(const void* src, unsigned char level)
{
	rw::graphics::Raster* raster = (rw::graphics::Raster*)this;
	unsigned int flags = 2;
	if (m_type & 0x10)
		flags = 0xa;
	rw::graphics::Raster::Locked info;
	if (raster->Lock(flags, level, info))
	{
		if (IsDXT(m_format))
		{
			memcpy(info.pixelData, src, D3D9GetMipLevelSize(level));
		}
		else
		{
			unsigned int pitch = D3D9GetStreamedMipLevelPitch(level);
			if (m_type & 0x2000)
			{
				unsigned int height = m_height >> level;
				if (height == 0)
					height = 1;
				if (pitch == info.stride && height * pitch == info.sliceStride)
					memcpy(info.pixelData, src, info.volumeDepth * info.sliceStride);
				else
				{
					const unsigned char* s = (const unsigned char*)src;
					unsigned char* slice = (unsigned char*)info.pixelData;
					unsigned int z = info.volumeDepth;
					do
					{
						unsigned char* d = slice;
						unsigned int y = height;
						do
						{
							memcpy(d, s, pitch);
							s += pitch;
							d += info.stride;
						} while (--y);
						slice += info.sliceStride;
					} while (--z);
				}
			}
			else if (pitch == info.stride)
			{
				memcpy(info.pixelData, src, D3D9GetMipLevelSize(level));
			}
			else
			{
				unsigned char* d = (unsigned char*)info.pixelData;
				const unsigned char* s = (const unsigned char*)src;
				unsigned int height = m_height >> level;
				if (height == 0)
					height = 1;
				for (unsigned int y = 0; y < height; ++y)
				{
					memcpy(d, s, pitch);
					d += info.stride;
					s += pitch;
				}
			}
		}
		raster->Unlock(info);
		return 1;
	}
	return 0;
}

// ===================================================================================
//  gold7 slice s011efb60 -- D3D9 render-target and texture plumbing.
//  The statics below carry their dev-address only for documentation; chk.py masks the
//  relocations, so only the instruction shapes have to line up.
// ===================================================================================

struct RECT
{
	long left;    // +0x00
	long top;     // +0x04
	long right;   // +0x08
	long bottom;  // +0x0c
};

struct D3DLockedRect
{
	int   Pitch;  // +0x00
	void* pBits;  // +0x04
};

struct D3DSurfaceDesc
{
	unsigned int Format;             // +0x00
	unsigned int Type;               // +0x04
	unsigned int Usage;              // +0x08
	unsigned int Pool;               // +0x0c
	unsigned int MultiSampleType;    // +0x10
	unsigned int MultiSampleQuality; // +0x14
	unsigned int Width;              // +0x18
	unsigned int Height;             // +0x1c
};

// D3DPRESENT_PARAMETERS, as handed to CreateAdditionalSwapChain.
struct PresentParameters
{
	unsigned int BackBufferWidth;             // +0x00
	unsigned int BackBufferHeight;            // +0x04
	unsigned int BackBufferFormat;            // +0x08
	unsigned int BackBufferCount;             // +0x0c
	unsigned int MultiSampleType;             // +0x10
	unsigned int MultiSampleQuality;          // +0x14
	unsigned int SwapEffect;                  // +0x18
	void*        hDeviceWindow;               // +0x1c
	int          Windowed;                    // +0x20
	int          EnableAutoDepthStencil;      // +0x24
	unsigned int AutoDepthStencilFormat;      // +0x28
	unsigned int Flags;                       // +0x2c
	unsigned int FullScreen_RefreshRateInHz;  // +0x30
	unsigned int PresentationInterval;        // +0x34
};

// D3DCAPS9 up to Caps2 -- the only field read here (D3DCAPS2_DYNAMICTEXTURES).
struct D3DCaps9
{
	unsigned int DeviceType;       // +0x00
	unsigned int AdapterOrdinal;   // +0x04
	unsigned int Caps;             // +0x08
	unsigned int Caps2;            // +0x0c
	unsigned int pad10[0x20];      // +0x10 ...
};

struct DevCapsManager
{
	static const D3DCaps9* GetD3DCAPS9();   // 0x011f8af0
};

// rw::core::arena::Arena::IdToObject -- resource id to pointer.
struct MemoryArena
{
	void* IdToObject(unsigned int id);      // 0x011e2300
};

// Whatever owns the resource arena (arena pointer lives at +0x78 of it).
struct GraphicsHolder
{
	unsigned char pad00[0x78];
	MemoryArena*  m_arena;                  // +0x78
};

// Texture-stage rebind helper (0x011f12e0), called as cdecl with (stage, raster).
inline void D3D9SetTextureStage(unsigned int stage, const RasterReceiver* raster)
{
	::FUN_011f12e0(stage, (const Raster*)raster);
}

extern void*             g_16f89c8;               // 0x016f89c8 IDirect3D9*
// rw::graphics::Device::m_parameters: 15 dwords the original copies by value (three times) to read the
// adapter, device type and adapter format for CheckDeviceFormat.
struct DeviceParameters { unsigned int v[15]; };
extern unsigned int      g_16f8bac;               // 0x016f8bac
extern unsigned int      g_16f8bb0;               // 0x016f8bb0

extern "C" __declspec(dllimport) int __stdcall GetClientRect(void* hWnd, RECT* lpRect);   // IAT 0x013cc598

// The D3D9 device and IDirect3D9, as far as D3D9Create calls them.
struct RasterDevice
{
	virtual void __stdcall s00() = 0; virtual void __stdcall s04() = 0; virtual void __stdcall s08() = 0;
	virtual void __stdcall s0c() = 0; virtual void __stdcall s10() = 0;
	virtual long __stdcall EvictManagedResources() = 0;  // +0x14
	virtual void __stdcall s18() = 0; virtual void __stdcall s1c() = 0; virtual void __stdcall s20() = 0;
	virtual void __stdcall s24() = 0; virtual void __stdcall s28() = 0; virtual void __stdcall s2c() = 0;
	virtual void __stdcall s30() = 0; virtual void __stdcall s34() = 0; virtual void __stdcall s38() = 0;
	virtual void __stdcall s3c() = 0; virtual void __stdcall s40() = 0; virtual void __stdcall s44() = 0;
	virtual void __stdcall s48() = 0; virtual void __stdcall s4c() = 0; virtual void __stdcall s50() = 0;
	virtual void __stdcall s54() = 0; virtual void __stdcall s58() = 0;
	virtual long __stdcall CreateTexture(unsigned int width, unsigned int height, unsigned int levels, unsigned int usage,
	                                     unsigned int format, unsigned int pool, void** texture, void* shared) = 0;  // +0x5c
	virtual long __stdcall CreateVolumeTexture(unsigned int width, unsigned int height, unsigned int depth, unsigned int levels,
	                                           unsigned int usage, unsigned int format, unsigned int pool, void** texture, void* shared) = 0;  // +0x60
	virtual long __stdcall CreateCubeTexture(unsigned int edge, unsigned int levels, unsigned int usage, unsigned int format,
	                                         unsigned int pool, void** texture, void* shared) = 0;  // +0x64
	virtual void __stdcall s68() = 0; virtual void __stdcall s6c() = 0; virtual void __stdcall s70() = 0;
	virtual long __stdcall CreateDepthStencilSurface(unsigned int width, unsigned int height, unsigned int format, unsigned int multiSample,
	                                                 unsigned int quality, int discard, void** surface, void* shared) = 0;  // +0x74
};
struct RasterDirect3D
{
	virtual void __stdcall s00() = 0; virtual void __stdcall s04() = 0; virtual void __stdcall s08() = 0;
	virtual void __stdcall s0c() = 0; virtual void __stdcall s10() = 0; virtual void __stdcall s14() = 0;
	virtual void __stdcall s18() = 0; virtual void __stdcall s1c() = 0; virtual void __stdcall s20() = 0;
	virtual void __stdcall s24() = 0;
	virtual long __stdcall CheckDeviceFormat(unsigned int adapter, unsigned int deviceType, unsigned int adapterFormat,
	                                         unsigned int usage, unsigned int resourceType, unsigned int format) = 0;  // +0x28
};
__forceinline DeviceParameters GetDeviceParameters() { return *(DeviceParameters*)::g_params; }

// Creates the D3D9 object that the low nibble of m_type selects. Objects outside the managed pool are listed, to be
// created again when the device is lost. 0 when D3D fails.
// @ 0x011efb60
int RasterReceiver::D3D9Create()
{
	enum { D3DRTYPE_TEXTURE = 3, D3DRTYPE_VOLUMETEXTURE = 4, D3DRTYPE_CUBETEXTURE = 5 };
	enum { D3DUSAGE_RENDERTARGET = 1, D3DUSAGE_DEPTHSTENCIL = 2, D3DUSAGE_DYNAMIC = 0x200, D3DUSAGE_AUTOGENMIPMAP = 0x400 };

	switch (m_type & 0xf)
	{
	case 1:   // the camera raster: its swap chain is created elsewhere
		break;

	case 9:   // render target texture
		if (m_type & 0x1000)
		{
			if (((RasterDevice*)g_d3dDevice)->CreateCubeTexture(m_width, 1, D3DUSAGE_RENDERTARGET, m_format, 0, &m_d3dTexture, 0) < 0)
				return 0;
		}
		else if (((RasterDevice*)g_d3dDevice)->CreateTexture(m_width, m_height, 1, D3DUSAGE_RENDERTARGET, m_format, 0, &m_d3dTexture, 0) < 0)
			return 0;
		D3D9AddToUnmanagedList();
		break;

	case 10:  // depth texture
		if (((RasterDevice*)g_d3dDevice)->CreateTexture(m_width, m_height, 1, D3DUSAGE_DEPTHSTENCIL, m_format, 0, &m_d3dTexture, 0) < 0)
			return 0;
		D3D9AddToUnmanagedList();
		break;

	case 2:   // depth buffer: the default one when it has the window's size
	{
		RECT rect;
		GetClientRect(::g_window, &rect);
		RasterReceiver* const defaultZBuffer = (RasterReceiver*)::g_defaultZBufferRaster;
		if ((rect.right != m_width || rect.bottom != m_height) && defaultZBuffer->m_d3dTexture)
		{
			((RasterDevice*)g_d3dDevice)->EvictManagedResources();
			((RasterDevice*)g_d3dDevice)->CreateDepthStencilSurface(m_width, m_height, ::g_present[10], g_16f8bac, g_16f8bb0, 0, &m_d3dTexture, 0);
			D3D9AddToUnmanagedList();
		}
		else if (defaultZBuffer != this)
		{
			m_d3dTexture = defaultZBuffer->m_d3dTexture;
			D3D9AddToUnmanagedList();
		}
		break;
	}

	case 8:   // texture
	{
		const unsigned int resourceType = (m_type & 0x1000) ? D3DRTYPE_CUBETEXTURE
		                                : (m_type & 0x2000) ? D3DRTYPE_VOLUMETEXTURE : D3DRTYPE_TEXTURE;
		if (m_type & 0x200)
		{
			if (m_type & 0x10)
				return 0;
			if (!(DevCapsManager::GetD3DCAPS9()->Caps2 & 0x40000000))
				return 0;
			if (((RasterDirect3D*)g_16f89c8)->CheckDeviceFormat(GetDeviceParameters().v[0], GetDeviceParameters().v[1],
			        GetDeviceParameters().v[5], D3DUSAGE_AUTOGENMIPMAP, resourceType, m_format) < 0)
				return 0;
		}
		unsigned int usage = (m_type & 0x200) ? D3DUSAGE_AUTOGENMIPMAP : 0;
		unsigned int pool = 1;
		if (m_type & 0x10)
		{
			pool = 0;
			usage |= D3DUSAGE_DYNAMIC;
		}
		switch (resourceType)
		{
		case D3DRTYPE_CUBETEXTURE:
			if (((RasterDevice*)g_d3dDevice)->CreateCubeTexture(m_width, m_numMipLevels, usage, m_format, pool, &m_d3dTexture, 0) < 0)
				return 0;
			break;
		case D3DRTYPE_VOLUMETEXTURE:
			if (((RasterDevice*)g_d3dDevice)->CreateVolumeTexture(m_width, m_width, m_typeParts.m_typeHigh, m_numMipLevels, usage, m_format, pool, &m_d3dTexture, 0) < 0)
				return 0;
			break;
		case D3DRTYPE_TEXTURE:
			if (((RasterDevice*)g_d3dDevice)->CreateTexture(m_width, m_height, m_numMipLevels, usage, m_format, pool, &m_d3dTexture, 0) < 0)
				return 0;
			break;
		default:
			return 0;
		}
		if (pool == 0)
			D3D9AddToUnmanagedList();
		break;
	}

	default:
		return 0;
	}
	return (int)this;
}


struct D3DObject
{
	virtual long __stdcall QueryInterface(const void*, void**) = 0;
	virtual unsigned long __stdcall AddRef() = 0;
	virtual unsigned long __stdcall Release() = 0;
};

// @ 0x011eff60
void RasterReceiver::D3D9ReleaseResources()
{
	if (m_d3dTexture != 0)
	{
		D3D9RemoveFromUnmanagedList();

		for (unsigned int i = 0; i < 0x11; ++i)
		{
			if (g_16f5c58[i] == this)
				D3D9SetTextureStage(i, 0);
		}

		const int type = m_type;
		if (type & 0x1000)
		{
			((D3DObject*)m_d3dTexture)->Release();
		}
		else if (type & 0x2000)
		{
			((D3DObject*)m_d3dTexture)->Release();
		}
		else if ((type & 0xf) == 2)
		{
			((D3DObject*)m_d3dTexture)->Release();
		}
		else if ((type & 0xf) == 1)
		{
			if (m_swapChain != 0)
			{
				((D3DObject*)m_swapChain)->Release();
				m_swapChain = 0;
			}
			((D3DObject*)m_d3dTexture)->Release();
		}
		else if ((type & 0xf) == 0xa)
		{
			((D3DObject*)m_d3dTexture)->Release();
		}
		else if ((type & 0xf) == 9)
		{
			((D3DObject*)m_d3dTexture)->Release();
		}
		else
		{
			((D3DObject*)m_d3dTexture)->Release();
		}
		m_d3dTexture = 0;
	}
}


// @ 0x011f00a0
// Walks the unmanaged list and re-creates the D3D9 object of every raster that lost it, then
// re-binds the sampler stages that point at those rasters.
void RasterReceiver::D3D9RestoreResources()
{
	typedef long (__stdcall *Fn0)(void*);
	typedef long (__stdcall *FnRT)(void*, unsigned int, unsigned int, unsigned int, unsigned int,
	                               unsigned int, void*, void**, void*);
	typedef long (__stdcall *FnSwap)(void*, PresentParameters*, void**);
	typedef long (__stdcall *FnBackBuf)(void*, unsigned int, unsigned int, void**);
	typedef long (__stdcall *FnSetTex)(void*, unsigned int, void*);

	for (RasterReceiver* it = g_16f5c0c; it != 0; it = it->m_nextParent)
	{
		if (it->m_d3dTexture != 0)
			continue;

		unsigned int t = (unsigned int)it->m_type & 0xf;
		if (t == 2)
		{
			RECT rect;
			GetClientRect(::g_window, &rect);
			if (rect.right == (long)it->m_width && rect.bottom == (long)it->m_height)
			{
				it->m_d3dTexture = ((RasterReceiver*)::g_defaultZBufferRaster)->m_d3dTexture;
			}
			else
			{
				(*(Fn0*)(*(unsigned int*)((void*)g_d3dDevice) + 0x14))(((void*)g_d3dDevice));
				(*(FnRT*)(*(unsigned int*)((void*)g_d3dDevice) + 0x74))(((void*)g_d3dDevice), it->m_width,
					it->m_height, ::g_present[10], g_16f8bac, g_16f8bb0, 0,
					&it->m_d3dTexture, 0);
			}
		}
		else if (t == 1)
		{
			PresentParameters pp = *(PresentParameters*)::g_present;
			pp.hDeviceWindow = it->m_window;
			RECT rect;
			GetClientRect(it->m_window, &rect);
			pp.BackBufferWidth = (rect.right - rect.left) == 0;
			pp.BackBufferHeight = (rect.bottom - rect.top) == 0;
			pp.EnableAutoDepthStencil = 0;

			void* sc;
			if ((*(FnSwap*)(*(unsigned int*)((void*)g_d3dDevice) + 0x34))(((void*)g_d3dDevice), &pp, &sc) >= 0)
			{
				it->m_swapChain = sc;
				void* bb;
				(*(FnBackBuf*)(*(unsigned int*)sc + 0x14))(sc, 0, 0, &bb);
				if (bb)
					it->m_d3dTexture = bb;
			}
		}
		else
		{
			it->D3D9Create();
		}

		for (unsigned int i = 0; i < 0x11; ++i)
			if (g_16f5c58[i] == it)
				(*(FnSetTex*)(*(unsigned int*)((void*)g_d3dDevice) + 0x104))(((void*)g_d3dDevice), i,
					it->m_d3dTexture);
	}
}


struct SizeAndAlign
{
	unsigned int size;
	unsigned int align;
	SizeAndAlign() : size(0), align(1) {}
	SizeAndAlign(unsigned int s, unsigned int a) : size(s), align(a) {}
};
struct ResourceDescriptor_s011f_0220
{
	SizeAndAlign entries[4];
};
// @ 0x011f0220
ResourceDescriptor_s011f_0220 FUN_011f0220()
{
	ResourceDescriptor_s011f_0220 result;
	result.entries[0] = SizeAndAlign(0x20, 4);
	return result;
}


// D3D9 interfaces of the level readback, up to the last method it calls.
struct RasterSurface : RasterD3DObject
{
	virtual long __stdcall GetDevice(void**) = 0;                                              // +0x0c
	virtual long __stdcall SetPrivateData(const void*, const void*, unsigned int, unsigned int) = 0;
	virtual long __stdcall GetPrivateData(const void*, void*, unsigned int*) = 0;
	virtual long __stdcall FreePrivateData(const void*) = 0;
	virtual unsigned int __stdcall SetPriority(unsigned int) = 0;
	virtual unsigned int __stdcall GetPriority() = 0;
	virtual void __stdcall PreLoad() = 0;
	virtual unsigned int __stdcall GetType() = 0;
	virtual long __stdcall GetContainer(const void*, void**) = 0;
	virtual long __stdcall GetDesc(D3DSurfaceDesc* desc) = 0;                                  // +0x30
	virtual long __stdcall LockRect(D3DLockedRect* locked, const RECT* rect, unsigned int flags) = 0;  // +0x34
	virtual long __stdcall UnlockRect() = 0;                                                   // +0x38
};
typedef long (__stdcall* GetSurfaceLevelFn)(void* texture, unsigned int level, RasterSurface** surface);
typedef long (__stdcall* GetCubeMapSurfaceFn)(void* texture, unsigned int face, unsigned int level, RasterSurface** surface);
typedef long (__stdcall* CreateOffscreenPlainSurfaceFn)(IDirect3DDevice9* device, unsigned int width, unsigned int height,
	unsigned int format, unsigned int pool, RasterSurface** surface, void** sharedHandle);
typedef long (__stdcall* GetRenderTargetDataFn)(IDirect3DDevice9* device, RasterSurface* source, RasterSurface* dest);

// @ 0x011f0440
// Copies one mip level of this raster into dst.  The streaming form (m_type bit 0) locks the
// level and copies it (or its rows one at a time when the locked pitch differs).  The
// surface/cube form reads the render target back through an offscreen system-memory surface.
int RasterReceiver::FillSpriteTexture(void* dst, unsigned int rowHint, unsigned char level)
{
	if (m_type & 1)
	{
		long hr;
		int isSurface = (m_type & 9) == 9;
		RasterSurface* surface = 0;
		if (m_type & 0x1000)
		{
			hr = (*(GetCubeMapSurfaceFn**)m_d3dTexture)[0x48 / 4](m_d3dTexture, m_face, 0, &surface);
			if (hr < 0)
				surface = 0;
		}
		else
		{
			surface = (RasterSurface*)m_d3dTexture;
			if (isSurface)
			{
				hr = (*(GetSurfaceLevelFn**)m_d3dTexture)[0x48 / 4](m_d3dTexture, 0, &surface);
				if (hr < 0)
					surface = 0;
			}
		}
		if (surface != 0)
		{
			D3DSurfaceDesc desc;
			surface->GetDesc(&desc);

			RasterSurface* offscreen = 0;
			hr = (*(CreateOffscreenPlainSurfaceFn**)g_d3dDevice)[0x90 / 4](g_d3dDevice, m_width, m_height, desc.Format, 2,
				&offscreen, 0);
			if (hr >= 0)
			{
				hr = (*(GetRenderTargetDataFn**)g_d3dDevice)[0x80 / 4](g_d3dDevice, surface, offscreen);
				if (hr >= 0)
				{
					D3DLockedRect locked;
					hr = offscreen->LockRect(&locked, 0, 0x10);
					if (hr >= 0)
					{
						memcpy(dst, locked.pBits, m_height * locked.Pitch);
						offscreen->UnlockRect();
					}
				}
				offscreen->Release();
			}
			if (m_type & 0x1000)
				surface->Release();
			else if (isSurface)
				surface->Release();
		}
		return hr >= 0;
	}

	rw::graphics::Raster* raster = (rw::graphics::Raster*)this;
	rw::graphics::Raster::Locked locked;
	if (raster->Lock(1, level, locked))
	{
		if (IsDXT(m_format))
		{
			memcpy(dst, locked.pixelData, D3D9GetMipLevelSize(level));
		}
		else
		{
			unsigned int pitch = D3D9GetStreamedMipLevelPitch(level);
			if (pitch == locked.stride)
			{
				memcpy(dst, locked.pixelData, D3D9GetMipLevelSize(level));
			}
			else
			{
				unsigned char* d = (unsigned char*)dst;
				const unsigned char* s = (const unsigned char*)locked.pixelData;
				unsigned int height = m_height >> level;
				if (height == 0)
					height = 1;
				for (unsigned int y = 0; y < height; ++y)
				{
					memcpy(d, s, pitch);
					d += locked.stride;
					s += pitch;
				}
			}
		}
		raster->Unlock(locked);
		return 1;
	}
	return 0;
}


// @ 0x011f06c0
// Resolves the raster's arena id, creates its D3D9 object and uploads every mip of every cube
// face from the arena data.  Free function: both parameters arrive on the stack.
int RasterFixup(RasterReceiver* x, GraphicsHolder* holder)
{
	MemoryArena* const arena = holder->m_arena;
	const unsigned int id = (unsigned int)x->m_window;
	x->m_window = arena->IdToObject(id);
	unsigned char* src = (unsigned char*)x->m_window;
	if (src == 0)
		return 0;
	x->m_nextParent = 0;
	if (!x->D3D9Create())
		return 0;

	if (!(x->m_type & 0x50))
	{
		int faces = 0;
		unsigned int mask = 0;
		if (x->m_type & 0x1000)
		{
			faces = 1;
			mask = 0x3f;
		}

		do
		{
			if (faces)
			{
				if (mask & 1)
				{
					x->m_face = 0;
					mask &= ~1u;
				}
				else if (mask & 2)
				{
					x->m_face = 1;
					mask &= ~2u;
				}
				else if (mask & 4)
				{
					x->m_face = 2;
					mask &= ~4u;
				}
				else if (mask & 8)
				{
					x->m_face = 3;
					mask &= ~8u;
				}
				else if (mask & 0x10)
				{
					x->m_face = 4;
					mask &= ~0x10u;
				}
				else if (mask & 0x20)
				{
					x->m_face = 5;
					mask = 0;
				}
				else
					return 1;
			}
			for (unsigned char mip = 0; mip < x->m_numMipLevels; ++mip)
			{
				if (!x->SetMipLevelData(src, mip))
					return 0;
				if (x->m_type & 0x2000)
				{
					unsigned int depth = x->m_typeParts.m_typeHigh >> mip;
					if (depth == 0)
						depth = 1;
					src += x->D3D9GetMipLevelSize(mip) * depth;
				}
				else
					src += x->D3D9GetMipLevelSize(mip);
			}
		} while (faces && mask);
	}
	return 1;
}

}}   // namespace rw::graphics

// Globals this file owns
rw::graphics::RasterReceiver* g_16f5c0c;   // 0x016f5c0c
namespace rw {
namespace graphics {
unsigned int g_16f8bac;   // 0x016f8bac
unsigned int g_16f8bb0;   // 0x016f8bb0
}}
