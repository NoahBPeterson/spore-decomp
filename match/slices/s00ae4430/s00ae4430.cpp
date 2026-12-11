// 0x00ae4430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ae3ed0/s00ae3ed0.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00576650 { void FUN_00576650(unsigned int); };

extern "C" int __fastcall FUN_00ae4430(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1024;
    int t1025;
    int t1028;
    int t1034;
    int t1048;
    int t1053;
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004)) = (int)(((int)(*(int*)((char*)((int)(a4))))));
    *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))));
    *(int*)((char*)(t1004) + 8) = (int)(((int)(*(int*)((char*)((int)(a4)) + 8))));
    *(int*)((char*)(t1004) + 12) = (int)(((int)(*(int*)((char*)((int)(a4)) + 12))));
    *(int*)((char*)(t1004) + 16) = (int)(((int)(*(int*)((char*)((int)(a4)) + 16))));
    *(int*)((char*)(t1004) + 20) = (int)(((int)(*(int*)((char*)((int)(a4)) + 20))));
    *(int*)((char*)(t1004) + 24) = (int)(((int)(*(int*)((char*)((int)(a4)) + 24))));
    *(int*)((char*)(t1004) + 28) = (int)(((int)(*(int*)((char*)((int)(a4)) + 28))));
    *(int*)((char*)(t1004) + 32) = (int)(((int)(*(int*)((char*)((int)(a4)) + 32))));
    *(unsigned char*)((char*)(t1004) + 36) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)((int)(a4)) + 36)))));
    *(unsigned char*)((char*)(t1004) + 37) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 37))));
    *(unsigned char*)((char*)(t1004) + 38) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)((int)(a4)) + 38)))));
    *(int*)((char*)(t1004) + 40) = (int)(((int)(*(int*)((char*)((int)(a4)) + 40))));
    *(int*)((char*)(t1004) + 44) = (int)(((int)(*(int*)((char*)((int)(a4)) + 44))));
    *(unsigned char*)((char*)(t1004) + 48) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)((int)(a4)) + 48)))));
    *(unsigned char*)((char*)(t1004) + 49) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)((int)(a4)) + 49)))));
    *(int*)((char*)(t1004) + 52) = (int)(((int)(*(int*)((char*)((int)(a4)) + 52))));
    t1024 = (int)(*(int*)((char*)((int)(a4)) + 56));
    char* op1 = (char*)(t1004) + 56;
    t1025 = (int)(*(int*)(op1));
    if (t1024 != t1025) {
        if (t1024 != (int)0) {
            t1028 = (int)(t1024);
            ((il2c_vc0*)(t1028))->s0();
        }
        *(int*)((char*)(t1004) + 56) = (int)(t1024);
        if (t1025 != (int)0) {
            t1034 = (int)(t1025);
            ((il2c_vc1*)(t1034))->s1();
        }
    }
    *(int*)((char*)(t1004) + 60) = (int)(((int)(*(int*)((char*)((int)(a4)) + 60))));
    *(unsigned char*)((char*)(t1004) + 64) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 64))));
    *(int*)((char*)(t1004) + 68) = (int)(((int)(*(int*)((char*)((int)(a4)) + 68))));
    *(int*)((char*)(t1004) + 72) = (int)(((int)(*(int*)((char*)((int)(a4)) + 72))));
    *(int*)((char*)(t1004) + 76) = (int)(((int)(*(int*)((char*)((int)(a4)) + 76))));
    *(int*)((char*)(t1004) + 80) = (int)(((int)(*(int*)((char*)((int)(a4)) + 80))));
    *(int*)((char*)(t1004) + 84) = (int)(((int)(*(int*)((char*)((int)(a4)) + 84))));
    *(int*)((char*)(t1004) + 88) = (int)(((int)(*(int*)((char*)((int)(a4)) + 88))));
    *(int*)((char*)(t1004) + 92) = (int)(((int)(*(int*)((char*)((int)(a4)) + 92))));
    t1048 = (int)(t1004 + (int)96);
    ((C_00576650*)(t1048))->FUN_00576650((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 96)))));
    t1053 = (int)(t1004);
    return (int)(t1053);
}
