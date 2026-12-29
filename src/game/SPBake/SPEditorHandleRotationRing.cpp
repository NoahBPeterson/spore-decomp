// src/game/SPBake/SPEditorHandleRotationRing.cpp -- cleaned up to use canonical headers.
// Object file: SPBake/SPEditorHandleRotationRing.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
#include <math.h>
#include "cSPBoundingBox.h"
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "cSPVector3.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "SP/cMWObject.h"
#include "SP/cPropertyList.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorHandle.h"
#include "SP/cSPEditorHandleRotationRing.h"
#include "SP/cSPEditorLimbJoint.h"
#include "SP/cSPEditorModel.h"
#include "SP/EditorAccessors.h"
struct cSPEditorBlock;
struct cSPEditorHandle {  // defined in SPBake/SPEditorHandle.cpp
    void Init(cSPEditorBlock*, bool, unsigned int, unsigned int);  // 0x0047db30
    void Shutdown();  // 0x0047e2c0
};
struct RotationBall { void BaseDestroy(); };  // 0x0047d870
struct Vector3_s0041ddb0;
Vector3_s0041ddb0* Vector3_Add(Vector3_s0041ddb0* a, const Vector3_s0041ddb0* b);  // 0x0041ddb0
struct Transform;
struct BoundingBox {  // defined in SPGonzago/SPGonzagoPhysics.cpp
    void TransformBy(Transform const&);  // 0x00409dd0
};
struct XForm2 {  // defined in SPEngine/_at_006b0000.cpp
    void SetA(int, float);  // 0x006baba0
};
struct Model {  // defined in SPGonzago/SPFruitManager.cpp
    void SetFlag(bool);  // 0x00437f70
};
namespace SP { class cISPEditorTactilityManager; }
namespace SP { SP::cISPEditorTactilityManager* EditorTactilityManager(); }  // 0x00401060

extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

template <int N>
inline void ReserveScratchSlots()
{
    uint32_t slots[N];
    (void)slots;
}

extern void* g_ringVtbl0;
extern void* g_ringVtbl1;

