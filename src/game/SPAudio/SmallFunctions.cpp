struct RBNode_s00a2_3360;
struct RBTree {  // defined in SPAudio/AudioSystem.cpp
    RBNode_s00a2_3360* CloneNode(RBNode_s00a2_3360*, RBNode_s00a2_3360*);  // 0x00a24530
};
// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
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

struct B { bool b; };

typedef unsigned int size_t;

void EASTL_allocator_deallocate(void* p);

struct N { N* l; N* r; };

inline N* Min(N* n) { while (n->l) n = n->l; return n; }
inline N* Max(N* n) { while (n->r) n = n->r; return n; }
struct Anc2 { N* right; N* left; N* parent; int color; };

// @ 0x00a0f980
bool __fastcall FUN_00a0f980(void* p) { return *(int*)((char*)p + 64) == 0; }

// @ 0x00a0f990
struct S_00a0f990 { int f[20]; int get() const; };
int S_00a0f990::get() const { return f[16] - f[19]; }

// @ 0x00a103b0
void FUN_00a10120();
void FUN_00a103b0() { FUN_00a10120(); }

// @ 0x00a108e0
#pragma pack(push, 1)
struct Props_s00a1_08e0 { char pad[0xc]; RefObj* field; void Set(RefObj* q); };
#pragma pack(pop)
void Props_s00a1_08e0::Set(RefObj* q) {
    RefObj* old = field;
    if (q != old) { if (q) q->v0(); field = q; if (old) old->v1(); }
}

// @ 0x00a10920
#pragma pack(push, 1)
struct Props_s00a1_0920 { char pad[0x10]; RefObj* field; void Load(RefObj* q); };
#pragma pack(pop)
void Props_s00a1_0920::Load(RefObj* q) {
    RefObj* old = field;
    if (q != old) { if (q) q->v0(); field = q; if (old) old->v1(); }
}

// @ 0x00a110b0
#pragma pack(push, 1)
struct cVehicle_s00a1_10b0 { char pad[0xd0c]; int field; void SetVehicleData(int a0); };
#pragma pack(pop)
void cVehicle_s00a1_10b0::SetVehicleData(int a0) { field = a0; }

// @ 0x00a16a20
extern char g_013eb938[];
struct S_00a16a20 { int v; void f(); };
void S_00a16a20::f() { v = (int)g_013eb938; }

// @ 0x00a16a30
#pragma pack(push, 1)
struct PAggC_s00a1_6a30 { char pad[0x5c]; int field; void SetMessageServer(int a0); };
#pragma pack(pop)
void PAggC_s00a1_6a30::SetMessageServer(int a0) { field = a0; }

// @ 0x00a16a90
#pragma pack(push, 1)
struct PAggC_s00a1_6a90 { char pad[0x54]; int field; void SetMethod(int a0); };
#pragma pack(pop)
void PAggC_s00a1_6a90::SetMethod(int a0) { field = a0; }

// @ 0x00a16ed0
#pragma pack(push, 1)
struct Prim_s00a1_6ed0 { char pad[0x20]; int field; void BaseUpdate(int a0, int a1); };
#pragma pack(pop)
void Prim_s00a1_6ed0::BaseUpdate(int a0, int a1) { field = a1; }

// @ 0x00a17060
struct S_00a17060 { char pad[20]; int v; int f(); };
int S_00a17060::f() { return ++v; }

// @ 0x00a171c0
struct M_00a171c0_00a1a590 { void FUN_00a1a590(); };
struct RetailResponsePrimitive_s00a1_71c0 { char pad[12]; M_00a171c0_00a1a590 m; void SetCurveData(); };
void RetailResponsePrimitive_s00a1_71c0::SetCurveData() { m.FUN_00a1a590(); }

// @ 0x00a18440
struct T00a18440 { void* FUN_00a18440(void* o, int a); void m2(void* o, int a, B); };
void* T00a18440::FUN_00a18440(void* o, int a) { m2(o, a, B()); return o; }

// @ 0x00a1ad70
#pragma pack(push, 1)
struct Obj_s00a1_ad70 { char pad[0x330]; int field; int Span(); };
#pragma pack(pop)
int Obj_s00a1_ad70::Span() { return field; }

// @ 0x00a1ad80
#pragma pack(push, 1)
struct SoundObj_s00a1_ad80 { char pad[0xcd8]; int field; int FUN_00a1ad80(); };
#pragma pack(pop)
int SoundObj_s00a1_ad80::FUN_00a1ad80() { return field; }

// @ 0x00a1ad90
#pragma pack(push, 1)
struct SoundObj_s00a1_ad90 { char pad[0xcdc]; int field; int FUN_00a1ad90(); };
#pragma pack(pop)
int SoundObj_s00a1_ad90::FUN_00a1ad90() { return field; }

// @ 0x00a1ada0
#pragma pack(push, 1)
struct SoundObj_s00a1_ada0 { char pad[0xce0]; int field; int FUN_00a1ada0(); };
#pragma pack(pop)
int SoundObj_s00a1_ada0::FUN_00a1ada0() { return field; }

// @ 0x00a1b3f0
#pragma pack(push, 1)
struct Obj_s00a1_b3f0 { char pad[0xc90]; int field; int Check(); };
#pragma pack(pop)
int Obj_s00a1_b3f0::Check() { return field; }

