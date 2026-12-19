// slice s0059acb0 -- SP::cSPEditorAnimatedEventInfo / cSPEditorAnimatedCreatureData helpers: refcount
// pointer assignment, event-flag setters, orientation quaternion helpers.  Retail layout, offsets
// taken from the disassembly.  Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast.
#include "types.h"
#include <math.h>
#include <intrin.h>

void operator delete(void* p);                                                 // 0x00f47380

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
    void AddRef();                  // 0x00a02c30
    void Release();                 // 0x00a05270
    bool IsSomething(int a);        // 0x00a02b20
    void FUN_00a047d0(int a);       // 0x00a047d0
};

// Local vector/filter types mirroring the retail model-query interfaces.
struct CsVector3 { float x, y, z; };
struct CsFilterSettings {
    uint64_t requiredGroupFlags;    // +0x00
    uint64_t excludedGroupFlags;    // +0x08
    void*    filterFunction;        // +0x10
    uint8_t  collisionMode;         // +0x14
    uint8_t  flags;                 // +0x15
};

class cIModelWorld {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08();
    virtual void* FindFirstModelAlongLine(const CsVector3& p1, const CsVector3& p2,
                                          float* factor, CsVector3* dstPoint,
                                          CsVector3* dstNormal, CsFilterSettings& settings,
                                          int* a, int* b);   // +0x24
};

class cIModelManager {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual uint32_t GetGroupFlag(uint32_t groupID, int a);   // +0x28
};

cIModelManager* ModelManager();     // 0x0067dd80

// Reference-counted pointer wrapper: object pointer at +0.
struct AnimatingCreatureRef {
    cAnimatingCreature* mpObject;
    AnimatingCreatureRef& operator=(cAnimatingCreature* p);   // 0x0059acb0
};

// The animated-event/creature data object touched by this slice.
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

    void FUN_0059ae20(cAnimatingCreature* p, int a);   // 0x0059ae20
    void FUN_0059ae60();                               // 0x0059ae60
    bool FUN_0059ae80();                               // 0x0059ae80
    void FUN_0059aea0(char b);                         // 0x0059aea0
    void* FUN_0059ace0();                              // 0x0059ace0
    void* FUN_0059b0b0(char flags);                    // 0x0059b0b0
    void FUN_0059b2f0(float angle, char update);       // 0x0059b2f0
    void FUN_0059b390();                               // 0x0059b390
    void FUN_0059b420(bool b);                         // 0x0059b420
    void SetTargetPosition(const float* pos, bool updatePosition, bool groundClamp);  // 0x0059b0f0
};

// Free function (cdecl): rotate vector v by quaternion q.
void FUN_0059aed0(float* out, const float* v, const float* q);   // 0x0059aed0
struct Vec3_0059b390 {
    float x, y, z;
    Vec3_0059b390() {}
    Vec3_0059b390(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_0059b390 operator+(const Vec3_0059b390& o) const { return Vec3_0059b390(x + o.x, y + o.y, z + o.z); }
};
Vec3_0059b390* FUN_0059aed0(Vec3_0059b390* out, const Vec3_0059b390* v, const float* q);   // 0x0059aed0

}  // namespace Simulator

using namespace Simulator;

extern char gAnimVtblA[];   // 0x013f64b4
extern char gAnimVtblB[];   // 0x013ef094
extern float gAnimVecX;     // 0x015e590c
extern float gAnimVecY;     // 0x015e5910
extern float gAnimVecZ;     // 0x015e5914
extern float gAnimScale;    // 0x015e5984
extern float gAnimHalf;     // 0x01471064
extern float gAnim2_5;      // 0x013f6488
extern float gAnimB0;       // 0x013f561c
extern float gAnimB1;       // 0x01485720

// @ 0x0059acb0
AnimatingCreatureRef& AnimatingCreatureRef::operator=(cAnimatingCreature* p)
{
    cAnimatingCreature* old = mpObject;
    if (p != old) {
        if (p)
            p->AddRef();
        mpObject = p;
        if (old)
            old->Release();
    }
    return *this;
}

