// src/game/SPEditors/SPEditorTactilityManager.cpp -- migrated from slice(s) s0066afd0, s00669f50, s005dae60, s005d87a0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorTactilityManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cString.h"
#include "SP/cSPUIFeedListItem.h"
#include "cSPUILayout.h"
#include "SP/SPUILayoutHelpers.h"
#include <string.h>
#include <intrin.h>
#include <math.h>
#include "cSPVector3.h"
#include "cSPTransform.h"
struct V_0066aec0 {  // defined in SPEditors/SmallFunctions.cpp
    __declspec(noalias) V_0066aec0* init(unsigned int, int);  // 0x0066aec0
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
extern "C" double __cdecl asin(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(asin, sin, fabs)

// ---- items of slice s005d87a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(unsigned int, void* p) throw() { return p; }
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00F473A0
void operator delete(void* p) throw();     // 0x00F47380
void operator delete[](void* p) throw();   // 0x00F47380
inline float fabsf_(float x) { return (float)fabs((double)x); }
inline float asinf_(float x) { return (float)asin((double)x); }
struct cSPVector3_s005d_87a0 {
    float x, y, z;
    cSPVector3_s005d_87a0() {}
    cSPVector3_s005d_87a0(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
    cSPVector3_s005d_87a0(const cSPVector3_s005d_87a0& v) : x(v.x), y(v.y), z(v.z) {}
    cSPVector3_s005d_87a0 operator-(const cSPVector3_s005d_87a0& v) const { return cSPVector3_s005d_87a0(x - v.x, y - v.y, z - v.z); }
    cSPVector3_s005d_87a0 operator+(const cSPVector3_s005d_87a0& v) const { return cSPVector3_s005d_87a0(x + v.x, y + v.y, z + v.z); }
    cSPVector3_s005d_87a0 operator*(float f) const { return cSPVector3_s005d_87a0(x * f, y * f, z * f); }
};
struct cSPMatrix3_s005d_87a0 {
    float m[9];
    static const cSPMatrix3_s005d_87a0 IDENTITY;              // 0x015EF16C
};
extern "C" const cSPVector3_s005d_87a0 kZeroVector3_15ef03c;              // 0x015EF03C
struct cSPQuaternion_s005d_87a0 {
    float x, y, z, w;
    cSPQuaternion_s005d_87a0() {}
    cSPQuaternion_s005d_87a0(const cSPQuaternion_s005d_87a0& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    cSPQuaternion_s005d_87a0& operator=(const cSPQuaternion_s005d_87a0& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
};
namespace rw {
namespace math {
namespace fpu {
cSPQuaternion_s005d_87a0 QuaternionFromMatrix33(const cSPMatrix3_s005d_87a0& m, float tolerance);   // 0x00472B80
}
}
}
extern "C" __declspec(noalias) cSPQuaternion_s005d_87a0 Slerp_005b2500(const cSPQuaternion_s005d_87a0& a, const cSPQuaternion_s005d_87a0& b, float t) throw(...);    // 0x005B2500
namespace SP {
__declspec(noalias) cSPMatrix3_s005d_87a0 Matrix3FromQuaternion(const cSPQuaternion_s005d_87a0& q);                        // 0x0059C190
}
struct cSPTransform_s005d_87a0 {
    uint16_t mFlags;               // +0x0
    uint16_t mModificationCount;   // +0x2
    cSPVector3_s005d_87a0 mTranslation;       // +0x4
    float mScale;                  // +0x10
    cSPMatrix3_s005d_87a0 mRotation;          // +0x14
    cSPTransform_s005d_87a0() : mFlags(0), mModificationCount(0), mTranslation(kZeroVector3_15ef03c), mScale(1.0f) {
        ((rw::math::fpu::Matrix33Template<float, 0>*)&mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(cSPMatrix3_s005d_87a0::IDENTITY)));
    }
    __forceinline cSPTransform_s005d_87a0& operator=(const cSPTransform_s005d_87a0& x) { *(cSPTransform*)this = *(const cSPTransform*)&x; return *this; }   // 0x00537DC0
    void SetRotation(const cSPMatrix3_s005d_87a0& m) { mRotation = m; mFlags |= 2; mModificationCount++; }
    void SetTranslation(const cSPVector3_s005d_87a0& v) { mTranslation = v; mFlags |= 4; mModificationCount++; }
};
namespace EA {
namespace UTFWin {
class IWindow_s005d_87a0 { public:
    virtual int AddRef();
    virtual int Release();
};
}
}
namespace EA {
template <class T> class AutoRefCount_s005d_87a0 { public:
    T* mpObject;
    AutoRefCount_s005d_87a0() : mpObject(0) {}
    AutoRefCount_s005d_87a0(const AutoRefCount_s005d_87a0& x) : mpObject(x.mpObject) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~AutoRefCount_s005d_87a0() {
        if (mpObject)
            mpObject->Release();
    }
};
}
namespace SP {
class cIModelWorld_s005d_87a0;
}
namespace SP {
struct cMWModel_s005d_87a0 {
    cIModelWorld_s005d_87a0* mWorld;   // +0x0
    uint32_t mFlags;        // +0x4 (bit 31: allocated by the world)
    char pad08[0x40 - 8];
    int mRefCount;          // +0x40
    void AddRef() { ++mRefCount; }
    void Release();
};
}
namespace SP {
class cIModelWorld_s005d_87a0 { public:
    virtual int AddRef();
    virtual int Release();
#define PH(n) virtual void ph##n();
    PH(2) PH(3) PH(4) PH(5) PH(6) PH(7) PH(8) PH(9) PH(10) PH(11) PH(12) PH(13) PH(14)
    PH(15) PH(16) PH(17) PH(18) PH(19) PH(20) PH(21) PH(22) PH(23) PH(24) PH(25) PH(26) PH(27)
    PH(28) PH(29) PH(30) PH(31) PH(32) PH(33) PH(34) PH(35) PH(36) PH(37) PH(38) PH(39) PH(40)
    PH(41) PH(42) PH(43) PH(44) PH(45) PH(46) PH(47) PH(48) PH(49) PH(50) PH(51) PH(52) PH(53)
    PH(54) PH(55) PH(56) PH(57) PH(58) PH(59) PH(60) PH(61) PH(62) PH(63) PH(64) PH(65) PH(66)
    PH(67) PH(68) PH(69) PH(70) PH(71) PH(72) PH(73) PH(74) PH(75) PH(76) PH(77) PH(78) PH(79)
    PH(80) PH(81) PH(82) PH(83) PH(84) PH(85) PH(86) PH(87) PH(88) PH(89) PH(90) PH(91)
#undef PH
    virtual void DestroyModel(cMWModel_s005d_87a0* pModel, bool bWorldAllocated);   // +0x170
};
}
namespace SP {
inline void cMWModel_s005d_87a0::Release()
{
    if (mRefCount > 1)
        --mRefCount;
    else
        mWorld->DestroyModel(this, (mFlags >> 31) & 1);
}
}
namespace SP {
class cSPEditorBlock_s005d_87a0 { public:
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
};
}
template <> inline EA::AutoRefCount_s005d_87a0<SP::cMWModel_s005d_87a0>::~AutoRefCount_s005d_87a0()
{
    if (mpObject)
        mpObject->Release();
}
namespace eastl {
class allocator_s005d_87a0 { public:
    allocator_s005d_87a0() {}
    void* allocate(uint32_t n, int flags = 0) {
        return new ("Editor", flags, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209) char[n];
    }
    void deallocate(void* p, uint32_t) { delete[] (char*)p; }
};
}
namespace eastl {
struct sp_vector_allocator_s005d_87a0 {
    uint32_t mUnknown[2];
    void deallocate(void* p, uint32_t) {
        if (((int*)p)[-1] != 0)
            delete[] (char*)p;
    }
};
}
namespace eastl {
template <class T> inline T* uninitialized_copy_ptr(const T* pFirst, const T* pLast, T* pDest)
{
    return (T*)memcpy(pDest, pFirst, (uint32_t)((const char*)pLast - (const char*)pFirst)) + (pLast - pFirst);
}
}
namespace eastl {
template <class T, class A> struct VectorBase_s005d_87a0 {
    T* mpBegin;      // +0x0
    T* mpEnd;        // +0x4
    T* mpCapacity;   // +0x8
    A mAllocator;    // +0xc
    __forceinline VectorBase_s005d_87a0(uint32_t n, const A& allocator_s005d_87a0) { ((V_0066aec0*)this)->init(n, (int)&allocator_s005d_87a0); }   // 0x0066AEC0
    ~VectorBase_s005d_87a0() {
        if (mpBegin)
            mAllocator.deallocate(mpBegin, (uint32_t)(mpCapacity - mpBegin) * sizeof(T));
    }
};
}
namespace eastl {
template <class T, class A> class vector_s005d_87a0 : public VectorBase_s005d_87a0<T, A> { public:
    typedef VectorBase_s005d_87a0<T, A> base_type;
    vector_s005d_87a0();
    ~vector_s005d_87a0() {}
    vector_s005d_87a0(const vector_s005d_87a0& x) : base_type(x.size(), x.mAllocator) {
        T* pEnd = uninitialized_copy_ptr(x.mpBegin, x.mpEnd, this->mpBegin);
        this->mpEnd = pEnd;
    }
    uint32_t size() const { return (uint32_t)(this->mpEnd - this->mpBegin); }
    T& back() { return *(this->mpEnd - 1); }
    void pop_back() { --this->mpEnd; }
};
}
namespace eastl {
template <class T1, class T2> struct pair_s005d_87a0 {
    typedef T1 first_type;
    typedef T2 second_type;
    T1 first;
    T2 second;
    pair_s005d_87a0(const T1& x, const T2& y) : first(x), second(y) {}
};
}
namespace eastl {
template <class T> struct less_s005d_87a0 {
    bool operator()(const T& a, const T& b) const { return a < b; }
};
}
namespace eastl {
template <class T> struct less_s005d_87a0<EA::AutoRefCount_s005d_87a0<T> > {
    bool operator()(const EA::AutoRefCount_s005d_87a0<T>& a, const EA::AutoRefCount_s005d_87a0<T>& b) const { return a.mpObject < b.mpObject; }
};
}
namespace eastl {
struct true_type {};
}
namespace eastl {
enum RBTreeSide { kRBTreeSideLeft = 0, kRBTreeSideRight = 1 };
extern "C" void RBTreeInsert_009216a0(void* pNode, void* pNodeParent, void* pNodeAnchor, RBTreeSide insertionSide) throw(...);   // 0x009216A0
}
namespace eastl {
struct rbtree_node_base_s005d_87a0 {
    rbtree_node_base_s005d_87a0* mpNodeRight;    // +0x0
    rbtree_node_base_s005d_87a0* mpNodeLeft;     // +0x4
    rbtree_node_base_s005d_87a0* mpNodeParent;   // +0x8
    char mColor;                      // +0xc
};
}
namespace eastl {
template <class V> struct rbtree_node_s005d_87a0 : public rbtree_node_base_s005d_87a0 {
    V mValue;   // +0x10
};
}
namespace eastl {
struct rbtree_node_base;
void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor);   // 0x00921880
__forceinline void RBTreeErase(rbtree_node_base_s005d_87a0* pNode, rbtree_node_base_s005d_87a0* pNodeAnchor) { RBTreeErase((rbtree_node_base*)pNode, (rbtree_node_base*)pNodeAnchor); }
}
namespace eastl {
template <class V> struct rbtree_iterator_s005d_87a0 {
    rbtree_node_s005d_87a0<V>* mpNode;
    rbtree_iterator_s005d_87a0() : mpNode(0) {}
    explicit rbtree_iterator_s005d_87a0(const rbtree_node_s005d_87a0<V>* pNode) : mpNode((rbtree_node_s005d_87a0<V>*)pNode) {}
    rbtree_iterator_s005d_87a0(const rbtree_iterator_s005d_87a0& x) : mpNode(x.mpNode) {}
    V* operator->() const { return &mpNode->mValue; }
    rbtree_iterator_s005d_87a0& operator++() {
        mpNode = (rbtree_node_s005d_87a0<V>*)RBTreeIncrement((RBNode*)mpNode);
        return *this;
    }
    bool operator==(const rbtree_iterator_s005d_87a0& x) const { return mpNode == x.mpNode; }
    bool operator!=(const rbtree_iterator_s005d_87a0& x) const { return mpNode != x.mpNode; }
};
}
namespace eastl {
template <class K, class T> class map_s005d_87a0 {
public:
    typedef pair_s005d_87a0<const K, T> value_type;
    typedef rbtree_node_s005d_87a0<value_type> node_type;
    typedef rbtree_iterator_s005d_87a0<value_type> iterator;
    typedef K key_type;

    less_s005d_87a0<K> mCompare;                // +0x0
    rbtree_node_base_s005d_87a0 mAnchor;        // +0x4
    uint32_t mnSize;                 // +0x14
    allocator_s005d_87a0 mAllocator;            // +0x18

    map_s005d_87a0() : mAnchor(), mnSize(0) { reset(); }
    ~map_s005d_87a0() { DoNukeSubtree((node_type*)mAnchor.mpNodeParent); }
    void reset() {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    iterator begin() { return iterator((node_type*)mAnchor.mpNodeLeft); }
    iterator end() { return iterator((node_type*)&mAnchor); }

    iterator lower_bound(const key_type& key) {
        node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
        node_type* pRangeEnd = (node_type*)&mAnchor;
        while (pCurrent) {
            if (!mCompare(pCurrent->mValue.first, key)) {
                pRangeEnd = pCurrent;
                pCurrent = (node_type*)pCurrent->mpNodeLeft;
            } else {
                pCurrent = (node_type*)pCurrent->mpNodeRight;
            }
        }
        return iterator(pRangeEnd);
    }
    T& operator[](const key_type& key);
    iterator insert(iterator position, const value_type& value) { return DoInsertValue(position, value, true_type()); }
    iterator erase(iterator position);

    iterator DoInsertValue(iterator position, const value_type& value, true_type);   // 0x005D9490 (model-world map)
    iterator DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft);
    node_type* DoCreateNode(const value_type& value) {
        node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
        ::new (&pNode->mValue) value_type(value);
        return pNode;
    }
    void DoFreeNode(node_type* pNode) {
        pNode->~node_type();
        mAllocator.deallocate(pNode, sizeof(node_type));
    }
    void DoNukeSubtree(node_type* pNode);
};
}
namespace eastl {
template <class K, class T>
void map_s005d_87a0<K, T>::DoNukeSubtree(node_type* pNode)
{
    while (pNode) {
        DoNukeSubtree((node_type*)pNode->mpNodeRight);
        node_type* const pNodeLeft = (node_type*)pNode->mpNodeLeft;
        DoFreeNode(pNode);
        pNode = pNodeLeft;
    }
}
}
// @ 0x005d9110
namespace eastl {
template <class K, class T>
typename map_s005d_87a0<K, T>::iterator map_s005d_87a0<K, T>::erase(iterator position)
{
    const iterator iErase(position);
    --mnSize;
    ++position;
    RBTreeErase(iErase.mpNode, &mAnchor);
    DoFreeNode(iErase.mpNode);
    return position;
}
}
namespace eastl {
template <class K, class T>
T& map_s005d_87a0<K, T>::operator[](const key_type& key)
{
    iterator itLower(lower_bound(key));
    if ((itLower == end()) || mCompare(key, itLower.mpNode->mValue.first))
        itLower = insert(itLower, value_type(key, T()));
    return itLower.mpNode->mValue.second;
}
}
namespace eastl {
// @ 0x005d9800 ??A?$map_s005d_87a0@V?$AutoRefCount_s005d_87a0@UcMWModel_s005d_87a0@SP@@@EA@@V?$AutoRefCount_s005d_87a0@VcIModelWorld_s005d_87a0@SP@@@2@@eastl@@QAEAAV?$AutoRefCount_s005d_87a0@VcIModelWorld_s005d_87a0@SP@@@EA@@ABV?$AutoRefCount_s005d_87a0@UcMWModel_s005d_87a0@SP@@@3@@Z
template <>
__declspec(noinline) EA::AutoRefCount_s005d_87a0<SP::cIModelWorld_s005d_87a0>&
map_s005d_87a0<EA::AutoRefCount_s005d_87a0<SP::cMWModel_s005d_87a0>, EA::AutoRefCount_s005d_87a0<SP::cIModelWorld_s005d_87a0> >::operator[](const key_type& key)
{
    // lower_bound(key), inlined
    node_type* pLower = (node_type*)&mAnchor;
    node_type* pNode = (node_type*)mAnchor.mpNodeParent;
    while (pNode) {
        if (!(pNode->mValue.first.mpObject < key.mpObject)) {
            pLower = pNode;
            pNode = (node_type*)pNode->mpNodeLeft;
        } else {
            pNode = (node_type*)pNode->mpNodeRight;
        }
    }
    iterator it(pLower);
    if (it.mpNode == (node_type*)&mAnchor || key.mpObject < it.mpNode->mValue.first.mpObject) {
        struct PODValue_9800 {
            EA::AutoRefCount_s005d_87a0<SP::cMWModel_s005d_87a0> first;
            void* second;
            PODValue_9800(const EA::AutoRefCount_s005d_87a0<SP::cMWModel_s005d_87a0>& k) : first(k), second(0) {}
        } value(key);
        it = insert(it, *(const value_type*)&value);
    }
    return it.mpNode->mValue.second;
}
}
namespace SP {
enum eEditorTactileType { kTactileTypeNone = 0 };
}
namespace SP {
enum eEditorTactileLerp { kTactileLerpLinear = 0, kTactileLerpSpring = 2, kTactileLerpOvershoot = 3 };
}
namespace SP {
struct cSPEditorTactileComponent {
    eEditorTactileType mType;   // +0x0
    eEditorTactileLerp mLerp;   // +0x4
    float mHistoryValue;        // +0x8
    float mFinalValue;          // +0xc
    float mTimeRemaining;       // +0x10
    float mTimeTotal;           // +0x14
    float mVelocity;            // +0x18
    float mOverShootX;          // +0x1c
    float mOverShootScale;      // +0x20
    unsigned int mAnimationID;  // +0x24
};
}
namespace SP {
struct cSPEditorTactileTransform {
    char pad00[0x28];
    eEditorTactileType mType;     // +0x28
    eEditorTactileLerp mLerp;     // +0x2c
    float mUnknown30;             // +0x30
    float mUnknown34;             // +0x34
    cSPTransform_s005d_87a0 mHistoryValue;   // +0x38
    cSPTransform_s005d_87a0 mFinalValue;     // +0x70
    float mTimeRemaining;         // +0xa8
    float mTimeTotal;             // +0xac
    float mVelocity;              // +0xb0
    float mOverShootX;            // +0xb4
    float mOverShootScale;        // +0xb8
    unsigned int mAnimationID;    // +0xbc
    void* mUnknownC0[3];          // +0xc0
    cSPEditorTactileTransform();
};
}
namespace SP {
typedef eastl::vector_s005d_87a0<cSPEditorTactileComponent*, eastl::sp_vector_allocator_s005d_87a0> ComponentList;
}
namespace SP {
class cISPEditorTactilityManager {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
};
}
namespace SP {
class cSPEditorTactilityManager : public cISPEditorTactilityManager {
public:
    cSPEditorTactilityManager();
    virtual ~cSPEditorTactilityManager() {}
    virtual bool Init();
    virtual bool Shutdown();
    void LerpCursor(eEditorTactileType type, float finalValue, float time, eEditorTactileLerp lerp);
    static bool __stdcall UpdateComponent(cSPEditorTactileComponent* pComponent, float* pValue, float currentValue, float deltaTime);
    static bool __stdcall UpdateComponent(cSPEditorTactileTransform* pComponent, cSPTransform_s005d_87a0* pValue, const cSPTransform_s005d_87a0& currentValue);
    static void __stdcall InitComponent(cSPEditorTactileTransform* pComponent, eEditorTactileType type, eEditorTactileLerp lerp,
                                        cSPTransform_s005d_87a0 historyValue, cSPTransform_s005d_87a0 finalValue, float time, unsigned int animationID);

    eastl::map_s005d_87a0<EA::AutoRefCount_s005d_87a0<cSPEditorBlock_s005d_87a0>, ComponentList> mBlockComponentList;                    // +0x4
    eastl::map_s005d_87a0<EA::AutoRefCount_s005d_87a0<cMWModel_s005d_87a0>, ComponentList> mModelComponentList;                          // +0x20
    eastl::map_s005d_87a0<EA::AutoRefCount_s005d_87a0<EA::UTFWin::IWindow_s005d_87a0>, ComponentList> mWindowComponentList;              // +0x3c
    eastl::map_s005d_87a0<EA::AutoRefCount_s005d_87a0<cMWModel_s005d_87a0>, EA::AutoRefCount_s005d_87a0<cIModelWorld_s005d_87a0> > mModelWorldList;            // +0x58
    eastl::map_s005d_87a0<float*, ComponentList> mFloatComponentList;                                              // +0x74
    cSPEditorTactileComponent mCursorAnimation;                                                         // +0x90
};
}
namespace eastl {
// @ 0x005d9110 map<AutoRefCount<cSPEditorBlock>, ComponentList>::erase
// @ 0x005d9170 map<AutoRefCount<cSPEditorBlock>, ComponentList>::DoNukeSubtree
// @ 0x005d9370 pair<const AutoRefCount<cSPEditorBlock>, ComponentList>::pair(const K&, const V&)
// @ 0x005d9560 pair<const AutoRefCount<cSPEditorBlock>, ComponentList>::pair(const pair&)
template class map_s005d_87a0<EA::AutoRefCount_s005d_87a0<SP::cSPEditorBlock_s005d_87a0>, SP::ComponentList>;
}
namespace eastl {
// @ 0x005d8d80 map<AutoRefCount<cMWModel>, ComponentList>::DoFreeNode
// @ 0x005d91d0 map<AutoRefCount<cMWModel>, ComponentList>::DoNukeSubtree
// @ 0x005d93d0 pair<const AutoRefCount<cMWModel>, ComponentList>::pair(const K&, const V&)
// @ 0x005d95c0 pair<const AutoRefCount<cMWModel>, ComponentList>::pair(const pair&)
template class map_s005d_87a0<EA::AutoRefCount_s005d_87a0<SP::cMWModel_s005d_87a0>, SP::ComponentList>;
}
namespace eastl {
// @ 0x005d9250 map<AutoRefCount<IWindow>, ComponentList>::DoNukeSubtree
// @ 0x005d9430 pair<const AutoRefCount<IWindow>, ComponentList>::pair(const K&, const V&)
// @ 0x005d9620 pair<const AutoRefCount<IWindow>, ComponentList>::pair(const pair&)
template class map_s005d_87a0<EA::AutoRefCount_s005d_87a0<EA::UTFWin::IWindow_s005d_87a0>, SP::ComponentList>;
}
namespace eastl {
// @ 0x005d92b0 map<AutoRefCount<cMWModel>, AutoRefCount<cIModelWorld>>::DoNukeSubtree
// (0x005d9800 operator[] is the explicit specialization above)
template class map_s005d_87a0<EA::AutoRefCount_s005d_87a0<SP::cMWModel_s005d_87a0>, EA::AutoRefCount_s005d_87a0<SP::cIModelWorld_s005d_87a0> >;
}
namespace eastl {
template struct pair_s005d_87a0<const EA::AutoRefCount_s005d_87a0<SP::cMWModel_s005d_87a0>, SP::ComponentList>;
}
namespace eastl {
template struct pair_s005d_87a0<const EA::AutoRefCount_s005d_87a0<SP::cSPEditorBlock_s005d_87a0>, SP::ComponentList>;
}
namespace eastl {
template struct pair_s005d_87a0<const EA::AutoRefCount_s005d_87a0<EA::UTFWin::IWindow_s005d_87a0>, SP::ComponentList>;
}
namespace eastl {
// @ 0x005d9680 pair<float* const, ComponentList>::pair(const pair&)
template struct pair_s005d_87a0<float* const, SP::ComponentList>;
}
namespace eastl {
// @ 0x005d9320 map<float*, ComponentList>::DoNukeSubtree
 template class map_s005d_87a0<float*, SP::ComponentList>; 
}
// ---- items of slice s005d87a0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00669f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3Base {
  int* begin;
  int* end;
  int* cap;
  __forceinline Vec3Base(int count, void* src) { ((V_0066aec0*)this)->init(count, (int)src); } // 0x0066aec0
};
struct Vec3 : Vec3Base {
  Vec3(const Vec3& o);
};
struct FalseTag_0066af20 { int dummy; };
struct RetPtr_0066af20 { int* p; RetPtr_0066af20() {} };
extern "C" RetPtr_0066af20 FUN_01022c60(void*, void*, void*, int) throw(...); // 0x01022c60
inline Vec3::Vec3(const Vec3& o) : Vec3Base((int)(o.end - o.begin), (void*)((char*)&o + 0xc)) {
  int* d = begin;
  int* e = o.end;
  volatile FalseTag_0066af20 tag;
  int* b = o.begin;
  int t = tag.dummy;
  RetPtr_0066af20 out = FUN_01022c60(b, e, d, t);
  end = out.p;
}
extern int gVt1400620;         // 0x01400620
struct CtorAfBase {
  void* vt;              // +0
  int m4;                // +4
  CtorAfBase() { m4 = 0; vt = &gVt1400620; }
};
struct CtorAf : CtorAfBase {
  int m8;                // +8
  Vec3 mC;               // +0xc
  char pad18[8];
  bool m20;              // +0x20
  bool m21;              // +0x21
  int m24, m28, m2c, m30;
  CtorAf(int p2, Vec3* p3);
};
// ---- items of slice s00669f50 end

// ---- items of slice s005dae60 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const char kEditorAllocName[] = "Editor";             // 0x013EB430
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct cSPMatrix3_s005d_ae60 {
    float m[9];
    cSPMatrix3_s005d_ae60() {}
    cSPMatrix3_s005d_ae60(const cSPMatrix3_s005d_ae60& x) { Assign(x); }
    __declspec(noalias) cSPMatrix3_s005d_ae60& Assign(const cSPMatrix3_s005d_ae60& x);   // 0x0041cb40
    static const cSPMatrix3_s005d_ae60 IDENTITY;              // 0x015EF16C
};
struct cSPTransform_s005d_ae60 {
    uint16_t mFlags;               // +0x0
    uint16_t mModificationCount;   // +0x2
    cSPVector3 mTranslation;       // +0x4
    float mScale;                  // +0x10
    cSPMatrix3_s005d_ae60 mRotation;          // +0x14
    cSPTransform_s005d_ae60() : mFlags(0), mModificationCount(0), mScale(1.0f) {
        mRotation.Assign(cSPMatrix3_s005d_ae60::IDENTITY);
    }
    cSPTransform_s005d_ae60(const cSPTransform_s005d_ae60& x) : mFlags(x.mFlags), mModificationCount(x.mModificationCount), mTranslation(x.mTranslation), mScale(x.mScale), mRotation(x.mRotation) {}
    cSPTransform_s005d_ae60& operator=(const cSPTransform_s005d_ae60& x);   // 0x00537DC0
    void SetRotation(const cSPMatrix3_s005d_ae60& m) { mRotation = m; mFlags |= 2; mModificationCount++; }
    void SetTranslation(const cSPVector3& v) { mTranslation = v; mFlags |= 4; mModificationCount++; }
};
namespace EA {
namespace UTFWin {
class IWindow_s005d_ae60 { public:
    virtual int AddRef();
    virtual int Release();
};
}
}
namespace EA {
template <class T> class AutoRefCount_s005d_ae60 { public:
    T* mpObject;
    AutoRefCount_s005d_ae60() : mpObject(0) {}
    AutoRefCount_s005d_ae60(const AutoRefCount_s005d_ae60& x) : mpObject(x.mpObject) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~AutoRefCount_s005d_ae60() {
        if (mpObject)
            mpObject->Release();
    }
};
}
namespace SP {
class cIModelWorld_s005d_ae60;
}
namespace SP {
struct cMWModel_s005d_ae60 {
    cIModelWorld_s005d_ae60* mWorld;    // +0x0
    uint32_t mFlags;         // +0x4 (bit 31: allocated by the world)
    char pad08[0xc - 8];     // +0x8
    cSPVector3 mPosition;    // +0xc
    char pad18[0x40 - 0x18]; // +0x18
    int mRefCount;           // +0x40
    char pad44[0x4c - 0x44]; // +0x44
    float mColorRed;         // +0x4c
    float mColorGreen;       // +0x50
    float mColorBlue;        // +0x54
    float mColorAlpha;       // +0x58
    void AddRef() { ++mRefCount; }
    void Release();
};
}
namespace SP {
class cIModelWorld_s005d_ae60 { public:
    virtual int AddRef();
    virtual int Release();
#define PH(n) virtual void ph##n();
    PH(2) PH(3) PH(4) PH(5) PH(6) PH(7) PH(8) PH(9) PH(10) PH(11) PH(12) PH(13) PH(14)
    PH(15) PH(16) PH(17) PH(18) PH(19) PH(20) PH(21) PH(22) PH(23) PH(24) PH(25) PH(26) PH(27)
    PH(28) PH(29) PH(30) PH(31) PH(32) PH(33) PH(34) PH(35) PH(36) PH(37) PH(38) PH(39) PH(40)
    PH(41) PH(42) PH(43) PH(44) PH(45) PH(46) PH(47) PH(48) PH(49) PH(50) PH(51) PH(52) PH(53)
    PH(54) PH(55) PH(56) PH(57) PH(58) PH(59) PH(60) PH(61) PH(62) PH(63) PH(64) PH(65) PH(66)
    PH(67) PH(68) PH(69) PH(70) PH(71) PH(72) PH(73) PH(74) PH(75) PH(76) PH(77) PH(78) PH(79)
    PH(80) PH(81) PH(82) PH(83) PH(84) PH(85) PH(86) PH(87) PH(88) PH(89) PH(90) PH(91)
#undef PH
    virtual void DestroyModel(cMWModel_s005d_ae60* pModel, bool bWorldAllocated);   // +0x170
};
}
namespace SP {
inline void cMWModel_s005d_ae60::Release()
{
    if (mRefCount > 1)
        --mRefCount;
    else
        mWorld->DestroyModel(this, (mFlags >> 31) & 1);
}
}
namespace SP {
class cSPEditorBlock_s005d_ae60 { public:
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    char pad04[0x10 - 4];               // +0x4
    EA::AutoRefCount_s005d_ae60<cMWModel_s005d_ae60> mModel;  // +0x10
    char pad14[0x48 - 0x14];            // +0x14
    cSPVector3 mPosition;               // +0x48
    char pad54[0x60 - 0x54];            // +0x54
    cSPMatrix3_s005d_ae60 mOrientation;            // +0x60
    char pad84[0x1d8 - 0x84];           // +0x84
    float mUniformScale;                // +0x1d8
};
}
template <> inline EA::AutoRefCount_s005d_ae60<SP::cMWModel_s005d_ae60>::~AutoRefCount_s005d_ae60()
{
    if (mpObject)
        mpObject->Release();
}
namespace eastl {
class allocator_s005d_ae60 { public:
    allocator_s005d_ae60() {}
    void* allocate(uint32_t n, int flags = 0) {
        return new ("Editor", flags, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209) char[n];
    }
    void deallocate(void* p, uint32_t) { delete[] (char*)p; }
};
}
namespace eastl {
struct sp_vector_allocator_s005d_ae60 {
    uint32_t mUnknown[2];
    void deallocate(void* p, uint32_t) {
        if (((int*)p)[-1] != 0)
            delete[] (char*)p;
    }
};
}
namespace eastl {
template <class T, class A> struct VectorBase_s005d_ae60 {
    T* mpBegin;      // +0x0
    T* mpEnd;        // +0x4
    T* mpCapacity;   // +0x8
    A mAllocator;    // +0xc
    __forceinline VectorBase_s005d_ae60(uint32_t n, const A& allocator_s005d_ae60) { ((V_0066aec0*)this)->init(n, (int)&allocator_s005d_ae60); }   // 0x0066AEC0
    ~VectorBase_s005d_ae60() {
        if (mpBegin)
            mAllocator.deallocate(mpBegin, (uint32_t)(mpCapacity - mpBegin) * sizeof(T));
    }
};
}
namespace eastl {
template <class T, class A> class vector_s005d_ae60 : public VectorBase_s005d_ae60<T, A> { public:
    typedef VectorBase_s005d_ae60<T, A> base_type;
    vector_s005d_ae60();
    ~vector_s005d_ae60() {}
    vector_s005d_ae60(const vector_s005d_ae60& x) : base_type(x.size(), x.mAllocator) {
        T* pEnd = uninitialized_copy_ptr(x.mpBegin, x.mpEnd, this->mpBegin);
        this->mpEnd = pEnd;
    }
    uint32_t size() const { return (uint32_t)(this->mpEnd - this->mpBegin); }
    T& back() { return *(this->mpEnd - 1); }
    void pop_back() { --this->mpEnd; }
    void clear() {
        if (this->mpBegin) {
            this->mAllocator.deallocate(this->mpBegin, (uint32_t)(this->mpCapacity - this->mpBegin) * sizeof(T));
            this->mpBegin = 0;
            this->mpEnd = 0;
            this->mpCapacity = 0;
        }
    }
    void push_back(const T& value) {
        if (this->mpEnd < this->mpCapacity) {
            ::new (this->mpEnd++) T(value);
        } else {
            DoInsertValue(this->mpEnd, value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
        }
    }
    __declspec(noalias) void DoInsertValue(T* position, const T& value);   // 0x00630B30
    vector_s005d_ae60& operator=(const vector_s005d_ae60& x) {
        if (this != &x) {
            clear();
            uint32_t n = x.size();
            if (n) {
                this->mpBegin = (T*)operator new(n * sizeof(T), kEditorAllocName, 0, 0, 0, 0);
                uninitialized_copy_ptr(x.mpBegin, x.mpEnd, this->mpBegin);
                this->mpEnd = this->mpBegin + n;
                this->mpCapacity = this->mpBegin + n;
            }
        }
        return *this;
    }
};
}
namespace eastl {
template <class T1, class T2> struct pair_s005d_ae60 {
    typedef T1 first_type;
    typedef T2 second_type;
    T1 first;
    T2 second;
    pair_s005d_ae60(const T1& x, const T2& y) : first(x), second(y) {}
};
}
namespace eastl {
template <class T> struct less_s005d_ae60 {
    bool operator()(const T& a, const T& b) const { return a < b; }
};
}
namespace eastl {
template <class T> struct less_s005d_ae60<EA::AutoRefCount_s005d_ae60<T> > {
    bool operator()(const EA::AutoRefCount_s005d_ae60<T>& a, const EA::AutoRefCount_s005d_ae60<T>& b) const { return a.mpObject < b.mpObject; }
};
}
namespace eastl {
struct rbtree_node_base_s005d_ae60 {
    rbtree_node_base_s005d_ae60* mpNodeRight;    // +0x0
    rbtree_node_base_s005d_ae60* mpNodeLeft;     // +0x4
    rbtree_node_base_s005d_ae60* mpNodeParent;   // +0x8
    char mColor;                      // +0xc
};
}
namespace eastl {
template <class V> struct rbtree_node_s005d_ae60 : public rbtree_node_base_s005d_ae60 {
    V mValue;   // +0x10
};
}
namespace eastl {
}
namespace eastl {
struct rbtree_node_base;
void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor);   // 0x00921880
__forceinline void RBTreeErase(rbtree_node_base_s005d_ae60* pNode, rbtree_node_base_s005d_ae60* pNodeAnchor) { RBTreeErase((rbtree_node_base*)pNode, (rbtree_node_base*)pNodeAnchor); }
}
namespace eastl {
template <class V> struct rbtree_iterator_s005d_ae60 {
    rbtree_node_s005d_ae60<V>* mpNode;
    rbtree_iterator_s005d_ae60() : mpNode(0) {}
    explicit rbtree_iterator_s005d_ae60(const rbtree_node_s005d_ae60<V>* pNode) : mpNode((rbtree_node_s005d_ae60<V>*)pNode) {}
    rbtree_iterator_s005d_ae60(const rbtree_iterator_s005d_ae60& x) : mpNode(x.mpNode) {}
    V* operator->() const { return &mpNode->mValue; }
    rbtree_iterator_s005d_ae60& operator++() {
        mpNode = (rbtree_node_s005d_ae60<V>*)RBTreeIncrement((RBNode*)mpNode);
        return *this;
    }
    bool operator==(const rbtree_iterator_s005d_ae60& x) const { return mpNode == x.mpNode; }
    bool operator!=(const rbtree_iterator_s005d_ae60& x) const { return mpNode != x.mpNode; }
};
}
namespace eastl {
template <class K, class T> class map_s005d_ae60 {
public:
    typedef pair_s005d_ae60<const K, T> value_type;
    typedef rbtree_node_s005d_ae60<value_type> node_type;
    typedef rbtree_iterator_s005d_ae60<value_type> iterator;
    typedef K key_type;

    less_s005d_ae60<K> mCompare;                // +0x0
    rbtree_node_base_s005d_ae60 mAnchor;        // +0x4
    uint32_t mnSize;                 // +0x14
    allocator_s005d_ae60 mAllocator;            // +0x18

    map_s005d_ae60() : mAnchor(), mnSize(0) { reset(); }
    ~map_s005d_ae60() { DoNukeSubtree((node_type*)mAnchor.mpNodeParent); }
    void reset() {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    iterator begin() { return iterator((node_type*)mAnchor.mpNodeLeft); }
    iterator end() { return iterator((node_type*)&mAnchor); }

    iterator lower_bound(const key_type& key) {
        node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
        node_type* pRangeEnd = (node_type*)&mAnchor;
        while (pCurrent) {
            if (!mCompare(pCurrent->mValue.first, key)) {
                pRangeEnd = pCurrent;
                pCurrent = (node_type*)pCurrent->mpNodeLeft;
            } else {
                pCurrent = (node_type*)pCurrent->mpNodeRight;
            }
        }
        return iterator(pRangeEnd);
    }
    iterator find(const key_type& key) {
        iterator it = lower_bound(key);
        if (it == end() || mCompare(key, it.mpNode->mValue.first))
            return end();
        return it;
    }
    T& operator[](const key_type& key);
    iterator insert(iterator position, const value_type& value) { return DoInsertValue(position, value, true_type()); }
    iterator erase(iterator position);

    iterator DoInsertValue(iterator position, const value_type& value, true_type);
    iterator DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft);
    node_type* DoCreateNode(const value_type& value) {
        node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
        ::new (&pNode->mValue) value_type(value);
        return pNode;
    }
    void DoFreeNode(node_type* pNode) {
        pNode->~node_type();
        mAllocator.deallocate(pNode, sizeof(node_type));
    }
    void DoNukeSubtree(node_type* pNode);
};
}
namespace eastl {
template <class K, class T>
void map_s005d_ae60<K, T>::DoNukeSubtree(node_type* pNode)
{
    while (pNode) {
        DoNukeSubtree((node_type*)pNode->mpNodeRight);
        node_type* const pNodeLeft = (node_type*)pNode->mpNodeLeft;
        DoFreeNode(pNode);
        pNode = pNodeLeft;
    }
}
}
namespace eastl {
template <class K, class T>
typename map_s005d_ae60<K, T>::iterator map_s005d_ae60<K, T>::erase(iterator position)
{
    const iterator iErase(position);
    --mnSize;
    ++position;
    RBTreeErase(iErase.mpNode, &mAnchor);
    DoFreeNode(iErase.mpNode);
    return position;
}
}
namespace eastl {
template <class K, class T>
typename map_s005d_ae60<K, T>::iterator map_s005d_ae60<K, T>::DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft)
{
    RBTreeSide side;
    if (bForceToLeft || (pNodeParent == &mAnchor) || mCompare(value.first, pNodeParent->mValue.first))
        side = kRBTreeSideLeft;
    else
        side = kRBTreeSideRight;
    node_type* const pNodeNew = DoCreateNode(value);
    RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
    mnSize++;
    return iterator(pNodeNew);
}
}
namespace SP {
enum eEditorTactileType_s005d_ae60 {
    kTactileTypeNone_s005d_ae60 = 0,
    kTactileTypeColorRed = 1,
    kTactileTypeColorGreen = 2,
    kTactileTypeColorBlue = 3,
    kTactileTypeColorAlpha = 4,
    kTactileTypePositionX = 5,
    kTactileTypePositionY = 6,
    kTactileTypePositionZ = 7,
    kTactileTypeUniformScale = 8,
    kTactileTypeAnimation = 9,
    kTactileTypeFloat = 10,
    kTactileTypeTransform = 13,
};
}
namespace SP {
enum eEditorTactileLerp_s005d_ae60 {
    kTactileLerpFromCurrent = 0,
    kTactileLerpFromHistory = 1,
    kTactileSpringFromCurrent = 2,
    kTactileSineSpringFromHistory = 3,
};
}
namespace SP {
struct cSPEditorTactileComponent_s005d_ae60 {
    eEditorTactileType_s005d_ae60 mType;   // +0x00
    eEditorTactileLerp_s005d_ae60 mLerp;   // +0x04
    float mHistoryValue;        // +0x08
    float mFinalValue;          // +0x0c
    float mTimeRemaining;       // +0x10
    float mTimeTotal;           // +0x14
    float mVelocity;            // +0x18
    float mOverShootX;          // +0x1c
    float mOverShootScale;      // +0x20
    unsigned int mAnimationID;  // +0x24
};
}
namespace SP {
typedef eastl::vector_s005d_ae60<cSPEditorTactileComponent_s005d_ae60*, eastl::sp_vector_allocator_s005d_ae60> ComponentList_s005d_ae60;
}
namespace eastl {
typedef vector_s005d_ae60<EA::AutoRefCount_s005d_ae60<SP::cSPEditorBlock_s005d_ae60>, sp_vector_allocator_s005d_ae60> BlockPile_s005d_ae60;
template <> BlockPile_s005d_ae60::~vector_s005d_ae60();                                               // 0x00453eb0
struct BlockVector { BlockVector& operator=(const BlockVector& x); };  // defined in SPBake/_at_00453f20.cpp
template <> __forceinline BlockPile_s005d_ae60& BlockPile_s005d_ae60::operator=(const BlockPile_s005d_ae60& x) { *(BlockVector*)this = *(const BlockVector*)&x; return *this; }  // 0x00453f20
}
namespace SP {
struct cSPEditorTactileTransformComponent {
    cSPEditorTactileTransformComponent();   // 0x005d8cc0
    char pad00[0xc0];
    eastl::vector_s005d_ae60<EA::AutoRefCount_s005d_ae60<cSPEditorBlock_s005d_ae60>, eastl::sp_vector_allocator_s005d_ae60> mPileList;  // +0xc0
};
}
namespace SP {
class cISPEditorTactilityManager_s005d_ae60 {
public:
    virtual bool Init();
    virtual bool Shutdown();
};
}
namespace SP {
class cSPEditorTactilityManager_s005d_ae60 : public cISPEditorTactilityManager_s005d_ae60 {
public:
    void SetTargetValue(EA::AutoRefCount_s005d_ae60<cSPEditorBlock_s005d_ae60> block, eEditorTactileType_s005d_ae60 type, float arg3, float arg4, eEditorTactileLerp_s005d_ae60 lerp);
    void LerpBlockValue(EA::AutoRefCount_s005d_ae60<cSPEditorBlock_s005d_ae60> block, eEditorTactileType_s005d_ae60 type, float arg3, float arg4, eEditorTactileLerp_s005d_ae60 lerp);
    void LerpBlockTransform(EA::AutoRefCount_s005d_ae60<cSPEditorBlock_s005d_ae60> block,
                            eastl::vector_s005d_ae60<EA::AutoRefCount_s005d_ae60<cSPEditorBlock_s005d_ae60>, eastl::sp_vector_allocator_s005d_ae60> blocks,
                            cSPTransform_s005d_ae60 transform, float time, eEditorTactileLerp_s005d_ae60 lerp);
    void LerpModelValue(EA::AutoRefCount_s005d_ae60<cMWModel_s005d_ae60> model, eEditorTactileType_s005d_ae60 type, float finalValue, float time, eEditorTactileLerp_s005d_ae60 lerp);
    void LerpFloat(float* pValue, float finalValue, float time, eEditorTactileLerp_s005d_ae60 lerp);
    static void InitComponent(cSPEditorTactileComponent_s005d_ae60* pComponent, eEditorTactileType_s005d_ae60 type, eEditorTactileLerp_s005d_ae60 lerp,
                              float historyValue, float finalValue, float time, unsigned int animationID)
    {
        pComponent->mType = type;
        pComponent->mLerp = lerp;
        pComponent->mHistoryValue = historyValue;
        pComponent->mFinalValue = finalValue;
        pComponent->mTimeRemaining = time;
        pComponent->mTimeTotal = time;
        pComponent->mVelocity = 0.0f;
        pComponent->mOverShootScale = 1.1f;
        pComponent->mOverShootX = 3.1415927f - asinf_(1.0f / pComponent->mOverShootScale);
        pComponent->mAnimationID = animationID;
    }
    void InitComponent(cSPEditorTactileTransformComponent* pComponent, eEditorTactileType_s005d_ae60 type, eEditorTactileLerp_s005d_ae60 lerp,
                       cSPTransform_s005d_ae60 historyValue, cSPTransform_s005d_ae60 finalValue, float time, unsigned int animationID);   // 0x005d8c20

