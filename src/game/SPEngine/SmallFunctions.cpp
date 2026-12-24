// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include <string.h>
struct IntVec {  // defined in SPEngine/SPGraphicsMorphModel.cpp
    void Insert(int*, unsigned int, int*);  // 0x00758680
};
struct false_type {};

template <class T> struct is_integral : public false_type {};

typedef unsigned int size_t;


struct S {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual bool v9(void* a, S** b);
  int f4; int f8; int fc; unsigned short flags; unsigned short type;
};

struct V3_ { int a, b, c; };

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
};

void* operator new(size_t, const char*, int, unsigned, const char*, int);

void operator delete(void*, const char*, int, unsigned, const char*, int);

extern "C" long __cdecl _InterlockedIncrement(long volatile*);

inline void* operator new(unsigned, void* p) { return p; }
inline void operator delete(void*, void*) {}
struct RC { virtual void AddRef(); };

struct P { RC* p; P(const P& o) : p(o.p) { if (p) p->AddRef(); } };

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

struct V4_ { int a, b, c, d; };

// @ 0x004b62a0
struct Al_004b62a0 { int nm; void* pool; Al_004b62a0(void* p) { pool = p; } Al_004b62a0(const Al_004b62a0& o) { pool = o.pool; } };
struct VB_004b62a0 { int* b; int* e; int* c; Al_004b62a0 al; int pad; VB_004b62a0(const Al_004b62a0& a) : b(0), e(0), c(0), al(a) {}
  int* begin() const { return b; } int* end() const { return e; }
  void DoAssign(int* f, int* l, false_type);
  void Assign(int* f, int* l) { false_type unused; DoAssign(f, l, is_integral<int*>()); } };
struct PaintFixedVector : VB_004b62a0 { char buf[256]; PaintFixedVector(const PaintFixedVector& o); };
PaintFixedVector::PaintFixedVector(const PaintFixedVector& o) : VB_004b62a0(Al_004b62a0(buf)) { e = (int*)buf; b = e; c = (int*)((char*)b + 256);
  Assign(o.begin(), o.end()); }

// @ 0x0067cb90
struct FactoryRegistry;
extern unsigned int g_015fcc48;
void __cdecl SetFactoryRegistry2(FactoryRegistry* p0) { g_015fcc48 = (unsigned int)p0; }

// @ 0x0067cc00
struct IAudioSystem;
extern unsigned int g_015fcc64;
void __cdecl SetAudioGlobal(IAudioSystem* p0) { g_015fcc64 = (unsigned int)p0; }

// @ 0x0067cc10
struct IMovie;
extern unsigned int g_015fcc68;
void __cdecl SetMovieGlobal(IMovie* p0) { g_015fcc68 = (unsigned int)p0; }

// @ 0x0067cc60
extern unsigned int g_015fcc80;
extern "C" void FUN_0067cc60(unsigned int p0) throw(...) { g_015fcc80 = p0; }

// @ 0x0067dce0
extern unsigned int g_015fd898;
extern "C" unsigned int SP_InputManager() throw(...) { return g_015fd898; }

// @ 0x0067de10
extern unsigned int g_015fd8e0;
extern "C" unsigned int SP_MovieSystem() throw(...) { return g_015fd8e0; }

// @ 0x0067de70
extern unsigned int g_015fd908;
extern "C" unsigned int GetAsyncMgrRaw() throw(...) { return g_015fd908; }

// @ 0x0067df00
extern unsigned int g_015fd8b0;
void __cdecl RegisterAppObj(int p0) { g_015fd8b0 = (unsigned int)p0; }

// @ 0x0067df30
extern unsigned int g_015fd8b4;
void __cdecl RegisterAppStateMgr(int p0) { g_015fd8b4 = (unsigned int)p0; }

// @ 0x0067e090
extern unsigned int g_015fd908;
extern "C" void FUN_0067e090(unsigned int p0) throw(...) { g_015fd908 = p0; }

// @ 0x0068fb70
struct node_0068fb70 { unsigned int pad[1]; node_0068fb70* mpNext; };
struct EaTable {
    unsigned int p0[7]; void* mpHead; unsigned int p1[1]; char* mpBegin; char* mpEnd; unsigned int p2; void* mpSkip;
    void FreeProfBuckets(void* first, size_t n);
};
void EaTable::FreeProfBuckets(void* first, size_t n) {
    node_0068fb70** p = (node_0068fb70**)first;
    for (size_t i = 0; i < n; ++i) {
        node_0068fb70* pNode = p[i];
        while (pNode) {
            node_0068fb70* pCur = pNode; pNode = pNode->mpNext;
            if (pCur != (node_0068fb70*)mpSkip) {
                if ((char*)pCur >= mpBegin && (char*)pCur < mpEnd) { *(void**)pCur = mpHead; mpHead = pCur; }
                else operator delete[](pCur);
            }
        }
        p[i] = 0;
    }
}

