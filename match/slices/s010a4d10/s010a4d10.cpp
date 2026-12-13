// 0x010a4d10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010a3ed0/s010a3ed0.cpp, src/game/Havok/_at_010a0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int);
};


extern "C" void __cdecl FUN_010a4d10(int a4, int a8, int a12)
{
    int t1007;
    int t1;
    int t1021;
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    __declspec(align(16)) int il2c_al = 0;
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 68));
    t1 = (int)((int)(a12) * (int)4);
    t1021 = (int)(a8 + t1);
    if (t1007 == (int)*(int*)((char*)((int)(a4)) + 12)) {
        *(unsigned char*)((char*)(t1007)) = (unsigned char)((int)1);
        char* op1 = (char*)(t1007) + 12;
        *(unsigned char*)(op1) = (unsigned char)((int)1);
        t1011 = (int)((int)0);
        char* il2c_mp1 = (char*)(t1007) + 16;
        *(int*)(il2c_mp1 + 44) = (int)(t1011);
        *(int*)(il2c_mp1 + 40) = (int)(t1011);
        *(int*)(il2c_mp1 + 36) = (int)(t1011);
        *(int*)(il2c_mp1 + 32) = (int)(t1011);
        *(int*)(il2c_mp1 + 12) = (int)(t1011);
        *(int*)(il2c_mp1 + 8) = (int)(t1011);
        *(int*)(il2c_mp1 + 4) = (int)(t1011);
        *(int*)(il2c_mp1) = (int)(t1011);
        *(int*)(il2c_mp1 + 28) = (int)(t1011);
        *(int*)(il2c_mp1 + 24) = (int)(t1011);
        *(int*)(il2c_mp1 + 20) = (int)(t1011);
        *(int*)(il2c_mp1 + 16) = (int)(t1011);
        *(int*)(il2c_mp1 + 60) = (int)(t1011);
        *(int*)(il2c_mp1 + 56) = (int)(t1011);
        *(int*)(il2c_mp1 + 52) = (int)(t1011);
        *(int*)(il2c_mp1 + 48) = (int)(t1011);
        *(int*)(il2c_mp1 + 64) = (int)(t1011);
        *(int*)(il2c_mp1 + 68) = (int)(t1011);
        *(int*)(il2c_mp1 + 72) = (int)(t1011);
        *(int*)(il2c_mp1 + 76) = (int)(t1011);
        *(int*)(il2c_mp1 + 80) = (int)(t1011);
        *(int*)(il2c_mp1 + 84) = (int)(t1011);
        *(int*)(il2c_mp1 + 88) = (int)(t1011);
        *(int*)(il2c_mp1 + 92) = (int)(t1011);
        *(int*)(il2c_mp1 + 96) = (int)(t1011);
        *(int*)(il2c_mp1 + 100) = (int)(t1011);
        *(int*)(il2c_mp1 + 104) = (int)(t1011);
        *(int*)(il2c_mp1 + 108) = (int)(t1011);
        t1007 = (int)(t1007 + (int)128);
        *(int*)((char*)((int)(a4)) + 68) = (int)(t1007);
    }
    if ((unsigned int)(a8) < (unsigned int)(t1021)) {
        do {
            t1013 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(a8))))) + 88));
            t1014 = (int)(*(int*)((char*)((int)(a4)) + 12));
            t1015 = (int)(t1007);
            t1016 = (int)(t1015 - t1014);
            t1017 = (int)(*(int*)((char*)((int)(a4))));
            if ((int)*(int*)((char*)(t1013) + 8) != t1016) {
                *(int*)((char*)(t1013) + 8) = (int)(t1016);
            }
            t1007 = (int)((il2c_vc0*)(t1013))->s5((int)(t1017), (int)(t1007));
            a8 = (int)(a8 + (int)4);
            *(int*)((char*)((int)(a4)) + 68) = (int)(t1007);
        } while ((unsigned int)(a8) < (unsigned int)(t1021));
    }
    *(unsigned char*)((char*)(t1007)) = (unsigned char)((int)2);
    return;
}
