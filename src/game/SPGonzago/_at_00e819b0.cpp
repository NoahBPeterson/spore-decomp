// 0x00e819b0: brings the cell game's graphics back up (lifted; the file it came from is not known).
#include "SPEngine/RefPtr.h"
extern "C" void FUN_01010050();
extern "C" void FUN_01010051();
bool FUN_00e7f960();                        // 0x00e7f960, SPCellGame.cpp
bool FUN_00e809a0(int param_1, void* msg);  // 0x00e809a0
void FUN_00e4cde0();                        // 0x00e4cde0
void FUN_00e511b0();                        // 0x00e511b0
void FUN_00e666f0(void);                    // 0x00e666f0
void FUN_00e67610(int id);                  // 0x00e67610
void FUN_00e67670(void);                    // 0x00e67670
void __fastcall FUN_00e82130(int* it);      // 0x00e82130
extern "C" void FUN_00e54270(int reset);    // 0x00e54270
extern "C" void FUN_00e80ba0();             // 0x00e80ba0
namespace EA { namespace Messaging { class Server; } namespace Swarm { class cIEffectsManager; } }
namespace SP {
class cIModelManager;
void sInitGfx();                            // 0x00e5dba0
void* GlobalsGet(void* retainedHandle);     // 0x00e4ce40
EA::Messaging::Server* MessageServer();     // 0x0067dcc0
EA::Swarm::cIEffectsManager* EffectsManager();   // 0x0067ddd0
cIModelManager* ModelManager();             // 0x0067dd80
}
extern "C" void* ShadowWorld();             // 0x0067cb20
extern char gCellGame[];                    // 0x016b3c04
extern char gspCellGfx[];                   // 0x016b3c08
extern char gCellXformSink[];               // 0x016b3de0
extern "C" char g_01485b08[];
extern "C" char g_01485b30[];
extern "C" char g_01485b48[];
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19(int, int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int);
};
struct il2c_vc7 {
    virtual void s0();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int, int, int, int, int);
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc11 {
    virtual void s0();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc13 {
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
    virtual void s10(int, int, int, int, int);
};
struct il2c_vc14 {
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
    virtual int s10(int, int, int, int, int);
};

// @ 0x00e819b0
void FUN_00e819b0(unsigned char bReset)
{
    int t1000;
    int t1002;
    int t1013;
    int t1017;
    int t1019;
    int t1022;
    int t1024;
    int t1023;
    int t1025;
    int t1028;
    int t1034;
    int t1038;
    int t1042;
    int t1044;
    int t1047;
    int t1049;
    int t1048;
    int t1050;
    int t1053;
    int t1059;
    int t1063;
    int t1067;
    int t1069;
    int t1072;
    int t1074;
    int t1073;
    int t1075;
    int t1078;
    int t1084;
    int t1088;
    int t1089;
    int t1091;
    int t1096;
    int t1097;
    int t1099;
    int t1110;
    int t1114;
    int t1115;
    int t1118;
    int t1119;
    int t1123;
    int t1127;
    int t1134;
    int t1135;
    int t1136;
    int t1139;
    int t1145;
    int t1155;
    int t1159;
    int t1164;
    int t1168;
    t1000 = (int)((int)(*(int*)&gCellGame));
    t1002 = *(int*)&bReset;
    *(unsigned char*)((char*)(t1000) + 16673) = (unsigned char)((int)1);
    FUN_00e4cde0();
    SP::sInitGfx();
    t1013 = (int)SP::EffectsManager();
    t1017 = (int)(t1013);
    t1019 = (int)((il2c_vc0*)(t1017))->s19((int)((int)&FUN_01010051), (int)((int)g_01485b48));
    t1022 = (int)((int)(*(int*)&gspCellGfx));
    t1024 = (int)(t1022 + (int)80);
    t1023 = (int)(*(int*)((char*)(t1024)));
    t1025 = (int)(t1019);
    if (t1025 != t1023) {
        if (t1025 != (int)0) {
            t1028 = (int)(t1025);
            ((il2c_vc1*)(t1028))->s0();
        }
        *(int*)((char*)(t1024)) = (int)(t1025);
        if (t1023 != (int)0) {
            t1034 = (int)(t1023);
            ((il2c_vc2*)(t1034))->s1();
        }
    }
    t1038 = (int)SP::ModelManager();
    t1042 = (int)(t1038);
    t1044 = (int)((il2c_vc3*)(t1042))->s5((int)((int)&FUN_01010050), (int)((int)g_01485b30), (int)((int)0));
    t1047 = (int)((int)(*(int*)&gspCellGfx));
    t1049 = (int)(t1047 + (int)84);
    t1048 = (int)(*(int*)((char*)(t1049)));
    t1050 = (int)(t1044);
    if (t1050 != t1048) {
        if (t1050 != (int)0) {
            t1053 = (int)(t1050);
            ((il2c_vc4*)(t1053))->s0();
        }
        *(int*)((char*)(t1049)) = (int)(t1050);
        if (t1048 != (int)0) {
            t1059 = (int)(t1048);
            ((il2c_vc5*)(t1059))->s1();
        }
    }
    t1063 = (int)ShadowWorld();
    t1067 = (int)(t1063);
    t1069 = (int)((il2c_vc6*)(t1067))->s8((int)((int)g_01485b08));
    t1072 = (int)((int)(*(int*)&gspCellGfx));
    t1074 = (int)(t1072 + (int)88);
    t1073 = (int)(*(int*)((char*)(t1074)));
    t1075 = (int)(t1069);
    if (t1075 != t1073) {
        if (t1075 != (int)0) {
            t1078 = (int)(t1075);
            ((il2c_vc7*)(t1078))->s0();
        }
        *(int*)((char*)(t1074)) = (int)(t1075);
        if (t1073 != (int)0) {
            t1084 = (int)(t1073);
            ((il2c_vc8*)(t1084))->s1();
        }
    }
    t1088 = (int)((int)(*(int*)&gspCellGfx));
    t1089 = (int)(*(int*)((char*)(t1088) + 88));
    t1091 = (int)(*(int*)((char*)(t1088) + 84));
    ((il2c_vc9*)(t1089))->s7((int)(t1091), (int)((int)1), (int)((int)0), (int)((int)0), (int)((int)0));
    t1096 = (int)((int)(*(int*)&gspCellGfx));
    t1097 = (int)(*(int*)((char*)(t1096) + 88));
    t1099 = (int)(*(int*)((char*)(t1096) + 80));
    ((il2c_vc10*)(t1097))->s6((int)(t1099));
    FUN_00e666f0();
    FUN_00e511b0();
    t1110 = (int)((int)&bReset);
    ((EngineRefPtr*)(t1110))->EngineRefPtr::EngineRefPtr();
    t1114 = (int)((int)&bReset);
    t1115 = (int)SP::GlobalsGet((void*)(t1114));
    t1118 = (int)(t1115);
    t1119 = (int)(*(int*)((char*)(t1118) + 60));
    FUN_00e67610(t1119);
    t1123 = (int)(*(int*)((char*)(t1118) + 64));
    FUN_00e67610(t1123);
    t1127 = (int)((int)&bReset);
    FUN_00e82130((int*)(t1127));
    FUN_00e67670();
    if ((unsigned char)(t1002) != (unsigned char)0) {
        t1134 = (int)((int)(*(int*)&gCellGame));
        t1135 = (int)(*(int*)((char*)(t1134) + 20880));
        t1136 = (int)((int)(*(int*)&gCellXformSink));
        if (t1135 != t1136) {
            if (t1135 != (int)0) {
                t1139 = (int)(t1135);
                ((il2c_vc11*)(t1139))->s0();
            }
            *(int*)&gCellXformSink = (int)(t1135);
            if (t1136 != (int)0) {
                t1145 = (int)(t1136);
                ((il2c_vc12*)(t1145))->s1();
            }
        }
    }
    FUN_00e54270(t1002);
    FUN_00e80ba0();
    t1155 = (int)SP::MessageServer();
    t1159 = (int)(t1155);
    ((il2c_vc13*)(t1159))->s10((int)((int)&FUN_00e809a0), (int)((int)0), (int)((int)51122631), (int)((int)0), (int)((int)0));
    t1164 = (int)SP::MessageServer();
    t1168 = (int)(t1164);
    ((il2c_vc14*)(t1168))->s10((int)((int)&FUN_00e7f960), (int)((int)0), (int)((int)71694121), (int)((int)0), (int)((int)0));
    return;
}
