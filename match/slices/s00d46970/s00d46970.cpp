// 0x00d46970: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d463a0/s00d463a0.cpp, src/game/SPGonzago/SPCreatureModeStrategy.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};


extern "C" int __fastcall FUN_00d46970(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1007;
    int t1008;
    int t1011;
    int t1017;
    int t1021;
    unsigned char t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    unsigned char t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1038;
    int t1043;
    t1005 = (int)(*(int*)((char*)((int)(a4))));
    t1007 = (int)((int)(self));
    t1008 = (int)(*(int*)((char*)(t1007)));
    if (t1005 != t1008) {
        if (t1005 != (int)0) {
            t1011 = (int)(t1005);
            ((il2c_vc0*)(t1011))->s0();
        }
        *(int*)((char*)(t1007)) = (int)(t1005);
        if (t1008 != (int)0) {
            t1017 = (int)(t1008);
            ((il2c_vc1*)(t1017))->s1();
        }
    }
    t1021 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1007) + 4) = (int)(t1021);
    _ReadWriteBarrier();
    t1022 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 8));
    *(unsigned char*)((char*)(t1007) + 8) = (unsigned char)(t1022);
    _ReadWriteBarrier();
    t1023 = (int)(*(int*)((char*)((int)(a4)) + 12));
    *(int*)((char*)(t1007) + 12) = (int)(t1023);
    _ReadWriteBarrier();
    t1024 = (int)(*(int*)((char*)((int)(a4)) + 16));
    *(int*)((char*)(t1007) + 16) = (int)(t1024);
    *(float*)((char*)(t1007) + 20) = (float)(*(float*)((char*)((int)(a4)) + 20));
    *(float*)((char*)(t1007) + 24) = (float)(*(float*)((char*)((int)(a4)) + 24));
    _ReadWriteBarrier();
    t1025 = (int)(*(int*)((char*)((int)(a4)) + 28));
    *(int*)((char*)(t1007) + 28) = (int)(t1025);
    _ReadWriteBarrier();
    t1026 = (int)(*(int*)((char*)((int)(a4)) + 32));
    *(int*)((char*)(t1007) + 32) = (int)(t1026);
    _ReadWriteBarrier();
    t1027 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 36));
    *(unsigned char*)((char*)(t1007) + 36) = (unsigned char)(t1027);
    _ReadWriteBarrier();
    t1028 = (int)(*(int*)((char*)((int)(a4)) + 40));
    t1029 = (int)(*(int*)((char*)(t1007) + 40));
    if (t1028 != t1029) {
        if (t1028 != (int)0) {
            t1032 = (int)(t1028);
            ((il2c_vc2*)(t1032))->s0();
        }
        *(int*)((char*)(t1007) + 40) = (int)(t1028);
        if (t1029 != (int)0) {
            t1038 = (int)(t1029);
            ((il2c_vc3*)(t1038))->s1();
        }
    }
    t1043 = (int)(t1007);
    return (int)(t1043);
}
