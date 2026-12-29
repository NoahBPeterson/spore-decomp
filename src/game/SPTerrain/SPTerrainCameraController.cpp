// src/game/SPTerrain/SPTerrainCameraController.cpp -- migrated from slice(s) s00b10200, s00b0f270 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainCameraController.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "sse_helpers.h"
#include "cSPVector3.h"
#include "Spui/cSPUICursorManager.h"
namespace SP {
struct cTerrainMapSet {  // defined in SPTerrain/SPTerrainMapSet.cpp
    float GetHeightAt(cSPVector3 const&) const;  // 0x00f927c0
}; }
struct VarMap_s00b2f870 {  // defined in SPEngine/SPArithmetica.cpp
    float GetVar(char const*);  // 0x007f2590
    void SetVar(char const*, float);  // 0x007f25c0
};
namespace SP { class cGameInputManager; }
namespace SP { ::SP::cGameInputManager* GameInputManager(); }  // 0x00b3d250

// unnamed retail callees and globals (address in the comment)
static const float g_zero = -1.0f;      // 0x13eb1bc = 0.0f
static const float g_one = 1.0f;       // 0x1485720 = 1.0f
extern const float g_pi;        // 0x1567dc8
extern float g_edgeX;           // 0x167bc14
extern float g_edgeY;           // 0x167bc18
extern float g_kClamp;          // 0x167bd10

// ---- items of slice s00b0f270 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
typedef void* (__thiscall *tc1_t)(void*, int);
static inline void* vt1(void* p, int slot, int a) { return ((tc1_t*)(*(void***)p))[slot](p, a); }
// 0x13eb1bc = 0.0f
extern const float g_pi;        // 0x1567dc8
extern float g_edgeX;           // 0x167bc14
extern float g_edgeY;           // 0x167bc18
extern float g_kClamp;          // 0x167bd10
struct CCursorAttachmentLayout { void IsSomething(); void SetEnabled(bool); };
namespace SP {
class cTerrainCameraController { public:
  void RunCameraScript(float, float, float, float, float);  // 0x00b0f270
  char pad00[0x11];
  u8   mb11;                                // +0x11
  char pad12[0x54 - 0x12];
  float m54, m58, m5c;                      // +0x54..0x5c
  char pad60[0x6c - 0x60];
  float m6c, m70, m74;                      // +0x6c..0x74
  char pad78[0x114 - 0x78];
  float m114;
  char pad118[0x120 - 0x118];
  u8   mb120;
  char pad121[0x12c - 0x121];
  float m12c, m130, m134, m138;
  char pad13c[0x144 - 0x13c];
  u8   mb144, mb145;
  char pad146[0x150 - 0x146];
  float m150, m154, m158, m15c, m160, m164;
  char pad168[0x169 - 0x168];
  u8   mb169;
  char pad16a[0x274 - 0x16a];
  float m274, m278, m27c, m280, m284, m288, m28c, m290;
  char pad294[0x298 - 0x294];
  float m298, m29c;
  char pad2a0[0x2ac - 0x2a0];
  float m2ac, m2b0;
  char pad2b4[0x2b8 - 0x2b4];
  float m2b8, m2bc, m2c0, m2c4, m2c8;
  char pad2cc[0x318 - 0x2cc];
  u8   mb318, mb319;
  char pad31a[0x31c - 0x31a];
  char mInput[0x2c];                        // +0x31c
  float m348, m34c;
  char pad350[0x368 - 0x350];
  float m368, m36c, m370, m374, m378, m37c;
  char pad380[0x388 - 0x380];
  float m388, m38c;

  void SetFloats5(float, float, float, float, float);   // 0x00b0f720
  void ClampSpread();                                   // 0x00b0f770
  float InterpByAngle();                                // 0x00b0f880
  void SetToggle(int);                                  // 0x00b0f950
  bool KeysHeld();                                      // 0x00b0f9a0
  bool HandleMouse(float, float, int);                  // 0x00b0fe90
};
}
namespace SP {
struct Spring1f {
  u8  mb0, mb1;
  char pad2[2];
  float m4, m8;
  float m0c, m10, m14, m18, m1c, m20;
  float m24, m28, m2c;
  float m30, m34, m38;
  float m3c, m40, m44, m48, m4c, m50;

  void b0fae0(const float& v, bool force);          // 0x00b0fa70
  void Reset(float v);                    // 0x00b0fbe0
};
}
using SP::Spring1f;
struct SpringVec3 {
  float x, y, z;
  SpringVec3() {}
  SpringVec3(const SpringVec3& o) : x(o.x), y(o.y), z(o.z) {}
  bool operator==(const SpringVec3& o) const { return x == o.x && y == o.y && z == o.z; }
  bool operator!=(const SpringVec3& o) const { return !(*this == o); }
};
// A three-float spring: its position history, target and rates.
struct Spring3f {
  bool mb0, mb1;
  char pad2[2];
  float m4, m8;
  SpringVec3 m0c;   // +0x0c
  SpringVec3 m18;   // +0x18
  SpringVec3 m24;   // +0x24
  SpringVec3 m30;   // +0x30 the target
  SpringVec3 m3c;   // +0x3c
  SpringVec3 m48;   // +0x48
  void b0fae0(const SpringVec3& v, bool force);
};
// ---- items of slice s00b0f270 end

