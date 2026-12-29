// src/game/SPEngine/SPAppSmoothCamera.cpp -- SP::cSmoothCameraController (retail layout 0x3a4, vtable 0x01412bb0).
// Migrated from slice(s) s007de7d0, s007dd880, s007dd070, s007dc1b0, s007db1b0 by tools/migrate/rewrite.py, then
// merged: the five per-slice stand-ins (the dev-layout copy, the 0x3a4 copies, the byte-offset Cam24) are one class.
// Each function keeps its '// @ 0xVA' marker.
//
// Layout evidence (retail offsets, from the byte-exact members and tools/ci/operands.jsonl):
//   * every eastl::vector<float, sp_vector_allocator> is 0x14 bytes (5 words, see eastl/vector.h), so the dev layout
//     (work/devbuild/types.json, size 0x384) shifts by 4 per vector: +0x4 after mEdgeConstraints, +0x18 before mViewSlope,
//     +0x20 after mOrientations; total 0x3a4.
//   * bases at +0x0 (IUnknown32 vptr), +0x4 (IHandlerRC vptr), +0x8 (EA::RefCountTemplate<int>: vptr, count at +0xc).
//   * SetFocus 0x7dbcb0 zeroes mKeyboardRotation/mKeyboardZoomDelta current+target (0x1b8, 0x1bc, 0x1c8, 0x1cc),
//     mKeyboardTranslation (0x1d8..0x1ec) and mDraggedVelocity (0x164..0x16c); SetZoomDuration 0x7dbd90 writes the mSteps
//     of mBufferedDistanceAlongCurve (0xb0), mBufferedNearClip (0xc0), mBufferedFarClip (0xd0) and
//     mPositionInterpolationSteps (0x170); GetSavedCamera/SetSavedCamera address mCameraPositions[0] (0x208).
//   * HandleMessage 0x7db950 is IHandlerRC's slot: retail addresses the object relative to the IHandlerRC subobject
//     (this + 4); it views the object as `self = this - 4` and names the members.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"

#include <stdio.h>
#include <string.h>
#include <math.h>
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/cViewer.h"
#include "SP/cPropertyList.h"
#include "SP/cString.h"
#include "cSPVector3.h"
#include "EA/COM/IUnknown32.h"
#include "rw/math/fpu/VectorTemplates.h"
extern float const g_13ec4b8;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;

#pragma intrinsic(_ReadWriteBarrier)

namespace SP { class cICameraManager; }
namespace EA { namespace IO { class IStream; } }

extern const float kFlagellaTurnSpeed;          // 0x01473c70
extern const float g_13ef580;          // 0x013ef580
extern const float g_1485378;          // 0x01485378 (0.0f)
bool g_cameraDebug = false;              // 0x016389d0 (debug flag, name coined)
extern const float kPi;                 // 0x0153efc8 (literal 3.1415927f)
extern const float g_kPiOver6; // 0x0153f194 (0.5235988)
extern const float g_kPiOver4; // 0x0153f198 (0.7853982)
static const float kLerpFactor = 0.1f;          // literal at 0x01412ad4
static const float kRadToDeg = 57.29578f;       // literal at 0x01412aa4
static const float kDegToRad = 0.017453292f;

struct Matrix3 {
    float m[9];
};
namespace rw { namespace math { namespace fpu {
template <class T, int N> QuaternionTemplate<T, N>* QuaternionFromMatrix33(QuaternionTemplate<T, N>* out, const Matrix33Template<T, N>* m, float epsilon);   // 0x00472b80
} } }
extern cSPVector3 g_kVec3Zero3;         // 0x016389dc
extern "C" Quaternion g_kQuatIdent;               // 0x016389f8
Matrix3 g_kMatrix3Identity;      // 0x01638b1c

static inline float VectorLength(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }

// ---- lerp helpers (SP::tLerp*, dev sizes 0x10 / 0x20 / 0x28) and the saved camera slot (0x38)
namespace SP {
struct tLerpAngle { float mCurrent; float mTarget; unsigned int mSteps; float mMinChange;
    tLerpAngle() { memset(this, 0, 16); } };
struct tLerpScalar { float mCurrent; float mTarget; unsigned int mSteps; float mMinChange;
    tLerpScalar() { memset(this, 0, 16); }
    __forceinline void Step()
    {
        float diff = mTarget - mCurrent;
        if ((float)fabs(diff) < mMinChange)
            mCurrent = mTarget;
        else
            mCurrent = mCurrent + diff * kLerpFactor;
    }
};
struct tLerpVector3 { cSPVector3 mCurrent; cSPVector3 mTarget; unsigned int mSteps; float mMinChange; };
struct tLerpQuaternion { Quaternion mCurrent; Quaternion mTarget; unsigned int mSteps; float mMinChange; };
struct tSavedCameraPosition {
    bool mValid;
    int mCurrentZoomLevel;
    float mDistance;
    int mCurrentOrientation;
    float mHeading;
    float mNearClip;
    float mFarClip;
    float mFOV;
    float mPitchParam;
    cSPVector3 mSubjectPosition;
    int mFloorLevel;
    int mWallMode;
};
}

// ---- allocation helpers and the eastl::vector<float, sp_vector_allocator> stand-in (retail layout 0x14: begin, end,
// capacity, allocator name, allocator extra; the member functions inline here are what retail inlines)
extern "C" void* __cdecl memset(void*, int, size_t);
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern float    g_defaultFloat;     // 0x015d1168
extern unsigned g_defaultUInt;      // 0x015d1164
#pragma intrinsic(memset)
typedef unsigned int size_type;
#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
void  __cdecl EA_Free(void* p) throw();                                                                                       // 0x00f47380
void* __cdecl operator new(size_t size, const char* pName, int flags, int dbgFlags, int file, int line);                      // 0x00f473a0
void  __cdecl operator delete(void* p, const char* pName, int flags, int dbgFlags, int file, int line);
inline void* operator new(size_t, void* p) { return p; }
// eastl::uninitialized_fill_n_ptr and eastl::allocate_memory, as vector(n) uses them
template <class T> static __forceinline T* FillN(T* first, size_type n, const T& value) { for (; n > 0; --n, ++first) *first = value; return first; }
template <class T> static __forceinline T* UninitFillImpl(T* first, size_type n, const T& value) { return FillN(first, n, value); }
template <class T> static __forceinline void UninitFillPtr(T* first, size_type n, const T& value) { UninitFillImpl(first, n, value); }
void* operator new[](unsigned int size, unsigned int alignment, unsigned int alignmentOffset, const char* name, int flags, unsigned int debugFlags, const char* file, int line);
static __forceinline void* EastlAllocate(size_type size, int flags = 0) { return operator new[](size, "App", flags, 0, ALLOC_FILE, 0xd1); }
static __forceinline void* AllocateVectorMemory(size_type size, size_type alignment, size_type alignmentOffset)
{
    if (alignment <= 8)
        return EastlAllocate(size);
    return operator new[](size, alignment, alignmentOffset, "App", 0, 0, ALLOC_FILE, 0xd1);
}
struct FloatVecBase {
    float* mpBegin; float* mpEnd; float* mpCapacity; const char* mpName; int mpAllocExtra;
    FloatVecBase() {}
    __forceinline FloatVecBase(size_type n) { float*& begin = mpBegin; begin = DoAllocate(n); mpEnd = begin; mpCapacity = begin + n; }
    __forceinline float* DoAllocate(size_type n) { return n ? (float*)AllocateVectorMemory(n * sizeof(float), 4, 0) : 0; }
    __forceinline float* begin() { return mpBegin; }
};
struct FloatVec : FloatVecBase {
    FloatVec() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    // vector(n): allocate n floats and zero-fill (variable n compiles to `rep stosd`)
    __forceinline FloatVec(size_type n) : FloatVecBase(n) { FillN(mpBegin, n, 0.0f); mpEnd = mpBegin + n; }
    // same, for compile-time sizes (inline memset: integer-register zero stores)
    __forceinline FloatVec(size_type n, int)
    {
        mpBegin = n ? (float*)operator new[](n * 4, "App", 0, 0, ALLOC_FILE, 0xd1) : 0;
        mpCapacity = mpBegin + n;
        memset(mpBegin, 0, n * 4);
        mpEnd = mpBegin + n;
    }
    // the loop is eastl::destruct over the elements, which does nothing for float
    __forceinline ~FloatVec() { for (float* p = mpBegin; p != mpEnd; ++p) {} DoFree(mpBegin); }
    __forceinline void DoFree(float* p) { if (p) { if (((int*)p)[-1]) EA_Free(p); } }
    FloatVec& operator=(const FloatVec& other);                   // out of line in retail (eastl::vector::operator=)
    __forceinline float* data() { return mpBegin; }
    float& operator[](int i) { return data()[i]; }
    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    float& front() const { return *mpBegin; }
    float& back() const { return *(mpEnd - 1); }
    void DoInsertValue(float* pos, const float& v);              // 0x00455660 (push_back slow path)
    void push_back(const float& v)
    {
        if (mpEnd < mpCapacity) ::new(mpEnd++) float(v);
        else DoInsertValue(mpEnd, v);
    }
    void erase_all()
    {
        float* first = mpBegin; float* last = mpEnd;
        memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
    }
};