// @ 0x00a1b6c0
struct node_00a1b6c0 { unsigned int pad[2]; node_00a1b6c0* mpNext; };
struct pool_00a1b6c0 {
    unsigned int p0[7]; void* mpHead; unsigned int p1[1]; char* mpBegin; char* mpEnd; unsigned int p2; void* mpSkip;
    void FUN_00a1b6c0(node_00a1b6c0** p, size_t n);
};
void pool_00a1b6c0::FUN_00a1b6c0(node_00a1b6c0** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_00a1b6c0* pNode = p[i];
        while (pNode) {
            node_00a1b6c0* pCur = pNode; pNode = pNode->mpNext;
            if (pCur != (node_00a1b6c0*)mpSkip) {
                if ((char*)pCur >= mpBegin && (char*)pCur < mpEnd) { *(void**)pCur = mpHead; mpHead = pCur; }
                else EASTL_allocator_deallocate(pCur);
            }
        }
        p[i] = 0;
    }
}

// @ 0x00a21bf0
struct V_00a21bf0 { virtual void s0(); virtual void D();};
struct NodeDtor_s00a2_1bf0 { char pad[12]; V_00a21bf0* p; void D(); };
void NodeDtor_s00a2_1bf0::D() { V_00a21bf0* q = p; if (q) q->D(); }

// @ 0x00a26fa0
struct T_00a26fa0 {
  int pad; Anc2 a; unsigned size;
  T_00a26fa0(const T_00a26fa0& o);
};
T_00a26fa0::T_00a26fa0(const T_00a26fa0& o) : a() {
  a.right = (N*)&a; a.left = (N*)&a; a.parent = 0; *(unsigned char*)&a.color = 0; size = 0;
  if (o.a.parent) {
    a.parent = ((N*)((::RBTree*)this)->CloneNode((RBNode_s00a2_3360*)o.a.parent, (RBNode_s00a2_3360*)&a));
    a.right = Min(a.parent);
    a.left = Max(a.parent);
    size = o.size; }
}

// @ 0x00a42730
struct TrayData;
#pragma pack(push, 1)
struct IVerbTray_s00a4_2730 { char pad[0x20]; TrayData* field; TrayData* GetData(); };
#pragma pack(pop)
TrayData* IVerbTray_s00a4_2730::GetData() { return field; }

// @ 0x00a42fe0
struct node_00a42fe0 { unsigned int pad[3]; node_00a42fe0* mpNext; };
struct pool_00a42fe0 {
    unsigned int p0[7]; void* mpHead; unsigned int p1[1]; char* mpBegin; char* mpEnd; unsigned int p2; void* mpSkip;
    void FUN_00a42fe0(node_00a42fe0** p, size_t n);
};
void pool_00a42fe0::FUN_00a42fe0(node_00a42fe0** p, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        node_00a42fe0* pNode = p[i];
        while (pNode) {
            node_00a42fe0* pCur = pNode; pNode = pNode->mpNext;
            if (pCur != (node_00a42fe0*)mpSkip) {
                if ((char*)pCur >= mpBegin && (char*)pCur < mpEnd) { *(void**)pCur = mpHead; mpHead = pCur; }
                else EASTL_allocator_deallocate(pCur);
            }
        }
        p[i] = 0;
    }
}

// @ 0x00a4a470
extern "C" void pd_pushsym_00a49490() throw(...);
extern "C" void FUN_00a4a470() throw(...) { pd_pushsym_00a49490(); }

// @ 0x00a4a480
extern "C" void pd_popsym_00a49500() throw(...);
extern "C" void FUN_00a4a480() throw(...) { pd_popsym_00a49500(); }

// @ 0x00a63490
#pragma pack(push, 1)
struct AssetManager_s00a6_3490 { char pad[0x58]; int field; void Setup(int a0); };
#pragma pack(pop)
void AssetManager_s00a6_3490::Setup(int a0) { field = a0; }

// @ 0x00a647a0
bool __fastcall FUN_00a647a0(void* p) { return *(int*)((char*)p + 4) == 0; }

// @ 0x00a649a0
#pragma pack(push, 1)
struct InstanceView_s00a6_49a0 { char pad[0x6c]; void* field; void* Handle(); };
#pragma pack(pop)
void* InstanceView_s00a6_49a0::Handle() { return field; }

// @ 0x00a649f0
#pragma pack(push, 1)
struct ParamSink_s00a6_49f0 { char pad[0x74]; bool field; void SetParam(bool a0); };
#pragma pack(pop)
void ParamSink_s00a6_49f0::SetParam(bool a0) { field = a0; }

// @ 0x00a64a00
struct InstanceObj_s00a6_4a00 { char pad[0x74]; bool field; bool GetFlag(); };
bool InstanceObj_s00a6_4a00::GetFlag() { return field; }

// @ 0x00a67cb0
extern char* g_016758d4;
extern "C" char* FUN_00a67cb0() throw(...) { return g_016758d4 + 0x4; }

// @ 0x00a67ce0
extern char* g_016758d4;
extern "C" char* FUN_00a67ce0() throw(...) { return g_016758d4 + 0x240; }

// @ 0x00ea8ec0
struct cMixModeDispatch_s00ea_8ec0 { char pad[0x71]; bool field; bool IsRunning(); };
bool cMixModeDispatch_s00ea_8ec0::IsRunning() { return field; }
