// 0x00c8b220: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c8aa60/s00c8aa60.cpp, src/game/SPGonzago/SPSpatialObjectView.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00c88d10(...);
struct C_00c8b130 { int FUN_00c8b130(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00c8b220(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1005;
    int t1006;
    int t1007;
    bool t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1016;
    int t1019;
    int t1022;
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    bool t1044;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 192));
    t1007 = (int)(*(int*)((char*)(t1005) + 196));
    t1009 = false;
    t1010 = (int)((int)0);
    if (t1006 != t1007) {
        while ((int)*(int*)((char*)(t1006)) != (int)(a8) && (t1006 = (int)(t1006 + (int)60), t1006 != t1007)) {
        }
    }
    if ((unsigned char)(a12) != (unsigned char)0) {
        if (t1006 == t1007) {
            t1012 = (int)(t1005);
            t1013 = (int)((C_00c8b130*)(t1012))->FUN_00c8b130((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)((int)(a8)));
            t1010 = (int)(t1013);
            t1009 = ((int)(t1010) != (int)((int)0));
        } else {
            t1010 = (int)(*(int*)((char*)(t1006) + 56));
        }
    } else if (t1006 != t1007) {
        t1016 = (int)(*(int*)((char*)(t1006) + 56));
        if (t1016 != (int)0) {
            t1019 = (int)((il2c_vc0*)(t1016))->s4();
            if ((unsigned char)(t1019) != (unsigned char)0 || (unsigned char)*(unsigned char*)((char*)(t1006) + 8) != (unsigned char)(t1019)) {
                t1022 = (int)(*(int*)((char*)(t1006) + 56));
                ((il2c_vc1*)(t1022))->s3((int)((int)0));
            }
        }
        t1029 = (int)(t1006 + (int)60);
        t1028 = (int)(*(int*)((char*)(t1005) + 196));
        if ((unsigned int)(t1029) < (unsigned int)(t1028)) {
            FUN_00c88d10((unsigned int)(t1029), (unsigned int)(t1028), (unsigned int)(t1006));
        }
        *(int*)((char*)(t1005) + 196) += (int)(-60);
        t1033 = (int)(*(volatile int*)((char*)(t1005) + 196));
        t1034 = (int)(*(int*)((char*)(t1033) + 56));
        if (t1034 != (int)0) {
            ((il2c_vc2*)(t1034))->s1();
        }
    }
    if ((int)(a16) != (int)0) {
        *(int*)((char*)((int)(a16))) = (int)(t1010);
    }
    t1044 = t1009;
    return t1044;
}
