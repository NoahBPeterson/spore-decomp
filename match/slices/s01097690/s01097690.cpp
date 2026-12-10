// 0x01097690: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01097170/s01097170.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int, int);
};


extern "C" void __fastcall FUN_01097690(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1008;
    int v_l16[4];
    int t1014;
    int t1017;
    int t2;
    int t1019;
    int t1021;
    t1003 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 8)))) + 120));
    t1008 = (int)(((int)(*(int*)((char*)(t1003) + 292))) - (int)1);
    (*(int*)&v_l16[0]) = (int)(((int)(*(int*)((char*)(t1005)))));
    (*(int*)&v_l16[1]) = (int)(((int)(*(int*)((char*)(t1005) + 4))));
    (*(int*)&v_l16[2]) = (int)(((int)(*(int*)((char*)(t1005) + 8))));
    (*(int*)&v_l16[3]) = (int)(((int)(*(int*)((char*)(t1005) + 12))));
    if (t1008 >= (int)0) {
        t1014 = (int)(t1003 + (int)28);
        do {
            t1017 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 288)))) + (t1008)*8));
            t2 = (int)(t1008 * (int)8);
            t1019 = (int)(((int)(*(int*)((char*)(t1003) + 288))) + t2);
            t1021 = (int)((int)&v_l16);
            ((il2c_vc0*)(t1017))->s3((int)(t1014), (int)(((int)(*(int*)((char*)(t1019) + 4)))), (int)(t1021), (int)((int)(a4)));
            t1008 = (int)(t1008 - (int)1);
        } while (t1008 >= (int)0);
    }
    return;
}