// ---- items of slice s00b10200 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ScaledDirection {            // result of a direction scaled by a distance, with its lazy-init flag
    float x, y, z;
    unsigned int lazyInitFlag;
};
ScaledDirection gCurrentOffset;     // current direction (m54..m5c) scaled by m28
ScaledDirection gTargetOffset;      // target direction (m6c..m74) scaled by m30
static const float g_kMinInterpTime = 0.1f;   // +0x1488874 = 0.1
extern "C" void* DebugDrawGrid_00f48aa0(void*);          // SP::cDistGrid::DebugDrawGrid
struct TerrainSphere;                                        // 0x00f987f0 definer lives in SPTerrain/SPTerrainSphere.cpp
extern float __fastcall FUN_00f987f0(TerrainSphere*, void*); // 0x00f987f0 (dummy in edx, unused)
struct cCameraCtl { float* GetTargetPosition(); };           // 0x00b10200 (caller in SPCommunityEditor.cpp)
struct cTerrainCameraController {                             // 0x00b10200 (caller in SPCityVisualizer.cpp)
  rw::math::fpu::Vector3Template<float,0>* GetAnchorDirection0();
};
namespace SP { struct cCommunityCamera { const unsigned int* GetAnchorDirection(); }; } // 0x00b10260
struct MapSetS {
};
struct CameraVarMapS {
};
extern "C" char g_167bc78[];                                // 0x0167bc78 camera VarMap_s00b2f870
// One smoothed camera value: it moves from its start to its target. Set is Spring1f::Set (0x00b0fa70), inlined.
struct SpringScalar {
    bool  mbMoving, mbArrived;    // +0x00
    float mTime, mDuration;       // +0x04
    float mStart, mCurrent;       // +0x0c
    float mPrevious, mTarget;     // +0x14
    float mSpeed, mTargetSpeed;   // +0x1c

    void Set(const float& value, bool force)
    {
        if (force) {
            mStart = mCurrent = mPrevious = mTarget = value;
            mTargetSpeed = mSpeed = value * 0.0f;
            mbMoving = false;
            mbArrived = false;
        } else if (value != mTarget) {
            mStart = mCurrent;
            mTarget = value;
            mbMoving = true;
        }
    }

    // Restarts the movement towards the target, `duration` long, from a standstill.
    void Reset(float duration)
    {
        mDuration = duration;
        mTargetSpeed *= 0.0f;
        mPrevious = mTarget;
        mTime = 0.0f;
        mbMoving = false;
    }

    // Ends a running movement a little ahead of where the value is now.
    void Settle(float duration)
    {
        if (mDuration - mTime > 0.0f) {
            Set(mCurrent + 0.5f * (mSpeed * duration), false);
            Reset(duration);
        }
    }
};
static inline const float& Max(const float& a, const float& b) { return a > b ? a : b; }
// The input manager's key query (vtable slot 6).
struct IKeyQuery
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual bool IsKeyDown(int key);
};
struct cTerrainCameraController_s00b1_0200
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual bool OnMouseMove(float x, float y, int buttons);   // vtable +0x38

    char  pad_04[0x18 - 0x04];
    bool  m18;              // +0x18
    char  pad_19[0xb];
    float m24;              // +0x24
    float m28;              // +0x28
    char  pad_2c[4];
    float m30;              // +0x30
    char  pad_34[0x54 - 0x34];
    float m54, m58, m5c;    // +0x54..+0x5c
    char  pad_60[0x6c - 0x60];
    float m6c, m70, m74;    // +0x6c..+0x74
    char  pad_78[0xfc - 0x78];
    SpringScalar mDistance;  // +0xfc
    SpringScalar mPitch;     // +0x120
    SpringScalar mHeading;   // +0x144
    char  pad_168[0x274 - 0x168];
    float m274;                                  // +0x274 height above water
    char  pad_278[0x290 - 0x278];
    float m290;                                  // +0x290
    float m294, m298, m29c, m2a0, m2a4;          // +0x294..+0x2a4
    char  pad_2a8[0x2ac - 0x2a8];
    float m2ac, m2b0, m2b4;                      // +0x2ac..+0x2b4
    int   m2b8[5];                               // +0x2b8
    char  pad_2cc[0x304 - 0x2cc];
    bool  m304;             // +0x304
    char  pad_305[3];
    unsigned int m308;      // +0x308 the zoom program's id
    char  pad_30c[0x318 - 0x30c];
    bool  m318;             // +0x318
    bool  mbCursorHidden;   // +0x319
    char  pad_31a[0x348 - 0x31a];
    float mMouseX, mMouseY;                      // +0x348
    char  pad_350[0x388 - 0x350];
    float mSavedMouseX, mSavedMouseY;            // +0x388, the position when the cursor was hidden
    bool  mbDisabled;       // +0x390

    float* FUN_00b10200();                               // @ 0x00b10200
    float* FUN_00b10260();                               // @ 0x00b10260
    void   FUN_00b102c0();                               // @ 0x00b102c0
    void   FUN_00b10340(float, float, float);            // @ 0x00b10340
    void   FUN_00b10470(float);                          // @ 0x00b10470
    void   FUN_00b104c0(float);                          // @ 0x00b104c0
    void   FUN_00b10540(float, float, float);            // @ 0x00b10540
    void   FUN_00b10760(float, float, float);            // @ 0x00b10760
    void   ReloadZoomProgram();                          // @ 0x00b108b0
    void   FUN_00b10a90(float);                          // @ 0x00b10a90
    void   FUN_00b10c40(bool);                           // @ 0x00b10c40
};
extern float g_zero_s00b1_0200;             // +0x1485378 = 0.0
static inline void* g_vt(void* p) { return *(void**)p; }
static inline void* g_vfn(void* p, int off) { return *(void**)((char*)g_vt(p) + off); }
template<class R> static inline R vcall0(void* p, int off)
{ return ((R(__thiscall*)(void*))g_vfn(p, off))(p); }
// ---- items of slice s00b10200 end

