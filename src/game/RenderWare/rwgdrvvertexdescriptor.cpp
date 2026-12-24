// src/game/RenderWare/rwgdrvvertexdescriptor.cpp -- rw::graphics::VertexDescriptor: D3D9 vertex declaration cache and
// element tables (RenderWare Native Release/rwgdrvvertexdescriptor.obj).  Migrated from slices s011f21a0 and s011f3130
// (and the lifted 011f2e40/011f2f10 slices).
//
// RenderWare 4 core was built with VC .NET 2003 (cl 13.10) + /GL /LTCG; ltcg/ holds the link-time stub that gives
// rwg_D3D9FindBestDeclType its retail calling convention.

#include <string.h>
#include <malloc.h>
#include <xmmintrin.h>
#include <intrin.h>
extern "C" { void* g_vertexDescriptor = 0; }  // 0x016f65a0

typedef unsigned char      u8;
typedef unsigned short     u16;
typedef unsigned int       u32;
typedef int                i32;

struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;

// ---------------------------------------------------------------------------
// Vertex descriptor (rw::graphics::VertexDescriptor_s011f21a0).
// ---------------------------------------------------------------------------
struct VDElement
{
    u16 mStream;      // +0x00 D3D stream index
    u16 mOffset;      // +0x02 byte offset within the stream (0xffff until resolved)
    u8  mType;        // +0x04 D3DDECLTYPE
    u8  mMethod;      // +0x05 D3DDECLMETHOD
    u8  mUsage;       // +0x06 D3DDECLUSAGE
    u8  mUsageIndex;  // +0x07 usage index
    u32 mBits;        // +0x08 per-element bit / stream offset
};
// 12 bytes.

struct VertexDescriptor_s011f21a0
{
    VertexDescriptor_s011f21a0* mpNext;     // +0x00 cache-list next
    VertexDescriptor_s011f21a0* mpPrev;     // +0x04 cache-list tail link
    void*             mpD3DDecl;  // +0x08 IDirect3DVertexDeclaration9*
    u16               mu16Count;  // +0x0c element count
    u8                mPad0e;     // +0x0e
    u8                mbFlags;    // +0x0f
    u32               mHash;      // +0x10 hash / flags
    u8                mPad14[4];  // +0x14
    VDElement         mElements[1]; // +0x18

    static int  AreEqual(const VertexDescriptor_s011f21a0& a, const VertexDescriptor_s011f21a0& b); // 0x011f2e70
    static u32  ElementHashFunction(u8 type, u8 index);                        // 0x011f2fd0
    static int  Create(VertexDescriptor_s011f21a0* pDesc);                              // 0x011f2c00
    static void Destroy(VertexDescriptor_s011f21a0* pDesc);                            // 0x011f2d20
};

extern VertexDescriptor_s011f21a0* g_vertexDescriptorHead;   // 0x016fa558 cache list
extern void*                       g_vertexDescriptorActive; // 0x016fa55c bound declaration

// Declaration tables (rw::graphics rodata) -- 8-byte entries, payload at +0x04.
struct DeclTableEntry
{
    u32 mValue;    // +0x00 id / lookup key
    u32 mPayload;  // +0x04 mapped type or offset
};
extern const DeclTableEntry g_declUsageTable[0x12];   // 0x015d0720
extern const DeclTableEntry g_declTypeTable[8];       // 0x015d06e0
extern const DeclTableEntry g_elemHashTable[8];       // 0x015d06a0
extern const u32 g_declEnd[2];                        // 0x014f7478 D3DDECL_END()

