// src/game/SPEngine/_at_007d0000.cpp -- migrated from slice(s) s007df780, s007db1b0, s007da2d0, s007d76d0, s007d67e0, s007d56f0, s007d3930, s007d03f0, s007cf310 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_007d0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char kMapDescriptionVtable[];
extern "C" char g_1675ff0[];

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/Swarm/cEffectParams.h"
#include "SP/cGameModelDescription.h"
#include "EA/Swarm/cTransform.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
#include "EA/Stopwatch.h"
#include "clock_helpers.h"
#include "EA/Random/RandomLinearCongruential.h"
#include <stdio.h>
#include "SP/cString.h"
using EA::Swarm::cEffectParams;
#include "cSPUIAnimator.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Swarm/SerializeHelpers.h"
#include "SP/SPUILayoutHelpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "SP/cPropertyList.h"
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct S_008d3ac0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int Count() const;  // 0x008d3ac0
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace EA { namespace ArgScript { class cArguments; } }
namespace eastl { struct rbtree_node_base; }
struct cEffectsParser_s00a6_f110__g7 {  // defined in Swarm/EffectsParser.cpp
    void AddDescription(EA::ArgScript::cArguments*, char const*, int, bool);  // 0x00a6fc30
};
int Sprintf8(char*, char const*, ...);  // 0x00938470
using EA::IO::IStream;
typedef cSPUIAnimator::cAnimationInfo cAnimationInfo;
typedef EA::Swarm::cEffectParams::cParamRec cParamRec;
using EA::Random::RandomLinearCongruential;

// unnamed retail callees and globals (address in the comment)
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

// ---- items of slice s007cf310 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA { namespace IO {
bool StreamWrite(IStream* pStream, const void* pData, uint32_t nSize);                           // 0x0093a9a0
bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t count, int endian);           // 0x0093aa70
}}
// ---- items of slice s007cf310 end

// ---- items of slice s007d03f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl WriteUIntVec(void*, void*) throw(...);
void Ser360(EA::IO::IStream *stream, char *p);   // 0x007d0360
void* Ser2B0(void*, int*);            // 0x007d02b0
struct CloneTreeOwner { void* CloneTree(int* src, void* parent); };
bool RI32(void* stream, void* dst, int count, int flag);   // 0x0093a780
struct RBTreeFind {
    void* DoInsert(void* out, const int* key, int value);  // 0x007d0850 (ret 0xc)
};
// ---- items of slice s007d03f0 end

// ---- items of slice s007d3930 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Random {
class RandomLinearCongruential_s007d_3930 { };
}
}
extern EA::Random::RandomLinearCongruential sRandom;
// ---- items of slice s007d3930 end

// ---- items of slice s007d56f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_vecInit[3];                      // 0x16371dc
extern "C" const float g_vecInitB[3];                     // 0x1637118
extern "C" const float DAT_01485720;                             // 0x1485720
void* operator new[](size_t size);
void  operator delete[](void* p) throw();                // 0xf47380
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0xf473a0
void  operator delete(void* p) throw();                  // 0xf47380 (same EA allocator free)
inline void* operator new(size_t, void* p) throw() { return p; }
#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct Matrix33 {
    float m[9];
    void Assign(const Matrix33* src) throw();         // 0x41cb40 (Matrix3::Assign)
    Matrix33(const Matrix33& o);                      // same routine, used for by-value copies
    Matrix33() {}
};
extern "C" const Matrix33 g_matIdentityA;                 // 0x1637360 (effect-component rotation)
extern "C" const Matrix33 g_matIdentityB;                 // 0x163725c (split-manager rotation)
struct cTransform {                                   // size 0x38
    uint16_t mFlags;                                  // +0
    uint16_t mModificationCount;                      // +2
    float mTranslation[3];                            // +4
    float mScale;                                     // +0x10
    Matrix33 mRotation;                               // +0x14
    cTransform() {}
    cTransform& operator=(const cTransform& o);       // 0x537dc0
    void Concat(const cTransform& o);                 // 0x537f40
};
struct cSwarmTransform;
struct GmeRefCount {                                       // RefCountTemplate<int>: vptr + count
    GmeRefCount() : mnRefCount(0) {}
    virtual ~GmeRefCount() {}                              // slot 0: scalar deleting dtor
    int mnRefCount;                                   // +4
};
inline void ReleaseRef(GmeRefCount* p) {                   // inline RefCountTemplate::Release
    int n = p->mnRefCount - 1;
    p->mnRefCount = p->mnRefCount - 1;
    if (n == 0) { p->mnRefCount = 1; delete p; }
}
template<class T> struct AutoRef {
    T* mpObject;
    ~AutoRef() { if (mpObject) ReleaseRef(mpObject); }
};
struct cIModelWorld {
virtual void w0();
virtual void w1();
virtual void w2();
virtual void w3();
virtual void w4();
virtual void w5();
virtual void w6();
virtual void w7();
virtual void w8();
virtual void w9();
virtual void w10();
virtual void w11();
virtual void w12();
virtual void w13();
    virtual bool QueryModels(const float* pos, float radius, void* outVec, void* filter);   // +0x38
virtual void w15();
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
virtual void w20();
virtual void w21();
virtual void w22();
virtual void w23();
virtual void w24();
virtual void w25();
virtual void w26();
virtual void w27();
virtual void w28();
virtual void w29();
virtual void w30();
virtual void w31();
virtual void w32();
virtual void w33();
virtual void w34();
virtual void w35();
virtual void w36();
virtual void w37();
virtual void w38();
virtual void w39();
virtual void w40();
virtual void w41();
virtual void w42();
virtual void w43();
virtual void w44();
virtual void w45();
virtual void w46();
virtual void w47();
virtual void w48();
virtual void w49();
virtual void w50();
virtual void w51();
virtual void w52();
virtual void w53();
virtual void w54();
virtual void w55();
virtual void w56();
virtual void w57();
virtual void w58();
virtual void w59();
virtual void w60();
virtual void w61();
virtual void w62();
virtual void w63();
virtual void w64();
virtual void w65();
virtual void w66();
virtual void w67();
virtual void w68();
virtual void w69();
virtual void w70();
virtual void w71();
virtual void w72();
virtual void w73();
virtual void w74();
virtual void w75();
virtual void w76();
virtual void w77();
virtual void w78();
virtual void w79();
virtual void w80();
virtual void w81();
virtual void w82();
virtual void w83();
virtual void w84();
virtual void w85();
virtual void w86();
virtual void w87();
virtual void w88();
virtual void w89();
virtual void w90();
    virtual void ReleaseModel(struct cMWModel* m, int flag);                                // +0x16c
    virtual void DestroyModel(struct cMWModel* m, unsigned char flag);                                // +0x170
};
using SP::cPropertyList;
struct cMWModel {                                     // retail layout (see 0x90 property list)
    cIModelWorld* mpWorld;                            // +0
    unsigned mFlags;                                  // +4
    cTransform mXform;                                // +8
    int mnRefCount;                                   // +0x40
    char pad[0x90 - 0x44];
    cPropertyList* mPropertyList;                     // +0x90
};
inline void ReleaseModel(cMWModel* m) {
    int n = m->mnRefCount;
    if (n > 1) { m->mnRefCount = n - 1; }
    else { m->mpWorld->DestroyModel(m, (unsigned char)((m->mFlags >> 31) & 1)); }
}
struct AutoModelRef {
    cMWModel* mpObject;
    ~AutoModelRef() { if (mpObject) ReleaseModel(mpObject); }
    void Assign(cMWModel* m);                         // 0x478db0
};
struct GmeIComponent {                                   // EA::Swarm::cIComponent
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
};
struct cSplitController {                             // size 0x40
    cTransform mLocalXform;                           // +0
    cEffectParams* mParams;                           // +0x38
    GmeIComponent* mComponent;                           // +0x3c (AutoRefCount<cIComponent>)
    cSplitController(const cSplitController& o);      // 0x7d5300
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
struct CtrlVecBase {                                  // eastl::VectorBase<cSplitController, sp_vector_allocator>
    cSplitController* mpBegin;
    cSplitController* mpEnd;
    cSplitController* mpCapacity;
    int mAlloc;
    ~CtrlVecBase() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct CtrlVec : CtrlVecBase {                        // eastl::vector<cSplitController, sp_vector_allocator>
    ~CtrlVec();
    void DoInsertValue(cSplitController* position, const cSplitController& value);
};
inline void CtrlDestroyValues(cSplitController* first, cSplitController* last) {
    for (; first < last; ++first) first->~cSplitController();
}
struct AnimIter {                                     // eastl::generic_iterator<cAnimationInfo*> (non-POD: returned via hidden pointer)
    cAnimationInfo* mpNode;
    AnimIter(cAnimationInfo* p) : mpNode(p) {}
};
struct AnimFalseType {};                              // eastl::integral_constant<bool, false>
AnimIter __cdecl AnimUninitCopyIter(AnimIter first, AnimIter last, AnimIter dest, AnimFalseType);   // 0x898b80
inline AnimIter AnimUninitCopyWrap(cAnimationInfo* first, cAnimationInfo* last, cAnimationInfo* dest) {   // eastl::uninitialized_copy
    const AnimIter f(first), l(last), d(dest);
    return AnimUninitCopyIter(f, l, d, AnimFalseType());
}
cAnimationInfo* __cdecl AnimUninitCopy(cAnimationInfo* first, cAnimationInfo* last, cAnimationInfo* dest);   // 0xa11310
void __cdecl AnimCopyBackward(cAnimationInfo* first, cAnimationInfo* last, cAnimationInfo* destEnd);          // 0xabced0
void __cdecl AnimFill(cAnimationInfo* first, cAnimationInfo* last, const cAnimationInfo* v);                  // 0xa177f0
extern "C" void __cdecl FillFloat3N(cAnimationInfo* dest, unsigned n, const cAnimationInfo* v) throw(...);                      // 0x6e5760
struct AnimVec {                                      // eastl::vector<cAnimationInfo, sp_vector_allocator>
    cAnimationInfo* mpBegin;
    cAnimationInfo* mpEnd;
    cAnimationInfo* mpCapacity;
    void DoInsertValues(cAnimationInfo* position, unsigned n, const cAnimationInfo* value);
};
struct cSplitInstance {                               // SP::cSplitManager::cSplitInstance, size 0x74
    cSplitInstance(const void* src);                  // 0x799450
};
struct Elem78 {                                       // cSplitInstanceList::cElement, size 0x78
    uint32_t mNextFree;                               // +0
    uint8_t  mFlags;                                  // +4 (cSplitInstance)
    char pad[3];
    cTransform mInstanceTransform;                    // +8
    cTransform mFinalTransform;                       // +0x40
};
struct SplitListVec {                                 // eastl::vector<cSplitInstanceList>
    char* mpBegin; char* mpEnd; char* mpCapacity;
    void DestroyRange(char* first, char* last) throw();  // 0x7d5360
    __forceinline ~SplitListVec() {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
    }
};
struct cSplitManager : GmeRefCount {
    cTransform mComponentTransform;                   // +0x8
    SplitListVec mSplitClientList;                    // +0x40
    cSplitManager();
    // 0x7d62d0 = scalar deleting destructor (compiler-generated destructor)
    void SetComponentTransform(const cTransform& t);  // 0x7d4980
};
struct AnimVec5 {                                     // eastl::vector<cAnimationInfo> (+ allocator words)
    cAnimationInfo* mpBegin; cAnimationInfo* mpEnd; cAnimationInfo* mpCapacity; int mAlloc, mAlloc2;
    ~AnimVec5() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct CtrlVec5 : CtrlVec { int mAlloc2; };
struct cIModelManager;
struct GmeEffectBase : GmeIComponent, GmeRefCount { ~GmeEffectBase() {} };
struct cGameModelEffect : GmeEffectBase {
    void* mDesc;                                      // +0x0c
    int mPackageID;                                   // +0x10
    bool mActive, mIsVisible, mIsLoaded;              // +0x14..0x16
    unsigned mGameModelInstanceID;                    // +0x18
    unsigned mGameModelGroupID;                       // +0x1c
    float mGameModelColor[3];                         // +0x20
    float mGameModelAlpha;                            // +0x2c
    float mGameModelScale;                            // +0x30
    float mIntersectionRadius;                        // +0x34
    AutoModelRef mGameModel;                          // +0x38
    cTransform mComponentXform;                       // +0x3c
    float mLastLocation[3];                           // +0x74
    float mLODSizeScale[2];                           // +0x80
    float mLODAlphaScale[2];                          // +0x88
    AnimVec5 mAnimationInfo;                          // +0x90
    AutoRef<GmeRefCount> mModelSplitter;                   // +0xa4
    AutoRef<cSplitManager> mSplitManager;             // +0xa8
    CtrlVec5 mSplitControllers;                       // +0xac
    cIModelManager* mModelManager;                    // +0xc0
    cIModelWorld* mGameModelWorld;                    // +0xc4