// ---- declarations for the lifted FUN_00b0f270 (slice s00b0f270_lifted.cpp) ----
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};

extern "C" char g_01412ce0[];
extern const float g_kBallisticHeight;
extern "C" char g_01452788[];
extern "C" char g_01457f80[];
extern const float g_kKeyboardSpeed;
extern const float g_kRadToDeg;
extern "C" char g_0145cd18[];
extern "C" char g_0145cd28[];
extern "C" char g_0145cd3c[];
extern "C" char g_0145cd50[];
extern const float g_kYawToDeg;
extern "C" char g_0145cd70[];
extern "C" char g_0145cd8c[];
extern "C" char g_0145cda0[];
extern "C" char g_0145cdb4[];
extern "C" char g_0145cdc4[];
extern "C" char g_0145cdd4[];
extern "C" char g_0145cde4[];
extern "C" char g_0145cdf4[];
extern "C" char g_0145ce04[];
extern "C" char g_0145ce14[];
extern "C" char g_0145ce24[];
extern "C" char g_0145ce34[];
extern "C" char g_0145ce38[];
extern "C" char g_0145ce44[];
extern "C" char g_0145ce50[];
extern "C" char g_0145ce64[];
extern "C" char g_0145ce7c[];
extern "C" char g_0145ce94[];
extern "C" char g_0145ceac[];
extern "C" char g_0145cec8[];
extern "C" char g_0145cee4[];
extern "C" char g_0145cefc[];
extern "C" char g_0145cf14[];
extern "C" char g_0145cf2c[];
extern "C" char g_0145cf44[];
extern const float g_kMaxInterpTime;
extern const float C_1485720;
extern const float g_kKeyboardAccelTime;
extern unsigned int g_bbf0;
extern unsigned int g_bbf4;
namespace SP { extern "C" void* Renderer_0067dd50() throw(); }  // 0x0067dd50
extern "C" void __fastcall ArithReset(VarMap_s00b2f870* self);  // 0x007f2500