    eastl::map_s005d_ae60<EA::AutoRefCount_s005d_ae60<cSPEditorBlock_s005d_ae60>, ComponentList_s005d_ae60> mBlockComponentList;                     // +0x04
    eastl::map_s005d_ae60<EA::AutoRefCount_s005d_ae60<cMWModel_s005d_ae60>, ComponentList_s005d_ae60> mModelComponentList;                           // +0x20
    eastl::map_s005d_ae60<EA::AutoRefCount_s005d_ae60<EA::UTFWin::IWindow_s005d_ae60>, ComponentList_s005d_ae60> mWindowComponentList;               // +0x3c
    eastl::map_s005d_ae60<EA::AutoRefCount_s005d_ae60<cMWModel_s005d_ae60>, EA::AutoRefCount_s005d_ae60<cIModelWorld_s005d_ae60> > mModelWorldList;             // +0x58
    eastl::map_s005d_ae60<float*, ComponentList_s005d_ae60> mFloatComponentList;                                               // +0x74
    cSPEditorTactileComponent_s005d_ae60 mCursorAnimation;                                                          // +0x90
};
}
// ---- items of slice s005dae60 end

// @ 0x005d87a0
bool SP::cSPEditorTactilityManager::Init()
{
    mCursorAnimation.mType = SP::kTactileTypeNone;
    return true;
}

// @ 0x005d87b0
bool __stdcall SP::cSPEditorTactilityManager::UpdateComponent(SP::cSPEditorTactileComponent* pComponent, float* pValue, float currentValue, float deltaTime)
{
    float t = (pComponent->mTimeTotal - pComponent->mTimeRemaining) / pComponent->mTimeTotal;
    bool bDone = false;
    if (t >= 1.0f) {
        t = 1.0f;
        bDone = true;
    }
    switch (pComponent->mLerp) {
    case SP::kTactileLerpSpring: {
        const float finalValue = pComponent->mFinalValue;
        bool bArrived = false;
        if (fabsf_(currentValue - finalValue) <= 0.005f)
            bArrived = true;
        pComponent->mVelocity = (finalValue - currentValue) + pComponent->mVelocity * 0.9f;
        *pValue = pComponent->mVelocity * deltaTime + currentValue;
        return bArrived;
    }
    case SP::kTactileLerpLinear:
    case 1:
        *pValue = (pComponent->mFinalValue - pComponent->mHistoryValue) * t + pComponent->mHistoryValue;
        return bDone;
    case SP::kTactileLerpOvershoot:
        *pValue = (pComponent->mFinalValue - pComponent->mHistoryValue) * ((float)sin(pComponent->mOverShootX * t) * pComponent->mOverShootScale) + pComponent->mHistoryValue;
        return bDone;
    default:
        *pValue = (pComponent->mFinalValue - pComponent->mHistoryValue) * t + pComponent->mHistoryValue;
        return bDone;
    }
}

// @ 0x005d88b0
void SP::cSPEditorTactilityManager::LerpCursor(SP::eEditorTactileType type, float finalValue, float time, SP::eEditorTactileLerp lerp)
{
    float historyValue;
    SP::eEditorTactileType newType;
    switch (type) {
    case 0x1002: historyValue = 0.0f; newType = (SP::eEditorTactileType)0xb; break;
    case 0x1012: historyValue = 0.1f; newType = (SP::eEditorTactileType)0xb; break;
    case 0x1013: historyValue = 0.2f; newType = (SP::eEditorTactileType)0xb; break;
    case 0x1014: historyValue = 0.3f; newType = (SP::eEditorTactileType)0xb; break;
    case 0x1015: historyValue = 0.4f; newType = (SP::eEditorTactileType)0xb; break;
    case 0x1016: historyValue = 0.5f; newType = (SP::eEditorTactileType)0xb; break;
    case 0x1017: historyValue = 0.6f; newType = (SP::eEditorTactileType)0xb; break;
    case 0x1018: historyValue = 0.7f; newType = (SP::eEditorTactileType)0xb; break;
    case 0x1019: historyValue = 0.8f; newType = (SP::eEditorTactileType)0xb; break;
    case 0x101a: historyValue = 0.9f; newType = (SP::eEditorTactileType)0xb; break;
    case 0x1005: historyValue = 0.0f; newType = (SP::eEditorTactileType)0xc; break;
    case 0x101b: historyValue = 0.1f; newType = (SP::eEditorTactileType)0xc; break;
    case 0x101c: historyValue = 0.2f; newType = (SP::eEditorTactileType)0xc; break;
    case 0x101d: historyValue = 0.3f; newType = (SP::eEditorTactileType)0xc; break;
    case 0x101e: historyValue = 0.4f; newType = (SP::eEditorTactileType)0xc; break;
    case 0x101f: historyValue = 0.5f; newType = (SP::eEditorTactileType)0xc; break;
    case 0x1020: historyValue = 0.6f; newType = (SP::eEditorTactileType)0xc; break;
    case 0x1021: historyValue = 0.7f; newType = (SP::eEditorTactileType)0xc; break;
    case 0x1022: historyValue = 0.8f; newType = (SP::eEditorTactileType)0xc; break;
    case 0x1023: historyValue = 0.9f; newType = (SP::eEditorTactileType)0xc; break;
    default: break;
    }
    mCursorAnimation.mHistoryValue = historyValue;
    mCursorAnimation.mFinalValue = finalValue;
    mCursorAnimation.mTimeRemaining = time;
    mCursorAnimation.mTimeTotal = time;
    mCursorAnimation.mType = newType;
    mCursorAnimation.mLerp = lerp;
    mCursorAnimation.mVelocity = 0.0f;
    mCursorAnimation.mOverShootScale = 1.1f;
    mCursorAnimation.mOverShootX = 3.1415927f - asinf_(1.0f / mCursorAnimation.mOverShootScale);
    mCursorAnimation.mAnimationID = 0;
}

// @ 0x005d8b20
bool SP::cSPEditorTactilityManager::Shutdown()
{
    for (eastl::map_s005d_87a0<EA::AutoRefCount_s005d_87a0<SP::cSPEditorBlock_s005d_87a0>, SP::ComponentList>::iterator it = mBlockComponentList.begin(); it != mBlockComponentList.end(); ++it) {
        SP::ComponentList& components = it->second;
        while (components.size() > 0) {
            delete components.back();
            components.pop_back();
        }
    }
    for (eastl::map_s005d_87a0<EA::AutoRefCount_s005d_87a0<SP::cMWModel_s005d_87a0>, SP::ComponentList>::iterator it = mModelComponentList.begin(); it != mModelComponentList.end(); ++it) {
        SP::ComponentList& components = it->second;
        while (components.size() > 0) {
            delete components.back();
            components.pop_back();
        }
    }
    for (eastl::map_s005d_87a0<float*, SP::ComponentList>::iterator it = mFloatComponentList.begin(); it != mFloatComponentList.end(); ++it) {
        SP::ComponentList& components = it->second;
        while (components.size() > 0) {
            delete components.back();
            components.pop_back();
        }
    }
    return true;
}

// @ 0x005d8c20
void __stdcall SP::cSPEditorTactilityManager::InitComponent(SP::cSPEditorTactileTransform* pComponent, SP::eEditorTactileType type, SP::eEditorTactileLerp lerp, cSPTransform_s005d_87a0 historyValue, cSPTransform_s005d_87a0 finalValue, float time, unsigned int animationID)
{
    pComponent->mType = type;
    pComponent->mLerp = lerp;
    pComponent->mUnknown30 = 0.0f;
    pComponent->mUnknown34 = 0.0f;
    pComponent->mHistoryValue = historyValue;
    pComponent->mHistoryValue = finalValue;
    pComponent->mTimeRemaining = time;
    pComponent->mTimeTotal = time;
    pComponent->mVelocity = 0.0f;
    pComponent->mOverShootScale = 1.1f;
    pComponent->mOverShootX = 3.1415927f - asinf_(1.0f / pComponent->mOverShootScale);
    pComponent->mAnimationID = animationID;
}

// @ 0x005d8cc0
SP::cSPEditorTactileTransform::cSPEditorTactileTransform()
{
    mUnknownC0[0] = 0;
    mUnknownC0[1] = 0;
    mUnknownC0[2] = 0;
}

// @ 0x005d8df0
namespace eastl {
template <class K, class T> typename map_s005d_87a0<K, T>::iterator map_s005d_87a0<K, T>::DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft)
{
    RBTreeSide side;
    if (bForceToLeft || (pNodeParent == &mAnchor) || mCompare(value.first, pNodeParent->mValue.first))
        side = kRBTreeSideLeft;
    else
        side = kRBTreeSideRight;
    node_type* const pNodeNew = DoCreateNode(value);
    RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
    mnSize++;
    return iterator(pNodeNew);
}
}  // namespace eastl