    cGameModelEffect(void* desc, int packageID);
    ~cGameModelEffect();
    virtual void SetTransforms(const cSwarmTransform& source, const cSwarmTransform& rigid);
    void Unload();
    void FindGameModel();
};
struct ModelQueryFilter { int a[5]; char b0, b1; };
struct ModelPtrVec {                                  // eastl::fixed_vector<cMWModel*, 17>
    cMWModel** mpBegin; cMWModel** mpEnd; cMWModel** mpCapacity; cMWModel** mpBuffer;
    cMWModel* mBuffer[17];
    ModelPtrVec() { mpBegin = mBuffer; mpEnd = mBuffer; mpBuffer = mBuffer; mpCapacity = mBuffer + 17; }
    ~ModelPtrVec() { if (mpBegin && mpBegin != mBuffer) operator delete[](mpBegin); }
};
struct Elem78Iter {
    char* mIterator;
    Elem78Iter(char* p) : mIterator(p) {}
    Elem78Iter& operator++() { mIterator += 0x78; return *this; }
    bool operator!=(const Elem78Iter& x) const { return mIterator != x.mIterator; }
};
struct Elem78False {};
extern "C" Elem78Iter UninitCopyElem78(Elem78Iter first, Elem78Iter last, Elem78Iter base, Elem78False) throw(...);  // 0x7d5aa0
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
// ---- items of slice s007d56f0 end

// ---- items of slice s007d67e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int size_type;
#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define ALLOC_NAME "App"
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
struct cElement;
cElement* AssignElements(cElement* first, cElement* last, cElement* dest);           // 0x007d6250 (src, srcEnd, dest)
cElement** UninitCopyElements(cElement** out, cElement* first, cElement* last, cElement* dest); // 0x007d5aa0 (*out = dest, *out advances)
void      DestroyElementRange(cElement* first, cElement* last);                     // 0x007d4940
void      ResizeFloatVector(void* vec, int n);                                      // 0x007d65a0
int       Sub_79ac10(int a, int b, int c);                                          // 0x0079ac10
void*     RandomLCG_Swarm();                                                        // returns &sRandom
struct cSPMatrix3_s007d_67e0 { float m[9]; };
struct cSPTransform_s007d_67e0 {                    // size 0x38
    unsigned short mFlags;               // +0x00
    unsigned short mModificationCount;   // +0x02
    Vector3     mTranslation;         // +0x04
    float          mScale;               // +0x10
    cSPMatrix3_s007d_67e0     mRotation;            // +0x14
};
struct cSplitInstance_s007d_67e0 {                  // size 0x74
    unsigned char mFlags;                // +0x00
    char _pad[3];
    cSPTransform_s007d_67e0  mInstanceTransform;    // +0x04
    cSPTransform_s007d_67e0  mFinalTransform;       // +0x3c
    cSplitInstance_s007d_67e0(int a, const cSPTransform_s007d_67e0& x, int b);   // defined at 0x007d4a40 (slice s007d4a40)
};
struct cElement {                        // size 0x78
    int           mNextFree;             // +0x00
    cSplitInstance_s007d_67e0 mData;                // +0x04
};
struct CElementVector {
    cElement* mpBegin;    // +0x00
    cElement* mpEnd;      // +0x04
    cElement* mpCapacity; // +0x08
    CElementVector& operator=(const CElementVector& x);   // 0x007d7080
    cElement* AllocElementArray(size_type n, cElement* first, cElement* last);   // 0x007d61f0
};
struct cSplitInstanceList {
    int             mNextFree;      // +0x00
    CElementVector  mDataArray;     // +0x04
    int             mUnk10;         // +0x10
    int             mUnk14;         // +0x14
    int             mExtra;         // +0x18

    cSplitInstanceList()
        : mNextFree(-1), mUnk10(0), mUnk14(0), mExtra(0)
    { mDataArray.mpBegin = 0; mDataArray.mpEnd = 0; mDataArray.mpCapacity = 0; }

