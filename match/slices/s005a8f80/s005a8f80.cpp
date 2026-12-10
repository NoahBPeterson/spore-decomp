// 0x005a8f80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005a8d20/s005a8d20.cpp, src/game/SPBake/SPEditorLauncher.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_00432f10(...);
extern "C" int __cdecl FUN_0067dcd0(...);

static int FUN_005a8f80(int t1002)
{
    int t1003;
    int t1004;
    int t1007;
    int v_l4;
    int t1010;
    int t1011;
    int t1014;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1031;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    int il2c_f5;
    int il2c_f6;
    int il2c_f7;
    t1003 = (int)(t1002);
    t1004 = (int)FUN_0067dcd0();
    t1007 = (int)((int)&v_l4);
    v_l4 = (int)((int)0);
    t1010 = (int)(t1004);
    t1011 = (int)((il2c_vc0*)(t1010))->s3((int)(t1003), (int)(t1007), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
    il2c_f1 = 0;
    il2c_f2 = 0;
    il2c_f3 = 0;
    il2c_f4 = 0;
    il2c_f5 = 0;
    il2c_f6 = 0;
    do {
        il2c_f7 = 0;
        if ((unsigned char)(t1011) != (unsigned char)0) {
            t1014 = (int)(v_l4);
            if (t1014 == (int)0) {
                il2c_f7 = 1;
            }
            if (il2c_f7 == 0) {
                t1017 = (int)((il2c_vc1*)(t1014))->s3((int)((int)63310328));
                if (t1017 != (int)0) {
                    t1020 = (int)(*(int*)((char*)(t1017) + 24));
                    t1021 = (int)FUN_00432f10((unsigned int)(t1020));
                    t1014 = (int)(v_l4);
                    t1024 = (int)(t1021);
                    break;
                }
            }
        }
        if (il2c_f7 == 0) {
            t1014 = (int)(v_l4);
        }
        t1025 = (int)(*(int*)((char*)(t1003) + 4));
        switch ((unsigned int)(t1025)) {
          case 731352134:
            t1024 = (int)((int)1180455098);
            il2c_f1 = 1;
            break;
          case 610804372:
            t1024 = (int)((int)(-1711771511));
            il2c_f2 = 1;
            break;
          case 597278293:
            t1024 = (int)((int)(-669528733));
            il2c_f3 = 1;
            break;
          case 1033349348:
            t1024 = (int)((int)907387659);
            il2c_f4 = 1;
            break;
          case 1198168263:
            t1024 = (int)((int)(-1766702713));
            il2c_f5 = 1;
            break;
          case 1133470535:
            t1024 = (int)((int)478071445);
            il2c_f6 = 1;
            break;
        }
        if (il2c_f6 != 0) {
            break;
        }
        if (il2c_f5 != 0) {
            break;
        }
        if (il2c_f4 != 0) {
            break;
        }
        if (il2c_f3 != 0) {
            break;
        }
        if (il2c_f2 != 0) {
            break;
        }
        if (il2c_f1 != 0) {
            break;
        }
        _ReadWriteBarrier();
        t1024 = (int)(v_l4);
    } while (0);
    if (t1014 != (int)0) {
        ((il2c_vc2*)(t1014))->s1();
    }
    t1031 = (int)(t1024);
    return (int)(t1031);
}

extern "C" int __cdecl il2c_caller_005a8f80(int t1002)
{
    return FUN_005a8f80(t1002);
}