// @ 0x005d8f10
bool __stdcall SP::cSPEditorTactilityManager::UpdateComponent(SP::cSPEditorTactileTransform* pComponent, cSPTransform_s005d_87a0* pValue, const cSPTransform_s005d_87a0& currentValue)
{
    float t = (pComponent->mTimeTotal - pComponent->mTimeRemaining) / pComponent->mTimeTotal;
    bool bDone = false;
    if (t >= 1.0f) {
        t = 1.0f;
        bDone = true;
    }
    cSPQuaternion_s005d_87a0 q;
    q = rw::math::fpu::QuaternionFromMatrix33(pComponent->mHistoryValue.mRotation, 0.0f);
    {
        cSPQuaternion_s005d_87a0 qTo;
        qTo = rw::math::fpu::QuaternionFromMatrix33(pComponent->mFinalValue.mRotation, 0.0f);
        cSPVector3_s005d_87a0 pos = pComponent->mHistoryValue.mTranslation;
        const cSPVector3_s005d_87a0 to = pComponent->mFinalValue.mTranslation;
        cSPQuaternion_s005d_87a0 qOut;
        qOut = Slerp_005b2500(q, qTo, t);
        pos = (to - pos) * t + pos;
        pValue->SetRotation(SP::Matrix3FromQuaternion(qOut));
        pValue->SetTranslation(pos);
    }
    return bDone;
}

