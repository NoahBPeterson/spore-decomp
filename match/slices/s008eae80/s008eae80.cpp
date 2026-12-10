// 0x008eae80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008ea290/s008ea290.cpp, src/game/UTFSpore_Win32/_at_008e0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1(int);
};


extern "C" void __cdecl FUN_008eae80(int a4, int a8, int a12, int a16)
{
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1039;
    if ((unsigned int)((int)(a12)) > (unsigned int)0) {
        t1007 = (int)((int)0);
        while ((unsigned int)(t1007) < (unsigned int)((int)(a12))) {
            t1008 = (int)(*(int*)((char*)((int)(a8)) + (t1007)*4));
            t1009 = (int)(*(int*)((char*)(t1008) + 4));
            if (t1009 == (int)0 || (t1013 = (int)((il2c_vc0*)(t1009))->s1((int)((int)(a4)), (int)((int)0)), (unsigned char)(t1013) != (unsigned char)0)) {
                t1016 = (int)(*(int*)((char*)((int)(a8)) + (t1007)*4));
                t1017 = (int)(*(int*)((char*)(t1016) + 8));
                t1018 = (int)(*(int*)((char*)(t1017)));
                while (t1018 != (int)0) {
                    t1021 = (int)(t1018);
                    ((il2c_vc1*)(t1021))->s1((int)((int)(a16)));
                    t1018 = (int)(*(int*)((char*)(t1018) + 4));
                }
            }
            t1007 = (int)(t1007 + (int)1);
        }
        t1025 = (int)((int)0);
        while ((unsigned int)(t1025) < (unsigned int)((int)(a12))) {
            t1026 = (int)(*(int*)((char*)((int)(a8)) + (t1025)*4));
            t1027 = (int)(*(int*)((char*)(t1026) + 4));
            if (t1027 == (int)0 || (t1031 = (int)((il2c_vc2*)(t1027))->s1((int)((int)(a4)), (int)((int)0)), (unsigned char)(t1031) != (unsigned char)0)) {
                t1034 = (int)(*(int*)((char*)((int)(a8)) + (t1025)*4));
                t1035 = (int)(*(int*)((char*)(t1034) + 8));
                t1036 = (int)(*(int*)((char*)(t1035) + 4));
                while (t1036 != (int)0) {
                    t1039 = (int)(t1036);
                    ((il2c_vc3*)(t1039))->s1((int)((int)(a16)));
                    t1036 = (int)(*(int*)((char*)(t1036) + 4));
                }
            }
            t1025 = (int)(t1025 + (int)1);
        }
    }
    return;
}

