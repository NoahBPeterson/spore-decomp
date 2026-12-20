// src/game/SPEngine/_at_007d0000.cpp -- migrated from slice(s) s007df780, s007db1b0, s007da2d0, s007d76d0, s007d67e0, s007d56f0, s007d3930, s007d03f0, s007cf310 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_007d0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1453948[];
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
#include "SP/cPropertyList.h"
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
void WriteUint32(void*, const uint32_t&, int, int);   // 0x0093aa70
void WriteFloat32(void*, const float&, int, int);     // 0x0093aa70
void WriteByte(void*, const uint8_t&, int);           // 0x0093a9a0  (operator<<)
// ---- items of slice s007cf310 end

// ---- items of slice s007d03f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl WriteUIntVec(void*, void*) throw(...);
void WU16(void*, const void*, int, int);   // 0x0093a9d0
void WU32(void*, const void*, int, int);   // 0x0093aa70
void WB(void*, const void*, int);          // 0x0093a9a0
void Ser360(void* stream, char* p);   // 0x007d0360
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
extern EA::Random::RandomLinearCongruential_s007d_3930 gRandom;   // 0x16778dc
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
    virtual void Initialize(void* world, void* manager, void* params);   // +0x00
    virtual void Dispose();                                              // +0x04
virtual void w2();
virtual void w3();
virtual void w4();
virtual void w5();
    virtual void SetTransforms(const cTransform& source, const cTransform& rigid);  // +0x18
virtual void w7();
virtual void w8();
virtual void w9();
virtual void w10();
virtual void w11();
virtual void w12();
    virtual void AddRef();                                               // +0x34
    virtual void Release();                                              // +0x38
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
    virtual void SetTransforms(const cTransform& source, const cTransform& rigid);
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
// @ 0x007d63e0
struct cMapResA : cMapResABase, RbMap {               // 0x7d6380 ctor / 0x7d63e0 scalar deleting dtor (map at +0xc)
    cMapResA(const RbMap& m) : RbMap(m) {}
};
struct GmeEditorResBase { virtual ~GmeEditorResBase() {} };
// @ 0x007d6500
struct cMapResB : GmeEditorResBase, GmeRefCount {                  // 0x7d6440 ctor / 0x7d6500 dtor (map at +0x0c)
    RbMap mMap;                                       // +0x0c
    float mVec[3];                                    // +0x28
    AutoRef<GmeRefCount> mpRef;                            // +0x34
    cMapResB(const RbMap& m, const float* v, GmeRefCount* r);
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
    cSplitInstance_s007d_67e0(int a, const cSPTransform_s007d_67e0& x, int b);   // @ 0x007d4a40 (defined in slice s007d4a40)
};
struct cElement {                        // size 0x78
    int           mNextFree;             // +0x00
    cSplitInstance_s007d_67e0 mData;                // +0x04
};
struct CElementVector {
    cElement* mpBegin;    // +0x00
    cElement* mpEnd;      // +0x04
    cElement* mpCapacity; // +0x08
    CElementVector& operator=(const CElementVector& x);   // @ 0x007d7080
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
    int insert(const cSplitInstance_s007d_67e0& value);              // @ 0x0079ff40 (defined in slice s007d4a40)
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
    void DoInsertValues(cSplitInstanceList* position, size_type n, const cSplitInstanceList& value); // @ 0x007d72e0
    void resize(size_type n);                                                                         // @ 0x007d7560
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
struct TransformHelper {
    void __thiscall Sub_537f40(void* xform);              // 0x00537f40  cTransform::PreTransformBy
};
struct Matrix3Helper {
    void __thiscall Matrix3_Assign(const void* src);      // 0x0041cb40  cSPMatrix3::Assign
};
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
    Vector3          mTranslation;        // +0x04
    float          mScale;              // +0x10
    Mat3f          mRotation;           // +0x14
};
struct cAbilityCmd {
    void** mBaseVtbl;     // +0x00
    void** mAbilityVtbl;  // +0x04
    int    mUnk08;        // +0x08
    void*  mDesc;         // +0x0c
    void*  mIface;        // +0x10
    unsigned char mActive;// +0x14
    char   pad15[3];
    float  mx, my, mz;    // +0x18,+0x1c,+0x20
    int    mId;           // +0x24

