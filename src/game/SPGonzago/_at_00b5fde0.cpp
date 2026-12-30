// cSuperPowersCommand::FUN_00b5fde0, the super-powers command's space-stage case. A file of its own because
// cSPToolManager takes SPToolManager.cpp's global `struct Key`, and _at_00b50000.cpp has EA::ResourceMan::Key under that name.
#include "game/types.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/Variant.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/GameMode.h"
#define STANDIN_COMMAND_00b5f000
#define STANDIN_SPACE_GAME_00b5fde0
#include "SPGonzago/StandInCallees.h"

extern "C" void* AppModeSpace();                                                // 0x00fd9c60
namespace SP {
extern "C" void* SpaceGameGet();                                                // 0x01002bd0
void* GetMissionManager();                                                      // 0x00feb9f0
}
struct cMissionMgr_s00fe_ba80 { void FUN_00feba80(bool); };                     // 0x00feba80
struct cSuperPowersCommand { void FUN_00b5fde0(int a); };
struct S1_00b5fde0;
struct il2c_vc2_s00b5fde0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc5_s00b5fde0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual int s29(int);
};
struct il2c_vc6_s00b5fde0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" unsigned char g_01462cc4[];
extern "C" unsigned char g_01654c05[];
extern "C" unsigned char g_01686b50[];

