// 0x00d58460: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d57b50/s00d57b50.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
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
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50(int);
};


extern "C" void __fastcall FUN_00d58460(char* self, int edx_unused)
{
    char* il2c_v0;
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1015;
    int t1016;
    int t1017;
    t1002 = (int)((int)(self));
    il2c_v0 = (char*)(t1002) + 4;
    t1004 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1006 = (int)(t1004 >> (int)2);
    t1007 = (int)((int)0);
    if ((unsigned int)(t1006) > (unsigned int)0) {
        do {
            t1008 = (int)(*(int*)((char*)(t1002) + 4));
            t1009 = (int)(*(int*)((char*)(t1008) + (t1007)*4));
            if ((unsigned char)*(unsigned char*)((char*)(t1009) + 311) == (unsigned char)0) {
                ((il2c_vc0*)(t1009))->s50((int)((int)1));
            } else {
                t1007 = (int)(t1007 + (int)1);
            }
            t1015 = (int)(*(int*)((char*)(t1002) + 8));
            t1016 = (int)(t1015 - (int)*(int*)((char*)(t1002) + 4));
            t1017 = (int)(t1016 >> (int)2);
        } while ((unsigned int)(t1007) < (unsigned int)(t1017));
    }
    return;
}

