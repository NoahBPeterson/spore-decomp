// src/game/SPTerrain/SPTerrainCameraController.cpp -- migrated from slice(s) s00b10200, s00b0f270 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainCameraController.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>
struct cSPVector3;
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
extern float acosf(float);

// ---- items of slice s00b0f270 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
typedef void* (__thiscall *tc1_t)(void*, int);
static inline void* vt1(void* p, int slot, int a) { return ((tc1_t*)(*(void***)p))[slot](p, a); }
// 0x13eb1bc = 0.0f
extern const float g_pi;        // 0x1567dc8
extern float g_edgeX;           // 0x167bc14
extern float g_edgeY;           // 0x167bc18
extern float g_kClamp;          // 0x167bd10
extern float acosf(float);
struct CCursorAttachmentLayout { void IsSomething(); void SetEnabled(bool); };
namespace SP {
class cTerrainCameraController { public:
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

  void RunCameraScript(int, int, int, int, int);        // 0x00b0f270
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
struct cTerrainCameraController_s00b1_0200
{
    char  pad_00[0x18];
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
    bool  mfc, mfd;         // +0xfc,+0xfd
    char  pad_fe[0x108 - 0xfe];
    float m108, m10c, m110, m114, m118, m11c;   // +0x108..+0x11c
    bool  m120, m121;
    char  pad_122[0x124 - 0x122];
    float m124, m128;                            // +0x124,+0x128
    float m12c, m130, m134, m138, m13c, m140;   // +0x12c..+0x140
    bool  m144, m145;
    char  pad_146[0x148 - 0x146];
    float m148, m14c;                            // +0x148,+0x14c
    float m150, m154, m158, m15c, m160, m164;   // +0x150..+0x164
    char  pad_168[0x290 - 0x168];
    float m290;                                  // +0x290
    float m294, m298, m29c, m2a0, m2a4;          // +0x294..+0x2a4
    char  pad_2a8[0x2ac - 0x2a8];
    float m2ac, m2b0, m2b4;                      // +0x2ac..+0x2b4
    char  pad_2b8[0x304 - 0x2b8];
    bool  m304;             // +0x304
    char  pad_305[0x35c - 0x305];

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
    void   FUN_00b0f270(int, int, int, int, int);        // 0x00b0f270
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

extern "C" unsigned char g_01412ce0[];
extern "C" unsigned char g_0142eae0[];
extern "C" unsigned char g_01452788[];
extern "C" unsigned char g_01457f80[];
extern "C" unsigned char g_0145ccf8[];
extern "C" unsigned char g_0145cd00[];
extern "C" unsigned char g_0145cd18[];
extern "C" unsigned char g_0145cd28[];
extern "C" unsigned char g_0145cd3c[];
extern "C" unsigned char g_0145cd50[];
extern "C" unsigned char g_0145cd6c[];
extern "C" unsigned char g_0145cd70[];
extern "C" unsigned char g_0145cd8c[];
extern "C" unsigned char g_0145cda0[];
extern "C" unsigned char g_0145cdb4[];
extern "C" unsigned char g_0145cdc4[];
extern "C" unsigned char g_0145cdd4[];
extern "C" unsigned char g_0145cde4[];
extern "C" unsigned char g_0145cdf4[];
extern "C" unsigned char g_0145ce04[];
extern "C" unsigned char g_0145ce14[];
extern "C" unsigned char g_0145ce24[];
extern "C" unsigned char g_0145ce34[];
extern "C" unsigned char g_0145ce38[];
extern "C" unsigned char g_0145ce44[];
extern "C" unsigned char g_0145ce50[];
extern "C" unsigned char g_0145ce64[];
extern "C" unsigned char g_0145ce7c[];
extern "C" unsigned char g_0145ce94[];
extern "C" unsigned char g_0145ceac[];
extern "C" unsigned char g_0145cec8[];
extern "C" unsigned char g_0145cee4[];
extern "C" unsigned char g_0145cefc[];
extern "C" unsigned char g_0145cf14[];
extern "C" unsigned char g_0145cf2c[];
extern "C" unsigned char g_0145cf44[];
extern "C" unsigned char g_0147b9f0[];
extern "C" unsigned char g_01485720[];
extern "C" unsigned char g_01485ac0[];
extern "C" unsigned char g_0167bbf0[];
extern "C" unsigned char g_0167bbf4[];
extern "C" unsigned char g_0167bc14[];
extern "C" unsigned char g_0167bc18[];
extern "C" unsigned char g_0167bc78[];
struct C_0067dd50 { int FUN_0067dd50(); };
struct C_007f2500 { void FUN_007f2500(); };
struct C_007f2590 { double FUN_007f2590(unsigned int); };
struct C_007f25c0 { void FUN_007f25c0(unsigned int, float); };

// @ 0x00b0f270
extern "C" void __fastcall FUN_00b0f270(char* self, int edx_unused, float a4, float a8, float a12, float a16, float a20)
{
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
    t1006 = (int)((C_0067dd50*)((int)(self)))->FUN_0067dd50();
    t1008 = (int)(t1006);
    t1012 = (int)((il2c_vc0*)(t1008))->s7();
    t1013 = (int)((int)g_0167bc78);
    t1014 = (int)(t1012);
    ((C_007f25c0*)(t1013))->FUN_007f25c0((unsigned int)((int)g_0145cf44), (float)(*(float*)((char*)(t1003) + 696)));
    t1018 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1018))->FUN_007f25c0((unsigned int)((int)g_0145cf2c), (float)(*(float*)((char*)(t1003) + 700)));
    t1022 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1022))->FUN_007f25c0((unsigned int)((int)g_0145cf14), (float)(*(float*)((char*)(t1003) + 704)));
    t1026 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1026))->FUN_007f25c0((unsigned int)((int)g_0145cefc), (float)(*(float*)((char*)(t1003) + 708)));
    t1030 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1030))->FUN_007f25c0((unsigned int)((int)g_0145cee4), (float)(*(float*)((char*)(t1003) + 712)));
    t1034 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1034))->FUN_007f25c0((unsigned int)((int)g_0145cec8), (float)((float)(*(float*)g_01485ac0)));
    t1038 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1038))->FUN_007f25c0((unsigned int)((int)g_0145ceac), (float)((float)(*(float*)g_0145ccf8)));
    t1042 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1042))->FUN_007f25c0((unsigned int)((int)g_0145ce94), (float)((float)(*(float*)g_01485ac0)));
    t1046 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1046))->FUN_007f25c0((unsigned int)((int)g_0145ce7c), (float)((float)(*(float*)g_0147b9f0)));
    t1050 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1050))->FUN_007f25c0((unsigned int)((int)g_0145ce64), (float)((float)(*(float*)g_0142eae0)));
    t1054 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1054))->FUN_007f25c0((unsigned int)((int)g_0145ce50), (float)(*(float*)((char*)(t1003) + 276)));
    t1058 = (float)(*(float*)((char*)(t1003) + 688));
    t1059 = (float)(t1058 * (float)(*(float*)g_0145cd00));
    t1060 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1060))->FUN_007f25c0((unsigned int)((int)g_0145ce44), (float)(t1059));
    t1064 = (float)(*(float*)((char*)(t1003) + 684));
    t1065 = (float)(t1064 * (float)(*(float*)g_0145cd00));
    t1066 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1066))->FUN_007f25c0((unsigned int)((int)g_0145ce38), (float)(t1065));
    t1070 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1070))->FUN_007f25c0((unsigned int)((int)g_01412ce0), (float)((float)(a12)));
    t1074 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1074))->FUN_007f25c0((unsigned int)((int)g_01457f80), (float)(*(float*)((char*)(t1003) + 276)));
    t1078 = (float)(*(float*)((char*)(t1003) + 312));
    t1079 = (float)(t1078 * (float)(*(float*)g_0145cd00));
    t1080 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1080))->FUN_007f25c0((unsigned int)((int)g_01452788), (float)(t1079));
    t1084 = (float)(*(float*)((char*)(t1003) + 348));
    t1085 = (float)(t1084 * (float)(*(float*)g_0145cd00));
    t1086 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1086))->FUN_007f25c0((unsigned int)((int)g_0145ce34), (float)(t1085));
    t1090 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1090))->FUN_007f25c0((unsigned int)((int)g_0145ce24), (float)((float)(*(float*)g_0167bc14)));
    t1094 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1094))->FUN_007f25c0((unsigned int)((int)g_0145ce14), (float)((float)(*(float*)g_0167bc18)));
    t1098 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1098))->FUN_007f25c0((unsigned int)((int)g_0145ce04), (float)((float)0));
    t1102 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1102))->FUN_007f25c0((unsigned int)((int)g_0145cdf4), (float)((float)0));
    t1106 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1106))->FUN_007f25c0((unsigned int)((int)g_0145cde4), (float)((float)0));
    t1110 = (float)((int)(*(int*)g_0167bbf0));
    t1111 = (float)(*(int*)((char*)(t1014)));
    t1112 = (float)(t1110 / t1111);
    t1113 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1113))->FUN_007f25c0((unsigned int)((int)g_0145cdd4), (float)(t1112));
    t1117 = (int)((int)(*(int*)g_0167bbf4));
    t1118 = (float)(*(int*)((char*)(t1014) + 4));
    t1119 = (int)(-t1117);
    t1120 = (float)(t1119);
    t1121 = (float)(t1120 / t1118);
    t1122 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1122))->FUN_007f25c0((unsigned int)((int)g_0145cdc4), (float)(t1121));
    t1126 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1126))->FUN_007f25c0((unsigned int)((int)g_0145cdb4), (float)((float)(a16)));
    t1130 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1130))->FUN_007f25c0((unsigned int)((int)g_0145cda0), (float)((float)(a4)));
    t1134 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1134))->FUN_007f25c0((unsigned int)((int)g_0145cd8c), (float)((float)(a8)));
    t1138 = (float)(*(float*)((char*)(t1003) + 664));
    t1139 = (float)(t1138 * (float)(*(float*)g_0145cd00));
    t1140 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1140))->FUN_007f25c0((unsigned int)((int)g_0145cd70), (float)(t1139));
    t1144 = (float)(*(float*)((char*)(t1003) + 668));
    t1145 = (float)(t1144 * (float)(*(float*)g_0145cd6c));
    t1146 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1146))->FUN_007f25c0((unsigned int)((int)g_0145cd50), (float)(t1145));
    t1150 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1150))->FUN_007f25c0((unsigned int)((int)g_0145cd3c), (float)(*(float*)((char*)(t1003) + 628)));
    t1154 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1154))->FUN_007f25c0((unsigned int)((int)g_0145cd28), (float)((float)(a20)));
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 361) != (unsigned char)0) {
        t1158 = (float)((float)(*(float*)g_01485720));
    } else {
        t1158 = (float)((float)0);
    }
    *(float*)&(a12) = (float)(t1158);
    t1159 = (int)((int)g_0167bc78);
    ((C_007f25c0*)(t1159))->FUN_007f25c0((unsigned int)((int)g_0145cd18), (float)((float)(a12)));
    t1163 = (int)((int)g_0167bc78);
    ((C_007f2500*)(t1163))->FUN_007f2500();
    t1167 = (int)((int)g_0167bc78);
    t103 = (double)((C_007f2590*)(t1167))->FUN_007f2590((unsigned int)((int)g_0145cf44));
    *(float*)((char*)(t1003) + 696) = (float)(t103);
    t1171 = (int)((int)g_0167bc78);
    t106 = (double)((C_007f2590*)(t1171))->FUN_007f2590((unsigned int)((int)g_0145cf2c));
    *(float*)((char*)(t1003) + 700) = (float)(t106);
    t1175 = (int)((int)g_0167bc78);
    t109 = (double)((C_007f2590*)(t1175))->FUN_007f2590((unsigned int)((int)g_0145cf14));
    *(float*)((char*)(t1003) + 704) = (float)(t109);
    t1179 = (int)((int)g_0167bc78);
    t112 = (double)((C_007f2590*)(t1179))->FUN_007f2590((unsigned int)((int)g_0145cefc));
    *(float*)((char*)(t1003) + 708) = (float)(t112);
    t1183 = (int)((int)g_0167bc78);
    t115 = (double)((C_007f2590*)(t1183))->FUN_007f2590((unsigned int)((int)g_0145cee4));
    *(float*)((char*)(t1003) + 712) = (float)(t115);
    t1187 = (int)((int)g_0167bc78);
    t118 = (double)((C_007f2590*)(t1187))->FUN_007f2590((unsigned int)((int)g_0145cec8));
    *(float*)((char*)(t1003) + 872) = (float)(t118);
    t1191 = (int)((int)g_0167bc78);
    t121 = (double)((C_007f2590*)(t1191))->FUN_007f2590((unsigned int)((int)g_0145ceac));
    *(float*)((char*)(t1003) + 876) = (float)(t121);
    t1195 = (int)((int)g_0167bc78);
    t124 = (double)((C_007f2590*)(t1195))->FUN_007f2590((unsigned int)((int)g_0145ce94));
    *(float*)((char*)(t1003) + 884) = (float)(t124);
    t1199 = (int)((int)g_0167bc78);
    t127 = (double)((C_007f2590*)(t1199))->FUN_007f2590((unsigned int)((int)g_0145ce7c));
    *(float*)((char*)(t1003) + 888) = (float)(t127);
    t1203 = (int)((int)g_0167bc78);
    t130 = (double)((C_007f2590*)(t1203))->FUN_007f2590((unsigned int)((int)g_0145ce64));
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