    void SetIface(int, int, int);
    void Activate(int);
    void Deactivate(int);
    void SetTransform(void* xformA, const TransformTemp* desc);
};
// ---- items of slice s007d76d0 end

// ---- items of slice s007da2d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned __int64 __rdtsc(void);   // 0x00f47582 (crt lib_)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* p);
extern char gEmptyString[];                  // 0x01667bac
extern "C" void* vtbl_UI_BehaviorMessage[];                // 0x013eb90c
extern void* vtbl_MsgDerived[];             // 0x01452a38
#pragma intrinsic(expf, fabsf)
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_InterlockedExchange)
typedef void* HMODULE;
extern RandomLinearCongruential g_sRandom;   // 0x016778dc (EA::Swarm::sRandom)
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
namespace eastl {
class allocator_s007d_a2d0 { public:
    void deallocate(void* p, unsigned int) { delete[] (char*)p; }
};
}
namespace eastl {
struct basic_string_s007d_a2d0 {
    char* mpBegin;                           // +0x00
    char* mpEnd;                             // +0x04
    char* mpCapacity;                        // +0x08
    allocator_s007d_a2d0 mAllocator;                    // +0x0c (empty)
    basic_string_s007d_a2d0() : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(); }
    ~basic_string_s007d_a2d0() { DeallocateSelf(); }
    void AllocateSelf() { mpBegin = gEmptyString; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(char* p, unsigned int n) { if (p) mAllocator.deallocate(p, n); }
    const char* c_str() const { return mpBegin; }
    basic_string_s007d_a2d0& sprintf(const char* pFormat, ...);   // 0x00472fe0
};
}
struct EA_Stopwatch {
    uint64_t mnStartTime;                          // +0x00
    uint64_t mnTotalElapsedTime;                   // +0x08
    int      mnUnits;                              // +0x10
    float    mfStopwatchCyclesToUnitsCoefficient;  // +0x14

    EA_Stopwatch(int units, bool start);           // 0x0093a560
    int64_t GetElapsedTimeFloat();                 // 0x0093a3a0

