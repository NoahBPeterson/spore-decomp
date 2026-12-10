// 0x0073a900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPGraphicsModelInstance.cpp.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();

extern "C" void __cdecl FUN_00796650(...);
extern "C" void __cdecl FUN_00796680(...);
struct C_007966a0 { void FUN_007966a0(); };
extern "C" void __cdecl FUN_007966f0(...);
extern "C" void __cdecl FUN_00796800(...);
struct C_01200940 { int FUN_01200940(); };

struct il2c_m1_0073a900 {
    __forceinline void f() {
        float t1014;
        unsigned char t6;
        t1014 = (float)(*(float*)((char*)this + 16));
        if (t1014 != (float)(1.0f) || (t6 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)this)) & (unsigned char)6), t6 != (unsigned char)0)) {
            FUN_007966f0((unsigned int)((int)this));
        }
    }
};
struct il2c_m2_0073a900 {
    __forceinline void f() {
        unsigned char t10;
        float t1020;
        t1020 = (float)(*(float*)((char*)this + 16));
        if (t1020 != (float)(1.0f) || (t10 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)this)) & (unsigned char)6), t10 != (unsigned char)0)) {
            FUN_00796800((unsigned int)((int)this));
        }
    }
};

extern "C" void __cdecl FUN_0073a900(int a4, int a8)
{
    int t1003;
    int t1004;
    int t1005;
    int t1010;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1034;
    int t1035;
    int t1043;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 8));
    if (t1003 != (int)0) {
        t1004 = (int)(*(int*)((char*)((int)(a4))));
        if (t1004 != (int)0) {
            t1005 = (int)(*(int*)((char*)(t1004) + 4));
            (((il2c_gm0*)(t1004))->*(*(il2c_gp0*)&(*(int*)((char*)(t1005) + 12))))();
            t1010 = (int)(*(int*)((char*)((int)(a4)) + 12));
            FUN_00796650((unsigned int)(t1010));
            ((il2c_m1_0073a900*)((int)((int)(a4) + (int)128)))->f();
            ((il2c_m2_0073a900*)((int)((int)(a4) + (int)16)))->f();
            t1026 = (int)(*(int*)((char*)((int)(a4)) + 184));
            if (t1026 != (int)0) {
                t1027 = (int)(*(int*)((char*)((int)(a4)) + 188));
                t1028 = (int)(*(int*)((char*)((int)(a4)) + 192));
                FUN_00796680((unsigned int)(t1026), (unsigned int)(t1028), (unsigned int)(t1027));
            }
            t1032 = (int)(*(int*)((char*)((int)(a4))));
            *(int*)((char*)(t1003)) = (int)(t1032);
            t1034 = (int)(t1003);
            if ((int)(a8) != (int)0) {
                t1035 = (int)(*(int*)((char*)(t1003) + 8));
                *(int*)((char*)(t1003) + 8) = (int)((int)(a8));
                ((C_01200940*)(t1034))->FUN_01200940();
                *(int*)((char*)(t1003) + 8) = (int)(t1035);
            } else {
                ((C_01200940*)(t1034))->FUN_01200940();
                return;
            }
        } else {
            t1043 = (int)(t1003);
            ((C_007966a0*)(t1043))->FUN_007966a0();
            return;
        }
    }
    return;
}
