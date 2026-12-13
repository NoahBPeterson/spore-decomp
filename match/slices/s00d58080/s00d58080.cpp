// 0x00d58080: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d57b50/s00d57b50.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
struct C_00bc97f0 { void FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" void __fastcall FUN_00d58080(char* self, int edx_unused)
{
    char* il2c_v0;
    int t1002;
    int t1004;
    int t1013;
    int t1014;
    int t11;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t2;
    int t1030;
    int t1032;
    int t1040;
    t1002 = (int)((int)(self));
    t1004 = (int)(((il2c_vr*)((char*)(t1002) + 3004))->d4());
    t1013 = (int)(t1004 / (int)28);
    t1014 = (int)((int)0);
    if (t1013 > (int)0) {
        t11 = (int)(t1014);
        do {
            t1017 = (int)(*(int*)((char*)(t1002) + 3004));
            t1018 = (int)(t1017 + t11);
            t1019 = (int)((int)0);
            il2c_v0 = (char*)(t1018) + 8;
            t1021 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
            t2 = (int)(t1021 & (int)(-4));
            if (t2 > (int)0) {
                do {
                    ((C_00bc97f0*)(((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1018) + 8)))) + (t1019)*4)))) + 2892))) + (int)8))))->FUN_00bc97f0((unsigned int)((int)32768), (unsigned int)((int)0), (float)1, (unsigned int)((int)0));
                    t1030 = (int)(((il2c_vr*)((char*)(t1018) + 8))->d4());
                    t1019 = (int)(t1019 + (int)1);
                    t1021 = (int)(t1030 >> (int)2);
                } while (t1019 < t1021);
            }
            t1032 = (int)(((il2c_vr*)((char*)(t1002) + 3004))->d4());
            t11 = (int)(t11 + (int)28);
            t1040 = (int)(t1032 / (int)28);
            t1014 = (int)(t1014 + (int)1);
        } while (t1014 < t1040);
    }
    return;
}