    void Start() {
        if (mnStartTime == 0) {
            if (mnUnits == 1) {
                mnStartTime = __rdtsc();
            } else {
                int64_t li;
                QueryPerformanceCounter(&li);
                mnStartTime = (uint64_t)li;
            }
        }
    }
};
void* EA_GetMessagingServer();              // 0x00883860
struct Msg2T {
    void* vptr;                             // +0x00
    long  mField04;                         // +0x04
    void* mpText;                           // +0x08
    void* mField0c;                         // +0x0c
    void* mField10;                         // +0x10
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
struct SPCStringDtor { void Dtor(); };       // 0x006b5240  (~SP::cString)
void  __cdecl SP_VecDoInsert(void*, void*, int);  // 0x011e0744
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
    void resize(unsigned int n);          // 0x004cd3c0
    ~SimVecU() { if (mpBegin[-1] != 0) operator delete[](mpBegin); }
};
struct AutomateRunner {
    char pad0[0xc];
    void (__cdecl* mLog2)(void*);                          // +0xc
    void (__cdecl* mLog1)(char*, int, unsigned int*);      // +0x10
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
void AutomateRunner::ListCommands2()
{
    IConfigManager2* cm = (IConfigManager2*)SP::ConfigManager();
    if (!cm)
        return;
    SimVecU v;
    v.mpBegin = 0; v.mpEnd = 0; v.mpCapacity = 0;
    v.resize(9);
    v.mpBegin[0] = 0x046170a6;
    v.mpBegin[1] = 0x0461709e;
    v.mpBegin[2] = 0x0461709f;
    unsigned int n = (unsigned int)(((int)v.mpEnd - (int)v.mpBegin) >> 2);
    for (unsigned int i = 0; i < n; ++i) {
        char buf[32];
        Sprintf8(buf, "%x", v.mpBegin[i]);
        CmdMsg m = {};
        m.mType = 2;
        m.mText = buf;
        m.a10 = 1;
        m.a18 = 3;
        m.a20 = 3;
        mLog2(&m);
    }
}
struct CommandLine79 {
  int Find(const wchar_t* name, int a, int b, int c, int d);   // 0x0092b200
  void* GetArg(int index);                                     // 0x0092b1b0
};
void  EA_ConvertToString8(void*, void*);               // 0x0093c570
extern "C" int __stdcall FreeLibrary_s007d_b1b0(void*);           // kernel32
struct WideStr {                 // EA::string16-like object returned by 0x0092b1b0
    const wchar_t* mpBegin;
    const wchar_t* mpEnd;
};
struct PluginLoader {            // 0x007db0c0  (Loads a plugin DLL by name)
    bool Load(const char* name, char* afterSemi);
};
struct CommandRunner {
    char pad0[4];
    int (__cdecl* mReadCmd)(int*);   // +0x4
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
namespace IO {
bool WriteUint32(void* stream, const void* value, unsigned count, int endian);  // 0x0093aa70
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

// @ 0x007d01f0
void* Ser1F0(IStream* s, const EA::Swarm::cTransform* xform)
{
    {
        uint16_t flags = xform->mFlags;
        EA::IO::WriteUint16(s, &flags, 1, 0);
    }
    {
        float scale = xform->mScale;
        WriteFloat32(s, scale, 1, 0);
    }
    s->Write(&xform->mRotation, sizeof(xform->mRotation));
    s->Write(&xform->mTranslation, sizeof(xform->mTranslation));
    return s;
}

// @ 0x007d0250
void* Ser250(IStream* s, const eastl::vector<float>* vec)
{
    int n = vec->mpEnd - vec->mpBegin;
    WriteUint32(s, (uint32_t)n, 1, 0);
    for (uint32_t i = 0; i < (uint32_t)n; i++) {
        float v = (*vec)[i];
        WriteFloat32(s, v, 1, 0);
    }
    return s;
}

static inline void PutByteValue(void* s, uint8_t v) { WriteByte(s, v, 1); }
static inline void PutFloatValue(void* s, float v) { WriteFloat32(s, v, 1, 0); }
static inline void PutU32Value(void* s, uint32_t v) { WriteUint32(s, v, 1, 0); }

// @ 0x007d02b0
void* Ser2B0(IStream* s, int* vec)
{
    int n = (vec[1] - vec[0]) >> 3;
    WriteUint32(s, (uint32_t)n, 1, 0);
    for (uint32_t i = 0; i < (uint32_t)n; i++) {
        int* e = (int*)(vec[0] + i * 8);
        WriteUint32(s, (uint32_t)e[0], 1, 0);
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
    WU32(stream, &v, 1, 0);
    for (char* n = *(char**)(tree + 8); n != tree + 4; n = (char*)RBTreeIncrement((RBNode*)n)) {
        v = *(uint32_t*)(n + 0x10);
        WU32(stream, &v, 1, 0);
    }
}

// @ 0x007d0450
void* SerResp(void* stream, int* vec)
{    int n = (vec[1] - vec[0]) / 0x2c;
    WriteUint32(stream, (uint32_t)n, 1, 0);
    for (uint32_t i = 0; i < (uint32_t)n; ++i) {
        Ser360(stream, (char*)vec[0] + i * 0x2c);
    }
    return stream;}

// @ 0x007d04b0
void* SerDlg(void* stream, int* vec)
{
    uint32_t n = (uint32_t)((vec[1] - vec[0]) / 0x68);
    WU32(stream, &n, 1, 0);
    if (n != 0) {
        int off = 0;
        do {
            char* e = (char*)vec[0] + off;
            uint8_t b = *(uint8_t*)e;
            WB(stream, &b, 1);
            uint32_t v = *(uint32_t*)(e + 4);
            WU32(stream, &v, 1, 0);
            uint16_t h = *(uint16_t*)(e + 8);
            WU16(stream, &h, 1, 0);
            float f = *(float*)(e + 0x18);
            WU32(stream, &f, 1, 0);
            ((void(__thiscall*)(void*, void*, int))(*(void***)stream)[0x38 / 4])(stream, e + 0x1c, 0x24);
            ((void(__thiscall*)(void*, void*, int))(*(void***)stream)[0x38 / 4])(stream, e + 0xc, 0xc);
            SerTree(stream, e + 0x4c);
            ((void(__thiscall*)(void*, void*, int))(*(void***)stream)[0x38 / 4])(stream, e + 0x40, 0xc);
            off += 0x68;
            n--;
        } while (n != 0);
    }
    return stream;
}

// The object owns an eastl::map at +0x4c (its NukeSubtree is 0x009a9600, declared in
// symbols/slices/s009a9600.txt) and a node pointer at +0x58; Run() drops that node chain.
struct Pad4c { char pad[0x4c]; };
struct S9a9600 {
    char pad[0xc];
    void f(void* p); // 0x009a9600
};
struct Obj7d06e0 : Pad4c, S9a9600 {
    void* m58;
    void Run();
};
// @ 0x007d06e0
void Obj7d06e0::Run()
{
    void* arg = m58;
    S9a9600& base = *this;
    base.f(arg);
}

// @ 0x007d06f0
void Ser6F0(void* stream, char* p)
{
    uint32_t v;
    v = *(uint32_t*)(p + 0xc);   WU32(stream, &v, 1, 0);
    v = *(uint32_t*)(p + 0x10);  WU32(stream, &v, 1, 0);
    ((void(__thiscall*)(void*, void*, int))(*(void***)stream)[0x38 / 4])(stream, p + 0x14, 0xc);
    v = 0; WU32(stream, &v, 1, 0);
    v = 0; WU32(stream, &v, 1, 0);
    v = 0; WU32(stream, &v, 1, 0);
    v = 0; WU32(stream, &v, 1, 0);
    SerResp(stream, (int*)(p + 0x30));
    Ser2B0(stream, (int*)(p + 0x44));
    SerDlg(stream, (int*)(p + 0x58));
    WriteUIntVec(stream, p + 0x6c);
    v = 0; WU32(stream, &v, 1, 0);
    uint8_t b = 0; WB(stream, &b, 1);
    b = 0; WB(stream, &b, 1);
    v = 0; WU32(stream, &v, 1, 0);
}

// @ 0x007d0920
void* CloneTreeOwner::CloneTree(int* src, void* parent)
{
    int* n = (int*)operator new[](0x14, "App", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    if ((int*)((char*)n + 0x10) != 0)
        *(int*)((char*)n + 0x10) = src[4];
    n[0] = 0;
    n[1] = 0;
    n[2] = (int)parent;
    *((char*)n + 0xc) = (char)src[3];
    if (*src != 0) {
        void* r = this->CloneTree((int*)*src, n);
        n[0] = (int)r;
    }
    void* cur = n;
    for (int* c = (int*)src[1]; c != 0; c = (int*)c[1]) {
        int* m = (int*)operator new[](0x14, "App", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        if ((int*)((char*)m + 0x10) != 0)
            *(int*)((char*)m + 0x10) = c[4];
        m[0] = 0;
        m[1] = 0;
        m[2] = (int)cur;
        *((char*)m + 0xc) = (char)c[3];
        *((void**)cur + 1) = m;
        if (*c != 0) {
            void* r = this->CloneTree((int*)*c, m);
            m[0] = (int)r;
        }
        cur = m;
    }
    return n;
}

// @ 0x007d0c10
void Read_007d0c10(void* stream, RBTreeFind* tree)
{
    unsigned int count;
    RI32(stream, &count, 1, 0);
    for (unsigned int i = 0; i < count; i++) {
        union { int v; char c; } value;
        int key;
        struct { void* node; unsigned int valid; } out;
        RI32(stream, &key, 1, 0);
        value.c = 0;
        tree->DoInsert(&out, &key, value.v);
    }
}

// @ 0x007d4540
uint32_t TestKey(void* unused, const uint32_t* p, uint32_t* out, int n)
{
    uint32_t lo = p[0x24 / 4];
    uint32_t hi = p[0x28 / 4];
    if ((lo & hi) != 0xffffffff) {
        if (n > 0) { out[0] = lo; out[1] = hi; out[2] = 0x102; }
        return 1;
    }
    return 0;
}

// @ 0x007d45d0
double __cdecl RandomRange(float a, float b)
{
    double r = ((EA::Random::RandomLinearCongruential*)&gRandom)->RandomDoubleUniform();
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

// @ 0x007d4660
void W_007d4660::FUN_007d4660() {
    Inner_007d4660* p = mInner;          // one read, kept in the register across the branch
    if (p)
        p->Fwd_007d4660();
}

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
        ::new ((void*)currentDest.mIterator) LocalElem(*(const LocalElem*)first.mIterator);
    return currentDest;}

// @ 0x007d5af0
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

// @ 0x007d5c50
cGameModelEffect::~cGameModelEffect()
{}

// @ 0x007d5d50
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

// @ 0x007d5e60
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

// @ 0x007d6030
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

// @ 0x007d61f0
void* __stdcall AllocAndCopy78(unsigned n, char* first, char* last)
{
    char* buf = n ? (char*)operator new(n * 0x78, "App", 0, 0, EASTL_ALLOC_FILE, 0xd1) : 0;
    Elem78False f;
    UninitCopyElem78(Elem78Iter(first), Elem78Iter(last), Elem78Iter(buf), f);
    return buf;
}

// @ 0x007d6250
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
// @ 0x007d67e0
SplitIterator_007d67e0 CopyConstruct_007d67e0(SplitIterator_007d67e0 first, SplitIterator_007d67e0 last, SplitIterator_007d67e0 dest)
{
    SplitIterator_007d67e0 current(dest);
    for (; first != last; ++first, ++current)
        new (&*current) SplitList_007d67e0(*first);
    return current;
}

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
// @ 0x007d68f0
void FillConstruct_007d68f0(SplitIterator_007d68f0 first, size_type n, const SplitList_007d68f0& value)
{
    SplitIterator_007d68f0 current(first);
    for (; n > 0; --n, ++current)
        new (&*current) SplitList_007d68f0(value);
}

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
// @ 0x007d69f0
SplitList_007d69f0* CopyConstruct_007d69f0(const SplitList_007d69f0* first, const SplitList_007d69f0* last, SplitList_007d69f0* dest)
{
    for (; first != last; ++first, ++dest)
        new (dest) SplitList_007d69f0(*first);
    return dest;
}

// @ 0x007d6b00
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
struct cAbilityCmdBase0 { virtual void Slot0(); };
struct cAbilityCmdBase1 { virtual void Slot0(); ~cAbilityCmdBase1() {} };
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

// @ 0x007d7dc0
void cAbilityCmd::Activate(int arg)
{
    if (mActive == 0 && mIface != 0) {
        AbilityDesc* desc = (AbilityDesc*)mDesc;
        mActive = 1;
        float scale = *(float*)0x01488874;
        if (desc->mKind == 4)
            scale = *desc->mScale;
        float pos[3];
        pos[0] = desc->mPosition[0];
        pos[1] = desc->mPosition[1];
        pos[2] = desc->mPosition[2];
        float p[3];
        p[0] = mx;
        p[1] = my;
        p[2] = mz;
        float radius = *desc->mRadius;
        void** vt = *(void***)mIface;
        int r = ((int(__thiscall*)(void*, float*, float*, float, float))
                 vt[0xc / 4])(mIface, p, pos, radius, scale);
        mId = r;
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

// @ 0x007d7ed0
cAbilityCmd* AbilityCmdNew(void* arg)
{
    cAbilityCmd* p = (cAbilityCmd*)operator new[](0x28, "Swarm", 0, 0, 0, 0);
    if (p != 0) {
        p->mAbilityVtbl = (void**)0x013ef094;
        p->mUnk08 = 0;
        p->mBaseVtbl = (void**)0x01412458;
        p->mAbilityVtbl = (void**)0x01412454;
        p->mDesc = arg;
        p->mIface = 0;
        p->mActive = 0;
        p->mx = 0.0f;
        p->my = 0.0f;
        p->mz = 0.0f;
        p->mId = -1;
        return p;
    }
    return 0;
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
    TransformTemp t;
    t.mFlags = desc->mFlags;
    t.mModificationCount = desc->mModificationCount;
    t.mTranslation = desc->mTranslation;
    t.mScale = desc->mScale;
    ((Matrix3Helper*)&t.mRotation)->Matrix3_Assign(&desc->mRotation);
    ((TransformHelper*)&t)->Sub_537f40(xformA);
    float tx = t.mTranslation.x;
    float ty = t.mTranslation.y;
    float tz = t.mTranslation.z;
    if (mx != tx || my != ty || mz != tz) {
        mx = tx;
        my = ty;
        mz = tz;
        if (mId != -1) {
            float p[3];
            p[0] = mx; p[1] = my; p[2] = mz;
            void** vt = *(void***)mIface;
            ((void(__thiscall*)(void*, int, float*))vt[0x10 / 4])(mIface, mId, p);
        }
    }
}

// @ 0x007dae20
int SP_RunOfflineWorld(WorldObject* world, SimObject* sim, int seed, unsigned int dtMs, float maxSeconds, int unused, float* outElapsed, char verbose, void* effectName)
{
    if (seed == 0 || seed == -1)
        seed = 0xdeadbeef;
    g_sRandom.SetSeed(seed);
    g_sRandom.RandomUint32Uniform();
    g_sRandom.RandomUint32Uniform();
    g_sRandom.RandomUint32Uniform();

    int totalMs = 0;
    EA_Stopwatch sw(5, false);
    sw.Start();
    sim->v02(0);

    float dt = (float)dtMs * 0.001f;
    float elapsed;
    char buffer[0x80];
    for (;;) {
        world->v15(dt, dt, buffer);
        totalMs += dtMs;
        elapsed = (float)sw.GetElapsedTimeFloat() *
                  sw.mfStopwatchCyclesToUnitsCoefficient;
        if (!sim->v04())
            break;
        if (!(maxSeconds > elapsed))
            break;
    }
    sim->v03(1);
    if (outElapsed)
        *outElapsed = elapsed;
    world->v13();
    if (verbose) {
        eastl::basic_string_s007d_a2d0 text;
        text.sprintf("Effect: %s, Duration: %d virtual ms in %g s (%g x)\n",
                     (const char*)effectName, totalMs, (double)elapsed,
                     (double)totalMs / ((double)elapsed * 1000.0f));
        Msg2T msg;
        msg.mField10 = 0;
        msg.vptr = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&msg.mField04, 0);
        msg.vptr = vtbl_MsgDerived;
        msg.mpText = (void*)text.c_str();
        void* server = EA_GetMessagingServer();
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

// @ 0x007db1b0
void AutomateRunner::ListCommands()
{
    IConfigManager2* cm = (IConfigManager2*)SP::ConfigManager();
    if (!cm)
        return;
    SimVecU v;
    v.mpBegin = 0; v.mpEnd = 0; v.mpCapacity = 0;
    v.resize(9);
    v.mpBegin[0] = 0x046170a6;
    v.mpBegin[1] = 0x0461709e;
    v.mpBegin[2] = 0x0461709f;
    unsigned int n = (unsigned int)(((int)v.mpEnd - (int)v.mpBegin) >> 2);
    for (unsigned int i = 0; i < n; ++i) {
        unsigned int id = cm->v12(v.mpBegin[i]);
        char buf[36];
        Sprintf8(buf, "%x", v.mpBegin[i]);
        mLog1(buf, 2, &id);
    }
}

// @ 0x007db3a0
bool CommandRunner::Run(const char* args, char* flagOut)
{
    CommandLine79* cmdLine = (CommandLine79*)args;   // the parameter carries the process command line
    *flagOut = 0;
    int idx = cmdLine->Find(L"-openautomate", 1, 0, 0, 0);
    if (idx == -1)
        return false;
    if (idx + 1 >= ((S_008d3ac0*)cmdLine)->Count())
        return false;
    *flagOut = 1;
    WideStr* ws = (WideStr*)cmdLine->GetArg(idx + 1);
    const wchar_t* wp = ws->mpBegin;
    unsigned int wcount = (unsigned int)(ws->mpEnd - wp) >> 1;
    int semi = -1;
    for (unsigned int k = 0; k < wcount; ++k) {
        if (wp[k] == L';') { semi = (int)k; break; }
    }
    Str s;
    EA_ConvertToString8(&s, ws);
    char buf[1024];
    strcpy(buf, s.mpBegin);
    char* rest = buf + (int)(s.mpEnd - s.mpBegin);
    if (semi >= 0) {
        buf[semi] = 0;
        rest = buf + semi + 1;
    }
    if (((PluginLoader*)this)->Load(buf, rest)) {
        *flagOut = 0;
        int c = 0;
        for (;;) {
            c = 0;
            c = ((int (__cdecl*)(int*))*(void**)((char*)this + 4))(&c);
            switch (c) {
            case 0: *flagOut = 1; break;
            case 2: ((AutomateRunner*)this)->ListCommands2(); break;
            case 3: ((AutomateRunner*)this)->ListCommands(); break;
            case 4: ((ManifestSource2*)this)->Load(); break;
            }
            if (*flagOut) break;
            if (c == 1) break;
        }
        if (mModule) {
            FreeLibrary_s007d_b1b0(mModule);
            mModule = 0;
            memset(this, 0, 0x2c);
        }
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
            ((SPCStringDtor*)(p + 0x24))->Dtor();
            operator delete[](p);
        }
    }
    void* end = mpEnd;
    void* begin = mpBegin;
    // Third argument is 0 (end == mpEnd); spelled as a difference so cl keeps the mov/sub rather
    // than folding it to `push 0` (retail does the same).
    SP_VecDoInsert(begin, end, (int)((char*)end - (char*)mpEnd));
    mpEnd = (void**)((char*)mpEnd + ((int)((char*)end - (char*)begin) >> 2) * -4);
    return true;
}

// @ 0x007df780
void* cSafeDynamicKernelStorage::CreateRandomKernel()
{
    EA::Random::RandomLinearCongruential_s007d_f780 rng;
    ((EA::Random::RandomLinearCongruential*)&rng)->SetSeed(0xffffffffu);
    int type = mKernelType;
    if (type == 0) {
        const float* a = (const float*)mKernelData;
        const float* b = (const float*)mKernelDataVariation;
        float* out = (float*)operator new[](0x10, "App", 0, 0, 0, 0);
        double r;
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); float x = (float)((r + r - 1.0) * b[0] + a[0]);
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); float y = (float)((r + r - 1.0) * b[1] + a[1]);
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); float z = (float)((r + r - 1.0) * b[2] + a[2]);
        float inv = 1.0f / sqrtf(x * x + y * y + z * z);
        out[0] = x * inv; out[1] = y * inv; out[2] = z * inv;
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); double v = (r + r - 1.0) * b[3] + a[3]; out[3] = (float)(v * v);
        return out;
    }
    if (type == 1) {
        const float* a = (const float*)mKernelData;
        const float* b = (const float*)mKernelDataVariation;
        float* out = (float*)operator new[](0x10, "App", 0, 0, 0, 0);
        double r;
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); out[0] = (float)((r + r - 1.0) * b[0] + a[0]);
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); out[1] = (float)((r + r - 1.0) * b[1] + a[1]);
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); out[2] = (float)((r + r - 1.0) * b[2] + a[2]);
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); double v = (r + r - 1.0) * b[3] + a[3]; out[3] = (float)(v * v);
        return out;
    }
    if (type == 2) {
        const float* a = (const float*)mKernelData;
        const float* b = (const float*)mKernelDataVariation;
        float* out = (float*)operator new[](0x1c, "App", 0, 0, 0, 0);
        double r;
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); out[0] = (float)((r + r - 1.0) * b[0] + a[0]);
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); out[1] = (float)((r + r - 1.0) * b[1] + a[1]);
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); out[2] = (float)((r + r - 1.0) * b[2] + a[2]);
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); float x = (float)((r + r - 1.0) * b[3] + a[3]);
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); float y = (float)((r + r - 1.0) * b[4] + a[4]);
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); float z = (float)((r + r - 1.0) * b[5] + a[5]);
        float inv = 1.0f / sqrtf(x * x + y * y + z * z);
        out[3] = x * inv; out[4] = y * inv; out[5] = z * inv;
        r = ((EA::Random::RandomLinearCongruential*)&rng)->RandomDoubleUniform(); double v = (r + r - 1.0) * b[6] + a[6]; out[6] = (float)(v * v);
        return out;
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
static __forceinline void WriteFloat_007dfac0(void* stream, float value) { EA::IO::WriteUint32(stream, &value, 1, 0); }