// @ 0x00b0f770
void SP::cTerrainCameraController::ClampSpread()
{
  float* p = (m154 > m15c) ? &m15c : &m154;
  if (*p > m28c) p = &m28c;
  float K = g_kClamp;
  if (*p > K) {
    m154 -= K;
    m15c -= K;
    m150 -= K;
    m158 -= K;
    m28c -= K;
  } else {
    float* q = (m15c > m154) ? &m15c : &m154;
    if (m28c > *q) q = &m28c;
    if (*q < -K) {
      m154 += K;
      m15c += K;
      m150 += K;
      m158 += K;
      m28c += K;
    }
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
  g_edgeX = p[0];
  g_edgeY = p[1];
}

// ---- declarations for the lifted FUN_00b0f950 (slice s00b0f950.cpp) ----
struct C_0067cab0 { int FUN_0067cab0(unsigned int); };
extern "C" int __stdcall FUN_0067cab0(unsigned int);
struct C_00801950 { void FUN_00801950(); };
struct C_00801980 { int FUN_00801980(); };

// @ 0x00b0f950
extern "C" void __fastcall FUN_00b0f950(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1007;
    int t1008;
    int t1014;
    int t1015;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 17) != (unsigned char)(t1001)) {
        if ((unsigned char)(t1001) != (unsigned char)0) {
            *(float*)((char*)(t1004) + 904) = (float)(*(float*)((char*)(t1004) + 840));
            *(float*)((char*)(t1004) + 908) = (float)(*(float*)((char*)(t1004) + 844));
            t1007 = (int)((C_0067cab0*)((int)(self)))->FUN_0067cab0((unsigned int)((int)109075747));
            t1008 = (int)(t1007);
            ((C_00801950*)(t1008))->FUN_00801950();
        }
        t1014 = (int)FUN_0067cab0((unsigned int)(t1001));
        t1015 = (int)(t1014);
        ((C_00801980*)(t1015))->FUN_00801980();
    }
    *(unsigned char*)((char*)(t1004) + 17) = (unsigned char)((unsigned char)(t1001));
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