    __forceinline cSplitInstanceList(const cSplitInstanceList& x);  // inline deep copy
    int insert(const cSplitInstance_s007d_67e0& value);              // defined in slice s007d4a40
    ~cSplitInstanceList();                                // inline element teardown
};
__forceinline cSplitInstanceList::cSplitInstanceList(const cSplitInstanceList& x) {
    mNextFree = x.mNextFree;
    const size_type nBytes = (size_type)((char*)x.mDataArray.mpEnd - (char*)x.mDataArray.mpBegin);
    const size_type nCount = nBytes / sizeof(cElement);
    cElement* buf = nCount
        ? (cElement*)operator new[](nCount * sizeof(cElement), ALLOC_NAME, 0, 0, ALLOC_FILE, 0xd1)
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
    void DoInsertValues(cSplitInstanceList* position, size_type n, const cSplitInstanceList& value); // 0x007d72e0
    void resize(size_type n);                                                                         // 0x007d7560
    void erase(cSplitInstanceList* first, cSplitInstanceList* last);                                  // @ 0x007d7280 (ecx=this)
};
struct IUnknown32 { void** vftable; };
struct AutoRefCountIUnknown {
    IUnknown32* mpObject;
    AutoRefCountIUnknown& operator=(const AutoRefCountIUnknown& x) {
        if (mpObject != x.mpObject) {
            if (x.mpObject != 0)
                ((void(__thiscall*)(IUnknown32*))x.mpObject->vftable[0])(x.mpObject);
            IUnknown32* pOld = mpObject;
            mpObject = x.mpObject;
            if (pOld != 0)
                ((void(__thiscall*)(IUnknown32*))pOld->vftable[1])(pOld);
        }
        return *this;
    }
};
struct FloatVec { float* mpBegin; float* mpEnd; float* mpCapacity; int mAlloc; FloatVec& operator=(const FloatVec&); };  // 0x0050d4e0
struct IntVec   { int*   mpBegin; int*   mpEnd; int*   mpCapacity; int mAlloc; IntVec& operator=(const IntVec&); };  // 0x0050d4e0
struct cEffectParams_s007d_67e0 {                    // retail size 0xd8 (dev PDB 0xcc)
    cParamRec mFloatParams[25];           // +0x00
    FloatVec  mFloatParamStorage;         // +0x64
    char      mPad74[4];                  // +0x74
    cParamRec mIntParams[9];              // +0x78
    int       mUnk9c;                     // +0x9c
    IntVec    mIntParamStorage;           // +0xa0
    char      mPadB0[4];                  // +0xb0
    AutoRefCountIUnknown mUnknownParams[9]; // +0xb4
    cEffectParams_s007d_67e0& operator=(const cEffectParams_s007d_67e0& x);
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
struct RecRef {
    void* mp;
    RecRef& assign(int value);   // 0x00478db0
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
    IUnknown32* mC0;          // +0xc0
    IUnknown32* mC4;          // +0xc4

    void Sub_7d6c10(int arg);
};
    void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
// ---- items of slice s007d67e0 end

// ---- items of slice s007d76d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* EffectsRenderer() throw(...);                        // 0x0067de00
struct AbilityDesc {
    char           pad00[0x0c];
    unsigned char  mKind;      // +0x0c
    char           pad0d[3];
    char           pad10[8];
    float*         mPosition;  // +0x18
    char           pad1c[0x10];
    float*         mRadius;    // +0x2c
    char           pad30[0x10];
    float*         mScale;     // +0x40
};
struct Mat3f { float m[9]; };
struct TransformTemp {
    unsigned short mFlags;              // +0x00
    unsigned short mModificationCount;  // +0x02
    cSPVector3     mTranslation;        // +0x04
    float          mScale;              // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mRotation;   // +0x14

    TransformTemp(const TransformTemp& other)
        : mFlags(other.mFlags), mModificationCount(other.mModificationCount), mTranslation(other.mTranslation),
          mScale(other.mScale)
    {
        mRotation.Assign(other.mRotation);
    }
    // Transform by `parent` first.
    void PreTransformBy(const void* parent) { ((EA::Swarm::cTransform*)this)->PreTransformBy(*(const EA::Swarm::cTransform*)parent); }
};
// The manager of the abilities' effects.
struct IAbilityEffects {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void SetPosition(int id, const cSPVector3& position);   // +0x10
};
struct cAbilityCmd {
    void** mBaseVtbl;     // +0x00
    void** mAbilityVtbl;  // +0x04
    int    mUnk08;        // +0x08
    void*  mDesc;         // +0x0c
    void*  mIface;        // +0x10
    unsigned char mActive;// +0x14
    char   pad15[3];
    Vector3 mPosition; // +0x18
    int    mId;           // +0x24

    void SetIface(int, int, int);
    void Activate(int);
    void Deactivate(int);
    void SetTransform(void* xformA, const TransformTemp* desc);
};
// ---- items of slice s007d76d0 end

// ---- items of slice s007da2d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* p);
extern wchar_t gEmptyString16[];
extern "C" void* vtbl_UI_BehaviorMessage[];                // 0x013eb90c
extern void* vtbl_MsgDerived[];             // 0x01452a38
extern void* vtbl_MsgBase[];                // 0x013eb918
#pragma intrinsic(expf, fabsf)
#pragma intrinsic(_InterlockedExchange)
typedef void* HMODULE;
struct IConfigManager {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
    virtual void v11(int, int);
};
struct ManifestSource {
    char pad[8];
    void* (*mNext)();      // +0x8
    void Load();
};
struct BasicString8 {};
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...);   // 0x00472fe0
namespace eastl {
class allocator_s007d_a2d0 { public:
    void deallocate(void* p, unsigned int) { delete[] (char*)p; }
};
}
namespace eastl {
struct basic_string_s007d_a2d0 : ::BasicString8 {
    char* mpBegin;                           // +0x00
    char* mpEnd;                             // +0x04
    char* mpCapacity;                        // +0x08
    allocator_s007d_a2d0 mAllocator;                    // +0x0c (empty)
    basic_string_s007d_a2d0() : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(); }
    ~basic_string_s007d_a2d0() { DeallocateSelf(); }
    void AllocateSelf() { mpBegin = ((char*)gEmptyString16); mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(char* p, unsigned int n) { if (p) mAllocator.deallocate(p, n); }
    const char* c_str() const { return mpBegin; }
};
}
struct EA_Stopwatch : EA::Stopwatch {
    EA_Stopwatch(int units, bool start) : EA::Stopwatch(units, start) {}

