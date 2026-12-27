// src/game/UTFSpore_Win32/_at_00960000.cpp -- migrated from slice(s) s0096e3a0, s00968da0, s00966b20, s00962ff0, s00961db0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00960000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14422a4[];
extern "C" char g_14422e0[];
extern "C" char g_14422f8[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "rw/graphics/BuildState.h"
#include "rw/graphics/VertexBuffer.h"
#include "EA/Stopwatch.h"
#include <math.h>
#include "EA/Text/GlyphLayoutInfo.h"
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;
void GlobalState_D3D9Sync();
void operator delete[](void*);  // 0x00f47380
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
using EA::Text::GlyphLayoutInfo;

// unnamed retail callees and globals (address in the comment)
struct VertexDescriptor_s011f21a0 {   // rw::graphics::VertexDescriptor
  static int AreEqual(const VertexDescriptor_s011f21a0& a, const VertexDescriptor_s011f21a0& b);  // 0x011f2e70
};
struct VertexDescriptor_s011f2bc0;
void __fastcall GlobalState_D3D9SetActiveVertexDescriptor(VertexDescriptor_s011f2bc0* pDesc);   // 0x011f2bc0
void __fastcall EmbeddedStateCleanupShaders(char* state);   // 0x011ed910
void __fastcall FUN_011f3130(void* desc);                   // 0x011f3130
void __fastcall FUN_011f3580(int buffer);                   // 0x011f3580
void __fastcall FUN_011f4e90(unsigned int* p);              // 0x011f4e90
extern int   g_16f8afc;
extern "C" void* g_vertexDescriptor;         // active vertex descriptor
extern unsigned int   g_softStateUpdated;         // soft-state dirty flags
extern int   g_16f9138;
extern int   g_16f913c;
extern int   g_16f9140;
extern "C" void* gRendererFns;         // shader state object pointer 0x016f6568

// ---- items of slice s00961db0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void (*g_free_16f4aec)(void*);   // operator delete(void*) thunk in the IAT
extern int   g_16f8afc;
struct VertexBufferRaw {
  unsigned FUN_011f3620(unsigned flags, unsigned a, unsigned b);  // 0x011f3620
};
struct Vtbl190 { char pad[0x190]; int (__stdcall *fn)(void*, int, int, int, int); };
struct Vtbl1a0 { char pad[0x1a0]; int (__stdcall *fn)(void*, int); };
struct Vtbl144 { char pad[0x144]; void (__stdcall *fn)(void*, int, int, int); };
struct Vtbl148 { char pad[0x148]; void (__stdcall *fn)(void*, int, int, int, int, int, int); };
struct S962d10 { void f(); };
struct BlobObj { bool f(); };
struct S962e80 { unsigned f(unsigned, unsigned); };
struct S962f00 { void f(); };
extern unsigned int   g_softStateUpdated;         // soft-state dirty flags
extern int   g_16f9138;
extern int   g_16f913c;
extern int   g_16f9140;
extern "C" void* gRendererFns;         // shader state object pointer 0x016f6568
// ---- items of slice s00961db0 end

// ---- items of slice s00962ff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// (the local Stopwatch stand-in is gone: FadeEffect uses EA::Stopwatch from EA/Stopwatch.h)
// ---- items of slice s00962ff0 end

// ---- items of slice s00966b20 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline const uint32_t& max_u32(const uint32_t& a, const uint32_t& b)
{
    return a < b ? b : a;
}
struct S_967690 { void     __thiscall AllocBlock(); };
struct S_9676a0 {
    uint32_t mBegin;                // +0x00
    uint32_t mEnd;                  // +0x04
    uint32_t mHead;                 // +0x08
    uint32_t mTail;                 // +0x0c
    static uint32_t AlignMask(uint32_t n) { return ((n - 1) | 7) + 1; }
    uint32_t AllocBlock(uint32_t nSize, uint32_t nAlign);
};
struct S_9676f0 { void     __thiscall AllocBlock(uint32_t, const char*); };
struct S_967770 { uint32_t __thiscall AllocBlock(uint32_t); };
struct S_9677d0 { uint32_t* __thiscall AllocBlock(uint32_t); };
// ---- items of slice s00966b20 end

// ---- items of slice s00968da0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gComboAlpha;
// ---- items of slice s00968da0 end

// ---- items of slice s0096e3a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_0096eca0(void);
extern "C" void FUN_00963e50(void);
extern "C" void FUN_00988670(void);
extern "C" void FUN_00983ac0(void);
extern "C" void FUN_00980f30(void);
extern "C" void FUN_00985c30(void);
extern "C" void FUN_0096b310(void);
extern "C" void FUN_00970170(void);
extern "C" void FUN_0097ec60(void);
extern "C" void FUN_009891e0(void);
extern "C" void FUN_00967820(void);
extern "C" void FUN_00992590(void);
extern "C" void FUN_00991f20(void);
extern "C" void FUN_00969aa0(void);
namespace EA { namespace UTFWinControls { void RegisterWinTextEditTypes(); } }  // TreeView.cpp
extern "C" void FUN_009878e0(void);
extern "C" void FUN_00963ea0(void);
extern "C" void FUN_00963ef0(void);
extern "C" void FUN_00983b10(void);
extern "C" void FUN_00980f80(void);
extern "C" void FUN_00985c80(void);
extern "C" void FUN_0096b360(void);
extern "C" void FUN_0097d090(void);
extern "C" void FUN_00967870(void);
extern "C" void FUN_0096f220(void);
extern "C" void FUN_0097e780(void);
extern "C" void FUN_0097e7d0(void);
extern "C" void FUN_0096ff00(void);
extern "C" void FUN_0096f040(void);
extern "C" void FUN_0097e480(void);
extern "C" void FUN_009800c0(void);
extern "C" void FUN_009672b0(void);
extern "C" void FUN_00980be0(void);
extern "C" void FUN_009804c0(void);
extern "C" void FUN_009806f0(void);
extern "C" void FUN_0097d9e0(void);
extern "C" void* FUN_00c033a0(void* a, void* b, void* c);        // 0xc033a0 uninitialized_copy-ish
extern "C" char kEastlAllocFile[];   // 0x13ebb38 EASTL allocator
extern "C" void  FUN_00898550(void* a, unsigned n, void* v);     // uninitialized_fill_n
extern "C" void  FUN_00c04920(void* sret, void* a, void* b, void* c, void* d); // uninitialized_copy
extern "C" void  FUN_00898520(void* a, void* b, void* v);        // fill
extern "C" void  FUN_00898f90(void* a, void* b, void* c);        // copy_backward
#pragma intrinsic(sqrt)
struct ExtBase {
    void dtor980420();      // 0x980420 Navigator::~Navigator
    void ctor980430();      // 0x980430 ExplicitNavigator ctor
};
struct GlyphVec {
    unsigned v[3];
    void insert(GlyphLayoutInfo* pos, unsigned n, GlyphLayoutInfo* val);   // 0x96e540
    void resize(unsigned n);                                                // 0x96e6d0
    void* FUN_00899420(void* first, void* last);                            // 0x899420 vector::erase (thiscall)
    unsigned size() const { return (unsigned)(((int)v[1] - (int)v[0]) >> 5); }
};
struct Obj96 {
    char pad[0x1c];
    int  f1c;
    bool AllocBlock(void* sink, void* arg2);   // 0x96ecf0
};
struct FadeEffect {
    void* v0; void* v1; void* v2[2];
    FadeEffect();   // 0x96f060
};
// ---- items of slice s0096e3a0 end

// @ 0x00962d10
void S962d10::f()
{
  int* self = (int*)this;
  if (self[1]) { EmbeddedStateCleanupShaders((char*)self[1]); g_free_16f4aec((void*)self[1]); self[1] = 0; }
  if (self[8]) { g_free_16f4aec((void*)self[8]); self[8] = 0; }
  if (self[7]) { FUN_011f4e90((unsigned int*)self[7]); g_free_16f4aec((void*)self[7]); self[7] = 0; }
  if (self[6]) { FUN_011f3580(self[6]); g_free_16f4aec((void*)self[6]); self[6] = 0; }
  if (self[2]) { FUN_011f3130((void*)self[2]); g_free_16f4aec((void*)self[2]); self[2] = 0; }
}

// @ 0x00962da0
bool BlobObj::f()
{
  char* self = (char*)this;
  void* dev = ((void*)g_d3dDevice);
  void* vd = *(void**)(self + 8);
  if (g_vertexDescriptor == 0 || !VertexDescriptor_s011f21a0::AreEqual(*(VertexDescriptor_s011f21a0*)g_vertexDescriptor, *(VertexDescriptor_s011f21a0*)vd))
    g_softStateUpdated |= 0x100000;
  g_vertexDescriptor = vd;
  GlobalState_D3D9SetActiveVertexDescriptor((VertexDescriptor_s011f2bc0*)vd);
  int a = *(int*)(*(int*)(self + 0x18) + 4);
  unsigned s = *(unsigned char*)(*(int*)(self + 8) + 0xf);
  if (g_16f9138 != a || g_16f913c != 0 || g_16f9140 != s) {
    int r = ((Vtbl190*)*(void**)dev)->fn(dev, 0, a, 0, (int)s);
    if (r < 0) return false;
    g_16f9138 = a; g_16f913c = 0; g_16f9140 = s;
  }
  int i = 1;
  unsigned off = 0xc;
  do {
    if (*(int*)((char*)&g_16f9138 + off) != 0) {
      int r = ((Vtbl190*)*(void**)dev)->fn(dev, i, 0, 0, 0);
      if (r < 0) return false;
      *(int*)((char*)&g_16f9138 + off) = 0;
      *(int*)((char*)&g_16f913c + off) = 0;
      *(int*)((char*)&g_16f9140 + off) = 0;
    }
    off += 0xc;
    i++;
  } while (off < 0x30);
  return true;
}

// @ 0x00962e80
unsigned S962e80::f(unsigned a, unsigned b)
{  struct VDesc {
    char pad[0xf];
    unsigned char stride;
    unsigned char const GetStride() const { return stride; }
  };
  char* self = (char*)this;
  *(unsigned*)(self + 0x14) = b;
  *(unsigned*)(self + 0xc) = a;
  unsigned old0 = *(unsigned*)(self + 0x10);
  if (old0 + b > 0x1000) {
    *(unsigned*)(self + 0x10) = 0;
    if (b > 0x1000) return 0;
  }
  unsigned old = *(unsigned*)(self + 0x10);
  int* p = *(int**)(self + 0x18);
  unsigned flags = (old != 0 ? 8u : 4u) | 2u;
  unsigned n = b;
  if (b == 0)
    n = (unsigned)p[3];
  VDesc* desc = (VDesc*)p[0];
  return ((VertexBufferRaw*)p)->FUN_011f3620(flags, (unsigned)(p[2] + old) * desc->GetStride(),
                                     (unsigned)desc->GetStride() * n);}

// @ 0x00962f00
void S962f00::f()
{
  char* self = (char*)this;
  (*(rw::graphics::VertexBuffer**)(self + 0x18))->Unlock();
  void* dev = ((void*)g_d3dDevice);
  GlobalState_D3D9Sync();
  void* shader = gRendererFns;
  int (*sfn)(int) = *(int(**)(int))((char*)shader + 0x14);
  if (!sfn(*(int*)(self + 0x20))) return;
  g_softStateUpdated = 0;
  int idx = 0;
  if (*(int*)(self + 0xc) == 2) idx = *(int*)*(int**)(self + 0x1c);
  if (g_16f8afc != idx) {
    if (((Vtbl1a0*)*(void**)dev)->fn(dev, idx) < 0) return;
    g_16f8afc = idx;
  }
  switch (*(int*)(self + 0xc)) {
    case 0:
      ((Vtbl144*)*(void**)dev)->fn(dev, 2, *(int*)(self + 0x10), (int)(*(unsigned*)(self + 0x14) >> 1));
      break;
    case 1:
      ((Vtbl144*)*(void**)dev)->fn(dev, 4, *(int*)(self + 0x10), (int)(*(unsigned*)(self + 0x14) / 3));
      break;
    case 2:
      ((Vtbl148*)*(void**)dev)->fn(dev, 4, *(int*)(self + 0x10), 0, *(int*)(self + 0x14),
                                    *(int*)(*(int*)(self + 0x1c) + 4),
                                    (int)(*(unsigned*)(self + 0x14) >> 1));
      break;
  }
  *(int*)(self + 0x10) += *(int*)(self + 0x14);
}

extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_014085f0[];
extern "C" unsigned char g_01440d30[];
extern "C" unsigned char g_01440d6c[];
extern "C" unsigned char g_01440d88[];
#pragma pack(push, 1)
struct il2c_bc0_s00963db0 { virtual void f();  __forceinline il2c_bc0_s00963db0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00963db0 { virtual void f();  __forceinline il2c_bc1_s00963db0() {  } };
#pragma pack(pop)
// @ 0x00963db0
void* __fastcall FadeEffect_Ctor(void* self)
{
    int t1005 = (int)self;
    ((il2c_bc0_s00963db0*)((char*)t1005 + 4))->il2c_bc0_s00963db0::il2c_bc0_s00963db0();
    *(int*)((char*)t1005 + 8) = 0;
    ((il2c_bc1_s00963db0*)((char*)t1005 + 12))->il2c_bc1_s00963db0::il2c_bc1_s00963db0();
    int t1008 = t1005 + 24;
    *(int*)t1005 = (int)g_01440d88;
    *(int*)((char*)t1005 + 4) = (int)g_01440d6c;
    *(int*)((char*)t1005 + 12) = (int)g_01440d30;
    *(float*)((char*)t1005 + 16) = (float)0;
    ((EA::Stopwatch*)t1008)->EA::Stopwatch::Stopwatch(0, false);
    *(int*)((char*)t1005 + 48) = 1;
    *(int*)((char*)t1005 + 52) = 0;
    *(float*)((char*)t1005 + 56) = (float)0;
    *(float*)((char*)t1005 + 60) = (float)0;
    *(float*)((char*)t1005 + 64) = 0.1f;
    *(float*)((char*)t1005 + 68) = (float)0;
    *(float*)((char*)t1005 + 72) = (float)0;
    *(float*)((char*)t1005 + 76) = (float)0;
    *(unsigned char*)((char*)t1005 + 80) = (unsigned char)(0);
    *(int*)((char*)t1005 + 84) = 2;
    *(int*)((char*)t1005 + 88) = 0;
    ((EA::Stopwatch*)t1008)->SetUnits(5);
    return (void*)t1005;
}

// @ 0x00967690
void S_967690::AllocBlock()
{
    uint32_t* this_ = (uint32_t*)this;
    this_[3] = this_[0];
    this_[2] = this_[0];
}

// @ 0x009676a0
uint32_t S_9676a0::AllocBlock(uint32_t nSize, uint32_t nAlign)
{
    nAlign = ((nAlign - 1) | 7) + 1;
    uint32_t p;
    if (mHead > mTail) {
        p = (mHead - nSize) & ~(nAlign - 1);
        if (p > mTail) {
            mHead = p;
            return p;
        }
    } else {
        p = (mHead - nSize) & ~(nAlign - 1);
        if (p >= mBegin) {
            mHead = p;
            return p;
        }
        p = (mEnd - nSize) & ~(nAlign - 1);
        if (p > mTail) {
            mHead = p;
            return p;
        }
    }
    return 0;
}

// @ 0x009676f0
void S_9676f0::AllocBlock(uint32_t param_2, const char* param_3)
{
    uint32_t* this_ = (uint32_t*)this;
    uint32_t base = this_[0];
    if (this_[1] - base == param_2)
        return;
    if (base != 0) {
        operator delete[]((void*)base);
        this_[3] = 0;
        this_[2] = 0;
        this_[1] = 0;
        this_[0] = 0;
    }
    if (param_2 > 0) {
        if (param_3 == 0)
            param_3 = "UTFWin/CircularAllocator";
        void* p = operator new[](param_2, param_3, 0, 0, 0, 0);
        this_[0] = (uint32_t)p;
        this_[1] = (uint32_t)p + param_2;
        this_[3] = (uint32_t)p;
        this_[2] = (uint32_t)p;
    }
}

// @ 0x00967770
uint32_t S_967770::AllocBlock(uint32_t param_2)
{
    uint32_t* this_ = (uint32_t*)this;
    uint32_t align = ((param_2 - 1) | 7) + 1;
    uint32_t cur = this_[2];
    uint32_t last = this_[3];
    if (cur <= last) {
        uint32_t AllocBlock = ~(align - 1);
        uint32_t b = this_[1] - ((last + align) & AllocBlock);
        uint32_t a = cur - ((this_[0] + align - 1) & AllocBlock);
        return max_u32(a, b);
    }
    uint32_t AllocBlock = ~(align - 1);
    return cur - ((last + align) & AllocBlock);
}

// @ 0x009677d0
uint32_t* S_9677d0::AllocBlock(uint32_t param_2)
{
    uint32_t* this_ = (uint32_t*)this;
    this_[0] = 0;
    this_[1] = 0;
    this_[2] = 0;
    this_[3] = 0;
    if (param_2 == 0)
        return this_;
    if (!(param_2 > 0))
        return this_;
    void* p = operator new[](param_2, "UTFWin/CircularAllocator", 0, 0, 0, 0);
    this_[0] = (uint32_t)p;
    this_[1] = (uint32_t)p + param_2;
    this_[3] = (uint32_t)p;
    this_[2] = (uint32_t)p;
    return this_;
}

// @ 0x0096ecf0
bool Obj96::AllocBlock(void* sink, void* arg2)
{
    if (f1c != 0) {
        (*(void(__thiscall**)(void*, void*, int))((char*)*(void**)sink + 0x4c))(sink, arg2, f1c);
        return true;
    }
    return false;
}

// @ 0x0096ef80
void FUN_0096ef80(void)
{
    FUN_00963e50();
    FUN_00988670();
    FUN_00983ac0();
    FUN_00980f30();
    FUN_00985c30();
    FUN_0096b310();
    FUN_00970170();
    FUN_0097ec60();
    FUN_009891e0();
    FUN_00967820();
    FUN_00992590();
    FUN_00991f20();
    FUN_00969aa0();
    EA::UTFWinControls::RegisterWinTextEditTypes();
    FUN_009878e0();
    FUN_00963ea0();
    FUN_00963ef0();
    FUN_00983b10();
    FUN_00980f80();
    FUN_00985c80();
    FUN_0096b360();
    FUN_0097d090();
    FUN_00967870();
    FUN_0096f220();
    FUN_0097e780();
    FUN_0097e7d0();
    FUN_0096ff00();
    FUN_0096f040();
    FUN_0097e480();
    FUN_009800c0();
    FUN_009672b0();
    FUN_00980be0();
    FUN_009804c0();
    FUN_009806f0();
    FUN_0096eca0();
    FUN_0097d9e0();
}

// @ 0x0096f060
FadeEffect::FadeEffect()
{
    FadeEffect_Ctor(this);
    *(void**)((char*)this + 0x00) = (void*)g_14422f8;
    *(void**)((char*)this + 0x04) = (void*)g_14422e0;
    *(void**)((char*)this + 0x0c) = (void*)g_14422a4;
}

// globals this file uses, with the values the game starts with
int g_16f8afc = 0;  // 0x016f8afc
int g_16f913c = 0;  // 0x016f913c
int g_16f9140 = 0;  // 0x016f9140
