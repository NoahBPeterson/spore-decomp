// 0x00dfc000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dfb5b0/s00dfb5b0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00dfaa40(...);
extern "C" void __cdecl FUN_00dfaa90(...);
struct C_00dfb130 { void FUN_00dfb130(unsigned int); };
extern "C" int __cdecl FUN_00dfb340(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00dfc000 {
    __forceinline void f(int a8) {
        if (a8 != (int)this) {
            ((C_00423650*)((int)this))->FUN_00423650((unsigned int)(((int)(*(int*)((char*)(a8))))), (unsigned int)(((int)(*(int*)((char*)(a8) + 4)))));
        }
    }
};
struct il2c_m2_00dfc000 {
    __forceinline void f() {
        int t1072;
        t1072 = (int)(*(int*)((char*)this));
        if (t1072 != (int)0) {
            if ((int)*(int*)((char*)(t1072) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1072));
            }
        }
    }
};

extern "C" void __fastcall FUN_00dfc000(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1032;
    int t1039;
    int t1079;
    int t16;
    int t1041;
    int t1042;
    int t1043;
    int t1078;
    int t1050;
    int t1051;
    int t1055;
    int t1060;
    int t1064;
    int t1065;
    int t1077;
    int t41;
    int t42;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)36);
            }
        }
        if (t1004 != (int)0) {
            ((C_00dfb130*)(t1004))->FUN_00dfb130((unsigned int)(((int)(t1004 + (int)(-36)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-36));
        FUN_00dfaa90((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(unsigned char*)((char*)((int)(a4)) + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(pa8) + 12))));
        ((il2c_m1_00dfc000*)((int)((int)(a4) + (int)16)))->f((pa8 + 16));
        *(int*)((char*)((int)(a4)) + 32) = (int)(((int)(*(int*)((char*)(pa8) + 32))));
        *(int*)((char*)(t1003) + 4) += (int)36;
        return;
    }
    t1032 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1039 = (int)(t1032 / (int)36);
    if (t1039 != (int)0) {
        t1079 = (int)(t1039 + t1039);
    } else {
        t1079 = (int)((int)1);
    }
    if (t1079 != (int)0) {
        t16 = (int)(t1079 * (int)8);
        t1041 = (int)(t1079 + t16);
        t1042 = (int)(t1041 + t1041);
        t1043 = (int)(t1042 + t1042);
        t1078 = (int)FUN_00f473a0((unsigned int)(t1043), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1078 = (int)((int)0);
    }
    t1050 = (int)(*(int*)((char*)(t1003)));
    t1051 = (int)FUN_00dfb340((unsigned int)(t1050), (unsigned int)((int)(a4)), (unsigned int)(t1078));
    t1055 = (int)(t1051);
    FUN_00dfaa40((unsigned int)(t1050), (unsigned int)((int)(a4)), (unsigned int)(t1078));
    if (t1055 != (int)0) {
        t1060 = (int)(t1055);
        ((C_00dfb130*)(t1060))->FUN_00dfb130((unsigned int)(a8));
    }
    t1065 = (int)(t1055 + (int)36);
    t1064 = (int)(*(int*)((char*)(t1003) + 4));
    t1077 = (int)FUN_00dfb340((unsigned int)((int)(a4)), (unsigned int)(t1064), (unsigned int)(t1065));
    FUN_00dfaa40((unsigned int)((int)(a4)), (unsigned int)(t1064), (unsigned int)(t1065));
    ((il2c_m2_00dfc000*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1078);
    *(int*)((char*)(t1003) + 4) = (int)(t1077);
    t41 = (int)(t1079 * (int)8);
    t42 = (int)(((int)(t1079 + t41)) * (int)4);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1078 + t42)));
    return;
}
