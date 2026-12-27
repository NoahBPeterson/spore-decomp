// src/game/UTFSpore_Win32/RWTextureFactory.cpp -- migrated from slice(s) s00997f50 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/RWTextureFactory.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "game/types.h"
#include "EA/UTFWinTools/RWTextureFactory.h"
#include "EA/Thread/Mutex.h"
#include "EA/UTFWinTools/SerCollection.h"
#include "EA/UTFWinTools/SerScope.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Allocator/GlobalOperators.h"
void operator delete[](void*);  // 0x00f47380
struct Stream {  // defined in UTFSpore_Win32/_at_00870000.cpp
    bool CloseB();  // 0x0087cff0
    void DestroyB();  // 0x0087d260
    char OpenByIdB(int, int);  // 0x0087d2a0
    char AttachB(void*);  // 0x0087cf60
    char AttachA(void*);  // 0x0087ce00
    void DestroyA();  // 0x0087d070
    int CallA(int);  // 0x0087ced0
    bool ReadA(int, int, int);  // 0x0087cf00
    bool ReadB(int, int, int);  // 0x0087d030
    bool OpenByIdA(int, int*);  // 0x0087d0b0
};
Stream* __fastcall Stream_CtorB(Stream* self);  // 0x0087cf40
#include "rw/graphics/Raster.h"
namespace mig_00927be0 {
struct cSPMemPool_s00927be0 {
    void* LockedAligned(int, int, int, int, int, int, int, int);  // 0x00928a30
};
}

// unnamed retail callees and globals (address in the comment)
extern "C" char g_13ebcdc[];
extern "C" char vtbl_Resource_PFRecordRead[];
extern "C" char g_141aa84[];
extern "C" char g_14469dc[];
extern "C" char g_14469f0[];
extern "C" char g_1446a3c[];
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" void* g_16c8b44;
extern "C" void* FUN_011f0220(void* out, int w, int h, int a, int b, int fmt);   // cdecl, descriptor builder
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)

// ---- items of slice s00997f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13ebcdc[];
extern "C" char g_141aa84[];
extern "C" char g_14469dc[];
extern "C" char g_14469f0[];
extern "C" char g_1446a3c[];
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" void* g_16c8b44;
namespace rw { namespace graphics {
struct MemoryResource;
class RasterReceiver {
public:
    void D3D9ReleaseResources();                                                      // 0x011eff60
    bool FillSpriteTexture(void* dst, unsigned int rowHint, unsigned char level);      // 0x011f0440
    static RasterReceiver* Initialize(const MemoryResource&, unsigned short, unsigned short,
                                      unsigned char, int, unsigned int);              // 0x011efeb0
};
}} using ::rw::graphics::RasterReceiver;
struct Mgr   { };
struct Misc34 {
    int  AsInterface(int iid);     // 0x998100
    void f98140();                 // 0x998140
    void f98f80(int* p);           // 0x998f80
    void Append(void* o);          // 0x998fc0
};
struct RWTexFactory {
    int GetSupportedTypes(unsigned* out, unsigned n);   // 0x998170
    bool CanConvert(int a, int id);                     // 0x9981b0
    int Release();                                      // 0x998200
    bool CreateResource(int param2, void** out, void* p4, void* p5); // 0x998770
};
#define VF(o, off, sig) ((sig)(*(void***)(o))[(off) / 4])
extern "C" void* FUN_011f0220(void* out, int w, int h, int a, int b, int fmt);   // cdecl, descriptor builder
struct ImgInfo { int pad[4]; int w; int h; int bpp; };   // +0x10 w, +0x14 h, +0x18 bpp
struct ImgReader : Stream {
    unsigned s[5];
    char Init(int base, int* info) { return OpenByIdA(base, info); }
    char Copy(ImgInfo* img, void* buf, int n) { return ReadA((int)img, (int)buf, n); }
};
// defined in UTFSpore_Win32/_at_00870000.cpp and SmallFunctions.cpp (C linkage)
extern "C" Stream* __fastcall Stream_CtorA(Stream* self) throw(...);   // 0x87cde0
extern "C" void FUN_0087cef0(ImgInfo* img) throw(...);                 // 0x87cef0
// retail calls this C thunk with the __thiscall register/stack shape (ECX = image reader, img on stack)
typedef void (__thiscall *FreeImgFn)(void* self, ImgInfo* img);
struct ImgWriter : Stream {
    unsigned s[5];
    void ctor() { Stream_CtorB(this); }
    bool Write(void* hdr, void* buf, int n) { return ReadB((int)hdr, (int)buf, n); }
};
struct RWTexResource {
    char pad0[4];
    void* mRaster;       // +4
    char pad1[0x14];
    void* mReader;       // +0x1c
    char pad2[8];
    unsigned short mW;   // +0x28
    unsigned short pad3;
    unsigned short mH;   // +0x2c
    void InitTextureResources();   // 0x998250
};
struct LightMemPool : mig_00927be0::cSPMemPool_s00927be0 {
    void Release(int);
};
extern "C" LightMemPool* g_memPool_16c8b44;
struct RasterObj : rw::graphics::Raster {
    void* Lock(int mode, int a, void* info)
    {
        return rw::graphics::Raster::Lock(mode, a, *(rw::graphics::Raster::Locked*)info);
    }
    void Unlock(void* info) { rw::graphics::Raster::Unlock(*(rw::graphics::Raster::Locked*)info); }
    void Destroy() { ((rw::graphics::RasterReceiver*)this)->D3D9ReleaseResources(); }
};
struct PoolMgr { };         // 0x9276c0
struct WriteHdr {
    unsigned a[4];
    unsigned w;        // +0x10
    unsigned h;        // +0x14
    unsigned bpp;      // +0x18
    char pad[0x438 - 0x1c];
    unsigned fmtFlag;  // +0x438
    char pad2[0x2a70 - 0x43c];
};
struct TexDesc { int fmt; int pad[2]; unsigned short w; unsigned short h; unsigned char bpp; };
struct SpriteTex : rw::graphics::RasterReceiver {
    void Fill(void* buf, unsigned size, int a) { FillSpriteTexture(buf, size, a); }
};
// ---- items of slice s00997f50 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" unsigned g_rwTypes[6] = { 0x2f7d0001, 0x2f7d0002, 0x2f7d0004, 0x2f7d0005, 0x2f7d0006, 0x2f7d0007 };      // 0x14469c4
extern "C" void  Fn00957c20(void* t, int v) throw(...);
extern "C" LightMemPool* g_memPool_16c8b44;