// ---- the property list the configuration lives in (EA::AutoRefCount<SP::cPropertyList> and the property accessors)
struct Property {
    void* data; unsigned mPad04; unsigned count; unsigned mPad0c; unsigned short flags; unsigned short type;
    bool IsArray() const { return (flags & 0x30) != 0; }
    void* GetStorage() { if (IsArray()) return data; return type ? (void*)this : (void*)0; }
    unsigned GetArrayCount() { if (flags & 0x30) return count; if (type) return 1; return 0; }
    float* GetFloat() { return (type == 0xd || type == 0x10) ? (float*)GetStorage() : &g_defaultFloat; }
    unsigned* GetUInt() { return (type == 0xa || type == 0x10) ? (unsigned*)GetStorage() : &g_defaultUInt; }
};
struct cPropertyList {
    virtual void AddRef();                  // 0x00
    virtual void Release();                 // 0x04
    virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual bool HasProperty(unsigned id);  // 0x1c
    virtual void s8(); virtual void s9();
    virtual Property* GetProperty(unsigned id); // 0x28
};
struct AutoRefCountPL {
    cPropertyList* mpObject;
    AutoRefCountPL(cPropertyList* p) : mpObject(p) { if (p) p->AddRef(); }
    ~AutoRefCountPL() { if (mpObject) mpObject->Release(); }
    cPropertyList* get() const { return mpObject; }
    cPropertyList* operator->() const { return get(); }
};

// ---- Update's helpers: a view transform and the viewer (retail: cSPTransform and SP::cViewer, whose headers do not
// carry these addresses/layouts yet)
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q); }   // 0x0059c190
extern "C" Quaternion* Slerp_005b2500(Quaternion* out, const Quaternion* a, const Quaternion* b, float t) throw(...);                       // 0x005b2500 (cdecl)
struct Transform {
    short mnFlags;                      // +0x00
    short mnTransformCount;             // +0x02
    cSPVector3 mOffset;                 // +0x04
    float mfScale;                      // +0x10
    Matrix3 mRotation;                  // +0x14
    Transform() : mnFlags(0), mnTransformCount(0), mOffset(g_kVec3Zero3.x, g_kVec3Zero3.y, g_kVec3Zero3.z), mfScale(1.0f)
    {
        ((rw::math::fpu::Matrix33Template<float, 0>*)&mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(g_kMatrix3Identity)));
    }
    void SetOffset(const cSPVector3& v)
    {
        mOffset = v;
        mnFlags |= 4;
        mnTransformCount++;
    }
    void SetRotation(const Matrix3& m)
    {
        mRotation = m;
        mnFlags |= 2;
        mnTransformCount++;
    }
};
struct cViewer {
    float GetNearPlane();                       // 0x007c3c90
    float GetFarPlane();                        // 0x007c3ca0
};

// ---- the bases (retail: SP::cICameraController = EA::COM::IUnknown32 + EA::Messaging::IHandlerRC, then
// EA::RefCountTemplate<int>); local copies because the real constructors are declared only

// stand-in for EA::Messaging::IHandlerRC (real one has a bodyless destructor). hslot0 is the slot after the destructor: by
// its use, the message handler 0x007db950 (HandleMessage), declared non-virtually in cSmoothCameraController below
struct cIHandlerBase { cIHandlerBase() {} virtual ~cIHandlerBase() {} virtual void hslot0(); };
// stand-in for EA::RefCountTemplate<int> (real one has a bodyless destructor). rslot0 is its slot after the destructor; no
// function in this file calls or defines it, so its role is not identified
struct cRefCountBase { cRefCountBase() : mRefCount(0) {} virtual ~cRefCountBase() {} virtual void rslot0(); int mRefCount; };

// SP::cSmoothCameraController.  Virtual slot N is at byte offset N*4 of the vtable at 0x01412bb0 (57 slots).
// stand-in for the AddRef/Release/destructor part of EA::COM::IUnknown32
struct cIRefCountBase { virtual int AddRef() = 0; virtual int Release() = 0; virtual ~cIRefCountBase() {} };
// stand-in for EA::COM::IUnknown32 (adds AsInterface)
struct cIUnknown32Base : cIRefCountBase { virtual void* AsInterface(unsigned int id) = 0; };
// stand-in for SP::cICameraController (= IUnknown32 + IHandlerRC)
struct cICameraControllerBase : cIUnknown32Base, cIHandlerBase {};
struct cSmoothCameraController : cICameraControllerBase, cRefCountBase {
    // slots 0-3 (AddRef, Release, the destructor, AsInterface) are the first base's
    virtual int AddRef() { return 1; }
    virtual int Release() { return 1; }
    virtual void* AsInterface(unsigned int) { return 0; }
    virtual ~cSmoothCameraController();                                       // 0x08
    virtual bool Init(SP::cICameraManager* pManager);                         // 0x10
    virtual bool Shutdown();                                                  // 0x14
    virtual void Activate();                                                  // 0x18
    virtual void Deactivate();                                                // 0x1c
    virtual void Update(unsigned int deltaTime, cViewer* viewer);             // 0x20
    virtual void OnFocusChange(bool focused);                                 // 0x24
    virtual bool OnKeyDown(unsigned int key, unsigned int modifiers);         // 0x28
    virtual bool OnKeyUp(unsigned int key, unsigned int modifiers);           // 0x2c
    virtual bool OnMouseDown(unsigned int button, float x, float y, unsigned int modifiers);   // 0x30
    virtual bool OnMouseUp(unsigned int button, float x, float y, unsigned int modifiers);     // 0x34
    virtual bool OnMouseMove(float x, float y, unsigned int modifiers);       // 0x38
    virtual bool OnMouseWheel(int delta, float x, float y, unsigned int modifiers);            // 0x3c
    virtual bool MatchViewer(cViewer* viewer);                                // 0x40
    virtual bool SaveToStream(EA::IO::IStream* stream);                       // 0x44
    virtual bool LoadFromStream(EA::IO::IStream* stream);                     // 0x48
    virtual cPropertyList* GetConfig() const;                                 // 0x4c
    virtual void ConfigUpdated();                                             // 0x50
    virtual cSPVector3 GetAudioAnchorPosition();                              // 0x54
    virtual void Reset();                                                     // 0x58
    virtual void SetFocus(bool focused);                                      // 0x5c
    virtual void OnUpdateTargetSet();                                         // 0x60
    virtual float FOV() const;                                                // 0x64
    virtual void SetTracking(bool tracking);                                  // 0x68
    virtual void SetAdjustableCameraPitch(bool adjustable);                   // 0x6c
    virtual void SetZoomLevels(const FloatVec& zoom, const FloatVec& fov);    // 0x70
    virtual void SetCurrentZoomLevel(int level);                              // 0x74
    virtual void SetClipPlanes(const FloatVec& nearClip, const FloatVec& farClip);   // 0x78
    virtual void SetPitchAngles(const FloatVec& minDeg, const FloatVec& maxDeg);     // 0x7c
    virtual void SetViewSlope(float slope);                                   // 0x80
    virtual void SetOrientations(const FloatVec& orientations);               // 0x84
    virtual void SetCurrentDiscreteOrientation(int orientation);              // 0x88
    virtual void SetZoomDuration(unsigned int steps);                         // 0x8c
    virtual void SetSpinDuration(unsigned int steps);                         // 0x90
    virtual bool Tracking() const;                                            // 0x94
    virtual bool AdjustableCameraPitch() const;                               // 0x98
    virtual float Zoom() const;                                               // 0x9c
    virtual float CurrentDistance() const;                                    // 0xa0
    virtual bool ZoomRange(float& lo, float& hi) const;                       // 0xa4
    virtual int NumZoomLevels() const;                                        // 0xa8
    virtual void SetEdgeConstraints(float left, float top, float right, float bottom);   // 0xac
    virtual SP::tSavedCameraPosition& GetSavedCamera();                       // 0xb0
    virtual void SetSavedCamera(const SP::tSavedCameraPosition& camera);      // 0xb4
    virtual void SetBoundedCOIPosition(const cSPVector3& position);           // 0xb8
    virtual void UpdateSubjectMotion(unsigned int deltaTime);                 // 0xbc
    virtual bool HandleRequest(unsigned int id);                              // 0xc0
    virtual void StopMotion();                                                // 0xc4
    virtual void SaveCameraPosition(int index);                               // 0xc8
    virtual void RestoreCameraPosition(int index);                            // 0xcc
    virtual void ZoomInterpolationParamsFromDistanceAlongCurve(unsigned int* lowerIndex, unsigned int* upperIndex,
                                                               float* t, float distance) const;   // 0xd0
    virtual float ConstrainDistanceAlongCurve(float distance) const;          // 0xd4
    virtual void ConstrainSubjectHeight();                                    // 0xd8
    virtual void ViewerPositionAndOrientationFromDistanceAlongCurve(cSPVector3* position, Quaternion* orientation,
                                                                    float distance, bool flag) const;   // 0xdc
    virtual void ViewerOrientationFromPositionAndLookAt(const cSPVector3& position, const cSPVector3& lookAt,
                                                        const Matrix3& up, Quaternion* orientation) const;     // 0xe0

