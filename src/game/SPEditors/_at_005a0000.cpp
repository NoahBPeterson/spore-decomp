// src/game/SPEditors/_at_005a0000.cpp -- migrated from slice(s) s005a8d20, s005a7d00, s005a6e60, s005a5ec0, s005a1920 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_005a0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"
#include "SP/cLocalInputState.h"

// unnamed retail callees and globals (address in the comment)
extern "C" double __cdecl fabs(double);

static const float kHalf_1471064 = 0.5f;
static const float k0_1_1488874 = 0.1f;
extern float kDiv_150f2c4;
extern float k0_52_13f69b0;
extern float k0_1_150f2c8;
extern char vtbl_5a2300_a;
extern "C" char vtbl_cEditorResource;
#include <math.h>
#include "EA/UTFWin/IWindow.h"
#include "SP/cPropertyList.h"
#include "cSPColorRGB.h"
#include "cSPColorRGBA.h"
#include "SP/cSPColorSwatch.h"
#include "SP/cSPEditorColorPicker.h"
#include <string.h>
#include <xmmintrin.h>
#include "SP/cPropertyManager.h"
#include "SP/cSPEditorComplexityMeter.h"
#include "SP/cSPEditorEconomy.h"
#include "cSPUILayout.h"
#include "cSPVerbIconRollover.h"
#include "SP/cString.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "cSPBoundingBox.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorHandle.h"
#include "SP/cSPEditorHandleSpine.h"
#include "SP/cSPEditorLimbJoint.h"
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include "SP/cSPEditorTuning.h"
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cSPEditorBlockSpine.h"
extern float const kOne;
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Transform;
struct BoundingBox {  // defined in SPGonzago/SPGonzagoPhysics.cpp
    void TransformBy(Transform const&);  // 0x00409dd0
};
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using SP::cLocalInputState;
class cSPEditorHandle { public: void Shutdown(); };  // 0x0047e2c0
struct cSPEditorBlock_s004a_7c30;
void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_7c30* block, unsigned int a, unsigned char b);  // 0x004a7f30
extern float kMul_13f6a24;
#pragma intrinsic(fabs)

// ---- items of slice s005a1920 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
inline float Abs(float x) { float r = (float)fabs(x); return r; }
struct Cam {
    char  pad0[0x14];
    float m14;          // +0x14
    char  pad18[0x2c - 0x18];
    char  m2c;          // +0x2c
    char  pad2d[0x30 - 0x2d];
    float m30;          // +0x30
    char  pad34[0x38 - 0x34];
    float m38;          // +0x38
    float m3c;          // +0x3c
    float m40;          // +0x40
    float m44, m48, m4c, m50, m54;   // +0x44..0x58
    float m58;          // +0x58
    float m5c;          // +0x5c
    char  pad60[0x74 - 0x60];
    Vector3  m74;          // +0x74
    Vector3  m80;          // +0x80
    float m8c;          // +0x8c
    char  pad90[0x9c - 0x90];
    char  m9c;          // +0x9c
    char  pad9d[0xa0 - 0x9d];
    cLocalInputState mInput;   // +0xa0

    void SetSomething(Vector3 v, bool immediate);                       // 0x005a2010
    bool OnKeyDown(int key, int x);                                  // 0x005a2080
    bool OnKeyUp(int key, int x);                                    // 0x005a2120
    bool OnMouseUp(int a, float x, float y, int b);                  // 0x005a21c0
    void ZoomBy(float factor);                                       // 0x005a2200
    void AddAngle(float d);                                          // 0x005a2240
    void ComputeView(float* a, float* b, float* c, float* out);      // 0x005a2260
    void UpdatePitch();                                              // 0x005a22d0
    void ClearVtables();                                             // 0x005a2300
    bool OnMouseWheel(int a, float b, float x, int y);               // 0x005a2580
};

extern float kDiv_150f2c4;
extern float k0_52_13f69b0;
extern float k0_1_150f2c8;
extern char vtbl_5a2300_a;
// ---- items of slice s005a1920 end

// ---- items of slice s005a5ec0 begin
#pragma intrinsic(sqrt)
// ---- items of slice s005a5ec0 end

// ---- items of slice s005a6e60 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cBadnessBase1 { public: virtual ~cBadnessBase1() {} virtual int v0() = 0; };
}
namespace SP {
class cBadnessBase2 {
public:
    cBadnessBase2() : m80(0) {}
    virtual ~cBadnessBase2() {}
    virtual int v0() = 0;
    int m80;
};
}
namespace SP {
class cSPEditorGeneralBadnessCalculator : public cBadnessBase1, public cBadnessBase2 {
public:
    float mDistanceFromOriginalPosition;            // +0x0c
    float mChangeInUpperLimb;                       // +0x10
    float mChangeInLowerLimb;                       // +0x14
    float mArmAngleChange;                          // +0x18
    float mUpperLimbLength;                         // +0x1c
    float mDistanceFromCameraPlane;                 // +0x20
    float mChangeInDistanceFromParallelPlane;       // +0x24
    float mArmAngle;                                // +0x28
    float mChangeInDistanceFromSymmetryPlane;       // +0x2c
    float mPlaneOfSymmetryAlignment;                // +0x30
    float mLowerLimbLength;                         // +0x34
    float mInvalidLength;                           // +0x38
    float mCameraAngle;                             // +0x3c
    bool  mSnapToCardinalOrientations;              // +0x40
    char  pad41[0x37];                              // +0x41.. (keeps the retail size)

    cSPEditorGeneralBadnessCalculator();
    ~cSPEditorGeneralBadnessCalculator();

    void SetTuningValues(void* group);              // va 005a7930
};
}
// ---- items of slice s005a6e60 end

