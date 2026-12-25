// src/game/SPEngine/SPAppSplitModelEffect.cpp -- migrated from slice(s) s00798d30 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppSplitModelEffect.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cError.h"
#include <new>
#include <xmmintrin.h>
#include "EA/Swarm/cTransform.h"
#include "cSPVector3.h"
extern float const kOne;
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
extern const float gZero3[3];        // 0x01638f7c

// ---- items of slice s00798d30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Mat3 { };
struct CSplitCtor { int *copy(int *src); };
// ---- items of slice s00798d30 end

// ---- items of slice s007e06b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
struct Matrix33 { float m[9]; };
struct VtblObj;
struct cSPTransform_s007e_06b0 {
    uint16_t mFlags;        // +0x00
    uint16_t mModCount;     // +0x02
    float    mTranslation[3]; // +0x04
    float    mScale;        // +0x10
    Matrix33 mRotation;     // +0x14
    cSPTransform_s007e_06b0& operator=(const cSPTransform_s007e_06b0& o);   // 0x00537dc0
    void AddTranslation(const Vector3& v) {
        mTranslation[0] += v.x; mTranslation[1] += v.y; mTranslation[2] += v.z;
    }
    void Touch(int flags) { mFlags |= flags; ++mModCount; }
};
struct SplitEffectBase1 {             // GmeRefCount-style base at +0x04
    virtual void w0() = 0;
    virtual void w1() = 0;
    virtual void w2() = 0;
    int   mnRefCount;                   // +0x08 (object +0x08)
    SplitEffectBase1() : mnRefCount(0) {}
};
struct SplitEffectBase0 {
    virtual void e0() = 0;
    virtual void e1() = 0;
};
// The parameter block CopyFrom reads: a map of instance keys, the pivot and the shared state.
struct SplitInstanceGroup;
struct SplitStateRef {
    virtual ~SplitStateRef();
    int mnRefCount;             // +0x04
    int mLabels;                // +0x08
    char mPad0c[0x40 - 0x0c];
    SplitInstanceGroup* mpGroups;   // +0x40
    void AddRef() { ++mnRefCount; }
    void Release() {
        // the volatile access gives retail's separate load, add and store
        int n = --*(volatile int*)&mnRefCount;
        if (n == 0) {
            mnRefCount = 1;
            delete this;
        }
    }
};
struct SplitStateRefPtr {
    SplitStateRef* mpObject;
    SplitStateRefPtr& operator=(SplitStateRef* p) {
        if (p != mpObject) {
            SplitStateRef* const pTemp = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
struct SplitKeyNode_s007e_1450 {
    void* mpNodeRight;          // +0x00
    void* mpNodeLeft;           // +0x04
    void* mpNodeParent;         // +0x08
    int   mColor;               // +0x0c
    int   mKey;                 // +0x10
};
struct SplitKeyIterator_s007e_1450 {
    SplitKeyNode_s007e_1450* mpNode;
    SplitKeyIterator_s007e_1450(const SplitKeyNode_s007e_1450* node) : mpNode((SplitKeyNode_s007e_1450*)node) {}
    bool operator!=(const SplitKeyIterator_s007e_1450& o) const { return mpNode != o.mpNode; }
    SplitKeyIterator_s007e_1450& operator++() {
        mpNode = (SplitKeyNode_s007e_1450*)RBTreeIncrement((RBNode*)mpNode);
        return *this;
    }
};
struct SplitKeyAnchor_s007e_1450 {
    void* mpNodeRight;
    SplitKeyNode_s007e_1450* mpNodeLeft;
    void* mpNodeParent;
    int   mColor;
};
struct SplitKeyMap_s007e_1450 {
    int mCompare;                       // +0x00
    SplitKeyAnchor_s007e_1450 mAnchor;  // +0x04
    unsigned mnSize;                    // +0x14
    unsigned size() const { return mnSize; }
    SplitKeyIterator_s007e_1450 begin() const { return SplitKeyIterator_s007e_1450(mAnchor.mpNodeLeft); }
    SplitKeyIterator_s007e_1450 end() const { return SplitKeyIterator_s007e_1450((const SplitKeyNode_s007e_1450*)&mAnchor); }
};
struct SplitParams_s007e_1450 {
    char mPad0[0x0c];
    SplitKeyMap_s007e_1450 mInstances;  // +0x0c
    int   mPad24;                       // +0x24
    Vector3 mPivot;       // +0x28
    SplitStateRef* mpState;             // +0x34
};

struct cSplitControllerEffect : SplitEffectBase0, SplitEffectBase1 {
    void* mpOwner;              // +0x0c
    int   field10;              // +0x10
    char  field14;              // +0x14
    SplitStateRefPtr mpState;   // +0x18
    void* vecBegin;             // +0x1c
    void* vecEnd;               // +0x20
    void* vecCap;               // +0x24
    int   field28;              // +0x28
    int   field2c;              // +0x2c
    cSPTransform_s007e_06b0 mTransform;    // +0x30
    Vector3 mPivot;   // +0x68

    cSplitControllerEffect(void* owner);                         // 007e1010
    void UpdateInstances(int unused);                            // 007e0f00
    void AddInstance(int a, void* b);                            // 007e10c0
    void CopyFrom(void* src);                                    // 007e1450
    void Start(int unused);                                      // 007e15b0
    void OnMessage(void* a, VtblObj* b, void* c);                // 007e1540
    char HandleMessage(int type, VtblObj* b);                    // 007e1580
};
extern const float gZero3[3];        // 0x01638f7c
extern "C" const Matrix33 gIdentity33_1639100;   // 0x01639100
struct cLabelOps {   // this = the label ops in ecx
    void Propagate(const void* p);   // 0x0079a0d0
    int mPad00;                                 // +0x00
    cSPTransform_s007e_06b0 mTransform;         // +0x04
};
struct SplitInstanceRecord {
    int field00;                                // +0x00
    cLabelOps mOps;                             // +0x04
    char mPad40[0x78 - 0x40];
};
struct SplitInstanceGroup {
    int field00;                                // +0x00
    SplitInstanceRecord* mpRecords;             // +0x04
    char mPad08[0x1c - 8];
};
struct SplitInstPair_s007e_1450 {
    int mKey;
    int mIndex;
};
struct MyVector8 {
    SplitInstPair_s007e_1450* mpBegin;
    SplitInstPair_s007e_1450* mpEnd;
    SplitInstPair_s007e_1450* mpCapacity;
    void resize(unsigned n);
    void DoInsertValue(SplitInstPair_s007e_1450* pos, const SplitInstPair_s007e_1450& v);   // 0x007e1340
    void push_back(SplitInstPair_s007e_1450 v) {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) SplitInstPair_s007e_1450(v);
        else
            DoInsertValue(mpEnd, v);
    }
};
struct cSplitInstanceRef { int mSplitID; int mKey; };
struct cSplitManager {
    cSplitInstanceRef* AddSplitInstance(cSplitInstanceRef* out, int index, int a, int b);  // 0x007d7640
};
struct VtblObj {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void v6(int a, int b);   // +0x18
};
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
// ---- items of slice s007e06b0 end

// @ 0x00799450
int *CSplitCtor::copy(int *param_2)
{
    int *this_ = (int *)this;
    *(char *)this_ = *(char *)param_2;
    *(short *)((char *)this_ + 4) = *(unsigned short *)((char *)param_2 + 4);
    *(short *)((char *)this_ + 6) = *(unsigned short *)((char *)param_2 + 6);
    *(float *)((char *)this_ + 8) = *(float *)((char *)param_2 + 8);
    *(float *)((char *)this_ + 0xc) = *(float *)((char *)param_2 + 0xc);
    *(float *)((char *)this_ + 0x10) = *(float *)((char *)param_2 + 0x10);
    *(float *)((char *)this_ + 0x14) = *(float *)((char *)param_2 + 0x14);
    ((rw::math::fpu::Matrix33Template<float, 0>*)((char *)this_ + 0x18))->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)((char *)param_2 + 0x18)));
    *(short *)((char *)this_ + 0x3c) = *(unsigned short *)((char *)param_2 + 0x3c);
    *(short *)((char *)this_ + 0x3e) = *(unsigned short *)((char *)param_2 + 0x3e);
    *(float *)((char *)this_ + 0x40) = *(float *)((char *)param_2 + 0x40);
    *(float *)((char *)this_ + 0x44) = *(float *)((char *)param_2 + 0x44);
    *(float *)((char *)this_ + 0x48) = *(float *)((char *)param_2 + 0x48);
    *(float *)((char *)this_ + 0x4c) = *(float *)((char *)param_2 + 0x4c);
    ((rw::math::fpu::Matrix33Template<float, 0>*)((char *)this_ + 0x50))->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)((char *)param_2 + 0x50)));
    return this_;
}

