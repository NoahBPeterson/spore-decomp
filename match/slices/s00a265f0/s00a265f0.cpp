// 0x00a265f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a25c40/s00a25c40.cpp, src/game/SPAudio/AudioSystem.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual int s10(float, int);
};


extern "C" void __fastcall FUN_00a265f0(char* self, int edx_unused, float a4, int a8)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1010;
    int t1011;
    if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 155) == (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)((int)(self)) + 1412948));
        *(unsigned char*)((char*)((int)(self)) + 155) = (unsigned char)((int)1);
        _ReadWriteBarrier();
        t1004 = (int)(*(int*)((char*)(t1003)));
        if (t1004 == (int)0) {
            t1003 = (int)(t1003 + (int)4);
            if ((int)*(int*)((char*)(t1003)) == t1004) {
                do {
                    t1003 = (int)(t1003 + (int)4);
                } while ((int)*(int*)((char*)(t1003)) == (int)0);
            }
            t1004 = (int)(*(int*)((char*)(t1003)));
        }
        t1005 = (int)(*(int*)((char*)((int)(self)) + 1412952));
        t1006 = (int)(*(int*)((char*)((int)(self)) + 1412948));
        t1008 = (int)(*(int*)((char*)(t1006) + (t1005)*4));
        if (t1004 != t1008) {
            t1010 = (int)((int)(a8));
            do {
                t1011 = (int)(*(int*)((char*)(t1004) + 4));
                t1005 = (int)((il2c_vc0*)(t1011))->s10((float)((float)(a4)), (int)(t1010));
                t1004 = (int)(*(int*)((char*)(t1004) + 8));
                if (t1004 == (int)0) {
                    do {
                        t1004 = (int)(*(int*)((char*)(t1003) + 4));
                        t1003 = (int)(t1003 + (int)4);
                    } while (t1004 == (int)0);
                }
            } while (t1004 != t1008);
        }
    }
    return;
}

