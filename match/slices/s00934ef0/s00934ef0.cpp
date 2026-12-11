// 0x00934ef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00934260/s00934260.cpp, src/game/UTFSpore_Win32/EAInifile.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_00614990 { void FUN_00614990(unsigned int); };
extern "C" int __cdecl FUN_00933a50(...);
extern "C" void __cdecl FUN_00933a90(...);
extern "C" void __cdecl FUN_00933b00(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00934ef0 {
    __forceinline void f(int a8) {
        if (a8 != (int)this) {
            ((C_00423650*)((int)this))->FUN_00423650((unsigned int)(((int)(*(int*)((char*)(a8))))), (unsigned int)(((int)(*(int*)((char*)(a8) + 4)))));
        }
    }
};
struct il2c_m2_00934ef0 {
    __forceinline void f() {
        int t1065;
        t1065 = (int)(*(int*)((char*)this));
        if (t1065 != (int)0) {
            if ((int)*(int*)((char*)(t1065) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1065));
            }
        }
    }
};

extern "C" void __fastcall FUN_00934ef0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1019;
    int t1033;
    int t1034;
    int t1070;
    int t1036;
    int t1071;
    int t1043;
    int t1044;
    int t1048;
    int t1053;
    int t1057;
    int t1058;
    int t1072;
    int t1073;
    int t1074;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)32);
            }
        }
        if (t1004 != (int)0) {
            ((C_00614990*)(t1004))->FUN_00614990((unsigned int)(((int)(t1004 + (int)(-32)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-32));
        FUN_00933b00((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        if (pa8 != (int)(a4)) {
            t1019 = (int)((int)(a4));
            ((C_00423650*)(t1019))->FUN_00423650((unsigned int)(((int)(*(int*)((char*)(pa8))))), (unsigned int)(((int)(*(int*)((char*)(pa8) + 4)))));
        }
        ((il2c_m1_00934ef0*)((int)((int)(a4) + (int)16)))->f((pa8 + 16));
        *(int*)((char*)(t1003) + 4) += (int)32;
        return;
    }
    t1033 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1034 = (int)(t1033 >> (int)5);
    if ((unsigned int)(t1034) > (unsigned int)0) {
        t1070 = (int)(t1034 + t1034);
    } else {
        t1070 = (int)((int)1);
    }
    if (t1070 != (int)0) {
        t1036 = (int)(t1070 * (int)32);
        t1071 = (int)FUN_00f473a0((unsigned int)(t1036), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1071 = (int)((int)0);
    }
    t1043 = (int)(*(int*)((char*)(t1003)));
    t1044 = (int)FUN_00933a50((unsigned int)(t1043), (unsigned int)((int)(a4)), (unsigned int)(t1071));
    t1048 = (int)(t1044);
    FUN_00933a90((unsigned int)(t1043), (unsigned int)((int)(a4)), (unsigned int)(t1071));
    if (t1048 != (int)0) {
        t1053 = (int)(t1048);
        ((C_00614990*)(t1053))->FUN_00614990((unsigned int)(a8));
    }
    t1058 = (int)(t1048 + (int)32);
    t1057 = (int)(*(int*)((char*)(t1003) + 4));
    t1072 = (int)FUN_00933a50((unsigned int)((int)(a4)), (unsigned int)(t1057), (unsigned int)(t1058));
    FUN_00933a90((unsigned int)((int)(a4)), (unsigned int)(t1057), (unsigned int)(t1058));
    ((il2c_m2_00934ef0*)(t1003))->f();
    t1073 = (int)(t1070 * (int)32);
    t1074 = (int)(t1073 + t1071);
    *(int*)((char*)(t1003)) = (int)(t1071);
    *(int*)((char*)(t1003) + 4) = (int)(t1072);
    *(int*)((char*)(t1003) + 8) = (int)(t1074);
    return;
}
