// 0x008d3dc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d35d0/s008d35d0.cpp, src/game/UTFSpore_Win32/_at_008d0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1(int, int, int);
};


extern "C" int __fastcall FUN_008d3dc0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1005;
    int t11;
    int t1009;
    int t1010;
    int t1014;
    unsigned char t8;
    int t1021;
    int t1025;
    t1005 = (int)((int)(self));
    t11 = (int)(*(int*)((char*)(t1005)));
    if (t1005 != t11) {
        do {
            t1009 = (int)(*(int*)((char*)(t1005) + 4));
            if ((int)*(int*)((char*)(t1009) + 12) != (int)0 && (t1010 = (int)(*(volatile int*)((char*)(t1009) + 12)), t1014 = (int)((il2c_vc0*)(t1010))->s1((int)((int)(a4)), (int)((int)(a12)), (int)((int)(a16))), *(int*)((char*)((int)(a8))) = (int)(t1014), t1014 != (int)0)) {
                t1025 = (int)(t1009);
                return (int)(t1025);
            }
            t8 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1009) + 24) & (unsigned char)1);
        } while (t8 == (unsigned char)0 && (t1005 = (int)(*(int*)((char*)(t1005) + 4)), t1005 != t11));
    }
    t1021 = (int)((int)0);
    return (int)(t1021);
}