// @ 0x007e1010
cSplitControllerEffect::cSplitControllerEffect(void* owner)
: mpOwner(owner)
{
    field10 = 0;
    field14 = 0;
    mpState.mpObject = 0;
    vecBegin = 0;
    vecEnd = 0;
    vecCap = 0;
    mTransform.mFlags = 0;
    mTransform.mModCount = 0;
    mTransform.mTranslation[0] = gZero3[0];
    mTransform.mTranslation[1] = gZero3[1];
    mTransform.mTranslation[2] = gZero3[2];
    mTransform.mScale = kOne;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&mTransform.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(gIdentity33_1639100)));
}

// A named maker, not the constructor directly, in each operator: with the constructor the x, y and z terms are
// evaluated in another order.
inline cSPVector3 MakeVector3(float x, float y, float z) { return cSPVector3(x, y, z); }
inline cSPVector3 operator-(const Vector3& v) { return MakeVector3(-v.x, -v.y, -v.z); }
inline cSPVector3 operator*(const Vector3& v, float s) { return MakeVector3(v.x * s, v.y * s, v.z * s); }
inline cSPVector3 operator*(const Matrix33& m, const Vector3& v)
{
    return MakeVector3(m.m[0] * v.x + m.m[3] * v.y + m.m[6] * v.z,
        m.m[1] * v.x + m.m[4] * v.y + m.m[7] * v.z,
        m.m[2] * v.x + m.m[5] * v.y + m.m[8] * v.z);
}

