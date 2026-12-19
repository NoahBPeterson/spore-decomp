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
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "SP/cPropertyList.h"
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "cSPUIAnimator.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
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

struct cMessageServer {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void Send(uint32_t id, void* data, int z);  // +0x14
};
cMessageServer* __cdecl GetServer();  // 0x00883860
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
    void FUN_007d6b00(const cRetailEffectParams& x);   // 0x007d6b00
};

struct VecOut {
    void* b; void* e; void* c;
    VecOut* Allocate(unsigned n, void* alloc);  // 0x007d48e0
};

struct Matrix33 {
    float m[9];
    Matrix33(const Matrix33& o);   // 0x0041cb40
    Matrix33() {}
};

struct cSwarmTransform {  // size 0x38, POD-compatible with EA::Swarm::cTransform
    uint16_t mFlags;               // +0x00
    uint16_t mModificationCount;   // +0x02
    float mTranslation[3];         // +0x04
    float mScale;                  // +0x10
    Matrix33 mRotation;            // +0x14
    cSwarmTransform() {}
    cSwarmTransform& operator=(const cSwarmTransform& o);  // 0x00537dc0
    void Concat(const cSwarmTransform& o);                 // 0x00537f40
};

struct cSPTransformOps { cSPTransformOps* Assign(const void* src); };  // 0x00537dc0
struct cLabelOps { void Propagate(const void* txf); };                 // 0x0079a0d0
struct ElemPart { void Init(void* a); };                               // 0x00537f40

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
    volatile int* r = &p->mnRefCount;
    int n = *r - 1;
    *r = n;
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
struct AutoModelRef {
    cMWModel* mpObject;
    ~AutoModelRef() { if (mpObject) ReleaseMWModel(mpObject); }
};

struct GmeIComponent {
    virtual void Initialize(void* world, void* manager, void* params);   // +0x00
    virtual void Dispose();                                              // +0x04
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void SetTransforms(const cSwarmTransform& source, const cSwarmTransform& rigid);  // +0x18
    virtual void w7();
    virtual void w8();
    virtual void w9();
    virtual void w10();
    virtual void w11();
    virtual void w12();
    virtual void AddRef();                                               // +0x34
    virtual void Release();                                              // +0x38
    ~GmeIComponent() {}
};

