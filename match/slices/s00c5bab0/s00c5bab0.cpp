// 0x00c5bab0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c5b9c0/s00c5b9c0.cpp, src/game/SPGonzago/SPMissionRaid.cpp.
#include <math.h>
extern "C" void __cdecl FUN_0040cf10(...);
struct C_00970b30 { int FUN_00970b30(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d2c0(...);
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00c469f0 { void FUN_00c469f0(); };
struct C_00c46b80 { void FUN_00c46b80(); };
struct C_00d01ff0 { int FUN_00d01ff0(unsigned int, unsigned int); };
struct C_00d06240 { double FUN_00d06240(unsigned int, unsigned int, unsigned int, float); };
extern "C" int __cdecl FUN_01021080(...);
extern "C" int __cdecl FUN_01021090(...);
extern "C" int __cdecl FUN_01021260(...);
extern "C" void __cdecl FUN_0102c0c0(...);

extern "C" void __fastcall FUN_00c5bab0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1022;
    int t1024;
    int t1025;
    int t1032;
    int t1039;
    int t1042;
    int t1043;
    float t19;
    int t1059;
    t1003 = (int)((int)(self));
    t1004 = (int)((C_00970b30*)((int)(self)))->FUN_00970b30();
    FUN_0102c0c0((unsigned int)(t1004));
    t1010 = (int)FUN_01021080();
    if (t1010 == (int)0) {
        t1013 = (int)(t1003);
        t1014 = (int)((C_00970b30*)(t1013))->FUN_00970b30();
        t1017 = (int)(t1014);
        t1018 = (int)FUN_01021260();
        if (t1017 == t1018) {
            t1022 = (int)(t1003);
            ((C_00c46b80*)(t1022))->FUN_00c46b80();
            return;
        }
    }
    if ((int)*(int*)((char*)(t1003) + 384) != (int)0) {
        t1024 = (int)(*(int*)((char*)(t1003) + 148));
        t1025 = (int)FUN_01021090();
        if (t1024 != t1025) {
            t1032 = (int)((C_00ba9370*)((int)FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)(t1024));
            if (t1032 != (int)0) {
                t1039 = (int)((C_00d01ff0*)((int)FUN_00b3d2c0()))->FUN_00d01ff0((unsigned int)(t1032), (unsigned int)((int)0));
                if ((unsigned char)(t1039) != (unsigned char)0) {
                    int v_l4;
                    t1042 = (int)(*(int*)((char*)(t1003) + 384));
                    t1043 = (int)((int)&v_l4);
                    *(float*)&(v_l4) = (float)0;
                    FUN_0040cf10((unsigned int)(t1042), (unsigned int)((int)60262318), (unsigned int)(t1043));
                    t19 = (float)fabs((double)((*(float*)&v_l4)));
                    ((C_00d06240*)((int)FUN_00b3d2c0()))->FUN_00d06240((unsigned int)(((int)(*(int*)((char*)(t1003) + 148)))), (unsigned int)((int)FUN_01021090()), (unsigned int)((int)86435100), t19);
                }
            }
        }
    }
    t1059 = (int)(t1003);
    ((C_00c469f0*)(t1059))->FUN_00c469f0();
    return;
}
