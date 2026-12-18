// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <string.h>
struct UIThing {  // defined in SPGonzago/SPUIGlobalUI.cpp
    void FUN_00e02e80();  // 0x00e02e80
};
typedef unsigned int size_t;

void EASTL_allocator_deallocate(void* p);

void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);

struct W4 { float x, y, z, w; };

struct Pool { bool Refill(int, int); };

struct RefObj {
    virtual int v0() = 0;
    virtual int v1() = 0;
    virtual int v2() = 0;
    virtual int v3() = 0;
    virtual int v4() = 0;
    virtual int v5() = 0;
    virtual int v6() = 0;
    virtual int v7() = 0;
    virtual int v8() = 0;
    virtual int v9() = 0;
    virtual int v10() = 0;
    virtual int v11() = 0;
    virtual int v12() = 0;
    virtual int v13() = 0;
    virtual int v14() = 0;
    virtual int v15() = 0;
    virtual int v16() = 0;
    virtual int v17() = 0;
    virtual int v18() = 0;
    virtual int v19() = 0;
    virtual int v20() = 0;
    virtual int v21() = 0;
    virtual int v22() = 0;
    virtual int v23() = 0;
    virtual int v24() = 0;
    virtual int v25() = 0;
    virtual int v26() = 0;
    virtual int v27() = 0;
    virtual int v28() = 0;
    virtual int v29() = 0;
    virtual int v30() = 0;
    virtual int v31() = 0;
    virtual int v32() = 0;
    virtual int v33() = 0;
    virtual int v34() = 0;
    virtual int v35() = 0;
    virtual int v36() = 0;
    virtual int v37() = 0;
    virtual int v38() = 0;
    virtual int v39() = 0;
    virtual int v40() = 0;
    virtual int v41() = 0;
    virtual int v42() = 0;
    virtual int v43() = 0;
    virtual int v44() = 0;
    virtual int v45() = 0;
    virtual int v46() = 0;
    virtual int v47() = 0;
    virtual int v48() = 0;
    virtual int v49() = 0;
    virtual int v50() = 0;
    virtual int v51() = 0;
    virtual int v52() = 0;
    virtual int v53() = 0;
    virtual int v54() = 0;
    virtual int v55() = 0;
    virtual int v56() = 0;
    virtual int v57() = 0;
    virtual int v58() = 0;
    virtual int v59() = 0;
    virtual int v60() = 0;
    virtual int v61() = 0;
    virtual int v62() = 0;
    virtual int v63() = 0;
};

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
struct PairVector_s0056_a0e0 { char d[12]; char al; void* AllocCopy(int n, unsigned a, unsigned b); };
void* PairVector_s0056_a0e0::AllocCopy(int n, unsigned a, unsigned b) {
    char pad[40];
    void* p = n ? AL_0056a0e0(&al, n << 3, 4, 0) : 0;
    CT_0056a0e0(a, b, p);
    return p;
}