struct cSplitController {
    cSwarmTransform mLocalXform;        // +0x00
    cRetailEffectParams* mParams;       // +0x38
    GmeIComponent* mComponent;          // +0x3c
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

struct cSplitInstance {  // size 0x74
    unsigned char mFlags;                // +0x00
    cSwarmTransform mInstanceTransform;  // +0x04
    cSwarmTransform mFinalTransform;     // +0x3c
    cSplitInstance(int a, const cSwarmTransform& x, int b);  // 0x007d4a40
};
struct cElement {  // size 0x78
    int mNextFree;
    cSplitInstance mData;
};
cElement** UninitCopyElements(cElement** out, cElement* first, cElement* last, cElement* dest);  // 0x007d5aa0
void DestroyElementRange(cElement* first, cElement* last);  // 0x007d4940

struct CElementVector {
    cElement* mpBegin;
    cElement* mpEnd;
    cElement* mpCapacity;
    CElementVector& operator=(const CElementVector& x);  // 0x007d7080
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
};

struct cSplitInstanceRef { int mSplitID; int mKey; };

struct cSplitManager : GmeRefCount {
    cSwarmTransform mComponentTransform;  // +0x08
    ListVector mSplitClientList;          // +0x40
    cSplitManager();                                                         // 0x007d5d50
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
    Row r0, r1, r2;
    r0.x = sm->m[0]; r0.y = sm->m[1]; r0.z = sm->m[2];
    r1.x = sm->m[3]; r1.y = sm->m[4]; r1.z = sm->m[5];
    r2.x = sm->m[6]; r2.y = sm->m[7]; r2.z = sm->m[8];
    ((Row*)d.mRotation.m)[0] = r0;
    ((Row*)d.mRotation.m)[1] = r1;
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

struct Elem78Iter {
    char* mIterator;
    Elem78Iter(char* p) : mIterator(p) {}
};
struct Elem78False {};
extern "C" Elem78Iter UninitCopyElem78(Elem78Iter first, Elem78Iter last, Elem78Iter base, Elem78False) throw(...);  // 0x007d5aa0
struct Vec78 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAlloc;
    Vec78(const Vec78& x);
    void* Allocate(unsigned n, const void* alloc);   // 0x007d48e0
};

cSplitInstanceList** CopyConstructToPtr(cSplitInstanceList** pDest, const cSplitInstanceList* first, const cSplitInstanceList* last, cSplitInstanceList* dest);  // 0x007d67e0
void FillConstructN(cSplitInstanceList* dest, size_type n, const cSplitInstanceList* value);  // 0x007d68f0
cSplitInstanceList* CopyConstructRange(const cSplitInstanceList* first, const cSplitInstanceList* last, cSplitInstanceList* dest);  // 0x007d69f0
cSplitInstanceList* CopyAssignBackward(const cSplitInstanceList* first, const cSplitInstanceList* last, cSplitInstanceList* dest);  // 0x007d71f0
void AssignValueRange(cSplitInstanceList* first, cSplitInstanceList* last, const cSplitInstanceList* value);  // 0x007d7240

struct RbMap;
// the split-command results: reference counted (count at +4) objects built by thiscall constructors
struct cMapResA : GmeRefCount { cMapResA(const RbMap& m); };                                          // 0x007d6380
struct cMapResB : GmeRefCount { cMapResB(const RbMap& m, const float* v, GmeRefCount* mgr); };        // 0x007d6440
// the splitter object's vector of AutoRefCount<cEditorEvent> (members of eastl::vector, this = the vector)
struct GmeRefVec {
    void push_back(GmeRefCount* const& ref);                       // 0x004e0e80
    void DoInsertValue(void** pos, GmeRefCount* const& ref);       // 0x004e3260
};
struct cSafeDynamicKernelStorage { void* CreateRandomKernel(); };  // 0x007df780
int   Sub_79ab90(int a, void* b, void* c, int d);
extern Obj* (__cdecl* g_01675ef8)(int a, int b);                   // creates a split component object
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

// @ 0x007d4670
void cGameModelEffect::Stop(void* arg)
{
    if (mActive) {
        mActive = false;
        unsigned n = (unsigned)(mSplitControllers.mpEnd - mSplitControllers.mpBegin);
        for (unsigned i = 0; i < n; ++i) {
            GmeIComponent* c = mSplitControllers.mpBegin[i].mComponent;
            ((void (__thiscall*)(GmeIComponent*, void*))(*(void***)c)[0xc / 4])(c, arg);
        }
        cMWModel* p = mGameModel.mpObject;
        if (p && p->mRefCount < 2) {
            cIModelWorld* world = p->mWorld;
            ((void (__thiscall*)(cIModelWorld*, cMWModel*, int))(*(void***)world)[0x16c / 4])(world, p, 0);
        }
        if ((mDesc->mFlags >> 2) & 1) {
            cMessageServer* const pServer = GetServer();
            if (pServer) {
                cEffectMessage msg;
                msg.mpSource = p;
                msg.mEventType = 0;
                msg.mKey = 0;
                pServer->Send(mDesc->mMessageId, &msg, 0);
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

extern "C" const float g_vecInitB[3];       // 0x01637118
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
    ((rw::math::fpu::Matrix33Template<float, 0>*)&mInstanceTransform.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(&src->mRotation)));
    mFinalTransform.mFlags = 0;
    mFinalTransform.mModificationCount = 0;
    mFinalTransform.mTranslation[0] = g_vecInitB[0];
    mFinalTransform.mTranslation[1] = g_vecInitB[1];
    mFinalTransform.mTranslation[2] = g_vecInitB[2];
    mFinalTransform.mScale = 1.0f;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&mFinalTransform.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(&g_matIdentityB)));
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
                cMessageServer* srv = GetServer();
                if (srv) {
                    cEffectMessageL p;
                    p.mpSource = mGameModel.mpObject;
                    p.mKey = 0;
                    p.mEventType = 1;
                    srv->Send(mDesc->mMessageId, &p, 0);
                }
            }
            mIsLoaded = true;
        }
    }
}

#pragma float_control(pop)

struct ObjRefD : ObjRef { ObjRefD() { mpObject = 0; } using ObjRef::operator=; ~ObjRefD() { if (mpObject) mpObject->Release(); } };
struct XfInit {
    cSwarmTransform x;
    XfInit(unsigned pair, float f1, float f2, float f3, float f4, const Matrix33& m) {
        x.mFlags = (uint16_t)pair;
        x.mModificationCount = (uint16_t)(pair >> 16);
        x.mTranslation[0] = f1;
        x.mTranslation[1] = f2;
        x.mTranslation[2] = f3;
        x.mScale = f4;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&x.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(&m)));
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
    ((rw::math::fpu::Matrix33Template<float, 0>*)&mat)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(&o.mat)));
    f38 = o.f38;
    Obj* p = o.ref.mpObject;
    ref.mpObject = p;
    if (p) p->AddRef();
}

