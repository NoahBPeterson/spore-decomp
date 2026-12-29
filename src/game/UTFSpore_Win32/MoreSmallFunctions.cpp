// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <string.h>
#include "EA/ArgScript/cExpression.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/SPUILayoutHelpers.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include "EA/Text/Typesetter.h"
struct false_type {};

template <class T> struct is_integral : public false_type {};

template<class T> inline const T& mx(const T& a, const T& b){ return (a<b)?b:a; }

struct MessageDequeIter { unsigned a,b,c,d; MessageDequeIter(){} MessageDequeIter(const MessageDequeIter&o):a(o.a),b(o.b),c(o.c),d(o.d){} };

void __cdecl callee(void* r, MessageDequeIter x, MessageDequeIter y, MessageDequeIter z);

struct Y { unsigned a, b, c, d; Y(const Y& o) : a(o.a), b(o.b), c(o.c), d(o.d) {} };

struct B { bool b; };

typedef unsigned int u32;

struct SynthPred { void* p; };

void synth_adjust_heap(u32* first, int hole, int count, int zero, u32 v, SynthPred pr);

inline void* operator new(unsigned, void* p) { return p; }

struct RC { virtual void AddRef(); };

struct P { RC* p; P(const P& o) : p(o.p) { if (p) p->AddRef(); } };

typedef unsigned int size_t;


struct ChildCacheTable { void Reset(); };   // defined in Window.cpp

namespace EA { namespace UTFWin { class IWindowMgr; } }
typedef bool (*CharFilterHookFn)(unsigned*, const wchar_t*, int, unsigned);

struct N { N* l; N* r; };

inline N* Min(N* n) { while (n->l) n = n->l; return n; }

inline N* Max(N* n) { while (n->r) n = n->r; return n; }

struct Anc2 { N* right; N* left; N* parent; int color; };

struct Node { int a; int val; };

struct It { Node* n; Node** b; };

struct VT { int key; int val; };

struct P3 { It it; bool b; };

struct Z { bool b; };

struct M {
  int pad; Node** buckets; unsigned nb;
  It find(const int& k);
  P3 insertz(const VT& v, Z b);
};

// @ 0x004778c0
struct C_004778c0 { void __thiscall ext(int, int, int, char); void __thiscall w(int a, int b, int c, int d); };
void C_004778c0::w(int a, int b, int c, int d) { char v; char u; ext(a, b, c, u); }

// @ 0x0050e5c0
struct SkinVecU32 { void __thiscall ext(int, int, int, char); void __thiscall insert(int a, int b, int c); };
void SkinVecU32::insert(int a, int b, int c) { char u[4]; ext(a, b, c, u[0]); }

// @ 0x0050e5f0
struct Al_0050e5f0 { int nm; void* pool; Al_0050e5f0(void* p) { pool = p; } Al_0050e5f0(const Al_0050e5f0& o) { pool = o.pool; } };
struct VB_0050e5f0 { int* b; int* e; int* c; Al_0050e5f0 al; int pad; VB_0050e5f0(const Al_0050e5f0& a) : b(0), e(0), c(0), al(a) {}
  int* begin() const { return b; } int* end() const { return e; }
  void DoAssign(int* f, int* l, false_type);
  void assign(int* f, int* l) { false_type unused; DoAssign(f, l, is_integral<int*>()); } };
struct ChartRowBase : VB_0050e5f0 { char buf[64]; ChartRowBase(const ChartRowBase& o); };
ChartRowBase::ChartRowBase(const ChartRowBase& o) : VB_0050e5f0(Al_0050e5f0(buf)) { e = (int*)buf; b = e; c = (int*)((char*)b + 64);
  assign(o.begin(), o.end()); }

// @ 0x0050e750
void* AL_0050e750(void* a, unsigned n, unsigned al, unsigned fl);
void CT_0050e750(unsigned a, unsigned b, void* p);
struct C_0050e750 { char d[12]; char al; void* f(int n, unsigned a, unsigned b); };
void* C_0050e750::f(int n, unsigned a, unsigned b) {
    char pad[52];
    void* p = n ? AL_0050e750(&al, n * 24, 4, 0) : 0;
    CT_0050e750(a, b, p);
    return p;
}

// @ 0x0050f180
struct C_0050f180 { void __thiscall ext(int, int, int, char); void __thiscall w(int a, int b, int c, int d); };
void C_0050f180::w(int a, int b, int c, int d) { char v; char u; ext(a, b, c, u); }