// @ 0x009980d0
unsigned __cdecl FUN_009980d0(unsigned x)
{
    x = x | (x >> 1);
    x = x | (x >> 2);
    x = x | (x >> 4);
    x = x | (x >> 8);
    x = x | (x >> 16);
    return (x >> 1) ^ x;
}

// @ 0x00998100
int Misc34::AsInterface(int iid)
{
    void* self = this;
    if (iid == 0x1be8ca6)
        return (int)self;
    if (iid != (int)0xee3f516e) {
        unsigned d = (iid == (int)0xef7d16e1) ? 0xffffffffu : 0u;
        return (int)self & (int)d;
    }
    if (self)
        return (int)self + 8;
    return 0;
}

// @ 0x00998140
void Misc34::f98140()
{
    void* self = this;
    void* p = *(void**)((char*)self + 4);
    if (p) {
        ((RasterReceiver*)p)->D3D9ReleaseResources();
        ((::LightMemPool*)g_16c8b44)->Release((int)(p));
        *(void**)((char*)self + 4) = 0;
    }
}

// @ 0x00998170
unsigned int EA::UTFWinTools::RWTextureFactory::GetSupportedTypes(unsigned int * out, unsigned int n)
{
    unsigned i = 0;
    if (n > 0) {
        do {
            if (i >= 6)
                break;
            out[i] = g_rwTypes[i];
            i++;
        } while (i < n);
    }
    return 6;
}

// @ 0x009981b0
bool EA::UTFWinTools::RWTextureFactory::CanConvert(unsigned int a, unsigned int id) const
{
    (void)a;
    return id == (int)0xef7d16e1;
}

struct il2c_vc0_s00998200 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_InterlockedExchangeAdd)
// @ 0x00998200
int RWTexFactory::Release()
{
    if ((int)_InterlockedExchangeAdd((long volatile*)(((int)((int)this + 12))), (long)(0)) == 1) {
        if (*(int*)((char*)this + 4) != 0) {
            Fn00957c20((void*)this, 0);
        }
    }
    int t1009 = (int)this + 8;
    int t1010 = t1009 + 4;
    int t1014 = (int)_InterlockedDecrement((long volatile*)(t1010));
    if (t1014 == 0) {
        _InterlockedExchange((long volatile*)(t1010), (long)(1));
        if (t1009 != 0) {
            ((il2c_vc0_s00998200*)t1009)->s2(1);
        }
    }
    return t1014;
}

