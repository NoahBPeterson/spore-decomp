// 0x006e0ea0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006e0030/s006e0030.cpp, src/game/SPEngine/SPGraphicsChartPacker.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_0041ebe0 { void FUN_0041ebe0(unsigned int); };
struct C_006e0e00 { void FUN_006e0e00(unsigned int); };
extern "C" int __cdecl FUN_0071ddc0(...);

struct il2c_m1_006e0ea0 {
    __forceinline void f(int a4) {
        int t1014;
        int t1016;
        int t1021;
        int t1022;
        int t1023;
        int t1026;
        int t1027;
        int t1032;
        int t1033;
        int t1034;
        int t1035;
        int t1037;
        int t1042;
        int t1045;
        int t12;
        int t19;
        int t20;
        int t22;
        t1014 = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))) - (int)*(int*)((char*)((int)(a4))));
        t1016 = (int)(t1014 >> (int)2);
        ((C_006e0e00*)((int)this))->FUN_006e0e00((unsigned int)(t1016));
        t1021 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1022 = (int)(t1021 - (int)*(int*)((char*)((int)(a4))));
        t1023 = (int)((int)0);
        t19 = (int)(t1022 >> (int)2);
        if (t19 > t1023) {
            t22 = (int)(t1023);
            do {
                t1026 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + (t1023)*4));
                t1027 = (int)FUN_0071ddc0((unsigned int)(t1026), (unsigned int)((int)8), (unsigned int)((int)1), (unsigned int)((int)2), (unsigned int)((int)14));
                if (t1027 >= (int)0) {
                    t1032 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + (t1023)*4)))) + 8));
                    t1033 = (int)(*(int*)((char*)((int)this)));
                    t1034 = (int)(t1033 + t22);
                    t1035 = (int)(t1027 * (int)32);
                    t12 = (int)(t1032 + t1035);
                    t1037 = (int)(t12 + (int)16);
                    *(int*)((char*)(t1034)) = (int)(((int)(*(int*)((char*)(t1037)))));
                    *(int*)((char*)(t1034) + 4) = (int)(((int)(*(int*)((char*)(t1037) + 4))));
                    *(unsigned short*)((char*)(t1034) + 8) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1037) + 8))));
                    *(unsigned short*)((char*)(t1034) + 10) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1037) + 10))));
                    char* op1 = (char*)(t1034) + 12;
                    t20 = (int)(*(int*)(op1));
                    t1042 = (int)(*(int*)((char*)(t1037) + 12));
                    if (t1042 != t20) {
                        if (t1042 != (int)0) {
                            t1045 = (int)(t1042);
                            ((il2c_vc0*)(t1045))->s0();
                        }
                        *(int*)((char*)(t1034) + 12) = (int)(t1042);
                        if (t20 != (int)0) {
                            ((il2c_vc1*)(t20))->s1();
                        }
                    }
                }
                t22 = (int)(t22 + (int)16);
                t1023 = (int)(t1023 + (int)1);
            } while (t1023 < t19);
        }
    }
};

extern "C" void __fastcall FUN_006e0ea0(char* self, int edx_unused, int a4)
{
    float t1001;
    int t1008;
    t1001 = (float)((float)0);
    t1008 = (int)((int)(self));
    *(unsigned char*)((char*)(t1008)) = (unsigned char)((int)1);
    *(float*)((char*)(t1008) + 560) = (float)(t1001);
    ((C_0041ebe0*)(((int)(t1008 + (int)4))))->FUN_0041ebe0((unsigned int)((int)(a4)));
    ((il2c_m1_006e0ea0*)((int)(t1008 + (int)24)))->f(a4);
    return;
}