// @ 0x0050f1b0
struct C_0050f1b0 { void __thiscall ext(int, int, int, char); void __thiscall w(int a, int b, int c, int d); };
void C_0050f1b0::w(int a, int b, int c, int d) { char v; char u; ext(a, b, c, u); }

// @ 0x0050f1e0
struct C_0050f1e0 { void __thiscall ext(int, int, int, char); void __thiscall w(int a, int b, int c, int d); };
void C_0050f1e0::w(int a, int b, int c, int d) { char v; char u; ext(a, b, c, u); }

// @ 0x006980c0
extern "C" void* FUN_006980c0(EA::IO::IStream* a, unsigned* b) throw(...) { EA::IO::WriteUint32(a, b, 9, 0); return a; }

// @ 0x006980e0
extern "C" void* FUN_006980e0(EA::IO::IStream* a, unsigned* b) throw(...) { EA::IO::WriteUint32(a, b, 3, 0); return a; }

// @ 0x00698100
extern "C" void* FUN_00698100(EA::IO::IStream* a, unsigned* b) throw(...) { EA::IO::WriteUint32(a, b, 4, 0); return a; }

// @ 0x00698120
extern "C" void* FUN_00698120(EA::IO::IStream* a, int* b) throw(...) { EA::IO::ReadInt32(a, b, 9, 0); return a; }

// @ 0x00698140
extern "C" void* FUN_00698140(EA::IO::IStream* a, int* b) throw(...) { EA::IO::ReadInt32(a, b, 3, 0); return a; }

// @ 0x006bef60
struct Nb_006bef60 { Nb_006bef60* r; Nb_006bef60* l; Nb_006bef60* p; int c; };
struct T_006bef60 {
  char pre[4]; Nb_006bef60 anchor;
  void clear() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)anchor.p); }
};
struct O_006bef60 { char pad[8]; T_006bef60 t; void FUN_006bef60(); };
void O_006bef60::FUN_006bef60() { t.clear(); }

// @ 0x008413e0
struct cParser_s0084_13e0 { char pad[76]; EA::ArgScript::cExpression m; void ParseBool(); };
void cParser_s0084_13e0::ParseBool() {
  typedef void (EA::ArgScript::cExpression::*Fn)();
  (m.*(Fn)&EA::ArgScript::cExpression::ParseBool)();
}

// @ 0x008413f0
struct cParser_s0084_13f0 { char pad[76]; EA::ArgScript::cExpression m; void ParseFloat(); };
void cParser_s0084_13f0::ParseFloat() {
  typedef void (EA::ArgScript::cExpression::*Fn)();
  (m.*(Fn)&EA::ArgScript::cExpression::ParseReal)();
}

// @ 0x0086aa20
void FUN_0086d850();
extern "C" void FUN_0086aa20() throw(...) { FUN_0086d850(); }

// @ 0x0087fab0
struct PackText_0068d480 {
  unsigned short *b, *e, *c;
  void grow(unsigned n);
  void reserve(unsigned n) {
    n = mx(n, (unsigned)(e - b));
    if (n + 1 > (unsigned)(c - b)) grow(n + 1);
  }
  void f(unsigned short ch);
};
void PackText_0068d480::f(unsigned short ch) {
  if (e + 1 == c) {
    const unsigned prev = (unsigned)(e - b);
    const unsigned tot = prev + 1;
    const unsigned cap = (unsigned)(c - b) - 1;
    reserve(mx((unsigned)((cap > 8) ? cap * 2 : 8), tot));
  }
  *e++ = ch;
  *e = 0;
}

// @ 0x00884ed0
struct MessageDequeIter_s0088_4ed0 { MessageDequeIter v; void* moveForward(void* r, const MessageDequeIter* a, const MessageDequeIter* b, int u); };
void* MessageDequeIter_s0088_4ed0::moveForward(void* r, const MessageDequeIter* a, const MessageDequeIter* b, int u) { callee(r, *a, *b, v); return r; }

// @ 0x00884f40
Y __cdecl EXT_00884f40(Y, Y, Y);
struct T_00884f40 : Y { void __thiscall M(const Y* a, const Y* b, int c); };
void T_00884f40::M(const Y* a, const Y* b, int c) { EXT_00884f40(*a, *b, *this); }

// @ 0x008859d0
extern unsigned int g_016514ec;
extern "C" unsigned int FUN_008859d0() throw(...) { return g_016514ec; }

