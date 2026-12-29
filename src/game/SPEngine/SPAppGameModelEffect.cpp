// src/game/SPEngine/SPAppGameModelEffect.cpp -- migrated from slice(s) s007d76d0, s007d67e0, s007d56f0, s007d4a40, s007d3930 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppGameModelEffect.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Swarm/cEffectParams.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cGameModelDescription.h"
#include "SP/cIModelManager.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "SP/cMWPickInfo.h"
#include "SP/cPropertyList.h"
#include "cSPColorRGB.h"
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "cSPUIAnimator.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
#include "SP/SPUILayoutHelpers.h"
#include "EA/Random/RandomLinearCongruential.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
#include "EA/Messaging/Server.h"
extern EA::Random::RandomLinearCongruential sRandom;
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
struct Tc {  // defined in SPEngine/SPGraphicsSplitModel.cpp
    int m_0079ff40(void*);  // 0x0079ff40
};
struct EffectParamsRetail {  // defined in Swarm/VisualEffect.cpp
    bool GetIntParam(int, int**, unsigned int*);  // 0x00a826c0
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
struct cSplitControllerElem;
cSplitControllerElem* CopyBackwardsTransforms(cSplitControllerElem const*, cSplitControllerElem const*, cSplitControllerElem*);  // 0x007d5520
struct cSplitController;
cSplitController* CopyElemRange40(cSplitController const*, cSplitController const*, cSplitController*);  // 0x007d53a0

using EA::AutoRefCount;
using EA::COM::IUnknown32;
using SP::cIModelWorld;
using SP::cMWModel;
using SP::cPropertyList;
struct cAnimationInfo { float mPhase, mRate, mScale; };

#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define ALLOC_NAME "App"

void* operator new[](size_t size);
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
inline void* operator new(size_t, void* p) throw() { return p; }
void  operator delete[](void* p) throw();
void  operator delete(void* p) throw();

typedef unsigned int size_type;

struct cEffectMessage {
    void* mpSource;         // +0x00
    uint32_t mPad4;         // +0x04
    uint32_t mEventType;    // +0x08
    uint32_t mPadc;         // +0x0c
    uint32_t mKey;          // +0x10
};

struct cEffectMessageL : cEffectMessage { uint32_t mPad14; };

extern "C" double cConfigManagerUnnamedB90(float* p) throw(...);  // 0x007cdb90

struct Obj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void AddRef();    // +0x34
    virtual void Release();   // +0x38
};

struct ObjRef {
    Obj* mpObject;
    ObjRef& operator=(Obj* p) {
        if (p != mpObject) {
            Obj* old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};

struct UnkRef {
    IUnknown32* mpObject;
    UnkRef() : mpObject(0) {}
    ~UnkRef() throw() { if (mpObject) mpObject->Release(); }
};

template<class T> struct spvec {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    uint32_t mAlloc[2];
    spvec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~spvec() throw() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};

// Retail 0xd8-byte cEffectParams (EA/Swarm/cEffectParams.h has dev mIntParams[9], 0xd4).
struct cParamSlot {
    uint16_t mOffset, mCount;
    cParamSlot() : mOffset(0), mCount(0) {}
};
struct cRetailEffectParams {
    cParamSlot mFloatParams[25];                           // +0x00
    spvec<float> mFloatStorage;                            // +0x64
    cParamSlot mIntParams[10];                             // +0x78
    spvec<int> mIntStorage;                                // +0xa0
    UnkRef mUnknownParams[9];                              // +0xb4
    cRetailEffectParams();                                 // 0x007d55e0
    ~cRetailEffectParams();                                // 0x007d4ae0
    void UnknownStore(int idx, IUnknown32* p);             // 0x007d4620
};

struct VecOut {
    void* b; void* e; void* c;
    VecOut* Allocate(unsigned n, void* alloc);  // 0x007d48e0
};

struct Matrix33 {
    float m[9];
    Matrix33(const Matrix33& o);   // 0x0041cb40
    void Assign(const Matrix33* src) throw()    // 0x0041cb40 (Matrix3::Assign)
    { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(rw::math::fpu::Matrix33Template<float, 0> const*)src); }
    Matrix33() {}
};

struct cSwarmTransform {  // size 0x38, POD-compatible with EA::Swarm::cTransform
    uint16_t mFlags;               // +0x00
    uint16_t mModificationCount;   // +0x02
    float mTranslation[3];         // +0x04
    float mScale;                  // +0x10
    Matrix33 mRotation;            // +0x14
    struct Zeroed {};
    cSwarmTransform() {}
    cSwarmTransform(Zeroed) : mFlags(0), mModificationCount(0) {}
    cSwarmTransform& operator=(const cSwarmTransform& o)   // 0x00537dc0
    { *(cSPTransform*)this = *(const cSPTransform*)&o; return *this; }
    void SetScale(float scale) { ++mModificationCount; mScale = scale; }
    void Concat(const cSwarmTransform& o)                  // 0x00537f40
    { ((EA::Swarm::cTransform*)this)->PreTransformBy(*(const EA::Swarm::cTransform*)&o); }
};

struct cSPTransformOps { cSPTransformOps* Assign(const void* src); };  // 0x00537dc0
struct cLabelOps { void Propagate(const void* txf); };                 // 0x0079a0d0

struct Elem40 {
    uint16_t a, b;
    float f4, f8, fc, f10;
    Matrix33 mat;        // +0x14
    uint32_t f38;        // +0x38
    ObjRef ref;          // +0x3c
    Elem40(const Elem40& o);  // 0x007d5300
};

struct cSplitControllerElem {  // size 0x40
    cSPTransform xform;        // +0x00
    int mUnk38;                // +0x38
    ObjRef mRef;               // +0x3c
};

struct GmeRefCount {
    GmeRefCount() : mnRefCount(0) {}
    virtual ~GmeRefCount() {}
    int mnRefCount;
};
inline void ReleaseRef(GmeRefCount* p) {
    int n = p->mnRefCount - 1;
    p->mnRefCount = p->mnRefCount - 1;
    if (n == 0) { p->mnRefCount = 1; delete p; }
}
template<class T> struct AutoRef {
    T* mpObject;
    void FUN_00572680(T* p);   // 0x00572680
    ~AutoRef() { if (mpObject) ReleaseRef(mpObject); }
};

inline uint32_t& MWModelFlags(cMWModel* m) { return *(uint32_t*)m->mFlags; }

__forceinline void ReleaseMWModel(cMWModel* m) {
    int n = m->mRefCount;
    if (n > 1) {
        m->mRefCount = n - 1;
    } else {
        typedef void (__thiscall* DestroyModelFn)(cIModelWorld*, cMWModel*, unsigned char);
        void** vt = *(void***)m->mWorld;
        ((DestroyModelFn)vt[0x170 / 4])(m->mWorld, m, (unsigned char)((MWModelFlags(m) >> 31) & 1));
    }
}
struct Counted_s0047_8930;
struct RefPtr { RefPtr& operator=(Counted_s0047_8930* p); };   // 0x00478db0, in SPGonzago/InteractionAgent.cpp
struct AutoModelRef : RefPtr {
    cMWModel* mpObject;
    void Assign(cMWModel* m)                  // 0x00478db0
    { RefPtr::operator=((Counted_s0047_8930*)m); }
    ~AutoModelRef() { if (mpObject) ReleaseMWModel(mpObject); }
};

struct GmeIComponent {
    virtual void Initialize(void* world, void* manager, void* params) = 0;   // +0x00
    virtual void Dispose() = 0;                                              // +0x04
    virtual void w2() = 0;
    virtual void w3() = 0;
    virtual void w4() = 0;
    virtual void w5() = 0;
    virtual void SetTransforms(const cSwarmTransform& source, const cSwarmTransform& rigid) = 0;  // +0x18
    virtual void w7() = 0;
    virtual void w8() = 0;
    virtual void w9() = 0;
    virtual void w10() = 0;
    virtual void w11() = 0;
    virtual void w12() = 0;
    virtual void AddRef() = 0;                                               // +0x34
    virtual void Release() = 0;                                              // +0x38
    ~GmeIComponent() {}
};

struct cSplitControllerPod {
    cSwarmTransform mLocalXform;        // +0x00
    cRetailEffectParams* mParams;       // +0x38
    GmeIComponent* mComponent;          // +0x3c
};
struct cSplitController : cSplitControllerPod {
    cSplitController(const cSplitController& o);  // 0x007d5300
    void* Init(int a, unsigned pair, float f1, float f2, float f3, float f4, Matrix33 m, Obj* obj);
    cSplitController& operator=(const cSplitController& o) {
        mLocalXform = o.mLocalXform;
        mParams = o.mParams;
        GmeIComponent* nc = o.mComponent;
        GmeIComponent* oc = mComponent;
        if (nc != oc) {
            if (nc) nc->AddRef();
            mComponent = nc;
            if (oc) oc->Release();
        }
        return *this;
    }
    ~cSplitController() { GmeIComponent* c = mComponent; if (c) c->Release(); }
};
void __cdecl CtrlDestroyRange(cSplitController* first, cSplitController* last, cSplitController* dest);                // 0x007d48a0
inline cSplitController* CtrlRelocate(cSplitController* f, cSplitController* l, cSplitController* d) {
    cSplitController* r = CopyElemRange40(f, l, d);
    CtrlDestroyRange(f, l, d);
    return r;
}
struct CtrlVecBase {
    cSplitController* mpBegin;
    cSplitController* mpEnd;
    cSplitController* mpCapacity;
    int mAlloc;
    ~CtrlVecBase() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct CtrlVec : CtrlVecBase {
    ~CtrlVec();
    void push_back(const cSplitController& v);   // 0x007d7000
    void DoInsertValue(cSplitController* position, const cSplitController& value);
};

struct CSplitCtor { int* copy(int* src); };   // 0x00799450, in SPEngine/SPAppSplitModelEffect.cpp
struct cSplitInstance {  // size 0x74
    unsigned char mFlags;                // +0x00
    cSwarmTransform mInstanceTransform;  // +0x04
    cSwarmTransform mFinalTransform;     // +0x3c
    cSplitInstance(int a, const cSwarmTransform& x, int b);  // 0x007d4a40
    cSplitInstance(const void* src)                           // 0x799450
    { ((CSplitCtor*)this)->copy((int*)src); }
};
struct cElement;
struct Elem78Iter {
    char* mIterator;
    Elem78Iter(char* p) : mIterator(p) {}
    Elem78Iter(const cElement* p) : mIterator((char*)p) {}
    Elem78Iter& operator++() { mIterator += 0x78; return *this; }
    bool operator!=(const Elem78Iter& x) const { return mIterator != x.mIterator; }
};
struct Elem78False {};
extern "C" Elem78Iter UninitCopyElem78(Elem78Iter first, Elem78Iter last, Elem78Iter base, Elem78False) throw(...);  // 0x007d5aa0
struct cElement {  // size 0x78
    int mNextFree;
    cSplitInstance mData;
};
static __forceinline void UninitCopyElements(cElement** out, cElement* first, cElement* last, cElement* dest)  // 0x007d5aa0
{
    *out = (cElement*)UninitCopyElem78(Elem78Iter(first), Elem78Iter(last), Elem78Iter(dest), Elem78False()).mIterator;
}
void DestroyElementRange(cElement* first, cElement* last);  // 0x007d4940
cElement* AssignElements(cElement* first, cElement* last, cElement* dest);   // 0x007d6250 (src, srcEnd, dest)

struct CElementVector {
    cElement* mpBegin;
    cElement* mpEnd;
    cElement* mpCapacity;
    CElementVector& operator=(const CElementVector& x);  // 0x007d7080
    cElement* AllocElementArray(size_type n, cElement* first, cElement* last);   // 0x007d61f0
};

struct cSplitInstanceList {
    int mNextFree;
    CElementVector mDataArray;
    int mUnk10;
    int mUnk14;
    int mExtra;

