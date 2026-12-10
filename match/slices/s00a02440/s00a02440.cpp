// 0x00a02440: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
struct C_0099c660 { void FUN_0099c660(); };
struct C_0099d060 { void FUN_0099d060(); };
struct C_0099f0b0 { void FUN_0099f0b0(); };
extern "C" int __cdecl FUN_009a38f0(...);
extern "C" int __cdecl FUN_009a4430(...);
extern "C" int __cdecl FUN_009a4550(...);
extern "C" int __cdecl FUN_009ff6f0(...);
struct C_00a01cd0 { void FUN_00a01cd0(unsigned int, float); };

extern "C" bool __fastcall FUN_00a02440(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t6;
    int t1012;
    int t1013;
    int t1014;
    int v_l4;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1033;
    bool t1042;
    int t1051;
    bool t1057;
    int il2c_f1;
    int il2c_f2;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_009ff6f0((unsigned int)(t1005), (unsigned int)((int)(a4)));
    t1009 = (int)(t1006);
    do {
        il2c_f1 = 0;
        il2c_f2 = 0;
        if (t1009 != (int)0) {
            if ((int)*(int*)((char*)(t1009) + 108) == (int)0) {
                break;
            }
            if ((unsigned int)*(int*)((char*)(t1009) + 104) < (unsigned int)8) {
                do {
                    t1010 = (int)(*(volatile int*)((char*)(t1009) + 104));
                    t1011 = (int)(*(int*)((char*)(t1005) + 4028));
                    t6 = (int)(t1010 * (int)2);
                    t1012 = (int)(t1010 + t6);
                    t1013 = (int)(*(int*)((char*)(t1009) + (t1012)*4 + 8));
                    t1014 = (int)((int)&v_l4);
                    v_l4 = (int)((int)0);
                    t1015 = (int)(*(int*)((char*)(t1011)));
                    t1016 = (int)FUN_009a38f0((unsigned int)(t1015), (unsigned int)(t1013), (unsigned int)(t1014));
                    if ((unsigned char)(t1016) != (unsigned char)0) {
                        t1019 = (int)(v_l4);
                        if (t1019 != (int)0) {
                            il2c_f2 = 1;
                            break;
                        }
                    } else {
                        t1020 = (int)FUN_009a4430((unsigned int)((int)0), (unsigned int)(t1013), (unsigned int)((int)0));
                        t1023 = (int)(t1020);
                        if (t1023 != (int)0) {
                            t1024 = (int)(t1023);
                            ((C_0099c660*)(t1024))->FUN_0099c660();
                            t1028 = (int)(*(int*)((char*)(t1005) + 4028));
                            t1029 = (int)(*(int*)((char*)(t1028)));
                            t1030 = (int)FUN_009a4550((unsigned int)(t1029), (unsigned int)(t1023));
                            t1033 = (int)(t1023);
                            if (t1030 != (int)0) {
                                il2c_f1 = 1;
                                break;
                            }
                            ((C_0099d060*)(t1033))->FUN_0099d060();
                        }
                        t1019 = (int)(v_l4);
                    }
                    *(int*)((char*)(t1009) + 104) += (int)1;
                    if (t1019 != (int)0) {
                        ((C_0099f0b0*)(t1019))->FUN_0099f0b0();
                    }
                } while ((unsigned int)*(int*)((char*)(t1009) + 104) < (unsigned int)8);
            }
        }
        do {
            if (il2c_f2 == 0) {
                if (il2c_f1 == 0) {
                    t1042 = false;
                    return (bool)(t1042);
                }
                ((C_0099d060*)(t1033))->FUN_0099d060();
                t1019 = (int)(v_l4);
                if (t1019 == (int)0) {
                    break;
                }
            }
            ((C_0099f0b0*)(t1019))->FUN_0099f0b0();
        } while (0);
        t1051 = (int)(t1005);
        ((C_00a01cd0*)(t1051))->FUN_00a01cd0((unsigned int)((int)(a4)), (float)((float)0));
    } while (0);
    t1057 = true;
    return (bool)(t1057);
}
