// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <string.h>
#include "EA/IO/IStream.h"
#include "EA/Variant.h"
namespace EA { namespace Allocator { struct CoreBlock_s0092_6410; }}
struct UIThing {  // defined in SPGonzago/SPUIGlobalUI.cpp
    void OnClick2();  // 0x00e02e80
};
typedef unsigned int size_t;


void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);

struct W4 { float x, y, z, w; };

namespace EA { namespace Allocator { struct FixedAllocatorBase_s0092_6410 { bool AddCore(EA::Allocator::CoreBlock_s0092_6410 *, unsigned int); }; }} using ::EA::Allocator::FixedAllocatorBase_s0092_6410;


struct P4 { int v; };

struct O { virtual void AddRef(); virtual void Release(); };

struct P { O* p; P(const P& o):p(o.p){ if(p) p->AddRef(); } ~P(){ if(p) p->Release(); } };

struct C { int x; };

void adj(P* f, int i, int n, int j, P v, C c);

void* __cdecl operator new[](unsigned, const char*, int, unsigned, const char*, int);

inline wchar_t* cp(const wchar_t* f, const wchar_t* l, wchar_t* d){ memcpy(d,f,(l-f)*2); return d+(l-f);}

template<class T> inline const T& mx(const T& a, const T& b){ return (a<b)?b:a; }

inline void* operator new(unsigned, void* p) { return p; }

struct WStr { void assign(const wchar_t* b, const wchar_t* e); };

// @ 0x0056a0e0
void* AL_0056a0e0(void* a, unsigned n, unsigned al, unsigned fl);
void CT_0056a0e0(unsigned a, unsigned b, void* p);
struct IntPairVector_s00568d10 { char d[12]; char al; void* AllocCopy(int n, unsigned a, unsigned b); };
void* IntPairVector_s00568d10::AllocCopy(int n, unsigned a, unsigned b) {
    char pad[40];
    void* p = n ? AL_0056a0e0(&al, n << 3, 4, 0) : 0;
    CT_0056a0e0(a, b, p);
    return p;
}

// @ 0x005941f0
struct node_005941f0 { unsigned int pad[4]; node_005941f0* mpNext; };
struct C_005941f0 {
    unsigned int p0[7]; void* mpHead; unsigned int p1[1]; char* mpBegin; char* mpEnd; unsigned int p2; void* mpSkip;
    void FUN_005941f0(node_005941f0** p, size_t n);
};
void C_005941f0::FUN_005941f0(node_005941f0** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_005941f0* pNode = p[i];
        while (pNode) {
            node_005941f0* pCur = pNode; pNode = pNode->mpNext;
            if (pCur != (node_005941f0*)mpSkip) {
                if ((char*)pCur >= mpBegin && (char*)pCur < mpEnd) { *(void**)pCur = mpHead; mpHead = pCur; }
                else operator delete[](pCur);
            }
        }
        p[i] = 0;
    }
}

// @ 0x0059a180
extern char vt_0059a180[];
struct Obj0059a180 { void* vp; Obj0059a180* init(); };
Obj0059a180* Obj0059a180::init() { vp = vt_0059a180; return this; }

