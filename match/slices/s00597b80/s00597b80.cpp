// 0x00597b80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00597230/s00597230.cpp.
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013f625c[];
extern "C" unsigned char g_013f626c[];
struct C_00593c80 { void FUN_00593c80(unsigned int, unsigned int); };
struct C_005941f0 { void FUN_005941f0(unsigned int, unsigned int); };
struct C_00597230 { int FUN_00597230(unsigned int); };
struct C_007611f0 { void FUN_007611f0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00597b80 {
    __forceinline void f(int t1003) {
        int t1005;
        int t1006;
        int t1011;
        *(int*)((char*)(t1003)) = (int)((int)g_013f626c);
        *(int*)((char*)(t1003) + 4) = (int)((int)g_013f625c);
        t1005 = (int)(*(int*)((char*)((int)this) + 8));
        t1006 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_007611f0*)((int)this))->FUN_007611f0((unsigned int)(t1006), (unsigned int)(t1005));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1011 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1011));
        }
    }
};
struct il2c_m2_00597b80 {
    __forceinline int f() {
        int t1026;
        int t1027;
        int t1033;
        int t1035;
        int t1034;
        t1026 = (int)(*(int*)((char*)this + 8));
        t1027 = (int)(*(int*)((char*)this + 4));
        ((C_005941f0*)((int)this))->FUN_005941f0((unsigned int)(t1027), (unsigned int)(t1026));
        t1033 = (int)(*(int*)((char*)((int)this) + 4));
        t1034 = (int)((int)1);
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1034)) {
                if (t1033 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1033) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1033) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1035 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1033)) = (int)(t1035);
                            *(int*)((char*)((int)this) + 28) = (int)(t1033);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1033));
                }
            }
        } while (0);
        return t1034;
    }
};
struct il2c_m3_00597b80 {
    __forceinline void f(int t1034) {
        int t1039;
        int t1040;
        int t1046;
        int t1048;
        t1039 = (int)(*(int*)((char*)this + 8));
        t1040 = (int)(*(int*)((char*)this + 4));
        ((C_00593c80*)((int)this))->FUN_00593c80((unsigned int)(t1040), (unsigned int)(t1039));
        t1046 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1034)) {
                if (t1046 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1046) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1046) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1048 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1046)) = (int)(t1048);
                            *(int*)((char*)((int)this) + 28) = (int)(t1046);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1046));
                }
            }
        } while (0);
    }
};
struct il2c_m4_00597b80 {
    __forceinline void f() {
        int t1052;
        t1052 = (int)(*(int*)((char*)this + 12));
        ((C_00597230*)((int)this))->FUN_00597230((unsigned int)(t1052));
    }
};
struct il2c_m5_00597b80 {
    __forceinline void f() {
        int t1022;
        t1022 = (int)(*(int*)((char*)this));
        if (t1022 != (int)0) {
            if ((int)*(int*)((char*)(t1022) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1022));
            }
        }
    }
};

extern "C" void __fastcall FUN_00597b80(char* self, int edx_unused)
{
    int t1003;
    int t1015;
    int t1017;
    int t1018;
    int t1034;
    t1003 = (int)((int)(self));
    ((il2c_m1_00597b80*)((int)(t1003 + (int)28044)))->f(t1003);
    t1015 = (int)(*(int*)((char*)(t1003) + 28032));
    t1017 = (int)(t1003 + (int)28032);
    if (t1015 != t1017) {
        do {
            t1018 = (int)(t1015);
            t1015 = (int)(*(int*)((char*)(t1015)));
            FUN_00f47380((unsigned int)(t1018));
        } while (t1015 != t1017);
    }
    ((il2c_m5_00597b80*)((int)(t1003 + (int)27996)))->f();
    t1034 = ((il2c_m2_00597b80*)((int)(t1003 + (int)19712)))->f();
    ((il2c_m3_00597b80*)((int)(t1003 + (int)5260)))->f(t1034);
    ((il2c_m4_00597b80*)((int)(t1003 + (int)16)))->f();
    *(int*)((char*)(t1003) + 4) = (int)((int)g_013ec458);
    *(int*)((char*)(t1003)) = (int)((int)g_013eb938);
    return;
}

