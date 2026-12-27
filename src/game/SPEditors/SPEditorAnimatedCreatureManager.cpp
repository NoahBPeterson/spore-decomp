// src/game/SPEditors/SPEditorAnimatedCreatureManager.cpp -- migrated from slice(s) s0059d300, s0059c4c0, s0059b4b0, s0059acb0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorAnimatedCreatureManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cAnimatingCreature.h"

// unnamed retail callees and globals (address in the comment)
extern char gAnimVtblA[];   // 0x013f64b4
float gAnimVecX = 0.0f;     // 0x015e590c
float gAnimVecY = 0.0f;     // 0x015e5910
float gAnimVecZ = 0.0f;     // 0x015e5914
float gAnimScale = 0.0f;    // 0x015e5984
float gAnimHalf = 0.5f;     // 0x01471064
float gAnim2_5 = 2.5f;      // 0x013f6488
#include <math.h>
#include <intrin.h>
#include "SP/cAnimInfo.h"
#include "SP/cIModelManager.h"
#include "EA/Swarm/cIComponent.h"
#include "EA/Audio/ConfigurationAggregate.h"
#include "SP/cSPEditorAnimatedCreatureData.h"
#include "SP/cSPEditorAnimatedCreatureManager.h"
#include "SP/cSPEditorAnimatedEventInfo.h"
#include "SP/cSPEditorAnimationManager.h"
#include "cSPMatrix3.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "SP/cIModelWorld.h"
#include "EA/Sockets/Socket.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include <string.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/MathUtilities.h"
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
struct cSPEditorAnimatedCreatureData_s0059_ac50 {  // defined in SPEditors/SmallFunctions.cpp
    void SetPreserveHeight(bool);  // 0x0059ac50
};
struct CreatureData_s0059_aca0 {  // defined in SPEditors/SmallFunctions.cpp
    void SetPlayState(bool);  // 0x0059aca0
};
struct S_00a02c30 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int f();  // 0x00a02c30
};
struct cAnimatingCreature_s00a0_4c80 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    void SetTurnRate(int);  // 0x00a04c80
};
struct cAnimatingCreature_s00a0_4d20 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    int Release();  // 0x00a05270
};
struct cAnimatingCreature_s00a0_27a0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    bool Attach(int);  // 0x00a02ab0
    bool QueryA(int);  // 0x00a02b40
};
struct cAnimatingCreature_s00a0_3da0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    bool IsBlendingOut(int);  // 0x00a04940
    void SetIsAdult(unsigned char);  // 0x00a04ca0
};
struct RefPtr {  // defined in SPEngine/_at_006d0000.cpp
    RefPtr& AssignRefPtr(RefPtr const*);  // 0x006df280
};
struct QueuedBlender {  // defined in SPCreatureAnim/_at_00a00000.cpp
    void SelectPending(unsigned int);  // 0x00a006f0
};
struct RBNode;
struct cModelListObj;
void ReplaceModelsWithCopies(cModelListObj*);  // 0x0046b460
struct cRetailSkinPart;
struct cThreadedRefObj;
void BuildRuntimeCreature(cRetailSkinPart*, void*, bool, cThreadedRefObj**);  // 0x0046aac0
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;

// ---- items of slice s0059acb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gAnimB0 = -10.0f;       // 0x013f561c
static const float gAnimB1 = 1.0f;       // 0x01485720
namespace Simulator {
class cAnimatingCreature {
public:
    char pad0[4];
    float mPosition[3];             // +0x04
    float mOrientation[4];          // +0x10
    char pad20[0x70 - 0x20];
    uint32_t mFlags;                // +0x70
    char pad74[0x150 - 0x74];
    uint8_t mByte150;               // +0x150
    char pad151[0x154 - 0x151];
    int mState154;                  // +0x154
    char pad158[0x164 - 0x158];
    float mLookAtPosition[3];       // +0x164
    char pad170[0x17c - 0x170];
    int Release();                  // 0x00a05270
    bool IsSomething(int a);        // 0x00a02b20
    void FUN_00a047d0(int a);       // 0x00a047d0
};
}
namespace Simulator {
class cAnimatedData {
public:
    virtual void slot0();           // vptr at +0
    int mField04;                   // +0x04
    cAnimatingCreature* mpCreature; // +0x08
    int mField0c;                   // +0x0c
    int mField10, mField14, mField18;   // +0x10..0x18
    int mField1c;                   // +0x1c
    float mVec0[3];                 // +0x20
    float mVec1[3];                 // +0x2c
    float mVec2[3];                 // +0x38
    float mField44, mField48;       // +0x44, +0x48
    float mField4c;                 // +0x4c
    float mField50;                 // +0x50
    bool mField54, mField55;        // +0x54, +0x55
    float mField58, mField5c, mField60;   // +0x58 target
    float mField64, mField68, mField6c;   // +0x64 copy
    bool mField70;                  // +0x70
    float mField74, mField78, mField7c;   // +0x74..0x7c
    float mField80;                 // +0x80
    bool mField84;                  // +0x84

    void Init(cAnimatingCreature* p, int a);   // 0x0059ae20
    void FUN_0059ae60();                               // 0x0059ae60
    bool IsAnimationInterruptible();                               // 0x0059ae80
    void FUN_0059aea0(char b);                         // 0x0059aea0
    void* FUN_0059ace0();                              // 0x0059ace0
    void* FUN_0059b0b0(char flags);                    // 0x0059b0b0
    void SetTargetAngle(float angle, char update);       // 0x0059b2f0
    void FUN_0059b390();                               // 0x0059b390
    void SetLookAtEnabled(bool enabled);                         // 0x0059b420
    void SetTargetPosition(const float* pos, bool updatePosition, bool groundClamp);  // 0x0059b0f0
};
}
// ---- items of slice s0059acb0 end

