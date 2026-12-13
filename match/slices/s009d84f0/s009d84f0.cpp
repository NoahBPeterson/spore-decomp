// 0x009d84f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPCreatureAnim/_at_009d0000.cpp.
struct il2c_fr0 {
    int v_l44;
    int v_l40[5];
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8[2];
};
extern "C" int __cdecl FUN_00921240(...);
struct C_009cfdc0 { void FUN_009cfdc0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_009d0b10 { void FUN_009d0b10(); };
extern "C" void __cdecl FUN_009d79d0(...);
extern "C" void __cdecl FUN_009d7a40(...);
extern "C" void __cdecl FUN_009d7ab0(...);
struct C_009d8020 { void FUN_009d8020(unsigned int, float, float); };
struct C_009d81f0 { void FUN_009d81f0(unsigned int, float, float, float, float, float, float); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" void __fastcall FUN_009d84f0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    float t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1046;
    int t1053;
    int t1057;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    il2c_fr0 fr0;
    t1002 = (int)((int)(self));
    t1004 = (int)(((il2c_vr*)((char*)(t1002) + 76))->d4());
    t1012 = (int)(t1004 / (int)56);
    if (t1012 > (int)0) {
        (*(int*)&fr0.v_l40[1]) = (int)((int)0);
        (*(int*)&fr0.v_l40[2]) = (int)(t1012);
        do {
            t1016 = (int)(*(int*)((char*)(t1002) + 76));
            t1017 = (int)(t1016 + (*(int*)&fr0.v_l40[1]));
            t1019 = (int)(((il2c_vr*)((char*)(t1017) + 4))->d4());
            t1020 = (int)((int)&fr0.v_l20);
            t1021 = (int)((int)&fr0.v_l16);
            t1022 = (int)((int)&fr0.v_l12);
            t1023 = (int)(t1017 + (int)4);
            t1024 = (int)((int)&fr0.v_l8);
            t1025 = (int)((int)&fr0.v_l44);
            t1026 = (int)((int)&fr0.v_l40);
            t1027 = (int)(t1017);
            t1028 = (int)(t1019 >> (int)2);
            ((C_009cfdc0*)(t1027))->FUN_009cfdc0((unsigned int)(t1026), (unsigned int)(t1025), (unsigned int)(t1024), (unsigned int)(t1022), (unsigned int)(t1021), (unsigned int)(t1020));
            t1032 = (int)(t1017);
            ((C_009d0b10*)(t1032))->FUN_009d0b10();
            switch ((unsigned int)(t1028)) {
              case 2:
                t1036 = (float)((*(float*)&fr0.v_l40));
                t1037 = (int)(*(int*)((char*)(t1023) + 4));
                t1038 = (int)(*(int*)((char*)(t1023)));
                do {
                    if (t1036 > (*(float*)&fr0.v_l44)) {
                        *(unsigned char*)&fr0.v_l40[3] = (unsigned char)((int)0);
                        t1039 = (int)((*(int*)&fr0.v_l40[3]));
                        FUN_009d79d0((unsigned int)(t1038), (unsigned int)(t1037), (unsigned int)((int)FUN_00921240()), (unsigned int)(t1039));
                    } else {
                        *(unsigned char*)&fr0.v_l40[4] = (unsigned char)((int)0);
                        t1046 = (int)((*(int*)&fr0.v_l40[4]));
                        FUN_009d7a40((unsigned int)(t1038), (unsigned int)(t1037), (unsigned int)((int)FUN_00921240()), (unsigned int)(t1046));
                        continue;
                      case 3:
                        t1053 = (int)(t1002);
                        ((C_009d8020*)(t1053))->FUN_009d8020((unsigned int)(t1023), (float)((*(float*)&fr0.v_l40)), (float)((*(float*)&fr0.v_l44)));
                        break;
                      case 4:
                        t1057 = (int)(t1002);
                        ((C_009d81f0*)(t1057))->FUN_009d81f0((unsigned int)(t1023), (float)((*(float*)&fr0.v_l40)), (float)((*(float*)&fr0.v_l44)), (float)((*(float*)&fr0.v_l8)), (float)((*(float*)&fr0.v_l12)), (float)((*(float*)&fr0.v_l16)), (float)((*(float*)&fr0.v_l20)));
                        break;
                      default:
                        t1061 = (int)(*(int*)((char*)(t1023) + 4));
                        t1062 = (int)(*(int*)((char*)(t1023)));
                        *(unsigned char*)&fr0.v_l8[1] = (unsigned char)((int)0);
                        t1063 = (int)((*(int*)&fr0.v_l8[1]));
                        t1064 = (int)FUN_00921240((unsigned int)(t1063));
                        FUN_009d7ab0((unsigned int)(t1062), (unsigned int)(t1061), (unsigned int)(t1064));
                    }
                  case 0:
                  case 1:;
                } while (0);
                (*(int*)&fr0.v_l40[1]) = (int)((*(int*)&fr0.v_l40[1]) + (int)56);
                (*(int*)&fr0.v_l40[2]) = (int)((*(int*)&fr0.v_l40[2]) - (int)1);
            }
        } while ((*(int*)&fr0.v_l40[2]) != (int)0);
    }
    return;
}
