// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <string.h>
#include "EA/Variant.h"
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
typedef unsigned int size_t;

void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);

template<class T> inline const T& mx(const T& a, const T& b){ return (a<b)?b:a; }

inline void fillp(unsigned short* f, unsigned short* l, unsigned short v){ for(; f<l; ++f) *f = v; }

struct N { N* l; N* r; };

inline N* Min(N* n) { while (n->l) n = n->l; return n; }

inline N* Max(N* n) { while (n->r) n = n->r; return n; }

struct Anc2 { N* right; N* left; N* parent; int color; };

struct Obj : EA::Variant {
    void Set(int a, int b, void* p, int c, int d);
};


class CBufferDraw { public: void Unlock(); };  // defined in SPGraphicsBufferDraw.cpp

typedef unsigned int u32;

struct SynthPred { void* p; };

void synth_adjust_heap(u32* first, int hole, int count, int zero, u32 v, SynthPred pr);

inline void* operator new(unsigned, void* p) { return p; }

struct RC { virtual void AddRef(); };

struct P { RC* p; P(const P& o) : p(o.p) { if (p) p->AddRef(); } };

struct DqIterB { unsigned a,b,c,d; DqIterB(){} DqIterB(const DqIterB&o):a(o.a),b(o.b),c(o.c),d(o.d){} };

void __cdecl callee(void* r, DqIterB x, DqIterB y, DqIterB z);

struct Y { unsigned a, b, c, d; Y(const Y& o) : a(o.a), b(o.b), c(o.c), d(o.d) {} };

struct W4 { float x, y, z, w; };

struct Nd { Nd* l; Nd* r; };

// @ 0x0067cb60
extern unsigned int g_015fcc80;
extern "C" unsigned int FUN_0067cb60() throw(...) { return g_015fcc80; }

// @ 0x0067cba0
extern unsigned int g_015fcc4c;
extern "C" void SP_SetWindowManager(unsigned int p0) throw(...) { g_015fcc4c = p0; }

// @ 0x0067cbb0
extern unsigned int g_015fcc50;
extern "C" void SP_SetCursorManager(unsigned int p0) throw(...) { g_015fcc50 = p0; }

// @ 0x0067cbc0
extern unsigned int g_015fcc54;
extern "C" void FUN_0067cbc0(unsigned int p0) throw(...) { g_015fcc54 = p0; }

// @ 0x0067cbd0
extern void* gCanvas;   // 0x015fcc58
extern "C" void SP_SetLayerManager(unsigned int p0) throw(...) { gCanvas = (void*)p0; }

// @ 0x0067cbf0
extern void* gCursorManager;   // 0x015fcc60
extern "C" void FUN_0067cbf0(unsigned int p0) throw(...) { gCursorManager = (void*)p0; }

// @ 0x0067cc20
extern void* gShadowWorld;   // 0x015fcc6c
extern "C" void FUN_0067cc20(unsigned int p0) throw(...) { gShadowWorld = (void*)p0; }

// @ 0x0067cc30
namespace SP { class cPollinator; }
extern SP::cPollinator* gPollinator;   // 0x015fcc70
extern "C" void FUN_0067cc30(unsigned int p0) throw(...) { gPollinator = (SP::cPollinator*)p0; }

// @ 0x0067cc40
extern void* gObjectTemplateDB;   // 0x015fcc74
extern "C" void FUN_0067cc40(unsigned int p0) throw(...) { gObjectTemplateDB = (void*)p0; }

// @ 0x0067dde0
extern unsigned int g_015fd8ec;
extern "C" unsigned int FUN_0067dde0() throw(...) { return g_015fd8ec; }

// @ 0x0067ddf0
extern unsigned int g_015fd8f0;
unsigned int EffectsResources() { return g_015fd8f0; }

// @ 0x0067de50
namespace SP {
class cStringManager;
extern cStringManager* gpStringManager;   // 0x015fd8fc
cStringManager* StringManager() { return gpStringManager; }
}  // namespace SP