    void Start() {
        if (mnStartTime == 0) {
            if (mnUnits == 1) {
                mnStartTime = ReadCpuCycles();
            } else {
                int64_t li;
                QueryPerformanceCounter(&li);
                mnStartTime = (uint64_t)li;
            }
        }
    }
};
struct Msg2T {
    void* vptr;                             // +0x00
    long  mField04;                         // +0x04
    void* mpText;                           // +0x08
    void* mField0c;                         // +0x0c
    void* mField10;                         // +0x10
    void* mField14;                         // +0x14 (the last argument slot is 8 bytes)
    Msg2T() {
        mField10 = 0;
        vptr = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&mField04, 0);
        vptr = vtbl_MsgDerived;
    }
    ~Msg2T() { vptr = vtbl_MsgBase; }
};
typedef void (__thiscall *MsgPostFn)(void*, unsigned, void*, int);
struct SimObject {
virtual void v00();
virtual void v01();
    virtual void v02(int);
    virtual void v03(int);
    virtual char v04();
};
struct WorldObject {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(float, float, void*);
};
// ---- items of slice s007da2d0 end

// ---- items of slice s007db1b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl SporeAutomateAtExit();
extern "C" int  __cdecl atexit(void (__cdecl*)(void));
struct cPackInfoVec {
    void** mpBegin;     // +0
    void** mpEnd;       // +4
    void** mpCapacity;  // +8
    void* mAlloc;       // +0xc
    bool Clear();
};
struct IConfigManager2 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11(int);
    virtual unsigned int v12(unsigned int);   // slot 12 (0x30), returns an id
};
struct Str {                 // EA::string8 (cString8)
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mAlloc;
    ~Str() { if ((int)(mpCapacity - mpBegin) > 1 && mpBegin != 0) operator delete[](mpBegin); }
};
int g_1638280;
int gAutomateInitFlags;
struct ManifestSource2 {
    char pad[8];
    void* (*mNext)();
    void Load();
};
void ManifestSource2::Load()
{
    IConfigManager2* cm = (IConfigManager2*)SP::ConfigManager();
    if (!cm)
        return;
    int* entry = (int*)mNext();
    while (entry) {
        int value;
        sscanf(*(const char**)((char*)entry + 4), "%x", &value);
        cm->v11(value);
        entry = (int*)mNext();
    }
}
struct SimVecU {             // SP::SimpleVector<unsigned int> (0x004cd3c0 = resize)
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCapacity;
    int mAllocator[2];
    SimVecU() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __declspec(noalias) void resize(unsigned int n);          // 0x004cd3c0
    ~SimVecU() { if (mpBegin[-1] != 0) operator delete[](mpBegin); }
};
union OptionValue {          // the value an option is reported with; type 2 is an integer
    char* mText;
    int mInt;
    float mFloat;
    double mDouble;
};
struct AutomateRunner {
    char pad0[0xc];
    void (__cdecl* mLog2)(void*);                          // +0xc
    void (__cdecl* mLog1)(char*, int, OptionValue*);       // +0x10
    char pad1[0x18];
    HMODULE mModule;        // +0x2c
    void ListCommands();    // 007db1b0
    void ListCommands2();   // 007db2a0
};
void* SP_PluginManagerGlobal;                  // 0x1638254
struct CmdMsg {
    int mType;        // +0x00
    char* mText;      // +0x04
    int a08;          // +0x08
    int a0c;          // +0x0c
    int a10;          // +0x10
    int a14;          // +0x14
    int a18;          // +0x18
    int a1c;          // +0x1c
    int a20;          // +0x20
    char pad[0x14];   // +0x24 .. +0x38
};
// The options that automated runs can list and set, by property id.
static const unsigned int kOptionIds[9] = {
    0x046170a6, 0x0461709e, 0x0461709f, 0x046170a0, 0x046170a3,
    0x046170a7, 0x05c9482d, 0x4c0dd839, 0x7d8ed666};   // 0x014129d8
static const unsigned int kNumOptions = 9;

// @ 0x007db2a0
void AutomateRunner::ListCommands2()
{
    IConfigManager2* cm = (IConfigManager2*)SP::ConfigManager();
    if (cm) {
        SimVecU ids;
        ids.resize(kNumOptions);
        memcpy(ids.mpBegin, kOptionIds, kNumOptions);   // retail copies this many bytes, not this many ids
        unsigned int n = (unsigned int)(ids.mpEnd - ids.mpBegin);
        for (unsigned int i = 0; i < n; ++i) {
            char name[32];
            Sprintf8(name, "%x", ids.mpBegin[i]);
            CmdMsg m;
            memset(&m, 0, sizeof(m));
            m.mType = 2;
            m.mText = name;
            m.a10 = 1;
            m.a18 = 3;
            m.a20 = 3;
            mLog2(&m);
        }
    }
}
struct CommandLine79 {
  int Find(const wchar_t* name, int a, int b, int c, int d);   // 0x0092b200
  void* GetArg(int index);                                     // 0x0092b1b0
};
namespace eastl { class allocator; template <class T, class A> class basic_string; }
namespace EA {
eastl::basic_string<char, eastl::allocator>* ConvertToString8(eastl::basic_string<char, eastl::allocator>* pOut,
    const eastl::basic_string<wchar_t, eastl::allocator>& s);   // 0x0093c570
}
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void*);           // kernel32
struct WideStr {                 // EA::string16-like object returned by 0x0092b1b0
    const wchar_t* mpBegin;
    const wchar_t* mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    const wchar_t& operator[](unsigned int i) const { return mpBegin[i]; }
};
extern "C" __declspec(dllimport) HMODULE __stdcall LoadLibraryA(const char* name);          // kernel32
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(HMODULE module, const char* name);
struct PluginVersion {
    int mMajor;
    int mMinor;
    int mCustom;
    int mBuild;
};
struct PluginError {
    int mCode;
    int mReserved[3];
};
struct PluginFunctionTable {
    unsigned int mStructSize;    // +0x0
    void* mFunctions[10];        // +0x4
};
typedef PluginFunctionTable* (__cdecl* PluginInitFn)(const char* initString, int* pError, PluginVersion version);
struct PluginLoader : PluginFunctionTable {            // 0x007db0c0  (Loads a plugin DLL by name)
    HMODULE mModule;             // +0x2c
    bool Load(const char* name, char* afterSemi);
    __forceinline void Unload()
    {
        if (mModule) {
            FreeLibrary(mModule);
            mModule = 0;
            memset(this, 0, sizeof(PluginFunctionTable));
        }
    }
};
inline const unsigned int& SmallerSize(const unsigned int& a, const unsigned int& b) { return b < a ? b : a; }
struct PluginCommand {           // OpenAutomate's command record
    int mType;
    const char* mBenchmarkName;
};
// The 8-bit form of a wide argument; ConvertToString8 constructs it.
struct NarrowName {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    unsigned int mAllocator;
    NarrowName(const WideStr& s)
    {
        EA::ConvertToString8((eastl::basic_string<char, eastl::allocator>*)this,
                             (const eastl::basic_string<wchar_t, eastl::allocator>&)s);
    }
    ~NarrowName()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct CommandRunner {
    char pad0[4];
    int (__cdecl* mReadCmd)(PluginCommand*);   // +0x4
    char pad2[0x24];
    HMODULE mModule;                 // +0x2c
    bool Run(const char* args, char* flagOut);
};
// ---- items of slice s007db1b0 end

// ---- items of slice s007df780 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cError_s007d_f780 { cError_s007d_f780(const char*); };
namespace EA {
namespace Random {
class RandomLinearCongruential_s007d_f780 { public:
    unsigned mState;
};
}
}
namespace EA {
namespace ArgScript {
class cArguments_s007d_f780 { public:
};
}
}
namespace EA {
namespace Swarm {
class cEffectsParser { public:
    void AddAnonDescription(void* args, int type, void* desc, int flag);     // 0x00a6fd40
};
}
}
struct cSafeDynamicKernelStorage {
    int mKernelType;            // +0x0
    void* mKernelData;          // +0x4
    void* mKernelDataVariation; // +0x8

    void SetKernelType(int type);                              // 007e0340
    void SetNormal(const Vector3& a, const Vector3& b);  // 007e0420
    void SetOrigin(const Vector3& a, const Vector3& b);  // 007e0480
    void SetRadius(float a, float b);                          // 007e04f0
    void SetDirection(const Vector3& a, const Vector3& b);// 007e0570
    cSafeDynamicKernelStorage& operator=(const cSafeDynamicKernelStorage& o);  // 007e05e0

    void* CreateRandomKernel();                                // 007df780
    void  Serialize(void* stream);                             // 007dfac0
    cSafeDynamicKernelStorage* ConstructFrom(const cSafeDynamicKernelStorage& o);  // 007dfc20
};
void cSafeDynamicKernelStorage::SetNormal(const Vector3& a, const Vector3& b)
{
    if (mKernelType != 0)
        throw cError_s007d_f780("Either type not specified or type does not support this parameter");
    *(Vector3*)mKernelData = a;
    *(Vector3*)mKernelDataVariation = b;
}
void cSafeDynamicKernelStorage::SetOrigin(const Vector3& a, const Vector3& b)
{
    if (mKernelType == 1 || mKernelType == 2) {
        *(Vector3*)mKernelData = a;
        *(Vector3*)mKernelDataVariation = b;
        return;
    }
    throw cError_s007d_f780("Either type not specified or type does not support this parameter");
}
inline void cSafeDynamicKernelStorage::SetRadius(float a, float b)
{
    if (mKernelType == 1) {
        *(float*)((char*)mKernelData + 0xc) = a;
        *(float*)((char*)mKernelDataVariation + 0xc) = b;
        return;
    }
    if (mKernelType == 2) {
        *(float*)((char*)mKernelData + 0x18) = a;
        *(float*)((char*)mKernelDataVariation + 0x18) = b;
        return;
    }
    throw cError_s007d_f780("Either type not specified or type does not support this parameter");
}
void cSafeDynamicKernelStorage::SetDirection(const Vector3& a, const Vector3& b)
{
    if (mKernelType != 2)
        throw cError_s007d_f780("Either type not specified or type does not support this parameter");
    *(Vector3*)((char*)mKernelData + 0xc) = a;
    *(Vector3*)((char*)mKernelDataVariation + 0xc) = b;
}
struct cDescCtx {
    char  mPad[0xc];
    void* mParser;                       // +0xc