// @ 0x007e10c0
void cSplitControllerEffect::AddInstance(int a, void* b)
{
    const cSPTransform_s007e_06b0& src = *(const cSPTransform_s007e_06b0*)b;
    cSPTransform_s007e_06b0 local;
    local.mFlags = src.mFlags;
    local.mModCount = src.mModCount;
    local.mTranslation[0] = src.mTranslation[0];
    local.mTranslation[1] = src.mTranslation[1];
    local.mTranslation[2] = src.mTranslation[2];
    local.mScale = src.mScale;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&local.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(src.mRotation)));

    ((EA::Swarm::cTransform*)&local)->PreTransformBy(*(const EA::Swarm::cTransform*)((const void*)a));
    mTransform = local;

    // Move the pivot to the origin: translation += rotation * (-pivot * scale).  The reference and the scale read
    // first are what keeps retail's instruction order.
    float scale = src.mScale;
    cSPVector3 pivot = -mPivot;
    cSPVector3& shift = pivot;
    shift = shift * scale;
    shift = mTransform.mRotation * shift;
    mTransform.AddTranslation(shift);
    mTransform.Touch(4);

    if (field14) {
        for (SplitInstPair_s007e_1450* it = (SplitInstPair_s007e_1450*)vecBegin, *end = (SplitInstPair_s007e_1450*)vecEnd; it != end; ++it) {
            SplitStateRef* state = mpState.mpObject;
            cLabelOps* ops = &state->mpGroups[it->mKey].mpRecords[it->mIndex].mOps;
            ops->mTransform = mTransform;
            ops->Propagate(&state->mLabels);
        }
    }
}

// @ 0x007e1450
void cSplitControllerEffect::CopyFrom(void* src)
{
    if (!src)
        return;
    const SplitParams_s007e_1450* p = (const SplitParams_s007e_1450*)src;
    char was = field14;
    if (was)
        ((void(__thiscall*)(void*, int))(*(void***)this)[3])(this, 1);
    mPivot = p->mPivot;
    mpState = p->mpState;
    MyVector8* v = (MyVector8*)&vecBegin;
    v->resize(p->mInstances.size());
    for (SplitKeyIterator_s007e_1450 it = p->mInstances.begin(), itEnd = p->mInstances.end(); it != itEnd; ++it) {
        SplitInstPair_s007e_1450 ref = { it.mpNode->mKey };
        v->push_back(ref);
    }
    if (was)
        ((void(__thiscall*)(void*, int))(*(void***)this)[2])(this, 1);
}

// @ 0x007e1540
void cSplitControllerEffect::OnMessage(void* a, VtblObj* b, void* c)
{
    (void)a;
    field10 = ((int(__thiscall*)(VtblObj*))(*(void***)b)[40])(b);
    void* p = *(void**)((char*)c + 0xc8);
    if (p) {
        void* r = (void*)((int(__thiscall*)(void*, int))(*(void***)p)[3])(p, 0x32f9668);
        CopyFrom(r);
    }
}

// @ 0x007e1580
char cSplitControllerEffect::HandleMessage(int type, VtblObj* b)
{
    if (type == 5) {
        void* r = (void*)((int(__thiscall*)(VtblObj*, int))(*(void***)b)[3])(b, 0x32f9668);
        CopyFrom(r);
        return 1;
    }
    return 0;
}

// @ 0x007e15b0
void cSplitControllerEffect::Start(int unused)
{
    (void)unused;
    if (!field14 && mpState.mpObject) {
        cSplitInstanceRef* end = (cSplitInstanceRef*)vecEnd;
        for (cSplitInstanceRef* it = (cSplitInstanceRef*)vecBegin; it != end; ++it)
        {
            cSplitManager* mgr = (cSplitManager*)mpState.mpObject;
            cSplitInstanceRef ref;
            *it = *mgr->AddSplitInstance(&ref, it->mSplitID, (int)&mTransform, 0);
        }
        field14 = 1;
    }
}