// @ 0x00692ea0
struct V_00692ea0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual bool v();};
struct C3_s0069_2ea0 { unsigned pad[2]; V_00692ea0* p; int FUN_00692ea0(); };
int C3_s0069_2ea0::FUN_00692ea0() { V_00692ea0* q = p; if (q && q->v()) return 1; return 0; }

// @ 0x00697b20
#pragma pack(push, 1)
struct LocalInputState { char pad0[0x2c]; float fa; float fb; void OnMouseWheel(float a0, float a1, float a2); };
#pragma pack(pop)
void LocalInputState::OnMouseWheel(float a0, float a1, float a2) { fa = a0; fb = a1; }

// @ 0x006a0760
extern "C" bool FUN_006a0760(S* p, void* a, int* o1, S** o2) throw(...) {
  if (p && p->v9(a, &p) && p->type == 1 && (p->flags & 0x10)) {
    *o1 = (p->flags & 0x30) ? p->f8 : 1;
    *o2 = (p->flags & 0x30) ? *(S**)p : (p->type ? p : 0);
    return true;
  }
  return false;
}

// @ 0x006a0a00
extern "C" bool FUN_006a0a00(S* p, void* a, int* o1, S** o2) throw(...) {
  if (p && p->v9(a, &p) && p->type == 51 && (p->flags & 0x10)) {
    *o1 = (p->flags & 0x30) ? p->f8 : 1;
    *o2 = (p->flags & 0x30) ? *(S**)p : (p->type ? p : 0);
    return true;
  }
  return false;
}

// @ 0x006a0a70
extern "C" bool FUN_006a0a70(S* p, void* a, int* o1, S** o2) throw(...) {
  if (p && p->v9(a, &p) && p->type == 50 && (p->flags & 0x10)) {
    *o1 = (p->flags & 0x30) ? p->f8 : 1;
    *o2 = (p->flags & 0x30) ? *(S**)p : (p->type ? p : 0);
    return true;
  }
  return false;
}

// @ 0x006a0b50
extern "C" bool FUN_006a0b50(S* p, void* a, int* o1, S** o2) throw(...) {
  if (p && p->v9(a, &p) && p->type == 18 && (p->flags & 0x10)) {
    *o1 = (p->flags & 0x30) ? p->f8 : 1;
    *o2 = (p->flags & 0x30) ? *(S**)p : (p->type ? p : 0);
    return true;
  }
  return false;
}

// @ 0x006a0c30
extern "C" bool FUN_006a0c30(S* p, void* a, int* o1, S** o2) throw(...) {
  if (p && p->v9(a, &p) && p->type == 56 && (p->flags & 0x10)) {
    *o1 = (p->flags & 0x30) ? p->f8 : 1;
    *o2 = (p->flags & 0x30) ? *(S**)p : (p->type ? p : 0);
    return true;
  }
  return false;
}

// @ 0x006abe20
struct cResourceBase_s006a_be20 { void* AsInterface(unsigned int type) const; };
void* cResourceBase_s006a_be20::AsInterface(unsigned int type) const {
    if (type == 0x0355d6f5u) return (void*)this;
    else if (type == 0x02269ed1u) return (void*)this;
    else if (type == 0xee3f516eu) return (void*)this;
    else return 0;
}

// @ 0x006abf00
extern unsigned int g_01603118;
extern "C" unsigned int FUN_006abf00() throw(...) { return g_01603118; }

// @ 0x006b42c0
struct BG6_s006b42c0 { virtual ~BG6_s006b42c0(); };
struct BGInterface6 : BG6_s006b42c0 { char pad[8]; V3_ m; virtual void SetKey(void* v); };
void BGInterface6::SetKey(void* v) { m = *(V3_*)v; }

// @ 0x006b4310
struct C_006b4310 { void* Cast(unsigned int type) const; };
void* C_006b4310::Cast(unsigned int type) const {
    if (type == 0xae9cb0fau) return (void*)this;
    else if (type == 0xee3f516eu) return (void*)this;
    else if (type == 0x043dd21eu) return (void*)this;
    else return 0;
}

// @ 0x006bb600
extern char g_01606bd8;
extern "C" void* FUN_006bb600() throw(...) { return &g_01606bd8; }

// @ 0x006c10e0
#pragma pack(push, 1)
struct cInputManager_s006c_10e0 { char pad[0x3c]; void* field; void* GetCaptured(); };
#pragma pack(pop)
void* cInputManager_s006c_10e0::GetCaptured() { return field; }

