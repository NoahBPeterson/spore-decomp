// Functions near 0x005a33c0 whose own source file is not known yet.
#include "types.h"
#include <math.h>
#include "sse_helpers.h"

extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float Abs(float x) { float r = (float)fabs(x); return r; }

extern float kRate_13f6a30;      // 0x013f6a30  0.008f

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define PV32 PV16 PV16

struct Wrapper;

struct IVtObj {
    PV4                                 // 0x00..0x0c
    virtual IVtObj* GetObj();           // 0x10
    PV                                  // 0x14
    PV4                                 // 0x18..0x24
    virtual int Check();                // 0x28
    PV16                                // 0x2c..0x68
    PV4                                 // 0x6c..0x78
    virtual void SetFlag(int a, bool b); // 0x7c
    PV16                                // 0x80..0xbc
    PV8                                 // 0xc0..0xdc
    PV2                                 // 0xe0..0xe4
    virtual void DoE8(IVtObj* w);       // 0xe8
};

struct Wrapper {
    char    pad[0x10];
    IVtObj* mpObject;   // +0x10
    bool FUN_005a41e0();          // 0x005a41e0
    void FUN_005a4200(bool flag); // 0x005a4200
};

// @ 0x005a4200
void Wrapper::FUN_005a4200(bool flag)
{
    if (mpObject) {
        mpObject->SetFlag(1, flag);
        if (flag) {
            if (mpObject->GetObj())
                mpObject->GetObj()->DoE8(mpObject);
        }
    }
}

