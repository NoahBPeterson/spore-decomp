// 0x007f6340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUIAnimation.cpp.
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
    virtual int s15();
};


struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_007f6340(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1014;
    int t1013;
    int t1015;
    int t1017;
    int t1018;
    int t1020;
    int t1022;
    int t1026;
    int t1033;
    bool t1036;
    bool t1040;
    t1003 = (int)((int)(self));
    t1005 = (int)(((il2c_vr*)((char*)(t1003) + 4))->d4());
    t1014 = (int)(t1005 / (int)136);
    t1013 = (int)((int)0);
    if (t1014 != (int)0) {
        t1015 = (int)((int)0);
        do {
            t1017 = (int)(((int)(*(int*)((char*)(t1003) + 4))) + t1015);
            if ((int)*(int*)((char*)(t1017)) != (int)0 && (t1018 = (int)(*(int*)((char*)(t1017) + 20)), (t1018 == (int)0 || (t1020 = (int)(t1018), t1022 = (int)((il2c_vc0*)(t1020))->s15(), (unsigned char)(t1022) == (unsigned char)0)))) {
                t1040 = false;
                return (bool)(t1040);
            }
            t1026 = (int)(((il2c_vr*)((char*)(t1003) + 4))->d4());
            t1033 = (int)(t1026 / (int)136);
            t1013 = (int)(t1013 + (int)1);
            t1015 = (int)(t1015 + (int)136);
        } while ((unsigned int)(t1013) < (unsigned int)(t1033));
    }
    t1036 = true;
    return (bool)(t1036);
}