// @ 0x005941f0
struct node_005941f0 { unsigned int pad[4]; node_005941f0* mpNext; };
struct pool_005941f0 {
    unsigned int p0[7]; void* mpHead; unsigned int p1[1]; char* mpBegin; char* mpEnd; unsigned int p2; void* mpSkip;
    void FUN_005941f0(node_005941f0** p, size_t n);
};
void pool_005941f0::FUN_005941f0(node_005941f0** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_005941f0* pNode = p[i];
        while (pNode) {
            node_005941f0* pCur = pNode; pNode = pNode->mpNext;
            if (pCur != (node_005941f0*)mpSkip) {
                if ((char*)pCur >= mpBegin && (char*)pCur < mpEnd) { *(void**)pCur = mpHead; mpHead = pCur; }
                else EASTL_allocator_deallocate(pCur);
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
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
}

// @ 0x005a4150
struct T_005a4150 { T_005a4150(void*); char d[236]; };
namespace SP { void* CreateSwatchCamera(void* a) { return new("n", 0, 0u, (const char*)0, 0) T_005a4150(a); } }
namespace SP { void* CreateSwatchCamera() { return CreateSwatchCamera((void*)0); } }

// @ 0x005c3dc0
struct V_005c3dc0 { virtual void v0(); virtual void f(); };
struct E_005c3dc0 { V_005c3dc0* p; int pad[1]; };
struct C_005c3dc0 { E_005c3dc0* b; E_005c3dc0* e; void Run(); };
void C_005c3dc0::Run() {
 E_005c3dc0* last = e;
 for (E_005c3dc0* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
}

// @ 0x005d6fc0
struct URLString_s005d_6fc0 { void appendCStr(const wchar_t* s); void G(const wchar_t*, const wchar_t*); };
void URLString_s005d_6fc0::appendCStr(const wchar_t* s) {
  const wchar_t* e = s; while (*e) ++e;
  G(s, s + (e - s)); }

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
struct S0060d990 { char pad[16]; unsigned short a, b; void callee(void*); S0060d990* f(void* p); };
S0060d990* S0060d990::f(void* p) { b = 9; a = 2; callee(p); return this; }

// @ 0x006158b0
extern Pool g_015f53e4;
extern void** g_015f53f4;
extern "C" void** FUN_006158b0() throw(...) {
  do {
    void** p = g_015f53f4;
    if (p) { g_015f53f4 = (void**)*p; return p; }
  } while (g_015f53e4.Refill(0, 0));
  return 0;
}

// @ 0x00615bd0
#pragma pack(push, 1)
struct RetailHTTPRequest_s0061_5bd0 { char pad[0xd8c]; RefObj* field; void SetRequestBodyStream(RefObj* q); };
#pragma pack(pop)
void RetailHTTPRequest_s0061_5bd0::SetRequestBodyStream(RefObj* q) {
    RefObj* old = field;
    if (q != old) { if (q) q->v1(); field = q; if (old) old->v2(); }
}

// @ 0x00615c10
#pragma pack(push, 1)
struct RetailHTTPRequest_s0061_5c10 { char pad[0xd90]; RefObj* field; void SetResponseBodyStream(RefObj* q); };
#pragma pack(pop)
void RetailHTTPRequest_s0061_5c10::SetResponseBodyStream(RefObj* q) {
    RefObj* old = field;
    if (q != old) { if (q) q->v1(); field = q; if (old) old->v2(); }
}

// @ 0x0061df30
extern unsigned int g_015f5628;
extern "C" void FUN_0061df30(unsigned int p0) throw(...) { g_015f5628 = p0; }

// @ 0x00621c70
extern unsigned int g_015f5f9c;
extern "C" unsigned int FUN_00621c70() throw(...) { return g_015f5f9c; }

// @ 0x00621ea0
struct I_00621ea0 { virtual void v0();  virtual void Release(); };
struct E_00621ea0 { int pad[1]; I_00621ea0* p;  };
struct C_00621ea0 { E_00621ea0* b; E_00621ea0* e; void Run(); };
void C_00621ea0::Run() {
 E_00621ea0* last = e;
 for (E_00621ea0* i = b; i < last; ++i) { I_00621ea0* q = i->p; if (q) q->Release(); }
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
}

// @ 0x00622f00
struct ControlDrawable;
namespace eastl {
struct vector_s0062_1830 {
  int a; int b;
  ControlDrawable* erase(ControlDrawable* first, ControlDrawable* last);
};
}
struct cEditorBakeQueue_s0062_2f00 { unsigned pad[2]; eastl::vector_s0062_1830 s; void Shutdown(); };
void cEditorBakeQueue_s0062_2f00::Shutdown() { eastl::vector_s0062_1830& v = s; v.erase((ControlDrawable*)v.a, (ControlDrawable*)v.b); }

// @ 0x00628960
class cAnimatingCreature_s0063_7f80;
namespace SP {
struct cSPPlayModeSubModeAction_s0063_7f80 { void SetWalkAnimation(::cAnimatingCreature_s0063_7f80*, unsigned int); };
}
struct M_00628960_006388e0 { void FUN_006388e0(); };
struct PlayMode_s0062_8960 { char pad[216]; SP::cSPPlayModeSubModeAction_s0063_7f80 m; void FUN_00628960(::cAnimatingCreature_s0063_7f80*, unsigned int); };
void PlayMode_s0062_8960::FUN_00628960(::cAnimatingCreature_s0063_7f80* c, unsigned int id) { m.SetWalkAnimation(c, id); }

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
struct cMovieUI_s0063_4b00 { char pad[16]; M_00634b00_006288c0* p; void FUN_00634b00(); };
void cMovieUI_s0063_4b00::FUN_00634b00() { p->FUN_006288c0(); }

// @ 0x00653470
void ext_00653470(char*, char*, P4);
extern "C" void FUN_00653470(char* f, char* l, P4 x) throw(...) {
  while (((l - f) & -32) > 32) { ext_00653470(f, l, x); l -= 32; }
}

// @ 0x00662b00
#pragma pack(push, 1)
struct FeedNotify_s0066_2b00 { char pad[0x4c]; RefObj* field; void FUN_00662b00(RefObj* q); };
#pragma pack(pop)
void FeedNotify_s0066_2b00::FUN_00662b00(RefObj* q) {
    RefObj* old = field;
    if (q != old) { if (q) q->v2(); field = q; if (old) old->v3(); }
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
struct FeedItem_s0066_7690 { char pad[0xc3]; bool field; void Ext(); void FUN_00667690(bool a0); };
#pragma pack(pop)
void FeedItem_s0066_7690::FUN_00667690(bool a0) { field = a0; Ext(); }

// @ 0x00671ba0
struct T00671ba0 { short pad[8]; unsigned short a, b; void Init(int); T00671ba0* FUN_00671ba0(int x); };
T00671ba0* T00671ba0::FUN_00671ba0(int x) { a = 0; b = 0; Init(x); return this; }

// @ 0x00672750
extern const char s_00672750[]; extern const char n_00672750[];
struct S_00672750 {
  wchar_t *b, *e, *c; unsigned x; wchar_t* h;
  S_00672750& f(const wchar_t* pb, const wchar_t* pe);
};
S_00672750& S_00672750::f(const wchar_t* pb, const wchar_t* pe) {
  if (pb != pe) {
    const unsigned old = (unsigned)(e - b);
    const int n = (int)(pe - pb);
    const unsigned cap = (unsigned)(c - b) - 1;
    if (old + n > cap) {
      const unsigned len = old + n;
      unsigned nc = cap > 8 ? cap * 2 : 8u;
      nc = mx(nc, len);
      ++nc;
      wchar_t* nb = (wchar_t*)::operator new[](nc * 2, n_00672750, 0, 0, s_00672750, 0xd1);
      wchar_t* ne;
      ne = cp(b, e, nb);
      ne = cp(pb, pe, ne);
      *ne = 0;
      if ((int)((char*)c - (char*)b & ~1u) > 2 && b && b != h) EASTL_allocator_deallocate(b);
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
struct Panel_s00ed_4b60 { char pad[68]; M_00ed4b60_00e02e80* p; void FUN_00ed4b60(); };
void Panel_s00ed_4b60::FUN_00ed4b60() { ((::UIThing*)p)->FUN_00e02e80(); }

// @ 0x00ef4470
struct M_00ef4470_006b55c0 { void FUN_006b55c0(); };
struct FeedList_s00ef_4470 { char pad[28]; M_00ef4470_006b55c0 m; void FUN_00ef4470(); };
void FeedList_s00ef_4470::FUN_00ef4470() { m.FUN_006b55c0(); }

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
void FUN_00f07c90();
void FUN_00f084a0() { FUN_00f07c90(); }
