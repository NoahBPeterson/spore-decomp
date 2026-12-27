// src/game/SPEngine/SPGraphicsEffectUtilities.cpp -- migrated from slice(s) s006f3410 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsEffectUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cViewer.h"
#include "cSPBoundingBox.h"
#include "cSPTransform.h"
#include "sse_helpers.h"

// unnamed retail callees and globals (address in the comment)
#include <math.h>
#include <float.h>
#include <new>
float gBoundsInitExtent = FLT_MAX;   // 0x153415c, FLT_MAX: initial box corner in cModelInstanceSet::Update

// ---- items of slice s006f3410 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gBoundsInitExtent;
struct IVertexSink {
    virtual int  Lock(int wanted, char** pDst, int* pStride);   // returns how many it granted
    virtual void Unlock();
};
struct ModelKey {
    unsigned int mInstance;
    unsigned int mGroup;
    ModelKey() : mInstance(0), mGroup(0) {}
};
template <class T> struct ModelSetVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned mAllocator[2];
    ModelSetVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ModelSetVector() {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[]((void*)mpBegin);
    }
};
struct ModelSetState {
    int   m38, m3c;
    unsigned char m40, m41, m42, m43;
    unsigned short m44;
    float m48;
    int   m4c;
    ModelSetState() { m38 = -1; m3c = -1; m40 = 0; m41 = 0; m42 = 0; m43 = 0; m44 = 0; m48 = 0.0f; }
};
struct IModelSetRenderer {
    virtual int AddRef() = 0;                                      // 0x00
    virtual int Release() = 0;                                     // 0x04
    virtual void v2() = 0; virtual void v3() = 0;
    virtual void SetParameter(int param, int* value) = 0;          // 0x10
    virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0;
    virtual bool Add(void* object, void* info, int* id) = 0;       // 0x2c
    virtual void Remove(int id) = 0;                               // 0x30
    virtual void SetBounds(int id, const cSPBoundingBox& bounds, float radius) = 0;   // 0x34
    virtual void SetVisible(int id, int visible) = 0;              // 0x38
};
class cModelInstanceSet {
public:
    virtual void v0(IVertexSink* pSink);         // 0x6f3410
    virtual void v1();                           // 0x6f3dd0

    ModelKey mModelKey;                          // +0x4
    ModelSetVector<cSPTransform> mTransforms;   // +0x0c
    ModelSetVector<void> mColors;               // +0x20
    void* mRenderer;                             // +0x34
    ModelSetState mState;                        // +0x38
    int   m50;                                   // +0x50
    int   m54;                                   // +0x54
    int   mSetID;                                // +0x58
    int   m5c;                                   // +0x5c

    cModelInstanceSet();
    ~cModelInstanceSet();
    void AddToRenderer(void* pRenderer);
    void Update();
};
static inline void** Vt(void* p) { return *(void***)p; }
// ---- items of slice s006f3410 end

// @ 0x006f3b70
void cModelInstanceSet::Update()
{
    if (mSetID < 0) return;
    cSPBoundingBox bounds;
    bounds.mMin = cSPVector3(gBoundsInitExtent, gBoundsInitExtent, gBoundsInitExtent);
    bounds.mMax = cSPVector3(-gBoundsInitExtent, -gBoundsInitExtent, -gBoundsInitExtent);
    float radius = 0.0f;
    int count = mTransforms.mpEnd - mTransforms.mpBegin;
    for (int i = 0; i < count; i++) {
        const cSPTransform& transform = mTransforms.mpBegin[i];
        const cSPVector3& position = transform.mTranslation;
        if (position.x < bounds.mMin.x) bounds.mMin.x = position.x;
        if (position.x > bounds.mMax.x) bounds.mMax.x = position.x;
        if (position.y < bounds.mMin.y) bounds.mMin.y = position.y;
        if (position.y > bounds.mMax.y) bounds.mMax.y = position.y;
        if (position.z < bounds.mMin.z) bounds.mMin.z = position.z;
        if (position.z > bounds.mMax.z) bounds.mMax.z = position.z;
        radius = SseMax(transform.mScale, radius);
    }
    ((IModelSetRenderer*)mRenderer)->SetBounds(mSetID, bounds, radius);
}

// @ 0x006f3d00
cModelInstanceSet::cModelInstanceSet()
    : mRenderer(0)
{
    m50 = -1;
    m54 = -1;
    mSetID = -1;
}

// @ 0x006f3d50
cModelInstanceSet::~cModelInstanceSet() {
    if (mRenderer) (*(void (__thiscall**)(void*))(Vt(mRenderer) + 1))(mRenderer);
}

struct ModelSetRendererPtr {
    IModelSetRenderer* mp;
    ModelSetRendererPtr& operator=(IModelSetRenderer* p) {
        if (p != mp) {
            IModelSetRenderer* old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
    void reset() {
        if (mp) {
            IModelSetRenderer* old = mp;
            mp = 0;
            old->Release();
        }
    }
    IModelSetRenderer* operator->() const { return mp; }
    operator IModelSetRenderer*() const { return mp; }
};
// @ 0x006f3df0
void cModelInstanceSet::AddToRenderer(void* pRenderer)
{
    IModelSetRenderer* renderer = (IModelSetRenderer*)pRenderer;
    ModelSetRendererPtr& current = *(ModelSetRendererPtr*)&mRenderer;
    if (mSetID >= 0) {
        if (current == renderer) return;
        current->Remove(mSetID);
        current.reset();
        mSetID = -1;
    }
    ModelKey k = mModelKey;
    *(unsigned __int64*)&mState.m38 = ((unsigned __int64)k.mGroup << 32) | k.mInstance;
    mState.m40 = 9;
    current = renderer;
    if (current) {
        if (current->Add(this, &mState.m38, &mSetID)) {
            current->SetParameter(9, &m5c);
            current->SetVisible(mSetID, 1);
            Update();
        }
    }
}
