// 0x00a65b10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a64d70/s00a64d70.cpp, src/game/SPAudio/eapdinstance.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};


extern "C" int __fastcall FUN_00a65b10(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1003;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1019;
    int t1029;
    t1000 = (int)((int)(a8));
    t1001 = (int)(*(int*)((char*)(t1000) + 20));
    t1003 = (int)((int)(a12));
    t1005 = (int)((int)(a4));
    t1008 = (int)((int)(self));
    *(int*)((char*)(t1005) + 4) = (int)(t1003);
    *(int*)((char*)(t1005)) = (int)(t1001);
    if (t1001 == (int)0) {
        t1009 = (int)((int)4);
        do {
            *(int*)((char*)(t1005) + 4) += t1009;
            int* lq1 = (int*)((char*)(t1005) + 4);
            t1010 = (int)(*lq1);
            t1011 = (int)(*(int*)((char*)(t1010)));
            *(int*)((char*)(t1005)) = (int)(t1011);
        } while (t1011 == (int)0);
    }
    t1012 = (int)(*(int*)((char*)(t1003)));
    if (t1012 == t1000) {
        t1013 = (int)(*(int*)((char*)(t1012) + 20));
        *(int*)((char*)(t1003)) = (int)(t1013);
    } else {
        t1014 = (int)(*(int*)((char*)(t1012) + 20));
        if (t1014 != t1000) {
            do {
                t1012 = (int)(t1014);
                t1014 = (int)(*(int*)((char*)(t1014) + 20));
            } while (t1014 != t1000);
        }
        t1015 = (int)(*(int*)((char*)(t1014) + 20));
        *(int*)((char*)(t1012) + 20) = (int)(t1015);
    }
    t1016 = (int)((int)(-1));
    if (t1000 != (int)*(int*)((char*)(t1008) + 80)) {
        *(int*)((char*)(t1008) + 68) += t1016;
        if ((unsigned int)(t1000) >= (unsigned int)*(int*)((char*)(t1008) + 56)) {
            if ((unsigned int)(t1000) < (unsigned int)*(int*)((char*)(t1008) + 60)) {
                t1017 = (int)(*(int*)((char*)(t1008) + 64));
                *(int*)((char*)(t1000)) = (int)(t1017);
                *(int*)((char*)(t1008) + 64) = (int)(t1000);
                _ReadWriteBarrier();
                *(int*)((char*)(t1008) + 12) += t1016;
                t1019 = (int)(t1005);
                return (int)(t1019);
            }
        }
        ((il2c_vc0*)((t1008 + (int)(40))))->s3((int)(t1000));
    }
    *(int*)((char*)(t1008) + 12) += t1016;
    t1029 = (int)(t1005);
    return (int)(t1029);
}