// @ 0x005d96d0
SP::cSPEditorTactilityManager::cSPEditorTactilityManager()
{
}

// @ 0x005d9770 scalar deleting destructor (emitted with the class vtable)

// @ 0x005dae60
namespace eastl {
template <> SP::ComponentList_s005d_ae60& map_s005d_ae60<EA::AutoRefCount_s005d_ae60<SP::cSPEditorBlock_s005d_ae60>, SP::ComponentList_s005d_ae60>::operator[](const EA::AutoRefCount_s005d_ae60<SP::cSPEditorBlock_s005d_ae60>& key)
{
    iterator itLower = lower_bound(key);
    if ((itLower == end()) || mCompare(key, itLower.mpNode->mValue.first))
        itLower = insert(itLower, value_type(key, SP::ComponentList_s005d_ae60()));
    return itLower.mpNode->mValue.second;
}
}  // namespace eastl

// @ 0x005daf10
namespace eastl {
template <> SP::ComponentList_s005d_ae60& map_s005d_ae60<EA::AutoRefCount_s005d_ae60<SP::cMWModel_s005d_ae60>, SP::ComponentList_s005d_ae60>::operator[](const EA::AutoRefCount_s005d_ae60<SP::cMWModel_s005d_ae60>& key)
{
    iterator itLower = lower_bound(key);
    if ((itLower == end()) || mCompare(key, itLower.mpNode->mValue.first))
        itLower = insert(itLower, value_type(key, SP::ComponentList_s005d_ae60()));
    return itLower.mpNode->mValue.second;
}
}  // namespace eastl