    void FUN_007dfd90(EA::ArgScript::cArguments_s007d_f780* args);
};
// ---- items of slice s007df780 end

static inline void PutByteValue(void* s, uint8_t v) { EA::IO::StreamWrite((EA::IO::IStream*)s, &v, 1); }
static inline void PutFloatValue(void* s, float v) { EA::IO::WriteUint32((EA::IO::IStream*)s, (const uint32_t*)&v, 1, 0); }
static inline void PutU32Value(void* s, uint32_t v) { EA::IO::WriteUint32((EA::IO::IStream*)s, &v, 1, 0); }

// @ 0x007d01f0
void* Ser1F0(IStream* s, const EA::Swarm::cTransform* xform)
{
    {
        uint16_t flags = xform->mFlags;
        EA::IO::WriteUint16(s, &flags, 1, 0);
    }
    {
        float scale = xform->mScale;
        PutFloatValue(s, scale);
    }
    s->Write(&xform->mRotation, sizeof(xform->mRotation));
    s->Write(&xform->mTranslation, sizeof(xform->mTranslation));
    return s;
}

// @ 0x007d0250
void* Ser250(IStream* s, const eastl::vector<float>* vec)
{
    int n = vec->mpEnd - vec->mpBegin;
    PutU32Value(s, (uint32_t)n);
    for (uint32_t i = 0; i < (uint32_t)n; i++) {
        float v = (*vec)[i];
        PutFloatValue(s, v);
    }
    return s;
}

// @ 0x007d02b0
void* Ser2B0(IStream* s, int* vec)
{
    int n = (vec[1] - vec[0]) >> 3;
    PutU32Value(s, (uint32_t)n);
    for (uint32_t i = 0; i < (uint32_t)n; i++) {
        int* e = (int*)(vec[0] + i * 8);
        PutU32Value(s, (uint32_t)e[0]);
        PutByteValue(s, *((uint8_t*)e + 4));
        PutByteValue(s, *((uint8_t*)e + 5));
    }
    return s;
}

// @ 0x007d0360
void Ser360(IStream* s, char* p)
{
    s->Write(p, 8);
    Ser250(s, (const eastl::vector<float>*)(p + 8));
    PutFloatValue(s, *(float*)(p + 0x1c));
    PutFloatValue(s, *(float*)(p + 0x20));
    PutU32Value(s, *(uint32_t*)(p + 0x24));
    PutByteValue(s, *(uint8_t*)(p + 0x28));
}

// @ 0x007d03f0
void SerTree(void* stream, char* tree)
{
    uint32_t v = *(uint32_t*)(tree + 0x14);
    PutU32Value(stream, v);
    for (char* n = *(char**)(tree + 8); n != tree + 4; n = (char*)RBTreeIncrement((RBNode*)n)) {
        v = *(uint32_t*)(n + 0x10);
        PutU32Value(stream, v);
    }
}

// @ 0x007d0450
void* SerResp(void* stream, int* vec)
{    int n = (vec[1] - vec[0]) / 0x2c;
    PutU32Value(stream, (uint32_t)n);
    for (uint32_t i = 0; i < (uint32_t)n; ++i) {
        Ser360((EA::IO::IStream *)stream, (char*)vec[0] + i * 0x2c);
    }
    return stream;}

struct il2c_vc0_s007d04b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int, int);
};
struct il2c_vc1_s007d04b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int, int);
};
struct il2c_vc2_s007d04b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int, int);
};
// @ 0x007d04b0
void* SerDlg(void* stream, int* vec)
{
    int x4;
    int v_l4;
    int t1002 = (int)vec;
    int t1015 = (*(int*)((char*)t1002 + 4) - *(int*)t1002) / 104;
    int t1009 = (int)stream;
    *(int*)&(vec) = t1015;
    EA::IO::WriteUint32((EA::IO::IStream *)t1009, (unsigned int const *)((unsigned int)&vec), 1, 0);
    if ((unsigned int)t1015 > 0) {
        int t1020 = 0;
        *(int*)&(x4) = t1015;
        do {
            int t1024 = *(int*)t1002 + t1020;
            *(unsigned char*)&(vec) = (unsigned char)(unsigned char)(*(unsigned char*)t1024);
            EA::IO::StreamWrite((EA::IO::IStream *)t1009, (void const *)((unsigned int)&vec), 1);
            *(int*)&(vec) = *(int*)((char*)t1024 + 4);
            EA::IO::WriteUint32((EA::IO::IStream *)t1009, (unsigned int const *)((unsigned int)&vec), 1, 0);
            *(int*)&(vec) = *(unsigned short*)((char*)t1024 + 8);
            EA::IO::WriteUint16((EA::IO::IStream *)t1009, (unsigned short const *)((unsigned int)&vec), 1, 0);
            *(float*)&(v_l4) = *(float*)((char*)t1024 + 24);
            EA::IO::WriteUint32((EA::IO::IStream *)t1009, (unsigned int const *)((unsigned int)&v_l4), 1, 0);
            ((il2c_vc0_s007d04b0*)t1009)->s14((t1024 + 28), 36);
            ((il2c_vc1_s007d04b0*)t1009)->s14((t1024 + 12), 12);
            SerTree((void *)t1009, (char *)(t1024 + 76));
            ((il2c_vc2_s007d04b0*)t1009)->s14((t1024 + 64), 12);
            t1020 = t1020 + 104;
            *(int*)&(x4) = (int)((int)x4 - 1);
        } while ((int)x4 != 0);
    }
    return (void*)t1009;
}

// @ 0x007d4540
uint32_t TestKey(void* unused, const uint32_t* p, uint32_t* out, int n)
{
    int count = 0;
    const volatile uint32_t* words = p;
    const uint32_t high = words[0x28 / 4];
    const uint32_t low = words[0x24 / 4];
    const unsigned __int64 key = (unsigned __int64)low | ((unsigned __int64)high << 32);
    if (key != 0xffffffffffffffffui64) {
        ++count;
        if (n > 0) {
            out[0] = (uint32_t)key;
            out[1] = (uint32_t)(key >> 32);
            out[2] = 0x102;
        }
    }
    return count;
}

// @ 0x007d45d0
double __cdecl RandomRange(float a, float b)
{
    double r = ((EA::Random::RandomLinearCongruential*)&sRandom)->RandomDoubleUniform();
    double lo = (double)a - (double)b;
    double hi = (double)a + (double)b;
    double v = r * (hi - lo) + lo;
    if (v >= hi) v = hi;
    else if (v < lo) v = lo;
    return v;
}

// ---- items of slice s007d4660 begin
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
// ---- items of slice s007d4660 end

/* @ 0x007d5aa0 [moved]
extern "C" Elem78Iter UninitCopyElem78(Elem78Iter first, Elem78Iter last, Elem78Iter base, Elem78False) throw(...)
{    struct LocalElem {
        uint32_t mNextFree;
        cSplitInstance mData;
        char pad[0x74 - sizeof(cSplitInstance)];
        LocalElem(const LocalElem& o) : mNextFree(o.mNextFree), mData(&o.mData) {}
    };
    Elem78Iter currentDest(base);
    for (; first != last; ++first, ++currentDest)
        ::new ((void*)currentDest.mIterator) LocalElem(*(const LocalElem*)first.mIterator);
    return currentDest;}
*/

/* @ 0x007d5af0 [moved]
cGameModelEffect::cGameModelEffect(void* desc, int packageID)
{
    mDesc = desc;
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
*/
// @ 0x007d5c50
cGameModelEffect::~cGameModelEffect()
{}