// @ 0x0067de80
extern unsigned int g_015fd90c;
extern "C" unsigned int FUN_0067de80() throw(...) { return g_015fd90c; }

// @ 0x0067deb0
extern unsigned int g_015fd890;
extern "C" void FUN_0067deb0(unsigned int p0) throw(...) { g_015fd890 = p0; }

// @ 0x0067dec0
extern unsigned int g_015fd894;
extern "C" void FUN_0067dec0(unsigned int p0) throw(...) { g_015fd894 = p0; }

// @ 0x0067ded0
extern unsigned int g_015fd898;
extern "C" void FUN_0067ded0(unsigned int p0) throw(...) { g_015fd898 = p0; }

// @ 0x0067dee0
extern unsigned int g_015fd89c;
extern "C" void FUN_0067dee0(unsigned int p0) throw(...) { g_015fd89c = p0; }

// @ 0x0067def0
extern unsigned int g_015fd8ac;
extern "C" void FUN_0067def0(unsigned int p0) throw(...) { g_015fd8ac = p0; }

// @ 0x0067df10
namespace SP { class cPropertyList; }
extern SP::cPropertyList* gpAppPreferences;   // 0x015fd91c
extern "C" void FUN_0067df10(unsigned int p0) throw(...) { gpAppPreferences = (SP::cPropertyList*)p0; }

// @ 0x0067df20
struct CommandLine;
extern CommandLine* gCommandLine;   // 0x015fd920
extern "C" void FUN_0067df20(unsigned int p0) throw(...) { gCommandLine = (CommandLine*)p0; }

// @ 0x0067df40
extern unsigned int g_015fd8b8;
extern "C" void FUN_0067df40(unsigned int p0) throw(...) { g_015fd8b8 = p0; }

// @ 0x0067df60
extern void* gRenderer;   // 0x015fd8c0
extern "C" void FUN_0067df60(unsigned int p0) throw(...) { gRenderer = (void*)p0; }

// @ 0x0067df70
extern unsigned int g_015fd8c8;
extern "C" void FUN_0067df70(unsigned int p0) throw(...) { g_015fd8c8 = p0; }

// @ 0x0067df80
extern unsigned int g_015fd8c4;
extern "C" void FUN_0067df80(unsigned int p0) throw(...) { g_015fd8c4 = p0; }

// @ 0x0067df90
extern unsigned int g_015fd8cc;
extern "C" void FUN_0067df90(unsigned int p0) throw(...) { g_015fd8cc = p0; }

// @ 0x0067dfa0
extern unsigned int g_015fd8d0;
extern "C" void FUN_0067dfa0(unsigned int p0) throw(...) { g_015fd8d0 = p0; }

// @ 0x0067dfb0
namespace SP { class cIGraphicsSystem; }
extern SP::cIGraphicsSystem* gGraphicsSystem;   // 0x015fd8d4
extern "C" void FUN_0067dfb0(unsigned int p0) throw(...) { gGraphicsSystem = (SP::cIGraphicsSystem*)p0; }

// @ 0x0067dfc0
extern unsigned int g_015fd8d8;
extern "C" void FUN_0067dfc0(unsigned int p0) throw(...) { g_015fd8d8 = p0; }

// @ 0x0067dfd0
extern void* gTextureManager;   // 0x015fd8dc
extern "C" void FUN_0067dfd0(unsigned int p0) throw(...) { gTextureManager = (void*)p0; }

// @ 0x0067dfe0
extern unsigned int g_015fd8e0;
extern "C" void FUN_0067dfe0(unsigned int p0) throw(...) { g_015fd8e0 = p0; }

// @ 0x0067e010
extern unsigned int g_015fd8f0;
extern "C" void FUN_0067e010(unsigned int p0) throw(...) { g_015fd8f0 = p0; }

// @ 0x0067e020
namespace SP { class cIEffectsRenderer; }
extern SP::cIEffectsRenderer* gEffectsRenderer;   // 0x015fd8f4
extern "C" void FUN_0067e020(unsigned int p0) throw(...) { gEffectsRenderer = (SP::cIEffectsRenderer*)p0; }

