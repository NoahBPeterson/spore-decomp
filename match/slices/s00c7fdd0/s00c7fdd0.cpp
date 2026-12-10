// 0x00c7fdd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c7f060/s00c7f060.cpp, src/game/SPGonzago/SPSimPlanetLowLOD.cpp.
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01473388[];
extern "C" unsigned char g_01473398[];
extern "C" unsigned char g_014733a8[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_007611f0 { void FUN_007611f0(unsigned int, unsigned int); };
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00b184c0 { void FUN_00b184c0(); };
struct C_00b638b0 { void FUN_00b638b0(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00c7fdd0 {
    __forceinline void f(int t1002) {
        int t1004;
        *(int*)((char*)(t1002)) = (int)((int)g_014733a8);
        *(int*)((char*)(t1002) + 4) = (int)((int)g_01473398);
        *(int*)((char*)(t1002) + 52) = (int)((int)g_01473388);
        t1004 = (int)(*(int*)((char*)((int)this) + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1004));
    }
};
struct il2c_m2_00c7fdd0 {
    __forceinline void f() {
        int t1009;
        int t1010;
        int t1016;
        t1009 = (int)(*(int*)((char*)this + 8));
        t1010 = (int)(*(int*)((char*)this + 4));
        ((C_007611f0*)((int)this))->FUN_007611f0((unsigned int)(t1010), (unsigned int)(t1009));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1016 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1016));
        }
    }
};
struct il2c_m3_00c7fdd0 {
    __forceinline void f() {
        int t1020;
        int t1021;
        int t1027;
        t1020 = (int)(*(int*)((char*)this + 8));
        t1021 = (int)(*(int*)((char*)this + 4));
        ((C_007611f0*)((int)this))->FUN_007611f0((unsigned int)(t1021), (unsigned int)(t1020));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1027 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1027));
        }
    }
};
struct il2c_m4_00c7fdd0 {
    __forceinline void f() {
        int t1043;
        int t1044;
        int t1045;
        int t1046;
        int t1047;
        t1043 = (int)(*(int*)((char*)this));
        if (t1043 != (int)0) {
            t1044 = (int)(*(int*)((char*)this + 16));
            t1045 = (int)(*(int*)((char*)this + 12));
            t1046 = (int)(*(int*)((char*)this + 8));
            t1047 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            FUN_00571db0((unsigned int)(t1043), (unsigned int)(t1047), (unsigned int)(t1046), (unsigned int)(t1045), (unsigned int)(t1044));
        }
    }
};

extern "C" void __fastcall FUN_00c7fdd0(char* self, int edx_unused)
{
    int t1002;
    int t1031;
    int t1035;
    int t1039;
    int t1052;
    t1002 = (int)((int)(self));
    ((il2c_m1_00c7fdd0*)((int)(t1002 + (int)8352)))->f(t1002);
    ((il2c_m2_00c7fdd0*)((int)(t1002 + (int)8320)))->f();
    ((il2c_m3_00c7fdd0*)((int)(t1002 + (int)8288)))->f();
    t1031 = (int)(t1002 + (int)8248);
    ((C_00b638b0*)(t1031))->FUN_00b638b0();
    t1035 = (int)(t1002 + (int)8208);
    ((C_00b638b0*)(t1035))->FUN_00b638b0();
    t1039 = (int)(t1002 + (int)8176);
    ((C_00b638b0*)(t1039))->FUN_00b638b0();
    ((il2c_m4_00c7fdd0*)((int)(t1002 + (int)56)))->f();
    *(int*)((char*)(t1002) + 52) = (int)((int)g_013eb394);
    t1052 = (int)(t1002);
    ((C_00b184c0*)(t1052))->FUN_00b184c0();
    return;
}