    cSplitInstanceList() : mNextFree(-1), mUnk10(0), mUnk14(0), mExtra(0) {
        mDataArray.mpBegin = 0; mDataArray.mpEnd = 0; mDataArray.mpCapacity = 0;
    }
    __forceinline cSplitInstanceList(const cSplitInstanceList& x);
    ~cSplitInstanceList();
};
__forceinline cSplitInstanceList::cSplitInstanceList(const cSplitInstanceList& x) {
    mNextFree = x.mNextFree;
    const size_type nBytes = (size_type)((char*)x.mDataArray.mpEnd - (char*)x.mDataArray.mpBegin);
    const size_type nCount = nBytes / sizeof(cElement);
    cElement* buf = nCount
        ? (cElement*)operator new[](nCount * sizeof(cElement), ALLOC_NAME, 0, 0, EASTL_ALLOC_FILE, 0xd1)
        : 0;
    mDataArray.mpBegin = buf;
    mDataArray.mpEnd = buf;
    mDataArray.mpCapacity = buf + nCount;
    cElement* cur = buf;
    UninitCopyElements(&cur, x.mDataArray.mpBegin, x.mDataArray.mpEnd, buf);
    mDataArray.mpEnd = cur;
    mExtra = x.mExtra;
}
inline cSplitInstanceList::~cSplitInstanceList() {
    if (mDataArray.mpBegin != 0) {
        DestroyElementRange(mDataArray.mpBegin, mDataArray.mpEnd);
        if (((int*)mDataArray.mpBegin)[-1] != 0)
            operator delete[](mDataArray.mpBegin);
    }
}

struct ListVector {
    cSplitInstanceList* mpBegin;
    cSplitInstanceList* mpEnd;
    cSplitInstanceList* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const cSplitInstanceList& operator[](unsigned i) const { return mpBegin[i]; }
    void DoInsertValues(cSplitInstanceList* position, size_type n, const cSplitInstanceList& value);  // 0x007d72e0
    void resize(size_type n);                                                                         // 0x007d7560
    void erase(cSplitInstanceList* first, cSplitInstanceList* last);                                  // 0x007d7280
    void FUN_007d5360(cSplitInstanceList* first, cSplitInstanceList* last) throw();                   // 0x007d5360
    __forceinline ~ListVector() {
        FUN_007d5360(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
    }
};

struct cSplitInstanceRef { int mSplitID; int mKey; };

struct cSplitManager : GmeRefCount {
    cSwarmTransform mComponentTransform;  // +0x08
    ListVector mSplitClientList;          // +0x40
    cSplitManager();                                                         // 0x007d5d50
    // @ 0x007d62d0
    // (compiler-generated scalar deleting destructor)
    void SetComponentTransform(const cSwarmTransform& t);                    // 0x007d4980
    cSplitInstanceRef* AddSplitInstance(cSplitInstanceRef* out, int index, int a, int b);  // 0x007d7640
};

struct AnimVec5 {
    cAnimationInfo* mpBegin; cAnimationInfo* mpEnd; cAnimationInfo* mpCapacity; int mAlloc, mAlloc2;
    bool empty() const { return mpBegin == mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    ~AnimVec5() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct CtrlVec5 : CtrlVec {
    int mAlloc2;
    bool empty() const { return mpBegin == mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};

#pragma float_control(precise, off, push)
struct FloatVec {
    float* mpBegin;
    float* mpEnd;
    FloatVec& operator=(const FloatVec& x);   // 0x0050d4e0: eastl::vector<float>::operator= (vector<int> folds with it)
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    float operator[](unsigned i) const { return mpBegin[i]; }
    bool CheckSingle(unsigned& last, float& first) const {
        last = (unsigned)(mpEnd - mpBegin) - 1;
        if (last == 0) {
            first = mpBegin[0];
            return true;
        }
        return false;
    }
};

#pragma float_control(pop)
struct EffectDesc {  // 0x2c-stride
    char m_00[0x08];
    FloatVec mValues;           // +0x08..+0x0f
    char m_10[0x10];
    float mRate;                // +0x20
    int mId;                    // +0x24
    uint8_t mMode;              // +0x28
    char m_29[3];
};

struct cGameModelDescData {
    char pad00[0x0c];
    uint32_t mFlags;            // +0x0c
    float mSize;                // +0x10
    float mColour[3];           // +0x14
    float mAlpha;               // +0x20
    uint32_t mInstanceID;       // +0x24
    uint32_t mGroupID;          // +0x28
    int mWorldID;               // +0x2c
    EffectDesc* mpDescs;        // +0x30
    char pad34[0x10];
    char* mCmdBegin;            // +0x44
    char* mCmdEnd;              // +0x48
    char pad4c[0x0c];
    char* mSplitDescBegin;      // +0x58
    char* mSplitDescEnd;        // +0x5c
    char pad60[0x25];
    uint8_t mKeyByte;           // +0x85
    char pad86[2];
    uint32_t mMessageId;        // +0x88
};

struct cIModelManager;
struct cGameModelEffect : GmeIComponent, GmeRefCount {
    cGameModelDescData* mDesc;                        // +0x0c
    int mPackageID;                                   // +0x10
    bool mActive, mIsVisible, mIsLoaded;              // +0x14..0x16
    unsigned mGameModelInstanceID;                    // +0x18
    unsigned mGameModelGroupID;                       // +0x1c
    float mGameModelColor[3];                         // +0x20
    float mGameModelAlpha;                            // +0x2c
    float mGameModelScale;                            // +0x30
    float mIntersectionRadius;                        // +0x34
    AutoModelRef mGameModel;                          // +0x38
    cSwarmTransform mComponentXform;                  // +0x3c
    float mLastLocation[3];                           // +0x74
    float mLODSizeScale[2];                           // +0x80
    float mLODAlphaScale[2];                          // +0x88
    AnimVec5 mAnimationInfo;                          // +0x90
    AutoRef<GmeRefCount> mModelSplitter;              // +0xa4
    AutoRef<cSplitManager> mSplitManager;             // +0xa8
    CtrlVec5 mSplitControllers;                       // +0xac
    cIModelManager* mModelManager;                    // +0xc0
    cIModelWorld* mGameModelWorld;                    // +0xc4

    cGameModelEffect(void* desc, int packageID);
    ~cGameModelEffect();
    virtual void SetTransforms(const cSwarmTransform& source, const cSwarmTransform& rigid);
    void FindGameModel();
    void Unload();                                    // 0x007d5dc0
    void Stop(void* arg);                             // 0x007d4670
    char HandleFloatParam(int kind, float* value, void* extra);  // 0x007d4730
    void SetVisible(int visible);                     // 0x007d4820
    bool HandleIntParam(int kind, void* pa, int n);   // 0x007d4b60
    char HandleNotify(int kind, void* pa);            // 0x007d4c60
    void UpdateTick(float dt, float lod, int time);   // 0x007d4dd0
    bool HandleSplitCommand(int a, void* desc, int value, int index, int count);  // 0x007d76d0
    void Init(int a, void* desc, int value);          // 0x007d7a10
};

inline void CopyXformHead(cSwarmTransform& d, const cSwarmTransform& s) {
    d.mFlags = s.mFlags;
    d.mModificationCount = s.mModificationCount;
    d.mTranslation[0] = s.mTranslation[0];
    d.mTranslation[1] = s.mTranslation[1];
    d.mTranslation[2] = s.mTranslation[2];
    d.mScale = s.mScale;
}
__forceinline void CopyXformInlineR(cSwarmTransform& d, const cSwarmTransform& s, const Matrix33* sm) {
    CopyXformHead(d, s);
    struct Row { float x, y, z; };
    Row r0;
    r0.x = sm->m[0]; r0.y = sm->m[1]; r0.z = sm->m[2];
    ((Row*)d.mRotation.m)[0] = r0;
    Row r1;
    r1.x = sm->m[3]; r1.y = sm->m[4]; r1.z = sm->m[5];
    ((Row*)d.mRotation.m)[1] = r1;
    Row r2;
    r2.x = sm->m[6]; r2.y = sm->m[7]; r2.z = sm->m[8];
    ((Row*)d.mRotation.m)[2] = r2;
}
__forceinline void CopyXformInline(cSwarmTransform& d, const cSwarmTransform& s) {
    CopyXformHead(d, s);
    struct Row { float x, y, z; };
    {
        Row r;
        r.x = s.mRotation.m[0]; r.y = s.mRotation.m[1]; r.z = s.mRotation.m[2];
        ((Row*)d.mRotation.m)[0] = r;
    }
    {
        Row r;
        r.x = s.mRotation.m[3]; r.y = s.mRotation.m[4]; r.z = s.mRotation.m[5];
        ((Row*)d.mRotation.m)[1] = r;
    }
    {
        Row r;
        r.x = s.mRotation.m[6]; r.y = s.mRotation.m[7]; r.z = s.mRotation.m[8];
        ((Row*)d.mRotation.m)[2] = r;
    }
}

struct Vec78 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAlloc;
    Vec78(const Vec78& x);
    void Allocate(unsigned n, const void* alloc)     // 0x007d48e0
    { ((VecOut*)this)->Allocate(n, (void*)alloc); }
};

cSplitInstanceList* CopyAssignBackward(const cSplitInstanceList* first, const cSplitInstanceList* last, cSplitInstanceList* dest);  // 0x007d71f0
void AssignValueRange(cSplitInstanceList* first, cSplitInstanceList* last, const cSplitInstanceList* value);  // 0x007d7240

struct RBNodeBase { RBNodeBase* mpNodeRight; RBNodeBase* mpNodeLeft; RBNodeBase* mpNodeParent; int mColor; };
struct RbMap {                                        // eastl::map copy-constructed from another map
    int pad0;
    RBNodeBase mAnchor;                               // +4
    unsigned mnSize;                                  // +0x14
    int mAllocator;                                   // +0x18
    RbMap(const RbMap& x);                            // 0x7d0ac0
    ~RbMap() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mAnchor.mpNodeParent); }
};
struct cMapResABase : GmeRefCount {
    int mType;                                        // +8
    cMapResABase() : mType(4) {}
};
// @ 0x007d63e0
struct cMapResA : cMapResABase, RbMap {               // 0x007d6380 ctor / 0x007d63e0 scalar deleting dtor (map at +0xc)
    cMapResA(const RbMap& m) : RbMap(m) {}
};
struct GmeEditorResBase { virtual ~GmeEditorResBase() {} };
// @ 0x007d6500
struct cMapResB : GmeEditorResBase, GmeRefCount {                  // 0x007d6440 ctor / 0x007d6500 dtor (map at +0x0c)
    RbMap mMap;                                       // +0x0c
    float mVec[3];                                    // +0x28
    AutoRef<GmeRefCount> mpRef;                            // +0x34
    cMapResB(const RbMap& m, const float* v, GmeRefCount* r);
};
// the splitter object's vector of AutoRefCount<cEditorEvent> (members of eastl::vector, this = the vector)
struct GmeRefVec {
    void push_back(GmeRefCount* const& ref);                       // 0x004e0e80
    __declspec(noalias) void DoInsertValue(void** pos, GmeRefCount* const& ref);  // 0x004e3260
};
struct cSafeDynamicKernelStorage { void* CreateRandomKernel(); };  // 0x007df780
int FUN_0079ab90(int kind, int type, int source, int value);        // 0x0079ab90
Obj* (__cdecl* g_01675ef8)(int a, int b) = 0;                      // 0x01675ef8: creates a split component object
struct EffectParamsHelper {
};

// @ 0x007d4620
void cRetailEffectParams::UnknownStore(int idx, IUnknown32* p)
{
    IUnknown32* old = mUnknownParams[idx].mpObject;
    if (p != old) {
        if (p) p->AddRef();
        mUnknownParams[idx].mpObject = p;
        if (old) old->Release();
    }
}

struct Inner_007d4660 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Fwd_007d4660();          // slot 14, offset 0x38
};
struct W_007d4660 {
    char pad_0x3c[0x3c];
    Inner_007d4660* mInner;              // +0x3c
    void FUN_007d4660();
};
// @ 0x007d4660
void W_007d4660::FUN_007d4660() {
    Inner_007d4660* p = mInner;          // one read, kept in the register across the branch
    if (p)
        p->Fwd_007d4660();
}
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); } }

