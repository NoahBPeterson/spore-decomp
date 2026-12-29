#include "SP/cPlayerViews.h"
#include "EA/Audio/ResponseCurve.h"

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


struct N { N* l; N* r; };

inline N* Min(N* n) { while (n->l) n = n->l; return n; }
inline N* Max(N* n) { while (n->r) n = n->r; return n; }
struct Anc2 { N* right; N* left; N* parent; int color; };

// @ 0x00a0f980
struct Q0fd { bool FunF980(); };  // defined in SPAudio/AudioSystem.cpp
bool Q0fd::FunF980() { return *(int*)((char*)this + 64) == 0; }

// @ 0x00a0f990
struct S_00a0f990 { int f[20]; int get() const; };
int S_00a0f990::get() const { return f[16] - f[19]; }

// @ 0x00a103b0
struct CmdQueue { void AddUint32(unsigned int, unsigned int); };  // defined in SPAudio/_at_00a10000.cpp
struct Builder { void AddInt(unsigned int, unsigned int); };  // defined in SPAudio/AudioSystem.cpp
void Builder::AddInt(unsigned int a0, unsigned int a1) { ((CmdQueue*)this)->AddUint32(a0, a1); }

struct DbgCtx { void M_103b0(void* a, int v); };  // defined in SPAudio/_at_00a30000.cpp
void DbgCtx::M_103b0(void* a, int v) { ((Builder*)this)->AddInt((unsigned int)(size_t)a, (unsigned int)v); }

// @ 0x00a108e0
#pragma pack(push, 1)
struct Props { char pad[0xc]; RefObj* field; void Set(RefObj* q); };
#pragma pack(pop)
void Props::Set(RefObj* q) {
    RefObj* old = field;
    if (q != old) { if (q) q->v0(); field = q; if (old) old->v1(); }
}

// @ 0x00a10920
#pragma pack(push, 1)
struct Ability_00a107a0 { char pad[0x10]; RefObj* field; void SetSecondaryConfiguration(RefObj* q); };
#pragma pack(pop)
void Ability_00a107a0::SetSecondaryConfiguration(RefObj* q) {
    RefObj* old = field;
    if (q != old) { if (q) q->v0(); field = q; if (old) old->v1(); }
}

// @ 0x00a110b0
#pragma pack(push, 1)
struct cVehicle_s00a1_10b0 { char pad[0xd0c]; int field; void SetVehicleData(int a0); };
#pragma pack(pop)
void cVehicle_s00a1_10b0::SetVehicleData(int a0) { field = a0; }

// @ 0x00a16a20
extern "C" char vtbl_cEditorResource[];
struct S_00a16a20 { int v; void f(); };
void S_00a16a20::f() { v = (int)vtbl_cEditorResource; }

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
struct PrimBase { char pad[0x20]; int field; void SetValue(float value, int id); };
#pragma pack(pop)
void PrimBase::SetValue(float value, int id) { field = id; }

// @ 0x00a17060
struct S_00a17060 { char pad[20]; int v; int f(); };
int S_00a17060::f() { return ++v; }

// @ 0x00a171c0
struct RetailResponsePrimitive {
    char pad[12]; EA::Audio::ResponseCurve m; bool SetCurveData(float const* pts, int n);
};
bool RetailResponsePrimitive::SetCurveData(float const* pts, int n) { return m.SetResponseCurveData(pts, n); }

// @ 0x00a18440
struct T00a18440 { void* FUN_00a18440(void* o, int a); void m2(void* o, int a, B); };
void* T00a18440::FUN_00a18440(void* o, int a) { m2(o, a, B()); return o; }

// Callers of 0x00a18440 use these stand-in names; forward to the same body above.
namespace eastl {
struct rbtree_node_base_s0105_93e0;
struct insert_result { rbtree_node_base_s0105_93e0* mpNode; bool mbInserted; };  // defined in SPGonzago/SPToolStrategies.cpp
struct uint_set { insert_result insert(const unsigned int& value); };
insert_result uint_set::insert(const unsigned int& value) {
    insert_result r;
    r.mpNode = (rbtree_node_base_s0105_93e0*)((T00a18440*)this)->FUN_00a18440((void*)&value, 0);
    r.mbInserted = false;
    return r;
}
}
struct cMessage;
struct cInsertResult { void* mpNode; bool mbInserted; };  // defined in SPEditors/SPEditorUI.cpp
struct cMessageSet { cInsertResult insert(cMessage* const& value); };
cInsertResult cMessageSet::insert(cMessage* const& value) {
    cInsertResult r;
    r.mpNode = ((T00a18440*)this)->FUN_00a18440((void*)value, 0);
    r.mbInserted = false;
    return r;
}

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

// @ 0x00a21bf0
struct V_00a21bf0 { virtual void s0(); virtual void D();};
struct NodeDtor_s00a2_1bf0 { char pad[12]; V_00a21bf0* p; void D(); };
void NodeDtor_s00a2_1bf0::D() { V_00a21bf0* q = p; if (q) q->D(); }

// @ 0x00a26fa0
struct Mapped_00a2e420 {
  int pad; Anc2 a; unsigned size;
  Mapped_00a2e420(const Mapped_00a2e420& o);
};
Mapped_00a2e420::Mapped_00a2e420(const Mapped_00a2e420& o) : a() {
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
void cHashtableHeader::DoFreeNodes3(void* pBuckets, unsigned int n) {
    node_00a42fe0** p = (node_00a42fe0**)pBuckets;
    for (unsigned int i = 0; i < n; ++i) {
        node_00a42fe0* pNode = p[i];
        while (pNode) {
            node_00a42fe0* pCur = pNode; pNode = pNode->mpNext;
            void* mpSkip = *(void**)((char*)this + 0x30);
            if (pCur != (node_00a42fe0*)mpSkip) {
                char* mpBegin = *(char**)((char*)this + 0x24);
                char* mpEnd = *(char**)((char*)this + 0x28);
                if ((char*)pCur >= mpBegin && (char*)pCur < mpEnd) {
                    void* mpHead = *(void**)((char*)this + 0x1c);
                    *(void**)pCur = mpHead; *(void**)((char*)this + 0x1c) = pCur;
                }
                else operator delete[](pCur);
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
namespace EA { namespace Audio { namespace Eapd {
struct InputChannel { bool IsEmpty() const; };  // defined in SPAudio/eapdinstance.cpp
bool InputChannel::IsEmpty() const { return *(int*)((char*)this + 4) == 0; }
}}}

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

// Forwarding functions: each passes its call on to another virtual function of the same object (or of a member).
// VirtualSlots<N> stands for the first N entries of a vtable whose other functions are not needed here.
namespace forwarding {
template <int N> struct VirtualSlots : VirtualSlots<N - 1> { virtual void slot(char (*)[N]); };
template <> struct VirtualSlots<0> {};

struct EapdSystem0cMember : VirtualSlots<3> { virtual int target(int a); };
struct EapdSystem0c
{
    int mOther[165];
    EapdSystem0cMember mMember;                 // +0x294
    int forward(int a);
};
// @ 0x00a67b40
int EapdSystem0c::forward(int a) { return mMember.target(a); }

struct EapdSystem14Member : VirtualSlots<5> { virtual int target(int a); };
struct EapdSystem14
{
    int mOther[165];
    EapdSystem14Member mMember;                 // +0x294
    int forward(int a);
};
// @ 0x00a67b50
int EapdSystem14::forward(int a) { return mMember.target(a); }
}  // namespace forwarding