// @ 0x00b0f270
void SP::cTerrainCameraController::RunCameraScript(float a4, float a8, float a12, float a16, float a20)
{
    char* self = (char*)this;
    int t1003;
    int t1006;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1022;
    int t1026;
    int t1030;
    int t1034;
    int t1038;
    int t1042;
    int t1046;
    int t1050;
    int t1054;
    float t1058;
    float t1059;
    int t1060;
    float t1064;
    float t1065;
    int t1066;
    int t1070;
    int t1074;
    float t1078;
    float t1079;
    int t1080;
    float t1084;
    float t1085;
    int t1086;
    int t1090;
    int t1094;
    int t1098;
    int t1102;
    int t1106;
    float t1110;
    float t1111;
    float t1112;
    int t1113;
    int t1117;
    float t1118;
    int t1119;
    float t1120;
    float t1121;
    int t1122;
    int t1126;
    int t1130;
    int t1134;
    float t1138;
    float t1139;
    int t1140;
    float t1144;
    float t1145;
    int t1146;
    int t1150;
    int t1154;
    float t1158;
    int t1159;
    int t1163;
    int t1167;
    double t103;
    int t1171;
    double t106;
    int t1175;
    double t109;
    int t1179;
    double t112;
    int t1183;
    double t115;
    int t1187;
    double t118;
    int t1191;
    double t121;
    int t1195;
    double t124;
    int t1199;
    double t127;
    int t1203;
    double t130;
    t1003 = (int)((int)(self));
    t1006 = (int)SP::Renderer_0067dd50();
    t1008 = (int)(t1006);
    t1012 = (int)((il2c_vc0*)(t1008))->s7();
    t1013 = (int)((int)g_167bc78);
    t1014 = (int)(t1012);
    ((VarMap_s00b2f870*)(t1013))->SetVar(g_0145cf44, (float)(*(float*)((char*)(t1003) + 696)));
    t1018 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1018))->SetVar(g_0145cf2c, (float)(*(float*)((char*)(t1003) + 700)));
    t1022 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1022))->SetVar(g_0145cf14, (float)(*(float*)((char*)(t1003) + 704)));
    t1026 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1026))->SetVar(g_0145cefc, (float)(*(float*)((char*)(t1003) + 708)));
    t1030 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1030))->SetVar(g_0145cee4, (float)(*(float*)((char*)(t1003) + 712)));
    t1034 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1034))->SetVar(g_0145cec8, (float)((float)g_kKeyboardAccelTime));
    t1038 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1038))->SetVar(g_0145ceac, (float)((float)g_kKeyboardSpeed));
    t1042 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1042))->SetVar(g_0145ce94, (float)((float)g_kKeyboardAccelTime));
    t1046 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1046))->SetVar(g_0145ce7c, (float)((float)g_kMaxInterpTime));
    t1050 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1050))->SetVar(g_0145ce64, (float)((float)g_kBallisticHeight));
    t1054 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1054))->SetVar(g_0145ce50, (float)(*(float*)((char*)(t1003) + 276)));
    t1058 = (float)(*(float*)((char*)(t1003) + 688));
    t1059 = (float)(t1058 * (float)g_kRadToDeg);
    t1060 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1060))->SetVar(g_0145ce44, (float)(t1059));
    t1064 = (float)(*(float*)((char*)(t1003) + 684));
    t1065 = (float)(t1064 * (float)g_kRadToDeg);
    t1066 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1066))->SetVar(g_0145ce38, (float)(t1065));
    t1070 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1070))->SetVar(g_01412ce0, (float)((float)(a12)));
    t1074 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1074))->SetVar(g_01457f80, (float)(*(float*)((char*)(t1003) + 276)));
    t1078 = (float)(*(float*)((char*)(t1003) + 312));
    t1079 = (float)(t1078 * (float)g_kRadToDeg);
    t1080 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1080))->SetVar(g_01452788, (float)(t1079));
    t1084 = (float)(*(float*)((char*)(t1003) + 348));
    t1085 = (float)(t1084 * (float)g_kRadToDeg);
    t1086 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1086))->SetVar(g_0145ce34, (float)(t1085));
    t1090 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1090))->SetVar(g_0145ce24, (float)((float)g_edgeX));
    t1094 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1094))->SetVar(g_0145ce14, (float)((float)g_edgeY));
    t1098 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1098))->SetVar(g_0145ce04, (float)((float)0));
    t1102 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1102))->SetVar(g_0145cdf4, (float)((float)0));
    t1106 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1106))->SetVar(g_0145cde4, (float)((float)0));
    t1110 = (float)((int)g_bbf0);
    t1111 = (float)(*(int*)((char*)(t1014)));
    t1112 = (float)(t1110 / t1111);
    t1113 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1113))->SetVar(g_0145cdd4, (float)(t1112));
    t1117 = (int)((int)g_bbf4);
    t1118 = (float)(*(int*)((char*)(t1014) + 4));
    t1119 = (int)(-t1117);
    t1120 = (float)(t1119);
    t1121 = (float)(t1120 / t1118);
    t1122 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1122))->SetVar(g_0145cdc4, (float)(t1121));
    t1126 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1126))->SetVar(g_0145cdb4, (float)((float)(a16)));
    t1130 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1130))->SetVar(g_0145cda0, (float)((float)(a4)));
    t1134 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1134))->SetVar(g_0145cd8c, (float)((float)(a8)));
    t1138 = (float)(*(float*)((char*)(t1003) + 664));
    t1139 = (float)(t1138 * (float)g_kRadToDeg);
    t1140 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1140))->SetVar(g_0145cd70, (float)(t1139));
    t1144 = (float)(*(float*)((char*)(t1003) + 668));
    t1145 = (float)(t1144 * (float)g_kYawToDeg);
    t1146 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1146))->SetVar(g_0145cd50, (float)(t1145));
    t1150 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1150))->SetVar(g_0145cd3c, (float)(*(float*)((char*)(t1003) + 628)));
    t1154 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1154))->SetVar(g_0145cd28, (float)((float)(a20)));
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 361) != (unsigned char)0) {
        t1158 = (float)((float)C_1485720);
    } else {
        t1158 = (float)((float)0);
    }
    *(float*)&(a12) = (float)(t1158);
    t1159 = (int)((int)g_167bc78);
    ((VarMap_s00b2f870*)(t1159))->SetVar(g_0145cd18, (float)((float)(a12)));
    t1163 = (int)((int)g_167bc78);
    ArithReset((VarMap_s00b2f870*)(t1163));
    t1167 = (int)((int)g_167bc78);
    t103 = (double)((VarMap_s00b2f870*)(t1167))->GetVar(g_0145cf44);
    *(float*)((char*)(t1003) + 696) = (float)(t103);
    t1171 = (int)((int)g_167bc78);
    t106 = (double)((VarMap_s00b2f870*)(t1171))->GetVar(g_0145cf2c);
    *(float*)((char*)(t1003) + 700) = (float)(t106);
    t1175 = (int)((int)g_167bc78);
    t109 = (double)((VarMap_s00b2f870*)(t1175))->GetVar(g_0145cf14);
    *(float*)((char*)(t1003) + 704) = (float)(t109);
    t1179 = (int)((int)g_167bc78);
    t112 = (double)((VarMap_s00b2f870*)(t1179))->GetVar(g_0145cefc);
    *(float*)((char*)(t1003) + 708) = (float)(t112);
    t1183 = (int)((int)g_167bc78);
    t115 = (double)((VarMap_s00b2f870*)(t1183))->GetVar(g_0145cee4);
    *(float*)((char*)(t1003) + 712) = (float)(t115);
    t1187 = (int)((int)g_167bc78);
    t118 = (double)((VarMap_s00b2f870*)(t1187))->GetVar(g_0145cec8);
    *(float*)((char*)(t1003) + 872) = (float)(t118);
    t1191 = (int)((int)g_167bc78);
    t121 = (double)((VarMap_s00b2f870*)(t1191))->GetVar(g_0145ceac);
    *(float*)((char*)(t1003) + 876) = (float)(t121);
    t1195 = (int)((int)g_167bc78);
    t124 = (double)((VarMap_s00b2f870*)(t1195))->GetVar(g_0145ce94);
    *(float*)((char*)(t1003) + 884) = (float)(t124);
    t1199 = (int)((int)g_167bc78);
    t127 = (double)((VarMap_s00b2f870*)(t1199))->GetVar(g_0145ce7c);
    *(float*)((char*)(t1003) + 888) = (float)(t127);
    t1203 = (int)((int)g_167bc78);
    t130 = (double)((VarMap_s00b2f870*)(t1203))->GetVar(g_0145ce64);
    *(float*)((char*)(t1003) + 892) = (float)(t130);
    return;
}

// @ 0x00b0f720
void SP::cTerrainCameraController::SetFloats5(float a, float b, float c, float d, float e)
{
  m278 = a;
  m27c = b;
  m280 = c;
  m284 = d;
  m288 = e;
}


// @ 0x00b0f880
#include "sse_helpers.h"
struct Pad6c_s00b0f880 { unsigned char pad[0x6c]; };
struct Base6c_s00b0f880 { float x, y, z; };
struct Deriv6c_s00b0f880 : Pad6c_s00b0f880, Base6c_s00b0f880 {};

