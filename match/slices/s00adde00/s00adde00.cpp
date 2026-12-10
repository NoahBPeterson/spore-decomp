// 0x00adde00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00addb50/s00addb50.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
};
struct il2c_bi_ii { int m0; int m1; __forceinline il2c_bi_ii(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii(const il2c_bi_ii&); };

struct C_00adc970 { int FUN_00adc970(unsigned int, il2c_bi_ii); };

extern "C" void __fastcall FUN_00adde00(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1019;
    int v_l8[2];
    int t1020;
    int t1021;
    t1005 = (int)(*(int*)((char*)((int)(self)) + 96));
    t1006 = (int)(*(int*)((char*)(t1005)));
    if (t1006 == (int)0) {
        t1005 = (int)(t1005 + (int)4);
        if ((int)*(int*)((char*)(t1005)) == t1006) {
            do {
                t1005 = (int)(t1005 + (int)4);
            } while ((int)*(int*)((char*)(t1005)) == (int)0);
        }
        t1006 = (int)(*(volatile int*)((char*)(t1005)));
    }
    t1007 = (int)(*(int*)((char*)((int)(self)) + 100));
    t1008 = (int)((int)(self) + (int)92);
    t1009 = (int)(*(int*)((char*)(t1008) + 4));
    t1010 = (int)(*(int*)((char*)(t1009) + (t1007)*4));
    if (t1006 != t1010) {
        do {
            t1011 = (int)(*(int*)((char*)(t1006) + 4));
            t1012 = (int)(*(int*)((char*)(t1011) + 4));
            if (t1012 != (int)0) {
                if (t1012 != (int)(a4)) {
                    t1006 = (int)(*(int*)((char*)(t1006) + 8));
                    if (t1006 != (int)0) {
                        continue;
                    }
                    do {
                        t1006 = (int)(*(int*)((char*)(t1005) + 4));
                        t1005 = (int)(t1005 + (int)4);
                    } while (t1006 == (int)0);
                    continue;
                }
            }
            ((il2c_vc0*)(t1011))->s4();
            t1019 = (int)((int)&v_l8);
            t1020 = (int)(t1008);
            t1021 = (int)((C_00adc970*)(t1020))->FUN_00adc970((unsigned int)(t1019), (il2c_bi_ii((int)(t1006), (int)(t1005))));
            t1006 = (int)(*(int*)((char*)(t1021)));
            t1005 = (int)(*(int*)((char*)(t1021) + 4));
        } while (t1006 != t1010);
    }
    return;
}