// ---------------------------------------------------------------------------
// D3DCAPS9 bits read by rwg_D3D9FindBestDeclType.
// ---------------------------------------------------------------------------
struct D3DCaps9
{
    u8  mPad00[0xc4];          // +0x0000
    u32 mPixelShaderVersion;   // +0x00c4
    u8  mPadC8[0x1c];          // +0x00c8
    u8  mPadE4;                // +0x00e4
    u8  mPadE5;                // +0x00e5
    u8  mPadE6;                // +0x00e6
    u8  mPadE7;                // +0x00e7
    u8  mPadE8;                // +0x00e8
    u8  mPadE9;                // +0x00e9
    u8  mPadEA;                // +0x00ea
    u8  mPadEB;                // +0x00eb
    u8  mPS20Caps;             // +0x00ec
    u8  mPadED;                // +0x00ed
    u8  mPadEE;                // +0x00ee
    u8  mPadEF;                // +0x00ef
    u8  mPadF0[0x14];          // +0x00f0
    u8  mPad104;               // +0x0104
    u8  mPad105;               // +0x0105
    u8  mPad106;               // +0x0106
    u8  mPad107;               // +0x0107
    u8  mPad108;               // +0x0108
    u8  mPad109;               // +0x0109
    u8  mPad10A;               // +0x010a
    u8  mPad10B;               // +0x010b
    u8  mPixelShaderCaps;      // +0x010c (bit 7 = pixel shader 3.0 supported)
};

const D3DCaps9* __cdecl DevCapsManager_GetD3DCAPS9(void);   // 0x011f8af0

// D3DVERTEXELEMENT9
struct DeclElement
{
    u16 mStream;       // +0x0
    u16 mOffset;       // +0x2
    u8  mType;         // +0x4
    u8  mMethod;       // +0x5
    u8  mUsage;        // +0x6
    u8  mUsageIndex;   // +0x7
};

// @ 0x011f2c00
int VertexDescriptor_s011f21a0::Create(VertexDescriptor_s011f21a0* pDesc)
{
    VertexDescriptor_s011f21a0* p;
    for (p = g_vertexDescriptorHead; p != 0; p = p->mpNext) {
        if (pDesc->mu16Count == p->mu16Count && pDesc->mHash == p->mHash) {
            const int order = memcmp(pDesc->mElements, p->mElements, p->mu16Count * sizeof(VDElement));
            if (order == 0)
                break;
        }
    }
    if (p != 0) {
        VertexDescriptor_s011f21a0* const found = p;
        VertexDescriptor_s011f21a0* last = 0;
        while (p != 0) {
            last = p;
            p = p->mpPrev;
        }
        last->mpPrev = pDesc;
        p = found;
    } else {
        if (g_vertexDescriptorHead != 0)
            pDesc->mpNext = g_vertexDescriptorHead;
        g_vertexDescriptorHead = pDesc;
    }
    if (p != 0) {
        pDesc->mpD3DDecl = p->mpD3DDecl;
        (*(u32(__stdcall**)(void*))(*(char**)p->mpD3DDecl + 4))(p->mpD3DDecl);
    } else {
        DeclElement elements[17];
        DeclElement* element = elements;
        for (u32 i = 0; i < pDesc->mu16Count; ++i) {
            element->mStream = ((const DeclElement*)&pDesc->mElements[i])->mStream;
            element->mOffset = ((const DeclElement*)&pDesc->mElements[i])->mOffset;
            element->mType = ((const DeclElement*)&pDesc->mElements[i])->mType;
            element->mMethod = ((const DeclElement*)&pDesc->mElements[i])->mMethod;
            element->mUsage = ((const DeclElement*)&pDesc->mElements[i])->mUsage;
            element->mUsageIndex = ((const DeclElement*)&pDesc->mElements[i])->mUsageIndex;
            ++element;
        }
        *element = *(const DeclElement*)g_declEnd;
        if ((*(i32(__stdcall**)(void*, void*, void*))(*(char**)(*(void**)&g_d3dDevice) + 0x158))((*(void**)&g_d3dDevice), elements, &pDesc->mpD3DDecl) < 0)
            return 0;
    }
    return 1;
}