// @ 0x00890490
struct T_00890490 { unsigned a, b, c, d; T_00890490() { a = 0; b = 0; c = 0; d = 0; } };
struct Quad16; extern "C" Quad16* copy_705250(const Quad16* first, const Quad16* last, Quad16* result) throw(...);
namespace EA { namespace Text {
class RunInfoVector {   // defined in EATextLayout.cpp
public:
    void DoInsertValues(Typesetter::RunInfo* position, unsigned n, const Typesetter::RunInfo& value);  // 0x0088fe00
};
} }
struct V_00890490 { T_00890490* b; T_00890490* e; T_00890490* c; void FUN_00890490(unsigned n);
  void Fill(T_00890490* pos, unsigned n, const T_00890490& v) {
    reinterpret_cast<EA::Text::RunInfoVector*>(this)->DoInsertValues(
        reinterpret_cast<EA::Text::Typesetter::RunInfo*>(pos), n,
        reinterpret_cast<const EA::Text::Typesetter::RunInfo&>(v));
  } };
void V_00890490::FUN_00890490(unsigned n) {
  unsigned sz = (unsigned)(e - b);
  if (n > sz) { T_00890490 v; Fill(e, n - sz, v); }
  else { T_00890490* p = b + n; T_00890490* en = e; copy_705250((const Quad16*)en, (const Quad16*)en, (Quad16*)p); e -= (en - p); }
}

// @ 0x008d11f0
extern "C" void __cdecl tsi_NewCustomSizeMemhandler(void*, int) throw(...);
extern "C" void FUN_008d11f0(void* p) throw(...) { tsi_NewCustomSizeMemhandler(p, 0x1f5); }

// @ 0x008d3120
extern unsigned int g_01667a6c;
extern "C" unsigned int FUN_008d3120(unsigned int p) throw(...) { unsigned int o = g_01667a6c; g_01667a6c = p; return o; }

// @ 0x008da3a0
struct T008da3a0 { void* FUN_008da3a0(void* o, int a); void m2(void* o, int a, B); };
void* T008da3a0::FUN_008da3a0(void* o, int a) { m2(o, a, B()); return o; }

// @ 0x008daef0
void FUN_008daef0(u32* first, u32* last, SynthPred pr) {
    for (; 1 < last - first; --last) {
        u32 v = last[-1];
        last[-1] = *first;
        synth_adjust_heap(first, 0, (int)(last - first) - 1, 0, v, pr);
    }
}

// @ 0x008db390
struct Nb_008db390 { Nb_008db390* r; Nb_008db390* l; Nb_008db390* p; int c; };
struct T_008db390 {
  char pre[4]; Nb_008db390 anchor;
  void clear() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)anchor.p); }
};
struct O_008db390 { char pad[4]; T_008db390 t; void FUN_008db390(); };
void O_008db390::FUN_008db390() { t.clear(); }

// @ 0x008e3620
struct W008e3620 { int pad; P* b; P* e;
  void Ins(P* pos, const P& v);
  void FUN_008e3620(const P& v);
};
void W008e3620::FUN_008e3620(const P& v) { if (b < e) { new (b++) P(v); } else Ins(b, v); }

// @ 0x008e3f10
struct string16_s00d18860 {
  unsigned short *b, *e, *c;
  void grow(unsigned n);
  void reserve(unsigned n) {
    n = mx(n, (unsigned)(e - b));
    if (n + 1 > (unsigned)(c - b)) grow(n + 1);
  }
  void f(unsigned short ch);
};
void string16_s00d18860::f(unsigned short ch) {
  if (e + 1 == c) {
    const unsigned prev = (unsigned)(e - b);
    const unsigned tot = prev + 1;
    const unsigned cap = (unsigned)(c - b) - 1;
    reserve(mx((unsigned)((cap > 8) ? cap * 2 : 8), tot));
  }
  *e++ = ch;
  *e = 0;
}

namespace eastl {
struct WideFixedStr { void SetCapacity(unsigned n); };   // defined in SPGonzago/SPCastingManager.cpp
}

// @ 0x008e5d10
struct WideFixedStr {
  unsigned short *b, *e, *c;
  void grow(unsigned n) { reinterpret_cast<eastl::WideFixedStr*>(this)->SetCapacity(n); }
  void reserve(unsigned n) {
    n = mx(n, (unsigned)(e - b));
    if (n + 1 > (unsigned)(c - b)) grow(n + 1);
  }
  void f(unsigned short ch);
};
void WideFixedStr::f(unsigned short ch) {
  if (e + 1 == c) {
    const unsigned prev = (unsigned)(e - b);
    const unsigned tot = prev + 1;
    const unsigned cap = (unsigned)(c - b) - 1;
    reserve(mx((unsigned)((cap > 8) ? cap * 2 : 8), tot));
  }
  *e++ = ch;
  *e = 0;
}

