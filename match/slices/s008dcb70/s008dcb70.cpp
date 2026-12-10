// 0x008dcb70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008dc1a0/s008dc1a0.cpp, src/game/UTFSpore_Win32/DatabasePackedFileRecord.cpp.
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
    virtual int s12(int, int);
};

struct C_008dc3f0 { int FUN_008dc3f0(unsigned int, unsigned int, unsigned int); };
struct C_008dc510 { void FUN_008dc510(); };

extern "C" int __fastcall FUN_008dcb70(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1005;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1021;
    int t16;
    int t1030;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) - 4) != (int)0) {
        t1004 = (int)(t1002 + (int)(-32));
        t1005 = (int)(t1004);
        ((C_008dc510*)(t1005))->FUN_008dc510();
        if ((unsigned char)*(volatile unsigned char*)((char*)(t1002) + 72) == (unsigned char)0) {
            t1011 = (int)((int)(-1));
            if ((int)*(int*)((char*)(t1002) - 4) != (int)0) {
                t1012 = (int)(*(int*)((char*)(t1002) + 64));
                t1011 = (int)((int)(a8));
                t1013 = (int)(*(int*)((char*)(t1002) + 68));
                t1014 = (int)(t1012 + t1011);
                if ((unsigned int)(t1014) > (unsigned int)(t1013) || (unsigned int)(t1014) < (unsigned int)(t1012)) {
                    t1015 = (int)(t1013 - t1012);
                    t1011 = (int)(t1015);
                }
                if (t1011 != (int)0) {
                    t1017 = (int)(t1004);
                    t1018 = (int)((C_008dc3f0*)(t1017))->FUN_008dc3f0((unsigned int)((int)(a4)), (unsigned int)(t1012), (unsigned int)(t1011));
                    if ((unsigned char)(t1018) == (unsigned char)0) {
                        t1011 = (int)((int)0);
                    }
                }
                *(int*)((char*)(t1002) + 64) += t1011;
            }
            t1021 = (int)(t1011);
            return (int)(t1021);
        }
        t16 = (int)((il2c_vc0*)((t1002 + (int)(12))))->s12((int)((int)(a4)), (int)((int)(a8)));
        return (int)(t16);
    }
    t1030 = (int)((int)(-1));
    return (int)(t1030);
}