// ===========================================================================
// rw::graphics::VertexDescriptor_s011f21a0::Destroy
// Unlinks the descriptor from the cache list and releases its declaration.
// ===========================================================================
// @ 0x011f2d20
void VertexDescriptor_s011f21a0::Destroy(VertexDescriptor_s011f21a0* pDesc)
{
    VertexDescriptor_s011f21a0* previous = 0;
    VertexDescriptor_s011f21a0* p;
    for (p = g_vertexDescriptorHead; p != 0; p = p->mpNext) {
        if (pDesc->mu16Count == p->mu16Count && pDesc->mHash == p->mHash) {
            const int order = memcmp(pDesc->mElements, p->mElements, p->mu16Count * sizeof(VDElement));
            if (order == 0)
                break;
        }
        previous = p;
    }
    if (p == pDesc) {
        if (p == g_vertexDescriptorHead) {
            if (p->mpPrev != 0) {
                g_vertexDescriptorHead = p->mpPrev;
                p->mpPrev->mpNext = p->mpNext;
            } else
                g_vertexDescriptorHead = p->mpNext;
        } else {
            if (p->mpPrev != 0) {
                previous->mpNext = p->mpPrev;
                p->mpPrev->mpNext = p->mpNext;
            } else
                previous->mpNext = p->mpNext;
        }
    } else {
        VertexDescriptor_s011f21a0* last = 0;
        for (; p != 0; p = p->mpPrev) {
            if (p == pDesc) {
                if (last != 0)
                    last->mpPrev = p->mpPrev;
                break;
            }
            last = p;
        }
    }
    if (pDesc->mpD3DDecl != 0) {
        (*(u32(__stdcall**)(void*))(*(char**)pDesc->mpD3DDecl + 8))(pDesc->mpD3DDecl);
        if (g_vertexDescriptorActive == pDesc->mpD3DDecl)
            g_vertexDescriptorActive = 0;
        pDesc->mpD3DDecl = 0;
    }
    pDesc->mpNext = 0;
    pDesc->mpPrev = 0;
}

// ===========================================================================
// rw::graphics::VertexDescriptor_s011f21a0::Create (wrapper)
// ===========================================================================
// @ 0x011f2e10
bool VertexDescriptor_CreateWrapper(VertexDescriptor_s011f21a0* pDesc)
{
    pDesc->mpPrev = 0;
    pDesc->mpNext = 0;
    return VertexDescriptor_s011f21a0::Create(pDesc) != 0;
}

// @ 0x011f2e40  (lifted from retail's machine code, byte-exact)
extern "C" int __fastcall FUN_011f2e40(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1005;
    t1001 = (int)(*(unsigned short*)((char*)((int)(self)) + 12));
    t1003 = (int)((int)0);
    if ((unsigned int)(t1001) > (unsigned int)0) {
        t1005 = (int)((int)(self) + (int)32);
        do {
            if ((int)(a4) == (int)*(int*)((char*)(t1005))) {
                return (int)(t1003);
            }
            t1003 = (int)(t1003 + (int)1);
            t1005 = (int)(t1005 + (int)12);
        } while ((unsigned int)(t1003) < (unsigned int)(t1001));
    }
    t1003 = (int)((int)(-1));
    return (int)(t1003);
}


// ===========================================================================
// rw::graphics::VertexDescriptor_s011f21a0::AreEqual
// ===========================================================================
// @ 0x011f2e70
int VertexDescriptor_s011f21a0::AreEqual(const VertexDescriptor_s011f21a0& a, const VertexDescriptor_s011f21a0& b)
{
    u16 count = a.mu16Count;
    if (count != b.mu16Count || a.mbFlags != b.mbFlags || a.mHash != b.mHash)
        return 0;
    u32 n = count;
    for (u32 i = 0; i < n; ++i) {
        if (a.mElements[i].mStream != b.mElements[i].mStream || a.mElements[i].mOffset != b.mElements[i].mOffset ||
            a.mElements[i].mType != b.mElements[i].mType || a.mElements[i].mMethod != b.mElements[i].mMethod ||
            a.mElements[i].mUsage != b.mElements[i].mUsage || a.mElements[i].mUsageIndex != b.mElements[i].mUsageIndex ||
            a.mElements[i].mBits != b.mElements[i].mBits)
            return 0;
    }
    return 1;
}

// @ 0x011f2f10  (lifted from retail's machine code, byte-exact)
extern "C" unsigned char g_015d06a0[];
extern "C" unsigned char g_015d06e0[];
extern "C" unsigned char g_015d0720[];

