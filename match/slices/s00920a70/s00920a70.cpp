// 0x00920a70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009205e0/s009205e0.cpp, src/game/UTFSpore_Win32/_at_00920000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0143d820[];
struct C_00920560 { void FUN_00920560(unsigned int, unsigned int); };
struct C_009223a0 { void FUN_009223a0(unsigned int, unsigned int); };
struct C_00922480 { void FUN_00922480(); };

extern "C" int __fastcall FUN_00920a70(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int v_l8[2];
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1025;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1034;
    int t1038;
    int t1044;
    t1004 = (int)((int)(self));
    int& t1004_r = t1004;
    t1005 = (int)(t1004_r + (int)8);
    t1006 = (int)(t1005);
    ((C_009223a0*)(t1006))->FUN_009223a0((unsigned int)((int)1), (unsigned int)((int)g_0143d820));
    t1010 = (int)((int)&a4);
    t1011 = (int)((int)&v_l8);
    t1012 = (int)(t1004_r + (int)296);
    t1013 = (int)(t1012);
    t1014 = (int)((int)0);
    ((C_00920560*)(t1013))->FUN_00920560((unsigned int)(t1011), (unsigned int)(t1010));
    t1018 = (int)(*(int*)((char*)(t1012) + 8));
    t1019 = (int)(*(int*)((char*)(t1012) + 4));
    if (((int)((*(int*)&v_l8[0]))) != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1012) + 4)))) + (((int)(*(int*)((char*)(t1012) + 8))))*4)) {
        t1020 = (int)((*(int*)&v_l8[0]));
        t1021 = (int)(*(volatile int*)((char*)(((int)(*(int*)((char*)(t1012) + 4)))) + (((int)(*(int*)((char*)(t1012) + 8))))*4));
        t1022 = (int)((int)(a4));
        _ReadWriteBarrier();
        t1023 = (int)((*(int*)&v_l8[1]));
        while ((int)*(int*)((char*)(t1020)) == t1022) {
            if (t1014 == (int)0 || (t1025 = (int)(*(int*)((char*)(t1020) + 8)), t1025 > (int)*(int*)((char*)(t1014) + 4))) {
                t1014 = (int)(t1020 + (int)4);
            }
            t1020 = (int)(*(int*)((char*)(t1020) + 16));
            if (t1020 == (int)0) {
                do {
                    t1020 = (int)(*(int*)((char*)(t1023) + 4));
                    t1023 = (int)(t1023 + (int)4);
                } while (t1020 == (int)0);
            }
            if (t1020 != t1021) {
                continue;
            }
            break;
        }
        if (t1014 != (int)0) {
            t1027 = (int)((int)(a8));
            if (t1027 != (int)0) {
                t1028 = (int)(*(int*)((char*)(t1014) + 8));
                *(int*)((char*)(t1027)) = (int)(t1028);
            }
            t1029 = (int)(*(int*)((char*)(t1014)));
            t1030 = (int)(t1005);
            ((C_00922480*)(t1030))->FUN_00922480();
            t1034 = (int)(t1029);
            return (int)(t1034);
        }
    }
    t1038 = (int)(t1005);
    ((C_00922480*)(t1038))->FUN_00922480();
    t1044 = (int)((int)0);
    return (int)(t1044);
}