// @ 0x00998250
void RWTexResource::InitTextureResources()
{    if (mReader == 0)
        return;
    ImgReader rd;
    Stream_CtorA(&rd);
    char ok = 0;
    unsigned base = ((unsigned)VF(mReader, 0x10, int*(__thiscall*)(void*))(mReader)[1]) - 0x2f7d0000;
    if (!rd.AttachA(VF(mReader, 0x18, void*(__thiscall*)(void*))(mReader))) {
        rd.DestroyA();
        return;
    }
    int info;
    if (rd.Init(base, &info)) {
        ImgInfo* img = (ImgInfo*)rd.CallA(0);
        if (img) {
            int desc[8];
            FUN_011f0220(desc, mW, mH, 1, 8, 0x15);
            void* mem = g_memPool_16c8b44->LockedAligned(desc[0], desc[1], 0, 0, 0, 0, 0, 0);
            if (mem) {
                int raster[4];
                raster[0] = (int)mem; raster[1] = 0; raster[2] = 0; raster[3] = 0;
                RasterObj* r = (RasterObj*)((void*(*)(void*, int, int, int, int, int))&rw::graphics::RasterReceiver::Initialize)(raster, mW, mH, 1, 8, 0x15);
                if (r) {
                    int lk[7];
                    if (r->Lock(2, 0, lk)) {
                        if (rd.Copy(img, (void*)lk[0], lk[3])) {
                            mRaster = r;
                            ok = 1;
                        }
                        r->Unlock(lk);
                    }
                    if (!ok) {
                        r->Destroy();
                        g_memPool_16c8b44->Release((int)(r));
                    }
                }
            }
            ((FreeImgFn)&FUN_0087cef0)(&rd, img);
        }
    }
    VF(mReader, 0x24, void(__thiscall*)(void*))(mReader);
    void* old = mReader;
    if (old) {
        mReader = 0;
        VF(old, 8, void(__thiscall*)(void*))(old);
    }
    rd.DestroyA();}

