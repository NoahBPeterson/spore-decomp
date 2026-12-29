// 0x00dea870 on its own: it calls 0x00a16f40 as AutoRefCount::AsPPTypeParam, a name SPGalaxyGameEntry.cpp has as a template.
#include "game/types.h"
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };                      // 0x00a16f40
class Screen { public: void setModal(int); };                                // 0x00ad7e40
struct cTriggerMgr { int PostTrigger(int a, int b, int c, unsigned int* d, int e, int f); };   // 0x00ae0930
extern "C" int __fastcall FUN_00ad7db0(void* a, void* b);
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server* MessageServer(); void* TribeRelationshipManager(); }
class cPanelIDs;
extern cPanelIDs* kGUI_PanelIDs;   // 0x016a1344
struct il2c_gm0_dea870 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm0_dea870::*il2c_gp0)(unsigned int, unsigned int, unsigned int);
struct il2c_vc1_dea870 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc2_dea870 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc3_dea870 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc4_dea870 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5_dea870 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};

extern "C" int __fastcall FUN_00ad7db0(void* a, void* b);
extern "C" unsigned char g_0147e2f0[];
extern "C" unsigned char g_0147e2fc[];
// @ 0x00dea870
bool __fastcall AppMode_OnMessage(uint8_t* self_, int edx_unused, uint32_t msgID, int param)
{
    char* self = (char*)self_;
    int a4 = (int)msgID;
    int a8 = param;
    int t1003;
    int t1006;
    bool t1007;
    int t1009;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    bool t1038;
    int t1041;
    int t1046;
    int t1056;
    int t1057;
    int t1061;
    int t1066;
    int t1067;
    int t1073;
    int t1074;
    bool t1080;
    int t1082;
    bool t1083;
    int t1092;
    int t1093;
    int t1097;
    bool t1102;
    bool t1104;
    unsigned char t1108;
    bool t1109;
    unsigned char t1112;
    bool t1113;
    unsigned char t1116;
    bool t1117;
    bool t1118;
    int t1121;
    bool t1122;
    switch ((unsigned int)((int)(a4))) {
      case 77017517:
        t1003 = (int)(int)SP::TribeRelationshipManager();
        if (t1003 != (int)0) {
            t1006 = (int)((int)((int)kGUI_PanelIDs));
            if ((int)*(int*)((char*)(t1006) + 492) == (int)3) {
                *(int*)((char*)(t1006) + 492) = (int)((int)4);
                t1007 = true;
                return (bool)(t1007);
            }
            *(int*)((char*)(t1006) + 492) = (int)((int)5);
            t1009 = (int)((int)((int)kGUI_PanelIDs));
            t1011 = (int)(*(int*)((char*)(t1009) + 348));
            if (t1011 != (int)0) {
                t1012 = (int)(*(int*)((char*)(t1011)));
                t1013 = (int)(t1009 + (int)428);
                t1014 = (int)(t1012 + (int)8);
                t1015 = (int)(int)((AutoRefCount*)((t1013)))->AsPPTypeParam();
                t1019 = (int)(t1011);
                t1020 = (int)(((il2c_gm0_dea870*)(t1019))->*(*(il2c_gp0*)&(*(int*)((char*)(t1014)))))((unsigned int)((int)(-1046972211)), (unsigned int)((int)0), (unsigned int)(t1015));
                if ((unsigned char)(t1020) != (unsigned char)0) {
                    t1023 = (int)((int)((int)kGUI_PanelIDs));
                    t1024 = (int)(*(int*)((char*)(t1023) + 428));
                    ((il2c_vc1_dea870*)(t1024))->s2((int)((int)0));
                }
            }
            ((cTriggerMgr*)(((int)(int)SP::TribeRelationshipManager())))->PostTrigger((int)((unsigned int)((int)g_0147e2fc)), (int)((unsigned int)((int)1)), (int)((unsigned int)((int)0)), (unsigned int*)((unsigned int)((int)0)), (int)((unsigned int)((int)0)), (int)((unsigned int)((int)0)));
            t1038 = true;
            return (bool)(t1038);
          case 72290697:
            t1041 = (int)(*(int*)((char*)((int)(a8)) + 8));
            t1046 = (int)((int (__thiscall*)(void*, void*))&FUN_00ad7db0)((void*)(((int)(int)SP::TribeRelationshipManager())), (void*)((unsigned int)((int)g_0147e2f0)));
            if (t1041 == t1046) {
                ((Screen*)(((int)(int)SP::TribeRelationshipManager())))->setModal((int)((unsigned int)((int)0)));
                t1056 = (int)((int)((int)kGUI_PanelIDs));
                *(int*)((char*)(t1056) + 492) = (int)((int)6);
                t1057 = (int)(int)SP::MessageServer();
                t1061 = (int)(t1057);
                ((il2c_vc2_dea870*)(t1061))->s6((int)((int)107974437), (int)((int)0), (int)((int)0), (int)((int)0));
                t1066 = (int)((int)((int)kGUI_PanelIDs));
                t1067 = (int)(*(int*)((char*)(t1066) + 428));
                if (t1067 != (int)0) {
                    ((il2c_vc3_dea870*)(t1067))->s3((int)((int)1));
                    t1073 = (int)((int)((int)kGUI_PanelIDs));
                    t1074 = (int)(*(int*)((char*)(t1073) + 428));
                    if (t1074 != (int)0) {
                        *(int*)((char*)(t1073) + 428) = (int)((int)0);
                        ((il2c_vc4_dea870*)(t1074))->s1();
                        t1080 = true;
                        return (bool)(t1080);
                      case 102593246:
                        t1082 = (int)((int)((int)kGUI_PanelIDs));
                        *(int*)((char*)(t1082) + 492) = (int)((int)3);
                        t1083 = true;
                        return (bool)(t1083);
                      case 107965295:
                        ((Screen*)(((int)(int)SP::TribeRelationshipManager())))->setModal((int)((unsigned int)((int)0)));
                        t1092 = (int)((int)((int)kGUI_PanelIDs));
                        *(int*)((char*)(t1092) + 492) = (int)((int)6);
                        t1093 = (int)(int)SP::MessageServer();
                        t1097 = (int)(t1093);
                        ((il2c_vc5_dea870*)(t1097))->s6((int)((int)107974437), (int)((int)0), (int)((int)0), (int)((int)0));
                        t1102 = true;
                        return (bool)(t1102);
                      case 134765644:
                        *(unsigned char*)((char*)((int)(self)) + 18) = (unsigned char)((int)1);
                        t1104 = true;
                        return (bool)(t1104);
                      case 1665308589:
                        t1108 = (unsigned char)((int)(*(int*)((char*)((int)(a8)) + 8)) == (int)((int)1));
                        *(unsigned char*)((char*)((int)(self)) + 15) = (unsigned char)(t1108);
                        t1109 = true;
                        return (bool)(t1109);
                      case 660249740:
                        t1112 = (unsigned char)((int)(*(int*)((char*)((int)(a8)) + 8)) == (int)((int)1));
                        *(unsigned char*)((char*)((int)(self)) + 16) = (unsigned char)(t1112);
                        t1113 = true;
                        return (bool)(t1113);
                      case 1741118422:
                        t1116 = (unsigned char)((int)(*(int*)((char*)((int)(a8)) + 8)) == (int)((int)1));
                        *(unsigned char*)((char*)((int)(self)) + 14) = (unsigned char)(t1116);
                        t1117 = true;
                        return (bool)(t1117);
                      default:
                        t1118 = false;
                        return (bool)(t1118);
                      case -308209698:
                        t1121 = (int)(*(int*)((char*)((int)(a8)) + 8));
                        *(int*)((char*)((int)(self)) + 40) = (int)(t1121);
                    }
                }
            }
        }
        t1122 = true;
        return (bool)(t1122);
    }
}