/* @ 0x007d5d50 [moved]
cSplitManager::cSplitManager()
{
    mComponentTransform.mFlags = 0;
    mComponentTransform.mModificationCount = 0;
    mComponentTransform.mTranslation[0] = g_vecInitB[0];
    mComponentTransform.mTranslation[1] = g_vecInitB[1];
    mComponentTransform.mTranslation[2] = g_vecInitB[2];
    mComponentTransform.mScale = DAT_01485720;
    mComponentTransform.mRotation.Assign(&g_matIdentityB);
    mSplitClientList.mpBegin = 0;
    mSplitClientList.mpEnd = 0;
    mSplitClientList.mpCapacity = 0;
}
*/
/* @ 0x007d5e60 [moved]
void cGameModelEffect::FindGameModel()
{
    ModelPtrVec found;
    float pos[3] = { mComponentXform.mTranslation[0], mComponentXform.mTranslation[1], mComponentXform.mTranslation[2] };
    ModelQueryFilter filter = { { 0, 0, 0, 0, 0 }, 0, 0 };
    if (mGameModelWorld->QueryModels(pos, mIntersectionRadius, &found, &filter)) {
        int n = (int)(found.mpEnd - found.mpBegin);
        for (int i = 0; i < n; ++i) {
            cPropertyList* pl = found.mpBegin[i]->mPropertyList;
            if (pl) {
                EA::ResourceMan::Key key = pl->mKey;
                if (key.mInstance == mGameModelInstanceID || key.mGroup == mGameModelGroupID) {
                    cMWModel* cur = mGameModel.mpObject;
                    cur->mpWorld->ReleaseModel(cur, 0);
                    mGameModel.Assign(found.mpBegin[i]);
                    break;
                }
            }
        }
    }
}
*/
/* @ 0x007d6030 [moved]
void AnimVec::DoInsertValues(cAnimationInfo* position, unsigned n, const cAnimationInfo* value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const cAnimationInfo temp = *value;
            unsigned nExtra = (unsigned)(mpEnd - position);
            if (n < nExtra) {
                cAnimationInfo* pOldEnd = mpEnd;
                AnimUninitCopyWrap(pOldEnd - n, pOldEnd, pOldEnd);
                mpEnd += n;
                AnimCopyBackward(position, pOldEnd - n, pOldEnd);
                AnimFill(position, position + n, &temp);
            } else {
                cAnimationInfo* pOldEnd = mpEnd;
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
        cAnimationInfo* pNewData = nNewSize ? (cAnimationInfo*)operator new(nNewSize * sizeof(cAnimationInfo), "App", 0, 0, EASTL_ALLOC_FILE, 0xd1) : 0;
        cAnimationInfo* pNewEnd = AnimUninitCopy(mpBegin, position, pNewData);
        FillFloat3N(pNewEnd, n, value);
        pNewEnd = AnimUninitCopy(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
*/
/* @ 0x007d61f0 [moved]
void* __stdcall AllocAndCopy78(unsigned n, char* first, char* last)
{
    char* buf = n ? (char*)operator new(n * 0x78, "App", 0, 0, EASTL_ALLOC_FILE, 0xd1) : 0;
    Elem78False f;
    UninitCopyElem78(Elem78Iter(first), Elem78Iter(last), Elem78Iter(buf), f);
    return buf;
}
*/
/* @ 0x007d6250 [moved]
extern "C" Elem78* CopyElems78(Elem78* first, Elem78* last, Elem78* dst) throw(...)
{    struct LocalSplitInstance {
        uint8_t mFlags;
        cTransform mInstanceTransform;
        cTransform mFinalTransform;
    };
    for (; first != last; ++dst, ++first) {
        dst->mNextFree = first->mNextFree;
        *(LocalSplitInstance*)&dst->mFlags = *(const LocalSplitInstance*)&first->mFlags;
    }
    return dst;}
*/
/* @ 0x007d6380 [moved]
cMapResA* MakeMapResA(void* mem, const RbMap& m)
{ return new (mem) cMapResA(m); }
*/
/* @ 0x007d6440 [moved]
cMapResB::cMapResB(const RbMap& m, const float* v, GmeRefCount* r)
: mMap(m) {
    mVec[0] = v[0];
    mVec[1] = v[1];
    mVec[2] = v[2];
    mpRef.mpObject = r;
    if (r) ++r->mnRefCount;
}
*/
static inline void* AllocateItems_007d67e0(size_t size, int flags) { return operator new[](size, "App", flags, 0, ALLOC_FILE, 0xd1); }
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
            return (cElement*)operator new[](size, "App", 0, 0, ALLOC_FILE, 0xd1);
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
/* @ 0x007d67e0 [moved]
SplitIterator_007d67e0 CopyConstruct_007d67e0(SplitIterator_007d67e0 first, SplitIterator_007d67e0 last, SplitIterator_007d67e0 dest)
{
    SplitIterator_007d67e0 current(dest);
    for (; first != last; ++first, ++current)
        new (&*current) SplitList_007d67e0(*first);
    return current;
}
*/
static inline void* AllocateItems_007d68f0(size_t size, int flags) { return operator new[](size, "App", flags, 0, ALLOC_FILE, 0xd1); }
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
            return (cElement*)operator new[](size, "App", 0, 0, ALLOC_FILE, 0xd1);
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
/* @ 0x007d68f0 [moved]
void FillConstruct_007d68f0(SplitIterator_007d68f0 first, size_type n, const SplitList_007d68f0& value)
{
    SplitIterator_007d68f0 current(first);
    for (; n > 0; --n, ++current)
        new (&*current) SplitList_007d68f0(value);
}
*/
static inline void* AllocateItems_007d69f0(size_t size, int flags) { return operator new[](size, "App", flags, 0, ALLOC_FILE, 0xd1); }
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
            return (cElement*)operator new[](size, "App", 0, 0, ALLOC_FILE, 0xd1);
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
/* @ 0x007d69f0 [moved]
SplitList_007d69f0* CopyConstruct_007d69f0(const SplitList_007d69f0* first, const SplitList_007d69f0* last, SplitList_007d69f0* dest)
{
    for (; first != last; ++first, ++dest)
        new (dest) SplitList_007d69f0(*first);
    return dest;
}
*/
/* @ 0x007d6b00 [moved]
cEffectParams_s007d_67e0& cEffectParams_s007d_67e0::operator=(const cEffectParams_s007d_67e0& x)
{
    for (int i = 0; i < 25; ++i)
        mFloatParams[i] = x.mFloatParams[i];
    mFloatParamStorage = x.mFloatParamStorage;
    for (int i = 0; i < 9; ++i)
        mIntParams[i] = x.mIntParams[i];
    mUnk9c = x.mUnk9c;
    mIntParamStorage = x.mIntParamStorage;
    for (int i = 0; i < 9; ++i)
        mUnknownParams[i] = x.mUnknownParams[i];
    return *this;
}
*/
/* @ 0x007d6c10 [moved]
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
        int r = ((int(__thiscall*)(IUnknown32*, int, int, int))mC4->vftable[3])(mC4, mArg18, mArg1c, local);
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
                ((void(__thiscall*)(IUnknown32*, void*))mC4->vftable[0x58 / 4])(mC4, rec);
                int v = Sub_79ac10((int)mA4, (int)mA8, 1);
                ((void(__thiscall*)(IUnknown32*, void*, int))mC4->vftable[0xac / 4])(mC4, rec, v);
            }
            unsigned h = ((unsigned(__thiscall*)(IUnknown32*, unsigned, int))mC0->vftable[0x28 / 4])(mC0, 0x73cb32c9, 0);
            if (h < 0x40) {
                unsigned* w = (unsigned*)((char*)rec + 0x44 + (h >> 5) * 4);
                *w |= 1u << (h & 0x1f);
            }
            if (params->mV6c != params->mV70) {
                int cnt = (int)((char*)params->mV70 - (char*)params->mV6c) >> 2;
                for (int i = 0; i < cnt; ++i) {
                    unsigned hh = ((unsigned(__thiscall*)(IUnknown32*, int, int))mC0->vftable[0x28 / 4])(mC0, params->mV6c[i], 0);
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
                double r = g_sRandom.RandomDoubleUniform();
                float v = (float)(r * (double)(hi - lo) + (double)lo);
                if (v >= hi) v = hi;
                else if (v < lo) v = lo;
                if (v <= 0.0f) out[i + 1] = 0.0f;
                else out[i + 1] = 1.0f / v;
                float c = *(float*)((char*)params->mV30 + off + 0x1c);
                double r2 = g_sRandom.RandomDoubleUniform();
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
*/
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
// @ 0x007d7ce0
bool __stdcall FilterAbilityType(int type, int, int)
{
    switch (type) {
        case 4: return true;
        case 5: return true;
        default: return false;
    }
}
// the destructor's view of cAbilityCmd: two bases (vtables restored to 0x13f21d4 at +0 and 0x13ef094 at +4) and
// the interface at +0x10, released through vtable slot 1 when the command is destroyed
struct cAbilityCmdBase0 { virtual void Slot0() = 0; };
struct cAbilityCmdBase1 { virtual void Slot0() = 0; ~cAbilityCmdBase1() {} };
struct IAbilityCmdIface { virtual void Slot0(); virtual void Release(); };
struct cAbilityCmdIfaceRef {
    IAbilityCmdIface* mp;
    ~cAbilityCmdIfaceRef() { if (mp != 0) mp->Release(); }
};
struct cAbilityCmdBase : cAbilityCmdBase0, cAbilityCmdBase1 { ~cAbilityCmdBase() {} };
struct cAbilityCmdObj : cAbilityCmdBase {
    int    mUnk08;        // +0x08
    void*  mDesc;         // +0x0c
    cAbilityCmdIfaceRef mIface; // +0x10
    ~cAbilityCmdObj();
};

// @ 0x007d7d00
cAbilityCmdObj::~cAbilityCmdObj()
{
}

// @ 0x007d7d70
void cAbilityCmd::SetIface(int, int, int)
{
    void* iface = EffectsRenderer();                          // some manager
    void** vt = *(void***)iface;
    void* result = ((void*(__thiscall*)(void*))vt[0x9c / 4])(iface);
    void* old = mIface;
    if (result != old) {
        if (result != 0)
            ((void(__thiscall*)(void*))(*(void***)result)[0])(result);
        mIface = result;
        if (old != 0)
            ((void(__thiscall*)(void*))(*(void***)old)[1])(old);
    }
}

