// 0x00be9b20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00be9850/s00be9850.cpp, src/game/SPGonzago/SPCity.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01601760[];
extern "C" unsigned char g_01654c05[];
struct C_009360d0 { float FUN_009360d0(); };
struct C_00a1ad10 { int FUN_00a1ad10(); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00b7e0a0 { float FUN_00b7e0a0(); };
struct C_00b8dab0 { int FUN_00b8dab0(); };
struct C_00b8de30 { int FUN_00b8de30(); };
struct C_00bd7d10 { void FUN_00bd7d10(unsigned int, float); };
extern "C" float __cdecl FUN_00bd9a80(...);
struct C_00be9980 { int FUN_00be9980(unsigned int); };
extern "C" int __cdecl FUN_00c8d060(...);
struct C_00ff03b0 { void FUN_00ff03b0(unsigned int); };
struct C_00ff03c0 { void FUN_00ff03c0(float); };
struct C_00ffa900 { void FUN_00ffa900(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
extern "C" int __cdecl FUN_01021090(...);

extern "C" void __cdecl FUN_00be9b20(int a4, int a8, int a12, int a16, float a20, int a24, int a28)
{
    int pa12;
    float t1006;
    int t1007;
    int t1008;
    float t3;
    int t1012;
    int t1013;
    float t1018;
    float t1020;
    float t1021;
    float t42;
    float t1022;
    int t1023;
    int t1027;
    int t1031;
    int t1036;
    int t1040;
    float t1045;
    int t1046;
    int t1049;
    float t28;
    int t1055;
    float t31;
    int t1059;
    int t1062;
    int t1063;
    int t1066;
    int t1070;
    int t1071;
    int t1082;
    pa12 = a12;
    if ((int)(a8) != (int)0) {
        t1006 = *(float*)((char*)((int)(a8)) + 1864);
        t1007 = (int)(*(int*)((char*)((int)(a8)) + 1868));
    } else {
        t1008 = (int)((int)(pa12));
        t3 = (float)((C_00b7e0a0*)(t1008))->FUN_00b7e0a0();
        t1012 = (int)((int)(pa12));
        t1013 = (int)((C_00a1ad10*)(t1012))->FUN_00a1ad10();
        t1006 = t3;
        t1007 = (int)(t1013);
    }
    if ((int)(a24) != (int)(-1)) {
        if ((int)(a24) != (int)(a16)) {
            t1007 = (int)(((int)(t1007) == (int)((int)(-1))) ? (int)((int)(a24)) : (int)(t1007));
            t1018 = a20 * 0.1f;
            if (t1007 == (int)(a24)) {
                t1020 = t1018 + t1006;
            } else {
                t1006 = t1006 - t1018;
                t1020 = t1006;
            }
            t1021 = (float)0;
            t42 = t1020;
            if (t1021 > t1020) {
                t1020 = -t1020;
                t1007 = (int)((int)(a24));
                t42 = t1020;
            }
            t1022 = 100.0f;
            if (t1020 > t1022) {
                t42 = t1022;
            }
            if ((int)(a8) != (int)0) {
                t1023 = (int)((int)(a8));
                ((C_00bd7d10*)(t1023))->FUN_00bd7d10((unsigned int)(t1007), t42);
            } else if ((int)(pa12) != (int)0) {
                t1027 = (int)((int)(pa12));
                ((C_00ff03b0*)(t1027))->FUN_00ff03b0((unsigned int)(t1007));
                t1031 = (int)((int)(pa12));
                ((C_00ff03c0*)(t1031))->FUN_00ff03c0(t42);
            }
            t1036 = (int)FUN_00b5b800();
            if (t1036 == (int)g_01654c05) {
                t1040 = (int)((int)(a4));
                t1013 = (int)((C_00b8dab0*)(t1040))->FUN_00b8dab0();
                if (t1013 != (int)4 || (t1013 = (int)FUN_01021090(), (int)(a24) == t1013)) {
                    t1045 = t42;
                    if (!(t1045 >= 100.0f)) {
                        return;
                    }
                    t1046 = (int)FUN_00b5b800();
                    if (t1046 == (int)g_01654c05) {
                        if ((int)(a8) != (int)0) {
                            t1049 = (int)FUN_01021090();
                            if (t1007 == t1049) {
                                t28 = (float)FUN_00bd9a80((unsigned int)((int)(a4)));
                                if (t28 > (float)0) {
                                    t1055 = (int)((int)g_01601760);
                                    t31 = (float)((C_009360d0*)(t1055))->FUN_009360d0();
                                    if (t28 > t31) {
                                        t1059 = (int)FUN_01002bd0();
                                        t1062 = (int)(t1059);
                                        t1063 = (int)((C_00b1fdb0*)(t1062))->FUN_00b1fdb0();
                                        t1066 = (int)(t1063);
                                        ((C_00ffa900*)(t1066))->FUN_00ffa900((unsigned int)((int)(a8)), (unsigned int)(t1007));
                                    }
                                }
                            }
                        }
                    }
                    t1070 = (int)((int)(a4));
                    t1071 = (int)((C_00b8de30*)(t1070))->FUN_00b8de30();
                    FUN_00c8d060((unsigned int)(t1071));
                    _ReadWriteBarrier();
                    return;
                }
            }
            t1082 = (int)((int)(a8));
            t1013 = (int)((C_00be9980*)(t1082))->FUN_00be9980((unsigned int)((int)(a28)));
        }
    }
    return;
}
