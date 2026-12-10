// 0x00be73d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00be6f90/s00be6f90.cpp, src/game/SPGonzago/SPCity.cpp.
struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);

struct C_00bd0000 { int FUN_00bd0000(); };
struct C_00be5180 { void FUN_00be5180(); };
struct C_00be5dd0 { int FUN_00be5dd0(); };
extern "C" int __cdecl FUN_00bebc90(...);
struct C_00bf2660 { int FUN_00bf2660(unsigned int); };

extern "C" void __fastcall FUN_00be73d0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1006;
    unsigned char t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1020;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1036;
    t1003 = (int)((int)(self));
    if ((int)(a4) != (int)*(int*)((char*)(t1003) + 1344)) {
        t1006 = (int)(*(int*)((char*)(t1003) + 804));
        *(int*)((char*)(t1003) + 1344) = (int)((int)(a4));
        if (t1006 != (int)0) {
            t1007 = (unsigned char)((unsigned char)(a8));
            *(unsigned char*)((char*)(t1006) + 264) = (unsigned char)(t1007);
            t1008 = (int)(*(int*)((char*)(t1003) + 804));
            t1009 = (int)(*(int*)((char*)(t1008) + 844));
            t1010 = (int)(*(int*)((char*)(t1008)));
            t1011 = (int)(t1010 + (int)96);
            t1012 = (int)FUN_00bebc90((unsigned int)((int)(a4)), (unsigned int)(t1009));
            t1016 = (int)(t1008);
            (((il2c_gm0*)(t1016))->*(*(il2c_gp0*)&(*(int*)((char*)(t1011)))))((unsigned int)(t1012));
        }
        t1020 = (int)(t1003);
        ((C_00be5180*)(t1020))->FUN_00be5180();
        t1024 = (int)(t1003);
        ((C_00be5dd0*)(t1024))->FUN_00be5dd0();
    }
    t1028 = (int)(*(int*)((char*)(t1003) + 856));
    t1029 = (int)(t1028 - (int)*(int*)((char*)(t1003) + 852));
    t1030 = (int)((int)0);
    t1031 = (int)(t1029 >> (int)2);
    if (t1031 > (int)0) {
        do {
            t1032 = (int)(*(int*)((char*)(t1003) + 852));
            t1033 = (int)(*(int*)((char*)(t1032) + (t1030)*4));
            if (t1033 != (int)0) {
                ((C_00bd0000*)(t1033))->FUN_00bd0000();
            }
            t1030 = (int)(t1030 + (int)1);
        } while (t1030 < t1031);
    }
    t1036 = (int)(*(int*)((char*)(t1003) + 1424));
    if (t1036 != (int)0) {
        ((C_00bf2660*)(t1036))->FUN_00bf2660((unsigned int)(t1003));
    }
    return;
}