// @ 0x0067e030
extern unsigned int g_015fd8a4;
extern "C" void FUN_0067e030(unsigned int p0) throw(...) { g_015fd8a4 = p0; }

// @ 0x0067e040
class IPropertyManager;
extern IPropertyManager* g_pPropertyManager;   // 0x015fd8a8
extern "C" void FUN_0067e040(unsigned int p0) throw(...) { g_pPropertyManager = (IPropertyManager*)p0; }

// @ 0x0067e050
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
extern "C" void FUN_0067e050(unsigned int p0) throw(...) { SP::sAppProperties = (SP::cDirectPropertyList*)p0; }

// @ 0x0067e060
extern void* gStatusDisplay;   // 0x015fd8f8
extern "C" void FUN_0067e060(unsigned int p0) throw(...) { gStatusDisplay = (void*)p0; }

// @ 0x0067e070
void FUN_0067e070(unsigned int p0) { SP::gpStringManager = (SP::cStringManager*)p0; }

// @ 0x0067e080
extern void* gIDGenerator;   // 0x015fd900
extern "C" void FUN_0067e080(unsigned int p0) throw(...) { gIDGenerator = (void*)p0; }

// @ 0x0067e0a0
extern unsigned int g_015fd90c;
extern "C" void FUN_0067e0a0(unsigned int p0) throw(...) { g_015fd90c = p0; }

// @ 0x0067e0b0
extern void* gOnlineSystem;   // 0x015fd910
extern "C" void FUN_0067e0b0(unsigned int p0) throw(...) { gOnlineSystem = (void*)p0; }

// @ 0x0067e0c0
extern unsigned int g_015fd928;
extern "C" void FUN_0067e0c0(unsigned int p0) throw(...) { g_015fd928 = p0; }

// @ 0x0067e0d0
extern unsigned int g_015fd914;
extern "C" void FUN_0067e0d0(unsigned int p0) throw(...) { g_015fd914 = p0; }

// @ 0x0067fb50
struct CheatManager_s0067fab0;   // 104 bytes, defined in SPCheatManager.cpp
CheatManager_s0067fab0* __fastcall CheatManager_s0067fab0_ctor(CheatManager_s0067fab0* p);
extern "C" void* FUN_0067fb50() throw(...) {
  CheatManager_s0067fab0* p = (CheatManager_s0067fab0*)operator new(104, "App/CheatManager", 0, 0u, (const char*)0, 0);
  return p ? CheatManager_s0067fab0_ctor(p) : 0;
}

// @ 0x006895c0
class CommandServerImpl;
extern CommandServerImpl* gpCommandServer;   // 0x015ff660
extern "C" unsigned int FUN_006895c0(unsigned int p) throw(...) { unsigned int o = (unsigned int)gpCommandServer; gpCommandServer = (CommandServerImpl*)p; return o; }

// @ 0x0068c8c0
struct PackText_0068d480 {
  unsigned short *b, *e, *c;
  void grow(unsigned n);
  void reserve(unsigned n) {
    n = mx(n, (unsigned)(e - b));
    if (n + 1 > (unsigned)(c - b)) grow(n + 1);
  }
  PackText_0068d480& f(unsigned n, unsigned short ch);
};
PackText_0068d480& PackText_0068d480::f(unsigned n, unsigned short ch) {
  const unsigned prev = (unsigned)(e - b);
  const unsigned cap = (unsigned)(c - b) - 1;
  if (prev + n > cap) {
    unsigned tot = prev + n;
    unsigned nc = (cap > 8) ? cap * 2 : 8;
    reserve(mx(nc, tot));
  }
  if (n > 0) {
    { unsigned short* p = e + 1; fillp(p, p + (n - 1), ch); }
    *e = ch;
    e += n;
    *e = 0;
  }
  return *this;
}

// @ 0x0068f4c0
extern unsigned int g_01600508;
extern "C" unsigned int FUN_0068f4c0(unsigned int p) throw(...) { unsigned int o = g_01600508; g_01600508 = p; return o; }