// ---- items of slice s0059b4b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float kPi59 = 3.1415927f;      // 0x013f64d4
float kTwoPi59 = 6.2831855f;   // 0x0150dff4
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* operator new(size_t, void* p) { return p; }
namespace EA {
template <typename T>
class RefCountTemplate_s0059_b4b0 {
public:
    RefCountTemplate_s0059_b4b0() : mnRefCount(0) {}
    virtual ~RefCountTemplate_s0059_b4b0() {}
    int AddRef() { return ++mnRefCount; }
    int Release()
    {
        int n = (*(volatile int*)&mnRefCount += -1);
        if (n == 0) {
            mnRefCount = 1;
            delete this;
            return 0;
        }
        return mnRefCount;
    }
protected:
    T mnRefCount;   // +0x4
};
}
namespace EA {
template <typename T>
class AutoRefCount_s0059_b4b0 {
public:
    T* mpObject;
    AutoRefCount_s0059_b4b0() : mpObject(0) {}
    AutoRefCount_s0059_b4b0(const AutoRefCount_s0059_b4b0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0059_b4b0() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s0059_b4b0& operator=(T* p)
    {
        T* const pOld = mpObject;
        if (p != pOld) {
            if (p) p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    void Reset()
    {
        if (mpObject) { T* const pTemp = mpObject; mpObject = 0; pTemp->Release(); }
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s0059_b4b0 {
    T1 first;
    T2 second;
};
}
namespace eastl {
struct rbtree_node_base_s0059_b4b0 {
    rbtree_node_base_s0059_b4b0* mpNodeRight;    // +0x0
    rbtree_node_base_s0059_b4b0* mpNodeLeft;     // +0x4
    rbtree_node_base_s0059_b4b0* mpNodeParent;   // +0x8
    char              mColor;         // +0xc
};
}
namespace eastl {
template <typename K, typename V>
struct rbtree_node_s0059_b4b0 : public rbtree_node_base_s0059_b4b0 {
    pair_s0059_b4b0<K, V> mValue;                // +0x10
};
}
namespace eastl {
template <typename K, typename V>
struct rbtree_iterator_s0059_b4b0 {
    rbtree_node_s0059_b4b0<K, V>* mpNode;
    rbtree_iterator_s0059_b4b0() : mpNode(0) {}
    explicit rbtree_iterator_s0059_b4b0(rbtree_node_s0059_b4b0<K, V>* p) : mpNode(p) {}
    rbtree_iterator_s0059_b4b0(const rbtree_iterator_s0059_b4b0& x) : mpNode(x.mpNode) {}
    rbtree_iterator_s0059_b4b0& operator++() { mpNode = (rbtree_node_s0059_b4b0<K, V>*)RBTreeIncrement((RBNode *)mpNode); return *this; }
    bool operator==(const rbtree_iterator_s0059_b4b0& x) const { return mpNode == x.mpNode; }
    bool operator!=(const rbtree_iterator_s0059_b4b0& x) const { return mpNode != x.mpNode; }
    K& operator*() const { return mpNode->mValue.first; }
};
}
extern "C" void RBTreeInsert_009216a0(eastl::rbtree_node_base_s0059_b4b0* pNode, eastl::rbtree_node_base_s0059_b4b0* pNodeParent,
                                      eastl::rbtree_node_base_s0059_b4b0* pNodeAnchor, int insertionSide);  // 0x009216a0
namespace eastl {
struct rbtree_node_base;
void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor);   // 0x00921880
}
namespace eastl {
template <typename K, typename V>
class rbtree_s0059_b4b0 {
public:
    typedef rbtree_node_s0059_b4b0<K, V> node_type;
    typedef rbtree_iterator_s0059_b4b0<K, V> iterator;
    typedef pair_s0059_b4b0<K, V> value_type;

    int mCompare;               // +0x0 (empty less<K>)
    rbtree_node_base_s0059_b4b0 mAnchor;   // +0x4
    unsigned int mnSize;        // +0x14
    const char* mAllocator;     // +0x18

    iterator end() { return iterator((node_type*)&mAnchor); }

    node_type* DoCreateNode(const value_type& value)
    {
        node_type* const pNode = (node_type*)operator new[](
            sizeof(node_type), "Editor", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
        ::new (&pNode->mValue) value_type(value);
        return pNode;
    }
    void DoFreeNode(node_type* pNode)
    {
        pNode->mValue.~value_type();
        operator delete[](pNode);
    }

    iterator DoInsertValueImpl(rbtree_node_base_s0059_b4b0* pNodeParent, const value_type& value, bool bForceToLeft)
    {
        int side;
        if (bForceToLeft || (pNodeParent == &mAnchor) ||
            (value.first < ((node_type*)pNodeParent)->mValue.first))
            side = 0;
        else
            side = 1;
        node_type* const pNodeNew = DoCreateNode(value);
        RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
        mnSize++;
        return iterator(pNodeNew);
    }

    __declspec(noinline) iterator erase(iterator position)
    {
        const iterator iErase(position);
        --mnSize;
        ++position;
        eastl::RBTreeErase((eastl::rbtree_node_base*)iErase.mpNode, (eastl::rbtree_node_base*)&mAnchor);
        DoFreeNode(iErase.mpNode);
        return position;
    }
};  // namespace eastl
}
namespace SP {
class cSPEditorAnimatedCreatureData_s0059_b4b0;
}
namespace SP {
struct cSPVector3 {
    float x, y, z;
    cSPVector3() {}
    cSPVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cSPVector3(const cSPVector3& o) : x(o.x), y(o.y), z(o.z) {}
    cSPVector3 operator-(const cSPVector3& o) const { return cSPVector3(x - o.x, y - o.y, z - o.z); }
    cSPVector3 operator+(const cSPVector3& o) const { return cSPVector3(x + o.x, y + o.y, z + o.z); }
    cSPVector3 operator*(float s) const { return cSPVector3(x * s, y * s, z * s); }
    cSPVector3 operator-() const { return cSPVector3(-x, -y, -z); }
    bool operator!=(const cSPVector3& o) const { return x != o.x || y != o.y || z != o.z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    __forceinline cSPVector3 Normalized() const
    {
        float inv = 1.0f / (float)sqrt(x * x + (y * y + z * z));
        return cSPVector3(x * inv, y * inv, z * inv);
    }
    __forceinline cSPVector3 Normalize() const
    {
        float ax = x, ay = y, az = z;
        float inv = 1.0f / (float)sqrt(ax * ax + ay * ay + az * az);
        return cSPVector3(ax * inv, ay * inv, az * inv);
    }
    cSPVector3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
}
namespace SP {
struct cSPQuaternion {
    float x, y, z, w;
    cSPQuaternion() {}
    cSPQuaternion(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
};
}
namespace SP {
struct cSPMatrix3 {
    cSPVector3 mRow[3];
};
}
namespace SP {
inline cSPVector3 operator*(const cSPVector3& v, const cSPMatrix3& m)
{
    return cSPVector3(m.mRow[0].x * v.x + m.mRow[1].x * v.y + m.mRow[2].x * v.z,
                      m.mRow[0].y * v.x + m.mRow[1].y * v.y + m.mRow[2].y * v.z,
                      m.mRow[0].z * v.x + m.mRow[1].z * v.y + m.mRow[2].z * v.z);
}
}
namespace SP {
struct cCreatureAnimData {
    char pad000[0x2d4];
    bool mbOrientIdle;      // +0x2d4
};
}
namespace SP {
class cAnimatingCreature_s0059_b4b0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual int GetCurrentAnimation(uint32_t* dstAnimID, float* dstTime, int* p3, int* dstAnimIndex);  // +0x58
    virtual bool GetAnimationProgress(int animIndex, float* pLength, float* pTime);                    // +0x5c

    bool IsOrientStartAnim(uint32_t animID);   // 0x00a02710
    bool IsOrientIdleAnim(uint32_t animID);    // 0x00a027a0
    void AddRef();                             // 0x00a02c30
    void Release();                            // 0x00a05270

    cSPVector3 mPosition;                      // +0x04
    cSPQuaternion mOrientation;                // +0x10
    char pad20[0x164 - 0x20];
    cSPVector3 mLookAtPosition;                // +0x164
    char pad170[0x17c - 0x170];
    cCreatureAnimData* mpAnimData;             // +0x17c
};
}
namespace SP {
struct FilterSettings {
    unsigned __int64 requiredGroupFlags;   // +0x00
    unsigned __int64 excludedGroupFlags;   // +0x08
    void* filterFunction;                  // +0x10
    uint8_t collisionMode;                 // +0x14
    uint8_t flags;                         // +0x15
    FilterSettings() : requiredGroupFlags(), excludedGroupFlags(), filterFunction(0), collisionMode(4), flags(0) {}
    void SetRequiredGroup(uint32_t group)
    {
        if (group < 64)
            ((uint32_t*)&requiredGroupFlags)[group >> 5] |= 1 << (group & 31);
    }
};
}
namespace SP {
class cIModelWorld_s0059_b4b0 {
public:
    virtual void AddRef();     // +0x0
    virtual void Release();    // +0x4
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08();
    virtual void* FindFirstModelAlongLine(const cSPVector3& p1, const cSPVector3& p2, float* factorDst,
                                          cSPVector3* dstPoint, cSPVector3* dstNormal,
                                          FilterSettings& settings, int* a, int* b);   // +0x24
};
}
namespace SP {
class cISPCreatureAnimWorld_s0059_b4b0 {
public:
    virtual void AddRef();     // +0x00
    virtual void Release();    // +0x04
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void SetWorld(cIModelWorld_s0059_b4b0* world, int a, int b, int c, int d);   // slot +0x1c
};
}
namespace SP {
class cSPEditorAnimationManager_s0059_b4b0 : public EA::RefCountTemplate_s0059_b4b0<int> {
public:
    __forceinline void Init();      // 0x0059db40
    // Original vtable order: destructor / AddRef / Release at slots 0/4/8.
    virtual int AddRef() { return EA::RefCountTemplate_s0059_b4b0<int>::AddRef(); }
    virtual int Release() { return EA::RefCountTemplate_s0059_b4b0<int>::Release(); }
    char pad_8[0x20 - 0x8];
};
}
namespace SP {
class cSPEditorAnimatedEventInfo_s0059_b4b0 {
public:
    virtual ~cSPEditorAnimatedEventInfo_s0059_b4b0() {}
    int AddRef() { return _InterlockedIncrement((volatile long*)&mnRefCount); }
    int Release()
    {
        int n = _InterlockedDecrement((volatile long*)&mnRefCount);
        if (n == 0) {
            _InterlockedExchange((volatile long*)&mnRefCount, 1);
            delete this;
        }
        return n;
    }
private:
    int mnRefCount;              // +0x4
    char pad_8[0x30 - 0x8];
};
}
namespace SP {
class cSPEditorAnimatedCreatureData_s0059_b4b0 : public EA::RefCountTemplate_s0059_b4b0<int> {
public:
    void Update(unsigned int milliseconds);                    // 0x0059b4b0
    void RefreshTargetPosition();                              // 0x0059b390
    EA::AutoRefCount_s0059_b4b0<cAnimatingCreature_s0059_b4b0> mAnimatingCreature;   // +0x8
    cIModelWorld_s0059_b4b0* mModelWorld;                                 // +0xc
    uint32_t mKeyToUnregister[3];                              // +0x10
    unsigned int mLastAnimationPlayed;                         // +0x1c
    cSPVector3 mRawTargetPosition;                             // +0x20
    cSPVector3 mTargetPosition;                                // +0x2c
    cSPVector3 mActualPosition;                                // +0x38
    float mTargetAngle;                                        // +0x44
    float mActualAngle;                                        // +0x48
    float mMovementSpeed;                                      // +0x4c
    float mRotationSpeed;                                      // +0x50
    bool mPreserveHeight;                                      // +0x54
    bool mLookAtTarget;                                        // +0x55
    cSPVector3 mTargetLookAtPosition;                          // +0x58
    cSPVector3 mActualLookAtPosition;                          // +0x64
    bool mAnimInterruptible;                                   // +0x70
    float mHeightOffset;                                       // +0x74
    float mHeightOffsetTarget;                                 // +0x78
    float mHeightDropWaitTime;                                 // +0x7c
    float mHeightDropSpeed;                                    // +0x80
    bool mIsTurning;                                           // +0x84
};
}
namespace SP {
class cSPEditorAnimatedCreatureManager_s0059_b4b0 : public EA::RefCountTemplate_s0059_b4b0<int> {
public:
    void Init(cIModelWorld_s0059_b4b0* pModelWorld, bool flag);  // 0x0059c060 (SP::cSPEditorAnimatedCreatureManager::Init)

    // rbtree members laid out from +0x8..+0x24, vector +0x24..+0x38
    char pad_08[0x38 - 0x8];
    EA::AutoRefCount_s0059_b4b0<cISPCreatureAnimWorld_s0059_b4b0>     mAnimWorld;     // +0x38
    EA::AutoRefCount_s0059_b4b0<cSPEditorAnimationManager_s0059_b4b0> mAnimManager;   // +0x3c
    EA::AutoRefCount_s0059_b4b0<cIModelWorld_s0059_b4b0>              mModelWorld;    // +0x40
    unsigned int                                mCurrentID;     // +0x44
};
}
extern "C" void* ShadowWorld() throw(...);   // 0x0067cb20
struct Vector3M { float x, y, z; Vector3M() {} Vector3M(float a, float b, float c) : x(a), y(b), z(c) {} };
typedef eastl::rbtree_s0059_b4b0<unsigned int, EA::AutoRefCount_s0059_b4b0<SP::cSPEditorAnimatedCreatureData_s0059_b4b0> > CreatureMap;
typedef EA::AutoRefCount_s0059_b4b0<SP::cSPEditorAnimatedEventInfo_s0059_b4b0> EventRef;
SP::cSPVector3 Normalize(const SP::cSPVector3& v);                                          // 0x00436ce0
// ---- items of slice s0059b4b0 end

// ---- items of slice s0059c4c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kIdentityQuat[4] = { 0.0f, 0.0f, 0.0f, 1.0f }; // 0x0150E1C8
void  operator delete[](void* p);
struct cSPVector3_s0059_c4c0 {
    float x, y, z;
    cSPVector3_s0059_c4c0() {}
    cSPVector3_s0059_c4c0(const cSPVector3_s0059_c4c0& o) : x(o.x), y(o.y), z(o.z) {}
};
extern "C" const cSPVector3_s0059_c4c0 kZeroVector_15e5b8c;      // 0x015E5B8C
namespace EA {
template <typename T>
class RefCountTemplate_s0059_c4c0 {
public:
    RefCountTemplate_s0059_c4c0() : mnRefCount(0) {}
    virtual ~RefCountTemplate_s0059_c4c0() {}
    int AddRef() { return ++mnRefCount; }
    int Release()
    {
        // volatile read-modify-write gives the load / add -1 / store shape
        int n = (*(volatile int*)&mnRefCount += -1);
        if (n == 0) {
            mnRefCount = 1;
            delete this;
            return 0;
        }
        return mnRefCount;
    }
protected:
    T mnRefCount;   // +0x4
};
}
namespace EA {
template <typename T>
class AutoRefCount_s0059_c4c0 {
public:
    T* mpObject;
    AutoRefCount_s0059_c4c0() : mpObject(0) {}
    AutoRefCount_s0059_c4c0(const AutoRefCount_s0059_c4c0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0059_c4c0() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s0059_c4c0& operator=(T* p);   // out of line (0x00572680 for cSPEditorAnimatedCreatureData)
    void Reset()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
// The retail 0x00572680 body lives in SPGonzago/_at_00572680.cpp with a C spelling; bridge this
// thiscall member to it so the C++ operator= call sites resolve to that definition.
namespace SP { class cSPEditorAnimatedCreatureData_s0059_c4c0; }
extern "C" int __fastcall FUN_00572680(char* self, int edx_unused, int a4);  // 0x00572680
template <>
__declspec(noinline) EA::AutoRefCount_s0059_c4c0<SP::cSPEditorAnimatedCreatureData_s0059_c4c0>&
EA::AutoRefCount_s0059_c4c0<SP::cSPEditorAnimatedCreatureData_s0059_c4c0>::operator=(
    SP::cSPEditorAnimatedCreatureData_s0059_c4c0* p)
{
    FUN_00572680(reinterpret_cast<char*>(this), 0, reinterpret_cast<int>(p));
    return *this;
}
namespace eastl {
struct allocator_s0059_c4c0 {};
}
namespace eastl {
struct sp_vector_allocator_s0059_c4c0 { uint32_t pad[2]; sp_vector_allocator_s0059_c4c0() {} };
}
namespace eastl {
struct true_type {};
}
namespace eastl {
template <typename T>
struct less_s0059_c4c0 { bool operator()(const T& a, const T& b) const { return a < b; } };
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s0059_c4c0 {
    T1 first;
    T2 second;
    pair_s0059_c4c0(const T1& a, const T2& b) : first(a), second(b) {}
};
}
namespace eastl {
struct rbtree_node_base_s0059_c4c0 {
    rbtree_node_base_s0059_c4c0* mpNodeRight;    // +0x0
    rbtree_node_base_s0059_c4c0* mpNodeLeft;     // +0x4
    rbtree_node_base_s0059_c4c0* mpNodeParent;   // +0x8
    char              mColor;         // +0xc
};
}
namespace eastl {
}
namespace eastl {
template <typename T>
struct rbtree_node_s0059_c4c0 : public rbtree_node_base_s0059_c4c0 {
    T mValue;   // +0x10
};
}
namespace eastl {
template <typename T>
struct rbtree_iterator_s0059_c4c0 {
    typedef rbtree_node_s0059_c4c0<T> node_type;
    node_type* mpNode;
    rbtree_iterator_s0059_c4c0() : mpNode(0) {}
    explicit rbtree_iterator_s0059_c4c0(const node_type* pNode) : mpNode((node_type*)pNode) {}
    rbtree_iterator_s0059_c4c0(const rbtree_iterator_s0059_c4c0& x) : mpNode(x.mpNode) {}
    T* operator->() const { return &mpNode->mValue; }
    rbtree_iterator_s0059_c4c0& operator++() { mpNode = (node_type*)RBTreeIncrement((RBNode*)mpNode); return *this; }
    bool operator==(const rbtree_iterator_s0059_c4c0& x) const { return mpNode == x.mpNode; }
    bool operator!=(const rbtree_iterator_s0059_c4c0& x) const { return mpNode != x.mpNode; }
};
}
namespace eastl {
template <typename Key, typename T>
class map_s0059_c4c0 {
public:
    typedef pair_s0059_c4c0<const Key, T>           value_type;
    typedef rbtree_node_s0059_c4c0<value_type>      node_type;
    typedef rbtree_iterator_s0059_c4c0<value_type>  iterator;

    less_s0059_c4c0<Key>        mCompare;   // +0x0
    rbtree_node_base_s0059_c4c0 mAnchor;    // +0x4
    uint32_t         mnSize;     // +0x14
    allocator_s0059_c4c0        mAllocator; // +0x18

    map_s0059_c4c0() : mAnchor(), mnSize(0) { reset(); }
    ~map_s0059_c4c0() { DoNukeSubtree((node_type*)mAnchor.mpNodeParent); }

    iterator begin() { return iterator((node_type*)mAnchor.mpNodeLeft); }
    iterator end() { return iterator((node_type*)&mAnchor); }

    void reset()
    {
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
    void clear()
    {
        DoNukeSubtree((node_type*)mAnchor.mpNodeParent);
        reset();
    }

    __declspec(noinline) iterator find(const Key& key)
    {
        node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
        rbtree_node_base_s0059_c4c0* pRangeEnd = &mAnchor;
        while (pCurrent) {
            if (!mCompare(pCurrent->mValue.first, key)) {
                pRangeEnd = pCurrent;
                pCurrent = (node_type*)pCurrent->mpNodeLeft;
            } else
                pCurrent = (node_type*)pCurrent->mpNodeRight;
        }
        if (pRangeEnd != &mAnchor && mCompare(key, ((node_type*)pRangeEnd)->mValue.first))
            pRangeEnd = &mAnchor;
        return iterator((node_type*)pRangeEnd);
    }
    __forceinline iterator erase(iterator position)                                   // 0x0059C460
    {
        ::CreatureMap::iterator r = ((::CreatureMap*)this)->erase(*(::CreatureMap::iterator*)&position);
        return *(iterator*)&r;
    }
    node_type* DoCreateNode(const value_type& value)
    {
        node_type* const pNode = (node_type*)operator new[](
            sizeof(node_type), "Editor", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
        ::new (&pNode->mValue) value_type(value);
        return pNode;
    }
    __declspec(noinline) iterator DoInsertValueImpl(rbtree_node_base_s0059_c4c0* pNodeParent, const value_type& value, bool bForceToLeft)
    {
        int side;
        if (bForceToLeft || (pNodeParent == &mAnchor) || mCompare(value.first, ((node_type*)pNodeParent)->mValue.first))
            side = 0;
        else
            side = 1;
        node_type* const pNodeNew = DoCreateNode(value);
        RBTreeInsert_009216a0((rbtree_node_base_s0059_b4b0*)pNodeNew, (rbtree_node_base_s0059_b4b0*)pNodeParent, (rbtree_node_base_s0059_b4b0*)&mAnchor, side);
        mnSize++;
        return iterator(pNodeNew);
    }
    struct pair_iterator_bool { iterator first; bool second; };
    __declspec(noinline) pair_iterator_bool DoInsertValue(const value_type& value, true_type)
    {
        node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
        node_type* pParent = (node_type*)&mAnchor;
        node_type* pPrev = 0;
        bool bToLeft = true;
        while (pCurrent) {
            pParent = pCurrent;
            bToLeft = mCompare(value.first, pCurrent->mValue.first);
            if (!bToLeft)
                pPrev = pCurrent;
            pCurrent = (node_type*)(bToLeft ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight);
        }
        if (pPrev && !mCompare(pPrev->mValue.first, value.first)) {
            pair_iterator_bool r = { iterator(pPrev), false };
            return r;
        }
        pair_iterator_bool r = { DoInsertValueImpl(pParent, value, bToLeft), true };
        return r;
    }
    __declspec(noinline) iterator DoInsertValue(iterator position, const value_type& value, true_type)   // 0x0059C520
    {
        if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
            iterator itNext(position);
            ++itNext;
            if (mCompare(position.mpNode->mValue.first, value.first) && mCompare(value.first, itNext.mpNode->mValue.first)) {
                if (position.mpNode->mpNodeRight)
                    return DoInsertValueImpl(itNext.mpNode, value, true);
                return DoInsertValueImpl(position.mpNode, value, false);
            }
            return DoInsertValue(value, true_type()).first;
        }
        if (mnSize && mCompare(((node_type*)mAnchor.mpNodeRight)->mValue.first, value.first))
            return DoInsertValueImpl(mAnchor.mpNodeRight, value, false);
        return DoInsertValue(value, true_type()).first;
    }
    iterator insert(iterator position, const value_type& value)
    {
        return DoInsertValue(position, value, true_type());
    }
    iterator lower_bound(const Key& key)
    {
        node_type*        pCurrent  = (node_type*)mAnchor.mpNodeParent;
        rbtree_node_base_s0059_c4c0* pRangeEnd = &mAnchor;
        while (pCurrent) {
            if (!mCompare(pCurrent->mValue.first, key)) {
                pRangeEnd = pCurrent;
                pCurrent  = (node_type*)pCurrent->mpNodeLeft;
            } else
                pCurrent = (node_type*)pCurrent->mpNodeRight;
        }
        return iterator((node_type*)pRangeEnd);
    }
    T& operator[](const Key& key);
    void DoFreeNode(node_type* pNode)
    {
        pNode->~node_type();
        operator delete[](pNode);
    }
    void DoNukeSubtree(node_type* pNode);
};
}
namespace eastl {
template <typename T, typename Allocator>
class vector_s0059_c4c0 {
public:
    T*        mpBegin;
    T*        mpEnd;
    T*        mpCapacity;
    Allocator mAllocator;
    vector_s0059_c4c0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s0059_c4c0();                                                  // out of line (0x005C7F10, folded)
    T* DoInsertValue(T* position, const T& value);              // 0x005C8480
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
}
namespace SP {
class cIAnimWorldCreatureHelper {
public:
};
}
namespace SP {
class cAnimatingCreature_s0059_c4c0 {
public:
    virtual void Unk0();
    virtual int  PlayAnimation(uint32_t animID, int flags);   // slot 1
    virtual void Unk2(); virtual void Unk3(); virtual void Unk4(); virtual void Unk5();
    virtual void Unk6(); virtual void Unk7(); virtual void Unk8(); virtual void Unk9();
    virtual void Unk10(); virtual void Unk11(); virtual void Unk12(); virtual void Unk13();
    virtual void Unk14(); virtual void Unk15(); virtual void Unk16(); virtual void Unk17();
    virtual void Unk18(); virtual void Unk19(); virtual void Unk20(); virtual void Unk21();
    virtual void GetCurrentAnimation(uint32_t* pAnimID, int a, int* pCount, int b);   // slot 22
    void AddRef();
    void Release();  // 0x00a05270 (SP::cAnimatingCreature::Release)

    bool IsAnimationDone(int);                         // 0x00A02B20

    cSPVector3_s0059_c4c0 mPosition;                              // +0x4
    char pad_10[0x54 - 0x10];
    int mState;                                        // +0x54
    char pad_58[0x88 - 0x58];
    uint32_t mFlags;                                   // +0x88
    char pad_8c[0x184 - 0x8c];
    cIAnimWorldCreatureHelper* mpHelper;               // +0x184
};
}
namespace SP {
class cIModelWorld_s0059_c4c0 {
public:
    virtual void AddRef();
    virtual void Release();
};
}
namespace SP {
class cSPEditorAnimationManager_s0059_c4c0 {
public:
    virtual void Unk0();
    virtual void AddRef();
    virtual void Release();
    void Shutdown();                                   // 0x00C2E4E0
};
}
namespace SP {
class cSPEditorAnimatedEventInfo_s0059_c4c0 {
public:
    virtual void Unk0();
    virtual void AddRef();
    virtual void Release();
};
}
namespace SP {
struct cCreatureBlock;
}
namespace SP {
class cISPCreatureAnimWorld_s0059_c4c0 {
public:
    virtual void AddRef();
    virtual void Release();
    virtual void Unk2(); virtual void Unk3(); virtual void Unk4(); virtual void Unk5();
    virtual void Unk6(); virtual void Unk7();
    virtual void Update();                                                                      // slot 8
    virtual void Unk9(); virtual void Unk10(); virtual void Unk11();
    virtual cAnimatingCreature_s0059_c4c0* CreateCreature(cCreatureBlock* block, int lod, const cSPVector3_s0059_c4c0* pos,
                                               const float* orient, bool visible);            // slot 13 (MSVC lists overloads in reverse)
    virtual cAnimatingCreature_s0059_c4c0* CreateCreature(const void* key, int lod, const cSPVector3_s0059_c4c0* pos,
                                               const float* orient, bool visible);            // slot 12
    virtual void Unk14();
    virtual void RemoveCreature(cAnimatingCreature_s0059_c4c0* creature);                                  // slot 15
};
}
namespace SP {
class cSPEditorAnimatedCreatureData_s0059_c4c0 : public EA::RefCountTemplate_s0059_c4c0<int> {
public:
    cSPEditorAnimatedCreatureData_s0059_c4c0();                                         // 0x0059ACE0
    __forceinline void Init(cAnimatingCreature_s0059_c4c0* creature, cIModelWorld_s0059_c4c0* modelWorld);   // 0x0059AE20
    void Shutdown();                                                         // 0x0059AE60
    __forceinline bool IsAnimInterruptible();                                // 0x0059AE80
    __forceinline void SetLookAtTarget(const cSPVector3_s0059_c4c0& target, bool immediate);   // 0x0059AC60
    __forceinline void SetTargetPosition(const cSPVector3_s0059_c4c0& pos, bool immediate, bool raw); // 0x0059B0F0
    __forceinline void SetTargetAngle(float angle, bool immediate);          // 0x0059B2F0
    __forceinline void SetLookAtEnabled(int enabled);                        // 0x0059B420
    void SetLastAnimationPlayed(uint32_t animID);                            // 0x007CD950 (folded)

    EA::AutoRefCount_s0059_c4c0<cAnimatingCreature_s0059_c4c0> mAnimatingCreature;   // +0x8
    cIModelWorld_s0059_c4c0* mModelWorld;                                 // +0xc
    char pad_10[0x4c - 0x10];
    float mMovementSpeed;                                      // +0x4c
    float mRotationSpeed;                                      // +0x50
    char pad_54[0x84 - 0x54];
    bool mIsTurning;                                           // +0x84
};
}
namespace SP {
struct cCreatureBlockData { char pad_0[0x38]; cSPVector3_s0059_c4c0 mBounds[3]; };
}
namespace SP {
struct cCreatureRigData { };            // 0x006DF280
}
struct RefVector { RefVector& operator=(const RefVector& src); };      // 0x0041EBE0, SPGonzago/_at_00410000.cpp
namespace SP {
struct cCreatureBlock {
    cCreatureBlockData* mpData;   // +0x0
    uint32_t pad_4;
    cCreatureRigData mRig;        // +0x8
    uint32_t pad_c[5];
    RefVector mRefs;              // +0x20
    uint32_t pad_24[5];
    cCreatureBlock();
    ~cCreatureBlock();
};
}
namespace SP {
struct cEditorModel { char pad_0[0xb8]; char mRig[0xe4 - 0xb8]; char mRefs[0xfc - 0xe4]; int mFC; int m100; };
}
namespace SP {
struct cEditorSkin {
    char pad_0[0x10]; int m10;
    cSPVector3_s0059_c4c0* GetBound(cSPVector3_s0059_c4c0* out, int index);                   // 0x004ADCA0
};
}
namespace SP {
}
namespace SP {
void BuildCreatureRig(cEditorModel* model, int skin, int a, int b);                            // 0x0046DAD0
}
namespace SP {
}
namespace SP {
class cSPEditorAnimatedCreatureManager_s0059_c4c0 : public EA::RefCountTemplate_s0059_c4c0<int> {
public:
    cSPEditorAnimatedCreatureManager_s0059_c4c0();
    virtual ~cSPEditorAnimatedCreatureManager_s0059_c4c0();

    void Shutdown();
    void RemoveCreature(uint32_t id);
    uint32_t AddCreature(cEditorSkin* skin, cEditorModel* model, bool fromModel, bool skinned);
    uint32_t AddCreature(const void* key);
    cAnimatingCreature_s0059_c4c0* GetCreature(uint32_t id);  // 0x0059ca70 (SP::cSPEditorAnimatedCreatureManager::GetCreature)
    cSPEditorAnimatedCreatureData_s0059_c4c0* GetCreatureStructure(uint32_t id);  // 0x0059cac0 (SP::cSPEditorAnimatedCreatureManager::GetCreatureStructure)
    void PlayAnimation(uint32_t id, uint32_t animID);
    void AddDelayedEvent(EA::AutoRefCount_s0059_c4c0<cSPEditorAnimatedEventInfo_s0059_c4c0> event);
    void SetCreatureIdle(uint32_t id);
    bool IsAnimationPlaying(uint32_t id, uint32_t animID);  // 0x0059cc40 (SP::cSPEditorAnimatedCreatureManager::IsAnimationPlaying)
    bool IsPlayingAnimation(uint32_t id);  // 0x0059cd20 (SP::cSPEditorAnimatedCreatureManager::IsPlayingAnimation)
    bool IsAnimationDone(uint32_t id);
    void SetCreatureVisible(uint32_t id, bool visible);
    void SetCreatureTargetAngle(uint32_t id, float angle, bool immediate);
    void SetCreatureTargetPosition(uint32_t id, cSPVector3_s0059_c4c0 pos, bool immediate, bool raw);
    void SetCreaturePreserveHeight(uint32_t id, bool preserve);
    void SetCreatureLookAtTarget(uint32_t id, const cSPVector3_s0059_c4c0 pos, bool immediate);
    void SetCreatureIsTurning(uint32_t id, bool turning);  // 0x0059d010 (SP::cSPEditorAnimatedCreatureManager::SetCreatureIsTurning)
    void SetCreatureLookAtEnabled(uint32_t id, int enabled);
    void SetCreatureSpeeds(uint32_t id, float movementSpeed, float rotationSpeed);  // 0x0059d0b0 (SP::cSPEditorAnimatedCreatureManager::SetCreatureSpeeds)
    bool GetCreaturePosition(uint32_t id, cSPVector3_s0059_c4c0& pos);
    void SetCreatureTurnRate(uint32_t id, int rate);
    void SetCreatureMoving(uint32_t id, bool moving);
    void ResetCreature(uint32_t id);  // 0x0059d240 (SP::cSPEditorAnimatedCreatureManager::ResetCreature)

    typedef eastl::map_s0059_c4c0<uint32_t, EA::AutoRefCount_s0059_c4c0<cSPEditorAnimatedCreatureData_s0059_c4c0> > CreatureMap;
    CreatureMap mAnimatedCreatures;                                                                  // +0x8
    eastl::vector_s0059_c4c0<EA::AutoRefCount_s0059_c4c0<cSPEditorAnimatedEventInfo_s0059_c4c0>, eastl::sp_vector_allocator_s0059_c4c0> mDelayedAnimatedEvents;  // +0x24
    EA::AutoRefCount_s0059_c4c0<cISPCreatureAnimWorld_s0059_c4c0>     mAnimWorld;     // +0x38
    EA::AutoRefCount_s0059_c4c0<cSPEditorAnimationManager_s0059_c4c0> mAnimManager;   // +0x3c
    EA::AutoRefCount_s0059_c4c0<cIModelWorld_s0059_c4c0>              mModelWorld;    // +0x40
    uint32_t                                    mCurrentID;     // +0x44
 public:
    void Init(void* pModelWorld, bool flag);          // 0x0059c060
    bool HandleAnimatedEvent(void* e);                // 0x0059d300
    void Update(unsigned int msec);
};
}
template class eastl::map_s0059_c4c0<uint32_t, EA::AutoRefCount_s0059_c4c0<SP::cSPEditorAnimatedCreatureData_s0059_c4c0> >;
// ---- items of slice s0059c4c0 end

// ---- items of slice s0059d300 begin (TODO(rewrite): local stubs, replace by canonical classes)
void  operator delete(void* p);
namespace EA {
template <typename T>
class RefCountVTemplate_s0059_d300 {
public:
    RefCountVTemplate_s0059_d300() : mnRefCount(0) {}
    virtual ~RefCountVTemplate_s0059_d300() {}
    virtual int AddRef() { return ++mnRefCount; }
    virtual int Release()
    {
        int n = (*(volatile int*)&mnRefCount += -1);
        if (n == 0) { mnRefCount = 1; delete this; return 0; }
        return mnRefCount;
    }
protected:
    T mnRefCount;   // +0x8 when preceded by one vptr
};  // namespace EA
}
namespace SP {
}
namespace SP {
struct AnimRequest;
}
namespace SP {
struct AnimResult;
}
namespace SP {
struct AnimContext;
}
namespace SP {
struct IUnknown32S {
    virtual int AddRef();
    virtual int Release();
    ~IUnknown32S() {}
};
}
namespace SP {
struct AnimVecS {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    AnimVecS() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~AnimVecS();                                      // 0x004b5440
    uint32_t mAllocator[2];   // eastl::sp_vector_allocator: the manager is 0x20 bytes
};
}
namespace SP {
class cSPEditorAnimationManager_s0059_d300 : public EA::RefCountVTemplate_s0059_d300<int>, public IUnknown32S {
public:
    __declspec(noinline) cSPEditorAnimationManager_s0059_d300(); // 0x0059dac0
    // scalar deleting destructor ??_G is emitted from this inline destructor
    void Init();                                      // 0x0059db40
    bool GetAnimation(AnimRequest* req, AnimResult* out, AnimContext* ctx);  // 0x0059dc70
    AnimVecS mAnimations;                             // +0xc
};
}
namespace SP {
struct AnimModelObj {
virtual void  v0();
virtual void  v1();
    virtual void* v2(unsigned int, int);      // +0x08
    virtual void  v3(void*, int);             // +0x0c
virtual void  v4();
virtual void  v5();
    virtual void  v6(void*);                  // +0x18
    virtual void  v7();
    virtual void  v8(void*, int);             // +0x20
    virtual void  v9(void*, float);           // +0x24
virtual void  vA();
virtual void  vB();
virtual void vC();
virtual void vD();
    virtual void  vE(void*, float);           // +0x38
};
}
namespace SP {
struct CreatureData {
    char pad0[8];
    AnimModelObj* mpModelObj;                 // +0x08
    char pad0c[0x20 - 0x0c];
    float mTimer;                             // +0x20
    char pad24[0x54 - 0x24];
    int   mField54;                           // +0x54
    char pad58[0x170 - 0x58];
    int   mField170;                          // +0x170
    __forceinline bool HasAnyAnimation();     // 0x0059ae80
    void  Update(unsigned int msec);          // 0x0059b4b0
    void  SetLastAnimationPlayed(unsigned int); // 0x007cd950
};
}
namespace SP {
struct CreatureTree {
    char  pad0[4];
    void* mpAnchor;                           // +0x04
    void** Find(void** outIt, const void* key);   // 0x00e5c780
    void** Index(const void* key);                // 0x0059c740
};
}
namespace SP {
struct AnimResultOut { unsigned int mID; unsigned int mFourCC; bool mFlag; };
}
namespace SP {
struct RBNode {
    void* mpLeft;   // +0x00
    void* mpParent; // +0x04
    void* mpRight;  // +0x08
    char  mColor;   // +0x0c
    char  pad0d[3];
    void* mpValue;  // +0x10
};
}
namespace SP {
}
namespace SP {
extern "C" void  FUN_0062ffd0(void* first, void* last, void* dst) throw(...);           // 0x0062ffd0
}
namespace SP {
extern rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const Quaternion& q);   // 0x0059c190
}
namespace SP {
static const float kFOne = 1.0f;       // 0x01485720
}
namespace SP {
float kFSlow = 0.667f;      // 0x013f5698
}
namespace SP {
static const float kFNegOne_ = -1.0f;   // 0x013eb1bc
}
namespace SP {
float kF2Pi = 6.2831855f;       // 0x0150dff4
}
namespace SP {
float kFPi = 3.1415927f;        // 0x013f64d4
}
namespace SP {
float kFMaxDelta = 0.2f;  // 0x013ec480  (0.2f; caps one time step)
}
namespace SP {
extern const double kDMilli = 0.001;      // 0x013f6560
}
namespace SP {
float kFMilli = 0.001f;             // 0x013f9428
}
namespace SP {
struct Key { uint32_t instance, type, group; };       // ResourceKey, 12 bytes
}
namespace SP {
struct Entity {                      // editor block
    bool HasAnyBlockFlag();          // 0x00435d40
    Key* GetKey(Key* out);           // 0x00440b90 (copies 12 bytes at +0x5f8)
    char pad0[0x28];
    struct EditorModel* mpModel;     // +0x28 (when used via the request's block)
};
}
namespace SP {
struct EditorModel {
    int GetBlockCount();             // 0x004accf0
    Entity* GetBlock(uint32_t i);    // 0x004accb0
};
}
namespace SP {
struct AnimRequest {
    char pad0[0x10];
    Entity* mpBlock;                 // +0x10
    EditorModel* mpModel;            // +0x14
    uint32_t mAnimID;                // +0x18
    char pad1c[0x28 - 0x1c];
    uint32_t mForcedAnim;            // +0x28
};
}
namespace SP {
struct AnimResult {
    uint32_t mID;                    // +0
    uint32_t mFourCC;                // +4
    bool mFlag;                      // +8
};
}
namespace SP {
struct AnimContext {
    char pad0[0x1c];
    uint32_t mKey;                   // +0x1c
    bool Matches(uint32_t v);        // 0x0059ac90
};
}
// ---- items of slice s0059d300 end

// stand-ins for the vector helpers moved from slice s00599c40
namespace sp7a0 { struct Vec_s005ab7a0 { float x, y, z; }; } using ::sp7a0::Vec_s005ab7a0;
union FloatBits_s0059ab70 { float f; uint32_t i; };
static inline bool IsFiniteInline_s0059ab70(float f)
{
    FloatBits_s0059ab70 u;
    u.f = f;
    return (u.i & 0x7fffffff) == 0 || ((u.i - 0x800000) & 0x7f800000) < 0x7f000000;
}

// @ 0x0059ab70
int IsValidDirection(const Vec_s005ab7a0& v)
{
    if (IsFiniteInline_s0059ab70(v.x) && IsFiniteInline_s0059ab70(v.y) && IsFiniteInline_s0059ab70(v.z))
        return 1;
    return 0;
}

struct cSmoothedVector_s0059ac60 {
    char pad0[0x58];
    Vec_s005ab7a0 mTarget;                                              // +0x58
    Vec_s005ab7a0 mCurrent;                                             // +0x64
    void SetTarget(const Vec_s005ab7a0& v, bool immediate);              // 0x0059ac60
};

extern float gAnimPi;      // 0x0150de58

// @ 0x0059ac00
float WrapAngle(float angle)
{
    float twoPi = gAnimPi + gAnimPi;
    float a = fmodf(angle, twoPi);
    if (a > gAnimPi)
        return a - twoPi;
    if (a < -gAnimPi)
        return a + twoPi;
    return a;
}

// @ 0x0059ac60
__declspec(noinline) void cSmoothedVector_s0059ac60::SetTarget(const Vec_s005ab7a0& v, bool immediate)
{
    mTarget = v;
    if (immediate)
        mCurrent = v;
}

// @ 0x0059ace0
void* Simulator::cAnimatedData::FUN_0059ace0()
{    *(void**)this = (void*)gAnimVtblA;
    _ReadWriteBarrier();
    mField04 = 0;
    mpCreature = 0;
    mField0c = 0;
    mField10 = 0;
    mField14 = 0;
    mField18 = 0;
    mField1c = 0;
    mVec0[0] = gAnimVecX; mVec0[1] = gAnimVecY; mVec0[2] = gAnimVecZ;
    mVec1[0] = gAnimVecX; mVec1[1] = gAnimVecY; mVec1[2] = gAnimVecZ;
    float v2x = gAnimVecX;
    _ReadWriteBarrier();
    float f4c = gAnim2_5;
    mVec2[0] = v2x; mVec2[1] = gAnimVecY; mVec2[2] = gAnimVecZ;
    float z = 0.0f;
    mField4c = f4c;
    float f50 = gAnimScale;
    mField44 = z;
    mField48 = z;
    mField50 = f50;
    mField54 = false;
    mField55 = false;
    mField58 = gAnimVecX; mField5c = gAnimVecY; mField60 = gAnimVecZ;
    mField64 = gAnimVecX; mField68 = gAnimVecY; mField6c = gAnimVecZ;
    mField74 = 0.0f;
    mField78 = 0.0f;
    mField7c = 0.0f;
    float f80 = gAnimHalf;
    mField70 = true;
    mField80 = f80;
    mField84 = false;
    return this;
}

// The retail 0x0059ACE0 / 0x0059AE60 bodies above are spelled as Simulator::cAnimatedData
// members, while their callers use these cSPEditorAnimatedCreatureData names.  These bridges keep
// the two spellings pointing at the same functions without altering the callers' bytes.
__declspec(noinline) SP::cSPEditorAnimatedCreatureData_s0059_c4c0::cSPEditorAnimatedCreatureData_s0059_c4c0()
{
    ((Simulator::cAnimatedData*)this)->FUN_0059ace0();
}

__declspec(noinline) void SP::cSPEditorAnimatedCreatureData_s0059_c4c0::Shutdown()
{
    ((Simulator::cAnimatedData*)this)->FUN_0059ae60();
}

// The implicit cleanup in the bridge constructor destroys an AutoRefCount<cAnimatingCreature_s0059_c4c0>,
// whose Release has no definition under this stand-in name; forward it to the real 0x00a05270 body.
void SP::cAnimatingCreature_s0059_c4c0::Release()
{
    ((cAnimatingCreature_s00a0_4d20*)this)->Release();
}

inline void AssignCreatureReference(Simulator::cAnimatingCreature*& destination, Simulator::cAnimatingCreature* p)
{
    Simulator::cAnimatingCreature* old = destination;
    if (p != old) {
        if (p)
            ((S_00a02c30*)p)->f();
        destination = p;
        if (old)
            ((cAnimatingCreature_s00a0_4d20*)old)->Release();
    }
}

// @ 0x0059ae20
__declspec(noinline) void Simulator::cAnimatedData::Init(Simulator::cAnimatingCreature* p, int a)
{
    mField0c = a;
    AssignCreatureReference(mpCreature, p);
    mField1c = 0;
}

// @ 0x0059ae60
void Simulator::cAnimatedData::FUN_0059ae60()
{
    mField0c = 0;
    _ReadWriteBarrier();
    if (mpCreature) {
        Simulator::cAnimatingCreature* p = mpCreature;
        mpCreature = 0;
        ((cAnimatingCreature_s00a0_4d20*)p)->Release();
    }
}

// @ 0x0059ae80
__declspec(noinline) bool Simulator::cAnimatedData::IsAnimationInterruptible()
{
    if (mpCreature->IsSomething(0))
        return true;
    return mField70;
}

__forceinline void SP::cSPEditorAnimatedCreatureData_s0059_c4c0::SetLookAtTarget(const cSPVector3_s0059_c4c0& target, bool immediate)
{
    ((cSmoothedVector_s0059ac60*)this)->SetTarget(*(const Vec_s005ab7a0*)&target, immediate);
}
__forceinline void SP::cSPEditorAnimatedCreatureData_s0059_c4c0::Init(cAnimatingCreature_s0059_c4c0* creature, cIModelWorld_s0059_c4c0* modelWorld)
{
    ((Simulator::cAnimatedData*)this)->Init((Simulator::cAnimatingCreature*)creature, (int)modelWorld);
}
__forceinline bool SP::cSPEditorAnimatedCreatureData_s0059_c4c0::IsAnimInterruptible()
{
    return ((Simulator::cAnimatedData*)this)->IsAnimationInterruptible();
}
__forceinline void SP::cSPEditorAnimatedCreatureData_s0059_c4c0::SetTargetPosition(const cSPVector3_s0059_c4c0& pos, bool immediate, bool raw)
{
    ((SP::cSPEditorAnimatedCreatureData*)this)->SetTargetPosition((const ::cSPVector3*)&pos, immediate, raw);
}
__forceinline void SP::cSPEditorAnimatedCreatureData_s0059_c4c0::SetTargetAngle(float angle, bool immediate)
{
    ((Simulator::cAnimatedData*)this)->SetTargetAngle(angle, immediate);
}
__forceinline void SP::cSPEditorAnimatedCreatureData_s0059_c4c0::SetLookAtEnabled(int enabled)
{
    ((Simulator::cAnimatedData*)this)->SetLookAtEnabled(*(bool*)&enabled);
}
__forceinline bool SP::CreatureData::HasAnyAnimation()
{
    return ((Simulator::cAnimatedData*)this)->IsAnimationInterruptible();
}

__forceinline void SP::cSPEditorAnimationManager_s0059_b4b0::Init()
{
    ((SP::cSPEditorAnimationManager_s0059_d300*)this)->Init();
}

// axis the creature's facing angle rotates around
SP::cSPVector3 gCreatureRotationAxis;

// @ 0x0059b2f0
__declspec(noinline) void Simulator::cAnimatedData::SetTargetAngle(float angle, char update)
{
    mField44 = angle;
    if (update) {
        Simulator::cAnimatingCreature* p = mpCreature;
        mField48 = angle;
        float s = sinf(angle * 0.5f);
        float c = cosf(angle * 0.5f);
        SP::cSPVector3 v = SP::cSPVector3(gCreatureRotationAxis.x, gCreatureRotationAxis.y, gCreatureRotationAxis.z) * s;
        *(SP::cSPQuaternion*)p->mOrientation = SP::cSPQuaternion(v.x, v.y, v.z, c);
    }
}

struct il2c_fs3_s0059b420 { float f0; float f1; float f2; };
// @ 0x0059b420
__declspec(noinline) void Simulator::cAnimatedData::SetLookAtEnabled(bool b)
{
    il2c_fs3_s0059b420 v_g12;
    int t1002 = (int)this;
    int t1003 = *(int*)&mpCreature;
    if (t1003 != 0) {
        unsigned char t1005 = (unsigned char)((unsigned char)b);
        if (t1005 != 0) {
            *(int*)((char*)t1003 + 340) = 2;
            if (*(unsigned char*)&mField55 == 0) {
                ((Simulator::cAnimatedData*)this)->FUN_0059b390();
                *(unsigned char*)&mField55 = (unsigned char)t1005;
                return;
            }
        } else {
            *(int*)((char*)t1003 + 340) = 1;
            v_g12.f0 = (float)(float)0;
            int t1016 = (*(int*)&mpCreature) + 356;
            v_g12.f1 = (float)(float)(-10.0f);
            v_g12.f2 = (float)(float)(1.0f);
            *(il2c_fs3_s0059b420*)t1016 = v_g12;
        }
        *(unsigned char*)&mField55 = (unsigned char)t1005;
    }
}

// @ 0x0059c010
const float& Min(const float& a, const float& b)
{
    return (a > b) ? b : a;
}

// @ 0x0059c030
float WrapAngleToPi(float angle)
{
    float r = fmodf(angle, kTwoPi59);
    if (r >= kPi59)
        return r - kTwoPi59;
    return r;
}

// @ 0x0059c060
void SP::cSPEditorAnimatedCreatureManager_s0059_b4b0::Init(SP::cIModelWorld_s0059_b4b0* pModelWorld, bool flag)
{
    mModelWorld = pModelWorld;
    void* pProps = ShadowWorld();
    typedef void* (__thiscall* GetEditorFn)(void*, const wchar_t*);
    mAnimWorld = (SP::cISPCreatureAnimWorld_s0059_b4b0*)(*(GetEditorFn*)(*(char**)pProps + 0x20))(pProps, L"Editor");
    if (!mAnimWorld)
        return;
    if (*(int*)(*(int*)(*(int*)((char*)&SP::sAppProperties) + 0x3c) + 0x118) != 0) {
        void* p2 = ShadowWorld();
        typedef void (__thiscall* NotifyFn)(void*, unsigned int);
        NotifyFn notify = *(NotifyFn*)(*(char**)p2 + 0x3c);
        notify(p2, 0x4373c4f);
    }
    if (flag) {
        mAnimWorld->SetWorld(pModelWorld, 1, 1, 0, 1);
        SP::cSPEditorAnimationManager_s0059_d300* pMgr =
            new ("Editor", 0, 0, 0, 0) SP::cSPEditorAnimationManager_s0059_d300();
        mAnimManager = (SP::cSPEditorAnimationManager_s0059_b4b0*)pMgr;
        if (mAnimManager)
            mAnimManager->Init();
    } else {
        mAnimWorld->SetWorld(pModelWorld, 1, 0, 0, 0);
    }
}

// @ 0x0059c190
rw::math::fpu::Matrix33Template<float, 0>* SP::Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const Quaternion& q)
{
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    float xy = q.x * q.y;
    float xz = q.x * q.z;
    float yz = q.y * q.z;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    rw::math::fpu::Matrix33Template<float, 0> tmp;
    tmp.xAxis.x = 1.0f - 2.0f * (yy + zz);
    tmp.xAxis.y = 2.0f * (xy + wz);
    tmp.xAxis.z = 2.0f * (xz - wy);
    tmp.yAxis.x = 2.0f * (xy - wz);
    tmp.yAxis.y = 1.0f - 2.0f * (xx + zz);
    tmp.yAxis.z = 2.0f * (yz + wx);
    tmp.zAxis.x = 2.0f * (xz + wy);
    tmp.zAxis.y = 2.0f * (yz - wx);
    tmp.zAxis.z = 1.0f - 2.0f * (xx + yy);
    out->Assign(tmp);
    return out;
}

// @ 0x0059c2f0
template CreatureMap::iterator CreatureMap::DoInsertValueImpl( eastl::rbtree_node_base_s0059_b4b0*, const CreatureMap::value_type&, bool)
;

// @ 0x0059c410
extern "C" void __stdcall ReleaseAutoRefRange(EventRef* first, EventRef* last) throw(...)
{
    for (; first < last; ++first)
        first->~EventRef();
}

// @ 0x0059c460
template CreatureMap::iterator CreatureMap::erase(CreatureMap::iterator)
;

// @ 0x0059c4c0
template <typename Key, typename T> void eastl::map_s0059_c4c0<Key, T>::DoNukeSubtree(node_type* pNode)
{
    while (pNode) {
        DoNukeSubtree((node_type*)pNode->mpNodeRight);
        node_type* const pNodeLeft = (node_type*)pNode->mpNodeLeft;
        DoFreeNode(pNode);
        pNode = pNodeLeft;
    }
}

// @ 0x0059c5f0
SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::~cSPEditorAnimatedCreatureManager_s0059_c4c0()
{
}

// @ 0x0059c640
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::Shutdown()
{
    if (mAnimWorld) {
        for (CreatureMap::iterator it = mAnimatedCreatures.begin(); it != mAnimatedCreatures.end(); ++it) {
            mAnimWorld->RemoveCreature(it->second->mAnimatingCreature);
            it->second->Shutdown();
        }
        mAnimatedCreatures.clear();
        mAnimWorld->Update();
        mAnimWorld.Reset();
    }
    if (mAnimManager) {
        mAnimManager->Shutdown();
        mAnimManager.Reset();
    }
}

// @ 0x0059c6e0
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::RemoveCreature(uint32_t id)
{
    CreatureMap::iterator it = mAnimatedCreatures.find(id);
    if (mAnimWorld && it != mAnimatedCreatures.end()) {
        mAnimWorld->RemoveCreature(it->second->mAnimatingCreature);
        it->second->Shutdown();
        mAnimatedCreatures.erase(it);
    }
}

// @ 0x0059c740
template <typename Key, typename T> T& eastl::map_s0059_c4c0<Key, T>::operator[](const Key& key)
{
    iterator itLower(lower_bound(key));
    if ((itLower == end()) || mCompare(key, itLower->first))
        itLower = insert(itLower, value_type(key, T()));
    return itLower->second;
}

// @ 0x0059c7c0
SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::cSPEditorAnimatedCreatureManager_s0059_c4c0()
: mCurrentID(1)
{
}

// @ 0x0059c830
uint32_t SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::AddCreature(cEditorSkin* skin, cEditorModel* model, bool fromModel, bool skinned)
{
    uint32_t id = 0;
    if (mAnimWorld && skin && model) {
        id = mCurrentID;
        SP::cCreatureBlock block;
        if (fromModel) {
            BuildRuntimeCreature((cRetailSkinPart*)model, &block, skinned, 0);
            SP::BuildCreatureRig(model, skin->m10, model->mFC, model->m100);
            ((RefPtr*)&block.mRig)->AssignRefPtr((RefPtr const*)model->mRig);
            block.mRefs = *(const RefVector*)model->mRefs;
        } else
            BuildRuntimeCreature((cRetailSkinPart*)model, &block, skinned, 0);
        if (skinned)
            ReplaceModelsWithCopies((cModelListObj*)&block);
        if (block.mpData) {
            for (int i = 0; i < 3; i++) {
                SP::cCreatureBlockData* bd = block.mpData;
                bd->mBounds[i] = *skin->GetBound(&cSPVector3_s0059_c4c0(), i);
            }
        }
        SP::cAnimatingCreature_s0059_c4c0* creature = mAnimWorld->CreateCreature(&block, 2, &kZeroVector_15e5b8c, kIdentityQuat, true);
        if (creature) {
            SP::cSPEditorAnimatedCreatureData_s0059_c4c0* data = new ("Editor", 0, 0, 0, 0) SP::cSPEditorAnimatedCreatureData_s0059_c4c0();
            mAnimatedCreatures[id] = data;
            data->Init(creature, mModelWorld);
            creature->mFlags |= 1;
            creature->mState = 2;
            mCurrentID++;
        }
    }
    return id;
}

// @ 0x0059c9c0
uint32_t SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::AddCreature(const void* key)
{
    uint32_t id = 0;
    if (mAnimWorld && key) {
        id = mCurrentID;
        SP::cAnimatingCreature_s0059_c4c0* creature = mAnimWorld->CreateCreature(key, 2, &kZeroVector_15e5b8c, kIdentityQuat, true);
        if (creature) {
            SP::cSPEditorAnimatedCreatureData_s0059_c4c0* data = new ("Editor", 0, 0, 0, 0) SP::cSPEditorAnimatedCreatureData_s0059_c4c0();
            mAnimatedCreatures[id] = data;
            data->Init(creature, mModelWorld);
            creature->mFlags |= 1;
            creature->mState = 2;
            mCurrentID++;
        }
    }
    return id;
}

// @ 0x0059ca70
SP::cAnimatingCreature_s0059_c4c0* SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::GetCreature(uint32_t id)
{
    if (mAnimWorld && mAnimatedCreatures.find(id) != mAnimatedCreatures.end())
        return mAnimatedCreatures[id]->mAnimatingCreature;
    return 0;
}

// @ 0x0059cac0
SP::cSPEditorAnimatedCreatureData_s0059_c4c0* SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::GetCreatureStructure(uint32_t id)
{
    if (mAnimWorld && mAnimatedCreatures.find(id) != mAnimatedCreatures.end())
        return mAnimatedCreatures[id];
    return 0;
}

// @ 0x0059cb10
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::PlayAnimation(uint32_t id, uint32_t animID)
{
    SP::cSPEditorAnimatedCreatureData_s0059_c4c0* data = GetCreatureStructure(id);
    if (mAnimManager && data && data->mAnimatingCreature) {
        data->mAnimatingCreature->PlayAnimation(animID, 0);
        data->SetLastAnimationPlayed(animID);
    }
}

// @ 0x0059cb80
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::AddDelayedEvent(EA::AutoRefCount_s0059_c4c0<cSPEditorAnimatedEventInfo_s0059_c4c0> event)
{
    if (mAnimManager)
        mDelayedAnimatedEvents.push_back(event);
}

// @ 0x0059cbd0
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::SetCreatureIdle(uint32_t id)
{    SP::cAnimatingCreature_s0059_c4c0* __restrict creature = GetCreature(id);
    if (mAnimManager && creature)
        ((cAnimatingCreature_s00a0_27a0*)creature)->Attach(0);
}

// @ 0x0059cc40
bool SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::IsAnimationPlaying(uint32_t id, uint32_t animID)
{
    SP::cAnimatingCreature_s0059_c4c0* creature = GetCreature(id);
    if (creature) {
        int count = 0;
        creature->GetCurrentAnimation(0, 0, &count, 0);
        if (count < 1 && !creature->IsAnimationDone(0)) {
            uint32_t currentID = 0;
            creature->GetCurrentAnimation(&currentID, 0, 0, 0);
            if (currentID != animID)
                return ((cAnimatingCreature_s00a0_27a0*)creature)->QueryA(animID) ? true : false;
            return !((cAnimatingCreature_s00a0_3da0*)creature)->IsBlendingOut(0);
        }
    }
    return false;
}

// @ 0x0059cd20
bool SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::IsPlayingAnimation(uint32_t id)
{    SP::cAnimatingCreature_s0059_c4c0* __restrict creature = GetCreature(id);
    if (creature) {
        int count = 0;
        creature->GetCurrentAnimation(0, 0, &count, 0);
        if (count < 1 && !creature->IsAnimationDone(0))
            return true;
    }
    return false;
}

// @ 0x0059cdb0
bool SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::IsAnimationDone(uint32_t id)
{
    SP::cAnimatingCreature_s0059_c4c0* creature = GetCreature(id);
    if (creature && !creature->IsAnimationDone(0)) {
        SP::cSPEditorAnimatedCreatureData_s0059_c4c0* data = GetCreatureStructure(id);
        if (data)
            return data->IsAnimInterruptible();
    }
    return true;
}

// @ 0x0059ce30
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::SetCreatureVisible(uint32_t id, bool visible)
{
    SP::cAnimatingCreature_s0059_c4c0* creature = GetCreature(id);
    if (creature) {
        if (visible)
            creature->mFlags |= 1;
        else
            creature->mFlags &= ~1;
    }
}

// @ 0x0059cea0
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::SetCreatureTargetAngle(uint32_t id, float angle, bool immediate)
{
    SP::cSPEditorAnimatedCreatureData_s0059_c4c0* data = GetCreatureStructure(id);
    if (data)
        data->SetTargetAngle(angle, immediate);
}

// @ 0x0059cf00
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::SetCreatureTargetPosition(uint32_t id, cSPVector3_s0059_c4c0 pos, bool immediate, bool raw)
{
    SP::cSPEditorAnimatedCreatureData_s0059_c4c0* data = GetCreatureStructure(id);
    if (data)
        data->SetTargetPosition(pos, immediate, raw);
}

// @ 0x0059cf60
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::SetCreaturePreserveHeight(uint32_t id, bool preserve)
{
    SP::cSPEditorAnimatedCreatureData_s0059_c4c0* data = GetCreatureStructure(id);
    if (data)
        ((cSPEditorAnimatedCreatureData_s0059_ac50*)data)->SetPreserveHeight(preserve);
}

// @ 0x0059cfb0
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::SetCreatureLookAtTarget(uint32_t id, const cSPVector3_s0059_c4c0 pos, bool immediate)
{
    SP::cSPEditorAnimatedCreatureData_s0059_c4c0* data = GetCreatureStructure(id);
    if (data)
        data->SetLookAtTarget(pos, immediate);
}

// @ 0x0059d010
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::SetCreatureIsTurning(uint32_t id, bool turning)
{
    SP::cSPEditorAnimatedCreatureData_s0059_c4c0* data = GetCreatureStructure(id);
    if (data)
        data->mIsTurning = turning;
}

// @ 0x0059d060
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::SetCreatureLookAtEnabled(uint32_t id, int enabled)
{
    SP::cSPEditorAnimatedCreatureData_s0059_c4c0* data = GetCreatureStructure(id);
    if (data)
        data->SetLookAtEnabled(enabled);
}

// @ 0x0059d0b0
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::SetCreatureSpeeds(uint32_t id, float movementSpeed, float rotationSpeed)
{
    SP::cSPEditorAnimatedCreatureData_s0059_c4c0* data = GetCreatureStructure(id);
    if (data) {
        data->mMovementSpeed = movementSpeed;
        data->mRotationSpeed = rotationSpeed;
    }
}

// @ 0x0059d110
bool SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::GetCreaturePosition(uint32_t id, cSPVector3_s0059_c4c0& pos)
{
    SP::cAnimatingCreature_s0059_c4c0* creature = GetCreature(id);
    if (creature) {
        pos = creature->mPosition;
        return true;
    }
    return false;
}

// @ 0x0059d180
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::SetCreatureTurnRate(uint32_t id, int rate)
{
    SP::cAnimatingCreature_s0059_c4c0* creature = GetCreature(id);
    if (creature)
        ((cAnimatingCreature_s00a0_4c80*)creature)->SetTurnRate(rate);
}

// @ 0x0059d1e0
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::SetCreatureMoving(uint32_t id, bool moving)
{
    SP::cAnimatingCreature_s0059_c4c0* creature = GetCreature(id);
    if (creature)
        ((cAnimatingCreature_s00a0_3da0*)creature)->SetIsAdult(moving);
}

// @ 0x0059d240
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::ResetCreature(uint32_t id)
{
    SP::cAnimatingCreature_s0059_c4c0* creature = GetCreature(id);
    if (mAnimManager && creature) {
        SetCreatureTargetPosition(id, kZeroVector_15e5b8c, true, true);
        int anim = creature->PlayAnimation(0x4330667, 0);
        if (creature->mpHelper)
            ((QueuedBlender*)creature->mpHelper)->SelectPending(anim);
    }
}

// @ 0x0059d300
bool SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::HandleAnimatedEvent(void* e)
{
    SP::cSPEditorAnimatedCreatureManager_s0059_c4c0* self =
        (SP::cSPEditorAnimatedCreatureManager_s0059_c4c0*)this;
    SP::CreatureData* cr = (SP::CreatureData*)self->GetCreatureStructure(*(unsigned int*)((char*)e + 0x0c));
    if (*(void**)((char*)this + 0x3c) != 0 && cr != 0 && cr->mpModelObj != 0) {
        struct Pair { unsigned int a; unsigned int b; };
        float speed = SP::kFOne;
        SP::AnimResultOut res;
        *(Pair*)&res = Pair();
        res.mFlag = true;

        int event = *(int*)((char*)e + 0x18);
        bool bForced;
        if ((uintptr_t)e & 0x100) bForced = false;
        else if ((uintptr_t)e & 0x200) bForced = false;
        else if ((uintptr_t)e & 0x400) bForced = false;
        else bForced = false;
        switch (event) {
        case 0x0eef6cd0: case 0xb3a731ca: case 0x89d6008b: case 0x8b2f58fe:
        case 0xc1339ba9: case 0xc4b6e6e0: case 0xd0c86c9a: case 0xe646113d:
        case 0xe7782027: case 0xf10ff9fd: case 0xf77c2e23: case 0x06035c10:
        case 0x4f21fc3b: case 0x2949954d: case 0x22b31636: case 0x167d2885:
        case 0x43773b7b: case 0x6820bfd9: case 0x5c4d694c: case 0x622c20c4:
        case 0x70842ef6: case 0x7f034f46:
            speed = SP::kFSlow;
            // fall through: these events also force the animation
        case 0xe12a2ae7: case 0xbd989484: case 0xbac2d74f: case 0xed65cbf6:
        case 0xe5025cd9: case 0x1d9547b2: case 0x248dca26: case 0x3088ceca:
        case 0x3bd9a6f8: case 0x6581b78e: case 0x6df196fd:
            bForced = true;
            break;
        default:
            break;
        }

        if (cr->HasAnyAnimation() || bForced ||
            !self->IsPlayingAnimation(*(unsigned int*)((char*)e + 0x0c))) {
            SP::cSPEditorAnimationManager_s0059_d300* mgr =
                *(SP::cSPEditorAnimationManager_s0059_d300**)((char*)this + 0x3c);
            bool got = mgr->GetAnimation((SP::AnimRequest*)e, (SP::AnimResult*)&res, (SP::AnimContext*)cr);

            bool force =
                (*(unsigned int*)((char*)e + 0x18) == 0x04878ee8) &&
                (*(unsigned int*)((char*)e + 0x28) != 0xffffffff);

            if (got || force) {
                unsigned int animID = got ? res.mID : *(unsigned int*)((char*)e + 0x28);
                bool bPlay = got ? res.mFlag : true;

                cr->SetLastAnimationPlayed(animID);
                ((CreatureData_s0059_aca0*)cr)->SetPlayState(bPlay);

                *(int*)((char*)cr->mpModelObj + 0x170) = (int)res.mFourCC;

                void* h = cr->mpModelObj->v2(animID, 0);
                cr->mpModelObj->v3(h, 1);
                cr->mpModelObj->v6(h);
                cr->mpModelObj->vE(h, speed);
                if (*(unsigned char*)((char*)e + 0x24) != 0) {
                    cr->mpModelObj->v8(h, 1);
                    cr->mpModelObj->v9(h, SP::kFNegOne_);
                }
                if (h != 0) return true;
                return false;
            }
        }
    }
    return false;
}

// @ 0x0059d610
void SP::cSPEditorAnimatedCreatureManager_s0059_c4c0::Update(unsigned int msec)
{
    // Two independent msec->seconds conversions (float and double) as emitted.
    float lim = SP::kFMaxDelta;
    float step = (float)msec * SP::kFMilli;
    float e = (float)((double)msec * SP::kDMilli);
    float elapsed = *((e > SP::kFMaxDelta) ? &lim : &e);

    if (*(void**)((char*)this + 0x38) == 0) return;

    // --- Phase 1: advance each creature timer; fire + erase when it expires.
    typedef EA::AutoRefCount<SP::CreatureData> Ref;
    Ref** pEnd = (Ref**)((char*)this + 0x28);
    Ref* it  = *(Ref**)((char*)this + 0x24);
    while (it != *pEnd) {
        (*it)->mTimer -= step;
        if ((*it)->mTimer <= 0.0f) {
            (*it)->mTimer = 0.0f;
            HandleAnimatedEvent(*it);
            if (it + 1 < *pEnd) SP::FUN_0062ffd0(it + 1, *pEnd, it);
            *pEnd = *pEnd - 1;
            SP::CreatureData* last = (*pEnd)->get();
            if (last != 0) {
                (*(int(__thiscall**)(void*))((*(char**)last) + 0x08))(last);
            }
        } else {
            ++it;
        }
    }

    typedef SP::RBNode* (*IncFn)(void*);
    // --- Phase 2: step each live creature's inner animation.
    for (SP::RBNode* n = *(SP::RBNode**)((char*)this + 0x10);
         n != (SP::RBNode*)((char*)this + 0x0c);
         n = ((IncFn)&RBTreeIncrement)(n)) {
        SP::CreatureData* c = *(SP::CreatureData**)((char*)n + 0x14);
        if (c != 0) {
            if (c->mpModelObj != 0) *(int*)((char*)c->mpModelObj + 0x54) = 2;
            (*(SP::CreatureData**)((char*)n + 0x14))->Update(msec);
        }
    }

    // --- Phase 3: push the time step into the animation manager.
    {
        void* mgr = *(void**)((char*)this + 0x38);
        (*(void(__thiscall**)(void*, float, int))((*(char**)mgr) + 0x24))(mgr, elapsed, 0);
    }

    // --- Phase 4: recompute each creature's yaw from its transform.
    for (SP::RBNode* n = *(SP::RBNode**)((char*)this + 0x10);
         n != (SP::RBNode*)((char*)this + 0x0c);
         n = ((IncFn)&RBTreeIncrement)(n)) {
        SP::CreatureData* c = *(SP::CreatureData**)((char*)n + 0x14);
        if (c == 0) continue;
        if (c->mpModelObj == 0) continue;
        char* x = (char*)c->mpModelObj;

        char* dst = (char*)c;
        *(unsigned int*)(dst + 0x38) = *(unsigned int*)(x + 0x04);
        *(unsigned int*)(dst + 0x3c) = *(unsigned int*)(x + 0x08);
        *(unsigned int*)(dst + 0x40) = *(unsigned int*)(x + 0x0c);

        float m3[9];
        SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)m3, *(const Quaternion*)(x + 0x10));
        float yaw = *(float*)(dst + 0x48);
        float ang = (float)atan2((double)m3[1], (double)m3[0]);
        *(float*)(dst + 0x48) = WrapAngleToPi(ang - WrapAngleToPi(yaw)) + yaw;
    }
}