struct cSPVector3 {
    float x, y, z;
    cSPVector3() {}
    cSPVector3(const cSPVector3& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};

struct GameInput {
    uint32_t keys[8];                    // +0x00 bitset<8*32>
    uint8_t  pad_020[0x48 - 0x20];
    bool IsKeyDown(int vkey) const { return (keys[vkey >> 5] >> (vkey & 31)) & 1; }
};

struct cSwarmVec3 {
    float x, y, z;
    cSwarmVec3& operator=(const cSwarmVec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct cSPMatrix3 {
    float m[9];
    void Assign(const void* src);        // 0x0041cb40
};

namespace EA { namespace Swarm {
struct cTransform {
    uint16_t    mFlags;                  // +0x00
    uint16_t    mModificationCount;      // +0x02
    cSwarmVec3  mTranslation;            // +0x04
    float       mScale;                  // +0x10
    cSPMatrix3  mRotation;               // +0x14
};
}}  // namespace EA::Swarm

extern cSwarmVec3 gDefaultTranslation;   // 0x015e6a6c

struct cSPTransform;

struct cSPBoundingBox {
    cSPVector3 mMin, mMax;
    bool IsEmpty() const { return mMin[0] > mMax[0]; }
    void Transform(const cSPTransform* xf);            // cSPBoundingBox::Transform 0x00409dd0
    void Add(const cSPBoundingBox& o);                 // 0x0043f050 (out of line)
    // the same code as Add, inlined
    void AddInline(const cSPBoundingBox& o)
    {
        if (IsEmpty()) {
            mMin = o.mMin;
            mMax = o.mMax;
        } else {
            if (mMin[0] > o.mMin[0]) mMin[0] = o.mMin[0];
            if (mMax[0] < o.mMax[0]) mMax[0] = o.mMax[0];
            if (mMin[1] > o.mMin[1]) mMin[1] = o.mMin[1];
            if (mMax[1] < o.mMax[1]) mMax[1] = o.mMax[1];
            if (mMin[2] > o.mMin[2]) mMin[2] = o.mMin[2];
            if (mMax[2] < o.mMax[2]) mMax[2] = o.mMax[2];
        }
    }
};

struct cSPMatrix4 { float m[16]; };

struct cSPTransform { uint32_t data[0x40 / 4]; };

struct cSPEditorModelObject {                          // what cSPEditorHandle::GetModel returns
    uint32_t       pad_000[8 / 4];
    cSPTransform   mTransform;                         // +0x08
    uint32_t       pad_048[(0x70 - 0x48) / 4];
    cSPBoundingBox mBBox;                              // +0x70
};

namespace SP {
class cSPEditorHandle { public:
    bool IsFlagSet();                                  // 0x0047f290
    cSPEditorModelObject* GetModel();                  // 0x0047e680
};

class cSPEditorBlock { public:
    uint32_t         pad_000[0x160 / 4];
    cSPEditorHandle* mpBallHandle;                     // +0x160 (name guessed)
    uint32_t         pad_164[(0xdc8 - 0x164) / 4];
    uint32_t         mFlags;                           // +0xdc8

    bool IsFlagSet(uint32_t bit) const { return ((mFlags >> bit) & 1) != 0; }

    cSPBoundingBox   GetBBox(int type, bool a, bool b);  // SP::cSPEditorBlock::GetBBox 0x0044ae00
    cSPEditorHandle* GetPinHandle(int i);                // 0x0043ce00 (name guessed)
    int              GetDeformHandleCount();             // 0x0043c040
    cSPEditorHandle* GetDeformHandle(int i);             // 0x0043c270
};

class cSPEditorModel { public:
    int             GetBlockCount();                   // 0x004accf0
    cSPEditorBlock* GetBlock(int i);                   // 0x004accb0
};

class cFrustumCull { public:
    uint32_t data[0xf0 / 4];
    void Set(const cSPMatrix4& viewProjection);        // 0x006ffe00
    // bit 7 of the result set = outside
    signed char FrustumTestSphere(const cSPVector3* mn, const cSPVector3* mx, int flags);  // 0x00700120
};
}  // namespace SP

namespace App {
struct cViewer {
    uint32_t   pad_000[0xc0 / 4];
    cSPMatrix4 mViewProjection;                        // +0xc0 (name guessed)
    void SetViewAngle(float angle);                    // 0x007c5350
    void SetNearClip(float clip);                      // 0x007c4ba0
    void SetFarClip(float clip);                       // 0x007c4bc0
    void SetBasis(void* basis);                        // 0x007c4d00
};
}  // namespace App

namespace SP {
class cEditorCameraController {
public:
    uint32_t   pad_000[0x28 / 4];
    float      mInitialCameraZoom;                     // +0x28
    uint32_t   pad_02c[(0x30 - 0x2c) / 4];
    float      mInitialHeading;                        // +0x30
    float      mInitialPitch;                          // +0x34
    float      mTargetCameraZoom;                      // +0x38
    float      mTargetOffsetX;                         // +0x3c
    float      mTargetOffsetY;                         // +0x40
    float      mHeading;                               // +0x44
    float      mPitch;                                 // +0x48
    float      mZoom;                                  // +0x4c
    float      mOffsetX;                               // +0x50
    float      mOffsetY;                               // +0x54
    float      mCameraMinZoomDistance;                 // +0x58
    float      mCameraMaxZoomDistance;                 // +0x5c
    uint32_t   pad_060[(0x68 - 0x60) / 4];
    float      mfNearClip;                             // +0x68
    float      mfFarClip;                              // +0x6c
    float      mFieldOfView;                           // +0x70
    cSPVector3 mCameraPosition;                        // +0x74
    cSPVector3 mTargetPosition;                        // +0x80
    float      mEditorScale;                           // +0x8c
    uint32_t   pad_090[(0x9c - 0x90) / 4];
    bool       mbFOVisCurrent;                         // +0x9c
    uint8_t    pad_09d[3];
    GameInput  mInput;                                 // +0xa0
    App::cViewer* mpViewer;                            // +0xe8

    void ClampTargetZoom()
    {
        if (mTargetCameraZoom > mCameraMaxZoomDistance)
            mTargetCameraZoom = mCameraMaxZoomDistance;
        else if (mTargetCameraZoom < mCameraMinZoomDistance)
            mTargetCameraZoom = mCameraMinZoomDistance;
    }

    void UpdateAutoZoom(cSPEditorModel* model, uint32_t deltaMs);
    void Update(int nDeltaTime, App::cViewer* pViewer);
    void FUN_005a3080(EA::Swarm::cTransform* xf);      // 0x005a3080
};

}  // namespace SP