struct il2c_vc0_s007d4670 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1_s007d4670 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_vc2_s007d4670 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
// @ 0x007d4670
void cGameModelEffect::Stop(void* arg)
{
    int v_l24[6];
    int t1002 = (int)this;
    if (*(unsigned char*)((char*)t1002 + 20) != 0) {
        *(unsigned char*)((char*)t1002 + 20) = 0;
        int * lq1 = (int*)((char*)t1002 + 176);
        int t1005 = (int)*lq1 - *(int*)((char*)t1002 + 172) >> 6;
        if ((unsigned int)t1005 > 0) {
            int t1010 = 0;
            int t1011 = t1005;
            do {
                ((il2c_vc0_s007d4670*)*(int*)((char*)t1010 + *(int*)((char*)t1002 + 172) + 60))->s3((int)arg);
                t1010 = t1010 + 64;
                t1011 = t1011 - 1;
            } while (t1011 != 0);
        }
        if (*(int*)((char*)t1002 + 56) != 0) {
            if (*(int*)((char*)*(int*)((char*)t1002 + 56) + 64) <= 1) {
                ((il2c_vc1_s007d4670*)*(int*)(char*)*(int*)((char*)t1002 + 56))->s91(*(int*)((char*)t1002 + 56), 0);
            }
        }
        if ((unsigned char)((unsigned char)(int)((unsigned int)*(int*)((char*)*(int*)((char*)t1002 + 12) + 12) >> 2) & (unsigned char)1) != (unsigned char)0) {
            int t1032 = (int)EA::Messaging::GetServer();
            int t1035 = 0;
            if (t1032 != t1035) {
                v_l24[4] = t1035;
                v_l24[2] = t1035;
                v_l24[0] = *(int*)((char*)t1002 + 56);
                ((il2c_vc2_s007d4670*)t1032)->s5(*(int*)((char*)*(int*)((char*)t1002 + 12) + 136), (int)&v_l24, t1035);
            }
        }
    }
}

// @ 0x007d4730
char cGameModelEffect::HandleFloatParam(int kind, float* value, void* extra)
{
    char any = 0;
    switch (kind) {
        case 4:
            mGameModelAlpha = mDesc->mAlpha * value[0];
            any = 1;
            break;
        case 5:
            mGameModelColor[0] = mDesc->mColour[0] * value[0];
            _ReadWriteBarrier();
            mGameModelColor[1] = value[1] * mDesc->mColour[1];
            _ReadWriteBarrier();
            mGameModelColor[2] = value[2] * mDesc->mColour[2];
            any = 1;
            break;
        case 0x101:
            mLODSizeScale[0] = value[1];
            mLODAlphaScale[0] = value[2];
            mLODSizeScale[1] = value[4];
            mLODAlphaScale[1] = value[5];
            any = 1;
            break;
        default:
            break;
    }
    unsigned n = (unsigned)(mSplitControllers.mpEnd - mSplitControllers.mpBegin);
    for (unsigned i = 0; i < n; ++i) {
        GmeIComponent* c = mSplitControllers.mpBegin[i].mComponent;
        char r = (*(char (__thiscall***)(GmeIComponent*, int, float*, void*))c)[0x1c / 4](c, kind, value, extra);
        any = (r || any);
    }
    return any;
}

// @ 0x007d4820
void cGameModelEffect::SetVisible(int visible)
{
    *(uint8_t*)&mIsVisible = (uint8_t)visible;
    _ReadWriteBarrier();
    unsigned count = (unsigned)(mSplitControllers.mpEnd - mSplitControllers.mpBegin);
    if (count != 0) {
        for (unsigned i = 0; i < count; ++i) {
            GmeIComponent* c = mSplitControllers.mpBegin[i].mComponent;
            ((void (__thiscall*)(GmeIComponent*, int))(*(void***)c)[0x28 / 4])(c, visible);
        }
    }
    cMWModel* p = mGameModel.mpObject;
    if (p) {
        if ((char)visible) MWModelFlags(p) |= 1;
        else MWModelFlags(p) &= ~1u;
    }
}

// @ 0x007d48e0
__declspec(noinline)
VecOut* VecOut::Allocate(unsigned n, void* alloc)
{
    (void)alloc;
    void* buf = n ? operator new(n * 0x78, ALLOC_NAME, 0, 0, EASTL_ALLOC_FILE, 0xd1) : 0;
    b = buf;
    e = buf;
    c = (char*)buf + n * 0x78;
    return this;
}

struct cSplitElementIterator {
    cElement* mpCurrent;
    cElement* mpEnd;
    cSplitElementIterator(cElement* cur, cElement* end) : mpCurrent(cur), mpEnd(end) { SkipFree(); }
    void SkipFree() { while (mpCurrent != mpEnd && mpCurrent->mNextFree != -2) ++mpCurrent; }
    cSplitElementIterator& operator++() { ++mpCurrent; SkipFree(); return *this; }
    bool operator!=(const cSplitElementIterator& o) const { return mpCurrent != o.mpCurrent; }
};
struct cSplitElementList : cSplitInstanceList
{
    cSplitElementIterator begin() { return cSplitElementIterator(mDataArray.mpBegin, mDataArray.mpEnd);
    }
    cSplitElementIterator end() { return cSplitElementIterator(mDataArray.mpEnd, mDataArray.mpEnd);
    }
};
// @ 0x007d4980
void cSplitManager::SetComponentTransform(const cSwarmTransform& t)
{
    mComponentTransform = t;
    unsigned i = 0;
    for (unsigned count = mSplitClientList.size(); i < count; ++i) {
        cSplitElementIterator it = ((cSplitElementList&)mSplitClientList.mpBegin[i]).begin();
        cSplitElementIterator end = ((cSplitElementList&)mSplitClientList.mpBegin[i]).end();
        for (; it != end; ++it)
            ((cLabelOps*)&it.mpCurrent->mData)->Propagate(&mComponentTransform);
    }
}

extern const float g_splitZeroVec[3];       // 0x01637118
extern "C" const Matrix33 g_matIdentityB;   // 0x0163725c

// @ 0x007d4a40
cSplitInstance::cSplitInstance(int a, const cSwarmTransform& x, int b)
{
    mFlags = (unsigned char)b;
    const cSwarmTransform* src = (const cSwarmTransform*)a;
    mInstanceTransform.mFlags = src->mFlags;
    mInstanceTransform.mModificationCount = src->mModificationCount;
    mInstanceTransform.mTranslation[0] = src->mTranslation[0];
    mInstanceTransform.mTranslation[1] = src->mTranslation[1];
    mInstanceTransform.mTranslation[2] = src->mTranslation[2];
    mInstanceTransform.mScale = src->mScale;
    mInstanceTransform.mRotation.Assign(&src->mRotation);
    mFinalTransform.mFlags = 0;
    mFinalTransform.mModificationCount = 0;
    mFinalTransform.mTranslation[0] = g_splitZeroVec[0];
    mFinalTransform.mTranslation[1] = g_splitZeroVec[1];
    mFinalTransform.mTranslation[2] = g_splitZeroVec[2];
    mFinalTransform.mScale = 1.0f;
    mFinalTransform.mRotation.Assign(&g_matIdentityB);
    ((cLabelOps*)this)->Propagate(&x);
}

// @ 0x007d4ae0
cRetailEffectParams::~cRetailEffectParams()
{
}

// @ 0x007d4b60
bool cGameModelEffect::HandleIntParam(int kind, void* pa, int n)
{
    int* a = (int*)pa;
    bool changed = false;
    if (kind == 6) {
        if ((int)mGameModelInstanceID != a[0] || (n == 2 && (int)mGameModelGroupID != a[1])) {
            bool oldVisible = mActive;
            if (oldVisible)
                ((void (__thiscall*)(cGameModelEffect*, int))(*(void***)this)[0xc / 4])(this, 1);
            cMWModel* p = mGameModel.mpObject;
            if (p) {
                mGameModel.mpObject = 0;
                ReleaseMWModel(p);
            }
            mGameModelInstanceID = (unsigned)a[0];
            if (n >= 2) mGameModelGroupID = (unsigned)a[1];
            if (oldVisible)
                ((void (__thiscall*)(cGameModelEffect*, int))(*(void***)this)[8 / 4])(this, 1);
        }
        changed = true;
    }
    unsigned cnt = (unsigned)(mSplitControllers.mpEnd - mSplitControllers.mpBegin);
    for (unsigned i = 0; i < cnt; ++i) {
        GmeIComponent* c = mSplitControllers.mpBegin[i].mComponent;
        char r = ((char (__thiscall*)(GmeIComponent*, int, void*, int))(*(void***)c)[0x20 / 4])(c, kind, pa, n);
        if (r || changed) changed = true;
    }
    return changed;
}

struct AutoRefOps { void Assign(IUnknown32* p); };  // 0x00b5f950

// @ 0x007d4c60
char cGameModelEffect::HandleNotify(int kind, void* pa)
{
    int* a = (int*)pa;
    char changed = 0;
    switch (kind) {
    case 1:
        if (mGameModel.mpObject) {
            ((AutoRefOps*)&mGameModel.mpObject->mAttachment)->Assign((IUnknown32*)pa);
            changed = 1;
        }
        break;
    case 3: {
        int n = a[3];
        for (int i = 0; i < n; ++i) {
            if (a[6 + i * 4] == (int)mDesc->mKeyByte) {
                    uint64_t id = *(const uint64_t*)(a + (i + 1) * 4);
                    if (id != ~0ULL) {
                        bool oldVisible = mActive;
                        if (oldVisible)
                            ((void (__thiscall*)(cGameModelEffect*, int))(*(void***)this)[0xc / 4])(this, 1);
                        cMWModel* m = mGameModel.mpObject;
                        if (m) {
                            mGameModel.mpObject = 0;
                            ReleaseMWModel(m);
                        }
                        mGameModelInstanceID = (unsigned)id;
                        mGameModelGroupID = (unsigned)(id >> 32);
                        if (oldVisible)
                            ((void (__thiscall*)(cGameModelEffect*, int))(*(void***)this)[8 / 4])(this, 1);
                    }
                    return 1;
                }
        }
        return 1;
    }
    case 6:
        if (mDesc->mWorldID == 0) {
            cIModelWorld* r = ((cIModelWorld* (__thiscall*)(void*, int))(*(void***)a)[0xc / 4])(a, 0);
            if (r) mGameModelWorld = r;
        }
        break;
    }
    unsigned cnt = (unsigned)(mSplitControllers.mpEnd - mSplitControllers.mpBegin);
    if (cnt > 0) {
        unsigned off = 0;
        unsigned left = cnt;
        do {
            GmeIComponent* c = ((cSplitController*)((char*)mSplitControllers.mpBegin + off))->mComponent;
            char r = ((char (__thiscall*)(GmeIComponent*, int, void*))(*(void***)c)[0x24 / 4])(c, kind, pa);
            changed = (r || changed) ? 1 : 0;
            off += 0x40;
        } while (--left);
    }
    return changed;
}