    AutoRefCountPL mConfig;                          // +0x10
    FloatVec mEdgeConstraints;                       // +0x14
    int mCurrentZoomLevel;                           // +0x28
    float mContinuousZoomDistance;                   // +0x2c
    FloatVec mZoomLevels;                            // +0x30
    FloatVec mNearClipPlanes;                        // +0x44
    FloatVec mFarClipPlanes;                         // +0x58
    FloatVec mMinPitches;                            // +0x6c
    FloatVec mMaxPitches;                            // +0x80
    float mViewSlope;                                // +0x94
    SP::tLerpAngle mBufferedHeading;                 // +0x98
    SP::tLerpScalar mBufferedDistanceAlongCurve;     // +0xa8
    SP::tLerpScalar mBufferedNearClip;               // +0xb8
    SP::tLerpScalar mBufferedFarClip;                // +0xc8
    SP::tLerpScalar mBufferedFOV;                    // +0xd8
    SP::tLerpScalar mBufferedPitchParam;             // +0xe8
    SP::tLerpVector3 mBufferedSubjectPosition;       // +0xf8
    SP::tLerpVector3 mBufferedLookAtPosition;        // +0x118
    FloatVec mFOVLevels;                             // +0x138
    FloatVec mOrientations;                          // +0x14c
    int mCurrentOrientation;                         // +0x160
    cSPVector3 mDraggedVelocity;                     // +0x164
    unsigned int mPositionInterpolationSteps;        // +0x170
    float mTranslationInputVelocity;                 // +0x174
    cSPVector3 mxyzSubjectOffset;                    // +0x178
    SP::tLerpQuaternion mRelativeOrientation;        // +0x184
    float mHeadingRelative;                          // +0x1ac
    bool mTracking, mReadFromStream, mAdjustablePitch, mbInModalDialogLoop;   // +0x1b0
    int mStartMouseWheelLevel;                       // +0x1b4
    SP::tLerpScalar mKeyboardRotation;               // +0x1b8
    SP::tLerpScalar mKeyboardZoomDelta;              // +0x1c8
    SP::tLerpVector3 mKeyboardTranslation;           // +0x1d8
    float mKeyboardRotationSpeed;                    // +0x1f8
    float mKeyboardZoomSpeed;                        // +0x1fc
    float mKeyboardZoomScale;                        // +0x200
    float mKeyboardTranslationSpeed;                 // +0x204
    SP::tSavedCameraPosition mCameraPositions[7];    // +0x208
    float mSubjectTrackingDeadZoneMagnitude;         // +0x390
    float mRotationPitchRatioMax;                    // +0x394
    float mCameraPitchScaling;                       // +0x398
    float mContinuousRotationScaling;                // +0x39c
    float mMaxRotationDelta;                         // +0x3a0

    cSmoothCameraController(cPropertyList* config);  // 0x007df450
    bool HandleMessage(int msg, void* data);         // 0x007db950 (IHandlerRC slot; see the header comment)
};

float    g_defaultFloat;
unsigned g_defaultUInt;

// @ 0x007db920
bool cSmoothCameraController::Init(SP::cICameraManager*)
{
    OnUpdateTargetSet();
    return false;
}

// @ 0x007dbc30
bool cSmoothCameraController::OnKeyDown(unsigned int key, unsigned int)
{
    if (key == 0xbc) {
        HandleRequest(0x0101b52d);
        return true;
    }
    if (key == 0xbe) {
        HandleRequest(0x0101b52f);
        return true;
    }
    if (key == 0xbb) {
        HandleRequest(0xcca298c4);
        return true;
    }
    if (key == 0xbd) {
        HandleRequest(0x2ca298e9);
        return true;
    }
    return false;
}

// @ 0x007dbcb0
void cSmoothCameraController::SetFocus(bool)
{
    // The zero vector is copied one dword at a time through integer registers (a cSPVector3 assignment compiles to
    // movq + mov under /arch:SSE2), so its three words are read and written as ints.
    const int* zero = (const int*)&g_kVec3Zero3;
    // int views: copying the zero vector through ints (not floats) is what gives retail's integer moves
    int* target = (int*)&mKeyboardTranslation.mTarget;
    int* current = (int*)&mKeyboardTranslation.mCurrent;
    int* dragged = (int*)&mDraggedVelocity;
    mKeyboardRotation.mTarget = 0.0f;
    mKeyboardRotation.mCurrent = 0.0f;
    target[0] = zero[0];
    target[1] = zero[1];
    target[2] = zero[2];
    current[0] = zero[0];
    current[1] = zero[1];
    current[2] = zero[2];
    mKeyboardZoomDelta.mTarget = 0.0f;
    mKeyboardZoomDelta.mCurrent = 0.0f;
    dragged[0] = zero[0];
    dragged[1] = zero[1];
    dragged[2] = zero[2];
}

// @ 0x007dbd90
void cSmoothCameraController::SetZoomDuration(unsigned int steps)
{
    mPositionInterpolationSteps = steps;
    mBufferedDistanceAlongCurve.mSteps = steps;
    mBufferedNearClip.mSteps = steps;
    mBufferedFarClip.mSteps = steps;
}

// @ 0x007dbdd0
SP::tSavedCameraPosition& cSmoothCameraController::GetSavedCamera()
{
    SaveCameraPosition(0);
    return mCameraPositions[0];
}

// @ 0x007dbdf0
void cSmoothCameraController::SetSavedCamera(const SP::tSavedCameraPosition& camera)
{
    mCameraPositions[0] = camera;
    RestoreCameraPosition(0);
}

// @ 0x007dbe50
void cSmoothCameraController::StopMotion()
{
    mBufferedHeading.mCurrent = mBufferedHeading.mTarget;
    mBufferedDistanceAlongCurve.mCurrent = mBufferedDistanceAlongCurve.mTarget;
    mBufferedNearClip.mCurrent = mBufferedNearClip.mTarget;
    mBufferedFarClip.mCurrent = mBufferedFarClip.mTarget;
    mBufferedFOV.mCurrent = mBufferedFOV.mTarget;
    mBufferedPitchParam.mCurrent = mBufferedPitchParam.mTarget;
    mBufferedSubjectPosition.mCurrent = mBufferedSubjectPosition.mTarget;
}

// @ 0x007dbea0
void cSmoothCameraController::SaveCameraPosition(int index)
{
    if ((unsigned int)index > 6)
        return;
    SP::tSavedCameraPosition* p = &mCameraPositions[index];
    p->mValid = true;
    p->mCurrentZoomLevel = mCurrentZoomLevel;
    p->mDistance = mBufferedDistanceAlongCurve.mCurrent;
    p->mCurrentOrientation = mCurrentOrientation;
    p->mHeading = mBufferedHeading.mCurrent;
    p->mNearClip = mBufferedNearClip.mCurrent;
    p->mFarClip = mBufferedFarClip.mCurrent;
    p->mFOV = mBufferedFOV.mCurrent;
    p->mPitchParam = mBufferedPitchParam.mCurrent;
    p->mSubjectPosition = mBufferedSubjectPosition.mCurrent;
}

