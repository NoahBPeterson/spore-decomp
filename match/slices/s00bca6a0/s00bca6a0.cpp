// 0x00bca6a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bca040/s00bca040.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};


extern "C" void __cdecl FUN_00bca6a0(int a4)
{
    int t1002;
    int t1005;
    int t1008;
    int t1009;
    if ((int)*(int*)((char*)((int)(a4)) + 44) != (int)0) {
        t1002 = (int)(*(volatile int*)((char*)((int)(a4)) + 44));
        if (t1002 != (int)0) {
            t1005 = (int)((il2c_vc0*)(t1002))->s3((int)((int)(-828414407)));
            if (t1005 != (int)0) {
                t1008 = (int)(*(int*)((char*)((int)(a4)) + 48));
                if (t1008 != (int)*(int*)((char*)(t1005) + 3668)) {
                    t1009 = (int)(*(int*)((char*)((int)(a4)) + 44));
                    if (t1009 != (int)0) {
                        *(int*)((char*)((int)(a4)) + 44) = (int)((int)0);
                        t1005 = (int)((il2c_vc1*)(t1009))->s1();
                    }
                    *(int*)((char*)((int)(a4)) + 48) = (int)((int)0);
                }
            }
        }
    }
    return;
}

