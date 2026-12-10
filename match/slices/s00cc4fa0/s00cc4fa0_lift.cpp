// 0x00cc4fa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cc4fa0/s00cc4fa0.cpp, src/game/SPGonzago/SPNpcTribeController.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19(int, int);
};

extern "C" int __cdecl FUN_00401010(...);

extern "C" void __fastcall FUN_00cc4fa0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int v_l8[2];
    int t1020;
    int t1021;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 212));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004) + 208));
    t1007 = (int)((int)0);
    t1008 = (int)(t1006 >> (int)2);
    if ((unsigned int)(t1008) > (unsigned int)0) {
        do {
            t1010 = (int)(*(int*)((char*)(t1004) + 208));
            t1011 = (int)(*(int*)((char*)(t1010) + (t1007)*4));
            if (t1011 != (int)0) {
                t1012 = (int)FUN_00401010();
                t1015 = (int)((int)0);
                (*(unsigned short*)&v_l8[1]) = (unsigned short)((unsigned short)(t1015));
                t1016 = (int)((int)4);
                (*(unsigned short*)((char*)&v_l8[0] + 6)) = (unsigned short)((unsigned short)(t1016));
                t1017 = (int)((int)&v_l8);
                (*(int*)&v_l8[0]) = (int)((int)101300067);
                t1020 = (int)(t1011 + (int)1284);
                t1021 = (int)(t1012);
                ((il2c_vc0*)(t1021))->s19((int)(t1020), (int)(t1017));
            }
            t1007 = (int)(t1007 + (int)1);
        } while ((unsigned int)(t1007) < (unsigned int)(t1008));
    }
    return;
}