extern "C" void __fastcall FUN_011f2f10(char* self, int edx_unused, int a4, int a8)
{
    unsigned short t1003;
    int t1006;
    int t1;
    int t2;
    int t1007;
    int t1008;
    int t1009;
    unsigned char t1010;
    int t5;
    int t1011;
    int t6;
    int t1012;
    int t1013;
    int t1014;
    unsigned char t1015;
    unsigned char t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    t1003 = (unsigned short)(*(unsigned short*)((char*)((int)(a8)) + 8));
    t1006 = (int)((int)(self));
    t1 = (int)((int)(a4) * (int)2);
    t2 = (int)((int)(a4) + t1);
    t1007 = (int)(t2 + (int)6);
    *(unsigned short*)((char*)(t1006) + (t1007)*4) = (unsigned short)(t1003);
    t1008 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1009 = (int)((int)0);
    il2c_f1 = 0;
    do {
        if ((int)*(int*)((char*)((t1009)*8) + (int)g_015d0720) == t1008) {
            il2c_f1 = 1;
            break;
        }
        t1009 = (int)(t1009 + (int)1);
    } while ((unsigned int)(t1009) < (unsigned int)18);
    if (il2c_f1 != 0) {
        t1010 = (unsigned char)(*(unsigned char*)((char*)((t1009)*8) + (int)g_015d0720 + 4));
    } else {
        t1010 = (unsigned char)((int)17);
    }
    t5 = (int)((int)(a4) * (int)2);
    t1011 = (int)((int)(a4) + t5);
    t6 = (int)(t1011 * (int)4);
    t1012 = (int)(t1006 + t6);
    *(unsigned char*)((char*)(t1012) + 28) = (unsigned char)(t1010);
    *(unsigned char*)((char*)(t1012) + 29) = (unsigned char)((int)0);
    t1013 = (int)(*(int*)((char*)((int)(a8))));
    t1014 = (int)((int)0);
    il2c_f2 = 0;
    do {
        if ((int)*(int*)((char*)((t1014)*8) + (int)g_015d06e0) == t1013) {
            il2c_f2 = 1;
            break;
        }
        t1014 = (int)(t1014 + (int)1);
    } while ((unsigned int)(t1014) < (unsigned int)8);
    if (il2c_f2 != 0) {
        t1015 = (unsigned char)(*(unsigned char*)((char*)((t1014)*8) + (int)g_015d06e0 + 4));
    } else {
        t1015 = (unsigned char)((unsigned char)(t1014) | (unsigned char)255);
    }
    *(unsigned char*)((char*)(t1012) + 30) = (unsigned char)(t1015);
    t1016 = (unsigned char)(*(unsigned char*)((char*)((int)(a8)) + 10));
    *(unsigned char*)((char*)(t1012) + 31) = (unsigned char)(t1016);
    t1017 = (int)(*(int*)((char*)((int)(a8))));
    t1018 = (int)((int)0);
    il2c_f3 = 0;
    do {
        if ((int)*(int*)((char*)((t1018)*8) + (int)g_015d06a0) == t1017) {
            il2c_f3 = 1;
            break;
        }
        t1018 = (int)(t1018 + (int)1);
    } while ((unsigned int)(t1018) < (unsigned int)8);
    if (il2c_f3 != 0) {
        if (t1017 == (int)1) {
            t1022 = (int)(*(unsigned short*)((char*)((int)(a8)) + 10));
            t1019 = (int)(t1022 + (int)*(int*)((char*)((t1018)*8) + (int)g_015d06a0 + 4));
        } else {
            t1019 = (int)(*(int*)((char*)((t1018)*8) + (int)g_015d06a0 + 4));
        }
    } else {
        t1019 = (int)((int)(-1));
    }
    *(int*)((char*)(t1012) + 32) = (int)(t1019);
    *(unsigned short*)((char*)(t1012) + 26) = (unsigned short)((int)65535);
    if ((int)*(int*)((char*)((int)(a8)) + 4) == (int)42) {
        *(int*)((char*)(t1012) + 32) = (int)((int)4);
    }
    return;
}


