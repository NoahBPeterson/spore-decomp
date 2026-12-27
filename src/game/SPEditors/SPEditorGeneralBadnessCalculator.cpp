// src/game/SPEditors/SPEditorGeneralBadnessCalculator.cpp -- migrated from slice(s) s005a7d00, s005a6e60 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorGeneralBadnessCalculator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "SP/cSPEditorComplexityMeter.h"
#include "SP/cSPEditorEconomy.h"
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
#include <intrin.h>
#include <math.h>
#include "SP/Accessor.h"
namespace SP {
class EditorLimbJoint {  // defined in SPBake/_at_00480000.cpp
public:
    SP::EditorLimbJoint* GetUpperUpperJoint();  // 0x00485900
}; }
namespace SP {
struct cSPEditorBlock_s0043_a460 {  // defined in SPBake/_at_00430000.cpp
    float Length2();  // 0x0043a500
}; }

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
    float mValues[27];   // +0xc .. +0x74
    cSPEditorGeneralBadnessCalculator();
    ~cSPEditorGeneralBadnessCalculator();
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
namespace SP {
struct cSPVector3 { float x, y, z; cSPVector3() {} cSPVector3(float a, float b, float c) : x(a), y(b), z(c) {} cSPVector3(const cSPVector3& c) : x(c.x), y(c.y), z(c.z) {} };
}
namespace SP {
class cSPEditorBlock2 { public: char pad[0xdc8]; unsigned mFlags; };  // 0x0043a500 / 0x0043a460
}
struct D_004878e0 { int FUN_004878e0(int a4, int a8); };  // 0x004878e0
namespace SP {
class D_004878e0 {
public:
    cSPEditorBlock2* mJointBlock;  // +0
    char pad[0x34 - 4];
    cSPVector3 mOriginalPosition;  // +0x34
    void GetUpperDirection(cSPVector3* out, int n);  // 0x00487e90
    int GetLowerDirection(int out, int n) { return ((::D_004878e0*)this)->FUN_004878e0(out, n); }  // 0x004878e0
};
}
namespace SP {
cSPVector3 gSymmetryPlaneNormal;  // 0x015e7a68
}
namespace SP {
class cISPEditorBadnessCalculator {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4)
    virtual unsigned GetMode() = 0;  // +0x14
    virtual void pv6() = 0;
    virtual void CalculateValues(D_004878e0* j, cSPVector3 a, cSPVector3 b, cSPVector3 c) = 0;  // +0x1c
    virtual void SetMode(unsigned m) = 0;  // +0x20
    virtual float CalculateBadness(D_004878e0* j, cSPVector3 a, cSPVector3 b, cSPVector3 c) = 0;  // +0x24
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
    void LoadTuning(uint32_t propListInstanceID);  // 0x005a7930
    virtual void CalculateValues(D_004878e0* j, cSPVector3 a, cSPVector3 b, cSPVector3 c);  // 0x005a7d00
    virtual float CalculateBadness(D_004878e0* j, cSPVector3 a, cSPVector3 b, cSPVector3 c);  // 0x005a83d0
};
}
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
// ---- items of slice s005a7d00 end

// @ 0x005a7920
namespace SP {
cSPEditorGeneralBadnessCalculator::~cSPEditorGeneralBadnessCalculator()
{}
}  // namespace SP