struct il2c_vc0_s007d7dc0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int, int, float, float);
};
// @ 0x007d7dc0
void cAbilityCmd::Activate(int arg)
{
    int v_l24[3];
    int v_l12[3];
    if (mActive == 0) {
        int t1003 = *(int*)&mIface;
        if (t1003 != 0) {
            int t1004 = *(int*)&mDesc;
            mActive = 1;
            float v_l28 = (float)(float)(0.1f);
            if (*(unsigned char*)((char*)t1004 + 12) == 4) {
                v_l28 = *(float*)*(int*)((char*)t1004 + 64);
            }
            int t1008 = *(int*)((char*)t1004 + 24);
            (*(float*)&v_l24[0]) = *(float*)t1008;
            (*(float*)&v_l24[1]) = *(float*)((char*)t1008 + 4);
            (*(float*)&v_l24[2]) = *(float*)((char*)t1008 + 8);
            (*(float*)&v_l12[0]) = *(float*)((char*)this + 24);
            (*(float*)&v_l12[1]) = *(float*)((char*)this + 28);
            (*(float*)&v_l12[2]) = *(float*)((char*)this + 32);
            mId = ((int)((il2c_vc0_s007d7dc0*)t1003)->s3(((int)&v_l12), ((int)&v_l24), (float)(*(float*)*(int*)((char*)t1004 + 44)), (float)v_l28));
        }
    }
}