// @ 0x006c1100
#pragma pack(push, 1)
struct cInputManager_s006c_1100 { char pad[0xc]; int field; bool IsCapturing(); };
#pragma pack(pop)
bool cInputManager_s006c_1100::IsCapturing() { return field != 0; }

// @ 0x006e54c0
struct S_006e54c0 { char pad[60]; int v; int f(); };
int S_006e54c0::f() { return ++v; }

// @ 0x006e64f0
#pragma pack(push, 1)
struct cGameData_s006e_64f0 { char pad[0x4]; int field; float* GetPos(); };
#pragma pack(pop)
float* cGameData_s006e_64f0::GetPos() { return (float*)&field; }

// @ 0x006e7410
#pragma pack(push, 1)
struct Model98 { char pad[0x6c]; RefObj* field; void LoadFrom(RefObj* q); };
#pragma pack(pop)
void Model98::LoadFrom(RefObj* q) {
    RefObj* old = field;
    if (q != old) { if (q) q->v0(); field = q; if (old) old->v1(); }
}

// @ 0x006e87e0
class cSpatialObject;
#pragma pack(push, 1)
struct cOwnerObject_s006e_87e0 { char pad[0x1e0]; cSpatialObject* field; cSpatialObject* FUN_006e87e0(); };
#pragma pack(pop)
cSpatialObject* cOwnerObject_s006e_87e0::FUN_006e87e0() { return field; }

// @ 0x006eea10
extern const char s_013eb8a4[];
struct T_006eea10 { T_006eea10(); char d[904]; };
extern "C" void* __fastcall FUN_006eea10(void*) throw(...) { return new(s_013eb8a4, 0, 0u, (const char*)0, 0) T_006eea10; }

// Callers in SPEditors/SPSubModeAction.cpp spell this function GetLayerObj (cdecl, no args): provide that
// definition here so the reference resolves; it forwards to the byte-exact FUN_006eea10 body above.
struct cLayerObj_s0063_9bd0;
cLayerObj_s0063_9bd0* GetLayerObj() { return (cLayerObj_s0063_9bd0*)FUN_006eea10(0); }

// Callers in SPEditors/SPSubModeAction.cpp call cSPPlayModeSubModeAction_s0063_9bd0::UpdateKeyInput, the
// real name of the slice's FUN_00639350 (defined in SPEditors/SPSubModeAction.cpp). Provide that spelling.
struct cSPPlayModeSubModeAction_s0063_9bd0 { void UpdateKeyInput(); };
void cSPPlayModeSubModeAction_s0063_9bd0::UpdateKeyInput() {}

// @ 0x006f2f20
bool __stdcall FUN_006f2f20(int, int, int, int) { return false; }

// @ 0x0073aba0
struct S_0073aba0 { char pad[20]; struct E { char b[8]; } *mBegin; E *mEnd; int Count() const; };
int S_0073aba0::Count() const { return (int)(mEnd - mBegin); }

// @ 0x007445a0
struct V_007445a0 { virtual void s0(); virtual void FUN_007445a0();};
struct C_007445a0 { char pad[24]; V_007445a0* p; void FUN_007445a0(); };
void C_007445a0::FUN_007445a0() { V_007445a0* q = p; if (q) q->FUN_007445a0(); }

// @ 0x007455d0
struct V_007455d0 { virtual void s0(); virtual void FUN_007455d0();};
struct Rec18Dtor_s0074_55d0 { char pad[4]; V_007455d0* p; void FUN_007455d0(); };
void Rec18Dtor_s0074_55d0::FUN_007455d0() { V_007455d0* q = p; if (q) q->FUN_007455d0(); }

// @ 0x00758ee0
struct V_00758ee0 { void fill(unsigned* pos, unsigned n, const unsigned& v); };
namespace SP { struct ModelPtrVector { unsigned* b; unsigned* e; unsigned* c; void resize(int n); }; }
void SP::ModelPtrVector::resize(int n) {
  unsigned un = (unsigned)n;
  unsigned sz = (unsigned)(e - b);
  if (un > sz) { unsigned v = 0; ((V_00758ee0*)this)->fill(e, un - sz, v); }
  else { unsigned* f = b + un; unsigned* l = e; memcpy(f, l, (char*)e - (char*)l); e -= (l - f); }
}