// ===========================================================================
// rw::graphics::VertexDescriptor_s011f21a0::ElementHashFunction
// ===========================================================================
// @ 0x011f2fd0
u32 VertexDescriptor_s011f21a0::ElementHashFunction(u8 type, u8 index)
{
    switch (type) {
    case 0:  return 1u << index;
    case 5:  return 0x10000u << index;
    case 1:  return 0x10000000u << index;
    case 2:  return 0x40000000u << index;
    case 3:  return 0x1000000u << index;
    case 6:  return 0x100u << index;
    case 7:  return 0x10u << index;
    case 10: return 0x1000u << index;
    default: return 0;
    }
}

// ===========================================================================
// rw::graphics::rwg_D3D9FindBestDeclType (argument in EAX)
// ===========================================================================
// @ 0x011f3070
int rwg_D3D9FindBestDeclType(u32 type)
{
    switch (type)
    {
    case 0:
    case 0x11:
        return 2;
    case 2:
    case 0x12:
    case 0x13:
    case 0x14:
    {
        const D3DCaps9* const pCaps = DevCapsManager_GetD3DCAPS9();
        if ((pCaps->mPS20Caps & 0x80) && pCaps->mPixelShaderVersion >= 0xfffe0200)
            return 0xe;
        return 2;
    }
    case 3:
    case 4:
    case 5:
        return 4;
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xd:
        return 1;
    case 0xe:
    case 0x16:
        return 7;
    case 0xf:
    case 0x17:
    {
        const D3DCaps9* const pCaps = DevCapsManager_GetD3DCAPS9();
        if ((pCaps->mPS20Caps & 0x20) && pCaps->mPixelShaderVersion >= 0xfffe0200)
            return 0xc;
        return 3;
    }
    case 1:
        return 3;
    case 0x10:
    case 0x15:
        return 0;
    default:
        return -1;
    }
}

// ---------------------------------------------------------------- callees of the descriptor lifecycle functions
namespace rw { namespace graphics {
struct VD2 { void FUN_011f2f10(int index, void* src); // 0x011f2f10
};
// argument in EAX in retail
}} int   rwg_D3D9FindBestDeclType(u32); namespace rw { namespace graphics { using ::rwg_D3D9FindBestDeclType;             // 0x011f3070
}}
extern u8 DAT_014f73b8[];             // 0x014f73b8   (per-source-element decl table)

using namespace rw::graphics;

struct VD  { void* FUN_011f3160(void* dst); };

// ===================================================================================
//  FUN_011f3130 @ 0x011f3130 -- VertexDescriptor destructor / detach
// @ 0x011f3130
// ===================================================================================
void __fastcall FUN_011f3130(void* desc)
{
  if (g_vertexDescriptor == desc)
    g_vertexDescriptor = 0;
  if (*(int*)((char*)desc + 8) != 0)
    VertexDescriptor_s011f21a0::Destroy((VertexDescriptor_s011f21a0*)desc);
}


// ===================================================================================
//  FUN_011f3160 @ 0x011f3160 -- VertexDescriptor deep copy (this=src, dst on stack)
// @ 0x011f3160
// ===================================================================================
struct VDElement_s011f3130
{
  u16 stream;
  u16 offset;
  u8 type;
  u8 method;
  u8 usage;
  u8 usageIndex;
  u32 hash;
};
void* VD::FUN_011f3160(void* dst)
{
  u8* s = (u8*)this;
  u8* d = (u8*)dst;

  if (g_vertexDescriptor == this)
    g_vertexDescriptor = 0;
  if (*(u32*)(d + 8) != 0)
    VertexDescriptor_s011f21a0::Destroy((VertexDescriptor_s011f21a0*)dst);

  *(u32*)(d + 0)  = 0;
  *(u32*)(d + 4)  = 0;
  *(u32*)(d + 8)  = 0;
  *(u16*)(d + 0xc) = *(u16*)(s + 0xc);
  *(u8*)(d + 0xf)  = *(u8*)(s + 0xf);
  *(u32*)(d + 0x10) = *(u32*)(s + 0x10);
  *(u32*)(d + 0x14) = *(u32*)(s + 0x14);

  u32 i = *(u16*)(s + 0xc);
  while (i--)
  {
    ((VDElement_s011f3130*)(d + 0x18))[i].stream = ((VDElement_s011f3130*)(s + 0x18))[i].stream;
    ((VDElement_s011f3130*)(d + 0x18))[i].offset = ((VDElement_s011f3130*)(s + 0x18))[i].offset;
    ((VDElement_s011f3130*)(d + 0x18))[i].type = ((VDElement_s011f3130*)(s + 0x18))[i].type;
    ((VDElement_s011f3130*)(d + 0x18))[i].method = ((VDElement_s011f3130*)(s + 0x18))[i].method;
    ((VDElement_s011f3130*)(d + 0x18))[i].usage = ((VDElement_s011f3130*)(s + 0x18))[i].usage;
    ((VDElement_s011f3130*)(d + 0x18))[i].usageIndex = ((VDElement_s011f3130*)(s + 0x18))[i].usageIndex;
    ((VDElement_s011f3130*)(d + 0x18))[i].hash = ((VDElement_s011f3130*)(s + 0x18))[i].hash;
  }
  VertexDescriptor_s011f21a0::Create((VertexDescriptor_s011f21a0*)dst);
  return dst;
}

