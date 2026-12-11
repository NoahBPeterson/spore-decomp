// 0x00674440: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00673c50/s00673c50.cpp, src/game/SPEditors/SPUISporeGuide.cpp.
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
struct C_00672750 { void FUN_00672750(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_006742f0(...);
extern "C" int __cdecl FUN_00674340(...);
extern "C" void __cdecl FUN_006743a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00674440 {
    __forceinline void f(int t1004) {
        int t1011;
        char* op2 = (char*)(t1004) + 16;
        *(int*)(op2) = (int)((int)this);
        *(int*)((char*)(t1004) + 8) = (int)(((int)((int)this + (int)64)));
        *(int*)((char*)(t1004) + 4) = (int)((int)this);
        *(int*)((char*)(t1004)) = (int)((int)this);
        t1011 = (int)((int)0);
        *(unsigned short*)((char*)((int)this)) = (unsigned short)((unsigned short)(t1011));
    }
};
struct il2c_m2_00674440 {
    __forceinline void f(int t1054) {
        int t1061;
        char* op3 = (char*)(t1054) + 16;
        *(int*)(op3) = (int)((int)this);
        *(int*)((char*)(t1054) + 4) = (int)((int)this);
        *(int*)((char*)(t1054)) = (int)((int)this);
        *(int*)((char*)(t1054) + 8) = (int)(((int)((int)this + (int)64)));
        t1061 = (int)((int)0);
        *(unsigned short*)((char*)((int)this)) = (unsigned short)((unsigned short)(t1061));
    }
};
struct il2c_m3_00674440 {
    __forceinline void f() {
        int t1077;
        t1077 = (int)(*(int*)((char*)this));
        if (t1077 != (int)0) {
            if (t1077 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1077));
            }
        }
    }
};

extern "C" void __fastcall FUN_00674440(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1027;
    int t1034;
    int t1041;
    int t1084;
    int t1043;
    int t1083;
    int t1050;
    int t1051;
    int t1054;
    int t1065;
    int t1069;
    int t1070;
    int t1082;
    int t1085;
    int t1086;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)84);
            }
        }
        if (t1004 != (int)0) {
            ((il2c_m1_00674440*)((int)(t1004 + (int)20)))->f(t1004);
            char* op1 = (char*)(t1004) - 84;
            ((C_00672750*)(t1004))->FUN_00672750((unsigned int)(((int)(*(int*)(op1)))), (unsigned int)(((int)(*(int*)((char*)(t1004) - 80)))));
        }
        t1017 = (int)(*(int*)((char*)(t1003) + 4));
        t1018 = (int)(t1017 + (int)(-84));
        FUN_006742f0((unsigned int)((int)(a4)), (unsigned int)(t1018), (unsigned int)(t1017));
        if ((int)(a4) != t1008) {
            t1022 = (int)(*(int*)((char*)((int)(a4))));
            if (t1022 != (int)*(int*)((char*)((int)(a4)) + 4)) {
                t1023 = (int)((int)0);
                *(unsigned short*)((char*)(t1022)) = (unsigned short)((unsigned short)(t1023));
                *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)((int)(a4))))));
            }
            t1027 = (int)((int)(a4));
            ((C_00672750*)(t1027))->FUN_00672750((unsigned int)(((int)(*(int*)((char*)(t1008))))), (unsigned int)(((int)(*(int*)((char*)(t1008) + 4)))));
        }
        *(int*)((char*)(t1003) + 4) += (int)84;
        return;
    }
    t1034 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1041 = (int)(t1034 / (int)84);
    if (t1041 != (int)0) {
        t1084 = (int)(t1041 + t1041);
    } else {
        t1084 = (int)((int)1);
    }
    if (t1084 != (int)0) {
        t1043 = (int)(t1084 * (int)84);
        t1083 = (int)FUN_00f473a0((unsigned int)(t1043), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1083 = (int)((int)0);
    }
    t1050 = (int)(*(int*)((char*)(t1003)));
    t1051 = (int)FUN_00674340((unsigned int)(t1050), (unsigned int)((int)(a4)), (unsigned int)(t1083));
    t1054 = (int)(t1051);
    FUN_006743a0((unsigned int)(t1050), (unsigned int)((int)(a4)), (unsigned int)(t1083));
    if (t1054 != (int)0) {
        ((il2c_m2_00674440*)((int)(t1054 + (int)20)))->f(t1054);
        t1065 = (int)(t1054);
        ((C_00672750*)(t1065))->FUN_00672750((unsigned int)(((int)(*(int*)((char*)((int)(a8)))))), (unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 4)))));
    }
    t1070 = (int)(t1054 + (int)84);
    t1069 = (int)(*(int*)((char*)(t1003) + 4));
    t1082 = (int)FUN_00674340((unsigned int)((int)(a4)), (unsigned int)(t1069), (unsigned int)(t1070));
    FUN_006743a0((unsigned int)((int)(a4)), (unsigned int)(t1069), (unsigned int)(t1070));
    ((il2c_m3_00674440*)(t1003))->f();
    *(int*)((char*)(t1003) + 4) = (int)(t1082);
    t1085 = (int)(t1084 * (int)84);
    t1086 = (int)(t1085 + t1083);
    *(int*)((char*)(t1003)) = (int)(t1083);
    *(int*)((char*)(t1003) + 8) = (int)(t1086);
    return;
}