#pragma float_control(precise, off, push)
// @ 0x007d4dd0
void cGameModelEffect::UpdateTick(float dt, float lod, int time)
{
    if (!mSplitControllers.empty()) {
        bool idle = true;
        unsigned n = mSplitControllers.size();
        if (n > 0) {
            int t = time;
            for (unsigned i = 0; i < n; ++i) {
                GmeIComponent* h = mSplitControllers.mpBegin[i].mComponent;
                if (((char (__thiscall*)(GmeIComponent*))(*(void***)h)[0x10 / 4])(h)) {
                    h = mSplitControllers.mpBegin[i].mComponent;
                    idle = false;
                    ((void (__thiscall*)(GmeIComponent*, float, float, int))(*(void***)h)[0x14 / 4])(h, dt, lod, t);
                }
            }
        }
        if (idle) {
            unsigned i = 0;
            bool any = false;
            unsigned cnt = mSplitManager.mpObject->mSplitClientList.size();
            for (; i < cnt; ++i) {
                if (mSplitManager.mpObject->mSplitClientList[i].mExtra != 0) {
                    any = true;
                    break;
                }
            }
            if (!any) {
                ((void (__thiscall*)(cGameModelEffect*, int))(*(void***)this)[0xc / 4])(this, 1);
                return;
            }
        }
    }

    cMWModel* tgt = mGameModel.mpObject;
    mGameModel.mpObject->mTransform = *(cSPTransform*)&mComponentXform;
    {
        cSPColorRGB& c = mGameModel.mpObject->mColor;
        c.x = mGameModelColor[0];
        c.y = mGameModelColor[1];
        c.z = mGameModelColor[2];
    }
    mGameModel.mpObject->mAlpha = mGameModelAlpha;
    MWModelFlags(mGameModel.mpObject) |= 2;

    if (mLODSizeScale[0] != 1.0f || mLODSizeScale[1] != 1.0f) {
        cSPTransform* __restrict xf = &mGameModel.mpObject->mTransform;
        xf->mFlags |= 1;
        xf->mModificationCount++;
        float s0 = mLODSizeScale[0];
        float df = mLODSizeScale[1] - s0;
        float sf = df * lod + s0;
        xf->mScale = sf * xf->mScale;
    }
    tgt = mGameModel.mpObject;
    {
        float dg = mLODAlphaScale[1] - mLODAlphaScale[0];
        float sg = dg * lod + mLODAlphaScale[0];
        tgt->mAlpha = sg * tgt->mAlpha;
    }

    if (!mAnimationInfo.empty() && ((unsigned char)(MWModelFlags(mGameModel.mpObject) >> 14) & 1)) {
        unsigned count = mAnimationInfo.size();
        double dx = (double)mLastLocation[0] - (double)mComponentXform.mTranslation[0];
        double dy = (double)mLastLocation[1] - (double)mComponentXform.mTranslation[1];
        double dz = (double)mLastLocation[2] - (double)mComponentXform.mTranslation[2];
        double sq = dx * dx;
        sq += dy * dy;
        sq += dz * dz;
        float dist = (float)(sqrt(sq) / (double)mComponentXform.mScale);
        for (unsigned i = 0; i < count; ++i) {
            float* pf = (float*)&mAnimationInfo.mpBegin[i];
            float rate = mDesc->mpDescs[i].mRate;
            float v = ((0.0f < rate) ? (rate * dist) : dt) * pf[1] + pf[0];
            pf[0] = v;
            if (1.0f < v) {
                if (mDesc->mpDescs[i].mMode == 1) {
                    pf[0] = 1.0f;
                } else if (mDesc->mpDescs[i].mMode == 2) {
                    pf[0] = 1.0f;
                    ((void (__thiscall*)(cGameModelEffect*, int))(*(void***)this)[0xc / 4])(this, 0);
                } else {
                    pf[0] = 0.0f;
                    EffectDesc* d2 = &mDesc->mpDescs[i];
                    float fv = (float)cConfigManagerUnnamedB90((float*)d2);
                    if (fv > 0.0f)
                        pf[1] = 1.0f / fv;
                    else
                        pf[1] = 0.0f;
                }
            }
            EffectDesc* d = &mDesc->mpDescs[i];
            if (!mIsLoaded) {
                ((void (__thiscall*)(cIModelWorld*, cMWModel*, int, int, float, int))(*(void***)mGameModelWorld)[0x70 / 4])(
                    mGameModelWorld, mGameModel.mpObject, d->mId, 3, 0.0f, 0);
            }
            float outA;
            ((void (__thiscall*)(cIModelWorld*, cMWModel*, int, float*, float*, int))(*(void***)mGameModelWorld)[0x80 / 4])(
                mGameModelWorld, mGameModel.mpObject, d->mId, &outA, (float*)&time, 0);
            float dtVal = *(float*)&time - outA;
            float w = pf[0];
            unsigned last;
            float out;
            if (!d->mValues.CheckSingle(last, out)) {
                w = (float)last * w;
                int idx = SseTruncToInt(w);
                float frac = w - (float)idx;
                if (frac > 0.0f) {
                    float lo = d->mValues[idx];
                    float hi = d->mValues[idx + 1];
                    out = (hi - lo) * frac + lo;
                } else {
                    out = d->mValues[idx];
                }
            }
            float arg = pf[2] * out * dtVal;
                ((void (__thiscall*)(cIModelWorld*, cMWModel*, int, float, int))(*(void***)mGameModelWorld)[0x74 / 4])(
                    mGameModelWorld, mGameModel.mpObject, d->mId, arg, 0);
        }
        memcpy(mLastLocation, mComponentXform.mTranslation, sizeof(mLastLocation));
    }

    if (!mIsLoaded) {
        cMWModel* t2 = mGameModel.mpObject;
        if ((unsigned char)(MWModelFlags(t2) >> 14) & 1) {
            ((void (__thiscall*)(cIModelWorld*, cMWModel*, int))(*(void***)t2->mWorld)[0x16c / 4])(t2->mWorld, t2, 1);
            if ((unsigned char)(mDesc->mFlags >> 2) & 1) {
                EA::Messaging::Server* srv = EA::Messaging::GetServer();
                if (srv) {
                    cEffectMessageL p;
                    p.mpSource = mGameModel.mpObject;
                    p.mKey = 0;
                    p.mEventType = 1;
                    srv->MessageSend(mDesc->mMessageId, &p, 0);
                }
            }
            mIsLoaded = true;
        }
    }
}

#pragma float_control(pop)

struct ObjRefD : ObjRef { ObjRefD() { mpObject = 0; } using ObjRef::operator=; ~ObjRefD() { if (mpObject) mpObject->Release(); } };
inline void SetTr(float* t, float a, float b, float c) {
    t[0] = a; t[1] = b; t[2] = c;
}
struct XfInit {
    cSwarmTransform x;
    XfInit(unsigned pair, float f1, float f2, float f3, float f4, const Matrix33& m) {
        x.mFlags = (uint16_t)pair;
        x.mModificationCount = (uint16_t)(pair >> 16);
        SetTr(x.mTranslation, f1, f2, f3);
        x.mScale = f4;
        x.mRotation.Assign(&m);
    }
};
// a cSwarmTransform passed by value: retail copies it into the argument slot with the out-of-line copy constructor
struct XfByValue : cSwarmTransform {
    XfByValue(const cSwarmTransform& o);   // 0x00538000
};
struct SplitInitT {
    XfInit mx; int mParams; ObjRefD ref;
    SplitInitT(int a, unsigned pair, float f1, float f2, float f3, float f4, Matrix33 m, Obj* obj);
    SplitInitT(int a, XfByValue xf, Obj* obj);   // 0x007d5240 (the same constructor, its transform argument passed whole)
};
// @ 0x007d5240
SplitInitT::SplitInitT(int a, unsigned pair, float f1, float f2, float f3, float f4, Matrix33 m, Obj* obj)
    : mx(pair, f1, f2, f3, f4, m), mParams(a)
{
    ref = obj;
}

// @ 0x007d5300
Elem40::Elem40(const Elem40& o)
{
    a = o.a; b = o.b;
    f4 = o.f4; f8 = o.f8; fc = o.fc; f10 = o.f10;
    mat.Assign(&o.mat);
    f38 = o.f38;
    Obj* p = o.ref.mpObject;
    ref.mpObject = p;
    if (p) p->AddRef();
}