uint32_t g_151042c = 0x40606500;   // property group id of the editor tuning lists
extern "C" float kDefaultFloatValue;      // float returned for a property that is missing or of another type 0x015d1168
extern bool gDefaultBoolValue;       // bool returned for a property that is missing or of another type  // 0x015d115d
namespace SP {
struct Property_s005a_7930 {   // one value of a property list; the value is inline unless the array/pointer flags are set
    char mInline[0x10];                        // +0x00 (the first dword holds the pointer when mFlags & 0x30)
    unsigned char mFlags;                      // +0x10
    char pad11;
    unsigned short mType;                      // +0x12
    void* ValueAddress() { return (mFlags & 0x30) ? *(void**)this : (mType ? (void*)this : 0); }
    float GetFloat() { return (mType == 0xd || mType == 0x10) ? *(float*)ValueAddress() : kDefaultFloatValue; }
    bool GetBool() { return (mType == 1 || mType == 0x10) ? *(bool*)ValueAddress() : gDefaultBoolValue; }
};
struct cTuningList_s005a_7930 {
    virtual int AddRef();
    virtual int Release();
    PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    virtual Property_s005a_7930* GetProperty(uint32_t id);   // +0x28
};
struct cTuningManager_s005a_7930 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, cTuningList_s005a_7930** out);   // +0x2c
};
}  // namespace SP

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s005a7930 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc3_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc4_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc5_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc6_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc7_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc8_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc9_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc10_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc11_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc12_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc13_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc14_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc15_s005a7930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc16_s005a7930 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0151042c[];
extern "C" unsigned char g_015d115d[];
extern "C" unsigned char g_015d1168[];
// @ 0x005a7930
void SP::cSPEditorGeneralBadnessCalculator_s005a_7d00::LoadTuning(uint32_t propListInstanceID)
{
    int t1032;
    int t1043;
    int t1054;
    int t1065;
    int t1076;
    int t1087;
    int t1098;
    int t1109;
    int t1120;
    int t1131;
    int t1142;
    int t1153;
    int t1164;
    int t1171;
    int t1174;
    int t1175;
    int t1003 = (int)this;
    int v_l4 = 0;
    int t1008 = (int)SP::PropertyManager();
    if (v_l4 != 0) {
        il2c_vc0_s005a7930* __restrict rq1 = (il2c_vc0_s005a7930*)v_l4;
        v_l4 = 0;
        _ReadWriteBarrier();
        rq1->s1();
    }
    if ((unsigned char)(((int)((il2c_vc1_s005a7930*)t1008)->s11((int)propListInstanceID, (int)(((int)((int)(*(int*)g_0151042c)))), (int)(((int)((int)&v_l4)))))) != 0) {
        int t1027 = (int)((il2c_vc2_s005a7930*)v_l4)->s10(37819551);
        int t1030 = *(unsigned short*)((char*)t1027 + 18);
        unsigned char t1031 = 48;
        do {
            if ((unsigned short)t1030 != 13) {
                if ((unsigned short)t1030 != 16) {
                    t1032 = (int)g_015d1168;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1027 + 16) & t1031)) != 0) {
                t1032 = *(int*)t1027;
            } else {
                t1032 = ((int)(((int)((unsigned short)t1030))) != 0) ? t1027 : 0;
            }
        } while (0);
        *(float*)&mDistanceFromOriginalPositionTuning = (float)(*(float*)t1032);
        int t1039 = (int)((il2c_vc3_s005a7930*)v_l4)->s10(37822539);
        int t1042 = *(unsigned short*)((char*)t1039 + 18);
        do {
            if ((unsigned short)t1042 != 13) {
                if ((unsigned short)t1042 != 16) {
                    t1043 = (int)g_015d1168;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1039 + 16) & t1031)) != 0) {
                t1043 = *(int*)t1039;
            } else {
                t1043 = ((int)(((int)((unsigned short)t1042))) != 0) ? t1039 : 0;
            }
        } while (0);
        *(float*)&mChangeInUpperLimbTuning = (float)(*(float*)t1043);
        int t1050 = (int)((il2c_vc4_s005a7930*)v_l4)->s10(37822545);
        int t1053 = *(unsigned short*)((char*)t1050 + 18);
        do {
            if ((unsigned short)t1053 != 13) {
                if ((unsigned short)t1053 != 16) {
                    t1054 = (int)g_015d1168;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1050 + 16) & t1031)) != 0) {
                t1054 = *(int*)t1050;
            } else {
                t1054 = ((int)(((int)((unsigned short)t1053))) != 0) ? t1050 : 0;
            }
        } while (0);
        *(float*)&mChangeInLowerLimbTuning = (float)(*(float*)t1054);
        int t1061 = (int)((il2c_vc5_s005a7930*)v_l4)->s10(37885787);
        int t1064 = *(unsigned short*)((char*)t1061 + 18);
        do {
            if ((unsigned short)t1064 != 13) {
                if ((unsigned short)t1064 != 16) {
                    t1065 = (int)g_015d1168;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1061 + 16) & t1031)) != 0) {
                t1065 = *(int*)t1061;
            } else {
                t1065 = ((int)(((int)((unsigned short)t1064))) != 0) ? t1061 : 0;
            }
        } while (0);
        *(float*)&mDistanceFromCameraPlaneTuning = (float)(*(float*)t1065);
        int t1072 = (int)((il2c_vc6_s005a7930*)v_l4)->s10(37885795);
        int t1075 = *(unsigned short*)((char*)t1072 + 18);
        do {
            if ((unsigned short)t1075 != 13) {
                if ((unsigned short)t1075 != 16) {
                    t1076 = (int)g_015d1168;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1072 + 16) & t1031)) != 0) {
                t1076 = *(int*)t1072;
            } else {
                t1076 = ((int)(((int)((unsigned short)t1075))) != 0) ? t1072 : 0;
            }
        } while (0);
        *(float*)&mChangeInDistanceFromParallelPlaneTuning = (float)(*(float*)t1076);
        int t1083 = (int)((il2c_vc7_s005a7930*)v_l4)->s10(37885799);
        int t1086 = *(unsigned short*)((char*)t1083 + 18);
        do {
            if ((unsigned short)t1086 != 13) {
                if ((unsigned short)t1086 != 16) {
                    t1087 = (int)g_015d1168;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1083 + 16) & t1031)) != 0) {
                t1087 = *(int*)t1083;
            } else {
                t1087 = ((int)(((int)((unsigned short)t1086))) != 0) ? t1083 : 0;
            }
        } while (0);
        *(float*)&mArmAngleTuning = (float)(*(float*)t1087);
        int t1094 = (int)((il2c_vc8_s005a7930*)v_l4)->s10(37885814);
        int t1097 = *(unsigned short*)((char*)t1094 + 18);
        do {
            if ((unsigned short)t1097 != 13) {
                if ((unsigned short)t1097 != 16) {
                    t1098 = (int)g_015d1168;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1094 + 16) & t1031)) != 0) {
                t1098 = *(int*)t1094;
            } else {
                t1098 = ((int)(((int)((unsigned short)t1097))) != 0) ? t1094 : 0;
            }
        } while (0);
        *(float*)&mChangeInDistanceFromSymmetryPlaneTuning = (float)(*(float*)t1098);
        int t1105 = (int)((il2c_vc9_s005a7930*)v_l4)->s10(37885819);
        int t1108 = *(unsigned short*)((char*)t1105 + 18);
        do {
            if ((unsigned short)t1108 != 13) {
                if ((unsigned short)t1108 != 16) {
                    t1109 = (int)g_015d1168;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1105 + 16) & t1031)) != 0) {
                t1109 = *(int*)t1105;
            } else {
                t1109 = ((int)(((int)((unsigned short)t1108))) != 0) ? t1105 : 0;
            }
        } while (0);
        *(float*)&mPlaneOfSymmetryAlignmentTuning = (float)(*(float*)t1109);
        int t1116 = (int)((il2c_vc10_s005a7930*)v_l4)->s10(37893530);
        int t1119 = *(unsigned short*)((char*)t1116 + 18);
        do {
            if ((unsigned short)t1119 != 13) {
                if ((unsigned short)t1119 != 16) {
                    t1120 = (int)g_015d1168;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1116 + 16) & t1031)) != 0) {
                t1120 = *(int*)t1116;
            } else {
                t1120 = ((int)(((int)((unsigned short)t1119))) != 0) ? t1116 : 0;
            }
        } while (0);
        *(float*)&mArmAngleChangeTuning = (float)(*(float*)t1120);
        int t1127 = (int)((il2c_vc11_s005a7930*)v_l4)->s10(37893534);
        int t1130 = *(unsigned short*)((char*)t1127 + 18);
        do {
            if ((unsigned short)t1130 != 13) {
                if ((unsigned short)t1130 != 16) {
                    t1131 = (int)g_015d1168;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1127 + 16) & t1031)) != 0) {
                t1131 = *(int*)t1127;
            } else {
                t1131 = ((int)(((int)((unsigned short)t1130))) != 0) ? t1127 : 0;
            }
        } while (0);
        *(float*)&mCameraAngleTuning = (float)(*(float*)t1131);
        int t1138 = (int)((il2c_vc12_s005a7930*)v_l4)->s10(37893540);
        int t1141 = *(unsigned short*)((char*)t1138 + 18);
        do {
            if ((unsigned short)t1141 != 13) {
                if ((unsigned short)t1141 != 16) {
                    t1142 = (int)g_015d1168;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1138 + 16) & t1031)) != 0) {
                t1142 = *(int*)t1138;
            } else {
                t1142 = ((int)(((int)((unsigned short)t1141))) != 0) ? t1138 : 0;
            }
        } while (0);
        *(float*)&mInvalidLengthTuning = (float)(*(float*)t1142);
        int t1149 = (int)((il2c_vc13_s005a7930*)v_l4)->s10(37896161);
        int t1152 = *(unsigned short*)((char*)t1149 + 18);
        do {
            if ((unsigned short)t1152 != 13) {
                if ((unsigned short)t1152 != 16) {
                    t1153 = (int)g_015d1168;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1149 + 16) & t1031)) != 0) {
                t1153 = *(int*)t1149;
            } else {
                t1153 = ((int)(((int)((unsigned short)t1152))) != 0) ? t1149 : 0;
            }
        } while (0);
        *(float*)&mLowerLimbLengthTuning = (float)(*(float*)t1153);
        int t1160 = (int)((il2c_vc14_s005a7930*)v_l4)->s10(37896154);
        int t1163 = *(unsigned short*)((char*)t1160 + 18);
        do {
            if ((unsigned short)t1163 != 13) {
                if ((unsigned short)t1163 != 16) {
                    t1164 = (int)g_015d1168;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1160 + 16) & t1031)) != 0) {
                t1164 = *(int*)t1160;
            } else {
                t1164 = ((int)(((int)((unsigned short)t1163))) != 0) ? t1160 : 0;
            }
        } while (0);
        *(float*)&mUpperLimbLengthTuning = (float)(*(float*)t1164);
        t1171 = (int)((il2c_vc15_s005a7930*)v_l4)->s10(39179828);
        t1174 = *(unsigned short*)((char*)t1171 + 18);
        do {
            if ((unsigned short)t1174 != 1) {
                if ((unsigned short)t1174 != 16) {
                    t1175 = (int)g_015d115d;
                    break;
                }
            }
            if (((unsigned char)(*(unsigned char*)((char*)t1171 + 16) & t1031)) != 0) {
                t1175 = *(int*)t1171;
            } else {
                t1175 = ((int)(((int)((unsigned short)t1174))) != 0) ? t1171 : 0;
            }
        } while (0);
        *(unsigned char*)&mSnapToCardinalOrientations = (unsigned char)(((unsigned char)(*(unsigned char*)t1175)));
    }
    if (v_l4 != 0) {
        ((il2c_vc16_s005a7930*)v_l4)->s1();
    }
}