// ===================================================================================
//  FUN_011f3220 @ 0x011f3220 -- rw::graphics::VertexDescriptor::Unlock (ECX = descriptor)
// @ 0x011f3220
// ===================================================================================
int __fastcall FUN_011f3220(int desc)
{
  u8* p = (u8*)desc;

  if ((p[0xe] & 1) != 0)
    p[0xe] &= 0xfe;

  if ((p[0xe] & 2) != 0) {
    u8 local[16];
    for (int i = 0; i < 16; ++i)
      local[i] = 0;

    u32 count = 0;
    if (*(int*)(p + 8) != 0)
      VertexDescriptor_s011f21a0::Destroy((VertexDescriptor_s011f21a0*)p);
    *(u32*)(p + 0x10) = 0;
    *(u32*)(p + 0x14) = 0;

    if (*(u16*)(p + 0xc) != 0) {
      u8* pc = p + 0x1c;
      do {
        int iVar4 = *(int*)(pc + 4);
        if (pc[0] == 0xff)
          pc[0] = (u8)rw::graphics::rwg_D3D9FindBestDeclType((u32)iVar4);
        if (pc[2] == 0xff)
          pc[2] = ((char*)DAT_014f73b8)[iVar4 * 8];
        if (pc[3] == 0xff)
          pc[3] = ((char*)DAT_014f73b8)[iVar4 * 8 + 1];

        if (*(u16*)(pc - 2) == 0xffff) {
          u8 idx = pc[-4];
          u8* slot = &local[idx];
          *(u16*)(pc - 2) = local[idx];
          switch (pc[0]) {
            case 0: case 4: case 5: case 6: case 8: case 9: case 0xb: case 0xd:
            case 0xe: case 0xf: *slot += 4;  break;
            case 1: case 7: case 10: case 0xc: case 0x10: *slot += 8;  break;
            case 2: *slot += 0xc; break;
            case 3: *slot += 0x10; break;
            default: break;
          }
        } else {
          char cVar2;
          switch (pc[0]) {
            case 0: case 4: case 5: case 6: case 8: case 9: case 0xb: case 0xd:
            case 0xe: case 0xf: cVar2 = 0x04; break;
            case 1: case 7: case 10: case 0xc: case 0x10: cVar2 = 0x08; break;
            case 2: cVar2 = 0x0c; break;
            case 3: cVar2 = 0x10; break;
            default: cVar2 = 0x00; break;
          }
          u8 idx = pc[-4];
          if (local[idx] < (u8)(pc[-2] + cVar2))
            local[idx] = (u8)(pc[-2] + cVar2);
        }

        *(u32*)(p + 0x10) |= *(u32*)((char*)DAT_014f73b8 + iVar4 * 8 + 4);
        u32 uVar3 = VertexDescriptor_s011f21a0::ElementHashFunction(pc[2], pc[3]);
        *(u32*)(p + 0x14) |= uVar3;
        ++count;
        pc += 0xc;
      } while (count < *(u16*)(p + 0xc));
    }

    u32 nb = (u32)*(u16*)(p + 0xc);
    char cVar2;
    switch (p[0x10 + nb * 0xc]) {
      case 0: case 4: case 5: case 6: case 8: case 9: case 0xb: case 0xd:
      case 0xe: case 0xf: cVar2 = 0x04; break;
      case 1: case 7: case 10: case 0xc: case 0x10: cVar2 = 0x08; break;
      case 2: cVar2 = 0x0c; break;
      case 3: cVar2 = 0x10; break;
      default: cVar2 = 0x00; break;
    }
    p[0xf] = p[nb * 0xc + 0xe] + cVar2;
    p[0xe] &= 0xfd;
    int iVar4b = VertexDescriptor_s011f21a0::Create((VertexDescriptor_s011f21a0*)p);
    if (iVar4b == 0)
      return 0;
  }
  return desc;
}