// @ 0x005daff0
namespace eastl {
template <> SP::ComponentList_s005d_ae60& map_s005d_ae60<EA::AutoRefCount_s005d_ae60<EA::UTFWin::IWindow_s005d_ae60>, SP::ComponentList_s005d_ae60>::operator[](const EA::AutoRefCount_s005d_ae60<EA::UTFWin::IWindow_s005d_ae60>& key)
{
    iterator itLower = lower_bound(key);
    if ((itLower == end()) || mCompare(key, itLower.mpNode->mValue.first))
        itLower = insert(itLower, value_type(key, SP::ComponentList_s005d_ae60()));
    return itLower.mpNode->mValue.second;
}
}  // namespace eastl

// @ 0x005db0a0
namespace eastl {
template <> SP::ComponentList_s005d_ae60& map_s005d_ae60<float*, SP::ComponentList_s005d_ae60>::operator[](float* const& key)
{
    iterator itLower = lower_bound(key);
    if ((itLower == end()) || mCompare(key, itLower.mpNode->mValue.first))
        itLower = insert(itLower, value_type(key, SP::ComponentList_s005d_ae60()));
    return itLower.mpNode->mValue.second;
}
}  // namespace eastl

// @ 0x005db150
namespace SP {
void cSPEditorTactilityManager_s005d_ae60::SetTargetValue(EA::AutoRefCount_s005d_ae60<cSPEditorBlock_s005d_ae60> block, eEditorTactileType_s005d_ae60 type, float finalValue, float time, eEditorTactileLerp_s005d_ae60 lerp)
{
    cSPEditorTactileComponent_s005d_ae60* const pComponent = new (kEditorAllocName, 0, 0, 0, 0) cSPEditorTactileComponent_s005d_ae60;
    float value;
    switch (type) {
    case kTactileTypeUniformScale: value = block.mpObject->mUniformScale; break;
    default:                       value = 0.0f; break;
    }
    InitComponent(pComponent, type, lerp, value, finalValue, time, 0);
    pComponent->mVelocity = 0.1f;

    typedef eastl::map_s005d_ae60<EA::AutoRefCount_s005d_ae60<cSPEditorBlock_s005d_ae60>, ComponentList_s005d_ae60> BlockComponentList;
    BlockComponentList& components = mBlockComponentList;
    BlockComponentList::iterator it = components.find(block);
    if (it != components.end())
        components.erase(it);
    components[block].push_back(pComponent);
}
}  // namespace SP

