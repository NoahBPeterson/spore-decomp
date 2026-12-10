// 0x00c36870: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c35810/s00c35810.cpp, src/game/SPGonzago/_at_00c30000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

struct C_00c0b7c0 { int FUN_00c0b7c0(unsigned int); };

extern "C" bool __cdecl FUN_00c36870(int a4, int a8)
{
    int t1001;
    int t1004;
    int t1008;
    int t1009;
    bool t1012;
    bool t1013;
    if ((int)*(int*)((char*)((int)(a4)) + 100) != (int)0) {
        t1001 = (int)(*(volatile int*)((char*)((int)(a4)) + 100));
        if (t1001 != (int)0) {
            t1004 = (int)((il2c_vc0*)(t1001))->s3((int)((int)(-805081592)));
            if (t1004 != (int)0) {
                if ((unsigned char)*(unsigned char*)((char*)(t1004) + 2910) == (unsigned char)0) {
                    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 309) != (unsigned char)0) {
                        if ((int)(a8) != (int)0) {
                            t1008 = (int)(t1004);
                            t1009 = (int)((C_00c0b7c0*)(t1008))->FUN_00c0b7c0((unsigned int)((int)(a8)));
                            if ((unsigned char)(t1009) != (unsigned char)0) {
                                t1012 = true;
                                return (bool)(t1012);
                            }
                        }
                    }
                }
            }
        }
    }
    t1013 = false;
    return (bool)(t1013);
}

