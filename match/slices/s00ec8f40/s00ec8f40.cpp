// 0x00ec8f40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec8d20/s00ec8d20.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_016c759c[];
extern "C" unsigned char g_016c75a0[];
extern "C" unsigned char g_016c75a4[];
struct C_0081b750 { int FUN_0081b750(unsigned int); };
struct C_0081b7d0 { int FUN_0081b7d0(unsigned int); };
struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00ec8f40(int a4)
{
    int t1001;
    int t1003;
    int t1004;
    int t1007;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1024;
    int t1030;
    int t1034;
    float t1038;
    t1001 = (int)((int)(a4));
    char* op1 = (char*)(t1001) + 2216;
    if ((int)*(int*)(op1) > (int)0) {
        do {
            int x4;
            t1003 = (int)(t1001);
            t1004 = (int)((C_0081b750*)(t1003))->FUN_0081b750((unsigned int)((int)0));
            t1007 = (int)(t1004);
            *(int*)&(x4) = (int)(t1007);
            if (t1007 != (int)0) {
                t1010 = (int)(t1007);
                ((il2c_vc0*)(t1010))->s0();
            }
            t1014 = (int)((int)(*(int*)g_016c75a0));
            do {
                if ((unsigned int)(t1014) < (unsigned int)((int)(*(int*)g_016c75a4))) {
                    t1015 = (int)((*(int**)g_016c75a0)++);
                    if (t1015 != (int)0) {
                        *(int*)((char*)(t1015)) = (int)(t1007);
                        if (t1007 == (int)0) {
                            break;
                        }
                        t1019 = (int)(t1007);
                        ((il2c_vc1*)(t1019))->s0();
                    }
                } else {
                    t1024 = (int)((int)g_016c759c);
                    ((C_00aea5d0*)(t1024))->FUN_00aea5d0((unsigned int)(t1014), (unsigned int)(((int)((int)&x4))));
                    t1007 = (int)((int)(x4));
                }
                if (t1007 != (int)0) {
                    t1030 = (int)(t1007);
                    ((il2c_vc2*)(t1030))->s1();
                }
            } while (0);
            t1034 = (int)(t1001);
            ((C_0081b7d0*)(t1034))->FUN_0081b7d0((unsigned int)((int)0));
            t1038 = (float)0;
            *(float*)((char*)(t1001) + 2236) = t1038;
            *(unsigned char*)((char*)(t1001) + 2244) = (unsigned char)((int)1);
            _ReadWriteBarrier();
        } while ((int)*(int*)((char*)(t1001) + 2216) > (int)0);
    }
    return;
}