// @ 0x005db270
namespace SP {
void cSPEditorTactilityManager_s005d_ae60::LerpBlockValue(EA::AutoRefCount_s005d_ae60<cSPEditorBlock_s005d_ae60> block, eEditorTactileType_s005d_ae60 type, float finalValue, float time, eEditorTactileLerp_s005d_ae60 lerp)
{
    cSPEditorTactileComponent_s005d_ae60* const pComponent = new (kEditorAllocName, 0, 0, 0, 0) cSPEditorTactileComponent_s005d_ae60;
    float value;
    switch (type) {
    case kTactileTypeColorAlpha: value = block.mpObject->mModel.mpObject->mColorAlpha; break;
    case kTactileTypePositionX:  value = block.mpObject->mPosition.x; break;
    case kTactileTypePositionY:  value = block.mpObject->mPosition.y; break;
    case kTactileTypePositionZ:  value = block.mpObject->mPosition.z; break;
    }
    InitComponent(pComponent, type, lerp, value, finalValue, time, 0);
    mBlockComponentList[block].push_back(pComponent);
}
}  // namespace SP

// @ 0x005db390
namespace SP {
void cSPEditorTactilityManager_s005d_ae60::LerpBlockTransform(EA::AutoRefCount_s005d_ae60<cSPEditorBlock_s005d_ae60> block, eastl::BlockPile_s005d_ae60 blocks, cSPTransform_s005d_ae60 transform, float time, eEditorTactileLerp_s005d_ae60 lerp)
{
    cSPEditorTactileTransformComponent* pComponent = new (kEditorAllocName, 0, 0, 0, 0) cSPEditorTactileTransformComponent;
    cSPTransform_s005d_ae60 history;
    history.SetRotation(block.mpObject->mOrientation);
    history.SetTranslation(block.mpObject->mPosition);
    InitComponent(pComponent, kTactileTypeTransform, lerp, history, transform, time, 0);
    pComponent->mPileList = blocks;
    mBlockComponentList[block].push_back(reinterpret_cast<cSPEditorTactileComponent_s005d_ae60*>(pComponent));
}
}  // namespace SP

