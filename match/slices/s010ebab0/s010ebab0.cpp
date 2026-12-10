// 0x010ebab0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010eb310/s010eb310.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};


extern "C" int __cdecl FUN_010ebab0(int a4, int a8, int a12)
{
    int t1025;
    int t1004;
    int t1006;
    int t1009;
    int t1029;
    int t1011;
    int t1013;
    int t1016;
    int t1018;
    int t1019;
    unsigned char t1022;
    int t1024;
    int t1026;
    int t1027;
    int t1028;
    int t4;
    int t1030;
    int t1031;
    int t1032;
    t1025 = (int)(*(int*)((char*)((int)(a4)) + 12));
    t1004 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1006 = (int)(*(int*)((char*)((int)(a4))));
    t1009 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1029 = (int)(*(int*)((char*)(t1009)));
    t1011 = (int)(*(int*)((char*)(t1006)));
    t1013 = (int)((il2c_vc0*)(t1011))->s2();
    t1016 = (int)(*(int*)((char*)(t1004)));
    t1018 = (int)(t1013);
    t1019 = (int)((il2c_vc1*)(t1016))->s2();
    t1022 = (unsigned char)(*(unsigned char*)((char*)(t1009) + 12));
    if (t1022 != (unsigned char)0) {
        t1024 = (int)(t1029 + (int)1424);
    } else {
        t1024 = (int)(t1029 + (int)400);
    }
    t1026 = (int)(t1018 * (int)32);
    t1027 = (int)(t1026 + t1024);
    t1028 = (int)(*(unsigned char*)((char*)(t1027) + t1019));
    t4 = (int)(t1028 * (int)4);
    t1030 = (int)(t1028 + t4);
    t1031 = (int)(*(int*)((char*)(t1029) + (t1030)*4 + 2448));
    t1032 = (int)((int (__cdecl*)(int, int, int, int))(t1031))((int)(t1006), (int)(t1004), (int)(t1009), (int)(t1025));
    *(int*)((char*)((int)(a8)) + 4) = (int)(t1032);
    *(unsigned char*)((char*)((int)(a8))) = (unsigned char)((int)6);
    return (int)((int)(a12));
}

