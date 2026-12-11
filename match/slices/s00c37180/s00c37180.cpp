// 0x00c37180: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c368c0/s00c368c0.cpp, src/game/SPGonzago/SPGameDataUFO.cpp.
struct il2c_S3 { int m[3]; };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};

extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00c35740 { void FUN_00c35740(unsigned int); };
extern "C" int __cdecl FUN_01021300(...);

extern "C" void __fastcall FUN_00c37180(char* self, int edx_unused, int a4, int a8)
{
    int t1007;
    int t1010;
    int t1013;
    int t1017;
    int t1021;
    if (((int)(*(int*)((char*)((int)(self)) + 1920))) == (int)*(int*)((char*)((int)(a4)))) {
        if (((int)(*(int*)((char*)((int)(self)) + 1924))) == (int)*(int*)((char*)((int)(a4)) + 4)) {
            if (((int)(*(int*)((char*)((int)(self)) + 1928))) == (int)*(int*)((char*)((int)(a4)) + 8)) {
                return;
            }
        }
    }
    *(il2c_S3*)((char*)((int)(self)) + 1920) = *(il2c_S3*)((char*)((int)(a4)));
    *(unsigned char*)((char*)((int)(self)) + 1932) = (unsigned char)(((unsigned char)((unsigned char)(a8))));
    *(unsigned char*)((char*)((int)(self)) + 1933) = (unsigned char)((int)1);
    if ((int)*(int*)((char*)((int)(self)) + 1812) == (int)0) {
        t1010 = (int)FUN_01021300();
        if (t1010 != (int)0) {
            t1013 = (int)(t1010);
            ((C_00c35740*)(t1013))->FUN_00c35740((unsigned int)((int)(a4)));
            t1017 = (int)FUN_0067dcc0();
            t1021 = (int)(t1017);
            ((il2c_vc0*)(t1021))->s6((int)((int)98210606), (int)((int)0), (int)((int)0), (int)((int)0));
        }
    }
    return;
}
