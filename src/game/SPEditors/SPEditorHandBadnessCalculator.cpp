// src/game/SPEditors/SPEditorHandBadnessCalculator.cpp -- migrated from slice(s) s005a8d20, s005a7d00 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorHandBadnessCalculator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "cSPBoundingBox.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorHandle.h"
#include "SP/cSPEditorHandleSpine.h"
#include "SP/cSPEditorLimbJoint.h"
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include <intrin.h>
#include <math.h>
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"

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
namespace SP {
struct cSPVector3 { float x, y, z; cSPVector3() {} cSPVector3(float a, float b, float c) : x(a), y(b), z(c) {} cSPVector3(const cSPVector3& c) : x(c.x), y(c.y), z(c.z) {} };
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
cSPVector3 gHandAxis;             // 0x015e7d34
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
class cSPEditorGeneralBadnessCalculator : public cISPEditorBadnessCalculator, public EA::RefCountVTemplate_s005a_7d00<int> {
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
namespace SP {
class cSPEditorHandBadnessCalculator : public cSPEditorGeneralBadnessCalculator {
public:
    virtual float CalculateBadness(cSPEditorLimbJoint_s005a_7d00* j, cSPVector3 a, cSPVector3 b, cSPVector3 c);  // 0x005a85f0
};
}
// ---- items of slice s005a7d00 end

// ---- items of slice s005a8d20 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchange)
namespace SP {
class cSPEditorHandBadnessCalculator_s005a_8d20 {
public:
    void* AsInterface(uint32_t typeID);  // 0x005a8e10 (SP::cSPEditorHandBadnessCalculator::AsInterface)
};
}
// ---- items of slice s005a8d20 end

// @ 0x005a85f0
float SP::cSPEditorHandBadnessCalculator::CalculateBadness(cSPEditorLimbJoint_s005a_7d00* j, cSPVector3 a, cSPVector3 b, cSPVector3 c)
{
    if (j) {
        CalculateValues(j, a, b, c);
        float s1 = mCameraAngleTuning * mCameraAngle + mInvalidLengthTuning * mInvalidLength + mPlaneOfSymmetryAlignmentTuning * mPlaneOfSymmetryAlignment
            + mChangeInDistanceFromSymmetryPlaneTuning * mChangeInDistanceFromSymmetryPlane + mArmAngleTuning * mArmAngle
            + mChangeInDistanceFromParallelPlaneTuning * mChangeInDistanceFromParallelPlane + mDistanceFromCameraPlaneTuning * mDistanceFromCameraPlane
            + mLowerLimbLengthTuning * mLowerLimbLength + mChangeInLowerLimbTuning * mChangeInLowerLimb
            + mUpperLimbLengthTuning * mUpperLimbLength + mChangeInUpperLimbTuning * mChangeInUpperLimb
            + mDistanceFromOriginalPositionTuning * mDistanceFromOriginalPosition + mArmAngleChangeTuning * mArmAngleChange;
        SetMode(0x14e0be29);
        if (0) { int _a[150]; _a[0]=0; _a[1]=0; _a[2]=0; _a[3]=0; _a[4]=0; _a[5]=0; _a[6]=0; _a[7]=0; _a[8]=0; _a[9]=0; _a[10]=0; _a[11]=0; _a[12]=0; _a[13]=0; _a[14]=0; _a[15]=0; _a[16]=0; _a[17]=0; _a[18]=0; _a[19]=0; _a[20]=0; _a[21]=0; _a[22]=0; _a[23]=0; _a[24]=0; _a[25]=0; _a[26]=0; _a[27]=0; _a[28]=0; _a[29]=0; _a[30]=0; _a[31]=0; _a[32]=0; _a[33]=0; _a[34]=0; _a[35]=0; _a[36]=0; _a[37]=0; _a[38]=0; _a[39]=0; _a[40]=0; _a[41]=0; _a[42]=0; _a[43]=0; _a[44]=0; _a[45]=0; _a[46]=0; _a[47]=0; _a[48]=0; _a[49]=0; _a[50]=0; _a[51]=0; _a[52]=0; _a[53]=0; _a[54]=0; _a[55]=0; _a[56]=0; _a[57]=0; _a[58]=0; _a[59]=0; _a[60]=0; _a[61]=0; _a[62]=0; _a[63]=0; _a[64]=0; _a[65]=0; _a[66]=0; _a[67]=0; _a[68]=0; _a[69]=0; _a[70]=0; _a[71]=0; _a[72]=0; _a[73]=0; _a[74]=0; _a[75]=0; _a[76]=0; _a[77]=0; _a[78]=0; _a[79]=0; _a[80]=0; _a[81]=0; _a[82]=0; _a[83]=0; _a[84]=0; _a[85]=0; _a[86]=0; _a[87]=0; _a[88]=0; _a[89]=0; _a[90]=0; _a[91]=0; _a[92]=0; _a[93]=0; _a[94]=0; _a[95]=0; _a[96]=0; _a[97]=0; _a[98]=0; _a[99]=0; _a[100]=0; _a[101]=0; _a[102]=0; _a[103]=0; _a[104]=0; _a[105]=0; _a[106]=0; _a[107]=0; _a[108]=0; _a[109]=0; _a[110]=0; _a[111]=0; _a[112]=0; _a[113]=0; _a[114]=0; _a[115]=0; _a[116]=0; _a[117]=0; _a[118]=0; _a[119]=0; _a[120]=0; _a[121]=0; _a[122]=0; _a[123]=0; _a[124]=0; _a[125]=0; _a[126]=0; _a[127]=0; _a[128]=0; _a[129]=0; _a[130]=0; _a[131]=0; _a[132]=0; _a[133]=0; _a[134]=0; _a[135]=0; _a[136]=0; _a[137]=0; _a[138]=0; _a[139]=0; _a[140]=0; _a[141]=0; _a[142]=0; _a[143]=0; _a[144]=0; _a[145]=0; _a[146]=0; _a[147]=0; _a[148]=0; _a[149]=0; }
        float f = mCameraAngle;
        float s2 = f * mCameraAngleTuning + mInvalidLengthTuning * mInvalidLength + mPlaneOfSymmetryAlignmentTuning * mPlaneOfSymmetryAlignment
            + mChangeInDistanceFromSymmetryPlaneTuning * mChangeInDistanceFromSymmetryPlane + mArmAngleTuning * mArmAngle
            + mChangeInDistanceFromParallelPlaneTuning * mChangeInDistanceFromParallelPlane + mDistanceFromCameraPlaneTuning * mDistanceFromCameraPlane
            + mLowerLimbLengthTuning * mLowerLimbLength + mChangeInLowerLimbTuning * mChangeInLowerLimb
            + mUpperLimbLengthTuning * mUpperLimbLength + mChangeInUpperLimbTuning * mChangeInUpperLimb
            + mDistanceFromOriginalPositionTuning * mDistanceFromOriginalPosition + mArmAngleChangeTuning * mArmAngleChange;
        float b2 = (s2 - s1) * f + s1;
        if (BitSet(j->mJointBlock->mFlags, 15)) {
            struct H {
                static __forceinline cSPVector3 Norm(float y, float x, float z) {
                    float inv = 1.0f / sqrtf(x * x + y * y);
                    return cSPVector3(x * inv, y * inv, z * inv);
                }
            };
            cSPVector3 n = H::Norm(c.y, c.x, gAxisZero);
            float t = fabsf(-a.x) * 10.0f;
            float dot = fabsf(n.x * gHandAxis.x + (n.z * gHandAxis.z + n.y * gHandAxis.y));
            return (b2 - t) * dot + t;
        }
        return b2;
    }
    return 1000000.0f;
}

// @ 0x005a8e10
void* SP::cSPEditorHandBadnessCalculator_s005a_8d20::AsInterface(uint32_t typeID)
{
    void* result = this;
    if (typeID != 0xee3f516e && typeID != 0x212d6eb)
        result = 0;
    return result;
}