// @ 0x007d53a0
cSplitController* CopyElemRange40(const cSplitController* first, const cSplitController* last, cSplitController* dst)
{
    while (first != last) {
        dst->mLocalXform.mFlags = first->mLocalXform.mFlags;
        dst->mLocalXform.mModificationCount = first->mLocalXform.mModificationCount;
        dst->mLocalXform.mTranslation[0] = first->mLocalXform.mTranslation[0];
        dst->mLocalXform.mTranslation[1] = first->mLocalXform.mTranslation[1];
        dst->mLocalXform.mTranslation[2] = first->mLocalXform.mTranslation[2];
        dst->mLocalXform.mScale = first->mLocalXform.mScale;
        dst->mLocalXform.mRotation = first->mLocalXform.mRotation;
        dst->mParams = first->mParams;
        GmeIComponent* p = first->mComponent;
        dst->mComponent = p;
        if (p) p->AddRef();
        ++first;
        ++dst;
    }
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
    ((rw::math::fpu::Matrix33Template<float, 0>*)(s + 0x14))->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)((const Matrix33*)(o + 0x14))));
    ((ElemPart*)s)->Init(a);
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
        const Matrix33* srot = &source.mRotation;
        CopyXformHead(xf, source);
        ((rw::math::fpu::Matrix33Template<float, 0>*)&xf.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(srot)));
        xf.mScale = mGameModelScale * xf.mScale;
        xf.mFlags |= 1;
        xf.mModificationCount += 1;
        mSplitManager.mpObject->SetComponentTransform(xf);
        unsigned n = (unsigned)(mSplitControllers.mpEnd - mSplitControllers.mpBegin);
        for (unsigned i = 0; i < n; ++i) {
            CopyXformInlineR(xf, source, srot);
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

// @ 0x007d6320
Vec78::Vec78(const Vec78& x)
{
    Allocate((unsigned)((x.mpEnd - x.mpBegin) / 0x78), &x.mAlloc);
    Elem78False tag;
    Elem78Iter out = UninitCopyElem78(Elem78Iter(x.mpBegin), Elem78Iter(x.mpEnd), Elem78Iter(mpBegin), tag);
    mpEnd = out.mIterator;
}

// @ 0x007d6620
void CtrlVec::DoInsertValue(cSplitController* position, const cSplitController& value)
{
    if (mpEnd != mpCapacity) {
        const cSplitController* pValue = &value;
        cSplitController* p = position;
        if (p <= pValue && pValue < mpEnd) ++pValue;
        new (mpEnd) cSplitController(*(mpEnd - 1));
        CopyBackwardsTransforms((cSplitControllerElem const*)p, (cSplitControllerElem const*)(mpEnd - 1), (cSplitControllerElem*)mpEnd);
        *p = *pValue;
        ++mpEnd;
    } else {
        unsigned nPrev = (unsigned)(mpEnd - mpBegin);
        unsigned nNew = nPrev ? nPrev * 2 : 1;
        cSplitController* pNew = nNew ? (cSplitController*)operator new(nNew * sizeof(cSplitController), ALLOC_NAME, 0, 0, EASTL_ALLOC_FILE, 0xd1) : 0;
        cSplitController* pNewPos = CtrlRelocate(mpBegin, position, pNew);
        if (pNewPos) new (pNewPos) cSplitController(value);
        cSplitController* pNewEnd = CtrlRelocate(position, mpEnd, pNewPos + 1);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCapacity = pNew + nNew;
    }
}

// @ 0x007d72e0
void ListVector::DoInsertValues(cSplitInstanceList* position, size_type n, const cSplitInstanceList& value)
{
    if (n > (size_type)(mpCapacity - mpEnd)) {
        const size_type nPrevSize = (size_type)(mpEnd - mpBegin);
        size_type nNewCapacity = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const size_type nNewSize = nPrevSize + n;
        if (nNewSize > nNewCapacity)
            nNewCapacity = nNewSize;
        cSplitInstanceList* pNewData = (cSplitInstanceList*)
            operator new[](nNewCapacity * sizeof(cSplitInstanceList), ALLOC_NAME, 0, 0, EASTL_ALLOC_FILE, 0xd1);
        cSplitInstanceList* pNewEnd = CopyConstructRange(mpBegin, position, pNewData);
        FillConstructN(pNewEnd, n, &value);
        cSplitInstanceList* pNewEnd2 = CopyConstructRange(position, mpEnd, pNewEnd + n);
        DestroyElementRange((cElement*)mpBegin, (cElement*)position);
        DestroyElementRange((cElement*)position, (cElement*)mpEnd);
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd2;
        mpCapacity = pNewData + nNewCapacity;
    } else if (n != 0) {
        cSplitInstanceList tmp(value);
        const size_type nElemsAfter = (size_type)(mpEnd - position);
        if (n < nElemsAfter) {
            cSplitInstanceList* pOldEnd = mpEnd;
            cSplitInstanceList* pSplit = mpEnd - n;
            CopyConstructToPtr(&pOldEnd, pSplit, mpEnd, mpEnd);
            mpEnd = mpEnd + n;
            CopyAssignBackward(position, pSplit, pOldEnd);
            AssignValueRange(position, position + n, &tmp);
        } else {
            FillConstructN(mpEnd, n - nElemsAfter, &tmp);
            cSplitInstanceList* pOldEnd = mpEnd;
            mpEnd = mpEnd + (n - nElemsAfter);
            CopyConstructToPtr(&pOldEnd, position, pOldEnd, mpEnd);
            mpEnd = mpEnd + nElemsAfter;
            AssignValueRange(position, pOldEnd, &tmp);
        }
    }
}

// @ 0x007d7640
cSplitInstanceRef* cSplitManager::AddSplitInstance(cSplitInstanceRef* out, int index, int a, int b)
{
    ListVector& list = mSplitClientList;
    if ((int)(list.mpEnd - list.mpBegin) <= index)
        list.resize((size_type)index + 1);
    cSplitInstanceList* pList = list.mpBegin + index;
    int key = ((::Tc*)pList)->m_0079ff40((void*)&(cSplitInstance(a, mComponentTransform, b)));
    out->mSplitID = index;
    out->mKey = key;
    return out;
}

// @ 0x007d76d0
bool cGameModelEffect::HandleSplitCommand(int a, void* desc, int value, int index, int count)
{
    char* rec = mDesc->mSplitDescBegin + index * 0x68;
    unsigned char kind = (unsigned char)rec[0];
    if (kind == 0) {
        if (count < *(int*)(rec + 4))
            return false;
        void* mem = operator new[](0x28, ALLOC_NAME, 0, 0, EASTL_ALLOC_FILE, 0xd1);
        GmeRefCount* obj = mem ? new (mem) cMapResA(*(const RbMap*)(rec + 0x4c)) : 0;
        if (obj != 0)
            obj->mnRefCount += 1;
        ((GmeRefVec*)((char*)mModelSplitter.mpObject + 0xc))->push_back(obj);
        if (obj != 0)
            ReleaseRef(obj);
    } else if (kind == 1) {
        if (mSplitManager.mpObject == 0) {
            void* mgr = operator new[](0x54, ALLOC_NAME, 0, 0, EASTL_ALLOC_FILE, 0xd1);
            mSplitManager.FUN_00572680(mgr ? new (mgr) cSplitManager() : 0);
        }
        void* elem = operator new[](0x38, ALLOC_NAME, 0, 0, EASTL_ALLOC_FILE, 0xd1);
        cMapResB* built = elem ? new (elem) cMapResB(*(const RbMap*)(rec + 0x4c), (const float*)(rec + 0x40), mSplitManager.mpObject) : 0;
        if (built != 0)
            ((void (__thiscall*)(void*))*(void**)*(void**)built)(built);
        void* pmem = operator new[](0xd8, ALLOC_NAME, 0, 0, EASTL_ALLOC_FILE, 0xd1);
        cRetailEffectParams* params = pmem ? new (pmem) cRetailEffectParams() : 0;
        if (value != 0)
            params->FUN_007d6b00(*(const cRetailEffectParams*)value);
        params->UnknownStore(5, (IUnknown32*)(void*)built);
        void** dvt = *(void***)desc;
        int kindKey = ((int (__thiscall*)(void*, int, int, int))dvt[0x70 / 4])(desc, 2, *(int*)(rec + 4), mPackageID);
        Obj* component = g_01675ef8(kindKey, mPackageID);
        SplitInitT init((int)params, XfByValue(*(const cSwarmTransform*)(rec + 8)), component);
        mSplitControllers.push_back(*(const cSplitController*)&init);
        if (built != 0)
            ((void (__thiscall*)(void*))(*(void***)built)[0x38 / 4])(built);
        GmeIComponent* list = mSplitControllers.mpEnd[-1].mComponent;
        list->Initialize((void*)a, desc, params);
        ((void (__thiscall*)(GmeIComponent*, int))(*(void***)list)[0x28 / 4])(list, (int)(unsigned char)rec[5]);
        if (built != 0)
            ((void (__thiscall*)(void*))(*(void***)built)[1])(built);
    } else if (kind == 2) {
        if (mSplitManager.mpObject == 0) {
            void* mgr = operator new[](0x54, ALLOC_NAME, 0, 0, EASTL_ALLOC_FILE, 0xd1);
            mSplitManager.FUN_00572680(mgr ? new (mgr) cSplitManager() : 0);
        }
        if (*(void**)(rec + 0x54) != rec + 0x50) {
            void* node = *(void**)(rec + 0x54);
            do {
                cSplitInstanceRef ref;
                mSplitManager.mpObject->AddSplitInstance(&ref, *(int*)((char*)node + 0x10), (int)(rec + 8), 2);
                node = RBTreeIncrement((RBNode*)node);
            } while (node != rec + 0x50);
            return true;
        }
    }
    return true;
}

// @ 0x007d7a10
void cGameModelEffect::Init(int a, void* desc, int value)
{
    if (mDesc->mCmdBegin != mDesc->mCmdEnd) {
        GmeRefCount* holder = (GmeRefCount*)operator new[](0x20, ALLOC_NAME, 0, 0, 0, 0);
        if (holder != 0) {
            holder->mnRefCount = 0;
            ((int*)holder)[2] = 4;
            ((int*)holder)[3] = 0;
            ((int*)holder)[4] = 0;
            ((int*)holder)[5] = 0;
            *(void**)holder = (void*)0x013ebc50;
        }
        GmeRefCount* old = mModelSplitter.mpObject;
        if (holder != old) {
            if (holder != 0)
                holder->mnRefCount += 1;
            mModelSplitter.mpObject = holder;
            if (old != 0)
                ReleaseRef(old);
        }
        int nDesc = (int)((mDesc->mSplitDescEnd - mDesc->mSplitDescBegin) / 0x68);
        int nCmd = (int)((mDesc->mCmdEnd - mDesc->mCmdBegin) >> 3);
        int i = 0;
        for (int cmd = 0; cmd < nCmd; ++cmd) {
            while (i < nDesc && HandleSplitCommand(a, desc, value, i, cmd))
                ++i;
            char* entry = mDesc->mCmdBegin + cmd * 8;
            void* comp = ((void* (__thiscall*)(void*, int, void*, int))
                          (*(void***)desc)[0x74 / 4])(desc, 0x10, *(void**)entry, mPackageID);
            void* made = ((cSafeDynamicKernelStorage*)((char*)comp + 8))->CreateRandomKernel();
            GmeRefCount* ref = (GmeRefCount*)Sub_79ab90((int)entry[4], made, *(void**)((char*)comp + 8), (int)entry[5]);
            if (ref != 0)
                ref->mnRefCount += 1;
            char* pobj = (char*)mModelSplitter.mpObject;
            void** slot = *(void***)(pobj + 0x10);
            if (slot < *(void***)(pobj + 0x14)) {
                *(void***)(pobj + 0x10) = slot + 1;
                if (slot != 0) { *slot = ref; if (ref != 0) ref->mnRefCount += 1; }
            } else {
                ((GmeRefVec*)(pobj + 0xc))->DoInsertValue(slot, ref);
            }
            if (ref != 0)
                ReleaseRef(ref);
            operator delete[](made);
        }
        for (; i < nDesc; ++i)
            HandleSplitCommand(a, desc, value, i, 0x7fffffff);
    }
    mGameModelInstanceID = mDesc->mInstanceID;
    mGameModelGroupID = mDesc->mGroupID;
    if (value != 0) {
        void* outPtr;
        int outCount;
        if (((EffectParamsRetail*)(void*)value)->GetIntParam(6, (int**)&outPtr, (unsigned int*)&outCount)) {
            mGameModelInstanceID = *(unsigned*)outPtr;
            if (outCount > 1)
                mGameModelGroupID = *(unsigned*)((char*)outPtr + 4);
        }
    }
    mGameModelColor[0] = mDesc->mColour[0];
    mGameModelColor[1] = mDesc->mColour[1];
    mGameModelColor[2] = mDesc->mColour[2];
    mGameModelAlpha = mDesc->mAlpha;
    float s = mDesc->mSize;
    mGameModelScale = s;
    mComponentXform.mModificationCount += 1;
    mComponentXform.mScale = s;
    cIModelManager* mm = (cIModelManager*)SP::ModelManager();
    mModelManager = mm;
    int m = mDesc->mWorldID;
    if (m == 0)
        mGameModelWorld = ((cIModelWorld* (__thiscall*)(cIModelManager*))(*(void***)mm)[0x20 / 4])(mm);
    else
        mGameModelWorld = ((cIModelWorld* (__thiscall*)(cIModelManager*, int))(*(void***)mm)[0x1c / 4])(mm, m);
}