// @ 0x007dbf20
void cSmoothCameraController::RestoreCameraPosition(int index)
{
    if ((unsigned int)index > 6)
        return;
    SP::tSavedCameraPosition* p = &mCameraPositions[index];
    if (!p->mValid)
        return;
    SetCurrentZoomLevel(p->mCurrentZoomLevel);
    float r = ConstrainDistanceAlongCurve(p->mDistance);
    mContinuousZoomDistance = r;
    SetCurrentDiscreteOrientation(p->mCurrentOrientation);
    mBufferedHeading.mTarget = p->mHeading;
    mBufferedNearClip.mTarget = p->mNearClip;
    mBufferedFarClip.mTarget = p->mFarClip;
    mBufferedFOV.mTarget = p->mFOV;
    mBufferedPitchParam.mTarget = p->mPitchParam;
    mBufferedDistanceAlongCurve.mTarget = r;
    SetBoundedCOIPosition(p->mSubjectPosition);
    SetTracking(false);
}

// @ 0x007dbfe0
void cSmoothCameraController::SetCurrentZoomLevel(int level)
{
    mCurrentZoomLevel = level;
    if (level < 0) {
        mCurrentZoomLevel = 0;
    } else if (level >= (int)mZoomLevels.size()) {
        mCurrentZoomLevel = (int)mZoomLevels.size() - 1;
    }
    float zoom = mZoomLevels.mpBegin[mCurrentZoomLevel];
    float distance = ConstrainDistanceAlongCurve(zoom);
    mBufferedDistanceAlongCurve.mTarget = distance;
    unsigned int lower, upper;
    float& fraction = *(float*)&level;   // codegen lever: the fraction lives in the argument slot
    ZoomInterpolationParamsFromDistanceAlongCurve(&lower, &upper, &fraction, distance);
    float nearClip = 1.0f;
    float farClip = 100.0f;
    if (mZoomLevels.size() == mNearClipPlanes.size() && mZoomLevels.size() == mFarClipPlanes.size()) {
        nearClip = (mNearClipPlanes[lower + 1] - mNearClipPlanes[lower]) * fraction + mNearClipPlanes[lower];
        farClip = (mFarClipPlanes[lower + 1] - mFarClipPlanes[lower]) * fraction + mFarClipPlanes[lower];
    }
    mBufferedNearClip.mTarget = nearClip;
    mBufferedFarClip.mTarget = farClip;
    float fov = 1.0471976f;
    if (mFOVLevels.size() == mZoomLevels.size())
        fov = (mFOVLevels[lower + 1] - mFOVLevels[lower]) * fraction + mFOVLevels[lower];
    mBufferedFOV.mTarget = fov;
}

// @ 0x007dc140
void cSmoothCameraController::SetCurrentDiscreteOrientation(int orientation)
{
    mCurrentOrientation = orientation;
    _ReadWriteBarrier();
    int count = mOrientations.mpEnd - mOrientations.mpBegin;
    if (count > 0) {
        if (mCurrentOrientation < 0) {
            do {
                _ReadWriteBarrier();
                mCurrentOrientation += count;
                _ReadWriteBarrier();
            } while (mCurrentOrientation < 0);
        }
        if (mCurrentOrientation >= count) {
            do {
                _ReadWriteBarrier();
                mCurrentOrientation -= count;
                _ReadWriteBarrier();
            } while (mCurrentOrientation >= count);
        }
    }
}

// @ 0x007dc1b0
float cSmoothCameraController::Zoom() const
{
    if (mZoomLevels.empty())
        return 1.0f;
    float range = fabsf(mZoomLevels.front() - mZoomLevels.back());
    if (range == 0.0f)
        return 1.0f;
    float distance = mBufferedDistanceAlongCurve.mCurrent;
    if (distance > mZoomLevels.front())
        return 0.0f;
    float farthest = mZoomLevels.back();
    if (distance < farthest)
        return 1.0f;
    return 1.0f - (distance - farthest) / range;
}

// @ 0x007dc230
bool cSmoothCameraController::ZoomRange(float& lo, float& hi) const
{
    float* const volatile* pEnd = &mZoomLevels.mpEnd;
    float* const volatile* pBegin = &mZoomLevels.mpBegin;
    if (mZoomLevels.mpBegin == mZoomLevels.mpEnd)
        return false;
    lo = (*pEnd)[-1];
    hi = **pBegin;
    return true;
}