// @ 0x005db580
namespace SP {
void cSPEditorTactilityManager_s005d_ae60::LerpFloat(float* pValue, float finalValue, float time, eEditorTactileLerp_s005d_ae60 lerp)
{
    cSPEditorTactileComponent_s005d_ae60* pComponent = (cSPEditorTactileComponent_s005d_ae60*)operator new(sizeof(cSPEditorTactileComponent_s005d_ae60), kEditorAllocName, 0, 0, 0, 0);
    InitComponent(pComponent, kTactileTypeFloat, lerp, *pValue, finalValue, time, 0);
    mFloatComponentList[pValue].push_back(pComponent);
}
}  // namespace SP

// @ 0x005db650
namespace SP {
// Restarts the model's component of this type, or adds one.
void cSPEditorTactilityManager_s005d_ae60::LerpModelValue(EA::AutoRefCount_s005d_ae60<cMWModel_s005d_ae60> model, eEditorTactileType_s005d_ae60 type, float finalValue, float time, eEditorTactileLerp_s005d_ae60 lerp)
{
    float value;
    switch (type) {
    case kTactileTypeColorAlpha: value = model.mpObject->mColorAlpha; break;
    case kTactileTypeColorRed:   value = model.mpObject->mColorRed; break;
    case kTactileTypeColorGreen: value = model.mpObject->mColorGreen; break;
    case kTactileTypeColorBlue:  value = model.mpObject->mColorBlue; break;
    case kTactileTypePositionX:  value = model.mpObject->mPosition.x; break;
    case kTactileTypePositionY:  value = model.mpObject->mPosition.y; break;
    case kTactileTypePositionZ:  value = model.mpObject->mPosition.z; break;
    }
    ComponentList_s005d_ae60 components(mModelComponentList[model]);
    bool found = false;
    int i = 0;
    for (const int count = (int)components.size(); i < count; ++i) {
        cSPEditorTactileComponent_s005d_ae60* pExisting = components.mpBegin[i];
        if (pExisting && pExisting->mType == type) {
            InitComponent(pExisting, type, lerp, value, finalValue, time, 0);
            found = true;
            break;
        }
    }
    if (!found) {
        cSPEditorTactileComponent_s005d_ae60* pComponent = new (kEditorAllocName, 0, 0, 0, 0) cSPEditorTactileComponent_s005d_ae60;
        InitComponent(pComponent, type, lerp, value, finalValue, time, 0);
        mModelComponentList[model].push_back(pComponent);
    }
}
}  // namespace SP
// @ 0x0066af20
CtorAf::CtorAf(int p2, Vec3* p3)
  : m8(p2), mC(*p3)
{
  m20 = false;
  m24 = 0;
  m21 = true;
  _ReadWriteBarrier();
  m28 = 0;
  m2c = 0;
  m30 = 0;
}