// @ 0x005a7d00
void SP::cSPEditorGeneralBadnessCalculator_s005a_7d00::CalculateValues(D_004878e0* j, cSPVector3 a, cSPVector3 b, cSPVector3 c)
{
    if (!j) return;
    SetMode(GetMode());
    cSPVector3 U, L;
    j->GetUpperDirection(&U, 3);
    j->GetLowerDirection((int)&L, 3);
    mUpperLimbLength = sqrtf((a.x - U.x) * (a.x - U.x) + (a.y - U.y) * (a.y - U.y) + (a.z - U.z) * (a.z - U.z));
    mLowerLimbLength = sqrtf((a.x - L.x) * (a.x - L.x) + (a.y - L.y) * (a.y - L.y) + (a.z - L.z) * (a.z - L.z));
    cSPVector3 d1(j->mOriginalPosition.x - U.x, j->mOriginalPosition.y - U.y, j->mOriginalPosition.z - U.z);
    cSPVector3 d2(j->mOriginalPosition.x - L.x, j->mOriginalPosition.y - L.y, j->mOriginalPosition.z - L.z);
    float maxLen = ((SP::cSPEditorBlock_s0043_a460*)j->mJointBlock)->Length2();
    float minLen = ((SP::cSPEditorBlock_s0043_a460*)j->mJointBlock)->Length2();
    float dx = a.x - j->mOriginalPosition.x, dy = a.y - j->mOriginalPosition.y, dz = a.z - j->mOriginalPosition.z;
    float up = mUpperLimbLength;
    mInvalidLength = 0.0f;
    mDistanceFromOriginalPosition = sqrtf(dx * dx + dy * dy + dz * dz);
    mChangeInUpperLimb = fabsf(up - sqrtf(d1.x * d1.x + d1.y * d1.y + d1.z * d1.z));
    float lo = mLowerLimbLength;
    mChangeInLowerLimb = fabsf(lo - sqrtf(d2.x * d2.x + d2.y * d2.y + d2.z * d2.z));
    if (maxLen < up || maxLen < lo || up < minLen || lo < minLen)
        mInvalidLength = fabsf(lo * 10.0f + up);
    cSPVector3 P(j->mOriginalPosition.x, j->mOriginalPosition.y, j->mOriginalPosition.z);
    D_004878e0* j2 = ((D_004878e0*)((SP::EditorLimbJoint*)j)->GetUpperUpperJoint());
    float nx = -c.x, ny = -c.y, nz = -c.z;
    float d = -((U.y * ny + nx * U.x) + nz * U.z);
    float cp = ((nx * a.x + nz * a.z) + ny * a.y) + d;
    mDistanceFromCameraPlane = cp;
    mChangeInDistanceFromParallelPlane = fabsf((((nz * P.z + ny * P.y) + nx * P.x) + d) - cp);
    float arm;
    if (!j2) {
        arm = 0.0f;
    } else {
        float ax = a.x - U.x, ay = a.y - U.y, az = a.z - U.z;
        float i1 = 1.0f / sqrtf(ax * ax + (ay * ay + az * az));
        float bx = j2->mOriginalPosition.x - U.x, by = j2->mOriginalPosition.y - U.y, bz = j2->mOriginalPosition.z - U.z;
        float i2 = 1.0f / sqrtf(by * by + (bz * bz + bx * bx));
        arm = ((i2 * bx) * (i1 * ax) + (i2 * bz) * (i1 * az)) + (i2 * by) * (i1 * ay);
    }
    mArmAngle = arm;
    float qx = b.x - U.x, qy = b.y - U.y, qz = b.z - U.z;
    float iq = 1.0f / sqrtf(qx * qx + (qy * qy + qz * qz));
    float rx = P.x - U.x, ry = P.y - U.y, rz = P.z - U.z;
    float ir = 1.0f / sqrtf(rx * rx + (ry * ry + rz * rz));
    mCameraAngle = ((ir * rz) * (iq * qz) + (ir * ry) * (iq * qy)) + (ir * rx) * (iq * qx);
    const cSPVector3& G = gSymmetryPlaneNormal;
    float sd = -(U.z * G.z + (U.y * G.y + U.x * G.x));
    float ex = b.x - P.x, ey = b.y - P.y, ez = b.z - P.z;
    mChangeInDistanceFromSymmetryPlane =
        fabsf(((P.z * G.z + (P.y * G.y + P.x * G.x)) + sd) - ((G.y * a.y + (G.z * a.z + a.x * G.x)) + sd));
    float ie = 1.0f / sqrtf(ey * ey + (ez * ez + ex * ex));
    mPlaneOfSymmetryAlignment = ((ie * ex) * G.x + (ie * ey) * G.y) + (ie * ez) * G.z;
    if (j2) {
        float ux = j2->mOriginalPosition.x - U.x, uy = j2->mOriginalPosition.y - U.y, uz = j2->mOriginalPosition.z - U.z;
        float i3 = 1.0f / sqrtf(ry * ry + (rz * rz + rx * rx));
        float i4 = 1.0f / sqrtf(ux * ux + (uy * uy + uz * uz));
        mArmAngleChange = fabsf((((uz * i4) * (i3 * rz) + (uy * i4) * (i3 * ry)) + (i4 * ux) * (i3 * rx)) - mArmAngle);
    } else {
        mArmAngleChange = fabsf(0.0f - mArmAngle);
    }
}