// @ 0x006926e0
extern unsigned int g_01600778;
extern "C" void FUN_006926e0(unsigned int p0) throw(...) { g_01600778 = p0; }

// @ 0x0069e880
struct RBNode;
struct Tree {
  int pad; Anc2 a; unsigned size;
  int mAllocator;   // +0x18: the rbtree's allocator, which the copy constructor leaves alone
  RBNode* CloneTree(RBNode* n, RBNode* p);
  Tree(const Tree& o);
};
Tree::Tree(const Tree& o) : a() {
  a.right = (N*)&a; a.left = (N*)&a; a.parent = 0; *(unsigned char*)&a.color = 0; size = 0;
  if (o.a.parent) {
    a.parent = (N*)CloneTree((RBNode*)o.a.parent, (RBNode*)&a);
    a.right = Min(a.parent);
    a.left = Max(a.parent);
    size = o.size; }
}

// @ 0x006a35e0
struct O006a35e0 : Obj { O006a35e0* f(void* p); };
O006a35e0* O006a35e0::f(void* p) { if (mFlags & 4) Destruct(1); Set(51, 0, p, 16, 1); return this; }

// @ 0x006a3680
struct O006a3680 : Obj { O006a3680* f(void* p); };
O006a3680* O006a3680::f(void* p) { if (mFlags & 4) Destruct(1); Set(52, 0, p, 16, 1); return this; }

// @ 0x006a36e0
extern char g_01602984;
#pragma pack(push, 1)
struct Property { void *p; char pad[0xc]; unsigned char fl; char pad2; unsigned short type; void *GetValueChar();  public: void *GetValueWChar();
 public: void *GetValueInt8();
 public: void *GetValueUInt8();
 public: void *GetValueInt16();
 public: void *GetValueUInt16();
 public: void *GetValueDouble();
};
#pragma pack(pop)
void *Property::GetValueChar() {
  if (type != 2 && type != 0x10) return &g_01602984;
  if (fl & 0x30) return p;
  return type ? this : 0;
}

// @ 0x006a3710
extern char g_01602988;
#pragma pack(push, 1)
#pragma pack(pop)
void *Property::GetValueWChar() {
  if (type != 3 && type != 0x10) return &g_01602988;
  if (fl & 0x30) return p;
  return type ? this : 0;
}

// @ 0x006a3740
extern char g_0160298a;
#pragma pack(push, 1)
#pragma pack(pop)
void *Property::GetValueInt8() {
  if (type != 5 && type != 0x10) return &g_0160298a;
  if (fl & 0x30) return p;
  return type ? this : 0;
}

// @ 0x006a3770
extern char g_0160298b;
#pragma pack(push, 1)
#pragma pack(pop)
void *Property::GetValueUInt8() {
  if (type != 6 && type != 0x10) return &g_0160298b;
  if (fl & 0x30) return p;
  return type ? this : 0;
}

// @ 0x006a37a0
extern char g_0160298c;
#pragma pack(push, 1)
#pragma pack(pop)
void *Property::GetValueInt16() {
  if (type != 7 && type != 0x10) return &g_0160298c;
  if (fl & 0x30) return p;
  return type ? this : 0;
}

// @ 0x006a37d0
extern char g_01602990;
#pragma pack(push, 1)
#pragma pack(pop)
void *Property::GetValueUInt16() {
  if (type != 8 && type != 0x10) return &g_01602990;
  if (fl & 0x30) return p;
  return type ? this : 0;
}

// @ 0x006a3800
extern char g_01602998;
#pragma pack(push, 1)
struct Property_s006a_3800 { void *p; char pad[0xc]; unsigned char fl; char pad2; unsigned short type; void *GetValueInt64();  public: void *GetValueUInt64();
};
#pragma pack(pop)
void *Property_s006a_3800::GetValueInt64() {
  if (type != 11 && type != 0x10) return &g_01602998;
  if (fl & 0x30) return p;
  return type ? this : 0;
}