// @ 0x007d7e80
void cAbilityCmd::Deactivate(int)
{
    if (mActive != 0) {
        mActive = 0;
        if (mId != -1) {
            void** vt = *(void***)mIface;
            ((void(__thiscall*)(void*, int))vt[0x14 / 4])(mIface, mId);
            mId = -1;
        }
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f1fdc[];
extern "C" unsigned char g_01412454[];
extern "C" unsigned char g_01412458[];
// @ 0x007d7ed0
cAbilityCmd* AbilityCmdNew(void* arg)
{
    int t1001 = (int)operator new[](40, (char const *)g_013f1fdc, 0, 0, (char const *)0, 0);
    if (t1001 != 0) {
        *(volatile int*)((char*)t1001 + 4) = (int)g_013ef094;
        *(int*)((char*)t1001 + 8) = 0;
        *(int*)t1001 = (int)g_01412458;
        *(int*)((char*)t1001 + 4) = (int)g_01412454;
        *(int*)((char*)t1001 + 12) = (int)arg;
        *(int*)((char*)t1001 + 16) = 0;
        *(unsigned char*)((char*)t1001 + 20) = 0;
        *(float*)((char*)t1001 + 24) = (float)(float)0;
        _ReadWriteBarrier();
        *(float*)((char*)t1001 + 28) = (float)(float)0;
        *(float*)((char*)t1001 + 32) = (float)(float)0;
        *(int*)((char*)t1001 + 36) = (int)((-1));
        return (cAbilityCmd*)t1001;
    }
    return (cAbilityCmd*)0;
}

cAbilityCmd* (*gAbilityCmdFactory)(void*);

// @ 0x007d7f40
void AbilityRegister()
{
    gAbilityCmdFactory = AbilityCmdNew;
    *(void**)g_1675ff0 = 0;
}

// @ 0x007d7f60
void cAbilityCmd::SetTransform(void* xformA, const TransformTemp* desc)
{
    TransformTemp transform(*desc);
    transform.PreTransformBy(xformA);
    if (mPosition.x != transform.mTranslation.x || mPosition.y != transform.mTranslation.y || mPosition.z != transform.mTranslation.z) {
        mPosition = transform.mTranslation;
        if (mId != -1)
            ((IAbilityEffects*)mIface)->SetPosition(mId, cSPVector3(mPosition));
    }
}

// @ 0x007dae20
int SP_RunOfflineWorld(WorldObject* world, SimObject* sim, int seed, unsigned int dtMs, float maxSeconds, int unused, float* outElapsed, char verbose, void* effectName)
{
    if (seed == 0 || seed == -1)
        seed = 0xdeadbeef;
    sRandom.SetSeed(seed);
    sRandom.RandomUint32Uniform();
    sRandom.RandomUint32Uniform();
    sRandom.RandomUint32Uniform();

    unsigned int totalMs = 0;
    EA_Stopwatch sw(5, false);
    sw.Start();
    sim->v02(0);

    float dt = (float)dtMs * 0.001f;
    float elapsed;
    char stats[0x4c];   // EA::Swarm::cComponentStats, filled for nobody
    do {
        world->v15(dt, dt, stats);
        totalMs += dtMs;
        elapsed = (float)sw.GetElapsedTimeCycles() *
                  sw.mfStopwatchCyclesToUnitsCoefficient;
    } while (sim->v04() && maxSeconds > elapsed);
    sim->v03(1);
    if (outElapsed)
        *outElapsed = elapsed;
    world->v13();
    if (verbose) {
        eastl::basic_string_s007d_a2d0 text;
        StrSprintf(&text, "Effect: %s, Duration: %d virtual ms in %g s (%g x)\n",
                     (const char*)effectName, totalMs, (double)elapsed,
                     totalMs / (elapsed * 1000.0f));
        void* server = EA::Messaging::GetServer();
        Msg2T msg;
        msg.mpText = (void*)text.c_str();
        ((MsgPostFn)(*(void***)server)[5])(server, 0x11998ee, &msg, 0);
    }
    return totalMs;
}

// @ 0x007db060
void ManifestSource::Load()
{
    IConfigManager* cm = (IConfigManager*)SP::ConfigManager();
    if (!cm)
        return;
    int* entry = (int*)mNext();
    while (entry) {
        int value;
        sscanf(*(const char**)((char*)entry + 4), "%x", &value);
        cm->v11(value, *(int*)((char*)entry + 8));
        entry = (int*)mNext();
    }
}

// Loads the OpenAutomate plugin DLL and copies its function table (interface version 0.2.0.6).
// @ 0x007db0c0
bool PluginLoader::Load(const char* name, char* afterSemi)
{
    Unload();
    mModule = LoadLibraryA(name);
    if (mModule) {
        memset(this, 0, sizeof(PluginFunctionTable));
        PluginVersion version = { 0, 2, 0, 6 };
        PluginInitFn pInit = (PluginInitFn)GetProcAddress(mModule, "oaPluginInit");
        if (pInit) {
            PluginError error;
            PluginFunctionTable* pTable = pInit(afterSemi, &error.mCode, version);
            if (pTable && error.mCode == 0) {
                memcpy(this, pTable, SmallerSize(sizeof(PluginFunctionTable), pTable->mStructSize));
                return true;
            }
        }
    }
    Unload();
    return false;
}

// @ 0x007db1b0
void AutomateRunner::ListCommands()
{
    IConfigManager2* cm = (IConfigManager2*)SP::ConfigManager();
    if (cm) {
        SimVecU ids;
        ids.resize(kNumOptions);
        memcpy(ids.mpBegin, kOptionIds, kNumOptions);   // bytes again, as in ListCommands2
        unsigned int n = (unsigned int)(ids.mpEnd - ids.mpBegin);
        for (unsigned int i = 0; i < n; ++i) {
            unsigned int id = cm->v12(ids.mpBegin[i]);
            char name[32];
            Sprintf8(name, "%x", ids.mpBegin[i]);
            OptionValue value;
            value.mInt = id;
            mLog1(name, 2, &value);
        }
    }
}

// @ 0x007db3a0
bool CommandRunner::Run(const char* args, char* flagOut)
{
    CommandLine79* cmdLine = (CommandLine79*)args;   // the parameter carries the process command line
    *flagOut = 0;
    int index = cmdLine->Find(L"-openautomate", 1, 0, 0, 0);
    if (index != -1 && index + 1 < ((S_008d3ac0*)cmdLine)->Count()) {
        *flagOut = 1;
        const WideStr* arg = (const WideStr*)cmdLine->GetArg(index + 1);
        int separator = -1;
        for (unsigned int i = 0, n = arg->size(); i < n; ++i) {
            if ((*arg)[i] == L';') {
                separator = (int)i;
                break;
            }
        }
        NarrowName name(*arg);
        char plugin[1024];
        strcpy(plugin, name.mpBegin);
        char* options = plugin + (name.mpEnd - name.mpBegin);
        if (separator >= 0) {
            plugin[separator] = 0;
            options = &plugin[separator + 1];
        }
        if (!((PluginLoader*)this)->Load(plugin, options))
            return false;
        *flagOut = 0;
        PluginCommand command;
        int type;
        do {
            type = command.mType = mReadCmd(&command);
            switch (type) {
            case 0: *flagOut = 1; break;
            case 1: break;
            case 2: ((AutomateRunner*)this)->ListCommands2(); break;
            case 3: ((AutomateRunner*)this)->ListCommands(); break;
            case 4: ((ManifestSource2*)this)->Load(); break;
            }
        } while (!*flagOut && type != 1);
        if (*flagOut)
            ((PluginLoader*)this)->Unload();
        return true;
    }
    return false;
}

// @ 0x007db570
extern "C" void SP_AutomateEntry(int a, int b) throw(...)
{
    if (!(gAutomateInitFlags & 1)) {
        gAutomateInitFlags |= 1;
        g_1638280 = 0;
        atexit(SporeAutomateAtExit);
    }
    ((CommandRunner*)&SP_PluginManagerGlobal)->Run((const char*)a, (char*)b);
}

// @ 0x007db8b0
bool cPackInfoVec::Clear()
{
    for (unsigned i = 0; i < (unsigned)(mpEnd - mpBegin); ++i) {
        char* p = (char*)mpBegin[i];
        if (p) {
            ((SP::cString*)(p + 0x24))->~cString();
            operator delete[](p);
        }
    }
    void* end = mpEnd;
    void* begin = mpBegin;
    // Third argument is 0 (end == mpEnd); spelled as a difference so cl keeps the mov/sub rather
    // than folding it to `push 0` (retail does the same).
    memcpy(begin, end, (int)((char*)end - (char*)mpEnd));
    mpEnd = (void**)((char*)mpEnd + ((int)((char*)end - (char*)begin) >> 2) * -4);
    return true;
}

struct KernelPlaneData { cSPVector3 normal; float offset; };
struct KernelSphereData { cSPVector3 origin; float radius; };
struct KernelCylinderData { cSPVector3 origin; cSPVector3 direction; float radius; };

// A value within `variation` of `value`, on either side.
inline float RandomAround(RandomLinearCongruential& random, const float& value, const float& variation)
{
    const double r = random.RandomDoubleUniform();
    return (float)((r + r - 1.0) * variation + value);
}
__forceinline cSPVector3 RandomVector(RandomLinearCongruential& random, const cSPVector3& value, const cSPVector3& variation)
{
    cSPVector3 v;
    v.x = RandomAround(random, value.x, variation.x);
    v.y = RandomAround(random, value.y, variation.y);
    v.z = RandomAround(random, value.z, variation.z);
    return v;
}
inline float VectorLength(const cSPVector3& v) { return sqrtf(v.y * v.y + (v.x * v.x + v.z * v.z)); }
inline cSPVector3 ScaledVector(const cSPVector3& v, float scale)
{
    Vector3 scaled;
    scaled.x = v.x * scale;
    scaled.y = v.y * scale;
    scaled.z = v.z * scale;
    return scaled;
}
inline cSPVector3 NormalizedVector(const Vector3& v)
{
    const float length = VectorLength(v);
    return ScaledVector(v, 1.0f / length);
}

// @ 0x007df780
void* cSafeDynamicKernelStorage::CreateRandomKernel()
{
    RandomLinearCongruential random;
    random.SetSeed(0xffffffffu);
    switch (mKernelType) {
    case 0: {
        const KernelPlaneData* data = (const KernelPlaneData*)mKernelData;
        const KernelPlaneData* variation = (const KernelPlaneData*)mKernelDataVariation;
        KernelPlaneData* kernel = (KernelPlaneData*)operator new[](sizeof(KernelPlaneData), "App", 0, 0, 0, 0);
        (Vector3&)kernel->normal = NormalizedVector(RandomVector(random, data->normal, variation->normal));
        kernel->offset = RandomAround(random, data->offset, variation->offset);
        return kernel;
    }
    case 1: {
        const KernelSphereData* data = (const KernelSphereData*)mKernelData;
        const KernelSphereData* variation = (const KernelSphereData*)mKernelDataVariation;
        KernelSphereData* kernel = (KernelSphereData*)operator new[](sizeof(KernelSphereData), "App", 0, 0, 0, 0);
        (Vector3&)kernel->origin = RandomVector(random, data->origin, variation->origin);
        kernel->radius = RandomAround(random, data->radius, variation->radius);
        kernel->radius *= kernel->radius;  // stored squared
        return kernel;
    }
    case 2: {
        const KernelCylinderData* data = (const KernelCylinderData*)mKernelData;
        const KernelCylinderData* variation = (const KernelCylinderData*)mKernelDataVariation;
        KernelCylinderData* kernel = (KernelCylinderData*)operator new[](sizeof(KernelCylinderData), "App", 0, 0, 0, 0);
        (Vector3&)kernel->origin = RandomVector(random, data->origin, variation->origin);
        (Vector3&)kernel->direction = NormalizedVector(RandomVector(random, data->direction, variation->direction));
        kernel->radius = RandomAround(random, data->radius, variation->radius);
        kernel->radius *= kernel->radius;  // stored squared
        return kernel;
    }
    }
    return 0;
}

struct KernelStream_007dfac0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void Write(const void* data, unsigned int size);   // +0x38
};
struct KernelSphere_007dfac0 { float mCentre[3]; float mRadius; };
struct KernelCapsule_007dfac0 { float mStart[3]; float mEnd[3]; float mRadius; };
static __forceinline void WriteFloat_007dfac0(void* stream, float value) { EA::IO::WriteUint32((IStream*)stream, (const uint32_t*)&value, 1, 0); }

// @ 0x007dfac0
void cSafeDynamicKernelStorage::Serialize(void* stream)
{
    unsigned int type = (unsigned int)mKernelType;
    PutU32Value(stream, type);
    switch (mKernelType) {
    case 0:
        ((KernelStream_007dfac0*)stream)->Write(((KernelSphere_007dfac0*)mKernelData)->mCentre, 0xc);
        WriteFloat_007dfac0(stream, ((KernelSphere_007dfac0*)mKernelData)->mRadius);
        ((KernelStream_007dfac0*)stream)->Write(((KernelSphere_007dfac0*)mKernelDataVariation)->mCentre, 0xc);
        WriteFloat_007dfac0(stream, ((KernelSphere_007dfac0*)mKernelDataVariation)->mRadius);
        break;
    case 1:
        ((KernelStream_007dfac0*)stream)->Write(((KernelSphere_007dfac0*)mKernelData)->mCentre, 0xc);
        WriteFloat_007dfac0(stream, ((KernelSphere_007dfac0*)mKernelData)->mRadius);
        ((KernelStream_007dfac0*)stream)->Write(((KernelSphere_007dfac0*)mKernelDataVariation)->mCentre, 0xc);
        WriteFloat_007dfac0(stream, ((KernelSphere_007dfac0*)mKernelDataVariation)->mRadius);
        break;
    case 2:
        ((KernelStream_007dfac0*)stream)->Write(((KernelCapsule_007dfac0*)mKernelData)->mStart, 0xc);
        ((KernelStream_007dfac0*)stream)->Write(((KernelCapsule_007dfac0*)mKernelData)->mEnd, 0xc);
        WriteFloat_007dfac0(stream, ((KernelCapsule_007dfac0*)mKernelData)->mRadius);
        ((KernelStream_007dfac0*)stream)->Write(((KernelCapsule_007dfac0*)mKernelDataVariation)->mStart, 0xc);
        ((KernelStream_007dfac0*)stream)->Write(((KernelCapsule_007dfac0*)mKernelDataVariation)->mEnd, 0xc);
        WriteFloat_007dfac0(stream, ((KernelCapsule_007dfac0*)mKernelDataVariation)->mRadius);
        break;
    }
}


// @ 0x007dfbd0
void __cdecl SplitModelKernelWrite(void* description, void* stream)
{
    ((cSafeDynamicKernelStorage*)((char*)description + 8))->Serialize(stream);
}

// @ 0x007dfbf0
void* SplitControllerCreate()
{
    int* p = (int*)operator new[](8, "Swarm", 0, 0, 0, 0);
    if (p) {
        p[1] = 0;
        p[0] = (int)kMapDescriptionVtable;
        return p;
    }
    return 0;
}

struct AutoRefAdd {
    GmeRefCount* mpObject;
    AutoRefAdd(GmeRefCount* p) : mpObject(p) { if (p) ++p->mnRefCount; }
    ~AutoRefAdd() { if (mpObject) ReleaseRef(mpObject); }
};
struct SwarmAnonDesc : GmeRefCount {
    virtual ~SwarmAnonDesc() {}
};

// globals this file uses, with the values the game starts with
extern "C" { char g_1675ff0[96]; }  // 0x01675ff0