// ---- declarations needed by the three functions from the s0066afd0 slice below.  The globals
//      are defined in _at_00660000.cpp and referenced here as extern.
typedef int   (__thiscall *FnIntV)(void*);
#define VT(p) (*(void***)(p))
struct ObjA { char pad0[0xc]; void* c; };
struct ObjB { char pad0[0xc]; void* c; };
struct MapUU { unsigned int* operator_idx(const unsigned int* k); };  // defined in SPGonzago/SPGameTimeManager.cpp
struct MapU {
    __forceinline unsigned& operator[](const unsigned& k) { return *((MapUU*)this)->operator_idx(&k); }   // 0x00643a40
};
extern MapU gMapU;        // 0x01527b8c
struct SpRefSlot {
    virtual void v0();       // +0x00 AddRef
    virtual int  Release();  // +0x04
    virtual void Release2(); // +0x08
    virtual void v3();       // +0x0c
};
class SpHandlerVec {
  public:
   void push_back(void* end, void* const& value);   // 0x005c8480
   __declspec(noalias) void f(SpRefSlot* pos, const SpRefSlot& value);     // 0x005c8480
   __forceinline void push_back(void* end, SpRefSlot* const& value) { f((SpRefSlot*)end, *(const SpRefSlot*)&value); }
};
extern void* gVecEnd;     // 0x015fb124
extern void* gVecCap;     // 0x015fb128
extern void* gVecObj;     // 0x015fb120
extern void* gTreeHead;    // 0x01527b90
extern void* gTreeHead2;   // 0x01527b94
extern void* gTreeRoot;    // 0x01527b98
extern uint8_t gB9c;       // 0x01527b9c
extern uint32_t gBA0;      // 0x01527ba0

// @ 0x0066afd0
int __stdcall FUN_0066afd0(ObjA* a, ObjB* b)
{
    ObjA* __restrict r = a;
    if (r->c && b->c) {
        unsigned va = gMapU[((FnIntV)VT(r->c)[9])(r->c)];
        unsigned vb = gMapU[((FnIntV)VT(b->c)[9])(b->c)];
        if (va == vb) return 0;
        return (va < vb) ? -1 : 1;
    }
    if (r->c) return -1;
    return b->c != 0;
}

// @ 0x0066b050
void __cdecl FUN_0066b050(void* p)
{
    SpRefSlot* value = (SpRefSlot*)p;
    // Retail refcounts through vtable slot 1 (+0x04, twice: once for the caller's reference and
    // once for the vector's) and finishes with slot 2 (+0x08), which cl turns into a tail call.
    if (p) ((SpRefSlot*)p)->Release();
    if (gVecEnd < gVecCap) {
        void** slot = (void**)gVecEnd;
        gVecEnd = (char*)gVecEnd + 4;
        if (slot) {
            *slot = p;
            if (p) ((SpRefSlot*)p)->Release();
        }
    } else {
        ((SpHandlerVec*)&gVecObj)->push_back(gVecEnd, value);
        p = value;
    }
    if (p) ((SpRefSlot*)p)->Release2();
}

// @ 0x0066b0c0
void __cdecl FUN_0066b0c0(unsigned** vec)
{
    ((WorldMapStorage*)&gMapU)->DoNukeSubtree((eastl::rbtree_node_base*)gTreeRoot);
    gTreeHead = &gTreeHead;
    gTreeHead2 = &gTreeHead;
    gTreeRoot = 0;
    gB9c = 0;
    gBA0 = 0;
    unsigned i = 0;
    if (0 < (unsigned)(vec[1] - vec[0])) {
        do {
            const unsigned& k = vec[0][i];
            gMapU[k] = i;
            ++i;
        } while (i < (unsigned)(vec[1] - vec[0]));
    }
}

#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "EA/Variant.h"
#include "EA/ResourceMan/Key.h"
namespace SP {
cIPropertyManager* PropertyManager();                                                                       // 0x0067de30
bool GetPropertyAsKeys(cPropertyList const* list, unsigned int key, int* count, EA::ResourceMan::Key** keys);   // 0x006a0ae0
bool GetPropertyAsKeyInstance(cPropertyList const* list, unsigned int key, unsigned int* out);              // 0x006a12a0
extern "C" bool GetPropertyAsKey_006a1250(cPropertyList const* list, unsigned int key, EA::ResourceMan::Key* out) throw(...);   // 0x006a1250
class cSPPalettePage_s005c_1d70;
}
namespace EA { template <typename T> class AutoRefCount_s005c_1d70; }
namespace eastl {
template <typename T> class sp_ref_vector {   // defined in UTFSpore_Win32/EASharedLibrary.cpp
  public:
    EA::AutoRefCount_s005c_1d70<T>* erase(EA::AutoRefCount_s005c_1d70<T>* first, EA::AutoRefCount_s005c_1d70<T>* last);   // 0x005c2170
};
}
extern const unsigned int g_GridWinIDs[24];   // 0x01400420, the property lists to read
extern int* g_vecBegin15fb19c;                // 0x015fb19c, the vector filled here

struct PropertyListRef_0066b130 {             // counted through the first two slots
    SP::cPropertyList* mp;
    PropertyListRef_0066b130() : mp(0) {}
    ~PropertyListRef_0066b130() { if (mp) ((SpRefSlot*)mp)->Release(); }
    __forceinline SP::cPropertyList** Clear()
    {
        if (mp) {
            SP::cPropertyList* const old = mp;
            mp = 0;
            ((SpRefSlot*)old)->Release();
        }
        return &mp;
    }
};
struct Filter_0066b130 {
    virtual void v0() = 0;
    virtual void AddRef() = 0;
    virtual void Release() = 0;
    virtual void v3() = 0;
    virtual unsigned int GetID() = 0;         // +0x10
};
template <class T> struct Ref_0066b130 {
    T* mp;
    Ref_0066b130(T* p) : mp(p) { if (mp) mp->AddRef(); }
    Ref_0066b130(const Ref_0066b130& x) : mp(x.mp) { if (mp) mp->AddRef(); }
    ~Ref_0066b130() { if (mp) mp->Release(); }
};
template <class T> struct RefVector_0066b130 {
    typedef Ref_0066b130<T> value_type;
    value_type *mpBegin, *mpEnd, *mpCapacity;
    int mAllocator[2];
    RefVector_0066b130() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~RefVector_0066b130()
    {
        for (value_type* it = mpBegin; it < mpEnd; ++it)
            it->~value_type();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    int size() const { return mpEnd - mpBegin; }
    value_type& operator[](int i) { return mpBegin[i]; }
    __forceinline void push_back(const value_type& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) value_type(value);
        else
            ((SpHandlerVec*)this)->f((SpRefSlot*)mpEnd, (const SpRefSlot&)value);
    }
};
struct FilterSet_0066b130 {                   // built by CtorAf
    virtual void v0() = 0;
    virtual void AddRef() = 0;
    virtual void Release() = 0;
    int mRefCount;
    int mID;
    int mFilters[5];
    bool m20;
    bool mbFlag;                              // +0x21
    int mMode;                                // +0x24
    EA::ResourceMan::Key mKey;                // +0x28
};
static __forceinline bool GetPropertyAsBool_0066b130(const SP::cPropertyList* list, unsigned int id, bool* out)
{
    if (!list)
        return false;
    const EA::Variant* property;
    if (!list->GetProperty(id, &property))
        return false;
    if (property->mTypeId != EA::Variant::kTypeBool)
        return false;
    *out = *(property->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer) ? *(const bool* const*)property : (const bool*)property);
    return true;
}

// @ 0x0066b130
// Reads each asset grid's filters: the registered ones its property list names, a flag, a mode and a key. A grid without them gets none.
void FUN_0066b130()
{
    RefVector_0066b130<FilterSet_0066b130>& sets = (RefVector_0066b130<FilterSet_0066b130>&)g_vecBegin15fb19c;
    ((eastl::sp_ref_vector<SP::cSPPalettePage_s005c_1d70>&)sets).erase((EA::AutoRefCount_s005c_1d70<SP::cSPPalettePage_s005c_1d70>*)sets.mpBegin, (EA::AutoRefCount_s005c_1d70<SP::cSPPalettePage_s005c_1d70>*)sets.mpEnd);
    for (int grid = 0; grid < 24; ++grid) {
        PropertyListRef_0066b130 list;
        const unsigned int id = g_GridWinIDs[grid];
        SP::PropertyManager()->GetPropertyList(id, 0xc5296fa9, list.Clear());
        if (list.mp) {
            int count = 0;
            EA::ResourceMan::Key* keys = 0;
            bool flag;
            unsigned int mode;
            if (SP::GetPropertyAsKeys(list.mp, 0x63e16532, &count, &keys) && GetPropertyAsBool_0066b130(list.mp, 0xdb218700, &flag)
                && SP::GetPropertyAsKeyInstance(list.mp, 0xb930af3, &mode)) {
                RefVector_0066b130<Filter_0066b130> filters;
                for (int i = 0; i < count; ++i) {
                    RefVector_0066b130<Filter_0066b130>& known = (RefVector_0066b130<Filter_0066b130>&)gVecObj;
                    const unsigned int wanted = keys[i].mInstance;
                    for (int j = 0; j < known.size(); ++j) {
                        if (known[j].mp->GetID() == wanted) {
                            filters.push_back(known[j]);
                            break;
                        }
                    }
                }
                const int isNamed = mode == 0x62771722;
                Ref_0066b130<FilterSet_0066b130> set((FilterSet_0066b130*)new ("Sporepedia", 0, 0, 0, 0) CtorAf(id, (Vec3*)&filters));
                set.mp->mbFlag = flag;
                set.mp->mMode = isNamed;
                EA::ResourceMan::Key key(0, 0, 0);
                if (SP::GetPropertyAsKey_006a1250(list.mp, 0x9b49d881, &key))
                    set.mp->mKey = key;
                sets.push_back(set);
                continue;
            }
        }
        sets.push_back(Ref_0066b130<FilterSet_0066b130>(0));
    }
}