static inline const float& Smaller(const float& a, const float& b) { return a > b ? b : a; }
static inline const float& Larger(const float& a, const float& b) { return a > b ? a : b; }

// @ 0x00b0f770
void SP::cTerrainCameraController::ClampSpread()
{
  if (Smaller(Smaller(m154, m15c), m28c) > g_kClamp) {
    const float turn = g_kClamp;
    m154 -= turn;
    m15c -= turn;
    m150 -= turn;
    m158 -= turn;
    m28c -= turn;
  } else if (Larger(m28c, Larger(m15c, m154)) < -g_kClamp) {
    const float turn = g_kClamp;
    m154 += turn;
    m15c += turn;
    m150 += turn;
    m158 += turn;
    m28c += turn;
  }
}

float SP::cTerrainCameraController::InterpByAngle()
{
  __assume(this != 0);
  const Base6c_s00b0f880* v2 = (const Deriv6c_s00b0f880*)this;
  double dt = (double)m5c * (double)v2->z + (double)m58 * (double)v2->y + (double)m54 * (double)v2->x;
  float t = SseClamp((float)dt, -1.0f, 1.0f);
  float x = (float)(acos((double)t) / g_pi);
  x = SseClamp(x, 0.0f, 1.0f);
  return m374 + (m378 - m374) * x;
}

// @ 0x00b0f930
void __stdcall SetEdgeDistance(float* p)
{
  // retail copies the two floats as integer words
  const unsigned int* q = (const unsigned int*)p;
  *(unsigned int*)&g_edgeX = q[0];
  *(unsigned int*)&g_edgeY = q[1];
}

// ---- declarations for the lifted FUN_00b0f950 (slice s00b0f950.cpp) ----
extern "C" cSPUICursorManager* FUN_0067cab0();   // 0x0067cab0  cursor manager

// @ 0x00b0f950
extern "C" void __fastcall FUN_00b0f950(char* self, int edx_unused, bool a4)
{
    int t1004;
    t1004 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 17) != (unsigned char)(a4)) {
        if (a4) {
            *(float*)((char*)(t1004) + 904) = (float)(*(float*)((char*)(t1004) + 840));
            *(float*)((char*)(t1004) + 908) = (float)(*(float*)((char*)(t1004) + 844));
            FUN_0067cab0()->RunCustomCursorProc(109075747);
        }
        FUN_0067cab0()->SetCustomCursorEnabled(a4);
    }
    *(unsigned char*)((char*)(t1004) + 17) = (unsigned char)(a4);
    return;
}

// ---- declarations for the byte-exact FUN_00b0f9a0 (moved from _at_00b0f9a0.cpp) ----
// Stand-in for the cGameInputManager vtable: s6(int) is at slot 6 and returns int.
// Named with a _f9a0 suffix so it cannot collide with the il2c_vc0 of FUN_00b0f270.
struct il2c_vc_f9a0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};