// A vertex element in its packed form.
struct PackedVertexElement
{
  u16 mStream;       // +0x0
  u16 mOffset;       // +0x2
  u8  mType;         // +0x4
  u8  mMethod;       // +0x5
  u8  mUsage;        // +0x6
  u8  mUsageIndex;   // +0x7
  u32 mElementType;  // +0x8
};

struct VertexDescriptorData
{
  u32 mDeclaration;               // +0x00
  u32 mTypesHash;                 // +0x04
  u32 mElementFlags;              // +0x08
  u16 mNumElements;               // +0x0c
  u8  mLockFlags;                 // +0x0e
  u8  mStride0;                   // +0x0f
  u32 mField10;                   // +0x10
  u32 mField14;                   // +0x14
  PackedVertexElement mElements[1];   // +0x18
};

// Declarations the functions below use (from _at_011f0000.cpp).
// ---- 0x011f3450: VertexDescriptor release ----------------------------------------------------


// @ 0x011f3450
extern "C" void __cdecl FUN_011f3450(int a4)
{
    if ((int)(*(int*)((unsigned char*)&g_vertexDescriptor)) == (int)(a4)) {
        *(int*)((unsigned char*)&g_vertexDescriptor) = (int)((int)0);
    }
    if ((int)*(volatile int*)((char*)((int)(a4)) + 8) != (int)0) {
        VertexDescriptor_s011f21a0::Destroy((VertexDescriptor_s011f21a0*)(a4));
        return;
    }
    return;
}

// ===================================================================================
//  FUN_011f34a0 @ 0x011f34a0 -- build a VertexDescriptor; 0=default array, else from src
// @ 0x011f34a0
// ===================================================================================
u32* FUN_011f34a0(u32* param_1, int n, int src)
{
  VertexDescriptorData* const p = (VertexDescriptorData*)*param_1;
  p->mDeclaration = 0;
  p->mTypesHash = 0;
  p->mElementFlags = 0;
  p->mNumElements = (u16)n;
  p->mLockFlags = 0;
  p->mStride0 = 0;
  p->mField10 = 0;
  p->mField14 = 0;
  if (src != 0) {
    p->mLockFlags = 2;
    while (n != 0) {
      --n;
      ((VD2*)p)->FUN_011f2f10(n, (PackedVertexElement*)src + n);
    }
    FUN_011f3220((int)p);
  } else {
    while (n != 0) {
      --n;
      p->mElements[n].mStream = 0;
      p->mElements[n].mOffset = 0xffff;
      p->mElements[n].mType = 0xff;
      p->mElements[n].mMethod = 0;
      p->mElements[n].mUsage = 0xff;
      p->mElements[n].mUsageIndex = 0xff;
      p->mElements[n].mElementType = 0xffffffff;
    }
  }
  return (u32*)p;
}

// Globals this file owns
VertexDescriptor_s011f21a0* g_vertexDescriptorHead;   // 0x016fa558
void* g_vertexDescriptorActive;   // 0x016fa55c
extern "C" unsigned char g_015d06a0[4] = {0};   // 0x015d06a0
extern "C" unsigned char g_015d06e0[4] = {0};   // 0x015d06e0
extern "C" unsigned char g_015d0720[4] = {0};   // 0x015d0720