// @ 0x007dfac0
void cSafeDynamicKernelStorage::Serialize(void* stream)
{
    unsigned int type = (unsigned int)mKernelType;
    EA::IO::WriteUint32(stream, &type, 1, 0);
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
void __cdecl FUN_007dfbd0(void* description, void* stream)
{
    ((cSafeDynamicKernelStorage*)((char*)description + 8))->Serialize(stream);
}

// @ 0x007dfbf0
void* FUN_007dfbf0()
{
    int* p = (int*)operator new[](8, "Swarm", 0, 0, 0, 0);
    if (p) {
        p[1] = 0;
        p[0] = (int)g_1453948;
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

// @ 0x007dfd90
void cDescCtx::FUN_007dfd90(EA::ArgScript::cArguments_s007d_f780* args)
{
    int count;
    const char** av = ((const char**)((EA::ArgScript::cArguments*)args)->MainArguments(&count, 0, 1));
    if (count == 1) {
        ((cEffectsParser_s00a6_f110__g7*)mParser)->AddDescription((EA::ArgScript::cArguments*)args, av[0], 0x29, 0);
        return;
    }
    void* mem = operator new[](8, "Swarm", 0, 0, 0, 0);
    GmeRefCount* obj = mem ? new (mem) SwarmAnonDesc() : 0;
    AutoRefAdd ref(obj);
    ((EA::Swarm::cEffectsParser*)mParser)->AddAnonDescription(args, 0x29, ref.mpObject, 0);
}

// globals this file uses, with the values the game starts with
extern "C" { char g_1675ff0[96]; }  // 0x01675ff0