struct TextureKey_009983d0 {
    unsigned int mInstance;
    unsigned int mType;
    unsigned int mGroup;
};
struct TextureRecord_009983d0 {
    virtual void Slot0();
    virtual void AddRef();   // +0x04
    virtual void Release();   // +0x08
    virtual void Slot3();
    virtual const TextureKey_009983d0& GetKey();   // +0x10
    virtual void Slot5();
    virtual void* GetStream();   // +0x18
    virtual void Slot7();
    virtual void Close();   // +0x20
};
struct TextureRecordRef_009983d0 {
    TextureRecord_009983d0* mpObject;
    TextureRecordRef_009983d0& operator=(TextureRecord_009983d0* object)
    {
        if (object != mpObject) {
            TextureRecord_009983d0* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct TextureResource_009983d0 {
    int mData[4];
    TextureKey_009983d0 mKey;   // +0x10
    TextureRecordRef_009983d0 mpRecord;   // +0x1c
    int mnWidth;   // +0x20
    int mnHeight;   // +0x24
    int mnTextureWidth;   // +0x28
    int mnTextureHeight;   // +0x2c
};
struct TextureContainer_009983d0 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual TextureResource_009983d0* GetInterface(unsigned int type);   // +0x0c
};
struct ImageReader_009983d0 : Stream {
    int mData[5];
    ImageReader_009983d0() { Stream_CtorA(this); }
    ~ImageReader_009983d0() { DestroyA(); }
    char Open(void* stream) { return AttachA(stream); }
    bool ReadHeader(int type, int* format) { return OpenByIdA(type, format); }
    ImgInfo* GetImage(int level) { return (ImgInfo*)CallA(level); }
    void FreeImage(ImgInfo* image) { ((FreeImgFn)&FUN_0087cef0)(this, image); }
};
// @ 0x009983d0
bool EA::UTFWinTools::RWTextureFactory::ReadResource(EA::ResourceMan::Record * reader, EA::ResourceMan::Resource * container, void * a3, unsigned int a4)
{
    TextureRecord_009983d0* const record = (TextureRecord_009983d0*)reader;
    const unsigned int type = record->GetKey().mType - 0x2f7d0000;
    if (container) {
        TextureResource_009983d0* const texture = ((TextureContainer_009983d0*)container)->GetInterface(0xef7d16e1);
        if (texture) {
            TextureKey_009983d0 key = record->GetKey();
            key.mType = a4;
            texture->mKey = key;
            texture->mpRecord = record;
            record->Close();
            ImageReader_009983d0 image;
            if (image.Open(record->GetStream())) {
                int format;
                if (image.ReadHeader(type, &format)) {
                    ImgInfo* const info = image.GetImage(0);
                    if (info) {
                        texture->mnWidth = info->w;
                        texture->mnHeight = info->h;
                        if (mForcePow2Textures) {
                            texture->mnTextureWidth = FUN_009980d0(info->w * 2 - 1);
                            texture->mnTextureHeight = FUN_009980d0(info->h * 2 - 1);
                        } else {
                            texture->mnTextureWidth = info->w;
                            texture->mnTextureHeight = info->h;
                        }
                        image.FreeImage(info);
                    }
                    Fn00957c20(texture, 1);
                    return true;
                }
                return false;
            }
            return false;
        }
    }
    return false;
}

// 0x00997dc0 is UTFSpore_Win32/HitMaskFactory.obj: it stands here, beside the texture factory's ReadResource, because
// retail compiled it without seeing the bodies of HitMask's functions, which HitMaskFactory.cpp holds.
struct HitMask {  // defined in UTFSpore_Win32/HitMaskFactory.cpp
    void BuildFromMask(const int* dims, int stride, const unsigned char* data);     // 0x00957230
    void BuildFromAlpha(const int* dims, int stride, const unsigned char* data);    // 0x00957300
};
struct HitMaskContainer {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual HitMask* GetInterface(unsigned int type);   // +0x0c
    int mnRefCount;               // +0x04
    TextureKey_009983d0 mKey;     // +0x08
};
struct HMFactory {
    bool ReadResource(TextureRecord_009983d0* record, HitMaskContainer* container, void* a3, unsigned int a4);   // 0x00997dc0
};

// @ 0x00997dc0
bool HMFactory::ReadResource(TextureRecord_009983d0* record, HitMaskContainer* container, void* a3, unsigned int a4)
{
    const unsigned int type = record->GetKey().mType - 0x2f7d0000;
    if (container) {
        HitMask* const mask = container->GetInterface(0xf074e1c8);
        if (mask) {
            TextureKey_009983d0 key = record->GetKey();
            key.mType = a4;
            container->mKey = key;
            ImageReader_009983d0 image;
            if (image.Open(record->GetStream())) {
                int format;
                if (image.ReadHeader(type, &format)) {
                    ImgInfo* const info = image.GetImage(0);
                    if (info) {
                        int dims[2] = { info->w, info->h };
                        const int stride = info->w * (info->bpp / 8);
                        unsigned char* const pixels = (unsigned char*)operator new[](stride * info->h, "UTFWin/HitMaskImage", 0, 0, 0, 0);
                        if (image.ReadA((int)info, (int)pixels, stride)) {
                            if (info->bpp == 32)
                                mask->BuildFromAlpha(dims, dims[0], pixels);
                            else if (info->bpp == 8)
                                mask->BuildFromMask(dims, dims[0], pixels);
                        }
                        operator delete[](pixels);
                        image.FreeImage(info);
                    }
                    return true;
                }
                return false;
            }
            return false;
        }
    }
    return false;
}

// @ 0x00998530
bool EA::UTFWinTools::RWTextureFactory::WriteResource(EA::ResourceMan::Resource * container, EA::ResourceMan::Record * stream, void * a3, unsigned int base)
{
    int* c = container ? (int*)VF(container, 0xc, void*(__thiscall*)(void*, unsigned))(container, 0xef7d16e1) : 0;
    if (c == 0)
        return false;
    unsigned b = base + 0xd0830000;
    bool closeIt = false;
    if (c[1] == 0) {
        VF(c, 0x10, void(__thiscall*)(void*))(c);
        closeIt = true;
    }
    TexDesc* d = (TexDesc*)c[1];
    ImgWriter wr;
    wr.ctor();
    WriteHdr hdr;
    memset(&hdr, 0, (size_t)sizeof(hdr));
    hdr.w = d->w;
    hdr.h = d->h;
    hdr.bpp = d->bpp;
    if (d->fmt == 0x15)
        hdr.fmtFlag = 8;
    wr.AttachB(VF(stream, 0x18, void*(__thiscall*)(void*))(stream));
    if (wr.OpenByIdB(b, 1)) {
        int bits = hdr.bpp * hdr.h * hdr.w;
        unsigned size = bits / 8;
        void* buf = operator new[](size, "UTFWin/RWTextureFactory", 0, 0, 0, 0);
        memset(buf, 0, (size_t)size);
        ((SpriteTex*)d)->Fill(buf, size, 0);
        int rb = hdr.bpp * hdr.w;
        bool r = wr.Write(&hdr, buf, rb / 8);
        operator delete[](buf);
        wr.CloseB();
        if (closeIt)
            VF(c, 0x14, void(__thiscall*)(void*))(c);
        wr.DestroyB();
        return r;
    }
    if (closeIt)
        VF(c, 0x14, void(__thiscall*)(void*))(c);
    wr.DestroyB();
    return false;
}

// @ 0x009986e0
void* __fastcall FUN_009986e0(void* self)
{
    char* a = (char*)self;
    *(void**)(a + 0) = (void*)g_141aa84;
    *(void**)(a + 8) = (void*)g_13ebcdc;
    _InterlockedExchange((volatile long*)(a + 0xc), 0);
    *(unsigned*)(a + 0x10) = 0;
    *(unsigned*)(a + 0x14) = 0;
    *(unsigned*)(a + 0x18) = 0;
    *(void**)(a + 0) = (void*)g_14469f0;
    *(void**)(a + 8) = (void*)g_14469dc;
    *(unsigned*)(a + 0x1c) = 0;
    *(unsigned*)(a + 4) = 0;
    return a;
}

struct il2c_vc0_s00998770 {
    virtual void s0();
};
struct il2c_vc1_s00998770 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int, int, int);
};
struct il2c_vc2_s00998770 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01446a20[];
// @ 0x00998770
bool RWTexFactory::CreateResource(int param2, void** out, void* p4, void* p5)
{
    char* self = (char*)this;
    int a4 = param2;
    int a8 = (int)out;
    int a12 = (int)p4;
    int a16 = (int)p5;
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int t1012;
    int t1015;
    int t1025;
    int t1026;
    int t1031;
    bool t1037;
    int t1040;
    bool t1043;
    t1003 = (int)((int)0);
    t1005 = (int)((int)(self));
    t1006 = (int)operator new[](48, (const char*)g_01446a20, t1003, (unsigned int)t1003, (const char*)t1003, t1003);
    if (t1006 != t1003) {
        *(volatile int*)((char*)(t1006)) = (int)((int)g_141aa84);
        int* vp1 = (int*)((char*)(t1006) + 8);
        *vp1 = (int)((int)g_13ebcdc);
        t1009 = (int)((int)0);
        _InterlockedExchange((long volatile*)(((int)(t1006 + (int)12))), (long)(t1009));
        *(int*)((char*)(t1006) + 16) = (int)(t1003);
        *(int*)((char*)(t1006) + 20) = (int)(t1003);
        *(int*)((char*)(t1006) + 24) = (int)(t1003);
        *(int*)((char*)(t1006)) = (int)((int)g_14469f0);
        int* vp2 = (int*)((char*)(t1006) + 8);
        *vp2 = (int)((int)g_14469dc);
        *(int*)((char*)(t1006) + 28) = (int)(t1003);
        *(int*)((char*)(t1006) + 4) = (int)(t1003);
        t1012 = (int)(t1006);
    } else {
        t1012 = (int)((int)0);
    }
    t1015 = (int)(t1012);
    ((il2c_vc0_s00998770*)(t1015))->s0();
    if ((int)(a4) != t1003) {
        t1025 = (int)(t1005);
        int ab1 = (int)(t1012 + (int)8); int& ar1 = ab1;
        t1026 = (int)((il2c_vc1_s00998770*)(t1025))->s9((int)((int)(a4)), (int)(ar1), (int)((int)(a12)), (int)((int)(a16)));
        if ((unsigned char)(t1026) == (unsigned char)0) {
            t1031 = (int)(t1012);
            ((il2c_vc2_s00998770*)(t1031))->s1();
            t1037 = false;
            return t1037;
        }
    }
    t1040 = (int)(t1012 + (int)8);
    *(int*)((char*)((int)(a8))) = (int)(t1040);
    t1043 = true;
    return t1043;
}

// @ 0x00998820
void* __fastcall FUN_00998820(void* self)
{
    char* a = (char*)self;
    *(void**)(a + 0) = (void*)vtbl_Resource_PFRecordRead;
    _InterlockedExchange((volatile long*)(a + 4), 0);
    *(void**)(a + 0) = (void*)g_1446a3c;
    *(unsigned char*)(a + 8) = 1;
    return a;
}
