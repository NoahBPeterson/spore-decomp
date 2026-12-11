// 0x00df9d20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00df9650/s00df9650.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct C_00df9850 { int FUN_00df9850(unsigned int); };
struct C_00df98f0 { int FUN_00df98f0(); };
extern "C" int __cdecl FUN_00eed920(...);

struct il2c_m1_00df9d20 {
    __forceinline void f(int a4) {
        int t1010;
        *(int*)((char*)((int)this)) = (int)(((int)(*(int*)((char*)((int)(a4))))));
        t1010 = (int)(*(int*)((char*)((int)(a4)) + 4));
        *(int*)((char*)((int)this) + 4) = (int)(t1010);
        *(int*)((char*)((int)this) + 8) = (int)(((int)(*(int*)((char*)((int)(a4)) + 8))));
    }
};
struct il2c_m2_00df9d20 {
    __forceinline int f(int a4, int t1002) {
        int t1021;
        int t1022;
        int t1023;
        int t1025;
        *(int*)((char*)((int)this) + 4) = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))));
        *(int*)((char*)((int)this) + 8) = (int)(((int)(*(int*)((char*)((int)(a4)) + 8))));
        t1021 = (int)(*(int*)((char*)(t1002) + 360));
        t1022 = (int)(t1002 + (int)360);
        if (t1021 != (int)*(int*)((char*)(t1022) + 4)) {
            t1023 = (int)((int)0);
            *(unsigned short*)((char*)(t1021)) = (unsigned short)((unsigned short)(t1023));
            *(int*)((char*)(t1022) + 4) = (int)(((int)(*(int*)((char*)(t1022)))));
        }
        t1025 = (int)FUN_00eed920((unsigned int)((int)this), (unsigned int)(t1022));
        return t1025;
    }
};

extern "C" void __fastcall FUN_00df9d20(char* self, int edx_unused, int a4)
{
    int pa4;
    int t1002;
    int t1005;
    int t2;
    int t1007;
    int t1008;
    int t3;
    int t4;
    int t1013;
    int t1025;
    int t1029;
    pa4 = a4;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 32) == (int)4) {
        t1005 = (int)(*(int*)((char*)(t1002) + 52));
        t2 = (int)(t1005 * (int)8);
        t1007 = (int)(t2);
        t1008 = (int)(t1007 - t1005);
        t3 = (int)(t1008 * (int)8);
        t4 = (int)(t1002 + t3);
        ((il2c_m1_00df9d20*)((int)(t4 + (int)192)))->f(pa4);
        t1013 = (int)(t1002);
        ((C_00df9850*)(t1013))->FUN_00df9850((unsigned int)(((int)(*(int*)((char*)(t1002) + 52)))));
    }
    if ((int)*(int*)((char*)(t1002) + 32) == (int)2) {
        *(int*)((char*)(t1002) + 164) = (int)(((int)(*(int*)((char*)((int)(pa4))))));
        t1025 = ((il2c_m2_00df9d20*)((int)(t1002 + (int)164)))->f(pa4, t1002);
        t1029 = (int)(t1002);
        *(unsigned char*)((char*)(t1002) + 127) = (unsigned char)(((unsigned char)((int)((unsigned char)(t1025)) == (int)((int)0))));
        ((C_00df98f0*)(t1029))->FUN_00df98f0();
    }
    return;
}