// @ 0x006a3830
extern char g_016029a0;
#pragma pack(push, 1)
#pragma pack(pop)
void *Property_s006a_3800::GetValueUInt64() {
  if (type != 12 && type != 0x10) return &g_016029a0;
  if (fl & 0x30) return p;
  return type ? this : 0;
}

// @ 0x006a3860
extern char g_016029a8;
#pragma pack(push, 1)
#pragma pack(pop)
void *Property::GetValueDouble() {
  if (type != 14 && type != 0x10) return &g_016029a8;
  if (fl & 0x30) return p;
  return type ? this : 0;
}

// @ 0x006a40a0
extern "C" const char kEastlAllocFile[]; 
extern "C" const char kAppZoneName[];
struct V_006a40a0 { char* b; char* e; char* c;
  V_006a40a0* init(size_t n, int a);
};
V_006a40a0* V_006a40a0::init(size_t n, int a) { b = n ? (char*)operator new[](n * 8, kAppZoneName, 0, 0, kEastlAllocFile, 209) : 0; e = b; c = b + n * 8; return this; }

// @ 0x006b4f20
extern void (*g_013cc804)();
extern "C" void FUN_006b4f20() throw(...) { g_013cc804(); }

// @ 0x006b4f30
extern void (*g_013cc800)();
extern "C" void FUN_006b4f30() throw(...) { g_013cc800(); }

// @ 0x006bb5d0
extern char g_01606b48;
void* FUN_006bb5d0() { return &g_01606b48; }

// @ 0x006bb660
extern char g_01531ce8;
extern "C" void* FUN_006bb660() throw(...) { return &g_01531ce8; }

// @ 0x006ddee0
extern CBufferDraw* g_bufferDraw;   // 0x01607728
void FUN_006ddee0() { g_bufferDraw->Unlock(); }

// @ 0x006df090
extern "C" void FUN_006df090(u32* first, u32* last, SynthPred pr) throw(...) {
    for (; 1 < last - first; --last) {
        u32 v = last[-1];
        last[-1] = *first;
        synth_adjust_heap(first, 0, (int)(last - first) - 1, 0, v, pr);
    }
}

// @ 0x006df120
extern "C" void FUN_006df120(u32* first, u32* last, SynthPred pr) throw(...) {
    for (; 1 < last - first; --last) {
        u32 v = last[-1];
        last[-1] = *first;
        synth_adjust_heap(first, 0, (int)(last - first) - 1, 0, v, pr);
    }
}

// @ 0x006ec1c0
struct Fns { void g6ec1c0(const wchar_t* s); void G(const wchar_t*, const wchar_t*); };
void Fns::g6ec1c0(const wchar_t* s) {
  const wchar_t* e = s; while (*e) ++e;
  G(s, s + (e - s)); }

// @ 0x006f3f00
#pragma pack(push, 1)
struct Inner { char pad[0x170]; float field; void F1(float a0); };
#pragma pack(pop)
void Inner::F1(float a0) { field = a0; }

// @ 0x0074cd70
struct HitPair { unsigned a, b; };
struct HitVec {
  HitPair *f_, *l_, *c_;
  void aux(HitPair* pos, const HitPair& v);
  HitPair* insert(HitPair* pos, const HitPair& v);
};
HitPair* HitVec::insert(HitPair* pos, const HitPair& v) {
  int off = pos - f_;
  if (pos == l_ && l_ != c_) { HitPair* p = l_; l_ = p + 1; ::new((void*)p) HitPair(v); }
  else aux(pos, v);
  return f_ + off;
}

// @ 0x00767760
struct V_00767760 { unsigned* b; unsigned* e; unsigned* c;
 void fill(unsigned* pos, unsigned n, const unsigned& v); void FUN_00767760(unsigned n); };
void V_00767760::FUN_00767760(unsigned n) {
  unsigned sz = (unsigned)(e - b);
  if (n > sz) { unsigned v = 0; fill(e, n - sz, v); }
  else { unsigned* f = b + n; unsigned* l = e; memcpy(f, l, (char*)e - (char*)l); e -= (l - f); }
}

