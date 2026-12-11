// 0x00b09740: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b09570/s00b09570.cpp, src/game/SPGonzago/SPPlanet.cpp.
extern "C" unsigned char g_01567428[];
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10 { bool FUN_00693e10(unsigned int); };
extern "C" void __cdecl FUN_00b065c0(...);
struct C_00b07140 { void FUN_00b07140(unsigned int, unsigned int); };

struct il2c_m1_00b09740 {
    __forceinline void f(int t1003) {
        int t1014;
        int t1017;
        int t1021;
        int t1022;
        t1014 = (int)(*(int*)((char*)this));
        if (t1014 != (int)*(int*)((char*)this + 4)) {
            t1017 = (int)(t1003 + (int)68);
            FUN_00b065c0((unsigned int)((int)this), (unsigned int)(t1017));
            t1021 = (int)(*(int*)((char*)((int)this) + 4));
            t1022 = (int)(*(int*)((char*)((int)this)));
            ((C_00b07140*)((int)this))->FUN_00b07140((unsigned int)(t1022), (unsigned int)(t1021));
        }
    }
};
struct il2c_m2_00b09740 {
    __forceinline void f(int t1003) {
        int t1027;
        int t1029;
        int t1033;
        int t1034;
        t1027 = (int)(*(int*)((char*)this));
        if (t1027 != (int)*(int*)((char*)this + 4)) {
            t1029 = (int)(t1003 + (int)156);
            FUN_00b065c0((unsigned int)((int)this), (unsigned int)(t1029));
            t1033 = (int)(*(int*)((char*)((int)this) + 4));
            t1034 = (int)(*(int*)((char*)((int)this)));
            ((C_00b07140*)((int)this))->FUN_00b07140((unsigned int)(t1034), (unsigned int)(t1033));
        }
    }
};
struct il2c_m3_00b09740 {
    __forceinline void f(int t1003) {
        int t1039;
        int t1041;
        int t1045;
        int t1046;
        t1039 = (int)(*(int*)((char*)this));
        if (t1039 != (int)*(int*)((char*)this + 4)) {
            t1041 = (int)(t1003 + (int)244);
            FUN_00b065c0((unsigned int)((int)this), (unsigned int)(t1041));
            t1045 = (int)(*(int*)((char*)((int)this) + 4));
            t1046 = (int)(*(int*)((char*)((int)this)));
            ((C_00b07140*)((int)this))->FUN_00b07140((unsigned int)(t1046), (unsigned int)(t1045));
        }
    }
};

extern "C" bool __fastcall FUN_00b09740(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int v_l2580[645];
    int t1009;
    bool t1013;
    bool t1056;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)&v_l2580);
    ((C_00692f90*)(t1004))->FUN_00692f90((unsigned int)(t1003), (unsigned int)((int)g_01567428), (unsigned int)((int)27790630));
    t1009 = (int)((int)&v_l2580);
    t1013 = ((C_00693e10*)(t1009))->FUN_00693e10((unsigned int)((int)(a4)));
    if (t1013 != (unsigned char)0) {
        ((il2c_m1_00b09740*)((int)(t1003 + (int)344)))->f(t1003);
        ((il2c_m2_00b09740*)((int)(t1003 + (int)2416)))->f(t1003);
        ((il2c_m3_00b09740*)((int)(t1003 + (int)4488)))->f(t1003);
    }
    t1056 = t1013;
    return t1056;
}
