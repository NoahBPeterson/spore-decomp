// 0x0103b7c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0103b3e0/s0103b3e0.cpp, src/game/SPGonzago/SPSpaceTrading.cpp.
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01499b1c[];
extern "C" unsigned char g_01499b2c[];
extern "C" unsigned char g_01499b30[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_005c7f10 { void FUN_005c7f10(); };
struct C_00733030 { void FUN_00733030(unsigned int, unsigned int); };
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00b5b9a0 { void FUN_00b5b9a0(); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_0103b0c0 { void FUN_0103b0c0(); };

struct il2c_m1_0103b7c0 {
    __forceinline int f() {
        int t1015;
        int t1016;
        int t1023;
        t1015 = (int)(*(int*)((char*)this + 4));
        t1016 = (int)(*(int*)((char*)this));
        ((C_00733030*)((int)this))->FUN_00733030((unsigned int)(t1016), (unsigned int)(t1015));
        t1023 = (int)(*(int*)((char*)((int)this)));
        return t1023;
    }
};
struct il2c_m2_0103b7c0 {
    __forceinline void f() {
        int t1027;
        t1027 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1027));
    }
};
struct il2c_m3_0103b7c0 {
    __forceinline void f() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            if ((int)*(int*)((char*)(t1003) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1003));
            }
        }
    }
};
struct il2c_m4_0103b7c0 {
    __forceinline void f() {
        int t1007;
        int t1008;
        int t1009;
        int t1010;
        int t1011;
        t1007 = (int)(*(int*)((char*)this));
        if (t1007 != (int)0) {
            t1008 = (int)(*(int*)((char*)this + 16));
            t1009 = (int)(*(int*)((char*)this + 12));
            t1010 = (int)(*(int*)((char*)this + 8));
            t1011 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            FUN_00571db0((unsigned int)(t1007), (unsigned int)(t1011), (unsigned int)(t1010), (unsigned int)(t1009), (unsigned int)(t1008));
        }
    }
};
struct il2c_m5_0103b7c0 {
    __forceinline void f() {
        int t1044;
        t1044 = (int)(*(int*)((char*)this));
        if (t1044 != (int)0) {
            if ((int)*(int*)((char*)(t1044) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1044));
            }
        }
    }
};
struct il2c_m6_0103b7c0 {
    __forceinline void f() {
        int t1049;
        t1049 = (int)(*(int*)((char*)this));
        if (t1049 != (int)0) {
            if ((int)*(int*)((char*)(t1049) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1049));
            }
        }
    }
};

extern "C" void __fastcall FUN_0103b7c0(char* self, int edx_unused)
{
    int t1002;
    int t1023;
    int t1032;
    int t1036;
    int t1040;
    int t1053;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_01499b30);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_01499b2c);
    int* vp2 = (int*)((char*)(t1002) + 28);
    *vp2 = (int)((int)g_01499b1c);
    ((il2c_m3_0103b7c0*)((int)(t1002 + (int)228)))->f();
    ((il2c_m4_0103b7c0*)((int)(t1002 + (int)208)))->f();
    t1023 = ((il2c_m1_0103b7c0*)((int)(t1002 + (int)188)))->f();
    if (t1023 != (int)0) {
        if ((int)*(int*)((char*)(t1023) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1023));
        }
    }
    ((il2c_m2_0103b7c0*)((int)(t1002 + (int)160)))->f();
    t1032 = (int)(t1002 + (int)136);
    ((C_005c7f10*)(t1032))->FUN_005c7f10();
    t1036 = (int)(t1002 + (int)116);
    ((C_005c7f10*)(t1036))->FUN_005c7f10();
    t1040 = (int)(t1002 + (int)72);
    ((C_0103b0c0*)(t1040))->FUN_0103b0c0();
    ((il2c_m5_0103b7c0*)((int)(t1002 + (int)52)))->f();
    ((il2c_m6_0103b7c0*)((int)(t1002 + (int)32)))->f();
    int* vp3 = (int*)((char*)(t1002) + 28);
    *vp3 = (int)((int)g_013eb394);
    t1053 = (int)(t1002);
    ((C_00b5b9a0*)(t1053))->FUN_00b5b9a0();
    return;
}