// @ 0x00776420
#pragma pack(push, 1)
struct Ext { char pad0[0x1c0]; float fa; float fb; void r776420(float a0, float a1); };
#pragma pack(pop)
void Ext::r776420(float a0, float a1) { fa = a0; fb = a1; }

// @ 0x00776450
#pragma pack(push, 1)
struct Inner7c { char pad[0x1b8]; float field; void FF(float a0); };
#pragma pack(pop)
void Inner7c::FF(float a0) { field = a0; }

// @ 0x00794e70
extern "C" void SP_RotateZHToSHAdd() throw(...);
extern "C" void FUN_00794e70() throw(...) { SP_RotateZHToSHAdd(); }

// @ 0x00795eb0
void FUN_007864c0();
extern "C" void FUN_00795eb0() throw(...) { FUN_007864c0(); }

// @ 0x007abb80
struct DqIterB_s007a_bb80 { DqIterB v; void* move_forward(void* r, const DqIterB* a, const DqIterB* b, int u); };
void* DqIterB_s007a_bb80::move_forward(void* r, const DqIterB* a, const DqIterB* b, int u) { callee(r, *a, *b, v); return r; }

// @ 0x007ac170
Y __cdecl EXT_007ac170(Y, Y, Y);
struct T_007ac170 : Y { void __thiscall M(const Y* a, const Y* b, int c); };
void T_007ac170::M(const Y* a, const Y* b, int c) { EXT_007ac170(*a, *b, *this); }

// @ 0x007c44e0
struct Camera_s007c_44e0 { char pad[0x15c]; float a, b, c, d; W4 GetFrustumPlanes(); };
W4 Camera_s007c_44e0::GetFrustumPlanes() { W4 r = {a, b, c, d}; return r; }

// @ 0x007c6190
struct S_007c6190 { int v; void f(); };
extern "C" void* g_13eb394[];
void S_007c6190::f() { v = (int)g_13eb394; }

// @ 0x007c78a0
extern char g_013fc798;
namespace AppInit { struct SSLFileSystemGlobal { const wchar_t* GetCAFileName(); }; }
const wchar_t* AppInit::SSLFileSystemGlobal::GetCAFileName() { return (const wchar_t*)&g_013fc798; }

// @ 0x007cc390
struct cConfigManagerInit { cConfigManagerInit(); char d[180]; };
extern "C" void* FUN_007cc390() throw(...) { return new("App", 0, 0u, (const char*)0, 0) cConfigManagerInit; }

// @ 0x007d0ac0
struct CloneTreeOwner { void* CloneTree(int* src, void* parent); };  // defined in SPAppGameModelDescription.cpp
struct T_007d0ac0 : CloneTreeOwner {
  int pad; Anc2 a; unsigned size;
  int mAllocator;   // +0x18: the rbtree's allocator, which the copy constructor leaves alone
  T_007d0ac0(const T_007d0ac0& o);
};
T_007d0ac0::T_007d0ac0(const T_007d0ac0& o) : a() {
  a.right = (N*)&a; a.left = (N*)&a; a.parent = 0; *(unsigned char*)&a.color = 0; size = 0;
  if (o.a.parent) {
    a.parent = (N *)(CloneTree((int *)o.a.parent, &a));
    a.right = Min(a.parent);
    a.left = Max(a.parent);
    size = o.size; }
}

// @ 0x007d0b80
struct T_007d0b80 : CloneTreeOwner {
    static void __stdcall nuke(Nd*);
    int cmp; Nd* h_l; Nd* h_r; Nd* root; char color; unsigned n;
    
    T_007d0b80& operator=(const T_007d0b80& x);
};
T_007d0b80& T_007d0b80::operator=(const T_007d0b80& x) {
        if (this != &x) {
            nuke(root);
            h_l = (Nd*)&h_l; h_r = (Nd*)&h_l; root = 0; color = 0; n = 0;
            if (x.root) {
                root = (Nd*)CloneTree((int*)x.root, &h_l);
                Nd* a = root; while (a->l) a = a->l; h_l = a;
                Nd* b = root; while (b->r) b = b->r; h_r = b;
                n = x.n;
            }
        }
        return *this;
}

