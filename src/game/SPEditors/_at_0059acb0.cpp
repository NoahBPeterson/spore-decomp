// Functions near 0x0059acb0 whose own source file is not known yet.
#include "types.h"
#include <math.h>
#include <intrin.h>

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

struct AnimatingCreatureRef {
    cAnimatingCreature* mpObject;
    AnimatingCreatureRef& operator=(cAnimatingCreature* p);   // 0x0059acb0
};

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

void FUN_0059aed0(float* out, const float* v, const float* q);   // 0x0059aed0
struct Vec3_0059b390 {
    float x, y, z;
    Vec3_0059b390() {}
    Vec3_0059b390(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_0059b390 operator+(const Vec3_0059b390& o) const { return Vec3_0059b390(x + o.x, y + o.y, z + o.z); }
};
}  // namespace Simulator

struct cVec3 { float x, y, z; cVec3() {} cVec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); }}  // 0x0059aed0

using namespace Simulator;

// @ 0x0059b390
void cAnimatedData::FUN_0059b390()
{
    cAnimatingCreature* p = mpCreature;
    if (p) {
        const Vec3_0059b390* pos = (const Vec3_0059b390*)p->mPosition;
        Vec3_0059b390 q(0.0f, -1.5f, 0.5f);
        Vec3_0059b390 r = *(const Vec3_0059b390*)&mig59acb0::port59aed0::Rotate(*(const cVec3*)&q, *(const cQuat*)p->mOrientation) + *pos;
        mField58 = r.x;
        mField5c = r.y;
        mField60 = r.z;
        *(Vec3_0059b390*)&mField64 = *(Vec3_0059b390*)&mField58;
    }
}

void FUN_0059aed0(float* out, const float* v, const float* q);

