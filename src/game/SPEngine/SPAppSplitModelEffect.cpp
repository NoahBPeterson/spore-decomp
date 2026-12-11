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
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
extern const float gZero3[3];        // 0x01638f7c
extern const float gOne;             // 0x01485720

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
};
struct SplitEffectBase1 {             // GmeRefCount-style base at +0x04
    virtual void w0();
    virtual void w1();
    virtual void w2();
    int   mnRefCount;                   // +0x08 (object +0x08)
    SplitEffectBase1() : mnRefCount(0) {}
};
struct SplitEffectBase0 {
    virtual void e0();
    virtual void e1();
};
struct cSplitControllerEffect : SplitEffectBase0, SplitEffectBase1 {
    void* mpOwner;              // +0x0c
    int   field10;              // +0x10
    char  field14;              // +0x14
    void* mpState;              // +0x18
    void* vecBegin;             // +0x1c
    void* vecEnd;               // +0x20
    void* vecCap;               // +0x24
    int   field28;              // +0x28
    int   field2c;              // +0x2c
    cSPTransform_s007e_06b0 mTransform;    // +0x30
    float f68, f6c, f70;        // +0x68

    cSplitControllerEffect(void* owner);                         // 007e1010
    void UpdateInstances(int unused);                            // 007e0f00
    void AddInstance(int a, void* b);                            // 007e10c0
    void CopyFrom(void* src);                                    // 007e1450
    void Start(int unused);                                      // 007e15b0
    void OnMessage(void* a, VtblObj* b, void* c);                // 007e1540
    char HandleMessage(int type, VtblObj* b);                    // 007e1580
};
extern const float gZero3[3];        // 0x01638f7c
extern const float gOne;             // 0x01485720
extern "C" const Matrix33 gIdentity33_1639100;   // 0x01639100
struct cTransformOps {   // this = the transform in ecx
    void PreTransformBy(const void* p);   // 0x00537f40
};
struct cLabelOps {   // this = the label ops in ecx
    void Propagate(const void* p);   // 0x0079a0d0
};
struct SplitInstanceOps { int mPad; };          // +0x00..+0x03 of the +4 subobject
struct SplitInstanceRecord {
    int field00;                                // +0x00
    SplitInstanceOps ops;                       // +0x04
    cSPTransform_s007e_06b0 transform;                     // +0x08
};
struct MyVector8 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void resize(unsigned n);
    void DoInsertValue(void* pos, void* v);   // 0x007e1340
};
typedef void* (__thiscall* AddSplitInstanceFn)(void* self, void* out, int key, cSPTransform_s007e_06b0* t, int flag);
void* AddSplitInstance(void* out, int key, cSPTransform_s007e_06b0* t, int flag);  // 0x007d7640
struct SplitInstRef_s007e_15b0 {
    int mKey;
    int mIndex;
    SplitInstRef_s007e_15b0() {}
};
struct SplitMgr_s007e_15b0 {
    SplitInstRef_s007e_15b0 AddSplitInstance(int key, cSPTransform_s007e_06b0* t, int flag);  // 0x007d7640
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
    mpState = 0;
    vecBegin = 0;
    vecEnd = 0;
    vecCap = 0;
    mTransform.mFlags = 0;
    mTransform.mModCount = 0;
    mTransform.mTranslation[0] = gZero3[0];
    mTransform.mTranslation[1] = gZero3[1];
    mTransform.mTranslation[2] = gZero3[2];
    mTransform.mScale = gOne;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&mTransform.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(gIdentity33_1639100)));
}

// @ 0x007e10c0
void cSplitControllerEffect::AddInstance(int a, void* b)
{
    cSPTransform_s007e_06b0* t = &mTransform;
    cSPTransform_s007e_06b0 local;
    const cSPTransform_s007e_06b0* src = (const cSPTransform_s007e_06b0*)b;
    local.mFlags = src->mFlags;
    local.mModCount = src->mModCount;
    local.mTranslation[0] = src->mTranslation[0];
    local.mTranslation[1] = src->mTranslation[1];
    local.mTranslation[2] = src->mTranslation[2];
    local.mScale = src->mScale;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&local.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(src->mRotation)));

    ((cTransformOps*)&local)->PreTransformBy((const void*)a);
    *t = local;

    Matrix33& rot = t->mRotation;
    float s = src->mScale;
    float mx = -(f68 * s);
    float my = -(f6c * s);
    float mz = -(f70 * s);
    Vector3 shift;
    shift.x = rot.m[0] * mx + rot.m[3] * my + rot.m[6] * mz;
    shift.y = rot.m[1] * mx + rot.m[4] * my + rot.m[7] * mz;
    shift.z = rot.m[2] * mx + rot.m[5] * my + rot.m[8] * mz;
    t->mTranslation[0] += shift.x;
    t->mTranslation[1] += shift.y;
    t->mTranslation[2] += shift.z;
    t->mFlags |= 4;
    ++t->mModCount;

    if (field14) {
        int* end = (int*)vecEnd;
        int* it = (int*)vecBegin;
        int* base = *(int**)((char*)mpState + 0x40);
        while (it != end) {
            int i = it[0];
            int j = it[1];
            char* elem = (char*)base + i * 0x1c;
            SplitInstanceRecord* inst = (SplitInstanceRecord*)(*(int*)(elem + 4) + j * 0x78);
            inst->transform = mTransform;
            ((cLabelOps*)&inst->ops)->Propagate((char*)mpState + 8);
            it += 2;
        }
    }
}

// @ 0x007e1450
void cSplitControllerEffect::CopyFrom(void* src)
{
    if (!src)
        return;
    char was = field14;
    if (was)
        ((void(__thiscall*)(void*, int))(*(void***)this)[3])(this, 1);
    f68 = *(float*)((char*)src + 0x28);
    f6c = *(float*)((char*)src + 0x2c);
    f70 = *(float*)((char*)src + 0x30);
    void* np = *(void**)((char*)src + 0x34);
    void* op = mpState;
    if (np != op) {
        if (np)
            ++*(int*)((char*)np + 4);
        mpState = np;
        if (op) {
            int n = *(int*)((char*)op + 4) - 1;
            *(int*)((char*)op + 4) = n;
            if (n == 0) {
                *(int*)((char*)op + 4) = 1;
                ((void(__thiscall*)(void*, int))(*(void***)op)[0])(op, 1);
            }
        }
    }
    MyVector8* v = (MyVector8*)&vecBegin;
    v->resize(*(unsigned*)((char*)src + 0x20));
    void* stop = (char*)src + 0x10;
    for (void* it = *(void**)((char*)src + 0x14); it != stop; it = RBTreeIncrement((RBNode*)it)) {
        int val = *(int*)((char*)it + 0x10);
        int zero = 0;
        char* end = (char*)v->mpEnd;
        if (end < (char*)v->mpCapacity) {
            v->mpEnd = end + 8;
            if (end) { *(int*)end = val; *((int*)end + 1) = zero; }
        } else {
            v->DoInsertValue(end, &val);
        }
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
    if (!field14 && mpState) {
        SplitInstRef_s007e_15b0* end = (SplitInstRef_s007e_15b0*)vecEnd;
        for (SplitInstRef_s007e_15b0* it = (SplitInstRef_s007e_15b0*)vecBegin; it != end; ++it)
        {
            SplitMgr_s007e_15b0* mgr = (SplitMgr_s007e_15b0*)mpState;
            *it = mgr->AddSplitInstance(it->mKey, &mTransform, 0);
        }
        field14 = 1;
    }
}