// ---- items of slice s005a7d00 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define sqrtf(x) ((float)sqrt((double)(x)))
#define fabsf(x) ((float)fabs((double)(x)))
#define PV(n) virtual void pv##n();
namespace EA {
template <typename T>
class RefCountVTemplate_s005a_7d00 {
public:
    RefCountVTemplate_s005a_7d00() : mnRefCount(0) {}
    virtual ~RefCountVTemplate_s005a_7d00() {}
    virtual int AddRef() { return ++mnRefCount; }
    virtual int Release() { int n = (*(volatile int*)&mnRefCount += -1); if (n == 0) { mnRefCount = 1; delete this; return 0; } return mnRefCount; }
    T mnRefCount;
};
}
namespace EA {
namespace COM {
 class IUnknown32_s005a_7d00 {
     public: virtual int AddRef() = 0;
     virtual int Release() = 0;
 };
}
}
struct S36 { int v[9]; };
class cCopy9 {
public:
    S36 m;
    cCopy9* Assign(const S36& s);
};
namespace SP { cSPEditorTuning* EditorTuning(); } // 0x00401070
class cHandleish {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4)
    virtual void v5();                 // +0x14
    PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
    virtual void v12(int, int);        // +0x30
    char  pad0[0xc];
    void* m10;    // +0x10
    void* m14;    // +0x14
    void* m18;    // +0x18
    void SetState(int state);   // 0x005a8a60
    void SetEnabled(bool enabled);  // 0x005a8a80
};
namespace SP {
struct cSPVector3 { float x, y, z; cSPVector3() {} cSPVector3(float a, float b, float c) : x(a), y(b), z(c) {} cSPVector3(const cSPVector3& c) : x(c.x), y(c.y), z(c.z) {} };
}
namespace SP {
struct cSPMatrix3 {
    float m[9];
    cSPMatrix3() {}
    void Assign(const cSPMatrix3& o) {
        ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&o));
    }
};
}
namespace SP {
cSPVector3 gSpineOffset;   // 0x015e7e34
}
namespace SP {
cSPMatrix3 gSpineOrient;   // 0x015e7f64
}
namespace SP {
struct cSPBBTransform {
    unsigned short flags;
    unsigned short count;
    cSPVector3 offset;
    float scale;
    cSPMatrix3 rot;
    cSPBBTransform() : flags(0), count(0), scale(1.0f) { rot.Assign(gSpineOrient); }
};
}
namespace SP {
struct cSPBoundingBox {
    float v[6];
    cSPBoundingBox(const cSPBoundingBox& o) { for (int i = 0; i < 6; ++i) v[i] = o.v[i]; }
};
}
namespace SP {
struct cMWModel_s005a_7d00 { private: public: char pad[0x44]; unsigned mGroups[2]; };
}
namespace SP {
class cSPEditorBlock_s005a_7d00 {
public:
    char pad0[0x10];
    unsigned mId;               // +0x10
    char pad1[4];
    class cBoundsProvider* mProvider;  // +0x18
    char pad2[0x48 - 0x1c];
    cSPVector3 mPos;            // +0x48
    char pad3[0x60 - 0x54];
    cSPMatrix3 mRot;            // +0x60
};
}
namespace SP {
class cBoundsProvider {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
    virtual float* GetBounds(unsigned id);  // +0x60
};
}
namespace SP {
class cSPEditorHandle_s005a_7d00 : public EA::COM::IUnknown32_s005a_7d00, public EA::RefCountVTemplate_s005a_7d00<int> {
public:
    cSPEditorHandle_s005a_7d00();
    virtual ~cSPEditorHandle_s005a_7d00();
    __forceinline void Shutdown() { ((::cSPEditorHandle*)this)->Shutdown(); }
    void Init(void* p, int a, int b, int c);  // 0x0047db30
    char pad[0x10 - 0xc];
    cSPEditorBlock_s005a_7d00* mBlock;     // +0x10
    cMWModel_s005a_7d00* mModel;           // +0x14
    cMWModel_s005a_7d00* mOverdrawModel;   // +0x18
    char pad2[0x50 - 0x1c];
};
}
namespace SP {
class cSPEditorHandleSpine_s005a_7d00 : public cSPEditorHandle_s005a_7d00 {
public:
    cSPVector3 mOffset;   // +0x50
    cSPMatrix3 mOrient;   // +0x5c
    cSPEditorHandleSpine_s005a_7d00();
// @ 0x005a8930
    virtual ~cSPEditorHandleSpine_s005a_7d00() { Shutdown(); }
    void Init(void* param, const cSPVector3* offset, const cSPMatrix3* orient);  // 0x005a8970
    cSPVector3* GetAttachPoint(cSPVector3* out);  // 0x005a8b20
};
}
namespace SP {
class cSPEditorBlock2 { public: char pad[0xdc8]; unsigned mFlags; float GetMaxLimbLength(); float GetMinLimbLength(); };  // 0x0043a500 / 0x0043a460
}
namespace SP {
class cSPEditorLimbJoint_s005a_7d00 {
public:
    cSPEditorBlock2* mJointBlock;  // +0
    char pad[0x34 - 4];
    cSPVector3 mOriginalPosition;  // +0x34
    void GetUpperDirection(cSPVector3* out, int n);  // 0x00487e90
    void GetLowerDirection(cSPVector3* out, int n);  // 0x004878e0
    cSPEditorLimbJoint_s005a_7d00* GetOtherJoint();             // 0x00485900
};
}
namespace SP {
cSPVector3 gGeneralAxis;          // 0x015e7abc
}
namespace SP {
extern float gAxisZero;                  // 0x01485378
}
namespace SP {
inline bool BitSet(unsigned v, int n) { return ((v >> n) & 1) != 0; }
}
namespace SP {
class cISPEditorBadnessCalculator {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4)
    virtual unsigned GetMode() = 0;  // +0x14
    virtual void pv6() = 0;
    virtual void CalculateValues(cSPEditorLimbJoint_s005a_7d00* j, cSPVector3 a, cSPVector3 b, cSPVector3 c) = 0;  // +0x1c
    virtual void SetMode(unsigned m) = 0;  // +0x20
    virtual float CalculateBadness(cSPEditorLimbJoint_s005a_7d00* j, cSPVector3 a, cSPVector3 b, cSPVector3 c) = 0;  // +0x24
};
}
namespace SP {
class cSPEditorGeneralBadnessCalculator_s005a_7d00 : public cISPEditorBadnessCalculator, public EA::RefCountVTemplate_s005a_7d00<int> {
public:
    float mDistanceFromOriginalPositionTuning;  // +0xc
    float mChangeInUpperLimbTuning;  // +0x10
    float mChangeInLowerLimbTuning;  // +0x14
    float mUpperLimbLengthTuning;  // +0x18
    float mLowerLimbLengthTuning;  // +0x1c
    float mDistanceFromCameraPlaneTuning;  // +0x20
    float mChangeInDistanceFromParallelPlaneTuning;  // +0x24
    float mArmAngleTuning;  // +0x28
    float mChangeInDistanceFromSymmetryPlaneTuning;  // +0x2c
    float mPlaneOfSymmetryAlignmentTuning;  // +0x30
    float mInvalidLengthTuning;  // +0x34
    float mCameraAngleTuning;  // +0x38
    float mArmAngleChangeTuning;  // +0x3c
    bool mSnapToCardinalOrientations;  // +0x40
    float mDistanceFromOriginalPosition;  // +0x44
    float mUpperLimbLength;  // +0x48
    float mLowerLimbLength;  // +0x4c
    float mChangeInUpperLimb;  // +0x50
    float mChangeInLowerLimb;  // +0x54
    float mDistanceFromCameraPlane;  // +0x58
    float mChangeInDistanceFromParallelPlane;  // +0x5c
    float mArmAngle;  // +0x60
    float mChangeInDistanceFromSymmetryPlane;  // +0x64
    float mPlaneOfSymmetryAlignment;  // +0x68
    float mInvalidLength;  // +0x6c
    float mCameraAngle;  // +0x70
    float mArmAngleChange;  // +0x74
    virtual void CalculateValues(cSPEditorLimbJoint_s005a_7d00* j, cSPVector3 a, cSPVector3 b, cSPVector3 c);  // 0x005a7d00
    virtual float CalculateBadness(cSPEditorLimbJoint_s005a_7d00* j, cSPVector3 a, cSPVector3 b, cSPVector3 c);  // 0x005a83d0
};
}
// ---- items of slice s005a7d00 end

// ---- items of slice s005a8d20 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchange)
struct Matrix3 {
    float m[9];
};
Matrix3 operator*(const Matrix3& a, const Matrix3& b);   // 0x0041DE20
struct Transform {
    uint16_t mnFlags;            // +0x0
    uint16_t mnTransformCount;   // +0x2
    RwVector3  mOffset;            // +0x4
    float    mfScale;            // +0x10
    Matrix3  mRotation;          // +0x14
    void SetOffset(const RwVector3& offset)
    {
        mOffset = offset;
        mnFlags |= 4;
        mnTransformCount++;
    }
    void SetRotation(const Matrix3& rotation)
    {
        mnFlags |= 2;
        mnTransformCount++;
        mRotation = rotation;
    }
};
namespace SP {
struct cSPModelObject {
    char      pad_0[8];
    Transform mTransform;   // +0x8
};
}
namespace SP {
class cSPEditorRigblockModel {
public:
virtual void Unk0();
virtual void Unk1();
virtual void Unk2();
virtual void Unk3();
virtual void Unk4();
virtual void Unk5();
virtual void Unk6();
virtual void Unk7();
    virtual void Unk8();
    virtual RwVector3 GetPosition();   // slot 9
    void UpdateModelTransforms();