// @ 0x00b0f9a0
extern "C" bool __fastcall FUN_00b0f9a0(char* self, int edx_unused)
{
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1015;
    int t1020;
    int t1025;
    int t1030;
    int t1035;
    int t1040;
    int t1045;
    int t1050;
    int t1055;
    bool t1061;
    t1003 = (int)((int)(self));
    t1006 = (int)SP::GameInputManager();
    t1007 = (int)(t1006);
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 17) == (unsigned char)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1003) + 793) != (unsigned char)0) {
            t1010 = (int)(t1007);
            t1006 = (int)((il2c_vc_f9a0*)(t1010))->s6((int)((int)1));
            if ((unsigned char)(t1006) == (unsigned char)0) {
                t1015 = (int)(t1007);
                t1006 = (int)((il2c_vc_f9a0*)(t1015))->s6((int)((int)2));
                if ((unsigned char)(t1006) == (unsigned char)0) {
                    t1020 = (int)(t1007);
                    t1006 = (int)((il2c_vc_f9a0*)(t1020))->s6((int)((int)3));
                    if ((unsigned char)(t1006) == (unsigned char)0) {
                        t1025 = (int)(t1007);
                        t1006 = (int)((il2c_vc_f9a0*)(t1025))->s6((int)((int)4));
                        if ((unsigned char)(t1006) == (unsigned char)0) {
                            t1030 = (int)(t1007);
                            t1006 = (int)((il2c_vc_f9a0*)(t1030))->s6((int)((int)7));
                            if ((unsigned char)(t1006) == (unsigned char)0) {
                                t1035 = (int)(t1007);
                                t1006 = (int)((il2c_vc_f9a0*)(t1035))->s6((int)((int)8));
                                if ((unsigned char)(t1006) == (unsigned char)0) {
                                    t1040 = (int)(t1007);
                                    t1006 = (int)((il2c_vc_f9a0*)(t1040))->s6((int)((int)9));
                                    if ((unsigned char)(t1006) == (unsigned char)0) {
                                        t1045 = (int)(t1007);
                                        t1006 = (int)((il2c_vc_f9a0*)(t1045))->s6((int)((int)16));
                                        if ((unsigned char)(t1006) == (unsigned char)0) {
                                            t1050 = (int)(t1007);
                                            t1006 = (int)((il2c_vc_f9a0*)(t1050))->s6((int)((int)17));
                                            if ((unsigned char)(t1006) == (unsigned char)0) {
                                                t1055 = (int)(t1007);
                                                t1006 = (int)((il2c_vc_f9a0*)(t1055))->s6((int)((int)18));
                                                if ((unsigned char)(t1006) == (unsigned char)0) {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t1061 = true;
    return (bool)(t1061);
}

// 0x00b0f9a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00b0f9a0/s00b0f9a0.cpp
bool SP::cTerrainCameraController::KeysHeld()
{
  void* im = SP::GameInputManager();
  if (mb11 == 0 && mb319 != 0) {
    if (vt1(im, 6, 1)) return true;
    if (vt1(im, 6, 2)) return true;
    if (vt1(im, 6, 3)) return true;
    if (vt1(im, 6, 4)) return true;
    if (vt1(im, 6, 7)) return true;
    if (vt1(im, 6, 8)) return true;
    if (vt1(im, 6, 9)) return true;
    if (vt1(im, 6, 0x10)) return true;
    if (vt1(im, 6, 0x11)) return true;
    if (vt1(im, 6, 0x12)) return true;
    return false;
  }
  return true;
}

// @ 0x00b0fa70
void SP::Spring1f::b0fae0(const float& v, bool force)
{
  if (force) {
    m0c = m10 = m14 = m18 = v;
    m20 = m1c = v * 0.0f;
    mb0 = 0;
    mb1 = 0;
    return;
  }
  if (v != m18) {
    m0c = m10;
    m18 = v;
    mb0 = 1;
  }
}

// @ 0x00b0fae0
// Sets the spring's target. With `force` every position jumps there and the rates are zeroed.
void Spring3f::b0fae0(const SpringVec3& v, bool force)
{
  if (force) {
    m30 = v;
    m24 = v;
    m18 = v;
    m0c = v;
    const SpringVec3 scaled = v;
    m3c.x = scaled.x * 0.0f;
    m3c.y = scaled.y * 0.0f;
    m3c.z = scaled.z * 0.0f;
    SpringVec3& last = m48;     // through a reference retail reads each word back before it stores it
    last = m3c;
    mb0 = false;
    mb1 = false;
  } else if (v != m30) {
    m0c = m18;
    m30 = v;
    mb0 = true;
  }
}

static __forceinline SpringVec3 Scaled(const SpringVec3& v, float scale)
{
  SpringVec3 result;
  result.x = v.x * scale;
  result.y = v.y * scale;
  result.z = v.z * scale;
  return result;
}
static __forceinline void Assign(SpringVec3& out, const SpringVec3& v)
{
  out.x = v.x;
  out.y = v.y;
  out.z = v.z;
}

// @ 0x00b0fbe0
void SP::Spring1f::Reset(float v)
{
  m8 = v;
  SpringVec3& velocity = *reinterpret_cast<SpringVec3*>(&m48);
  Assign(velocity, Scaled(velocity, 0.0f));
  m4 = 0.0f;
  *reinterpret_cast<SpringVec3*>(&m24) = *reinterpret_cast<const SpringVec3*>(&m30);
  mb0 = 0;
}

// @ 0x00b0fc40
float BezierEval(float* a, float* b, float* c, float* d, float p5, float p6)
{
  float t2 = p5 * p5;
  float f1 = ((*a * 2.0f - *c * 2.0f) + (*d + *b) * p5) / (t2 * p5);
  float f2 = *b;
  float f3 = p6;
  return f3 * (((*d - (t2 * f1 * 3.0f + f2)) / (p5 + p5) + f1 * f3) * f3 + f2) + *a;
}

// ---- vector arithmetic for the rotation below ----
static inline cSPVector3 operator*(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
static inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

extern float kSmallRotation;   // 0x01567dbc, 5 degrees

// @ 0x00b0fd00
// Turns the direction `from` towards `to` by the fraction t: along the arc, or straight when the two are close.
extern "C" cSPVector3 RotateTowards_00b0fd00(const cSPVector3& from, const cSPVector3& to, float t) throw(...)
{
  float cosAngle = Dot(from, to);
  if (cosAngle > cosf(kSmallRotation)) {
    cSPVector3 result = to;
    result = result - from;
    result = result * t;
    result = result + from;
    return result;
  }
  float angle = acosf(SseClamp(cosAngle, -1.0f, 1.0f));
  cSPVector3 fromPart = from * sinf((1.0f - t) * angle) * (1.0f / sinf(angle));
  cSPVector3 toPart = to * sinf(t * angle) * (1.0f / sinf(angle));
  return fromPart + toPart;
}

namespace ns_f4ef20 { namespace SP {
struct cChannel {                  // the one-float spring the terrain camera shares with the game camera
  void Advance(float dt);          // 0x00f4f530
}; } }
struct LocalInputState { char pad0[0x2c]; float fa; float fb; void OnMouseWheel(float a0, float a1, float a2); };  // 0x00697b20
typedef void (LocalInputState::*MouseMoveFn)(float x, float y, int button);
extern "C" void FUN_00804f10(float x, float y);
extern const float kSpringStep;    // 0x01567d90, 0.1
static bool sPitchSettled;         // 0x0167bd5c
static bool sYawSettled;           // 0x0167bd5d
static inline SP::Spring1f& PitchSpring(SP::cTerrainCameraController* c) { return (SP::Spring1f&)c->mb120; }
static inline SP::Spring1f& YawSpring(SP::cTerrainCameraController* c) { return (SP::Spring1f&)c->mb144; }
static inline void Advance(SP::Spring1f& spring, float dt) { ((ns_f4ef20::SP::cChannel&)spring).Advance(dt); }

// @ 0x00b0fe90
bool SP::cTerrainCameraController::HandleMouse(float x, float y, int buttons)
{
  (((LocalInputState*)mInput)->*reinterpret_cast<MouseMoveFn>(&LocalInputState::OnMouseWheel))(x, y, buttons);
  if (!mb319 && !mb318) {
    const float dx = x - m388;
    const float dy = y - m38c;
    const float yaw = -(m298 * SseClamp(dx, -20.0f, 20.0f));
    const float pitch = m29c * SseClamp(dy, -20.0f, 20.0f);
    if (fabs(yaw) > 0.0f) {
      m28c = m154 + yaw;
      sYawSettled = false;
      YawSpring(this).b0fae0(m28c, false);
    } else if (!sYawSettled) {
      sYawSettled = true;
      Advance(YawSpring(this), kSpringStep);
    }
    if (fabs(pitch) > 0.0f) {
      sPitchSettled = false;
      m290 = SseClamp(m130 + pitch, m2ac, m2b0);
      PitchSpring(this).b0fae0(m290, false);
    } else if (!sPitchSettled) {
      sPitchSettled = true;
      Advance(PitchSpring(this), kSpringStep);
    }
    if (dx != 0.0f || dy != 0.0f)
      FUN_00804f10(m388, m38c);
  } else if (mb319) {
    if (!sYawSettled) {
      sYawSettled = true;
      YawSpring(this).b0fae0(m154, true);
    }
    if (!sPitchSettled) {
      sPitchSettled = true;
      PitchSpring(this).b0fae0(m130, true);
    }
  }
  mb318 = true;
  return buttons ? true : false;
}
namespace SP { class cTerrainSphere; }
namespace SP { SP::cTerrainSphere * ActiveTerrainSphere(); }

extern "C" unsigned char g_0167bd60[];
extern "C" unsigned char g_0167bd64[];
extern "C" unsigned char g_0167bd68[];
extern "C" unsigned char g_0167bd6c[];
struct il2c_Vf_s00b10200 { float x, y, z; };
// @ 0x00b10200
float* cTerrainCameraController_s00b1_0200::FUN_00b10200()
{
    il2c_Vf_s00b10200 il2c_v0;
    if ((unsigned char)((unsigned char)(*(unsigned char*)g_0167bd6c) & (unsigned char)1) == (unsigned char)0) {
        *(int*)g_0167bd6c = (int)((int)(*(int*)g_0167bd6c) | 1);
    }
    float t1002 = m28;
    il2c_v0.x = (float)m54;
    il2c_v0.y = (float)m58;
    il2c_v0.z = (float)m5c;
    *(float*)g_0167bd60 = (float)(il2c_v0.x * t1002);
    *(float*)g_0167bd64 = (float)(il2c_v0.y * t1002);
    *(float*)g_0167bd68 = (float)(il2c_v0.z * t1002);
    return (float*)g_0167bd60;
}

extern "C" unsigned char g_0167bd70[];
extern "C" unsigned char g_0167bd74[];
extern "C" unsigned char g_0167bd78[];
extern "C" unsigned char g_0167bd7c[];
struct il2c_Vf_s00b10260 { float x, y, z; };
// @ 0x00b10260
float* cTerrainCameraController_s00b1_0200::FUN_00b10260()
{
    il2c_Vf_s00b10260 il2c_v0;
    if ((unsigned char)((unsigned char)(*(unsigned char*)g_0167bd7c) & (unsigned char)1) == (unsigned char)0) {
        *(int*)g_0167bd7c = (int)((int)(*(int*)g_0167bd7c) | 1);
    }
    float t1002 = m30;
    il2c_v0.x = (float)m6c;
    il2c_v0.y = (float)m70;
    il2c_v0.z = (float)m74;
    *(float*)g_0167bd70 = (float)(il2c_v0.x * t1002);
    *(float*)g_0167bd74 = (float)(il2c_v0.y * t1002);
    *(float*)g_0167bd78 = (float)(il2c_v0.z * t1002);
    return (float*)g_0167bd70;
}

struct il2c_vc0_s00b102c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct RadiusThunk_s00b102c0 {};
// @ 0x00b102c0
void cTerrainCameraController_s00b1_0200::FUN_00b102c0()
{
    int t1023;
    float t1024;
    int t1004 = (int)SP::ActiveTerrainSphere();
    if (t1004 != 0) {
        union { float (__fastcall* mFree)(TerrainSphere*, void*); float (RadiusThunk_s00b102c0::*mMember)(); } radius;
        radius.mFree = &FUN_00f987f0;
        float v_l8 = (((RadiusThunk_s00b102c0*)t1004)->*radius.mMember)();
        float t7 = (float)((SP::cTerrainMapSet*)((int)((il2c_vc0_s00b102c0*)t1004)->s3()))->GetHeightAt(*(const cSPVector3*)((int)this + 108));
        float v_l4 = t7;
        if (!(!(v_l8 > t7))) {
            t1023 = (int)&v_l8;
        } else {
            t1023 = (int)&v_l4;
        }
        float t1025 = m2b4 + *(float*)t1023;
        if (!(t1025 == (float)m30)) {
            m30 = t1025;
            m24 = m28;
            m18 = 1;
        }
    }
}

// @ 0x00b10340
void cTerrainCameraController_s00b1_0200::FUN_00b10340(float heading, float pitch, float distance)
{
    if (fabsf(mHeading.mTarget - heading) > 0.0f)
        mHeading.Set(heading, false);
    if (fabsf(mPitch.mTarget - pitch) > 0.0f)
        mPitch.Set(SseClamp(pitch, m2ac, m2b0), false);
    float newDistance = Max(distance, +g_kMinInterpTime);
    if (fabsf(newDistance - mDistance.mTarget) > 0.0f)
        mDistance.Set(newDistance, false);
}

// @ 0x00b10470
void cTerrainCameraController_s00b1_0200::FUN_00b10470(float heading)
{
    if (fabsf(mHeading.mTarget - heading) > 0.0f)
        mHeading.Set(heading, false);
}

// @ 0x00b104c0
void cTerrainCameraController_s00b1_0200::FUN_00b104c0(float distance)
{
    mDistance.Set(Max(distance, +g_kMinInterpTime), true);
    m304 = true;
}

// @ 0x00b10540
void cTerrainCameraController_s00b1_0200::FUN_00b10540(float heading, float pitch, float distance)
{
    if (fabsf(mHeading.mCurrent - heading) > 1.52587890625e-05f) {
        float target = mHeading.mTarget;
        mHeading.Set(heading, true);
        mHeading.Set(target, false);
    }
    if (fabsf(mPitch.mCurrent - pitch) > 1.52587890625e-05f) {
        float target = mPitch.mTarget;
        mPitch.Set(SseClamp(pitch, m2ac, m2b0), true);
        mPitch.Set(target, false);
    }
    if (fabsf(mDistance.mCurrent - distance) > 0.0f) {
        float target = mDistance.mTarget;
        mDistance.Set(Max(distance, +g_kMinInterpTime), true);
        mDistance.Set(target, false);
    }
    m304 = true;
}

// @ 0x00b10760
void cTerrainCameraController_s00b1_0200::FUN_00b10760(float heading, float pitch, float distance)
{
    mHeading.Set(heading, true);
    mPitch.Set(SseClamp(pitch, m2ac, m2b0), true);
    mDistance.Set(Max(distance, +g_kMinInterpTime), true);
    m304 = true;
}

extern "C" bool LoadArithmeticaFile_007f2240(void*, void*) throw(...);
typedef bool (__cdecl* LoadZoomProgram)(unsigned int instance, unsigned int group, void* vars);   // 0x007f2240
// @ 0x00b108b0
void cTerrainCameraController_s00b1_0200::ReloadZoomProgram()
{
    if (!m308)
        return;
    VarMap_s00b2f870& vars = *(VarMap_s00b2f870*)g_167bc78;
    m2ac = 0.0f;
    m2b0 = 0.78539819f;
    memset(m2b8, 0, sizeof(m2b8));
    ((LoadZoomProgram)&LoadArithmeticaFile_007f2240)(m308, 0, g_167bc78);
    ((SP::cTerrainCameraController*)this)->RunCameraScript(0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    const float distance = vars.GetVar("default_distance");
    m294 = Max(distance, +g_kMinInterpTime);
    mDistance.Set(m294, false);
    vars.SetVar("distance", mDistance.mTarget);
    vars.SetVar("height_above_water", m274);
    ((SP::cTerrainCameraController*)this)->RunCameraScript(0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    mPitch.Set(vars.GetVar("pitch") * 0.017453292f, false);
    m298 = vars.GetVar("mouse_rotate_sensitivity_x") * 0.017453292f;
    m29c = vars.GetVar("mouse_rotate_sensitivity_y") * 0.17453292f;
    m2a4 = vars.GetVar("mouse_scroll_sensitivity");
}

// @ 0x00b10a90
void cTerrainCameraController_s00b1_0200::FUN_00b10a90(float dt)
{
    // The pitch keys, then the first mouse move after the cursor was hidden.
    if (mbDisabled)
        return;
    IKeyQuery* input = (IKeyQuery*)SP::GameInputManager();
    if (input) {
        if (input->IsKeyDown(7)) {
            m290 = SseClamp(mPitch.mTarget - m29c * dt * 5.0f, m2ac, m2b0);
            mPitch.Set(m290, false);
        }
        if (input->IsKeyDown(8)) {
            m290 = SseClamp(mPitch.mTarget + m29c * dt * 5.0f, m2ac, m2b0);
            mPitch.Set(m290, false);
        }
    }
    if (!m318)
        OnMouseMove(mMouseX, mMouseY, 0);
    m318 = false;
}

// @ 0x00b10c40
void cTerrainCameraController_s00b1_0200::FUN_00b10c40(bool enable)
{
    mbCursorHidden = !enable;
    FUN_0067cab0()->SetCursorVisibility(!enable);
    if (enable) {
        mSavedMouseX = mMouseX;
        mSavedMouseY = mMouseY;
        FUN_0067cab0()->RunCustomCursorProc(0x67f5c34);
    } else {
        mHeading.Settle(0.1f);
        mPitch.Settle(0.1f);
    }
    FUN_0067cab0()->SetCustomCursorEnabled(enable);
}

// @ 0x00b10200 - alias spellings of FUN_00b10200 used by other translation units
float* cCameraCtl::GetTargetPosition()
{
    return ((cTerrainCameraController_s00b1_0200*)this)->FUN_00b10200();
}

// @ 0x00b10200
rw::math::fpu::Vector3Template<float,0>* cTerrainCameraController::GetAnchorDirection0()
{
    return (rw::math::fpu::Vector3Template<float,0>*)((cTerrainCameraController_s00b1_0200*)this)->FUN_00b10200();
}

// @ 0x00b10260 - alias spelling of FUN_00b10260 used by SPCommunityEditor.cpp
const unsigned int* SP::cCommunityCamera::GetAnchorDirection()
{
    return (const unsigned int*)((cTerrainCameraController_s00b1_0200*)this)->FUN_00b10260();
}

// globals this file uses, with the values the game starts with
float g_zero_s00b1_0200 = 0.0f;  // 0x01485378
float g_edgeX = 0.0f;  // 0x0167bc14
float g_edgeY = 0.0f;  // 0x0167bc18
extern "C" { char g_167bc78[152]; }  // 0x0167bc78
float g_kClamp = 0.0f;  // 0x0167bd10
float kSmallRotation = 0.0872664600610733f;  // 0x01567dbc