typedef rw::math::fpu::Vector3Template<float, 0> SubjectVector;
inline float SubjectSpeed(const cSPVector3& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
inline SubjectVector operator*(const SubjectVector& v, float s)
{
  SubjectVector r;
  r.x = v.x * s;
  r.y = v.y * s;
  r.z = v.z * s;
  return r;
}
inline SubjectVector operator+(const SubjectVector& a, const SubjectVector& b)
{
  SubjectVector r;
  r.x = a.x + b.x;
  r.y = a.y + b.y;
  r.z = a.z + b.z;
  return r;
}
// @ 0x007dc260
void cSmoothCameraController::UpdateSubjectMotion(unsigned int)
{
    if (SubjectSpeed(mDraggedVelocity) > 0.001f) {
        SetBoundedCOIPosition(mBufferedSubjectPosition.mCurrent + mDraggedVelocity * (float)mPositionInterpolationSteps);
    } else {
        SetBoundedCOIPosition(mBufferedSubjectPosition.mTarget);
    }
}

// @ 0x007dc340
bool cSmoothCameraController::HandleRequest(unsigned int id)
{
    switch (id) {
    case 0x2ca2978b:
        mKeyboardRotation.mTarget = 0.0f;
        return true;
    case 0x0101b527: {
        float f = mZoomLevels.mpBegin[mCurrentZoomLevel];
        float target = f - (f + 10.0f) * mKeyboardZoomScale * g_13ef580;
        float d = ConstrainDistanceAlongCurve(target);
        mContinuousZoomDistance = d;
        unsigned int n = mZoomLevels.size() - 1;
        unsigned int i = 0;
        while (i < n && !(mContinuousZoomDistance >= mZoomLevels[i]))
            i++;
        SetCurrentZoomLevel(i);
        return true;
    }
    case 0x0101b52d:
        SetCurrentDiscreteOrientation(mCurrentOrientation - 1);
        return true;
    case 0x0101b52f:
        SetCurrentDiscreteOrientation(mCurrentOrientation + 1);
        return true;
    case 0x2ca298e9:
        SetCurrentZoomLevel(mCurrentZoomLevel - 1);
        return true;
    case 0xcca2977c:
        SetCurrentZoomLevel((int)(mZoomLevels.mpEnd - mZoomLevels.mpBegin) - 1);
        return true;
    case 0xcca298c4:
        SetCurrentZoomLevel(mCurrentZoomLevel + 1);
        return true;
    }
    return false;
}

// @ 0x007dc510
void cSmoothCameraController::ZoomInterpolationParamsFromDistanceAlongCurve(unsigned int* lowerIndex, unsigned int* upperIndex, float* t, float distance) const
{
    if (mZoomLevels.size() < 2u) {
        *lowerIndex = 0; *upperIndex = 0; *t = 0.0f;
        return;
    }
    unsigned int i = 0;
    for (; i < mZoomLevels.size(); i++) {
        if (distance >= mZoomLevels.mpBegin[i])
            break;
    }
    if (i != 0)
        i--;
    unsigned int j = i + 1;
    if (j >= mZoomLevels.size())
        j = mZoomLevels.size() - 1;
    float v = mZoomLevels.mpBegin[i];
    float r = (v - distance) / (v - mZoomLevels.mpBegin[j]);
    if (r < 0.0f)
        r = 0.0f;
    else if (r > 1.0f)
        r = 1.0f;
    *lowerIndex = i; *upperIndex = j; *t = r;
}

// @ 0x007dc5e0
float cSmoothCameraController::ConstrainDistanceAlongCurve(float distance) const
{
    double d = distance;                       // retail copies the argument through x87 (fld/fstp)
    float lo = mZoomLevels.mpBegin[mZoomLevels.size() - 1];
    distance = mZoomLevels.mpBegin[0];
    return SseClamp((float)d, lo, distance);
}

// @ 0x007dc630
cSmoothCameraController::~cSmoothCameraController()
{
}

typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::Matrix33Template<float, 0> RwMatrix3;
static __forceinline cSPVector3 Difference(const RwVector3& a, const RwVector3& b)
{
    // y is set through operator[]: that decides the order in which cl numbers the three components.
    RwVector3 d;
    d.x = a.x - b.x;
    d[1] = a.y - b.y;
    d.z = a.z - b.z;
    return d;
}
static __forceinline cSPVector3 CrossProduct(RwVector3 a, RwVector3 b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static __forceinline cSPVector3 ZAxis(const RwMatrix3& m) { return m.zAxis; }
static __forceinline cSPVector3 Scaled(const RwVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline float LengthSquared(const RwVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline float LengthSquaredZXY(const RwVector3& v) { return v.z * v.z + (v.x * v.x + v.y * v.y); }
// v / |v|, safe for a zero vector. The returned vector is a copy of the product, which gives each component a value of its own.
static __forceinline cSPVector3 NormalizedCopy(const RwVector3& v)
{
    return cSPVector3(Scaled(v, 1.0f / (float)sqrt(LengthSquared(v) + 1e-8f)));
}
static __forceinline cSPVector3 NormalizedCopyZXY(const RwVector3& v)
{
    return cSPVector3(Scaled(v, 1.0f / (float)sqrt(LengthSquaredZXY(v) + 1e-8f)));
}
struct CopiedQuaternion : public Quaternion {
    CopiedQuaternion(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};

// @ 0x007dc7b0
void cSmoothCameraController::ViewerOrientationFromPositionAndLookAt(const cSPVector3& position, const cSPVector3& lookAt, const Matrix3& up, Quaternion* orientation) const
{
    const cSPVector3 forward = Difference(lookAt, position);
    const cSPVector3 right = CrossProduct(forward, ZAxis((const RwMatrix3&)up));
    const cSPVector3 above = CrossProduct(right, forward);

    RwMatrix3 basis;
    basis.xAxis = NormalizedCopy(right);
    basis.yAxis = NormalizedCopyZXY(forward);
    basis.zAxis = NormalizedCopy(above);

    Quaternion result;
    const CopiedQuaternion q(*rw::math::fpu::QuaternionFromMatrix33<float, 0>(&result, &basis, 0.0f));
    *orientation = q;
}

// @ 0x007dca30
void cSmoothCameraController::OnUpdateTargetSet()
{
    if (!mReadFromStream) {
        cSPVector3 origin = g_kVec3Zero3;
        mBufferedSubjectPosition.mCurrent = origin;
        mBufferedSubjectPosition.mTarget = origin;
        if (!mZoomLevels.empty()) {
            mBufferedDistanceAlongCurve.mCurrent = mZoomLevels.front();
            SetCurrentZoomLevel(mZoomLevels.size() / 2);
        }
    }
    mBufferedHeading.mCurrent = mOrientations[mCurrentOrientation];
    mBufferedHeading.mTarget = mOrientations[mCurrentOrientation];
    SetCurrentZoomLevel(mCurrentZoomLevel);
}

// ---- quaternion product: (a.w * bv + b.w * av + av x bv, a.w * b.w - av . bv), av / bv the vector parts
static inline cSPVector3 Scale(const RwVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 Add(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 Cross(const RwVector3& a, const RwVector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static inline float Dot(const RwVector3& a, const RwVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline void Mult(Quaternion& result, const Quaternion& a, const Quaternion& b)
{
    const cSPVector3 av(a.x, a.y, a.z);
    const cSPVector3 bv(b.x, b.y, b.z);
    const cSPVector3 v = Add(Add(Scale(bv, a.w), Scale(av, b.w)), Cross(av, bv));
    result.x = v.x;
    result.y = v.y;
    result.z = v.z;
    result.w = a.w * b.w - Dot(av, bv);
}

// @ 0x007dcb00
extern "C" Quaternion FUN_007dcb00(const Quaternion& a, const Quaternion& b) throw(...)
{
    Quaternion result;
    Mult(result, a, b);
    return result;
}

struct CopiedVector : public RwVector3 {
    CopiedVector(const RwVector3& v) { x = v.x; (*this)[1] = v.y; z = v.z; }
};
static __forceinline float DotProduct(const RwVector3& a, const RwVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline cSPVector3 Sum(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline RwVector3 ScaledValue(RwVector3 v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 ScaledByRef(RwVector3 v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
// s is the left factor of the x component: that order is in the bytes.
static __forceinline cSPVector3 ScaledLeft(RwVector3 v, float s)
{
    RwVector3 r;
    r.x = s * v.x;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline RwVector3 UnitVector(CopiedVector v) { return ScaledValue(v, 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f)); }
static __forceinline cSPVector3 CrossProductByRef(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static __forceinline RwVector3 ImaginaryPart(const Quaternion& q)
{
    RwVector3 v;
    v.x = q.x;
    v.y = q.y;
    v.z = q.z;
    return v;
}
struct ComposedQuaternion : public Quaternion {
    ComposedQuaternion(const RwVector3& v, float s) { x = v.x; y = v.y; z = v.z; w = s; }
};
// The product a * b (b is applied first).
static __forceinline ComposedQuaternion Composed(const Quaternion& b, const Quaternion& a)
{
    const RwVector3 bv = ImaginaryPart(b), av = ImaginaryPart(a);
    return ComposedQuaternion(Sum(Sum(ScaledByRef(bv, a.w), ScaledLeft(av, b.w)), CrossProduct(av, bv)), a.w * b.w - DotProduct(av, bv));
}

// The camera sits on a cone around the subject: `distance` along the slope, turned by the heading. It looks at the subject,
// and the relative orientation is applied on top.
// @ 0x007dcc30
void cSmoothCameraController::ViewerPositionAndOrientationFromDistanceAlongCurve(cSPVector3* position, Quaternion* orientation, float distance, bool flag) const
{
    float slope = mViewSlope;
    if (mAdjustablePitch && mMinPitches.mpBegin != mMinPitches.mpEnd) {
        unsigned int lower, upper;
        float t;
        ZoomInterpolationParamsFromDistanceAlongCurve(&lower, &upper, &t, distance);
        float pitchMin = (mMinPitches.mpBegin[upper] - mMinPitches.mpBegin[lower]) * t + mMinPitches.mpBegin[lower];
        float pitchMax = (mMaxPitches.mpBegin[upper] - mMaxPitches.mpBegin[lower]) * t + mMaxPitches.mpBegin[lower];
        float param = flag ? mBufferedPitchParam.mCurrent : mBufferedPitchParam.mTarget;
        slope = tanf(pitchMin + (pitchMax - pitchMin) * param);
    }
    const float horizontal = distance / sqrtf(slope * slope + 1.0f);

    const cSPVector3 subject = flag ? mBufferedSubjectPosition.mCurrent : mBufferedSubjectPosition.mTarget;
    cSPVector3 target(mxyzSubjectOffset.x + subject.x, mxyzSubjectOffset.y + subject.y, mxyzSubjectOffset.z + subject.z);
    const float heading = flag ? mBufferedHeading.mCurrent : mBufferedHeading.mTarget;

    (*position)[0] = target.x + horizontal * cosf(mHeadingRelative + heading);
    position->y = target[1] + horizontal * sinf(mHeadingRelative + heading);
    (*position)[2] = target[2] + horizontal * slope;

    // look direction from the camera to the subject
    rw::math::fpu::Matrix33Template<float, 0> basis;
    const float dz = target.z - position->z;
    const cSPVector3 difference(target.x - position->x, target.y - position->y, dz);
    cSPVector3 view(difference);
    const cSPVector3 forward = UnitVector(view);
    basis.yAxis = forward;
    const cSPVector3 right = UnitVector(cSPVector3(forward.y, -forward.x, 0.0f));   // forward x (0, 0, 1)
    basis.xAxis = right;
    const cSPVector3 up = CrossProductByRef(right, forward);
    basis.zAxis = (const RwVector3&)up;

    Quaternion rotation;
    const ComposedQuaternion result = Composed(*rw::math::fpu::QuaternionFromMatrix33<float, 0>(&rotation, &basis, 0.0f),
                                               mRelativeOrientation.mCurrent);
    orientation->x = result.x;
    orientation->y = result.y;
    orientation->z = result.z;
    orientation->w = result.w;
}

// the message words are copied bit for bit (retail uses integer moves, not x87 loads)
static inline unsigned int& Bits(float& f) { return *(unsigned int*)&f; }

extern "C" unsigned char g_016389d0[];
// @ 0x007db950
bool cSmoothCameraController::HandleMessage(int msg, void* data)
{
    float t1034;
    float t1050;
    float t1053;
    float t1062;
    float t1068;
    float t1071;
    switch ((unsigned int)((int)(msg))) {
      case 16889153:
        *(int*)((char*)this + 276) = *(int*)(char*)data;
        *(int*)((char*)this + 280) = *(int*)((char*)data + 4);
        *(int*)((char*)this + 284) = *(int*)((char*)data + 8);
        *(unsigned char*)g_016389d0 = 1;
        return false;
      case 16889143:
        *(int*)((char*)this + 244) = *(int*)(char*)data;
        *(int*)((char*)this + 248) = *(int*)((char*)data + 4);
        *(int*)((char*)this + 252) = *(int*)((char*)data + 8);
        *(int*)((char*)this + 256) = *(int*)(char*)data;
        *(int*)((char*)this + 260) = *(int*)((char*)data + 4);
        *(int*)((char*)this + 264) = *(int*)((char*)data + 8);
        return false;
      case 16889140:
        *(int*)((char*)this + 256) = *(int*)(char*)data;
        *(int*)((char*)this + 260) = *(int*)((char*)data + 4);
        *(int*)((char*)this + 264) = *(int*)((char*)data + 8);
        return false;
      case 16889154:
        *(int*)((char*)this + 276) = *(int*)(char*)data;
        *(int*)((char*)this + 280) = *(int*)((char*)data + 4);
        *(int*)((char*)this + 284) = *(int*)((char*)data + 8);
        *(int*)((char*)this + 288) = *(int*)(char*)data;
        *(int*)((char*)this + 292) = *(int*)((char*)data + 4);
        *(int*)((char*)this + 296) = *(int*)((char*)data + 8);
        *(unsigned char*)g_016389d0 = 1;
        return false;
      case 16897223:
        *(float*)&mCurrentZoomLevel = (float)(*(float*)(char*)data);
        return false;
      case 16897093:
        t1034 = *(float*)(char*)data;
        *(float*)&mCurrentZoomLevel = (float)t1034;
        *(float*)((char*)this + 164) = (float)t1034;
        return false;
      case 16897311:
        *(int*)((char*)this + 400) = *(int*)(char*)data;
        *(int*)((char*)this + 404) = *(int*)((char*)data + 4);
        *(int*)((char*)this + 408) = *(int*)((char*)data + 8);
        *(int*)((char*)this + 412) = *(int*)((char*)data + 12);
        *(int*)((char*)this + 384) = *(int*)(char*)data;
        *(int*)((char*)this + 388) = *(int*)((char*)data + 4);
        *(int*)((char*)this + 392) = *(int*)((char*)data + 8);
        *(int*)((char*)this + 396) = *(int*)((char*)data + 12);
        return false;
      case 17420714:
        t1050 = *(float*)(char*)data;
        if (!(t1050 > (float)(0.0f))) {
            break;
        }
        *(float*)((char*)this + 184) = (float)t1050;
        return false;
      case 17420660:
        t1053 = *(float*)(char*)data;
        if (!(t1053 > (float)(0.0f))) {
            break;
        }
        *(float*)((char*)this + 216) = (float)t1053;
        return false;
      case 16889155:
      case 16897398:
        *(int*)((char*)this + 400) = *(int*)(char*)data;
        *(int*)((char*)this + 404) = *(int*)((char*)data + 4);
        *(int*)((char*)this + 408) = *(int*)((char*)data + 8);
        *(int*)((char*)this + 412) = *(int*)((char*)data + 12);
        return false;
      case 17420719:
        t1062 = *(float*)(char*)data;
        if (!(t1062 > (float)(0.0f))) {
            break;
        }
        *(float*)((char*)this + 200) = (float)t1062;
        return false;
      case 17421173:
        t1068 = *(float*)(char*)data;
        if (!(t1068 > (float)(0.0f))) {
            break;
        }
        *(float*)((char*)this + 200) = (float)t1068;
        *(float*)((char*)this + 196) = (float)t1068;
        return false;
      case 17421170:
        t1071 = *(float*)(char*)data;
        if (!(t1071 > (float)(0.0f))) {
            break;
        }
        *(float*)((char*)this + 184) = (float)t1071;
        *(float*)((char*)this + 180) = (float)t1071;
        return false;
      case 17421138:
        float t1074 = *(float*)(char*)data;
        if (t1074 > (float)(0.0f)) {
            *(float*)((char*)this + 212) = (float)t1074;
            *(float*)((char*)this + 216) = (float)t1074;
        }
    }
    return false;
}

// @ 0x007dd070
void cSmoothCameraController::Update(unsigned int deltaTime, cViewer* viewer)
{
    if (mbInModalDialogLoop)
    {
        mKeyboardRotation.mTarget = 0.0f;
        mKeyboardRotation.mCurrent = 0.0f;
        mKeyboardTranslation.mTarget = g_kVec3Zero3;
        mKeyboardTranslation.mCurrent = g_kVec3Zero3;
        mKeyboardZoomDelta.mTarget = 0.0f;
        mKeyboardZoomDelta.mCurrent = 0.0f;
        mDraggedVelocity = g_kVec3Zero3;
    }

    mKeyboardRotation.Step();
    HandleRequest(0x101b52a);

    float oldZoom = mKeyboardZoomDelta.mCurrent;
    mKeyboardZoomDelta.Step();
    if (oldZoom != 0.0f)
        HandleRequest(0x101b527);

    cSPVector3 oldTranslation(mKeyboardTranslation.mCurrent.x, mKeyboardTranslation.mCurrent.y, mKeyboardTranslation.mCurrent.z);
    {
        float dx = mKeyboardTranslation.mTarget.x - mKeyboardTranslation.mCurrent.x;
        float dy = mKeyboardTranslation.mTarget.y - mKeyboardTranslation.mCurrent.y;
        float dz = mKeyboardTranslation.mTarget.z - mKeyboardTranslation.mCurrent.z;
        mKeyboardTranslation.mCurrent.x = mKeyboardTranslation.mCurrent.x + dx * kLerpFactor;
        mKeyboardTranslation.mCurrent.y = mKeyboardTranslation.mCurrent.y + dy * kLerpFactor;
        mKeyboardTranslation.mCurrent.z = mKeyboardTranslation.mCurrent.z + dz * kLerpFactor;
    }
    if (VectorLength(oldTranslation) != 0.0f)
        HandleRequest(0x101b540);

    UpdateSubjectMotion(deltaTime);

    // wrap the discrete orientation index into [0, count)
    int count = mOrientations.size();
    if (count > 0)
    {
        while (mCurrentOrientation < 0)
            mCurrentOrientation += count;
        while (mCurrentOrientation >= count)
            mCurrentOrientation -= count;
    }
    mBufferedHeading.mTarget = mOrientations[mCurrentOrientation];
    ConstrainSubjectHeight();

    mBufferedPitchParam.Step();
    mBufferedDistanceAlongCurve.Step();

    {
        float dx = mBufferedSubjectPosition.mTarget.x - mBufferedSubjectPosition.mCurrent.x;
        float dy = mBufferedSubjectPosition.mTarget.y - mBufferedSubjectPosition.mCurrent.y;
        float dz = mBufferedSubjectPosition.mTarget.z - mBufferedSubjectPosition.mCurrent.z;
        mBufferedSubjectPosition.mCurrent.x = mBufferedSubjectPosition.mCurrent.x + dx * kLerpFactor;
        mBufferedSubjectPosition.mCurrent.y = mBufferedSubjectPosition.mCurrent.y + dy * kLerpFactor;
        mBufferedSubjectPosition.mCurrent.z = mBufferedSubjectPosition.mCurrent.z + dz * kLerpFactor;
    }

    {
        float dx = mBufferedLookAtPosition.mTarget.x - mBufferedLookAtPosition.mCurrent.x;
        float dy = mBufferedLookAtPosition.mTarget.y - mBufferedLookAtPosition.mCurrent.y;
        float dz = mBufferedLookAtPosition.mTarget.z - mBufferedLookAtPosition.mCurrent.z;
        mBufferedLookAtPosition.mCurrent.x = mBufferedLookAtPosition.mCurrent.x + dx * kLerpFactor;
        mBufferedLookAtPosition.mCurrent.y = mBufferedLookAtPosition.mCurrent.y + dy * kLerpFactor;
        mBufferedLookAtPosition.mCurrent.z = mBufferedLookAtPosition.mCurrent.z + dz * kLerpFactor;
    }

    // heading: shortest way around the circle
    {
        float cur = mBufferedHeading.mCurrent;
        float lo = -kPi;
        float hi = kPi;
        float range = hi - lo;
        float diff = mBufferedHeading.mTarget - cur;
        if (range > 0.0f)
        {
            while (diff < lo)
                diff += range;
            while (diff >= hi)
                diff -= range;
        }
        mBufferedHeading.mCurrent = cur + diff * kLerpFactor;
    }

    mBufferedNearClip.Step();
    mBufferedFarClip.Step();
    mBufferedFOV.Step();

    {
        Quaternion out;
        Quaternion tmp = *Slerp_005b2500(&out, &mRelativeOrientation.mCurrent, &mRelativeOrientation.mTarget, kLerpFactor);
        mRelativeOrientation.mCurrent = tmp;
    }

    if (viewer)
    {
        cSPVector3 pos(g_kVec3Zero3.x, g_kVec3Zero3.y, g_kVec3Zero3.z);
        Quaternion rot = g_kQuatIdent;
        ViewerPositionAndOrientationFromDistanceAlongCurve(&pos, &rot, mBufferedDistanceAlongCurve.mCurrent, true);

        Transform t;
        ((SP::cViewer*)viewer)->GetTransform((cSPTransform*)&t);
        if (g_cameraDebug)
            ViewerOrientationFromPositionAndLookAt(pos, mBufferedLookAtPosition.mCurrent, t.mRotation, &rot);

        float nearPlane = mBufferedNearClip.mCurrent;
        if (viewer->GetNearPlane() != nearPlane)
            ((SP::cViewer*)viewer)->SetNearClip(nearPlane);
        float farPlane = mBufferedFarClip.mCurrent;
        if (viewer->GetFarPlane() != farPlane)
            ((SP::cViewer*)viewer)->SetFarClip(farPlane);
        float angle = mBufferedFOV.mCurrent * kRadToDeg;
        if (((SP::cViewer*)viewer)->GetFovH() != angle)
            ((SP::cViewer*)viewer)->SetViewAngle(mBufferedFOV.mCurrent * kRadToDeg);

        t.SetOffset(pos);
        Matrix3 rotMatrix;
        t.SetRotation(*(Matrix3*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotMatrix, rot));
        ((SP::cViewer*)viewer)->SetBasisPtr(&(t));
    }
}

// reads of the camera's configuration property list
static __forceinline const float& GetFloatProperty(const AutoRefCountPL& pList, unsigned id) { return *pList->GetProperty(id)->GetFloat(); }
static __forceinline const unsigned& GetUIntProperty(const AutoRefCountPL& pList, unsigned id) { return *pList->GetProperty(id)->GetUInt(); }
static __forceinline bool HasProp(const AutoRefCountPL& pList, unsigned id) { return pList->HasProperty(id); }
static __forceinline float ToRadians(float degrees) { return degrees * kDegToRad; }

// @ 0x007dd880
void cSmoothCameraController::ConfigUpdated()
{
    size_type numLevels = 5;   // zoom-level count; set from the zoom property, reused for clip planes and pitch
    if (HasProp(mConfig, 0xf75fb6)) {
        float f = GetFloatProperty(mConfig, 0xf75fb6);
        mKeyboardRotation.mMinChange = f;
        mKeyboardTranslation.mMinChange = f;
        mKeyboardZoomDelta.mMinChange = f;
        mBufferedSubjectPosition.mMinChange = f;
        mBufferedLookAtPosition.mMinChange = f;
        mBufferedHeading.mMinChange = f;
        mBufferedDistanceAlongCurve.mMinChange = f;
        mBufferedNearClip.mMinChange = f;
        mBufferedFarClip.mMinChange = f;
        mBufferedFOV.mMinChange = f;
        mBufferedPitchParam.mMinChange = f;
    }
    if (HasProp(mConfig, 0xf761e5))
        mKeyboardRotationSpeed = GetFloatProperty(mConfig, 0xf761e5);
    if (HasProp(mConfig, 0xf761ee) && HasProp(mConfig, 0xf761f4)) {
        mKeyboardRotation.mSteps = GetUIntProperty(mConfig, 0xf761ee);
        mKeyboardRotation.mMinChange = GetFloatProperty(mConfig, 0xf761f4);
    }
    if (HasProp(mConfig, 0xf761fb))
        mKeyboardTranslationSpeed = GetFloatProperty(mConfig, 0xf761fb);
    if (HasProp(mConfig, 0xf761ff) && HasProp(mConfig, 0xf76204)) {
        mKeyboardTranslation.mSteps = GetUIntProperty(mConfig, 0xf761ff);
        mKeyboardTranslation.mMinChange = GetFloatProperty(mConfig, 0xf76204);
    }
    if (HasProp(mConfig, 0xf76208))
        mKeyboardZoomSpeed = GetFloatProperty(mConfig, 0xf76208);
    if (HasProp(mConfig, 0xf7620d) && HasProp(mConfig, 0xf76211)) {
        mKeyboardZoomDelta.mSteps = GetUIntProperty(mConfig, 0xf7620d);
        mKeyboardZoomDelta.mMinChange = GetFloatProperty(mConfig, 0xf76211);
    }
    if (HasProp(mConfig, 0xf76215))
        mKeyboardZoomScale = GetFloatProperty(mConfig, 0xf76215);
    if (HasProp(mConfig, 0xf76218))
        mSubjectTrackingDeadZoneMagnitude = GetFloatProperty(mConfig, 0xf76218);
    if (HasProp(mConfig, 0xfc4b86))
        mRotationPitchRatioMax = GetFloatProperty(mConfig, 0xfc4b86);
    if (HasProp(mConfig, 0xfc4c71))
        mCameraPitchScaling = GetFloatProperty(mConfig, 0xfc4c71);
    if (HasProp(mConfig, 0xfc4c7f))
        mContinuousRotationScaling = GetFloatProperty(mConfig, 0xfc4c7f);
    if (HasProp(mConfig, 0xfc4ca3))
        mMaxRotationDelta = GetFloatProperty(mConfig, 0xfc4ca3);

    // zoom distances + FOV (degrees -> radians)
    if (HasProp(mConfig, 0xfc5228) && HasProp(mConfig, 0xfc6857)) {
        Property* pZoom = mConfig->GetProperty(0xfc5228);
        Property* pFov = mConfig->GetProperty(0xfc6857);
        size_type n = pZoom->GetArrayCount();
        numLevels = n;
        const float* zoom = (const float*)pZoom->GetStorage();
        float* fov = (float*)pFov->GetStorage();
        FloatVec zoomLevels(n);
        FloatVec fovLevels(n);
        for (int i = 0; i < (int)n; ++i) {
            zoomLevels[i] = zoom[i];
            fovLevels[i] = ToRadians(fov[i]);
        }
        SetZoomLevels(zoomLevels, fovLevels);
    }
    // near / far clip planes
    if (HasProp(mConfig, 0xfc7047) && HasProp(mConfig, 0xfc704c)) {
        Property* pNear = mConfig->GetProperty(0xfc7047);
        Property* pFar = mConfig->GetProperty(0xfc704c);
        size_type n = numLevels;
        float* nearP = (float*)pNear->GetStorage();
        float* farP = (float*)pFar->GetStorage();
        FloatVec nearClip(n);
        FloatVec farClip(n);
        const int count = n;
        for (int i = 0; i < count; ++i) {
            nearClip[i] = nearP[i];
            farClip[i] = farP[i];
        }
        SetClipPlanes(nearClip, farClip);
    }
    // min / max pitch (degrees; SetPitchAngles converts)
    if (HasProp(mConfig, 0xfc71fc) && HasProp(mConfig, 0xfc7205)) {
        Property* pMin = mConfig->GetProperty(0xfc71fc);
        Property* pMax = mConfig->GetProperty(0xfc7205);
        size_type n = numLevels;
        float* minP = (float*)pMin->GetStorage();
        float* maxP = (float*)pMax->GetStorage();
        FloatVec minDeg(n);
        FloatVec maxDeg(n);
        const int count = n;
        for (int i = 0; i < count; ++i) {
            minDeg[i] = minP[i];
            maxDeg[i] = maxP[i];
        }
        SetPitchAngles(minDeg, maxDeg);
    }
    // discrete orientations (degrees -> radians)
    if (HasProp(mConfig, 0xfc78e7)) {
        Property* pOri = mConfig->GetProperty(0xfc78e7);
        float* ori = (float*)pOri->GetStorage();
        const int n = pOri->GetArrayCount();
        FloatVec orientations(n);
        for (int i = 0; i < n; ++i)
            orientations[i] = ToRadians(ori[i]);
        SetOrientations(orientations);
    }
}

// @ 0x007de7d0
void cSmoothCameraController::Reset()
{
    mKeyboardRotation.mTarget = 0.0f;
    mKeyboardRotation.mCurrent = 0.0f;
    mKeyboardRotation.mMinChange = 0.05f;
    mKeyboardRotationSpeed = 5.0f;
    mKeyboardRotation.mSteps = 20;
    mKeyboardTranslation.mTarget = g_kVec3Zero3;
    mKeyboardTranslation.mCurrent = g_kVec3Zero3;
    mKeyboardTranslationSpeed = 0.0f;
    mKeyboardZoomDelta.mTarget = 0.0f;
    mKeyboardZoomDelta.mCurrent = 0.0f;
    mKeyboardTranslation.mMinChange = 0.05f;
    mKeyboardTranslation.mSteps = 20;
    mKeyboardZoomDelta.mMinChange = 0.05f;
    mKeyboardZoomDelta.mSteps = 20;
    mKeyboardZoomSpeed = 5.0f;
    mKeyboardZoomScale = 1.0f;
    SetTracking(false);

    mxyzSubjectOffset = g_kVec3Zero3;
    mViewSlope = 0.7f;
    mStartMouseWheelLevel = 0;
    mDraggedVelocity = g_kVec3Zero3;
    mPositionInterpolationSteps = 7;
    mTranslationInputVelocity = 1.0f;
    mReadFromStream = false;
    mbInModalDialogLoop = false;
    mBufferedSubjectPosition.mSteps = 7;
    mBufferedSubjectPosition.mMinChange = 0.01f;
    mBufferedLookAtPosition.mSteps = 7;
    mBufferedLookAtPosition.mMinChange = 0.01f;
    mBufferedHeading.mTarget = 0.7853982f;
    mBufferedHeading.mSteps = 8;
    mBufferedHeading.mMinChange = 0.01f;
    mBufferedDistanceAlongCurve.mSteps = 7;
    mBufferedDistanceAlongCurve.mMinChange = 0.01f;
    mBufferedDistanceAlongCurve.mTarget = 0.0f;
    mContinuousZoomDistance = 0.0f;
    mBufferedNearClip.mSteps = 7;
    mBufferedNearClip.mMinChange = 0.01f;
    mBufferedNearClip.mTarget = 1.0f;
    mBufferedFarClip.mSteps = 7;
    mBufferedFarClip.mTarget = 100.0f;
    mBufferedFOV.mTarget = g_kPiOver6;
    mBufferedFarClip.mMinChange = 0.01f;
    mBufferedFOV.mMinChange = 0.01f;
    mBufferedPitchParam.mMinChange = 0.01f;
    mBufferedFOV.mSteps = 7;
    mBufferedPitchParam.mSteps = 7;
    mBufferedPitchParam.mTarget = 0.5f;
    mRelativeOrientation.mCurrent = g_kQuatIdent;
    mRelativeOrientation.mTarget = g_kQuatIdent;
    mRelativeOrientation.mMinChange = 0.01f;
    mCameraPitchScaling = 0.005f;
    mRelativeOrientation.mSteps = 7;
    mHeadingRelative = 0.0f;
    mRotationPitchRatioMax = 1.0f;
    mContinuousRotationScaling = 0.003f;

    static const float kZoom[5]     = { 68.0f, 49.0f, 28.0f, 18.3f, 12.0f };
    static const float kFarClip[5]  = { 500.0f, 500.0f, 500.0f, 500.0f, 500.0f };
    static const float kMinPitch[5] = { 30.0f, 26.0f, 22.5f, 19.0f, 15.0f };
    static const float kMaxPitch[5] = { 40.0f, 45.0f, 50.0f, 55.0f, 60.0f };

    FloatVec zoom(5, 0);       // zoom distances
    FloatVec fov(5, 0);        // FOV levels (radians)
    FloatVec nearClip(5, 0);
    FloatVec farClip(5, 0);
    FloatVec minPitch(5, 0);   // degrees
    FloatVec maxPitch(5, 0);   // degrees

    zoom[0] = kZoom[0]; fov[0] = 0.56199604f; nearClip[0] = 1.0f; farClip[0] = kFarClip[0];
    minPitch[0] = kMinPitch[0]; maxPitch[0] = kMaxPitch[0];
    zoom[1] = kZoom[1]; fov[1] = 0.49916416f; nearClip[1] = 1.0f; farClip[1] = kFarClip[1];
    minPitch[1] = kMinPitch[1]; maxPitch[1] = kMaxPitch[1];
    zoom[2] = kZoom[2]; fov[2] = 0.40142572f; nearClip[2] = 1.0f; farClip[2] = kFarClip[2];
    minPitch[2] = kMinPitch[2]; maxPitch[2] = kMaxPitch[2];
    zoom[3] = kZoom[3]; fov[3] = 0.3892084f; nearClip[3] = 1.0f; farClip[3] = kFarClip[3];
    minPitch[3] = kMinPitch[3]; maxPitch[3] = kMaxPitch[3];
    zoom[4] = kZoom[4]; fov[4] = 0.38048175f; nearClip[4] = 1.0f; farClip[4] = kFarClip[4];
    minPitch[4] = kMinPitch[4]; maxPitch[4] = kMaxPitch[4];

    FloatVec orient(8, 0);     // discrete orientations (radians)
    orient[0] = 0.17453292f; orient[1] = 0.9599311f; orient[2] = 1.7453293f; orient[3] = 2.5307274f;
    orient[4] = 3.3161256f; orient[5] = 4.101524f; orient[6] = 4.886922f; orient[7] = 5.67232f;

    SetZoomLevels(zoom, fov);
    SetCurrentZoomLevel(0);
    mFarClipPlanes.erase_all();
    mNearClipPlanes.erase_all();
    mMinPitches.erase_all();
    mMaxPitches.erase_all();
    SetOrientations(orient);
    SetCurrentDiscreteOrientation(1);
    SetClipPlanes(nearClip, farClip);
    SetPitchAngles(minPitch, maxPitch);

    orient[0] = 10.0f;
    orient[1] = 55.0f;
    orient[2] = 100.0f;
    orient[3] = 145.0f;
    orient[4] = 190.0f;

    for (int i = 0; i < 7; ++i)
        mCameraPositions[i].mValid = false;
    mSubjectTrackingDeadZoneMagnitude = 1.0f;
    StopMotion();
}

static __forceinline void PushDeg(FloatVec& v, float deg) { float r = deg * kDegToRad; v.push_back(r); }
// @ 0x007df230
void cSmoothCameraController::SetPitchAngles(const FloatVec& minDeg, const FloatVec& maxDeg)
{
    mMinPitches.erase_all();
    mMaxPitches.erase_all();
    int n = (int)minDeg.size();
    for (int i = 0; i < n; ++i) {
        PushDeg(mMinPitches, minDeg.mpBegin[i]);
        PushDeg(mMaxPitches, maxDeg.mpBegin[i]);
    }
}

// @ 0x007df330
void cSmoothCameraController::SetEdgeConstraints(float a, float b, float c, float d)
{
    if (a + c < 1.0f && b + d < 1.0f) {
        mEdgeConstraints.erase_all();
        mEdgeConstraints.push_back(a);
        mEdgeConstraints.push_back(b);
        mEdgeConstraints.push_back(c);
        mEdgeConstraints.push_back(d);
    }
}

// @ 0x007df450
cSmoothCameraController::cSmoothCameraController(cPropertyList* config)
: mConfig(config),
      mCurrentZoomLevel(0),
      mContinuousZoomDistance(0.0f),
      mViewSlope(0.0f),
      mCurrentOrientation(0),
      mPositionInterpolationSteps(0),
      mTranslationInputVelocity(0.0f),
      mHeadingRelative(0.0f),
      mTracking(false), mReadFromStream(false), mAdjustablePitch(false), mbInModalDialogLoop(false),
      mStartMouseWheelLevel(0),
      mKeyboardRotationSpeed(0.0f),
      mKeyboardZoomSpeed(0.0f),
      mKeyboardZoomScale(0.0f),
      mKeyboardTranslationSpeed(0.0f),
      mSubjectTrackingDeadZoneMagnitude(0.0f),
      mRotationPitchRatioMax(0.0f),
      mCameraPitchScaling(0.0f),
      mContinuousRotationScaling(0.0f),
      mMaxRotationDelta(0.0f)
{
    Reset();
    if (mConfig.mpObject)
        ConfigUpdated();
}

// @ 0x007df6a0
void cSmoothCameraController::SetZoomLevels(const FloatVec& zoom, const FloatVec& fov)
{
    mZoomLevels = zoom;
    mFOVLevels = fov;
}

// @ 0x007df6d0
void cSmoothCameraController::SetClipPlanes(const FloatVec& nearClip, const FloatVec& farClip)
{
    mNearClipPlanes = nearClip;
    mFarClipPlanes = farClip;
}

// @ 0x007df710
cSmoothCameraController* __cdecl CreateSmoothCameraController(cPropertyList* config)
{
    return new ("App", 0, 0, 0, 0) cSmoothCameraController(config);
}

// globals this file uses, with the values the game starts with
cSPVector3 g_kVec3Zero3;  // 0x016389dc

// @ 0x012161c0 __unwindfunclet$?Reset@cSmoothCameraController@@UAEXXZ$0
// (the unwind funclet the compiler emits for the function at 0x007de7d0)