// @ 0x008ebbe0
struct node_008ebbe0 { unsigned int pad[158]; node_008ebbe0* mpNext; };
struct TextStyleHashtable {
    unsigned int p0[7]; void* mpHead; unsigned int p1[1]; char* mpBegin; char* mpEnd; unsigned int p2; void* mpSkip;
    void DoFreeNodes(node_008ebbe0** p, size_t n);
};
void TextStyleHashtable::DoFreeNodes(node_008ebbe0** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_008ebbe0* pNode = p[i];
        while (pNode) {
            node_008ebbe0* pCur = pNode; pNode = pNode->mpNext;
            if (pCur != (node_008ebbe0*)mpSkip) {
                if ((char*)pCur >= mpBegin && (char*)pCur < mpEnd) { *(void**)pCur = mpHead; mpHead = pCur; }
                else operator delete[](pCur);
            }
        }
        p[i] = 0;
    }
}

// @ 0x008f2c10
#pragma pack(push, 1)
struct StyleState_s008f_2c10 { char pad0[0x374]; float fa; int fb; void SetHeight(float a0, int a1); };
#pragma pack(pop)
void StyleState_s008f_2c10::SetHeight(float a0, int a1) { fa = a0; fb = a1; }

// @ 0x00922930
extern unsigned int g_0166889c;
extern "C" unsigned int FUN_00922930() throw(...) { return g_0166889c; }

// @ 0x009250e0
extern char* g_01668e9c;
extern "C" unsigned FUN_009250e0() throw(...) { return *(unsigned*)(g_01668e9c + 16); }

// @ 0x009250f0
extern char* g_01668ea4;
extern "C" unsigned FUN_009250f0() throw(...) { return *(unsigned*)(g_01668ea4 + 16); }

// @ 0x00936410
extern "C" void* gpSharedLibraryRegistry;
extern "C" unsigned int FUN_00936410(unsigned int p) throw(...) { unsigned int o = reinterpret_cast<unsigned int>(gpSharedLibraryRegistry); gpSharedLibraryRegistry = reinterpret_cast<void*>(p); return o; }

// @ 0x0094cd50
extern unsigned int g_0166aa78;
extern "C" unsigned int FUN_0094cd50(unsigned int p) throw(...) { unsigned int o = g_0166aa78; g_0166aa78 = p; return o; }

// @ 0x0094ee60
extern char g_0154ec00;
void* FUN_0094ee60() { return &g_0154ec00; }

// @ 0x009512b0
extern unsigned int g_0166aab4;
extern "C" void FUN_009512b0(unsigned int p0) throw(...) { g_0166aab4 = p0; }

// @ 0x00957f40
extern EA::UTFWin::IWindowMgr* gUTFWinManager;
extern "C" unsigned int FUN_00957f40(unsigned int p) throw(...) { unsigned int o = reinterpret_cast<unsigned int>(gUTFWinManager); gUTFWinManager = reinterpret_cast<EA::UTFWin::IWindowMgr*>(p); return o; }

// @ 0x00962be0
extern ChildCacheTable sGetChildWindowCache;
extern "C" void FUN_00962be0() throw(...) { sGetChildWindowCache.Reset(); }

// @ 0x009755a0
struct RBNode;
struct RBTree_s0097_3dd0 {  // defined in UTFSpore_Win32/Grid.cpp
  RBNode* DoCopySubtree_40(const RBNode* src, RBNode* parent);  // 0x00973f80
  RBNode* DoCopySubtree_0c(const RBNode* src, RBNode* parent);  // 0x00974050
};
struct T_009755a0 {
  int pad; Anc2 a; unsigned size;
  __forceinline N* DoCopySubtree_40(N* n, Anc2* p) { return (N*)((RBTree_s0097_3dd0*)this)->DoCopySubtree_40((const RBNode*)n, (RBNode*)p); }
  T_009755a0(const T_009755a0& o);
};
T_009755a0::T_009755a0(const T_009755a0& o) : a() {
  a.right = (N*)&a; a.left = (N*)&a; a.parent = 0; *(unsigned char*)&a.color = 0; size = 0;
  if (o.a.parent) {
    a.parent = DoCopySubtree_40(o.a.parent, &a);
    a.right = Min(a.parent);
    a.left = Max(a.parent);
    size = o.size; }
}