// @ 0x00b0fbe0
void SP::Spring1f::Reset(float v)
{
  m8 = v;
  float* d = &m48;
  float x = d[0];
  float y = d[1];
  float z = d[2];
  _ReadWriteBarrier();
  d[0] = x * 0.0f;
  d[1] = y * 0.0f;
  d[2] = z * 0.0f;
  *(int*)&m24 = *(int*)&m30;
  *(int*)&m28 = *(int*)&m34;
  m4 = 0;
  *(int*)&m2c = *(int*)&m38;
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

// @ 0x00b0fd00
extern "C" void RotateTowards_00b0fd00(float* out, float* a, float* b, float t) throw(...)
{
  (void)out; (void)a; (void)b; (void)t;
}

// @ 0x00b0fe90
bool SP::cTerrainCameraController::HandleMouse(float, float, int)
{
  return false;
}

// @ 0x00b10200
float* cTerrainCameraController_s00b1_0200::FUN_00b10200()
{
    if ((gCurrentOffset.lazyInitFlag & 1) == 0)
        gCurrentOffset.lazyInitFlag |= 1;
    float s = m28;
    float x = m54, y = m58, z = m5c;
    gCurrentOffset.x = x * s;
    gCurrentOffset.y = y * s;
    gCurrentOffset.z = z * s;
    return &gCurrentOffset.x;
}

// @ 0x00b10260
float* cTerrainCameraController_s00b1_0200::FUN_00b10260()
{
    if ((gTargetOffset.lazyInitFlag & 1) == 0)
        gTargetOffset.lazyInitFlag |= 1;
    float s = m30;
    float x = m6c, y = m70, z = m74;
    gTargetOffset.x = x * s;
    gTargetOffset.y = y * s;
    gTargetOffset.z = z * s;
    return &gTargetOffset.x;
}

// @ 0x00b102c0
void cTerrainCameraController_s00b1_0200::FUN_00b102c0()
{
    void* grid = DebugDrawGrid_00f48aa0(this);
    if (!grid) return;
    float a = FUN_00f987f0((TerrainSphere*)grid, 0);
    void* set = vcall0<void*>(grid, 0xc);
    float b = ((SP::cTerrainMapSet*)set)->GetHeightAt((*(cSPVector3 const*)(&m6c)));
    float v = a;
    if (!(a <= b)) v = b;
    float h = m2b4 + v;
    if (h != m30)
    {
        m30 = h;
        m24 = m28;
        m18 = true;
    }
}

// @ 0x00b10340
void cTerrainCameraController_s00b1_0200::FUN_00b10340(float a, float b, float c)
{
    if (fabsf(m15c - a) > 0.0f && a != m15c)
    {
        m15c = a;
        m150 = m154;
        m144 = true;
    }
    if (fabsf(m138 - b) > 0.0f)
    {
        float v = b;
        if (v <= m2ac) v = m2ac;
        if (v >= m2b0) v = m2b0;
        if (v != m138)
        {
            m138 = v;
            m12c = m130;
            m120 = true;
        }
    }
    float x = c > g_kMinInterpTime ? c : g_kMinInterpTime;
    if (fabsf(x - m114) > 0.0f && x != m114)
    {
        m114 = x;
        m108 = m10c;
        mfc = true;
    }
}

// @ 0x00b10470
void cTerrainCameraController_s00b1_0200::FUN_00b10470(float v)
{
    float& cur = m15c;
    if (fabsf(m15c - v) > 0.0f && v != cur)
    {
        m15c = v;
        m150 = m154;
        m144 = true;
    }
}

// @ 0x00b104c0
void cTerrainCameraController_s00b1_0200::FUN_00b104c0(float v)
{
    float t = g_kMinInterpTime;
    const float& x = v > t ? v : t;
    m114 = x;
    m110 = x;
    m10c = x;
    m108 = x;
    _ReadWriteBarrier();
    m118 = x * g_zero_s00b1_0200;
    m11c = m118;
    mfc = false;
    mfd = false;
    m304 = true;
}

// @ 0x00b10540
void cTerrainCameraController_s00b1_0200::FUN_00b10540(float d, float p, float y)
{
    if (fabsf(m154 - d) > g_kMinInterpTime * 1.52587890625e-05f)
    {
        float old = m15c;
        m15c = d; m158 = d; m154 = d; m150 = d;
        m160 = d * 0.0f;
        m164 = d * 0.0f;
        m144 = m145 = false;
        if (old != m15c) { m15c = old; m150 = m154; m144 = true; }
    }
    if (fabsf(m130 - p) > g_kMinInterpTime * 1.52587890625e-05f)
    {
        float old = m138;
        float v = p;
        if (v <= m2ac) v = m2ac;
        if (v >= m2b0) v = m2b0;
        m138 = v; m134 = v; m130 = v; m12c = v;
        m13c = v * 0.0f;
        m140 = v * 0.0f;
        m120 = m121 = false;
        if (old != m138) { m138 = old; m12c = m130; m120 = true; }
    }
    if (fabsf(m10c - y) > 0.0f)
    {
        float old = m114;
        float v = y > g_kMinInterpTime ? y : g_kMinInterpTime;
        m114 = v; m110 = v; m10c = v; m108 = v;
        m118 = v * 0.0f;
        m11c = v * 0.0f;
        mfc = mfd = false;
        if (old != m114) { m114 = old; m108 = m10c; mfc = true; }
    }
    m304 = true;
}

// @ 0x00b10760
void cTerrainCameraController_s00b1_0200::FUN_00b10760(float d, float p, float y)
{
    m15c = d; m158 = d; m154 = d; m150 = d;
    m160 = d * 0.0f;
    m164 = d * 0.0f;
    m144 = m145 = false;

    float v = p;
    if (v <= m2ac) v = m2ac;
    if (v >= m2b0) v = m2b0;
    m138 = v; m134 = v; m130 = v; m12c = v;
    m13c = v * 0.0f;
    m140 = v * 0.0f;
    m120 = m121 = false;

    float x = y > g_kMinInterpTime ? y : g_kMinInterpTime;
    m114 = x; m110 = x; m10c = x; m108 = x;
    m118 = x * 0.0f;
    m11c = x * 0.0f;
    mfc = mfd = false;
    m304 = true;
}

// @ 0x00b108b0
void cTerrainCameraController_s00b1_0200::ReloadZoomProgram()
{
    // Reloads the zoom program from the config VarMap_s00b2f870: distance / pitch and the
    // three mouse sensitivities, then sets up the interpolation targets.
    if (!*(int*)((char*)this + 0x314)) return;
    FUN_00b0f270(0, 0, 0, 0, 0);
    float dist = ((VarMap_s00b2f870*)g_167bc78)->GetVar("default_distance");
    float dd = dist > g_kMinInterpTime ? dist : g_kMinInterpTime;
    m29c = dd;
    ((VarMap_s00b2f870*)g_167bc78)->SetVar("distance", m29c);
    ((VarMap_s00b2f870*)g_167bc78)->SetVar("height_above_water", m2a4);
    FUN_00b0f270(0, 0, 0, 0, 0);
    float pitch = ((VarMap_s00b2f870*)g_167bc78)->GetVar("pitch") * 0.017453292f;
    m294 = pitch;
    m298 = ((VarMap_s00b2f870*)g_167bc78)->GetVar("mouse_rotate_sensitivity_x") * 0.017453292f;
    m2a0 = ((VarMap_s00b2f870*)g_167bc78)->GetVar("mouse_rotate_sensitivity_y") * 0.17453292f;
    m2a4 = ((VarMap_s00b2f870*)g_167bc78)->GetVar("mouse_scroll_sensitivity");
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
