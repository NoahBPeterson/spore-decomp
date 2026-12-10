// 0x011e62b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e5a10/s011e5a10.cpp.
extern "C" void __cdecl FUN_011e61d0(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_011ec7e0(...);
struct C_011ec800 { void FUN_011ec800(); };
extern "C" int __cdecl FUN_011ec820(...);
struct C_011ecc20 { void FUN_011ecc20(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_011e62b0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    unsigned char t1008;
    int t1010;
    int v_l24[6];
    int t1014;
    int t1017;
    int t1018;
    unsigned char t1022;
    int t1023;
    int v_l28;
    unsigned char t1027;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 288));
    ((il2c_vc0*)(t1003))->s1();
    t1008 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 6));
    if (t1008 != (unsigned char)0) {
        *(unsigned char*)((char*)(t1002) + 4) = (unsigned char)((int)1);
        return;
    }
    t1010 = (int)((int)&v_l24);
    ((C_011ec800*)(t1010))->FUN_011ec800();
    (*(int*)&v_l24[2]) = (int)((int)2);
    (*(int*)&v_l24[3]) = (int)((int)(-1));
    (*(unsigned char*)&v_l24[4]) = (unsigned char)((int)0);
    t1014 = (int)FUN_011ec820();
    t1017 = (int)((int)&v_l24);
    t1018 = (int)(t1002 + (int)152);
    ((C_011ecc20*)(t1018))->FUN_011ecc20((unsigned int)((int)&FUN_011e61d0), (unsigned int)(t1002), (unsigned int)(t1017), (unsigned int)(t1014));
    t1022 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 4));
    if (t1022 == (unsigned char)0) {
        do {
            t1023 = (int)((int)&v_l28);
            v_l28 = (int)((int)1);
            FUN_011ec7e0((unsigned int)(t1023));
            t1027 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 4));
        } while (t1027 == (unsigned char)0);
    }
    return;
}

