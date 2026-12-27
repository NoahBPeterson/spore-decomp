// src/game/SPGonzago/_at_00e81ba0.cpp -- shuts the cell game mode down, lifted from retail.
#include "game/types.h"

namespace EA { namespace Messaging { class Server; } namespace Swarm { class cIEffectsManager; } }
namespace SP {
class cIModelManager;
EA::Messaging::Server* MessageServer();          // 0x0067dcc0
cIModelManager* ModelManager();                  // 0x0067dd80
EA::Swarm::cIEffectsManager* EffectsManager();   // 0x0067ddd0
}
void FUN_00e4ce20();                             // 0x00e4ce20
void FUN_00e548d0();                             // 0x00e548d0
void FUN_00e661c0(int* p);                       // 0x00e661c0
void FUN_00e66980(void);                         // 0x00e66980
extern "C" void FUN_00e7f9b0();                  // 0x00e7f9b0
bool FUN_00e7f960();                              // 0x00e7f960, a message handler
bool FUN_00e809a0(int param_1, void* msg);       // 0x00e809a0, a message handler
extern "C" unsigned char g_01010050[];
extern "C" unsigned char g_01010051[];
extern "C" unsigned char g_016b3c04[];
extern "C" unsigned char g_016b3c08[];

struct il2c_vc0_s00e81ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(int, int, int);
};
struct il2c_vc1_s00e81ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(int, int, int);
};
struct il2c_vc2_s00e81ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8();
};
struct il2c_vc3_s00e81ba0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00e81ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc5_s00e81ba0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00e81ba0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(int);
};
struct il2c_vc7_s00e81ba0 {
    virtual void s0(); virtual void s1();
};

// @ 0x00e81ba0
extern "C" void __cdecl FUN_00e81ba0(void)
{
    int t1004;
    int t1006;
    int t1013;
    int t1015;
    int t1029;
    int t1033;
    int t1034;
    int t1040;
    int t1041;
    int t1042;
    int t1050;
    int t1052;
    int t1057;
    int t1058;
    int t1066;
    int t1068;
    int t1073;
    int t1074;
    int t1083;
    t1004 = (int)SP::MessageServer();
    t1006 = (int)(t1004);
    ((il2c_vc0_s00e81ba0*)(t1006))->s12((int)((int)&FUN_00e7f960), (int)((int)71694121), (int)((int)(-9999)));
    t1013 = (int)SP::MessageServer();
    t1015 = (int)(t1013);
    ((il2c_vc1_s00e81ba0*)(t1015))->s12((int)((int)&FUN_00e809a0), (int)((int)51122631), (int)((int)(-9999)));
    FUN_00e7f9b0();
    FUN_00e548d0();
    FUN_00e66980();
    t1029 = (int)((int)(*(int*)g_016b3c08));
    ((void (__thiscall*)(int*))&FUN_00e661c0)((int*)t1029);
    t1033 = (int)((int)(*(int*)g_016b3c08));
    t1034 = (int)(*(int*)((char*)(t1033) + 88));
    ((il2c_vc2_s00e81ba0*)(t1034))->s8();
    t1040 = (int)((int)(*(int*)g_016b3c08));
    t1041 = (int)(*(int*)((char*)(t1040) + 88));
    t1042 = (int)((int)0);
    if (t1041 != t1042) {
        *(int*)((char*)(t1040) + 88) = (int)(t1042);
        ((il2c_vc3_s00e81ba0*)(t1041))->s1();
    }
    t1050 = (int)SP::EffectsManager();
    t1052 = (int)(t1050);
    ((il2c_vc4_s00e81ba0*)(t1052))->s20((int)((int)g_01010051));
    t1057 = (int)((int)(*(int*)g_016b3c08));
    t1058 = (int)(*(int*)((char*)(t1057) + 80));
    if (t1058 != t1042) {
        *(int*)((char*)(t1057) + 80) = (int)(t1042);
        ((il2c_vc5_s00e81ba0*)(t1058))->s1();
    }
    t1066 = (int)SP::ModelManager();
    t1068 = (int)(t1066);
    ((il2c_vc6_s00e81ba0*)(t1068))->s6((int)((int)g_01010050));
    t1073 = (int)((int)(*(int*)g_016b3c08));
    t1074 = (int)(*(int*)((char*)(t1073) + 84));
    if (t1074 != t1042) {
        *(int*)((char*)(t1073) + 84) = (int)(t1042);
        ((il2c_vc7_s00e81ba0*)(t1074))->s1();
    }
    FUN_00e4ce20();
    t1083 = (int)((int)(*(int*)g_016b3c04));
    *(unsigned char*)((char*)(t1083) + 16673) = (unsigned char)((unsigned char)(t1042));
    return;
}