// @ 0x007dad70
namespace EA { namespace Random { class RandomLinearCongruential; } }
namespace EA { namespace Random { class RandomLinearCongruential; } }
extern EA::Random::RandomLinearCongruential sRandom;
EA::Random::RandomLinearCongruential* GetRandom() { return (EA::Random::RandomLinearCongruential*)&sRandom; }

// @ 0x007dbd40
#pragma pack(push, 1)
struct cUFOKinestheticsTuning_s007d_bd40 { char pad[0xd8]; float field; float GetNoseTiltRate(); };
#pragma pack(pop)
float cUFOKinestheticsTuning_s007d_bd40::GetNoseTiltRate() { return field; }


#include "eastl/memory.h"

// @ 0x01023230
template T_007d0ac0* eastl::uninitialized_copy_ptr<T_007d0ac0>(T_007d0ac0*, T_007d0ac0*, T_007d0ac0*);

// @ 0x010233e0
template eastl::generic_iterator<T_007d0ac0> eastl::uninitialized_copy<T_007d0ac0>(eastl::generic_iterator<T_007d0ac0>, eastl::generic_iterator<T_007d0ac0>, eastl::generic_iterator<T_007d0ac0>);

// Globals this file owns
unsigned int g_015fcc4c;   // 0x015fcc4c
unsigned int g_015fcc50;   // 0x015fcc50
unsigned int g_015fcc54;   // 0x015fcc54
unsigned int g_015fd890;   // 0x015fd890
unsigned int g_015fd894;   // 0x015fd894
unsigned int g_015fd89c;   // 0x015fd89c
unsigned int g_015fd8a4;   // 0x015fd8a4
unsigned int g_015fd8ac;   // 0x015fd8ac
unsigned int g_015fd8b8;   // 0x015fd8b8
unsigned int g_015fd8c4;   // 0x015fd8c4
unsigned int g_015fd8c8;   // 0x015fd8c8
unsigned int g_015fd8cc;   // 0x015fd8cc
unsigned int g_015fd8d0;   // 0x015fd8d0
unsigned int g_015fd8d8;   // 0x015fd8d8
unsigned int g_015fd8ec;   // 0x015fd8ec
unsigned int g_015fd8f0;   // 0x015fd8f0
SP::cStringManager* SP::gpStringManager;   // 0x015fd8fc
unsigned int g_015fd90c;   // 0x015fd90c
unsigned int g_015fd914;   // 0x015fd914
unsigned int g_01600508;   // 0x01600508
char g_01602984;   // 0x01602984
char g_01602988;   // 0x01602988
char g_0160298a;   // 0x0160298a
char g_0160298b;   // 0x0160298b
char g_0160298c;   // 0x0160298c
char g_01602990;   // 0x01602990
char g_01602998;   // 0x01602998
char g_016029a0;   // 0x016029a0
char g_016029a8;   // 0x016029a8
char g_01606b48;   // 0x01606b48

// Accessors of the engine's global service pointers (each is one load of the pointer its setter above stores).
namespace SP {
class cHintManager;
class cTextureManager;
class cIGraphicsSystem;
class cIJobManager;
}
extern unsigned int g_015fd8bc;

namespace SP {
// @ 0x0067cac0
cHintManager* HintManager() { return (cHintManager*)g_015fcc54; }

// @ 0x0067dd40
cIGraphicsSystem* GraphicsSystem() { return (cIGraphicsSystem*)g_015fd8bc; }

// @ 0x0067dd60
cTextureManager* TextureManager() { return (cTextureManager*)g_015fd8c4; }

// @ 0x0067ddb0
void* ThumbnailManager() { return (void*)g_015fd8d8; }

// @ 0x0068f4d0
cIJobManager* GetJobManager() { return (cIJobManager*)g_01600508; }
}
unsigned int g_015fd8bc;   // 0x015fd8bc

namespace SP {
// @ 0x0067cb40
void* ObjectTemplateDB() { return gObjectTemplateDB; }
}