// @ 0x0075f3f0
struct obj_0075f3f0 { virtual void v0(); virtual void v1(); };
struct node_0075f3f0 { node_0075f3f0* mpNext; node_0075f3f0* mpPrev; obj_0075f3f0* mpObj; };
struct list_0075f3f0 { node_0075f3f0* mpNext; node_0075f3f0* mpPrev; void clear_0075f3f0(); };
void list_0075f3f0::clear_0075f3f0() {
    node_0075f3f0* p = mpNext;
    while ((void*)p != (void*)this) {
        node_0075f3f0* q = p; p = p->mpNext;
        obj_0075f3f0* o = q->mpObj; if (o) o->v1();
        operator delete[](q);
    }
}

// @ 0x00768530
struct C_00768530 { char pad[8]; long rc; int AddRef(); };
int C_00768530::AddRef() { return _InterlockedIncrement(&rc); }

// @ 0x00776440
struct Ext { void r776440(); void r7764a0(); };
void Ext::r776440() { ((char*)this)[314] = 0; }

// @ 0x007764a0
void Ext::r7764a0() { ((char*)this)[316] = 0; }

// @ 0x007764b0
struct PassB_s0077_64b0 { char pad[0x174]; bool field; bool Ready(); };
bool PassB_s0077_64b0::Ready() { return field; }

// @ 0x0077f010
#pragma pack(push, 1)
struct IMainWin_s0077_f010 { char pad[0x21c]; int field; void SetMode(int a0); };
#pragma pack(pop)
void IMainWin_s0077_f010::SetMode(int a0) { field = a0; }

// @ 0x00794e60
extern "C" void SHEvalBands() throw(...);
extern "C" void FUN_00794e60() throw(...) { SHEvalBands(); }

// @ 0x007a4c80
#pragma pack(push, 1)
struct ColorStore_s007a_4c80 { char pad[0x16a]; bool field; void FUN_007a4c80(bool a0); };
#pragma pack(pop)
void ColorStore_s007a_4c80::FUN_007a4c80(bool a0) { field = a0; }

// @ 0x007a6ac0
struct IRC2_s007a6ac0 { virtual void AddRef(); };
struct ARC { IRC2_s007a6ac0* p; ARC(const ARC& o) : p(o.p) { if (p) p->AddRef(); } };
struct W007a6ac0 { int pad; P* b; P* e;
  void Ins(P* pos, const P& v);
};
struct FilterVec { int pad; ARC* b; ARC* e; void push_back(const ARC& v); };
void FilterVec::push_back(const ARC& v) {
  if (b < e) { new (b++) ARC(v); }
  else ((W007a6ac0*)this)->Ins((P*)b, *(const P*)&v);
}

// @ 0x007a9610
struct V_007a9610 { virtual void s0(); virtual void Rel();};
struct TemplateRef_af30_s007a_9610 { V_007a9610* p; void Rel(); };
void TemplateRef_af30_s007a_9610::Rel() { V_007a9610* q = p; if (q) q->Rel(); }

// @ 0x007c3a90
int* __fastcall FUN_007c3a90(M* m, int, const int& k) {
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

// @ 0x007c3cd0
struct S_007c3cd0 { int get(); };
int S_007c3cd0::get() { return *(int*)(*(char**)((char*)this + 0x170) + 0x50); }

// @ 0x007c3d00
struct Viewer_s007c_3d00 { char pad[348]; V4_ m; void SetColor1(const V4_& v); };
void Viewer_s007c_3d00::SetColor1(const V4_& v) { m = v; }

// @ 0x007c79e0
namespace SP { class cICheatManager; cICheatManager* CheatManager(); }
void InitCheatManager() { SP::CheatManager(); }

// @ 0x007d4590
struct O_007d4590 { void** vt; };
struct FxPtr { O_007d4590* p; FxPtr& Assign(O_007d4590* q); };
FxPtr& FxPtr::Assign(O_007d4590* q) {
  O_007d4590* old = p;
  if (q != old) {
    if (q) ((void(__thiscall*)(void*))q->vt[13])(q);
    p = q;
    if (old) ((void(__thiscall*)(void*))old->vt[14])(old);
  }
  return *this;
}

// @ 0x007eaf20
#pragma pack(push, 1)
struct cTelemetry_s007e_af20 { char pad[0x38]; bool field; void Configure(bool a0); };
#pragma pack(pop)
void cTelemetry_s007e_af20::Configure(bool a0) { field = a0; }

// Globals this file owns
unsigned int g_015fcc64;   // 0x015fcc64
unsigned int g_015fcc68;   // 0x015fcc68
unsigned int g_015fcc80;   // 0x015fcc80
unsigned int g_015fd898;   // 0x015fd898
unsigned int g_015fd8b0;   // 0x015fd8b0
unsigned int g_015fd8b4;   // 0x015fd8b4
unsigned int g_015fd8e0;   // 0x015fd8e0
unsigned int g_015fd908;   // 0x015fd908
char g_01606bd8;   // 0x01606bd8