struct S1_00b5fde0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual int v7(int);
    virtual void v8(); virtual void v9();
    virtual int v10(int);
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual int v29(int);
    virtual void v30(); virtual void v31();
    virtual void v32(int, int, int);
};
namespace EA { namespace COM { class IRefCount; } }
struct IRefCountPtr { IRefCountPtr(EA::COM::IRefCount* p); };                            // 0x00572660
struct CSpuiLayout;
struct LayoutStreamRefOps { LayoutStreamRefOps& assign(CSpuiLayout* q); };               // 0x00572620
struct ToolInst_s0104_cbc0 { bool HasFlag(); };                                          // 0x0104cbc0
class cSPSpaceToolData_s0104_e060;
struct Key;
class cSPToolManager { public: bool CreateToolFromToolID(const struct ::Key* pToolKey, cSPSpaceToolData_s0104_e060** ppOut); };   // 0x0104e340
struct cSpaceInventory;
struct Key_s00ff3d40;
void* __fastcall GetToolFromToolID(cSpaceInventory* ecx_this, void* edx, const Key_s00ff3d40* pId);   // 0x00ff3d40
struct il2c_vc_s00b5fde0 {};
union il2c_fn_s00b5fde0 { void* (__fastcall* f)(cSpaceInventory*, void*, const Key_s00ff3d40*); int (il2c_vc_s00b5fde0::*m)(int); };
extern "C" void __cdecl Output_00841000(int* expr, const char* fmt, ...) throw(...);     // 0x00841000
extern "C" int* __fastcall Sub_446ff0(int* p) throw(...);                                // 0x00446ff0
// @ 0x00b5fde0
void cSuperPowersCommand::FUN_00b5fde0(int a)
{
    int arg1 = a;
    il2c_fn_s00b5fde0 findTool;
    findTool.f = &GetToolFromToolID;
    int t1106;
    int t5001;
    ((EA::ArgScript::cArgumentSpec*)((int)this + 16))->Parse((EA::ArgScript::cArguments*)arg1, (EA::ArgScript::cIParser*)*(int*)((char*)this + 4));
    if (SP::GetCurrentGameMode() == (int)g_01654c05) {
        if ((unsigned char)((S1_00b5fde0*)((SP::cSPSimulatorSpaceGame*)SP::SpaceGameGet())->GetPlayerInventory())->v29((int)g_01686b50) == 0) {
            Output_00841000((int*)*(int*)((char*)this + 4), (const char*)g_01462cc4);
            return;
        }
        int r1 = (int)AppModeSpace();
        S1_00b5fde0* obj1 = 0;
        *(unsigned char*)((char*)*(int*)((char*)r1 + 0x188) + 0x48) = (int)obj1;
        *(unsigned char*)((char*)*(int*)((char*)(int)AppModeSpace() + 0x188) + 0x49) = (int)obj1;
        ((MissionManager_s00fe_ba60*)SP::GetMissionManager())->SetFlightSchoolFinished(true);
        ((cMissionMgr_s00fe_ba80*)SP::GetMissionManager())->FUN_00feba80(true);
        int n1 = (int)obj1;
        il2c_vc2_s00b5fde0* obj2 = (il2c_vc2_s00b5fde0*)SP::PropertyManager();
        S1_00b5fde0* obj3 = (S1_00b5fde0*)*(volatile int*)&n1;
        il2c_vc2_s00b5fde0* obj4 = obj2;
        if (obj3 != obj1) {
            n1 = (int)obj1;
            obj3->v1();
        }
        obj4->s11(1495609065, 811634443, (int)&n1);
        S1_00b5fde0* obj5 = (S1_00b5fde0*)((SP::cSPSimulatorSpaceGame*)SP::SpaceGameGet())->GetPlayerInventory();
        if (obj5 != obj1) {
            S1_00b5fde0* obj6 = (S1_00b5fde0*)n1;
            if (obj6 == obj1) {
                return;
            }
            if ((unsigned char)obj6->v7(109846753) != 0) {
                int x4;
                int n2;
                ((IRefCountPtr*)&n2)->IRefCountPtr::IRefCountPtr((EA::COM::IRefCount*)SP::ToolManager());
                S1_00b5fde0* obj7 = (S1_00b5fde0*)n1;
                *&x4 = (int)obj1;
                int obj8 = (int)obj7->v10(109846753);
                int r2 = ((EA::Variant*)obj8)->GetElementCount();
                int obj9 = obj8;
                t1106 = r2;
                int r3 = (int)Sub_446ff0((int*)obj9);
                t5001 = 0;
                for (; t5001 < t1106; ++t5001) {
                    int buf1[3];
                    int n3 = *(int*)((char*)r3 + t5001 * 12);
                    il2c_vc5_s00b5fde0* __restrict rq1 = (il2c_vc5_s00b5fde0*)obj5;
                    *&buf1[0] = n3;
                    int n4 = (int)&buf1;
                    S1_00b5fde0* obj10 = obj5;
                    *&buf1[1] = (int)obj1;
                    *&buf1[2] = (int)obj1;
                    if ((unsigned char)rq1->s29(n4) != 0) {
                        ((LayoutStreamRefOps*)&x4)->assign((CSpuiLayout*)(((il2c_vc_s00b5fde0*)obj5)->*findTool.m)((int)&buf1));
                        if (((ToolInst_s0104_cbc0*)x4)->HasFlag()) {
                            ((SP::cSPSpaceToolData_s0104_bcc0*)x4)->FUN_0104cbd0(5);
                            ((il2c_vc6_s00b5fde0*)SP::MessageServer())->s5(104181363, x4, (int)obj1);
                        }
                    } else {
                        S1_00b5fde0* obj11 = (S1_00b5fde0*)x4;
                        if (obj11 != obj1) {
                            *&x4 = (int)obj1;
                            obj11->v2();
                        }
                        ((cSPToolManager*)n2)->CreateToolFromToolID((const struct ::Key*)&buf1, (cSPSpaceToolData_s0104_e060**)&x4);
                        S1_00b5fde0* obj12 = (S1_00b5fde0*)x4;
                        if (obj12 != obj1) {
                            obj5->v32((int)obj12, (int)obj1, 1);
                        }
                    }
                }
                S1_00b5fde0* obj13 = (S1_00b5fde0*)x4;
                if (obj13 != obj1) {
                    obj13->v2();
                }
                S1_00b5fde0* obj14 = (S1_00b5fde0*)n2;
                if (obj14 != obj1) {
                    obj14->v1();
                }
            }
        }
        S1_00b5fde0* obj15 = (S1_00b5fde0*)n1;
        if (obj15 != obj1) {
            obj15->v1();
        }
    }
}