// @ 0x0059ae20
void cAnimatedData::FUN_0059ae20(cAnimatingCreature* p, int a)
{
    mField0c = a;
    cAnimatingCreature* old = mpCreature;
    if (p != old) {
        if (p)
            p->AddRef();
        mpCreature = p;
        if (old)
            old->Release();
    }
    mField1c = 0;
}

// @ 0x0059ae60
void cAnimatedData::FUN_0059ae60()
{
    mField0c = 0;
    _ReadWriteBarrier();
    if (mpCreature) {
        cAnimatingCreature* p = mpCreature;
        mpCreature = 0;
        p->Release();
    }
}

// @ 0x0059ae80
bool cAnimatedData::FUN_0059ae80()
{
    if (mpCreature->IsSomething(0))
        return true;
    return mField70;
}

// @ 0x0059aea0
void cAnimatedData::FUN_0059aea0(char b)
{
    cAnimatingCreature* p = mpCreature;
    if (p) {
        p->mByte150 = b;
        p = mpCreature;
        if (b)
            p->mFlags |= 0x80;
        else
            p->mFlags &= ~0x80u;
    }
}

// @ 0x0059ace0
void* cAnimatedData::FUN_0059ace0()
{
    *(void**)this = (void*)gAnimVtblA;
    mField04 = 0;
    mpCreature = 0;
    mField0c = 0;
    mField10 = 0;
    mField14 = 0;
    mField18 = 0;
    mField1c = 0;
    mVec0[0] = gAnimVecX; mVec0[1] = gAnimVecY; mVec0[2] = gAnimVecZ;
    mVec1[0] = gAnimVecX; mVec1[1] = gAnimVecY; mVec1[2] = gAnimVecZ;
    mVec2[0] = gAnimVecX; mVec2[1] = gAnimVecY; mVec2[2] = gAnimVecZ;
    mField44 = 0.0f;
    mField48 = 0.0f;
    mField4c = gAnim2_5;
    mField50 = gAnimScale;
    mField54 = false;
    mField55 = false;
    mField58 = gAnimVecX; mField5c = gAnimVecY; mField60 = gAnimVecZ;
    mField64 = gAnimVecX; mField68 = gAnimVecY; mField6c = gAnimVecZ;
    mField74 = 0.0f;
    mField78 = 0.0f;
    mField7c = 0.0f;
    mField70 = true;
    mField80 = gAnimHalf;
    mField84 = false;
    return this;
}

// @ 0x0059b0b0
void* cAnimatedData::FUN_0059b0b0(char flags)
{
    *(void**)this = (void*)gAnimVtblA;
    _ReadWriteBarrier();
    if (mpCreature)
        mpCreature->Release();
    *(void**)this = (void*)gAnimVtblB;
    if (flags & 1)
        operator delete(this);
    return this;
}

// @ 0x0059b2f0
void cAnimatedData::FUN_0059b2f0(float angle, char update)
{
    mField44 = angle;
    if (update) {
        cAnimatingCreature* p = mpCreature;
        mField48 = angle;
        float s = sinf(angle * 0.5f);
        float c = cosf(angle * 0.5f);
        *(float*)((char*)p + 0x10) = gAnimVecX * s;
        *(float*)((char*)p + 0x14) = gAnimVecY * s;
        *(float*)((char*)p + 0x18) = gAnimVecZ * s;
        *(float*)((char*)p + 0x1c) = c;
    }
}

// @ 0x0059b390
void cAnimatedData::FUN_0059b390()
{
    cAnimatingCreature* p = mpCreature;
    if (p) {
        const Vec3_0059b390* pos = (const Vec3_0059b390*)p->mPosition;
        Vec3_0059b390 q(0.0f, -1.5f, 0.5f);
        Vec3_0059b390 tmp;
        Vec3_0059b390* v = FUN_0059aed0(&tmp, &q, p->mOrientation);
        Vec3_0059b390 r = *v + *pos;
        mField58 = r.x;
        mField5c = r.y;
        mField60 = r.z;
        *(Vec3_0059b390*)&mField64 = *(Vec3_0059b390*)&mField58;
    }
}