// The element as eastl's uninitialized copy constructs it: 0x007d5300's copy constructor expanded in place.
struct cSplitControllerCopy : cSplitControllerPod {
    static void* operator new(size_t, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
    __forceinline cSplitControllerCopy(const cSplitController& o) {
        struct Row { float x, y, z; };
        CopyXformHead(mLocalXform, o.mLocalXform);
        {
            Row r;
            r.x = o.mLocalXform.mRotation.m[0]; r.y = o.mLocalXform.mRotation.m[1]; r.z = o.mLocalXform.mRotation.m[2];
            ((Row*)mLocalXform.mRotation.m)[0] = r;
        }
        {
            Row r;
            const float* from = o.mLocalXform.mRotation.m + 3;   // a row pointer here and below: it picks the address the loop steps
            r.x = from[0]; r.y = from[1]; r.z = from[2];
            ((Row*)mLocalXform.mRotation.m)[1] = r;
        }
        {
            Row r;
            const float* from = o.mLocalXform.mRotation.m + 6;
            r.x = from[0]; r.y = from[1]; r.z = from[2];
            float* to = mLocalXform.mRotation.m + 6;
            *(Row*)to = r;
        }
        mParams = o.mParams;
        mComponent = o.mComponent;
        if (mComponent) mComponent->AddRef();
    }
};

// @ 0x007d53a0
cSplitController* CopyElemRange40(const cSplitController* first, const cSplitController* last, cSplitController* dst)
{
    for (; first != last; ++first, ++dst)
        new (dst) cSplitControllerCopy(*first);
    return dst;
}

// @ 0x007d5520
cSplitControllerElem* CopyBackwardsTransforms(const cSplitControllerElem* first, const cSplitControllerElem* last, cSplitControllerElem* dst)
{
    while (last != first) {
        --last;
        --dst;
        dst->xform = last->xform;
        dst->mUnk38 = last->mUnk38;
        dst->mRef = last->mRef.mpObject;
    }
    return dst;
}

// @ 0x007d5590
extern "C" void* CopyElem38(void* self, void* a, const void* src) throw(...)
{
    char* s = (char*)self; const char* o = (const char*)src;
    *(uint16_t*)(s) = *(const uint16_t*)(o);
    *(uint16_t*)(s + 2) = *(const uint16_t*)(o + 2);
    *(float*)(s + 4) = *(const float*)(o + 4);
    *(float*)(s + 8) = *(const float*)(o + 8);
    *(float*)(s + 0xc) = *(const float*)(o + 0xc);
    *(float*)(s + 0x10) = *(const float*)(o + 0x10);
    ((Matrix33*)(s + 0x14))->Assign((const Matrix33*)(o + 0x14));
    ((EA::Swarm::cTransform*)s)->PreTransformBy(*(const EA::Swarm::cTransform*)a);
    return self;
}

// @ 0x007d55e0
cRetailEffectParams::cRetailEffectParams()
{
}

// @ 0x007d56f0
void cGameModelEffect::SetTransforms(const cSwarmTransform& source, const cSwarmTransform& rigid)
{
    cSwarmTransform xf;
    if (mSplitManager.mpObject) {
        CopyXformHead(xf, source);
        xf.mRotation.Assign(&source.mRotation);
        xf.mScale = mGameModelScale * xf.mScale;
        xf.mFlags |= 1;
        xf.mModificationCount += 1;
        mSplitManager.mpObject->SetComponentTransform(xf);
        unsigned n = (unsigned)(mSplitControllers.mpEnd - mSplitControllers.mpBegin);
        for (unsigned i = 0; i < n; ++i) {
            CopyXformInlineR(xf, source, &source.mRotation);
            xf.Concat(mSplitControllers.mpBegin[i].mLocalXform);
            xf.mScale = mGameModelScale * xf.mScale;
            xf.mFlags |= 1;
            xf.mModificationCount += 1;
            mSplitControllers.mpBegin[i].mComponent->SetTransforms(xf, rigid);
        }
    }
    CopyXformInline(xf, rigid);
    xf.Concat(source);
    cSwarmTransform* dst = &mComponentXform;
    *dst = xf;
    dst->mScale = mGameModelScale * dst->mScale;
    dst->mFlags |= 1;
    dst->mModificationCount += 1;
    if (mGameModel.mpObject)
        mGameModel.mpObject->mTransform = *(cSPTransform*)dst;
}

inline void CtrlDestroyValues(cSplitController* first, cSplitController* last) {
    for (; first < last; ++first) first->~cSplitController();
}

extern const float g_vecInit[3];                      // 0x16371dc
extern "C" const Matrix33 g_matIdentityA;                 // 0x1637360 (effect-component rotation)
extern "C" const float DAT_01485720;                             // 0x1485720

// @ 0x007d5a30
CtrlVec::~CtrlVec()
{
    CtrlDestroyValues(mpBegin, mpEnd);
}

// @ 0x007d5aa0
extern "C" Elem78Iter UninitCopyElem78(Elem78Iter first, Elem78Iter last, Elem78Iter base, Elem78False) throw(...)
{    struct LocalElem {
         uint32_t mNextFree;
         cSplitInstance mData;
         char pad[0x74 - sizeof(cSplitInstance)];
         LocalElem(const LocalElem& o) : mNextFree(o.mNextFree), mData(&o.mData) {}
     };
    Elem78Iter currentDest(base);
    for (; first != last; ++first, ++currentDest)
        ::new (currentDest.mIterator) LocalElem(*(const LocalElem*)first.mIterator);
    return currentDest;}

// @ 0x007d5af0
cGameModelEffect::cGameModelEffect(void* desc, int packageID)
{
    mDesc = (cGameModelDescData*)desc;
    mPackageID = packageID;
    mActive = false;
    mIsVisible = true;
    mIsLoaded = false;
    mGameModelInstanceID = -1;
    mGameModelGroupID = -1;
    mGameModelColor[0] = 1.0f;
    mGameModelColor[1] = 1.0f;
    mGameModelColor[2] = 1.0f;
    mGameModelAlpha = 1.0f;
    mGameModelScale = 1.0f;
    mIntersectionRadius = 1e-5f;
    mGameModel.mpObject = 0;
    mComponentXform.mFlags = 0;
    mComponentXform.mModificationCount = 0;
    mComponentXform.mTranslation[0] = g_vecInit[0];
    mComponentXform.mTranslation[1] = g_vecInit[1];
    mComponentXform.mTranslation[2] = g_vecInit[2];
    mComponentXform.mScale = 1.0f;
    mComponentXform.mRotation.Assign(&g_matIdentityA);
    mLastLocation[0] = g_vecInit[0];
    mLastLocation[1] = g_vecInit[1];
    mLastLocation[2] = g_vecInit[2];
    mLODSizeScale[0] = 1.0f; mLODSizeScale[1] = 1.0f;
    mAnimationInfo.mpBegin = 0; mAnimationInfo.mpEnd = 0; mAnimationInfo.mpCapacity = 0;
    mModelSplitter.mpObject = 0;
    mSplitManager.mpObject = 0;
    mSplitControllers.mpBegin = 0; mSplitControllers.mpEnd = 0; mSplitControllers.mpCapacity = 0;
    mLODAlphaScale[0] = 1.0f; mLODAlphaScale[1] = 1.0f;
    mModelManager = 0;
    mGameModelWorld = 0;
}

// @ 0x007d5d50
cSplitManager::cSplitManager()
    : mComponentTransform(cSwarmTransform::Zeroed())
{
    mComponentTransform.mTranslation[0] = g_splitZeroVec[0];
    mComponentTransform.mTranslation[1] = g_splitZeroVec[1];
    mComponentTransform.mTranslation[2] = g_splitZeroVec[2];
    mComponentTransform.mScale = DAT_01485720;
    mComponentTransform.mRotation.Assign(&g_matIdentityB);
    mSplitClientList.mpBegin = 0;
    mSplitClientList.mpEnd = 0;
    mSplitClientList.mpCapacity = 0;
}

// @ 0x007d5dc0
void cGameModelEffect::Unload()
{
    unsigned n = (unsigned)(mSplitControllers.mpEnd - mSplitControllers.mpBegin);
    for (unsigned i = 0; i < n; ++i) {
        unsigned j = i;
        mSplitControllers.mpBegin[j].mComponent->Dispose();
        cRetailEffectParams* p = mSplitControllers.mpBegin[i].mParams;
        if (p) {
            p->~cRetailEffectParams();
            operator delete(p);
        }
    }
    cMWModel* m = mGameModel.mpObject;
    if (m) {
        mGameModel.mpObject = 0;
        ReleaseMWModel(m);
    }
    mModelManager = 0;
}

struct ModelQueryFilter { int a[5]; char b0, b1;  ModelQueryFilter() { a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0; b0 = 0; b1 = 0; } };
struct ModelPtrVec {                                  // eastl::fixed_vector<cMWModel*, 16>
    cMWModel** mpBegin; cMWModel** mpEnd; cMWModel** mpCapacity;
    int mOverflowAllocator;
    cMWModel** mpBuffer;
    int mAllocatorPad;
    cMWModel* mBuffer[16];
    ModelPtrVec() { mpBuffer = mBuffer; mpEnd = mBuffer; mpBegin = mBuffer; mpCapacity = mBuffer + 16; }
    ~ModelPtrVec() { if (mpBegin && mpBegin != mpBuffer) operator delete[](mpBegin); }
};

// @ 0x007d5e60
void cGameModelEffect::FindGameModel()
{
    ModelPtrVec found;
    bool hit;
    {
        cSPVector3 pos(mComponentXform.mTranslation[0], mComponentXform.mTranslation[1], mComponentXform.mTranslation[2]);
    ModelQueryFilter pick;
    hit = mGameModelWorld->FindModelsInSphere(pos, mIntersectionRadius, reinterpret_cast<eastl::fixed_vector<SP::cMWModel*, 16, 1>*>(&found), reinterpret_cast<const SP::cMWPickInfo&>(pick));
    }
    if (hit) {
        int n = (int)(found.mpEnd - found.mpBegin);
        for (int i = 0; i < n; ++i) {
            cPropertyList* pl = found.mpBegin[i]->mPropertyList;
            if (pl) {
                EA::ResourceMan::Key key = pl->mKey;
                if (key.mInstance == mGameModelInstanceID || key.mGroup == mGameModelGroupID) {
                    cMWModel* cur = mGameModel.mpObject;
                    ((void(__thiscall*)(void*, cMWModel*, int))(*(void***)cur->mWorld)[0x16c / 4])(cur->mWorld, cur, 0);
                    mGameModel.Assign(found.mpBegin[i]);
                    return;
                }
            }
        }
    }
}

struct AnimIter {                                     // eastl::generic_iterator<cAnimationInfo*> (non-POD: returned via hidden pointer)
    cAnimationInfo* mpNode;
    AnimIter(cAnimationInfo* p) : mpNode(p) {}
};
struct AnimFalseType {};                              // eastl::integral_constant<bool, false>
AnimIter __cdecl AnimUninitCopyIter(AnimIter first, AnimIter last, AnimIter dest, AnimFalseType);   // 0x898b80
inline cAnimationInfo* AnimUninitCopyWrap(cAnimationInfo* first, cAnimationInfo* last, cAnimationInfo* dest) {   // eastl::uninitialized_copy
    AnimFalseType tag;
    const AnimIter i(AnimUninitCopyIter(AnimIter(first), AnimIter(last), AnimIter(dest), tag));
    return i.mpNode;
}
cAnimationInfo* __cdecl AnimUninitCopy(cAnimationInfo* first, cAnimationInfo* last, cAnimationInfo* dest);   // 0xa11310
void __cdecl AnimCopyBackward(cAnimationInfo* first, cAnimationInfo* last, cAnimationInfo* destEnd);          // 0xabced0
void __cdecl AnimFill(cAnimationInfo* first, cAnimationInfo* last, const cAnimationInfo* v);                  // 0xa177f0
extern "C" void __cdecl FillFloat3N(cAnimationInfo* dest, unsigned n, const cAnimationInfo* v) throw(...);                      // 0x6e5760
extern "C" char kEastlAllocFile[];                          // 0x013ebb38 EASTL allocator.h path
struct AnimVec {                                      // eastl::vector<cAnimationInfo, sp_vector_allocator>
    cAnimationInfo* mpBegin;
    cAnimationInfo* mpEnd;
    cAnimationInfo* mpCapacity;
    void DoInsertValues(cAnimationInfo* position, unsigned n, const cAnimationInfo* value);
};

// @ 0x007d6030
void AnimVec::DoInsertValues(cAnimationInfo* position, unsigned n, const cAnimationInfo* value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const cAnimationInfo temp = *value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            cAnimationInfo* const pOldEnd = mpEnd;
            if (n < nExtra) {
                AnimUninitCopyWrap(pOldEnd - n, pOldEnd, pOldEnd);
                mpEnd += n;
                AnimCopyBackward(position, pOldEnd - n, pOldEnd);
                AnimFill(position, position + n, &temp);
            } else {
                FillFloat3N(pOldEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                AnimUninitCopyWrap(position, pOldEnd, mpEnd);
                mpEnd += nExtra;
                AnimFill(position, pOldEnd, &temp);
            }
        }
    } else {
        unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        unsigned nGrow = nPrevSize ? nPrevSize * 2 : 1;
        unsigned nNewSize = nGrow > nPrevSize + n ? nGrow : nPrevSize + n;
        cAnimationInfo* pNewData = nNewSize ? (cAnimationInfo*)operator new(nNewSize * sizeof(cAnimationInfo), "App", 0, 0, kEastlAllocFile, 0xd1) : 0;
        cAnimationInfo* pNewEnd = AnimUninitCopy(mpBegin, position, pNewData);
        FillFloat3N(pNewEnd, n, value);
        pNewEnd = AnimUninitCopy(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x007d61f0
cElement* CElementVector::AllocElementArray(size_type n, cElement* first, cElement* last)
{
    char* buf = n ? (char*)operator new(n * 0x78, "App", 0, 0, EASTL_ALLOC_FILE, 0xd1) : 0;
    Elem78False f;
    UninitCopyElem78(Elem78Iter(first), Elem78Iter(last), Elem78Iter(buf), f);
    return (cElement*)buf;
}

typedef cSwarmTransform cTransform;
// @ 0x007d6250
__declspec(noinline) cElement* AssignElements(cElement* first, cElement* last, cElement* dst)
{    struct LocalSplitInstance {
         uint8_t mFlags;
         cTransform mInstanceTransform;
         cTransform mFinalTransform;
     };
    for (; first != last; ++dst, ++first) {
        dst->mNextFree = first->mNextFree;
        *(LocalSplitInstance*)&dst->mData = *(const LocalSplitInstance*)&first->mData;
    }
    return dst;}

// @ 0x007d6320
Vec78::Vec78(const Vec78& x)
{
    Allocate((unsigned)((x.mpEnd - x.mpBegin) / 0x78), &x.mAlloc);
    Elem78False tag;
    Elem78Iter out = UninitCopyElem78(Elem78Iter(x.mpBegin), Elem78Iter(x.mpEnd), Elem78Iter(mpBegin), tag);
    mpEnd = out.mIterator;
}

// @ 0x007d6380
cMapResA* MakeMapResA(void* mem, const RbMap& m)
{ return new (mem) cMapResA(m); }

// @ 0x007d6440
cMapResB::cMapResB(const RbMap& m, const float* v, GmeRefCount* r)
: mMap(m) {
    mVec[0] = v[0];
    mVec[1] = v[1];
    mVec[2] = v[2];
    mpRef.mpObject = r;
    if (r) ++r->mnRefCount;
}

// @ 0x007d6620
void CtrlVec::DoInsertValue(cSplitController* position, const cSplitController& value)
{
    if (mpEnd != mpCapacity) {
        const cSplitController* pValue = &value;
        if (pValue >= position && pValue < mpEnd) ++pValue;
        ::new (mpEnd) cSplitController(*(mpEnd - 1));
        CopyBackwardsTransforms((cSplitControllerElem const*)position, (cSplitControllerElem const*)(mpEnd - 1), (cSplitControllerElem*)mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrev = (unsigned)(mpEnd - mpBegin);
        const unsigned nNew = nPrev ? nPrev * 2 : 1;
        cSplitController* const pNew = nNew ? (cSplitController*)operator new(nNew * sizeof(cSplitController), ALLOC_NAME, 0, 0, EASTL_ALLOC_FILE, 0xd1) : 0;
        cSplitController* pNewEnd = CtrlRelocate(mpBegin, position, pNew);
        ::new (pNewEnd) cSplitController(value);
        ++pNewEnd;
        pNewEnd = CtrlRelocate(position, mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCapacity = pNew + nNew;
    }
}

static inline void* AllocateItems_007d67e0(size_t size, int flags) { return operator new[](size, "App", flags, 0, EASTL_ALLOC_FILE, 0xd1); }
struct RangeConstant_007d67e0 {};
struct RangeTag_007d67e0 : RangeConstant_007d67e0 {};
struct RangeIterator_007d67e0 {
    cElement* mpItem;
    explicit RangeIterator_007d67e0(cElement* const& item) : mpItem(item) {}
    cElement* base() const { return mpItem; }
};
RangeIterator_007d67e0 CopyRange_007d67e0(RangeIterator_007d67e0 first, RangeIterator_007d67e0 last, RangeIterator_007d67e0 dest, RangeTag_007d67e0 tag);   // 0x007d5aa0
static inline cElement* CopyItems_007d67e0(cElement* first, cElement* last, cElement* dest)
{
    const RangeIterator_007d67e0 end(CopyRange_007d67e0(RangeIterator_007d67e0(first), RangeIterator_007d67e0(last), RangeIterator_007d67e0(dest), RangeTag_007d67e0()));
    return end.base();
}
struct SplitVectorBase_007d67e0 {
    cElement* mpBegin;
    cElement* mpEnd;
    cElement* mpCapacity;
    SplitVectorBase_007d67e0(int count) : mpBegin(Allocate(count)), mpEnd(mpBegin), mpCapacity(mpBegin + count) {}
    static cElement* Allocate(int count)
    {
        if (count != 0) {
            const size_t size = count * sizeof(cElement);
            return (cElement*)operator new[](size, "App", 0, 0, EASTL_ALLOC_FILE, 0xd1);
        }
        return 0;
    }
};
struct SplitVector_007d67e0 : SplitVectorBase_007d67e0 {
    SplitVector_007d67e0(const SplitVector_007d67e0& other) : SplitVectorBase_007d67e0((int)(other.mpEnd - other.mpBegin)) { mpEnd = CopyItems_007d67e0(other.mpBegin, other.mpEnd, mpBegin); }
};
struct SplitList_007d67e0 {
    int mNextFree;   // +0x00
    SplitVector_007d67e0 mDataArray;   // +0x04
    int mUnk10[2];   // +0x10
    int mExtra;   // +0x18
    SplitList_007d67e0(const SplitList_007d67e0& other) : mNextFree(other.mNextFree), mDataArray(other.mDataArray), mExtra(other.mExtra) {}
    static void* operator new(size_t, void* memory) throw() { return memory; }
    static void operator delete(void*, void*) throw() {}
};
struct SplitIterator_007d67e0 {
    SplitList_007d67e0* mpItem;
    SplitIterator_007d67e0(SplitList_007d67e0* item = 0) : mpItem(item) {}
    SplitList_007d67e0& operator*() const { return *mpItem; }
    SplitIterator_007d67e0& operator++()
    {
        ++mpItem;
        return *this;
    }
    bool operator!=(const SplitIterator_007d67e0& other) const { return mpItem != other.mpItem; }
};
struct NotTrivialTag_s007d72e0 {};

// @ 0x007d67e0
SplitIterator_007d67e0 CopyConstruct_007d67e0(SplitIterator_007d67e0 first, SplitIterator_007d67e0 last, SplitIterator_007d67e0 dest,
                                              NotTrivialTag_s007d72e0 tag)   // unused, EASTL's overload tag
{
    SplitIterator_007d67e0 current(dest);
    for (; first != last; ++first, ++current)
        new (&*current) SplitList_007d67e0(*first);
    return current;
}

static inline void* AllocateItems_007d68f0(size_t size, int flags) { return operator new[](size, "App", flags, 0, EASTL_ALLOC_FILE, 0xd1); }
struct RangeConstant_007d68f0 {};
struct RangeTag_007d68f0 : RangeConstant_007d68f0 {};
struct RangeIterator_007d68f0 {
    cElement* mpItem;
    explicit RangeIterator_007d68f0(cElement* const& item) : mpItem(item) {}
    cElement* base() const { return mpItem; }
};
RangeIterator_007d68f0 CopyRange_007d68f0(RangeIterator_007d68f0 first, RangeIterator_007d68f0 last, RangeIterator_007d68f0 dest, RangeTag_007d68f0 tag);   // 0x007d5aa0
static inline cElement* CopyItems_007d68f0(cElement* first, cElement* last, cElement* dest)
{
    const RangeIterator_007d68f0 end(CopyRange_007d68f0(RangeIterator_007d68f0(first), RangeIterator_007d68f0(last), RangeIterator_007d68f0(dest), RangeTag_007d68f0()));
    return end.base();
}
struct SplitVectorBase_007d68f0 {
    cElement* mpBegin;
    cElement* mpEnd;
    cElement* mpCapacity;
    SplitVectorBase_007d68f0(int count) : mpBegin(Allocate(count)), mpEnd(mpBegin), mpCapacity(mpBegin + count) {}
    static cElement* Allocate(int count)
    {
        if (count != 0) {
            const size_t size = count * sizeof(cElement);
            return (cElement*)operator new[](size, "App", 0, 0, EASTL_ALLOC_FILE, 0xd1);
        }
        return 0;
    }
};
struct SplitVector_007d68f0 : SplitVectorBase_007d68f0 {
    SplitVector_007d68f0(const SplitVector_007d68f0& other) : SplitVectorBase_007d68f0((int)(other.mpEnd - other.mpBegin)) { mpEnd = CopyItems_007d68f0(other.mpBegin, other.mpEnd, mpBegin); }
};
struct SplitList_007d68f0 {
    int mNextFree;   // +0x00
    SplitVector_007d68f0 mDataArray;   // +0x04
    int mUnk10[2];   // +0x10
    int mExtra;   // +0x18
    SplitList_007d68f0(const SplitList_007d68f0& other) : mNextFree(other.mNextFree), mDataArray(other.mDataArray), mExtra(other.mExtra) {}
    static void* operator new(size_t, void* memory) throw() { return memory; }
    static void operator delete(void*, void*) throw() {}
};
struct SplitIterator_007d68f0 {
    SplitList_007d68f0* mpItem;
    SplitIterator_007d68f0(SplitList_007d68f0* item = 0) : mpItem(item) {}
    SplitList_007d68f0& operator*() const { return *mpItem; }
    SplitIterator_007d68f0& operator++()
    {
        ++mpItem;
        return *this;
    }
    bool operator!=(const SplitIterator_007d68f0& other) const { return mpItem != other.mpItem; }
};
// @ 0x007d68f0
void FillConstruct_007d68f0(SplitIterator_007d68f0 first, size_type n, const SplitList_007d68f0& value)
{
    SplitIterator_007d68f0 current(first);
    for (; n > 0; --n, ++current)
        new (&*current) SplitList_007d68f0(value);
}

static inline void* AllocateItems_007d69f0(size_t size, int flags) { return operator new[](size, "App", flags, 0, EASTL_ALLOC_FILE, 0xd1); }
struct RangeConstant_007d69f0 {};
struct RangeTag_007d69f0 : RangeConstant_007d69f0 {};
struct RangeIterator_007d69f0 {
    cElement* mpItem;
    explicit RangeIterator_007d69f0(cElement* const& item) : mpItem(item) {}
    cElement* base() const { return mpItem; }
};
RangeIterator_007d69f0 CopyRange_007d69f0(RangeIterator_007d69f0 first, RangeIterator_007d69f0 last, RangeIterator_007d69f0 dest, RangeTag_007d69f0 tag);   // 0x007d5aa0
static inline cElement* CopyItems_007d69f0(cElement* first, cElement* last, cElement* dest)
{
    const RangeIterator_007d69f0 end(CopyRange_007d69f0(RangeIterator_007d69f0(first), RangeIterator_007d69f0(last), RangeIterator_007d69f0(dest), RangeTag_007d69f0()));
    return end.base();
}
struct SplitVectorBase_007d69f0 {
    cElement* mpBegin;
    cElement* mpEnd;
    cElement* mpCapacity;
    SplitVectorBase_007d69f0(int count) : mpBegin(Allocate(count)), mpEnd(mpBegin), mpCapacity(mpBegin + count) {}
    static cElement* Allocate(int count)
    {
        if (count != 0) {
            const size_t size = count * sizeof(cElement);
            return (cElement*)operator new[](size, "App", 0, 0, EASTL_ALLOC_FILE, 0xd1);
        }
        return 0;
    }
};
struct SplitVector_007d69f0 : SplitVectorBase_007d69f0 {
    SplitVector_007d69f0(const SplitVector_007d69f0& other) : SplitVectorBase_007d69f0((int)(other.mpEnd - other.mpBegin)) { mpEnd = CopyItems_007d69f0(other.mpBegin, other.mpEnd, mpBegin); }
};
struct SplitList_007d69f0 {
    int mNextFree;   // +0x00
    SplitVector_007d69f0 mDataArray;   // +0x04
    int mUnk10[2];   // +0x10
    int mExtra;   // +0x18
    SplitList_007d69f0(const SplitList_007d69f0& other) : mNextFree(other.mNextFree), mDataArray(other.mDataArray), mExtra(other.mExtra) {}
    static void* operator new(size_t, void* memory) throw() { return memory; }
    static void operator delete(void*, void*) throw() {}
};
struct SplitIterator_007d69f0 {
    SplitList_007d69f0* mpItem;
    SplitIterator_007d69f0(SplitList_007d69f0* item = 0) : mpItem(item) {}
    SplitList_007d69f0& operator*() const { return *mpItem; }
    SplitIterator_007d69f0& operator++()
    {
        ++mpItem;
        return *this;
    }
    bool operator!=(const SplitIterator_007d69f0& other) const { return mpItem != other.mpItem; }
};
// @ 0x007d69f0
__declspec(noinline)
SplitList_007d69f0* CopyConstruct_007d69f0(const SplitList_007d69f0* first, const SplitList_007d69f0* last, SplitList_007d69f0* dest)
{
    for (; first != last; ++first, ++dest)
        new (dest) SplitList_007d69f0(*first);
    return dest;
}


typedef EA::Swarm::cEffectParams::cParamRec cParamRec;
struct FloatVec_s007d_67e0 { FloatVec mValues; float* mpCapacity; int mAlloc; };  // eastl vector<float>::operator=
struct IntVec_s007d_67e0   { FloatVec mValues; int*   mpCapacity; int mAlloc; };  // eastl vector<int>::operator=
struct LocalIUnknown32 { void** vftable; };
struct AutoRefCountIUnknown {
    LocalIUnknown32* mpObject;
    AutoRefCountIUnknown& operator=(const AutoRefCountIUnknown& x) {
        if (mpObject != x.mpObject) {
            if (x.mpObject != 0)
                ((void(__thiscall*)(void*))x.mpObject->vftable[0])(x.mpObject);
            LocalIUnknown32* pOld = mpObject;
            mpObject = x.mpObject;
            if (pOld != 0)
                ((void(__thiscall*)(void*))pOld->vftable[1])(pOld);
        }
        return *this;
    }
};
struct cEffectParams_s007d_67e0 {                    // retail size 0xd8 (dev PDB 0xcc)
    cParamRec mFloatParams[25];           // +0x00
    FloatVec_s007d_67e0  mFloatParamStorage;         // +0x64
    char      mPad74[4];                  // +0x74
    cParamRec mIntParams[9];              // +0x78
    int       mUnk9c;                     // +0x9c
    IntVec_s007d_67e0    mIntParamStorage;           // +0xa0
    char      mPadB0[4];                  // +0xb0
    AutoRefCountIUnknown mUnknownParams[9]; // +0xb4
    cEffectParams_s007d_67e0& operator=(const cEffectParams_s007d_67e0& x);
};
struct il2c_vc0_s007d6b00 {
    virtual void s0();
};
struct il2c_vc1_s007d6b00 {
    virtual void s0(); virtual void s1();
};
// @ 0x007d6b00
__declspec(noinline)
cEffectParams_s007d_67e0& cEffectParams_s007d_67e0::operator=(const cEffectParams_s007d_67e0& x)
{
    int t1006 = (int)this;
    int t1009 = t1006;
    int t12 = (int)((int)&x) - t1006;
    int t1010 = 25;
    do {
        *(int*)t1009 = *(int*)((char*)t1009 + t12);
        t1009 = t1009 + 4;
        t1010 = t1010 - 1;
    } while (t1010 != 0);
    ((FloatVec*)(t1006 + 100))->operator=(*(FloatVec const*)((int)((int)&x) + 100));
    *(int*)((char*)t1006 + 120) = *(int*)((char*)((int)((int)&x)) + 120);
    *(int*)((char*)t1006 + 124) = *(int*)((char*)((int)((int)&x)) + 124);
    *(int*)((char*)t1006 + 128) = *(int*)((char*)((int)((int)&x)) + 128);
    *(int*)((char*)t1006 + 132) = *(int*)((char*)((int)((int)&x)) + 132);
    *(int*)((char*)t1006 + 136) = *(int*)((char*)((int)((int)&x)) + 136);
    *(int*)((char*)t1006 + 140) = *(int*)((char*)((int)((int)&x)) + 140);
    *(int*)((char*)t1006 + 144) = *(int*)((char*)((int)((int)&x)) + 144);
    *(int*)((char*)t1006 + 148) = *(int*)((char*)((int)((int)&x)) + 148);
    *(int*)((char*)t1006 + 152) = *(int*)((char*)((int)((int)&x)) + 152);
    *(int*)((char*)t1006 + 156) = *(int*)((char*)((int)((int)&x)) + 156);
    ((FloatVec*)(t1006 + 160))->operator=(*(FloatVec const*)((int)((int)&x) + 160));
    int t1032 = t1006 + 180;
    int t13 = 9;
    do {
        int t1033 = *(int*)((char*)t1032 + t12);
        int t1034 = *(int*)t1032;
        if (t1033 != t1034) {
            if (t1033 != 0) {
                ((il2c_vc0_s007d6b00*)t1033)->s0();
            }
            *(int*)t1032 = t1033;
            if (t1034 != 0) {
                ((il2c_vc1_s007d6b00*)t1034)->s1();
            }
        }
        t1032 = t1032 + 4;
        t13 = t13 - 1;
    } while (t13 != 0);
    return *(cEffectParams_s007d_67e0*)t1006;
}

using EA::Random::RandomLinearCongruential;

void      ResizeFloatVector(void* vec, int n);                                      // 0x007d65a0
int       Sub_79ac10(int a, int b, int c);                                          // 0x0079ac10
struct RecRef : RefPtr {
    void* mp;
    void assign(int value)       // 0x00478db0
    { RefPtr::operator=((Counted_s0047_8930*)value); }
};
struct cSwarmParams {
    char     pad00[0x0c];
    unsigned mFlags;          // +0x0c
    char     pad10[0x20];
    int*     mV30;            // +0x30
    int*     mV34;            // +0x34
    char     pad38[0x34];
    int*     mV6c;            // +0x6c
    int*     mV70;            // +0x70
    char     pad74[0x0c];
    unsigned mFlags80;        // +0x80
    unsigned char mByte84;    // +0x84
};
struct cSwarmThis {
    void**   vftable;         // +0x00
    char     pad04[0x08];
    cSwarmParams* mParams;    // +0x0c
    char     pad10[0x04];
    unsigned char mFlag14;    // +0x14
    unsigned char mFlag15;    // +0x15
    unsigned char mFlag16;    // +0x16
    char     pad17;
    int      mArg18;          // +0x18
    int      mArg1c;          // +0x1c
    char     pad20[0x10];
    float    mFloat30;        // +0x30
    char     pad34[0x04];
    RecRef   mRec;            // +0x38
    unsigned short mCount3e;  // +0x3e
    float    mF40;            // +0x40
    float    mF44;            // +0x44
    float    mF48;            // +0x48
    float    mF4c;            // +0x4c
    char     pad50[0x40];
    void*    mFloatVec;       // +0x90
    char     pad94[0x10];
    int*     mA4;             // +0xa4
    int*     mA8;             // +0xa8
    char*    mB0;             // +0xac  (begin of 0x40-byte records)
    char*    mB4;             // +0xb0
    char     padB4[0x0c];
    LocalIUnknown32* mC0;     // +0xc0
    LocalIUnknown32* mC4;     // +0xc4

    void Sub_7d6c10(int arg);
};
// @ 0x007d6c10
void cSwarmThis::Sub_7d6c10(int arg)
{
    cSwarmParams* params = mParams;
    if (mC4 != 0 && mRec.mp == 0) {
        unsigned local = 0;
        if (params->mV30 == params->mV34)
            local = 1;
        else if (1 < (unsigned)((int)((char*)params->mV34 - (char*)params->mV30) / 0x2c))
            local = 2;
        if ((params->mFlags >> 5) & 1)
            local |= 8;
        int r = ((int(__thiscall*)(LocalIUnknown32*, int, int, int))mC4->vftable[3])(mC4, mArg18, mArg1c, local);
        mRec.assign(r);
        void* rec = mRec.mp;
        mFlag16 = 0;
        if (rec != 0) {
            if (mFlag15 == 0)
                *(unsigned*)((char*)rec + 4) &= ~1u;
            else
                *(unsigned*)((char*)rec + 4) |= 1u;
            if ((params->mFlags >> 4) & 1) {
                float dx = *(float*)((char*)rec + 0x7c) - *(float*)((char*)rec + 0x70);
                float dy = *(float*)((char*)rec + 0x80) - *(float*)((char*)rec + 0x74);
                float dz = *(float*)((char*)rec + 0x84) - *(float*)((char*)rec + 0x78);
                float d = (float)sqrt((double)(dx * dx + dy * dy + dz * dz));
                d *= *(float*)((char*)rec + 0x18);
                if (0.0f < d) {
                    d = mFloat30 / d;
                    mFloat30 = d;
                    mCount3e = (unsigned short)(mCount3e + 1);
                    mF4c = d;
                }
            }
            if (mA4 != 0) {
                ((void(__thiscall*)(LocalIUnknown32*, void*))mC4->vftable[0x58 / 4])(mC4, rec);
                int v = Sub_79ac10((int)mA4, (int)mA8, 1);
                ((void(__thiscall*)(LocalIUnknown32*, void*, int))mC4->vftable[0xac / 4])(mC4, rec, v);
            }
            unsigned h = ((unsigned(__thiscall*)(LocalIUnknown32*, unsigned, int))mC0->vftable[0x28 / 4])(mC0, 0x73cb32c9, 0);
            if (h < 0x40) {
                unsigned* w = (unsigned*)((char*)rec + 0x44 + (h >> 5) * 4);
                *w |= 1u << (h & 0x1f);
            }
            if (params->mV6c != params->mV70) {
                int cnt = (int)((char*)params->mV70 - (char*)params->mV6c) >> 2;
                for (int i = 0; i < cnt; ++i) {
                    unsigned hh = ((unsigned(__thiscall*)(LocalIUnknown32*, int, int))mC0->vftable[0x28 / 4])(mC0, params->mV6c[i], 0);
                    if (hh < 0x40) {
                        unsigned* w = (unsigned*)((char*)rec + 0x44 + (hh >> 5) * 4);
                        *w |= 1u << (hh & 0x1f);
                    }
                }
            }
            *(unsigned*)((char*)rec + 4) |= params->mFlags80;
            *(unsigned char*)((char*)rec + 0x5d) = (unsigned char)params->mByte84;
            void** rvt = *(void***)rec;
            ((void(__thiscall*)(void*, int))rvt[0x16c / 4])(rec, 0);
        }
    }
    if ((params->mFlags >> 3) & 1)
        ((cGameModelEffect*)this)->FindGameModel();
    if (mFlag14 == 0 && mRec.mp != 0) {
        mFlag14 = 1;
        int n = (int)(mB4 - mB0) >> 6;
        for (int i = 0; i < n; ++i) {
            void* o = *(void**)(mB0 + i * 0x40 + 0x3c);
            ((void(__thiscall*)(void*, int))((*(void***)o)[2]))(o, arg);
        }
        int cnt = (int)((char*)params->mV34 - (char*)params->mV30) / 0x2c;
        ResizeFloatVector(&mFloatVec, cnt);
        if (cnt != 0) {
            float* out = (float*)mFloatVec;
            int i = 0;
            int off = 0;
            int remaining = cnt;
            do {
                out[i] = 0.0f;
                float* p = (float*)((char*)params->mV30 + off);
                float lo = p[0];
                float hi = p[1];
                double r = sRandom.RandomDoubleUniform();
                float v = (float)(r * (double)(hi - lo) + (double)lo);
                if (v >= hi) v = hi;
                else if (v < lo) v = lo;
                if (v <= 0.0f) out[i + 1] = 0.0f;
                else out[i + 1] = 1.0f / v;
                float c = *(float*)((char*)params->mV30 + off + 0x1c);
                double r2 = sRandom.RandomDoubleUniform();
                float upper = c + 1.0f;
                float lower = 1.0f - c;
                float v2 = (float)(r2 * (double)(upper - lower) + (double)lower);
                if (v2 >= upper) v2 = upper;
                else if (v2 < lower) v2 = lower;
                off += 0x2c;
                out[i + 2] = v2;
                i += 3;
            } while (--remaining);
        }
        *(float*)((char*)this + 0x74) = mF40;
        *(float*)((char*)this + 0x78) = mF44;
        *(float*)((char*)this + 0x7c) = mF48;
    }
}

// 0x007d5aa0 as eastl declares it: uninitialized_copy_impl(generic_iterator first, last, result, tag), returning
// a generic_iterator through a hidden slot; the empty tag struct goes by value.
struct ElemTag {};
template <typename It> struct ElemGenIter {
    It mIterator;
    ElemGenIter() : mIterator(It()) {}
    explicit ElemGenIter(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
ElemGenIter<cElement*> __cdecl ElemUninitCopy(ElemGenIter<const cElement*> first, ElemGenIter<const cElement*> last,
                                                            ElemGenIter<cElement*> result, ElemTag tag);
static __forceinline cElement* ElemUninitCopyNoTag(const cElement* first, const cElement* last, cElement* result)
{
    ElemTag tag;
    const ElemGenIter<cElement*> i(ElemUninitCopy(ElemGenIter<const cElement*>(first), ElemGenIter<const cElement*>(last),
                                                                ElemGenIter<cElement*>(result), tag));
    return i.base();
}

// @ 0x007d7080
// eastl::vector<cElement>::operator= (cElement has a trivial destructor, so no destroy calls).
CElementVector& CElementVector::operator=(const CElementVector& x)
{
    if (&x != this) {
        const size_type n = (size_type)(x.mpEnd - x.mpBegin);
        if (n > (size_type)(mpCapacity - mpBegin)) {
            cElement* const pNewData = AllocElementArray(n, x.mpBegin, x.mpEnd);
            if (mpBegin && ((int*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (size_type)(mpEnd - mpBegin)) {
            AssignElements(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            ElemUninitCopyNoTag(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
        } else {
            AssignElements(x.mpBegin, x.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x007d71b0
cSplitInstanceList* CopyAssignForward(const cSplitInstanceList* first, const cSplitInstanceList* last, cSplitInstanceList* dest)
{
    for (; first != last; ++first, ++dest) {
        dest->mNextFree = first->mNextFree;
        dest->mDataArray = first->mDataArray;
        dest->mExtra = first->mExtra;
    }
    return dest;
}

// @ 0x007d71f0
cSplitInstanceList* CopyAssignBackward(const cSplitInstanceList* first, const cSplitInstanceList* last, cSplitInstanceList* dest)
{
    while (last != first) {
        --last;
        --dest;
        dest->mNextFree = last->mNextFree;
        dest->mDataArray = last->mDataArray;
        dest->mExtra = last->mExtra;
    }
    return dest;
}

// @ 0x007d7240
void AssignValueRange(cSplitInstanceList* first, cSplitInstanceList* last, const cSplitInstanceList* value)
{
    for (; first != last; ++first) {
        first->mNextFree = value->mNextFree;
        first->mDataArray = value->mDataArray;
        first->mExtra = value->mExtra;
    }
}

// eastl::DoInsertValues for the split-instance list vector, with the helpers above called as the template calls them (each
// takes the unused tag of EASTL's non-trivial overloads).
typedef void (*DestroyFn_s007d72e0)(cSplitInstanceList* first, cSplitInstanceList* last, cSplitInstanceList* dest);
typedef void (*UninitFillFn_s007d72e0)(cSplitInstanceList* dest, size_type n, const cSplitInstanceList* value,
                                       NotTrivialTag_s007d72e0 tag);

// The list element as the inserted temporary is built and destroyed: its vector is copy-constructed out of line.
struct SplitItems_s007d72e0 : Vec78 {
    int mAlloc2;
    SplitItems_s007d72e0(const SplitItems_s007d72e0& x) : Vec78(x) {}
    ~SplitItems_s007d72e0() {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct SplitElement_s007d72e0 {
    int m00;
    SplitItems_s007d72e0 mItems;
    int m18;
};

static __forceinline cSplitInstanceList* UninitializedCopy_s007d72e0(cSplitInstanceList* first, cSplitInstanceList* last,
                                                                     cSplitInstanceList* dest)
{
    NotTrivialTag_s007d72e0 tag;
    const SplitIterator_007d67e0 it(CopyConstruct_007d67e0(SplitIterator_007d67e0((SplitList_007d67e0*)first),
        SplitIterator_007d67e0((SplitList_007d67e0*)last), SplitIterator_007d67e0((SplitList_007d67e0*)dest), tag));
    return (cSplitInstanceList*)it.mpItem;
}
static __forceinline void UninitializedFillN_s007d72e0(cSplitInstanceList* dest, size_type n,
                                                       const cSplitInstanceList* value)
{
    NotTrivialTag_s007d72e0 tag;
    ((UninitFillFn_s007d72e0)FillConstruct_007d68f0)(dest, n, value, tag);
}
static __forceinline cSplitInstanceList* UninitializedMovePtr_s007d72e0(cSplitInstanceList* first, cSplitInstanceList* last,
                                                                        cSplitInstanceList* dest)
{
    cSplitInstanceList* const pResult = (cSplitInstanceList*)CopyConstruct_007d69f0(
        (const SplitList_007d69f0*)first, (const SplitList_007d69f0*)last, (SplitList_007d69f0*)dest);
    // the destroy of the moved range is called with the destination too
    ((DestroyFn_s007d72e0)DestroyElementRange)(first, last, dest);
    return pResult;
}
static __forceinline void DoInsertValues_s007d72e0(ListVector* self, cSplitInstanceList* position, size_type n,
                                                   const cSplitInstanceList& value)
{
    if (n <= (size_type)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const SplitElement_s007d72e0 temp = *(const SplitElement_s007d72e0*)&value;
            const size_type nExtra = (size_type)(self->mpEnd - position);
            cSplitInstanceList* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy_s007d72e0(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyAssignBackward(position, pEnd - n, pEnd);
                AssignValueRange(position, position + n, (const cSplitInstanceList*)&temp);
            } else {
                UninitializedFillN_s007d72e0(pEnd, n - nExtra, (const cSplitInstanceList*)&temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy_s007d72e0(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                AssignValueRange(position, pEnd, (const cSplitInstanceList*)&temp);
            }
        }
    } else {
        const size_type nPreviousSize = (size_type)(self->mpEnd - self->mpBegin);
        const size_type nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const size_type nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        cSplitInstanceList* const pNewData = nNewSize ? (cSplitInstanceList*)operator new[](
            nNewSize * sizeof(cSplitInstanceList), ALLOC_NAME, 0, 0, EASTL_ALLOC_FILE, 0xd1) : 0;
        cSplitInstanceList* pNewEnd = UninitializedMovePtr_s007d72e0(self->mpBegin, position, pNewData);
        UninitializedFillN_s007d72e0(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr_s007d72e0(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x007d72e0
void ListVector::DoInsertValues(cSplitInstanceList* position, size_type n, const cSplitInstanceList& value)
{
    DoInsertValues_s007d72e0(this, position, n, value);
}

// eastl::vector<cSplitInstanceList>::resize: DoInsertValues(mpEnd, n - size(), value_type()) or erase.
// The value_type() temporary: mNextFree = -1, an empty element vector (begin/end/capacity, allocator
// not touched), mExtra = 0; its inline destructor frees the vector buffer.
struct SplitListTemp_s007d7560 {
    int   mNextFree;
    void* mpBegin; void* mpEnd; void* mpCapacity; int mAlloc;
    int   mUnk14;
    int   mExtra;
    SplitListTemp_s007d7560() : mNextFree(-1), mpBegin(0), mpEnd(0), mpCapacity(0), mExtra(0) {}
    ~SplitListTemp_s007d7560() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};

// @ 0x007d7560
void ListVector::resize(size_type n)
{
    if (n > (size_type)(mpEnd - mpBegin))
        DoInsertValues(mpEnd, n - (size_type)(mpEnd - mpBegin), (const cSplitInstanceList&)SplitListTemp_s007d7560());
    else
        erase(mpBegin + n, mpEnd);
}

// @ 0x007d7640
cSplitInstanceRef* cSplitManager::AddSplitInstance(cSplitInstanceRef* out, int index, int a, int b)
{
    ListVector& list = mSplitClientList;
    if ((int)(list.mpEnd - list.mpBegin) <= index)
        list.resize((size_type)index + 1);
    cSplitInstanceList* pList = list.mpBegin + index;
    int key = ((::Tc*)pList)->m_0079ff40(&(cSplitInstance(a, mComponentTransform, b)));
    out->mSplitID = index;
    out->mKey = key;
    return out;
}

struct SplitterObject : GmeRefCount {
    int AddRef() { return mnRefCount += 1; }
    void Release() { ReleaseRef(this); }
};
typedef EA::AutoRefCount<SplitterObject> SplitterRef;
struct SplitterVector {                               // eastl::vector of references
    SplitterRef* mpBegin; SplitterRef* mpEnd; SplitterRef* mpCapacity; int mAllocator[2];
    SplitterVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void push_back(const SplitterRef& splitter) {
        if (mpEnd < mpCapacity) {
            SplitterRef* const slot = mpEnd++;
            if (slot) new (slot) SplitterRef(splitter);
        } else {
            ((GmeRefVec*)this)->DoInsertValue((void**)mpEnd, *(GmeRefCount* const*)&splitter);
        }
    }
};
struct cModelSplitters : cMapResABase, SplitterVector {};   // 0x20 bytes, vtable 0x013ebc50, vector at +0x0c

void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f47410

enum { kSplitManagerSize = sizeof(cSplitManager) + 8 };  // 0x54: retail's list ends with two allocator words

struct cSplitFilterRef {                               // EA::AutoRefCount<cMapResA>, the reference held while a filter is added
    GmeRefCount* mpObject;
    cSplitFilterRef(GmeRefCount* p) : mpObject(p) { if (p) ++p->mnRefCount; }
    ~cSplitFilterRef()
    {
        GmeRefCount* const p = mpObject;
        if (p) {
            _ReadWriteBarrier();
            ReleaseRef(p);
        }
    }
};

// Carries out one split command of the description; false when the command belongs to a later part.
// @ 0x007d76d0
bool cGameModelEffect::HandleSplitCommand(int a, void* desc, int value, int index, int part)
{
    typedef SP::cGameModelDescription::cSplitController Command;
    const Command& command = ((const Command*)mDesc->mSplitDescBegin)[index];
    switch (command.mCommand) {
    case Command::kSplitFilter: {
        if (command.mIndex <= part) {
            GmeRefCount* const filter = new (ALLOC_NAME, 0, 0, 0, 0) cMapResA(*(const RbMap*)&command.mSplits);
            {
                cSplitFilterRef ref(filter);
                cModelSplitters* const splitters = (cModelSplitters*)mModelSplitter.mpObject;
                ((GmeRefVec*)&splitters->mpBegin)->push_back(ref.mpObject);
            }
            break;
        }
        return false;
    }
    case Command::kSplitControl: {
        cSplitManager* manager = mSplitManager.mpObject;
        if (manager == 0) {
            void* const memory = operator new[](kSplitManagerSize, ALLOC_NAME, 0, 0, 0, 0);
            mSplitManager.FUN_00572680(memory ? new (memory) cSplitManager : 0);
        }
        AutoRefCount<IUnknown32> control((IUnknown32*)new (ALLOC_NAME, 0, 0, 0, 0)
            cMapResB(*(const RbMap*)&command.mSplits, (const float*)&command.mOrigin, manager = mSplitManager.mpObject));
        cRetailEffectParams* const params = new (ALLOC_NAME, 0, 0, 0, 0) cRetailEffectParams;
        if (value != 0)
            *(cEffectParams_s007d_67e0*)params = *(const cEffectParams_s007d_67e0*)value;
        params->UnknownStore(5, control);
        mSplitControllers.push_back(*(const cSplitController*)&SplitInitT((int)params, *(const XfByValue*)&command.mLocalXform,
            g_01675ef8(((int (__thiscall*)(void*, int, int, int))(*(void***)desc)[0x70 / 4])(desc, 2, command.mIndex, mPackageID), mPackageID)));
        mSplitControllers.mpEnd[-1].mComponent->Initialize((void*)a, desc, params);
        GmeIComponent* const component = mSplitControllers.mpEnd[-1].mComponent;
        ((void (__thiscall*)(GmeIComponent*, bool))(*(void***)component)[0x28 / 4])(component, mIsVisible);
        break;
    }
    case Command::kSplitStatic: {
        if (mSplitManager.mpObject == 0) {
            void* const memory = operator new[](kSplitManagerSize, ALLOC_NAME, 0, 0, 0, 0);
            mSplitManager.FUN_00572680(memory ? new (memory) cSplitManager : 0);
        }
        const RBNodeBase* const end = &((const RbMap*)&command.mSplits)->mAnchor;
        const RBNodeBase* node = end->mpNodeLeft;
        if (node != end) {
            do {
                cSplitInstanceRef instance;
                mSplitManager.mpObject->AddSplitInstance(&instance, *(const int*)(node + 1), (int)&command.mLocalXform, 2);
                node = (const RBNodeBase*)RBTreeIncrement((RBNode*)node);
            } while (node != end);
            return true;
        }
        break;
    }
    }
    return true;
}

// Splits the model into one part per splitter of the description and hands the parts to the split controllers.
// @ 0x007d7a10
void cGameModelEffect::Init(int a, void* desc, int value)
{
    typedef SP::cGameModelDescription Description;
    int* ids;
    int count;
    if (!((const Description*)mDesc)->mModelSplitters.empty()) {
        void* const memory = operator new[](sizeof(cModelSplitters), ALLOC_NAME, 0, 0, 0, 0);
        GmeRefCount* const splitters = memory ? new (memory) cModelSplitters : 0;
        if (splitters != mModelSplitter.mpObject) {
            GmeRefCount* const old = mModelSplitter.mpObject;
            if (splitters) ++splitters->mnRefCount;
            mModelSplitter.mpObject = splitters;
            if (old) ReleaseRef(old);
        }
        const int numSplits = ((const Description*)mDesc)->mSplitControllers.size();
        int split = 0;
        for (int part = 0, numParts = ((const Description*)mDesc)->mModelSplitters.size(); part < numParts; ++part) {
            while (split < numSplits && HandleSplitCommand(a, desc, value, split, part))
                ++split;
            const Description::cModelSplitter& entry = ((const Description*)mDesc)->mModelSplitters[part];
            char* const component = ((char* (__thiscall*)(void*, int, int, int))(*(void***)desc)[0x74 / 4])(desc, 0x10, entry.mAuxDescID, mPackageID);
            int* const storage = (int*)(component + 8);
            void* const kernel = ((cSafeDynamicKernelStorage*)storage)->CreateRandomKernel();
            const int kernelType = *storage;
            ((cModelSplitters*)mModelSplitter.mpObject)->push_back(
                SplitterRef((SplitterObject*)FUN_0079ab90(entry.mSplitterType, kernelType, (int)kernel, entry.mFuzzyMode)));
            operator delete[](kernel);
        }
        for (; split < numSplits; ++split)
            HandleSplitCommand(a, desc, value, split, 0x7fffffff);
    }
    mGameModelInstanceID = mDesc->mInstanceID;
    mGameModelGroupID = mDesc->mGroupID;
    if (value != 0) {
        if (((EffectParamsRetail*)value)->GetIntParam(6, &ids, (unsigned int*)&count)) {
            mGameModelInstanceID = ids[0];
            if (count > 1)
                mGameModelGroupID = ids[1];
        }
    }
    *(cSPColorRGB*)mGameModelColor = *(const cSPColorRGB*)mDesc->mColour;
    mGameModelAlpha = mDesc->mAlpha;
    const float scale = mDesc->mSize;
    mGameModelScale = scale;
    mComponentXform.SetScale(scale);
    SP::cIModelManager* const manager = SP::ModelManager();
    mModelManager = (cIModelManager*)manager;
    if (mDesc->mWorldID != 0)
        mGameModelWorld = (cIModelWorld*)manager->GetModelWorld(mDesc->mWorldID);
    else
        mGameModelWorld = (cIModelWorld*)manager->GetDefaultWorld();
}
