// 0x00b2a790: lifted from retail (byte-exact); names still to be recovered.
#include "SP/cSPSimulatorSpaceGame.h"
#define STANDIN_BEAMPROJECTILE
#include "SPGonzago/StandInCallees.h"

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};

extern "C" unsigned char g_0167e0a0[];
extern "C" unsigned char g_0167e0a4[];
extern "C" unsigned char g_0167e0a8[];
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00cb8ba0 { void FUN_00cb8ba0(unsigned int, unsigned int); };
namespace SP { class cSPEditorPhysicsWorld; class cAppModeEditorBase { public: cSPEditorPhysicsWorld* GetPhysicsWorld(); }; }   // 0x00ff3f00
extern "C" int __cdecl FUN_00ffbe50(...);
struct C_0104cd50 { int FUN_0104cd50(); };
struct C_0104f930 { int FUN_0104f930(); };

struct il2c_R { float m0; float m1; float m2; il2c_R(float a0, float a1, float a2) : m0(a0), m1(a1), m2(a2) {} };
struct Vector3;
struct SpaceToolData_s0104_cd50 { bool HasFlag(); };   // 0x0104cd50
struct CPropertyList; struct CToolObject;
CPropertyList* __fastcall FUN_0104f930(CToolObject* pThis);   // 0x0104f930
namespace SP { void* SpaceGameGet(); }
extern "C" void* SpaceGameGet() throw(...);   // 0x01002bd0

// @ 0x00b2a790
il2c_R __stdcall FUN_00b2a790()
{
    int t1002;
    int t1006;
    int t1010;
    int t1013;
    int t1015;
    int t1019;
    int t1022;
    int v_l24[3];
    int v_l12[3];
    int t1033;
    int t1037;
    int t1040;
    int t1044;
    int t1050;
    t1002 = (int)((int (__cdecl*)(...))&SpaceGameGet)();
    t1006 = (int)((int)((SP::cSPSimulatorSpaceGame*)((C_00a1ad60*)(((int)(t1002)))))->GetPlayerInventory());
    t1010 = (int)((SP::cAppModeEditorBase*)t1006)->GetPhysicsWorld();
    t1013 = (int)(t1010);
    if (t1013 != (int)0) {
        t1015 = (int)(((C_0104cd50*)(((int)(t1013))))->*reinterpret_cast<int (C_0104cd50::*)()>(&SpaceToolData_s0104_cd50::HasFlag))();
        if ((unsigned char)(t1015) != (unsigned char)0) {
            t1019 = (int)((int)((CPropertyList* (__fastcall*)(void*))&FUN_0104f930)((C_0104f930*)(((int)(t1013)))));
            if (t1019 != (int)0) {
                t1022 = (int)(*(int*)((char*)(t1013) + 292));
                if (t1022 != (int)0) {
                    (((C_00cb8ba0*)(t1022))->*reinterpret_cast<void (C_00cb8ba0::*)(unsigned int, unsigned int)>(&cDefaultBeamProjectile_s00cb_7e50::FUN_00cb8ba0))((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&v_l24))));
                    return il2c_R((((float)((*(float*)&v_l24)))), (((float)((*(float*)&v_l24[1])))), (((float)((*(float*)&v_l24[2])))));
                }
            }
        }
    }
    t1033 = (int)FUN_00ffbe50();
    t1037 = (int)((int)((SP::cSPSimulatorSpaceGame*)((C_00a1ad60*)(((int)(t1033)))))->GetPlayerInventory());
    if (t1037 != (int)0) {
        t1040 = (int)FUN_00ffbe50();
        t1044 = (int)((int)((SP::cSPSimulatorSpaceGame*)((C_00a1ad60*)(((int)(t1040)))))->GetPlayerInventory());
        t1050 = (int)((il2c_vc0*)(((int)(t1044 + (int)52))))->s11();
        return il2c_R((*(float*)((char*)(t1050))), (*(float*)((char*)(t1050) + 4)), (*(float*)((char*)(t1050) + 8)));
    }
    return il2c_R((((float)((float)(*(float*)g_0167e0a0)))), (((float)((float)(*(float*)g_0167e0a4)))), (((float)((float)(*(float*)g_0167e0a8)))));
}