    char pad_4[0x10 - 0x4];
    cSPEditorRigblockModel* mpParent;   // +0x10
    cSPModelObject*         mpModel;    // +0x14
    cSPModelObject*         mpModelLOD; // +0x18
    char pad_1c[0x5c - 0x1c];
    Quaternion              mOrientation;   // +0x5c
    char pad_6c[0x60 + 0x5c - 0x6c];
};
}
// ---- items of slice s005a8d20 end

// ---- support for the remaining functions of slice s005a8d20 (same stand-ins as SPBake/_at_005a0000.cpp) ----
extern "C" long __cdecl _InterlockedExchange(long volatile* target, long value);
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete[](void* p);  // 0x00f47380
namespace EA {
template <typename T>
class AutoRefCount_s005a_8d20 {
public:
    T* mpObject;
    AutoRefCount_s005a_8d20() : mpObject(0) {}
    AutoRefCount_s005a_8d20(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s005a_8d20(const AutoRefCount_s005a_8d20& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s005a_8d20() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s005a_8d20& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T** AsPPTypeParam()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
namespace eastl {
class allocator_s005a_8d20 { public:};
struct sp_vector_allocator_s005a_8d20 {
    uint32_t mData[2];
    sp_vector_allocator_s005a_8d20() {}
    void deallocate(void* p, size_t)
    {
        if (((uint32_t*)p)[-1])
            operator delete[](p);
    }
};
struct true_type {};
struct false_type { false_type() {} };
template <typename T>
struct copy_result {
    T* mpResult;
    copy_result() {}
};
template <typename T, typename Tag>
copy_result<T> uninitialized_copy_impl(const T* first, const T* last, T* dest, Tag);   // 0x004E8EE0 (AutoRefCount instance)
template <typename T>
inline T* uninitialized_copy_ptr(const T* first, const T* last, T* result)
{
    const copy_result<T> r = uninitialized_copy_impl(first, last, result, false_type());
    return r.mpResult;
}
template <typename T>
struct VectorBase_s005a_8d20 {
    T*                  mpBegin;      // +0x0
    T*                  mpEnd;        // +0x4
    T*                  mpCapacity;   // +0x8
    sp_vector_allocator_s005a_8d20 mAllocator;   // +0xc
    VectorBase_s005a_8d20() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    VectorBase_s005a_8d20(size_t n, const sp_vector_allocator_s005a_8d20& allocator_s005a_8d20);   // 0x0066AEC0 (folded)
    ~VectorBase_s005a_8d20()
    {
        if (mpBegin)
            mAllocator.deallocate(mpBegin, (char*)mpCapacity - (char*)mpBegin);
    }
};
template <typename T>
class vector_s005a_8d20 : public VectorBase_s005a_8d20<T> {
public:
    vector_s005a_8d20() {}
    vector_s005a_8d20(const vector_s005a_8d20& x) : VectorBase_s005a_8d20<T>((size_t)(x.mpEnd - x.mpBegin), x.mAllocator)
    {
        this->mpEnd = uninitialized_copy_ptr(x.mpBegin, x.mpEnd, this->mpBegin);
    }
    ~vector_s005a_8d20() { DoDestroyValues(this->mpBegin, this->mpEnd); }
    void DoDestroyValues(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    T* begin() { return this->mpBegin; }
    T* end() { return this->mpEnd; }
    T* DoInsertValue(T* position, const T& value);   // 0x004B6000 (AutoRefCount<cPropertyList> instance)
    void push_back(const T& value)
    {
        if (this->mpEnd < this->mpCapacity)
            ::new (this->mpEnd++) T(value);
        else
            DoInsertValue(this->mpEnd, value);
    }
};
template <typename T1, typename T2>
struct pair_s005a_8d20 {
    T1 first;
    T2 second;
    __forceinline pair_s005a_8d20(const T1& a, const T2& b) : first(a), second(b) {}
};
struct rbtree_node_base_s005a_8d20 {
    rbtree_node_base_s005a_8d20* mpNodeRight;
    rbtree_node_base_s005a_8d20* mpNodeLeft;
    rbtree_node_base_s005a_8d20* mpNodeParent;
    char              mColor;
};
template <typename T>
struct rbtree_node_s005a_8d20 : public rbtree_node_base_s005a_8d20 {
    T mValue;   // +0x10
};
template <typename T>
struct rbtree_iterator_s005a_8d20 {
    typedef rbtree_node_s005a_8d20<T> node_type;
    node_type* mpNode;
    rbtree_iterator_s005a_8d20() : mpNode(0) {}
    explicit rbtree_iterator_s005a_8d20(const node_type* pNode) : mpNode((node_type*)pNode) {}
    rbtree_iterator_s005a_8d20(const rbtree_iterator_s005a_8d20& x) : mpNode(x.mpNode) {}
    T* operator->() const { return &mpNode->mValue; }
    bool operator==(const rbtree_iterator_s005a_8d20& x) const { return mpNode == x.mpNode; }
    bool operator!=(const rbtree_iterator_s005a_8d20& x) const { return mpNode != x.mpNode; }
};
template <typename T>
struct less_s005a_8d20 { bool operator()(const T& a, const T& b) const { return a < b; } };
template <typename Key, typename T>
class map_s005a_8d20 {
public:
    typedef pair_s005a_8d20<const Key, T>          value_type;
    typedef rbtree_node_s005a_8d20<value_type>     node_type;
    typedef rbtree_iterator_s005a_8d20<value_type> iterator;

    less_s005a_8d20<Key>        mCompare;
    rbtree_node_base_s005a_8d20 mAnchor;
    uint32_t         mnSize;
    allocator_s005a_8d20        mAllocator;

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
    iterator find(const Key& key);                                                   // 0x00E5C780 (folded)
    iterator DoInsertValue(iterator position, const value_type& value, true_type);  // 0x005A9820
    iterator insert(iterator position, const value_type& value)
    {
        return DoInsertValue(position, value, true_type());
    }
    iterator lower_bound(const Key& key)
    {
        node_type*        pCurrent  = (node_type*)mAnchor.mpNodeParent;
        rbtree_node_base_s005a_8d20* pRangeEnd = &mAnchor;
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
template <size_t N>
class bitset_s005a_8ea0 { public:
    uint32_t mWord[N / 32];
    bitset_s005a_8ea0() { reset(); }
    void reset() { for (size_t i = 0; i < N / 32; i++) mWord[i] = 0; }
    bool any() const
    {
        for (size_t i = 0; i < N / 32; i++) {
            if (mWord[i])
                return true;
        }
        return false;
    }
    bool none() const { return !any(); }
};
}
namespace SP {
class cPropertyList_s005a_8d20 {
public:
    virtual int AddRef();
    virtual int Release();
};
}
typedef eastl::vector_s005a_8d20<EA::AutoRefCount_s005a_8d20<SP::cPropertyList_s005a_8d20> > PropertyListVector_s005a_8d20;
typedef eastl::map_s005a_8d20<uint32_t, PropertyListVector_s005a_8d20> EditorPropListMap_s005a_8d20;
extern EditorPropListMap_s005a_8d20 sEditorPropLists;   // 0x0151102C
template class eastl::map_s005a_8d20<uint32_t, PropertyListVector_s005a_8d20>;
// ---- end of slice s005a8d20 support ----

// @ 0x005a2010
void Cam::SetSomething(Vector3 v, bool immediate)
{
    m80 = v;
    if (immediate)
        m74 = v;
}

// @ 0x005a2080
bool Cam::OnKeyDown(int key, int x)
{
    switch (key) {
    case 0x6b: case 0x6d: case 0xbb: case 0xbc: case 0xbd: case 0xbe:
        mInput.OnKeyDown(key, x);
        return true;
    default:
        return false;
    }
}

// @ 0x005a2120
bool Cam::OnKeyUp(int key, int x)
{
    switch (key) {
    case 0x6b: case 0x6d: case 0xbb: case 0xbc: case 0xbd: case 0xbe:
        mInput.OnKeyUp(key, x);
        return true;
    default:
        return false;
    }
}

// @ 0x005a21c0
bool Cam::OnMouseUp(int a, float x, float y, int b)
{
    mInput.OnMouseUp(a, x, y, b);
    m2c = 0;
    return true;
}

// @ 0x005a2200
void Cam::ZoomBy(float factor)
{
    float f = (factor + 1.0f) * m38;
    m38 = f;
    float t = m5c;
    if (f > t)
        m38 = t;
    else {
        t = m58;
        if (t > f)
            m38 = t;
    }
    m9c = 1;
}

// @ 0x005a2240
void Cam::AddAngle(float d)
{
    m30 = k0_1_150f2c8 * d + m30;
}

// @ 0x005a2260
void Cam::ComputeView(float* a, float* b, float* c, float* out)
{
    float angle = m4c;
    float scale = 0.52f / m8c;
    *a = m44;
    *b = m48;
    *c = m4c;
    out[0] = -((m50 * scale) * angle);
    out[1] = -angle;
    out[2] = (m54 * scale) * angle;
}

// @ 0x005a22d0
void Cam::UpdatePitch()
{
    m54 = (k0_1_1488874 - (Abs(m48) / kDiv_150f2c4) * kHalf_1471064) * m8c + m40;
}

// @ 0x005a2300
void Cam::ClearVtables()
{
    *(void**)((char*)this + 4) = &vtbl_5a2300_a;
    *(void**)this = &vtbl_cEditorResource;
}

// @ 0x005a2580
bool Cam::OnMouseWheel(int a, float b, float x, int y)
{
    mInput.OnMouseWheel(a, b, x, y);
    float f = (((float)a * m14) * kMul_13f6a24 + kOne) * m38;
    float t = m5c;
    m38 = f;
    if (f > t)
        m38 = t;
    else {
        t = m58;
        if (t > f)
            m38 = t;
    }
    m9c = 1;
    return false;
}

// @ 0x005a6e00 ?SseClamp01@@YAMM@Z
// Out-of-line emission of the vetted SseClamp01 helper (sse_helpers.h).
float (*Keep_SseClamp01)(float) = &SseClamp01;

// @ 0x005a7900
namespace SP {
cSPEditorGeneralBadnessCalculator::cSPEditorGeneralBadnessCalculator()
{}
}  // namespace SP

// @ 0x005a83d0
float SP::cSPEditorGeneralBadnessCalculator_s005a_7d00::CalculateBadness(cSPEditorLimbJoint_s005a_7d00* j, cSPVector3 a, cSPVector3 b, cSPVector3 c)
{
    if (j) {
        CalculateValues(j, a, b, c);
        float s = mArmAngleChange * mArmAngleChangeTuning + mCameraAngle * mCameraAngleTuning + mInvalidLength * mInvalidLengthTuning
            + mPlaneOfSymmetryAlignment * mPlaneOfSymmetryAlignmentTuning + mChangeInDistanceFromSymmetryPlane * mChangeInDistanceFromSymmetryPlaneTuning
            + mArmAngle * mArmAngleTuning + mChangeInDistanceFromParallelPlane * mChangeInDistanceFromParallelPlaneTuning
            + mDistanceFromCameraPlane * mDistanceFromCameraPlaneTuning + mChangeInLowerLimb * mChangeInLowerLimbTuning
            + mChangeInUpperLimb * mChangeInUpperLimbTuning + mDistanceFromOriginalPosition * mDistanceFromOriginalPositionTuning;
        if (BitSet(j->mJointBlock->mFlags, 15)) {
            float len = sqrtf(c.x * c.x + c.y * c.y); float inv = 1.0f / len;
            struct S { static cSPVector3 Scale(float k, float x, float y, float z) { return cSPVector3(k * x, k * y, k * z); } };
            cSPVector3 n = S::Scale(inv, c.x, c.y, gAxisZero);
            float t = fabsf(-a.x) * 10.0f;
            struct D { static float Dot(const cSPVector3& u, const cSPVector3& v) { return u.z * v.z + u.x * v.x + u.y * v.y; } };
            float dot = fabsf(D::Dot(n, gGeneralAxis));
            return (s - t) * dot + t;
        }
        return s;
    }
    return 100000.0f;}

// @ 0x005a88a0
cCopy9* cCopy9::Assign(const S36& s)
{
    m = s;
    return this;
}

inline const EA::ResourceMan::Key& SP::cSPEditorTuning::GetSpineHandleTuningKey()
{
    return mSpineHandleTuningKey;
}
// @ 0x005a8900
EA::ResourceMan::Key SP::cSPEditorHandle::GetPropListKey()
{
    return SP::EditorTuning()->GetSpineHandleTuningKey();
}

// @ 0x005a8a60
void cHandleish::SetState(int state)
{
    if (m14 && m18) {
        m10 = (void*)state;
        v5();
    }
}

// @ 0x005a8a80
void cHandleish::SetEnabled(bool enabled)
{
    if (m14 && m18 && enabled != (*(unsigned char*)((char*)m14 + 4) & 1)) {
        if (enabled) {
            v5();
            v12(3, 1);
        } else {
            v12(1, 1);
        }
    }
}

// @ 0x005a8ad0
SP::cSPEditorHandleSpine_s005a_7d00::cSPEditorHandleSpine_s005a_7d00()
: mOffset(SP::gSpineOffset) {
    mOrient.Assign(SP::gSpineOrient);
}

// @ 0x005a8b20
SP::cSPVector3* SP::cSPEditorHandleSpine_s005a_7d00::GetAttachPoint(cSPVector3* out)
{
    if (mModel && mBlock) {
        unsigned id = mBlock->mId;
        float* bp = mBlock->mProvider->GetBounds(id);
        cSPBoundingBox bb(*(cSPBoundingBox*)bp);
        cSPBBTransform t;
        const cSPVector3* __restrict src = &mBlock->mPos;
        cSPVector3* __restrict dst = &t.offset;
        *dst = *src;
        t.flags |= 4;
        t.count += 1;
        t.rot = mBlock->mRot;
        t.count += 1;
        t.flags |= 2;
        ((::BoundingBox*)&bb)->TransformBy((*(Transform const*)&(t)));
        const float* M = mBlock->mRot.m;
        cSPVector3 r(
            M[0] * mOffset.x + M[3] * mOffset.y + M[6] * mOffset.z,
            M[1] * mOffset.x + M[4] * mOffset.y + M[7] * mOffset.z,
            M[2] * mOffset.x + M[5] * mOffset.y + M[8] * mOffset.z);
        cSPVector3 s(bb.v[0] + bb.v[3], bb.v[1] + bb.v[4], bb.v[2] + bb.v[5]);
        cSPVector3 c(s.x * 0.5f, s.y * 0.5f, s.z * 0.5f);
        out->x = r.x + c.x;
        out->y = r.y + c.y;
        out->z = r.z + c.z;
        return out;
    }
    cSPVector3* __restrict p = out;
    p->x = gSpineOffset.x;
    p->y = gSpineOffset.y;
    p->z = gSpineOffset.z;
    return p;
}

// @ 0x005a8d20
void SP::cSPEditorRigblockModel::UpdateModelTransforms()
{
    if (mpModel && mpModelLOD) {
        RwVector3 position = GetPosition();
        mpModel->mTransform.SetOffset(position);
        mpModelLOD->mTransform.SetOffset(position);
        Matrix3 rotation;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&rotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(mOrientation)));
        if (mpParent)
            rotation = rotation * *(Matrix3*)((char*)mpParent + 0x60);
        mpModel->mTransform.SetRotation(rotation);
        mpModelLOD->mTransform.SetRotation(rotation);
    }
}

// @ 0x005a8ea0
template bool eastl::bitset_s005a_8ea0<128>::none() const;

namespace EA {
template <typename T>
class RefCountTemplate_s005a9bc0 {
public:
    RefCountTemplate_s005a9bc0() : mnRefCount(0) {}
    virtual ~RefCountTemplate_s005a9bc0() {}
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
    T mnRefCount;
};
}
class cEditorBlockBase_s005a9bc0 { public: virtual void Unk0(); };
class cEditorBlock_s005a9bc0 : public cEditorBlockBase_s005a9bc0, public EA::RefCountTemplate_s005a9bc0<int> {
public:
    bool IsLocked();   // 0x004ADC40
};
struct cEditorModelBase_s005a9bc0;
typedef eastl::vector_s005a_8d20<EA::AutoRefCount_s005a_8d20<cEditorBlock_s005a9bc0> > BlockList_s005a9bc0;
extern "C" void FUN_0048c790(int, int, int) throw(...);
__forceinline void GetBlockPile(cEditorModelBase_s005a9bc0* model, BlockList_s005a9bc0* blocks, int flags)
{
    FUN_0048c790((int)model, (int)blocks, flags);
}
void SelectBlocks(cEditorModelBase_s005a9bc0* model, BlockList_s005a9bc0* blocks);                // 0x004961D0
void SnapBlocks(cEditorModelBase_s005a9bc0* model, BlockList_s005a9bc0* blocks);                 // 0x004A8860
namespace SP { namespace EditorUtils {
__forceinline void SetSymmetricBlocksUIState(cEditorModelBase_s005a9bc0* model, BlockList_s005a9bc0* blocks, int state)
{
    ::SetSymmetricBlocksUIState((::cSPEditorBlock_s004a_7c30*)model, (unsigned int)blocks, (unsigned char)state);
}
}}
struct cEditorModelBase_s005a9bc0 { char pad_0[0x28]; cEditorBlock_s005a9bc0* mpActiveBlock; };
class cEditorSelectionHandler_s005a9bc0 {
public:
    bool HandleMessage(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
    char pad_0[0x1c];
    cEditorModelBase_s005a9bc0* mpModel;   // +0x1c
    char pad_20[0x2c - 0x20];
    BlockList_s005a9bc0 mBlocks;           // +0x2c
};

// @ 0x005a9bc0
bool cEditorSelectionHandler_s005a9bc0::HandleMessage(uint32_t, uint32_t, uint32_t, uint32_t)
{
    cEditorBlock_s005a9bc0* block = mpModel->mpActiveBlock;
    if (block)
        block->AddRef();
    GetBlockPile(mpModel, &mBlocks, 0);
    SelectBlocks(mpModel, &mBlocks);
    if (!block->IsLocked())
        SnapBlocks(mpModel, &mBlocks);
    SP::EditorUtils::SetSymmetricBlocksUIState(mpModel, &mBlocks, 0);
    if (block)
        block->Release();
    return false;
}

// ---- support for the functions moved from slice s005a9d40 ----
namespace mig5a9d40 {

struct Vec3 { float x, y, z; };
struct Mat3 {
    float m[9];
    Mat3(const Mat3& o);   // out-of-line copy ctor (Matrix3::Assign at 0x0041cb40)
    Mat3() {}
};
extern Vec3 g_planeNormal;   // 0x015111a0
extern Vec3 g_up;            // 0x015e8698
extern Vec3 g_up2;           // 0x015e88dc
extern Mat3 g_identity;      // 0x015e8950
extern Vec3 g_zero;          // 0x015e8814
bool IntersectRaySphere(const Vec3* org, const Vec3* dir, const Vec3* center, float radius, float* t);  // 0x005a9c40
bool IntersectRayPlane(const Vec3* org, const Vec3* dir, const float* plane, float* t);                // 0x0044e640
void BuildOrientation(Mat3* out, const Vec3* dir, const Vec3* up);                                      // 0x004a89e0
void NormalizeVec3(Vec3* out, const Vec3* in);                                                          // 0x00436ce0
float VecLength(void* obj);                                                                              // 0x004a5bd0
class cObj {
public:
    virtual void v0();
    virtual void v1();   // +0x04
    virtual void v2();   // +0x08
};
class cCamObj { public: char pad[0xc]; Vec3 pos; };
class cBlockInfo {
public:
    bool F4adc40();            // 0x004adc40 (thiscall)
};
class cBlock {
public:
    virtual void v0();
    virtual void AddRef();     // +4
    virtual void Release();    // +8
    char pad[0x28 - 4];
    cBlockInfo* mInfo;         // +0x28
    char pad2[0x48 - 0x2c];
    Vec3 pos;                  // +0x48
    char pad3[0x78 - 0x54];
    Vec3 up2;                  // +0x78
    char pad4[0x3f0 - 0x84];
    cCamObj* mCam;             // +0x3f0
    bool F43bc40(float f);     // 0x0043bc40
    bool HasAnyBlockFlag();    // Entity::HasAnyBlockFlag 0x00435d40
};
void RepinBlockToTorso(cBlock* b, Vec3 pos, Mat3 orient, int flag);   // 0x0049fbd0, cdecl
class cViewerStub {
public:
    void GetWorldRayFromScreenCoords(float x, float y, Vec3* org, Vec3* dir);   // 0x007c4730 SP::cViewer, thiscall, ret 0x10
};
class cAppStub {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21)
    virtual cViewerStub* GetViewer();   // +0x58
};
cAppStub* GetApp();   // SP::App 0x0067dd10
class cRefIface {
public:
    virtual void AddRef();     // +0
    virtual void Release();    // +4
};
template <class T> class AutoRef {
public:
    T* p;
    AutoRef() : p(0) {}
    AutoRef(const AutoRef& o) : p(o.p) { if (p) p->AddRef(); }
    ~AutoRef() { if (p) p->Release(); }
    AutoRef& operator=(const AutoRef& o) {
        T* n = o.p;
        T* old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
        return *this;
    }
};
class cManipBase {
public:
    cManipBase();               // 0x005b0f80
    virtual void m0();
    bool mFlag4;
    char pad8[0x14 - 8];
};
class cRC {
public:
    cRC() : mnRefCount(0) {}
    virtual void r0();
    virtual void r1();
    int mnRefCount;
};
class cManipDrag {
public:
    char pad0[4];
    bool mMoved;      // +4
    char pad5[0x1c - 5];
    cBlock* mBlock;   // +0x1c
    bool OnMouse(float x, float y, int unused);
};
struct CopyTag_s005aa490 { CopyTag_s005aa490() {} };
struct Object_s005aa490;
template <typename Iterator>
struct GenericIterator_s005aa490 {
    Iterator mIterator;
    GenericIterator_s005aa490() : mIterator(Iterator()) {}
    explicit GenericIterator_s005aa490(const Iterator& x) : mIterator(x) {}
    const Iterator& base() const { return mIterator; }
};
GenericIterator_s005aa490<Object_s005aa490**> __cdecl UninitializedCopyItems_s005aa490(GenericIterator_s005aa490<Object_s005aa490* const*> first, GenericIterator_s005aa490<Object_s005aa490* const*> last, GenericIterator_s005aa490<Object_s005aa490**> dest, CopyTag_s005aa490 tag);     // 0x004b2220
static inline Object_s005aa490** UninitializedCopy_s005aa490(Object_s005aa490* const* pFirst, Object_s005aa490* const* pLast, Object_s005aa490** pDest)
{
    const GenericIterator_s005aa490<Object_s005aa490**> i(UninitializedCopyItems_s005aa490(GenericIterator_s005aa490<Object_s005aa490* const*>(pFirst), GenericIterator_s005aa490<Object_s005aa490* const*>(pLast), GenericIterator_s005aa490<Object_s005aa490**>(pDest), CopyTag_s005aa490()));
    return i.base();
}
struct Allocator_s005aa490 { int mnData[2]; };
struct VectorBase_s005aa490 {
    Object_s005aa490** mpBegin;
    Object_s005aa490** mpEnd;
    Object_s005aa490** mpCapacity;
    Allocator_s005aa490 mAllocator;
    VectorBase_s005aa490(unsigned n, const Allocator_s005aa490& allocator);             // 0x0066aec0
};
struct ItemVector_s005aa490 : VectorBase_s005aa490 {
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    ItemVector_s005aa490(const ItemVector_s005aa490& x)
        : VectorBase_s005aa490(x.size(), x.mAllocator)
    {
        mpEnd = UninitializedCopy_s005aa490(x.mpBegin, x.mpEnd, mpBegin);
    }
};
class cManipTactile : public cManipBase, public cRC {
public:
    void* m1c;
    float f20, f24, f28;
    ItemVector_s005aa490 mList;   // +0x2c
    cManipTactile();
    ItemVector_s005aa490 CopyList() const;
};
struct EaVecCtorTarget {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    void Ctor(int n, void* alloc);              // eastl::vector(n, alloc): thiscall, ret 8
};
void CopyAutoRefRange(void** result, void** first, void** last, void** dest, void* hint);   // 0x004b2220, cdecl
class cXform {
public:
    uint16_t mA, mB;
    Vec3 mPos;
    float mScale;
    Mat3 mRot;
    void Init();
};
class cSetter {
public:
    char  pad0[0x1c];
    cObj* m1c;   // +0x1c
    int   m20;   // +0x20
    int   m24;   // +0x24
    int   m28;   // +0x28
    void Set(cObj** pp, int a, int b, int c);
};
}  // namespace mig5a9d40

// @ 0x005aa490
mig5a9d40::ItemVector_s005aa490 mig5a9d40::cManipTactile::CopyList() const {
    return mList;
}

// @ 0x005aa530
void mig5a9d40::cXform::Init() {
    mRot = g_identity;
    mScale = 1.0f;
    mPos = g_zero;
    mA = 0;
    mB = 0;
}

// ---- support for the functions moved from slice s005ac950 ----
namespace EA {
namespace COM {
class IUnknown32_s005ac950 {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}
template <typename T>
class RefCountVTemplate_s005ac950 {
public:
    RefCountVTemplate_s005ac950() : mRefCount(0) {}
    virtual ~RefCountVTemplate_s005ac950() {}
    virtual int AddRef();
    virtual int Release();
    T mRefCount;
};
}
namespace mig5ac950 {

struct RefA {  // AddRef at slot 1 (+4), Release at slot 2 (+8)
    virtual ~RefA();
    virtual int AddRef();
    virtual int Release();
};
struct RefB {  // Release at vtable slot 1 (+4)
    virtual int AddRef();
    virtual int Release();
};
struct SPin30 {
    char pad_0[4];
    bool mChanged;   // +0x4
    char pad_5[0x1c - 0x5];
    void* m1c;       // +0x1c
    void* m20;       // +0x20
    char pad_24[0x40 - 0x24];
    float mX;        // +0x40
    float mY;        // +0x44
    int m48;         // +0x48
    bool DoOnMouseMove(float x, float y, int z);
};
struct SPin90 {
    char pad_0[0x1c];
    RefA* m1c;   // +0x1c
    RefB* m20;   // +0x20
    int m24;     // +0x24
    void Shutdown();
};
struct SPin930 {
    char pad_0[0x1c];
    RefA* m1c;         // +0x1c
    void* m20;         // +0x20
    char pad_24[0x38 - 0x24];
    struct Trio { uint32_t a, b, c; };
    Trio m38;          // +0x38
    bool m44;          // +0x44
    void SetBlock(RefA** src, Trio t, bool d);
};
struct V3 { float x, y, z; };
struct V3c {  // Vector3 passed by value with a member-wise (x87) copy
    float x, y, z;
    V3c(const V3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct V4 { float x, y, z, w; };
extern V4 g_01511b00;  // constant vec4 passed by value to Block::F448690
struct Block;
struct SkinMgr_s005ac950 {
    void Update(int a, int b, int c, int d);  // 0x004c38e0 (cSPEditorSkinManager::Update)
};
struct Handle {  // rotation handle; AddRef slot 0, Release slot 1
    virtual int AddRef();
    virtual int Release();
    virtual void vs2(); virtual void vs3(); virtual void vs4(); virtual void vs5();
    virtual void vs6(); virtual void vs7(); virtual void vs8(); virtual void vs9();
    virtual void vs10(); virtual void vs11();
    virtual void Notify(int a, int b);  // slot 12 (+0x30)
    uint32_t pad_4[(0xb4 - 4) / 4];
    Handle* mRingB4;          // +0xb4
    uint32_t pad_b8[(0x11c - 0xb8) / 4];
    const char* mSoundName;   // +0x11c
    uint32_t pad_120[(0x180 - 0x120) / 4];
    float mAngle;             // +0x180
    Block* GetRigblock();                    // 0x0047e6c0
    void Reset();                            // 0x00480cf0 (Ring_Reset)
    void GetDir(V3* out, int a);             // 0x00482040
    void GetPoint9c(V3* out, int a);         // 0x00482130
    void GetPoint90(V3* out, int a);         // 0x00482200
    void F438700(Block* b);                  // 0x00438700
    void F438a40(Block* b);                  // 0x00438a40
};
struct Model {
    bool F4adc40();  // 0x004adc40
};
struct AnimInfo {  // SP::cSPEditorAnimatedEventInfo (size 0x30)
    virtual void vs0();
    virtual int AddRef();
    virtual int Release();
    uint32_t pad[11];
    AnimInfo();  // 0x0059d960
    void MessagePost(uint32_t id, Block* b, Model* m, int a, int c, float d, int e, int f, float g);  // 0x0059d840
};
struct Block {
    virtual ~Block();
    virtual int AddRef();
    virtual int Release();
    uint32_t pad_c[(0x28 - 4) / 4];
    Model* mModel;            // +0x28
    uint32_t pad_2c[(0x48 - 0x2c) / 4];
    float mX, mY, mZ;         // +0x48
    uint32_t pad_54[(0x33c - 0x54) / 4];
    Handle* m33c;             // +0x33c
    uint32_t pad_340[(0x3f0 - 0x340) / 4];
    V3* m3f0;                 // +0x3f0 (vec at +0xc)
    uint32_t pad_3f4[(0xdc8 - 0x3f4) / 4];
    uint32_t mFlags;          // +0xdc8
    bool Flag11() const { return (mFlags >> 11) & 1; }
    void F449ce0();                       // 0x00449ce0
    void F448a80();                       // 0x00448a80
    int F43c3d0(Handle* h);               // 0x0043c3d0
    void F448480(int v, char flag);       // 0x00448480
    void F43c450(Handle* h, float a, float* b, int c);  // 0x0043c450
    void F43cfc0(Handle* h, int a);       // 0x0043cfc0
    void F448690(V4 v);                   // 0x00448690
    void F43cad0();                       // 0x0043cad0
    void F448e90(V3* p, int a);           // 0x00448e90
    void F4360f0();                       // 0x004360f0
    void SetBooleanAttribute(int id, int v);  // 0x00435a10
    void* GetA();                         // 0x004511f0
    V3 GetVec14();                        // 0x004512e0
    void SnapToAnchor(void* a, V3 v);     // 0x00436d80
};
struct PileList {
    void* b; void* e; void* c; uint32_t alloc[2];
    PileList() : b(0), e(0), c(0) {}
    ~PileList();  // 0x00453eb0
};
void __cdecl F4a02b0(Block* b, V3c a, V3c c);                         // 0x004a02b0
void __cdecl DeleteInvalidBlocks(Block* b, int a);                    // 0x004a6f10
void __cdecl BuildPileList(Block* b, PileList* l, int a);             // 0x0048c790
void __cdecl F4961d0(Block* b, PileList* l);                          // 0x004961d0
void __cdecl F4a8860(Block* b, PileList* l);                          // 0x004a8860
void __cdecl SetSymmetricBlocksUIState(Block* b, PileList* l, int a);  // 0x004a7f30
void __cdecl F4a6d20(Block* b, int a, int c, int d, int e, int f, int g, int h);  // 0x004a6d20
void __cdecl F4982b0(Block* b, int a, float f, int c);                // 0x004982b0
void __cdecl F496300(Block* b, uint32_t* p, V3 o, V3 d, V3 pt, int a);  // 0x00496300
void __cdecl SetSoundSymbol(uint32_t a, uint32_t b, const char* name);  // 0x00572070
void __cdecl PlayEditorSound(uint32_t a, uint32_t b, float v, int c);   // 0x00435f40
struct Viewer {
    void GetWorldRayFromScreenCoords(float x, float y, V3* origin, V3* dir);  // 0x007c4730
};
struct AppObj {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
    PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual Viewer* GetViewer();  // slot 22 (+0x58)
};
AppObj* AppGet();  // 0x0067dd10 (SP::App)
struct PinBase : public EA::COM::IUnknown32_s005ac950 {
    PinBase();  // 0x005b0f80
    virtual ~PinBase() {}
    bool mChanged;  // +4
    uint32_t pad_5[3];
};
struct PinSimple : public PinBase, public EA::RefCountVTemplate_s005ac950<int> {
    PinSimple();
    virtual int AddRef();
    virtual int Release();
};
struct PinRot : public PinBase, public EA::RefCountVTemplate_s005ac950<int> {
    Block* mBlock;     // +0x1c
    Handle* mHandle;   // +0x20
    uint32_t m24;
    V3 mOffset;        // +0x28
    V3 m34;            // +0x34
    float mX;          // +0x40
    float mY;          // +0x44
    int mZ;            // +0x48
    float mAngle;      // +0x4c
    float mAngle2;     // +0x50
    float mMax;        // +0x54
    float mMin;        // +0x58
    PinRot();
    virtual int AddRef();
    virtual int Release();
    bool OnMouseUp(int b, float x, float y, int m);
    void Begin(Handle* h, V3 off, int d);
    bool DoOnMouseDown(int b, float x, float y, int m);
    void Update(int a);
    bool DoOnMouseUp2(int b, float x, float y, int m);
};
struct SnapPoint {
    float x, y, z;
    SnapPoint(const SnapPoint& o) : x(o.x), y(o.y), z(o.z) {}
};
struct SnapBlock {
    void*     GetAnchor();                               // 0x004511f0
    SnapPoint GetAnchorPoint();                          // 0x004512e0
    void      SnapToAnchor(void* anchor, SnapPoint p);   // 0x00436d80
};
struct PinMove : public PinBase, public EA::RefCountVTemplate_s005ac950<int> {
    Block* mBlock;     // +0x1c
    Handle* mHandle;   // +0x20
    uint32_t m24;      // +0x24
    uint32_t pad_28[(0x38 - 0x28) / 4];
    float mOffX;       // +0x38
    float mOffY;       // +0x3c
    float mOffZ;       // +0x40
    bool mLockXY;      // +0x44
    PinMove();
    virtual int AddRef();
    virtual int Release();
    bool DoMouseMove(float x, float y, int m);
};
bool __cdecl F4902c0(Block* b, Handle* h);  // 0x004902c0
}  // namespace mig5ac950

// ---- support for the functions moved from slice s005ae870 ----
namespace m00435d40 { class Entity { public: bool HasAnyBlockFlag(); }; }
namespace mig_0044f240 { class D_0044f240; }
namespace SP {
class cSPEditorBlock_s0048_8600;
class cSPEditorBlock_s0048_a4e0;
class cSPEditorLimbJoint_s0048_a4e0;
class cSPEditorLimbStructure_s0048_8600 { public: void BuildLimb(cSPEditorBlock_s0048_8600* block, bool isBase, bool b); };
class cSPEditorLimbStructure_s0048_9530 { public: void Rebuild(mig_0044f240::D_0044f240* block); };
class cSPEditorLimbStructure_s0048_a4e0 { public: cSPEditorLimbJoint_s0048_a4e0* FindJoint(cSPEditorBlock_s0048_a4e0* block); };
}
namespace mig5ae870 {


struct cSPEditorHandle_s005ae870 {
    void* GetEditorBlock();   // 0x0047e6c0
};
struct cSPEditorLimbStructure_s005ae870 {
    cSPEditorLimbStructure_s005ae870* Ctor();   // 0x00488850
    __forceinline void BuildLimb(void* block, bool isEmpty, void* joint)
    {
        ((SP::cSPEditorLimbStructure_s0048_8600*)this)->BuildLimb((SP::cSPEditorBlock_s0048_8600*)block, isEmpty, joint != 0);
    }
    __forceinline void* Joints(void* block)
    {
        return ((SP::cSPEditorLimbStructure_s0048_a4e0*)this)->FindJoint((SP::cSPEditorBlock_s0048_a4e0*)block);
    }
    __forceinline void Rebuild(void* block)
    {
        ((SP::cSPEditorLimbStructure_s0048_9530*)this)->Rebuild((mig_0044f240::D_0044f240*)block);
    }
};
struct cSPEditorBlock_s005ae870 {
    char pad0[0x33c];
    cSPEditorBlock_s005ae870* mParentBlock;   // +0x33c
    char pad340[0xa0];
    cSPEditorLimbStructure_s005ae870* mSkinRegion;  // +0x3e0
    __forceinline bool HasAnyBlockFlag() { return ((m00435d40::Entity*)this)->HasAnyBlockFlag(); }
};
struct ManipImplA { void* Ctor(); };  // 0x005a8580
struct ManipImplB { void* Ctor(); };  // 0x005a8e30
struct ManipImplC { void* Ctor(); };  // 0x005a7890
struct ViewerObj { void ScreenFit(float x, float y, float* out1, float* out2); };  // 0x007c4730
struct FloatVec { void AssignFrom(void* src); };  // 0x0050d4e0

struct SPVectorU32 {
    int* begin;   // +0
    int* end;     // +4
    int* cap;     // +8
    void DoInsertValue(unsigned* pos, const unsigned& value);   // 0x004558a0
};
static void VecPush(SPVectorU32& v, unsigned value)
{
    if (v.end < v.cap) {
        if (v.end != 0)
            *v.end = (int)value;
        v.end += 1;
    } else {
        v.DoInsertValue((unsigned*)v.end, value);
    }
}

struct ManipLimb {
    char pad00[0x1c];
    void* mHandle;          // +0x1c
    void* mManipImpl;       // +0x20
    void* mPrimaryLimb;     // +0x24
    void* mSecondaryLimb;   // +0x28
    SPVectorU32 mBlocksA;   // +0x2c
    char pad38[8];
    SPVectorU32 mBlocksB;   // +0x40
    char pad4c[8];
    SPVectorU32 mBlocksC;   // +0x54
    char pad60[0x58];
    void* mBlock;           // +0xb8
    void* mParentBlock;     // +0xbc
    float mC0;              // +0xc0
    float mC4;              // +0xc4
    char padc8[0xc];
    float mD4, mD8, mDC;    // +0xd4
    float mE0, mE4, mE8;    // +0xe0
    float mEC, mF0, mF4;    // +0xec
    int   mF8;              // +0xf8
    int   mFC;              // +0xfc
    void* m104;             // +0x104

    void Init(void* handle, void* block, void* h3, float px, float py, float pz, unsigned char mode);
};

}  // namespace mig5ae870

// @ 0x005ae870
void mig5ae870::ManipLimb::Init(void* handle, void* block, void* h3,
                                float px, float py, float pz, unsigned char mode)
{
    ManipLimb* self = this;
    self->mHandle = h3;
    if (handle != 0) {
        self->mBlock = ((cSPEditorHandle_s005ae870*)handle)->GetEditorBlock();
    } else if ((mode & 8) != 0 && (mode & 2) == 0) {
        void* root = SP::EditorUtils::GetLimbRoot((SP::cSPEditorBlock_s004a_5970 *)block);
        self->mBlock = root;
        px = (*(float*)((char*)root + 0x48) - *(float*)((char*)block + 0x48)) + px;
        py = py + (*(float*)((char*)root + 0x4c) - *(float*)((char*)block + 0x4c));
        pz = pz + (*(float*)((char*)root + 0x50) - *(float*)((char*)block + 0x50));
    } else {
        self->mBlock = block;
    }

    void* mem = operator new[](0x54, "Editor", 0, 0, 0, 0);
    self->mManipImpl = (mem != 0) ? ((cSPEditorLimbStructure_s005ae870*)mem)->Ctor() : 0;
    bool isEmpty = (handle == 0);
    cSPEditorBlock_s005ae870* blk = (cSPEditorBlock_s005ae870*)self->mBlock;
    ((cSPEditorLimbStructure_s005ae870*)self->mManipImpl)->BuildLimb(blk, isEmpty, 0);
    self->mSecondaryLimb = 0;

    if (*(int*)((char*)blk + 0x3e0) == 0) {
        self->mPrimaryLimb = 0;
        if (handle != 0) {
            cSPEditorBlock_s005ae870* parent = blk->mParentBlock;
            if (parent != 0 && *(int*)((char*)parent + 0x3e0) != 0) {
                mem = operator new[](0x54, "Editor", 0, 0, 0, 0);
                self->mSecondaryLimb = (mem != 0) ? ((cSPEditorLimbStructure_s005ae870*)mem)->Ctor() : 0;
                ((cSPEditorLimbStructure_s005ae870*)self->mSecondaryLimb)->BuildLimb(
                    *(void**)((char*)parent + 0x3e0), false, 0);
            }
        }
    } else {
        mem = operator new[](0x54, "Editor", 0, 0, 0, 0);
        self->mPrimaryLimb = (mem != 0) ? ((cSPEditorLimbStructure_s005ae870*)mem)->Ctor() : 0;
        ((cSPEditorLimbStructure_s005ae870*)self->mPrimaryLimb)->BuildLimb(
            *(void**)((char*)blk + 0x3e0), isEmpty, 0);
    }

    // Collect the joint list from the primary limb into mBlocksA.
    cSPEditorLimbStructure_s005ae870* impl = (cSPEditorLimbStructure_s005ae870*)self->mManipImpl;
    void* joints = impl->Joints(blk);
    void* first = *(void**)((char*)joints + 4);
    if (first == 0) {
        VecPush(self->mBlocksA, (unsigned)joints);
    } else {
        int n = (*(int*)((char*)first + 0xc) - *(int*)((char*)first + 8)) >> 2;
        for (int i = 0; i < n; i++) {
            int* v = (int*)(*(int*)((char*)first + 8) + i * 4);
            VecPush(self->mBlocksA, (unsigned)*v);
        }
    }

    if (self->mPrimaryLimb != 0) {
        joints = ((cSPEditorLimbStructure_s005ae870*)self->mPrimaryLimb)->Joints(
            *(void**)((char*)blk + 0x3e0));
        void* f2 = *(void**)((char*)joints + 4);
        if (f2 == 0) {
            VecPush(self->mBlocksB, (unsigned)joints);
        } else {
            int n = (*(int*)((char*)f2 + 0xc) - *(int*)((char*)f2 + 8)) >> 2;
            for (int i = 0; i < n; i++) {
                int* v = (int*)(*(int*)((char*)f2 + 8) + i * 4);
                VecPush(self->mBlocksB, (unsigned)*v);
            }
        }
    }

    if (self->mSecondaryLimb != 0) {
        joints = ((cSPEditorLimbStructure_s005ae870*)self->mSecondaryLimb)->Joints(
            blk->mParentBlock->mSkinRegion);
        if (joints != 0) {
            int n = (*(int*)((char*)joints + 0xc) - *(int*)((char*)joints + 8)) >> 2;
            for (int i = 0; i < n; i++) {
                int* v = (int*)(*(int*)((char*)joints + 8) + i * 4);
                VecPush(self->mBlocksC, (unsigned)*v);
            }
        }
    }

    // Limb kind / manipulation implementation selection.
    if (handle == 0) {
        self->mF8 = blk->HasAnyBlockFlag() ? 7 : 6;
    } else {
        void* newImpl = 0;
        bool doSwap = false;
        switch (*(int*)((char*)joints + 100)) {
        case 0: self->mF8 = 0; break;
        case 1:
            self->mF8 = 1;
            { void* m = operator new[](0x78, "Editor", 0, 0, 0, 0);
              if (m) newImpl = ((ManipImplA*)m)->Ctor(); }
            doSwap = true;
            break;
        case 2:
            self->mF8 = 2;
            { void* m = operator new[](0x78, "Editor", 0, 0, 0, 0);
              if (m) newImpl = ((ManipImplB*)m)->Ctor(); }
            doSwap = true;
            break;
        case 3:
            { void* m = operator new[](0x78, "Editor", 0, 0, 0, 0);
              if (m) newImpl = ((ManipImplC*)m)->Ctor(); }
            doSwap = true;
            self->mF8 = 3;
            break;
        case 4: self->mF8 = 4; break;
        case 5: self->mF8 = 5; break;
        default: self->mF8 = 3; break;
        }
        if (doSwap) {
            void* old = self->m104;
            if (newImpl != old) {
                if (newImpl != 0)
                    (*(void(__thiscall**)(void*))*(void**)newImpl)(newImpl);   // vtbl slot 0
                self->m104 = newImpl;
                if (old != 0)
                    (*(void(__thiscall**)(void*))((*(void***)old)[1]))(old);   // vtbl slot 1
            }
        }
    }

    if (blk != 0)
        self->mParentBlock = blk->mParentBlock;
    self->mFC = self->mF8;
    self->mD4 = px; self->mE0 = px;
    self->mD8 = py; self->mE4 = py;
    self->mDC = pz; self->mE8 = pz;
    self->mEC = *(float*)((char*)blk + 0x48);
    self->mF0 = *(float*)((char*)blk + 0x4c);
    self->mF4 = *(float*)((char*)blk + 0x50);
    impl->Rebuild(blk);
    if (self->mPrimaryLimb != 0)
        ((cSPEditorLimbStructure_s005ae870*)self->mPrimaryLimb)->Rebuild(
            *(void**)((char*)blk + 0x3e0));
}

// globals this file uses, with the values the game starts with
namespace SP { float gAxisZero = 0.0f; }  // 0x01485378
float kDiv_150f2c4 = 1.5707964f;  // 0x0150f2c4
float k0_1_150f2c8 = 3.1415927f;  // 0x0150f2c8

// Globals this file owns
float kMul_13f6a24 = -0.00033333333f;   // 0x013f6a24
namespace mig5a9d40 {
Vec3 g_zero;   // 0x015e8814
Mat3 g_identity;   // 0x015e8950
}