// @ 0x00975610
struct T_00975610 {
  int pad; Anc2 a; unsigned size;
  __forceinline N* DoCopySubtree_40(N* n, Anc2* p) { return (N*)((RBTree_s0097_3dd0*)this)->DoCopySubtree_0c((const RBNode*)n, (RBNode*)p); }
  T_00975610(const T_00975610& o);
};
T_00975610::T_00975610(const T_00975610& o) : a() {
  a.right = (N*)&a; a.left = (N*)&a; a.parent = 0; *(unsigned char*)&a.color = 0; size = 0;
  if (o.a.parent) {
    a.parent = DoCopySubtree_40(o.a.parent, &a);
    a.right = Min(a.parent);
    a.left = Max(a.parent);
    size = o.size; }
}

// @ 0x00975d40
int* __fastcall FUN_00975d40(M* m, int, const int& k) {
  Node* n;
  { It it = m->find(k); n = it.n; }
  if (n == m->buckets[m->nb]) {
    VT v = { k, 0 };
    Z z; z.b = false;
    P3 r = m->insertz(v, z);
    return &r.it.n->val;
  }
  return &n->val;
}

// @ 0x00975da0
struct T00975da0 { void* FUN_00975da0(void* o, int a); void m2(void* o, int a, B); };
void* T00975da0::FUN_00975da0(void* o, int a) { m2(o, a, B()); return o; }

// @ 0x00975dd0
struct T00975dd0 { void* FUN_00975dd0(void* o, int a); void m2(void* o, int a, B); };
void* T00975dd0::FUN_00975dd0(void* o, int a) { m2(o, a, B()); return o; }

// @ 0x00976b60
struct T00976b60 { void* FUN_00976b60(void* o, int a); void m2(void* o, int a, B); };
void* T00976b60::FUN_00976b60(void* o, int a) { m2(o, a, B()); return o; }

// @ 0x00976b90
struct T00976b90 { void* FUN_00976b90(void* o, int a); void m2(void* o, int a, B); };
void* T00976b90::FUN_00976b90(void* o, int a) { m2(o, a, B()); return o; }

// @ 0x0097eeb0
#pragma pack(push, 1)
struct Obj_s0097_eeb0 { char pad[0x34]; float field; float m_0097eeb0(); };
#pragma pack(pop)
float Obj_s0097_eeb0::m_0097eeb0() { return field; }

// @ 0x00989650
extern CharFilterHookFn g_charFilterHook;
extern "C" void FUN_00989650(unsigned int p0) throw(...) { g_charFilterHook = reinterpret_cast<CharFilterHookFn>(p0); }

// @ 0x009970e0
struct E_009970e0 { unsigned a, b; };
struct V_009970e0 {
  E_009970e0 *f_, *l_, *c_;
  E_009970e0* ins(E_009970e0* pos, const E_009970e0& v);
};
E_009970e0* V_009970e0::ins(E_009970e0* pos, const E_009970e0& v) {
  int off = pos - f_;
  if (pos == l_ && l_ != c_) { E_009970e0* p = l_; l_ = p + 1; ::new((void*)p) E_009970e0(v); }
  else ((EA::UTFWinExtras::cXHTMLFrameSet::FrameMapVector*)this)->DoInsertValue(
       (EA::UTFWinExtras::cXHTMLFrameSet::FrameMapEntry*)pos,
       (EA::UTFWinExtras::cXHTMLFrameSet::FrameMapEntry*)&v);
  return f_ + off;
}

// @ 0x00999780
extern unsigned int g_0166b224;
extern "C" unsigned int FUN_00999780(unsigned int p) throw(...) { unsigned int o = g_0166b224; g_0166b224 = p; return o; }

struct SpVec { void insert_n(void** position, unsigned n, void** value); };   // defined in StringTableXml.cpp

// @ 0x00999fb0
struct V_00999fb0 { unsigned* b; unsigned* e; unsigned* c;
 void fill(unsigned* pos, unsigned n, const unsigned& v) {
   reinterpret_cast<SpVec*>(this)->insert_n(reinterpret_cast<void**>(pos), n,
                                            reinterpret_cast<void**>(const_cast<unsigned*>(&v)));
 }
 void FUN_00999fb0(unsigned n); };
void V_00999fb0::FUN_00999fb0(unsigned n) {
  unsigned sz = (unsigned)(e - b);
  if (n > sz) { unsigned v = 0; fill(e, n - sz, v); }
  else { unsigned* f = b + n; unsigned* l = e; memcpy(f, l, (char*)e - (char*)l); e -= (l - f); }
}

// Globals this file owns
unsigned int g_016514ec;   // 0x016514ec
unsigned int g_0166889c;   // 0x0166889c
char* g_01668e9c;   // 0x01668e9c
char* g_01668ea4;   // 0x01668ea4
unsigned int g_0166b224;   // 0x0166b224