namespace SP {

} using namespace ::SP; struct Vector3F {
    float x, y, z;
    Vector3F() {}
    Vector3F(const Vector3F& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
}; namespace SP { using ::Vector3F;

} using namespace ::SP; struct Vector3C : Vector3F {
    Vector3C() {}
    Vector3C(const Vector3F& v) : Vector3F(v) {}
    Vector3C& operator=(const Vector3F& v) { x = v.x; y = v.y; z = v.z; return *this; }
}; namespace SP { using ::Vector3C;

struct Vector3Copy : Vector3F {
    Vector3Copy(const Vector3F& v);  // 0x004098a0
};

struct Matrix3F {
    Vector3F xAxis, yAxis, zAxis;
    Matrix3F() {}
    Matrix3F(const Matrix3F& o);     // 0x0041cb40
    static const Matrix3F IDENTITY;  // 0x015d5908
};

struct TransformF {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3F mTranslation;
    float mScale;
    Matrix3F mRotation;

    TransformF();                    // 0x00409930
    const Matrix3F& GetRotation() const { return mRotation; }
    void SetRotation(const Matrix3F& m) { mRotation = m; mFlags |= 2; mModificationCount++; }
    void SetScale(float s) { mScale = s; mModificationCount++; }
    void SetScaleR(const float& s) { mScale = s; mModificationCount++; }
    void SetTranslation(const Vector3F& v) { mTranslation = v; mFlags |= 4; mModificationCount++; }
    float GetScale() const { return mScale; }
};

// Trivial bounding box (cSPBoundingBox.h declares a non-inline dev-only default ctor).
} using namespace ::SP; struct BoundingBoxF {
    Vector3C mMin;
    Vector3C mMax;

    bool IsEmpty() const { return mMin[0] > mMax[0]; }
}; namespace SP { using ::BoundingBoxF;

extern "C" const Vector3C kZeroVec_15d5a38;     // 0x015d5a38
extern "C" const Vector3C kAxisA;       // 0x015d58d0
extern const Vector3C kAxisB;       // 0x015d5888
extern const Vector3C kAxisC;       // 0x015d5954
extern "C" const Vector3C kModelColor;  // 0x015d59f8

extern "C" Vector3F __cdecl Unchecked_idl0(const Vector3F& v, const Matrix3F& m);  // 0x0041daf0
Vector3F operator*(const Vector3F& v, const float& s);     // 0x0041dca0
Vector3F operator-(const Vector3F& v);                     // 0x00422020
Vector3F operator+(const Vector3F& a, const Vector3F& b);  // 0x0041dc10
bool Vector3_NotEqual(const Vector3F* a, const Vector3F* b);  // 0x0041dd30
Vector3F* Vector3_Scale(Vector3F* out, const Vector3F* v, const float* s);  // 0x0041dca0
extern "C" float VectorLength(const Vector3F& v) throw(...);                     // 0x0040ae50
bool IntersectRayBox(const Vector3F& end, const Vector3F& origin, const BoundingBoxF& box, float* t);  // 0x006989d0

inline float Length(const Vector3F& v) { return VectorLength(v); }
inline const float& MaxFloat(const float& a, const float& b) { return (a > b) ? a : b; }
inline float AbsFloat(float x) { float r = static_cast<float>(fabs(x)); return r; }
inline float AbsFloatR(float x) { float r = fabsf(x); return r; }
inline float Delta(float a, float b) { return a - b; }

template <int N>
struct BitSet {
    uint32_t mWord[(N + 31) / 32];
    __forceinline void set(uint32_t n, bool value)
    {
        if (n < N) {
            uint32_t* pWord = &mWord[n >> 5];
            if (value)
                *pWord |= 1u << (n % 32);
            else
                *pWord &= ~(1u << (n % 32));
        }
    }
    bool test(int i) const { return (mWord[i / 32] & (1u << (i % 32))) != 0; }
    uint32_t& Word(uint32_t n) { return mWord[n >> 5]; }
    uint32_t Word(uint32_t n) const { return mWord[n >> 5]; }
    __forceinline void setw(uint32_t n, bool value)
    {
        if (n < N) {
            if (value)
                Word(n) |= 1u << (n % 32);
            else
                Word(n) &= ~(1u << (n % 32));
        }
    }
    bool testw(uint32_t n) const
    {
        if (n < N)
            return (Word(n) & (1u << (n % 32))) != 0;
        return false;
    }
};
template <> inline uint32_t& BitSet<32>::Word(uint32_t) { return mWord[0]; }
template <> inline uint32_t BitSet<32>::Word(uint32_t) const { return mWord[0]; }

// Retail cMWModel has 64-bit mGroups (+0x44..+0x4b), shifting mColor..mBoundingBox by +4B.
struct RetailMWModel {
    struct RetailModelWorld* mWorld;  // +0x00
    BitSet<32> mFlags;                // +0x04
    TransformF mTransform;            // +0x08
    int mRefCount;                    // +0x40
    BitSet<64> mGroups;               // +0x44
    Vector3F mColor;                  // +0x4c
    float mAlpha;                     // +0x58
    uint8_t mHighlightType;           // +0x5c
    uint8_t mPad5d[0x13];
    BoundingBoxF mBoundingBox;        // +0x70

    void AddRef() { mRefCount = mRefCount + 1; }
    void Release();
    TransformF& GetTransform() { return mTransform; }
    void SetScale(float s) { GetTransform().SetScaleR(s); }
    float GetScale() const { return mTransform.mScale; }
};

template <class T>
struct ModelAutoRef {
    T* mpObject;
    ModelAutoRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ModelAutoRef(const ModelAutoRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};

struct RetailModelWorld {
    virtual int AddRef();
    virtual void slot_1(); virtual void slot_2(); virtual void slot_3(); virtual void slot_4();
    virtual void slot_5(); virtual void slot_6(); virtual void slot_7(); virtual void slot_8();
    virtual void slot_9(); virtual void slot_10(); virtual void slot_11(); virtual void slot_12();
    virtual void slot_13(); virtual void slot_14(); virtual void slot_15(); virtual void slot_16();
    virtual void slot_17(); virtual void slot_18(); virtual void slot_19(); virtual void slot_20();
    virtual void slot_21(); virtual void slot_22(); virtual void slot_23(); virtual void slot_24();
    virtual void slot_25();
    virtual int GetAnimCount(RetailMWModel* model, int flags);                                      // 0x68
    virtual void GetAnimIDs(RetailMWModel* model, uint32_t* ids, int flags);                        // 0x6c
    virtual void slot_28();
    virtual void SetAnimTime(RetailMWModel* model, uint32_t animID, float time, int flags);         // 0x74
    virtual void slot_30(); virtual void slot_31();
    virtual void GetAnimRange(RetailMWModel* model, uint32_t animID, float* start, float* end, int flags); // 0x80
    virtual void slot_33(); virtual void slot_34(); virtual void slot_35(); virtual void slot_36();
    virtual void slot_37(); virtual void slot_38(); virtual void slot_39(); virtual void slot_40();
    virtual void slot_41(); virtual void slot_42(); virtual void slot_43(); virtual void slot_44();
    virtual void slot_45(); virtual void slot_46(); virtual void slot_47(); virtual void slot_48();
    virtual void slot_49(); virtual void slot_50(); virtual void slot_51(); virtual void slot_52();
    virtual void slot_53(); virtual void slot_54(); virtual void slot_55(); virtual void slot_56();
    virtual void slot_57(); virtual void slot_58(); virtual void slot_59(); virtual void slot_60();
    virtual void slot_61(); virtual void slot_62(); virtual void slot_63(); virtual void slot_64();
    virtual void slot_65(); virtual void slot_66();
    virtual void UpdateModel(RetailMWModel* model, int flags);                                      // 0x10c
};

struct IModelManager {
    virtual int AddRef();
    virtual int Release();
    virtual void slot_2(); virtual void slot_3(); virtual void slot_4(); virtual void slot_5();
    virtual void slot_6(); virtual void slot_7(); virtual void slot_8(); virtual void slot_9();
    virtual int GetGroupFlag(uint32_t groupID, int arg);  // 0x28
};

// Retail cSPEditorBlock has mPosition (+0x48), mOrientation (+0x60), mScale (+0x1d8).
} using namespace ::SP; struct RetailEditorBlock {
    uint8_t mPad0[0x18];
    ModelAutoRef<RetailModelWorld> mModelWorld;  // +0x18
    uint8_t mPad1c[0x0c];
    cSPEditorModel* mEditorModel;                // +0x28
    uint8_t mPad2c[0x1c];
    Vector3F mPosition;                          // +0x48
    uint8_t mPad54[0x0c];
    Matrix3F mOrientation;                       // +0x60
    uint8_t mPad84[0x154];
    float mScale;                                // +0x1d8

    const Matrix3F& RawOrientation() const { return mOrientation; }
    const Vector3F& RawPosition() const { return mPosition; }
    const Matrix3F& GetOrientation() const { const Matrix3F& r = RawOrientation(); return r; }
    const Vector3F& GetPosition() const { const Vector3F& r = RawPosition(); return r; }
    cSPEditorModel* GetEditorModel() const { return mEditorModel; }
    RetailModelWorld* GetModelWorld() const { return mModelWorld; }
    float GetScale() const { return mScale; }
    float GetModelScale();                       // 0x00435c00
    BoundingBoxF GetBBox(int mode, bool a, bool b);  // 0x0044ae00
}; namespace SP { using ::RetailEditorBlock;

struct cAnimManager {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2();
    virtual void slot_3(); virtual void slot_4(); virtual void slot_5();
    virtual void StartAnim(ModelAutoRef<RetailMWModel> model, int type, float time);  // 0x18
    virtual void slot_7();
    virtual void QueueAnim(ModelAutoRef<RetailMWModel> model, ModelAutoRef<RetailModelWorld> world,
                           uint32_t animID, float start, float end, int type);        // 0x20
};


struct RetailEditorHandle {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2(); virtual void slot_3();
    virtual void slot_4(); virtual void slot_5(); virtual void slot_6();
    virtual void OnInitFailed();
    virtual void slot_8(); virtual void slot_9(); virtual void slot_10(); virtual void slot_11();
    virtual void slot_12(); virtual void slot_13();
    virtual float GetStateTime(int state, float time, bool b);
    virtual float GetOverdrawAlpha(int state);
    virtual void* GetHandleColor(Vector3F* out, int state);
    virtual void* GetOverdrawColor(Vector3F* out, int state);
    void** mVptr2;                    // +0x04
    int mRefCount;                    // +0x08
    cPropertyList* mPropList;         // +0x0c
    RetailEditorBlock* mBlock;        // +0x10
    ModelAutoRef<RetailMWModel> mModel;          // +0x14
    ModelAutoRef<RetailMWModel> mOverdrawModel;  // +0x18
    int mCurrentState;                // +0x1c
    float mFadeInTime;                // +0x20
    float mFadeOutTime;               // +0x24
    float mAnimateInTime;             // +0x28
    float mAnimateOutTime;            // +0x2c
    uint32_t mDefaultModelKey[3];     // +0x30
    uint32_t mDefaultOverdrawKey[3];  // +0x3c
    bool mHasOverdraw;                // +0x48
    float mDefaultScale;              // +0x4c

    void SetModelFlags(bool flag, uint8_t highlight);
    void* GetZeroVector(void* out);
    bool IsFlagSet();
    void SetState(int state, bool animate);
    void Init(RetailEditorBlock* block, bool loadProps, uint32_t modelKey, uint32_t overdrawKey) { ((::cSPEditorHandle*)this)->Init((::cSPEditorBlock*)block, loadProps, modelKey, overdrawKey); }  // 0x0047db30
    bool IsVisible() { return IsFlagSet(); }  // 0x0047f290
    void Shutdown() { ((::cSPEditorHandle*)this)->Shutdown(); }  // 0x0047e2c0
    void BaseDestroy() { ((::RotationBall*)this)->BaseDestroy(); }  // 0x0047d870
    RetailMWModel* GetModel() { return mModel; }
    RetailMWModel* GetOverdrawModel() { return mOverdrawModel; }
};

// Retail cSPEditorHandleRotationRing adds mTargetAnimTime (+0x8c) and mBallOffset (+0x98),
// shifting mActLikeBall..mDistanceFromBoundingBox relative to SP/cSPEditorHandleRotationRing.h.
struct RetailRotationRing : RetailEditorHandle {
    uint32_t mModelInstance;          // +0x50
    Vector3C mRotationAxis;           // +0x54
    Vector3C mForwardVector;          // +0x60
    uint32_t mRotationAxisID;         // +0x6c
    uint32_t mHandlePlacement;        // +0x70
    uint32_t mAnimID;                 // +0x74
    float mUnscaledRadius;            // +0x78
    float mHandleRotation;            // +0x7c
    float mOffset;                    // +0x80
    float mCustomScale;               // +0x84
    float mCurrentAnimTime;           // +0x88
    float mTargetAnimTime;            // +0x8c
    bool mActLikeBall;                // +0x90
    bool mIsHiddenHandle;             // +0x91
    bool mUnk92;                      // +0x92
    float mDistanceFromBoundingBox;   // +0x94
    float mBallOffset;                // +0x98

    void Destroy();                   // 0x00483e90
    void Update();                    // 0x00483f10
    Vector3F* GetHandlePosition(Vector3F* out);  // 0x004845d0
    float GetHandleRadiusBasedOnBoundingBox();   // 0x00484640
    void CalculateBallOffset();       // 0x00484820
    void Resume(IModelManager* modelMgr, RetailEditorBlock* block, uint32_t modelKey, uint32_t axisID,
                uint32_t placement, float angleDeg, float offset, float scale, bool hidden, bool loadProps);  // 0x004849e0
    Vector3F* GetPropListKey(Vector3F* out);     // 0x00484e00
    Vector3C GetRotationAxis(bool inWorld);      // 0x00484e40
    Vector3C GetForwardVector(bool inWorld);     // 0x00484ee0
    Vector3C GetHandleDirection(bool useBlock);  // 0x00484f80
    float GetRadius();                           // 0x00485110
    void SetBoundingBox(const BoundingBoxF& box);  // 0x00485200
    float CalculateAnimTime();                   // 0x00485420
    void ApplyAnimTime();                        // 0x00485550
    void UpdateAnimTime();                       // 0x00485650
    void SetState(int state, bool b);            // 0x00485690
    void AnimateOn();                            // 0x004856d0
    void SetModelScale(float scale);             // 0x00485850
    void Shutdown();                             // 0x004858b0
};

typedef void (__thiscall* AnimStartFn)(void*, ModelAutoRef<RetailMWModel>, int, float, float, int);
typedef float (__thiscall* GetAlphaFn)(RetailEditorHandle*, int);
typedef void* (__thiscall* GetColorFn)(RetailEditorHandle*, Vector3F*, int);
typedef void (__thiscall* OnInitFailedFn)(RetailEditorHandle*);
typedef float (__thiscall* GetStateTimeFn)(RetailEditorHandle*, int, float, bool);

static inline void StartHandleAnim(void* animator, RetailMWModel* model, int prop, float value, float time)
{
    AnimStartFn fn = reinterpret_cast<AnimStartFn>((*reinterpret_cast<void***>(animator))[6]);
    fn(animator, ModelAutoRef<RetailMWModel>(model), prop, value, time, 1);
}

static inline void SetPrimaryVtable(void* obj, void* vtbl)
{
    *reinterpret_cast<void***>(obj) = static_cast<void**>(vtbl);
}

static inline cSPEditorModel* AsEditorModel(cSPEditorModel* model)
{
    return model;
}

}  // namespace SP

// @ 0x0047e4b0
namespace SP {
void RetailEditorHandle::SetModelFlags(bool flag, uint8_t highlight)
{
    if (mModel) {
        mModel->mFlags.setw(3, flag);
        mModel->mHighlightType = highlight;
    }
    if (mOverdrawModel) {
        mOverdrawModel->mFlags.setw(3, flag);
        mOverdrawModel->mHighlightType = highlight;
    }
}
}  // namespace SP

// @ 0x0047ebe0
namespace SP {
void* RetailEditorHandle::GetZeroVector(void* out)
{
    struct ZeroVec { struct { int a; } x; int y, z; };
    ZeroVec v = { {}, 0, 0 };
    *static_cast<ZeroVec*>(out) = v;
    return out;
}
}  // namespace SP

// @ 0x0047ec40
namespace SP {
void RetailEditorHandle::SetState(int state, bool animate)
{
#define ANIM(pAnimator, model, prop, value, time) \
    ((void(__thiscall*)(void*, ModelAutoRef<RetailMWModel>, int, float, float, int))(*reinterpret_cast<void***>(pAnimator))[6])((pAnimator), (model), (prop), (value), (time), 1)
    if (state != mCurrentState && mCurrentState == 1) {
        if (GetModel()) {
            ((Model*)GetModel())->SetFlag(true);
            ReserveScratchSlots<1>();   // retail reserves one unused dword after the call
        }
        if (GetOverdrawModel()) {
            ((Model*)GetOverdrawModel())->SetFlag(true);
            ReserveScratchSlots<1>();   // retail reserves one unused dword after the call
        }
    }

    float time;
    void* tactility = 0;
    if (animate)
        tactility = (cAnimManager*)SP::EditorTactilityManager();
    time = (state == 1) ? mFadeOutTime : mFadeInTime;

    if (GetModel()) {
        float oldAlpha = ((float(__thiscall*)(RetailEditorHandle*, int))(*reinterpret_cast<void***>(this))[0xe])(this, mCurrentState);
        float newAlpha = ((float(__thiscall*)(RetailEditorHandle*, int))(*reinterpret_cast<void***>(this))[0xe])(this, state);
        if (oldAlpha != newAlpha) {
            if (animate)
                ANIM(tactility, mModel, 4, newAlpha, time);
            else
                GetModel()->mAlpha = newAlpha;
        }
        Vector3F oldColor, newColor;
        GetHandleColor(&oldColor, mCurrentState);
        GetHandleColor(&newColor, state);
        if (Vector3_NotEqual(&oldColor, &newColor)) {
            if (animate) {
                ANIM(tactility, mModel, 1, newColor.x, time);
                ANIM(tactility, mModel, 2, newColor.y, time);
                ANIM(tactility, mModel, 3, newColor.z, time);
            } else {
                GetModel()->mColor = newColor;
            }
        }
    }

    if (GetOverdrawModel()) {
        float oldAlpha = GetOverdrawAlpha(mCurrentState);
        float newAlpha = GetOverdrawAlpha(state);
        if (oldAlpha != newAlpha) {
            if (animate)
                ANIM(tactility, mOverdrawModel, 4, newAlpha, time);
            else
                GetOverdrawModel()->mAlpha = newAlpha;
        }
        Vector3F oldColor, newColor;
        GetOverdrawColor(&oldColor, mCurrentState);
        GetOverdrawColor(&newColor, state);
        if (Vector3_NotEqual(&oldColor, &newColor)) {
            if (animate) {
                ANIM(tactility, mOverdrawModel, 1, newColor.x, time);
                ANIM(tactility, mOverdrawModel, 2, newColor.y, time);
                ANIM(tactility, mOverdrawModel, 3, newColor.z, time);
            } else {
                GetOverdrawModel()->mColor = newColor;
            }
        }
    }
    mCurrentState = state;
#undef ANIM
}
}  // namespace SP

// @ 0x0047f290
namespace SP {
bool RetailEditorHandle::IsFlagSet()
{
    if (mModel != 0) {
        if (mOverdrawModel != 0)
            return mModel->mFlags.testw(0) || mOverdrawModel->mFlags.testw(0);
        else
            return mModel->mFlags.testw(0);
    }
    return false;
}
}  // namespace SP

// @ 0x00483e90
namespace SP {
void RetailRotationRing::Destroy()
{
    SetPrimaryVtable(this, &g_ringVtbl0);
    mVptr2 = &g_ringVtbl1;
    Shutdown();
    BaseDestroy();
}
}  // namespace SP

// @ 0x00483ec0
namespace SP {
void* cSPEditorHandleRotationRing::AsInterface(EA::COM::InterfaceId id)
{
    switch (id) {
    case 0x050a2ed2: return this;
    case 0x050a1fe5: return this;
    case 0xee3f516e: return this;
    }
    return 0;
}
}  // namespace SP

namespace SP {
inline void SetAxis(Vector3F& axis, const Vector3F& value) { axis = value; }
inline Vector3F& XAxis(Matrix3F& m) { return m.xAxis; }
inline Vector3F& YAxis(Matrix3F& m) { return m.yAxis; }
inline Vector3F& ZAxis(Matrix3F& m) { return m.zAxis; }
} // namespace SP
// @ 0x00483f10
namespace SP {
void RetailRotationRing::Update()
{
    if (!mModel)
        return;
    Matrix3F blockOrientation(mBlock->GetOrientation());
    float scale = mBlock->mScale;
    BoundingBoxF blockBox = mBlock->GetBBox(2, false, false);
    TransformF scaleXform;
    scaleXform.SetRotation(Matrix3F::IDENTITY);
    scaleXform.SetTranslation(kZeroVec_15d5a38);
    scaleXform.SetScale(scale);
    ((::BoundingBox*)&blockBox)->TransformBy(*(const Transform*)&scaleXform);
    ReserveScratchSlots<36>();
    Vector3Copy position(mBlock->GetPosition());
    Vector3Copy localOffset(kZeroVec_15d5a38);
    Matrix3F ringRotation(blockOrientation);
    int axis = 0;
    switch (mRotationAxisID) {
    case 0x67489dc:
        axis = 0;
        SetAxis(XAxis(ringRotation), -YAxis(blockOrientation));
        YAxis(ringRotation) = XAxis(blockOrientation);
        ZAxis(ringRotation) = ZAxis(blockOrientation);
        localOffset[0] = mOffset * scale;
        break;
    case 0x3bc16bcd:
        axis = 1;
        XAxis(ringRotation) = XAxis(blockOrientation);
        YAxis(ringRotation) = YAxis(blockOrientation);
        ZAxis(ringRotation) = ZAxis(blockOrientation);
        localOffset[1] = mOffset * scale;
        break;
    case 0x1d369ee:
        axis = 2;
        XAxis(ringRotation) = XAxis(blockOrientation);
        YAxis(ringRotation) = ZAxis(blockOrientation);
        SetAxis(ZAxis(ringRotation), -YAxis(blockOrientation));
        localOffset[2] = mOffset * scale;
        break;
    }
    float minBound = blockBox.mMin[axis];
    float boxFar = blockBox.mMax[axis];
    float modelBottom = mModel->mBoundingBox.mMin[1] * mModel->GetScale();
    float upper = mModel->mBoundingBox.mMax[1] * mModel->GetScale();
    float modelCenter = (modelBottom + upper) / 2.0f;
    switch (mHandlePlacement) {
    case 0xe864ba60: localOffset[axis] += minBound - modelBottom; break;
    case 0x76822486: localOffset[axis] += (boxFar + minBound) / 2.0f - modelCenter; break;
    case 0x406ccc4a: localOffset[axis] += boxFar - upper; break;
    }
    Vector3C rotatedOffset(Unchecked_idl0(localOffset, blockOrientation));
    Vector3_Add((Vector3_s0041ddb0*)(Vector3F*)&position, (const Vector3_s0041ddb0*)&rotatedOffset);
    TransformF turnedXform;
    turnedXform.SetRotation(ringRotation);
    ((::XForm2*)&turnedXform)->SetA((int)(&(GetRotationAxis(true))), mHandleRotation);
    ReserveScratchSlots<2>();
    mModel->GetTransform().SetRotation(turnedXform.GetRotation());
    mModel->GetTransform().SetTranslation(position);
}
}  // namespace SP

// @ 0x004845d0
namespace SP {
Vector3F* RetailRotationRing::GetHandlePosition(Vector3F* out)
{
    Vector3C direction = GetHandleDirection(false);
    float scale = mCustomScale;
    Vector3F scaled;
    Vector3F* product = Vector3_Scale(&scaled, &direction, &scale);
    out->x = product->x;
    out->y = product->y;
    out->z = product->z;
    return out;
}
}  // namespace SP

// @ 0x00484640
namespace SP {
float RetailRotationRing::GetHandleRadiusBasedOnBoundingBox()
{
    if (!mModel || !mBlock)
        return 0.0f;
    BoundingBoxF worldBox = mBlock->GetBBox(2, false, false);
    TransformF identityTransform;
    identityTransform.SetRotation(Matrix3F::IDENTITY);
    identityTransform.SetTranslation(kZeroVec_15d5a38);
    identityTransform.SetScale(1.0f);
    ((::BoundingBox*)&worldBox)->TransformBy((*(Transform const*)&(identityTransform)));
    ReserveScratchSlots<40>();
    Vector3C rayDir = GetHandleDirection(false);
    Vector3C origin = kZeroVec_15d5a38;
    float rayLength = 100.0f;
    Vector3C castEnd = rayDir * rayLength;
    float boxRad = mCustomScale;
    float hitParam;
    if (IntersectRayBox(castEnd, origin, worldBox, &hitParam))
        boxRad = (1.0f - hitParam) * rayLength;
    float outRadius = boxRad + mBallOffset;
    return outRadius;
}
}  // namespace SP

// @ 0x00484820
namespace SP {
void RetailRotationRing::CalculateBallOffset()
{
    if (mBlock) {
        BoundingBoxF worldBox = mBlock->GetBBox(2, false, false);
        TransformF identityTransform;
        identityTransform.SetRotation(Matrix3F::IDENTITY);
        identityTransform.SetTranslation(kZeroVec_15d5a38);
        identityTransform.SetScale(1.0f);
        ((::BoundingBox*)&worldBox)->TransformBy((*(Transform const*)&(identityTransform)));
        ReserveScratchSlots<40>();
        Vector3C rayDir = GetHandleDirection(false);
        float rayLength = 100.0f;
        Vector3C origin = kZeroVec_15d5a38;
        Vector3C castEnd = rayDir * rayLength;
        float hitParam;
        if (IntersectRayBox(castEnd, origin, worldBox, &hitParam))
            mBallOffset = mCustomScale - (1.0f - hitParam) * rayLength;
        else
            mBallOffset = 0.0f;
    }
}
}  // namespace SP

// @ 0x004849e0
namespace SP {
void RetailRotationRing::Resume(IModelManager* modelMgr, RetailEditorBlock* block, uint32_t modelKey, uint32_t axisID,
                                uint32_t placement, float angleDeg, float offset, float scale, bool hidden, bool loadProps)
{
    RetailEditorHandle::Init(block, loadProps, modelKey, 0);
    if (!mBlock)
        return;
    mIsHiddenHandle = hidden;
    BoundingBoxF bbox = mBlock->GetBBox(1, false, false);
    (void)bbox;
    int axisIndex = 0;
    (void)axisIndex;
    switch (axisID) {
    case 0x67489dc:
        axisIndex = 0;
        mRotationAxis = kAxisA;
        mForwardVector = kAxisB;
        break;
    case 0x3bc16bcd:
        axisIndex = 1;
        mRotationAxis = kAxisC;
        mForwardVector = kAxisB;
        break;
    case 0x1d369ee:
        axisIndex = 2;
        mRotationAxis = kAxisB;
        mForwardVector = kAxisC;
        break;
    }
    mRotationAxisID = axisID;
    mHandlePlacement = placement;
    mOffset = offset;
    mCustomScale = scale;
    mModelInstance = modelKey;
    mHandleRotation = 0.017453292f * angleDeg;
    mCurrentAnimTime = -1.0f;
    mActLikeBall = true;
    mUnk92 = false;
    if (mIsHiddenHandle)
        CalculateBallOffset();
    if (mModel) {
        mModel->mGroups.setw(modelMgr->GetGroupFlag(0x31390732, 0), true);
        mModel->SetScale(0.5f);
        mModel->mColor = kModelColor;
        RetailModelWorld* world = mBlock->GetModelWorld();
        if (world->GetAnimCount(mModel, 0) == 1)
            world->GetAnimIDs(mModel, &mAnimID, 0);
        else
            mActLikeBall = false;
        float begin = 0.0f;
        float end = 0.0f;
        world->GetAnimRange(mModel, mAnimID, &begin, &end, 0);
        float mid = (end - begin) * 0.1f + begin;
        world->SetAnimTime(mModel, mAnimID, mid, 0);
    } else {
        mActLikeBall = false;
    }
    if (!mActLikeBall)
        OnInitFailed();
}
}  // namespace SP

// @ 0x00484e00
namespace SP {
Vector3F* RetailRotationRing::GetPropListKey(Vector3F* out)
{
    struct TuningKey {
        uint8_t mPad[0xa8];
        Vector3F mKey;
    };
    const TuningKey* tuning = reinterpret_cast<const TuningKey*>(EditorTuning());
    *out = tuning->mKey;
    return out;
}
}  // namespace SP

// @ 0x00484e40
namespace SP {
Vector3C RetailRotationRing::GetRotationAxis(bool inWorld)
{
    if (mBlock && inWorld)
        return Unchecked_idl0(mRotationAxis, mBlock->GetOrientation());
    else
        return mRotationAxis;
}
}  // namespace SP

// @ 0x00484ee0
namespace SP {
Vector3C RetailRotationRing::GetForwardVector(bool inWorld)
{
    if (mBlock && inWorld)
        return Unchecked_idl0(mForwardVector, mBlock->GetOrientation());
    else
        return mForwardVector;
}
}  // namespace SP

// @ 0x00484f80
namespace SP {
Vector3C RetailRotationRing::GetHandleDirection(bool useBlock)
{
    TransformF transform;
    ReserveScratchSlots<1>();
    if (useBlock)
        transform.SetRotation(mBlock->GetOrientation());
    else
        transform.SetRotation(Matrix3F::IDENTITY);
    ((::XForm2*)&transform)->SetA((int)(&(GetRotationAxis(true))), mHandleRotation);
    switch (mRotationAxisID) {
    case 0x67489dc: return -transform.mRotation.yAxis;
    case 0x3bc16bcd: return transform.GetRotation().xAxis;
    case 0x1d369ee: return transform.GetRotation().xAxis;
    default: return transform.GetRotation().xAxis;
    }
}
}  // namespace SP

// @ 0x00485110
namespace SP {
float RetailRotationRing::GetRadius()
{
    if (!mIsHiddenHandle) {
        float scale = 1.0f;
        if (mBlock->GetEditorModel())
            scale = (mBlock->GetEditorModel()->GetBounds() != 0.0f) ? mBlock->GetEditorModel()->GetBounds() * 0.5f : 1.0f;
        return (0.05f * scale + mUnscaledRadius) * mBlock->GetScale() * mCustomScale;
    } else {
        return mDistanceFromBoundingBox * mBlock->GetScale();
    }
}
}  // namespace SP

// @ 0x00485200
namespace SP {
void RetailRotationRing::SetBoundingBox(const BoundingBoxF& box)
{
    if (!box.IsEmpty()) {
        Vector3C minCoord(box.mMin);
        Vector3C maxPt(box.mMax);
        switch (mRotationAxisID) {
        case 0x67489dc: minCoord[0] = 0.0f; maxPt[0] = 0.0f; break;
        case 0x3bc16bcd: minCoord[1] = 0.0f; maxPt[1] = 0.0f; break;
        case 0x1d369ee: minCoord[2] = 0.0f; maxPt[2] = 0.0f; break;
        }
        ReserveScratchSlots<2>();
        float lenMax = Length(maxPt);
        float lenMin = Length(minCoord);
        mUnscaledRadius = MaxFloat(lenMax, lenMin);
    } else {
        mUnscaledRadius = 0.0f;
    }
    if (0.0f >= mUnscaledRadius || mUnscaledRadius > 100.0f)
        mUnscaledRadius = 0.0f;
    mDistanceFromBoundingBox = GetHandleRadiusBasedOnBoundingBox();
    UpdateAnimTime();
    if (IsVisible())
        ApplyAnimTime();
    else
        mCurrentAnimTime = -1.0f;
}
}  // namespace SP

// @ 0x00485420
namespace SP {
float RetailRotationRing::CalculateAnimTime()
{
    float factor = 0.85714287f;
    RetailModelWorld* world = mBlock->GetModelWorld();
    if (world && mModel) {
        float unitScale = (mBlock->GetModelScale() != 0.0f) ? mBlock->GetModelScale() * 0.5f : 1.0f;
        float startTime = 0.0f;
        float endTime = 0.0f;
        world->GetAnimRange(mModel, mAnimID, &startTime, &endTime, 0);
        float radius = GetRadius();
        float targetTime = (endTime - startTime) * radius * 0.333f * (1.0f / unitScale) * factor + startTime;
        return targetTime;
    } else {
        return 0.0f;
    }
}
}  // namespace SP

// @ 0x00485550
namespace SP {
void RetailRotationRing::ApplyAnimTime()
{
    RetailModelWorld* world = mBlock->GetModelWorld();
    if (world && mAnimID) {
        float target = mTargetAnimTime;
        if (AbsFloatR(Delta(target, mCurrentAnimTime)) > 1.5258789e-05f) {
            if (IsVisible()) {
                mCurrentAnimTime = target;
                world->SetAnimTime(mModel, mAnimID, target, 0);
                world->UpdateModel(mModel, 0);
            } else {
                mCurrentAnimTime = -1.0f;
            }
        }
    }
}
}  // namespace SP

// @ 0x00485650
namespace SP {
void RetailRotationRing::UpdateAnimTime()
{
    RetailModelWorld* world = mBlock->GetModelWorld();
    if (world && mAnimID)
        mTargetAnimTime = CalculateAnimTime();
}
}  // namespace SP

// @ 0x00485690
namespace SP {
void RetailRotationRing::SetState(int state, bool b)
{
    RetailEditorHandle::SetState(state, b);
    if (IsVisible())
        ApplyAnimTime();
}
}  // namespace SP

// @ 0x004856d0
namespace SP {
void RetailRotationRing::AnimateOn()
{
    if (!mModel)
        return;
    cAnimManager* animManager = (cAnimManager*)SP::EditorTactilityManager();
    RetailModelWorld* world = mBlock->GetModelWorld();
    if (animManager && world) {
        float targetTime = CalculateAnimTime();
        float startTime = 0.0f;
        float endTime = 0.0f;
        world->GetAnimRange(mModel, mAnimID, &startTime, &endTime, 0);
        ApplyAnimTime();
        animManager->QueueAnim(mModel, world, mAnimID, startTime, targetTime, 3);
        animManager->StartAnim(mModel, 4, GetStateTime(3, mAnimateInTime, true));
    }
}
}  // namespace SP

// @ 0x00485850
namespace SP {
void RetailRotationRing::SetModelScale(float scale)
{
    if (mModel && mActLikeBall)
        mModel->GetTransform().SetScale(scale);
}
}  // namespace SP

// @ 0x004858b0
namespace SP {
void RetailRotationRing::Shutdown()
{
    RetailEditorHandle::Shutdown();
    mActLikeBall = false;
    mModelInstance = 0;
    mCurrentAnimTime = -1.0f;
}
}  // namespace SP