// @ 0x0059b420
void cAnimatedData::FUN_0059b420(bool b)
{
    cAnimatingCreature* p = mpCreature;
    if (p) {
        if (b) {
            p->mState154 = 2;
            if (!mField55) {
                mField55 = b;
                FUN_0059b390();
                return;
            }
        } else {
            p->mState154 = 1;
            cAnimatingCreature* q = mpCreature;
            q->mLookAtPosition[0] = 0.0f;
            q->mLookAtPosition[1] = gAnimB0;
            q->mLookAtPosition[2] = gAnimB1;
        }
        mField55 = b;
    }
}

// @ 0x0059b0f0
void cAnimatedData::SetTargetPosition(const float* pos, bool updatePosition, bool groundClamp)
{
    mVec0[0] = pos[0];
    mVec0[1] = pos[1];
    mVec0[2] = pos[2];
    mVec1[0] = pos[0];
    mVec1[1] = pos[1];
    mVec1[2] = pos[2];

    float len = sqrtf(mVec1[0] * mVec1[0] + mVec1[1] * mVec1[1] + mVec1[2] * mVec1[2]);
    if (len > 5.0f) {
        float inv = 1.0f / len;
        mVec1[0] = mVec1[0] * inv * 5.0f;
        mVec1[1] = mVec1[1] * inv * 5.0f;
        mVec1[2] = mVec1[2] * inv * 5.0f;
    }

    if (groundClamp)
        mVec1[2] = 0.0f;

    if (updatePosition) {
        cAnimatingCreature* p = mpCreature;
        p->mPosition[0] = mVec1[0];
        p->mPosition[1] = mVec1[1];
        p->mPosition[2] = mVec1[2];
        mVec2[0] = mVec1[0];
        mVec2[1] = mVec1[1];
        mVec2[2] = mVec1[2];

        if (groundClamp) {
            CsVector3 start;
            start.x = p->mPosition[0];
            start.y = p->mPosition[1];
            start.z = 500.0f;
            CsFilterSettings settings = { 0, 0, 0, 4, 0 };
            uint32_t group = ModelManager()->GetGroupFlag(0x26f3933, 0);
            if (group < 64)
                settings.requiredGroupFlags |= (uint64_t)1 << group;
            CsVector3 end;
            end.x = start.x;
            end.y = start.y;
            end.z = start.z - 1000.0f;
            CsVector3 hit;
            if (((cIModelWorld*)(uint32_t)mField0c)
                    ->FindFirstModelAlongLine(start, end, 0, &hit, 0, settings, 0, 0))
                p->mPosition[2] = hit.z;
        }
        p->FUN_00a047d0(1);
    }
}
void FUN_0059aed0(float* out, const float* v, const float* q);

// @ 0x0059b060
// Axis/angle -> quaternion (free function).
void SetQuaternionFromAxisAngle(float* out, const float* axis, float angle)
{    struct Vec3 {
        float x, y, z;
        Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
        Vec3 operator*(float k) const { return Vec3(x * k, y * k, z * k); }
    };
    float s = sinf(angle * 0.5f);
    float c = cosf(angle * 0.5f);
    Vec3 v = (*(const Vec3*)axis) * s;
    out[0] = v.x;
    out[1] = v.y;
    out[2] = v.z;
    out[3] = c;
}

// ---------------------------------------------------------------------------
// 0x0059aed0: the same code as 0x0059aed0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0059aed0 {
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
};
struct Quaternion { float x, y, z, w; };

// @ 0x0059aed0
Vector3 __cdecl Rotate(const Vector3& v, const Quaternion& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    return Vector3(2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x,
                   2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                   2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}
}  // namespace port_0059aed0