// @ 0x0059ee80
struct E_0059ee80 { virtual ~E_0059ee80(); int pad[5]; };
struct C_0059ee80 { E_0059ee80* b; E_0059ee80* e; void Run(); };
void C_0059ee80::Run() {
 E_0059ee80* last = e;
 for (E_0059ee80* i = b; i < last; ++i) i->~E_0059ee80();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x005a4150
struct cPropertyList_s005a2600;
struct Cam { Cam(cPropertyList_s005a2600*); char d[236]; };   // 0x005a3220, SPGonzago/SPCinematicManager.cpp
namespace SP { void* CreateSwatchCamera(void* a) { return new("App", 0, 0u, (const char*)0, 0) Cam(static_cast<cPropertyList_s005a2600*>(a)); } }
namespace SP { void* CreateSwatchCamera() { return CreateSwatchCamera((void*)0); } }

// @ 0x005c3dc0
struct V_005c3dc0 { virtual void v0(); virtual void f(); };
struct E_005c3dc0 { V_005c3dc0* p; int pad[1]; };
struct C_005c3dc0 { E_005c3dc0* b; E_005c3dc0* e; void Run(); };
void C_005c3dc0::Run() {
 E_005c3dc0* last = e;
 for (E_005c3dc0* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x005d6fc0
struct Str16 {
  wchar_t *b, *e, *c; unsigned x; wchar_t* h;
  __declspec(noinline) Str16& f(const wchar_t* pb, const wchar_t* pe);
};
struct string16_s00d18860 { void appendCStr(const wchar_t* s); };
void string16_s00d18860::appendCStr(const wchar_t* s) {
  const wchar_t* e = s; while (*e) ++e;
  reinterpret_cast<Str16*>(this)->f(s, s + (e - s)); }

// @ 0x005e1f80
#pragma pack(push, 1)
struct cSPEditorVerbIcon_s005e_1f80 { char pad[0x180]; float field; float FUN_005e1f80(); };
#pragma pack(pop)
float cSPEditorVerbIcon_s005e_1f80::FUN_005e1f80() { return field; }

// @ 0x005e2890
struct cSPEditorVerbIcon_s005e_2890 { char pad[0x88]; float a, b, c, d; W4 FUN_005e2890(); };
W4 cSPEditorVerbIcon_s005e_2890::FUN_005e2890() { W4 r = {a, b, c, d}; return r; }

// @ 0x005f7920
extern unsigned int g_015f1f38;
extern "C" unsigned int FUN_005f7920(unsigned int p) throw(...) { unsigned int o = g_015f1f38; g_015f1f38 = p; return o; }

// @ 0x0060a710
extern char g_013fb1d4;
namespace SP { namespace Pollen {
struct CookieHandler_s0060_a720 { virtual char const* GetName(); };
char const* CookieHandler_s0060_a720::GetName() { return &g_013fb1d4; }
} }

// @ 0x0060ceb0
struct M_0060ceb0_00c2e4e0 { void FUN_00c2e4e0(); };
struct cEditorPlayModeMgr_s0060_ceb0 { char pad[92]; M_0060ceb0_00c2e4e0* p; void Update(); };
void cEditorPlayModeMgr_s0060_ceb0::Update() { if (p) p->FUN_00c2e4e0(); }

// @ 0x0060d990
struct VariantOps { char pad[16]; unsigned short a, b; VariantOps* f(void* p); };
VariantOps* VariantOps::f(void* p) { b = 9; a = 2; reinterpret_cast<EA::Variant*>(this)->operator=(*static_cast<const EA::Variant*>(p)); return this; }

// @ 0x006158b0
extern FixedAllocatorBase_s0092_6410 g_015f53e4;
extern void** g_015f53f4;
extern "C" void** FUN_006158b0() throw(...) {
  do {
    void** p = g_015f53f4;
    if (p) { g_015f53f4 = (void**)*p; return p; }
  } while (g_015f53e4.AddCore(0, 0));
  return 0;
}

// @ 0x00615bd0
#pragma pack(push, 1)
struct RetailHTTPRequest { char pad[0xd8c]; EA::IO::IStream* field; void SetRequestBodyStream(EA::IO::IStream* q); };
#pragma pack(pop)
void RetailHTTPRequest::SetRequestBodyStream(EA::IO::IStream* q) {
    EA::IO::IStream* old = field;
    if (q != old) { if (q) q->AddRef(); field = q; if (old) old->Release(); }
}

// @ 0x00615c10
#pragma pack(push, 1)
struct RetailHTTPRequest_s0061_5c10 { char pad[0xd90]; EA::IO::IStream* field; void SetResponseBodyStream(EA::IO::IStream* q); };
#pragma pack(pop)
void RetailHTTPRequest_s0061_5c10::SetResponseBodyStream(EA::IO::IStream* q) {
    EA::IO::IStream* old = field;
    if (q != old) { if (q) q->AddRef(); field = q; if (old) old->Release(); }
}

// @ 0x0061df30
extern unsigned int g_015f5628;
extern "C" void FUN_0061df30(unsigned int p0) throw(...) { g_015f5628 = p0; }

// @ 0x00621c70
extern void* gAppearance1520f9c;   // 0x015f5f9c, SPEditors/_at_00620000.cpp
extern "C" unsigned int FUN_00621c70() throw(...) { return reinterpret_cast<unsigned int>(gAppearance1520f9c); }

// @ 0x00621ea0
struct I_00621ea0 { virtual void v0();  virtual void Release(); };
struct E_00621ea0 { int pad[1]; I_00621ea0* p;  };
struct C_00621ea0 { E_00621ea0* b; E_00621ea0* e; void Run(); };
void C_00621ea0::Run() {
 E_00621ea0* last = e;
 for (E_00621ea0* i = b; i < last; ++i) { I_00621ea0* q = i->p; if (q) q->Release(); }
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x00622f00
struct ControlDrawable;
namespace eastl {
struct FmEntryVec {
  int a; int b;
  ControlDrawable* erase(ControlDrawable* first, ControlDrawable* last);
};
}
struct cEditorBakeQueue { unsigned pad[2]; eastl::FmEntryVec s; void Shutdown(); };
void cEditorBakeQueue::Shutdown() { eastl::FmEntryVec& v = s; v.erase((ControlDrawable*)v.a, (ControlDrawable*)v.b); }

// @ 0x00628960
class cAnimatingCreature_s0063_7f80;
namespace SP {
struct cSPPlayModeSubModeAction_s0063_7f80 { void SetWalkAnimation(::cAnimatingCreature_s0063_7f80*, unsigned int); };
}
struct M_00628960_006388e0 { void FUN_006388e0(); };
struct PlayMode { char pad[216]; SP::cSPPlayModeSubModeAction_s0063_7f80 m; void FUN_00628960(::cAnimatingCreature_s0063_7f80*, unsigned int); };
void PlayMode::FUN_00628960(::cAnimatingCreature_s0063_7f80* c, unsigned int id) { m.SetWalkAnimation(c, id); }

// @ 0x00633430
struct cSPPlayModePhotoBrowser_s0063_2780 { bool LoadPhotoThumb(unsigned int); };
struct cSPPlayModePhotoBrowser_s0063_3430 { char pad[28]; int f; void FUN_00633430(); };
void cSPPlayModePhotoBrowser_s0063_3430::FUN_00633430() { cSPPlayModePhotoBrowser_s0063_2780& v = *(cSPPlayModePhotoBrowser_s0063_2780*)this; v.LoadPhotoThumb(f); }

// @ 0x00634af0
struct M_00634af0_00628920 { void FUN_00628920(); };
struct cSPPlayModeUI_s0063_4af0 { char pad[16]; M_00634af0_00628920* p; void FUN_00634af0(); };
void cSPPlayModeUI_s0063_4af0::FUN_00634af0() { p->FUN_00628920(); }

// @ 0x00634b00
struct M_00634b00_006288c0 { void FUN_006288c0(); };
struct cMovieUI { char pad[16]; M_00634b00_006288c0* p; void FUN_00634b00(); };
void cMovieUI::FUN_00634b00() { p->FUN_006288c0(); }

// @ 0x00653470
void ext_00653470(char*, char*, P4);
extern "C" void FUN_00653470(char* f, char* l, P4 x) throw(...) {
  while (((l - f) & -32) > 32) { ext_00653470(f, l, x); l -= 32; }
}

// @ 0x00662b00
#pragma pack(push, 1)
struct FeedNotify { char pad[0x4c]; EA::IO::IStream* field; void FUN_00662b00(EA::IO::IStream* q); };
#pragma pack(pop)
void FeedNotify::FUN_00662b00(EA::IO::IStream* q) {
    EA::IO::IStream* old = field;
    if (q != old) { if (q) q->Release(); field = q; if (old) old->GetType(); }
}

// @ 0x00665000
void FUN_00665000(P* first, P* last, C comp) {
  int len = last - first;
  if (len >= 2) {
    int parent = ((len - 2) >> 1) + 1;
    do {
      --parent;
      adj(first, parent, len, parent, first[parent], comp);
    } while (parent != 0);
  }
}

// @ 0x00665050
void ext_00665050(char*, char*, P4);
void FUN_00665050(char* f, char* l, P4 x) {
  while (((l - f) & -4) > 4) { ext_00665050(f, l, x); l -= 4; }
}

// @ 0x00667690
#pragma pack(push, 1)
struct FeedItem { char pad[0xc3]; bool field; void Ext(); void FUN_00667690(bool a0); };
#pragma pack(pop)
void FeedItem::FUN_00667690(bool a0) { field = a0; Ext(); }

// @ 0x00671ba0
struct T00671ba0 { short pad[8]; unsigned short a, b; T00671ba0* FUN_00671ba0(int x); };
T00671ba0* T00671ba0::FUN_00671ba0(int x) { a = 0; b = 0; reinterpret_cast<EA::Variant*>(this)->operator=<unsigned int>(*reinterpret_cast<const unsigned int*>(x)); return this; }

// @ 0x00672750
extern "C" const char kEastlAllocFile[]; extern "C" char const kEditorAllocName[];
Str16& Str16::f(const wchar_t* pb, const wchar_t* pe) {
  if (pb != pe) {
    const unsigned old = (unsigned)(e - b);
    const int n = (int)(pe - pb);
    const unsigned cap = (unsigned)(c - b) - 1;
    if (old + n > cap) {
      const unsigned len = old + n;
      unsigned nc = cap > 8 ? cap * 2 : 8u;
      nc = mx(nc, len);
      ++nc;
      wchar_t* nb = (wchar_t*)::operator new[](nc * 2, kEditorAllocName, 0, 0, kEastlAllocFile, 0xd1);
      wchar_t* ne;
      ne = cp(b, e, nb);
      ne = cp(pb, pe, ne);
      *ne = 0;
      if ((int)((char*)c - (char*)b & ~1u) > 2 && b && b != h) operator delete[](b);
      b = nb; e = ne; c = nb + nc;
    } else {
      const wchar_t* p1 = pb + 1;
      cp(p1, pe, e + 1);
      e[n] = 0;
      *e = *pb;
      e += n;
    }
  }
  return *this;
}

// @ 0x00678ff0
struct URLString_s0067_8ff0 { void assignCStr(const wchar_t* s); void G(const wchar_t*, const wchar_t*); };
void URLString_s0067_8ff0::assignCStr(const wchar_t* s) {
  const wchar_t* e = s; while (*e) ++e;
  G(s, s + (e - s)); }

// @ 0x00ed4b60
struct M_00ed4b60_00e02e80 { };
struct Panel { char pad[68]; M_00ed4b60_00e02e80* p; void FUN_00ed4b60(); };
void Panel::FUN_00ed4b60() { ((::UIThing*)p)->OnClick2(); }

// @ 0x00ef4470
struct M_00ef4470_006b55c0 { void FUN_006b55c0(); };
struct FeedList { char pad[28]; M_00ef4470_006b55c0 m; void FUN_00ef4470(); };
void FeedList::FUN_00ef4470() { m.FUN_006b55c0(); }

// @ 0x00ef5da0
struct cSPEditorVerbIconTray_s00ef_5da0 { char pad[104]; WStr s; void SetCaption(const wchar_t* p); };
void cSPEditorVerbIconTray_s00ef_5da0::SetCaption(const wchar_t* p) { const wchar_t* e = p; while (*e) ++e; s.assign(p, p + (e - p)); }

// @ 0x00efc510
extern char* g_016c7b88;
extern "C" unsigned FUN_00efc510() throw(...) { return *(unsigned*)(g_016c7b88 + 104); }

// @ 0x00efe5a0
extern char* g_016c7b88;
extern "C" unsigned FUN_00efe5a0() throw(...) { return *(unsigned*)(g_016c7b88 + 4); }

// @ 0x00f084a0
extern "C" void FUN_00f07c90();
void FUN_00f084a0() { FUN_00f07c90(); }

// Globals this file owns
unsigned int g_015f1f38;   // 0x015f1f38
FixedAllocatorBase_s0092_6410 g_015f53e4;   // 0x015f53e4
void** g_015f53f4;   // 0x015f53f4
unsigned int g_015f5628;   // 0x015f5628
