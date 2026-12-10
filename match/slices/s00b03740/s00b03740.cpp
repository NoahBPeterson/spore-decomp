// 0x00b03740: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b02830/s00b02830.cpp, src/game/SPGonzago/SPPlanet.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00537dc0 { void FUN_00537dc0(unsigned int); };

extern "C" int __fastcall FUN_00b03740(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1030;
    int t1034;
    unsigned char t1035;
    int t1037;
    t1006 = (int)((int)(self));
    t1007 = (int)((int)(a4) + (int)12);
    t1008 = (int)(t1006 + (int)12);
    ((C_00537dc0*)(t1008))->FUN_00537dc0((unsigned int)(t1007));
    t1012 = (int)(*(int*)((char*)((int)(a4)) + 72));
    *(int*)((char*)(t1006) + 72) = (int)(t1012);
    _ReadWriteBarrier();
    t1013 = (int)(*(int*)((char*)((int)(a4)) + 76));
    *(int*)((char*)(t1006) + 76) = (int)(t1013);
    _ReadWriteBarrier();
    t1014 = (int)(*(int*)((char*)((int)(a4)) + 80));
    *(int*)((char*)(t1006) + 80) = (int)(t1014);
    _ReadWriteBarrier();
    t1015 = (int)(*(int*)((char*)((int)(a4)) + 84));
    *(int*)((char*)(t1006) + 84) = (int)(t1015);
    _ReadWriteBarrier();
    t1016 = (int)(*(int*)((char*)((int)(a4)) + 88));
    *(int*)((char*)(t1006) + 88) = (int)(t1016);
    _ReadWriteBarrier();
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 92));
    *(int*)((char*)(t1006) + 92) = (int)(t1017);
    _ReadWriteBarrier();
    t1018 = (int)(*(int*)((char*)((int)(a4)) + 96));
    *(int*)((char*)(t1006) + 96) = (int)(t1018);
    _ReadWriteBarrier();
    t1019 = (int)(*(int*)((char*)((int)(a4)) + 100));
    *(int*)((char*)(t1006) + 100) = (int)(t1019);
    _ReadWriteBarrier();
    t1020 = (int)(*(int*)((char*)((int)(a4)) + 104));
    t1021 = (int)(*(int*)((char*)(t1006) + 104));
    if (t1020 != t1021) {
        if (t1020 != (int)0) {
            t1024 = (int)(t1020);
            ((il2c_vc0*)(t1024))->s0();
        }
        *(int*)((char*)(t1006) + 104) = (int)(t1020);
        if (t1021 != (int)0) {
            t1030 = (int)(t1021);
            ((il2c_vc1*)(t1030))->s1();
        }
    }
    *(float*)((char*)(t1006) + 108) = (float)(*(float*)((char*)((int)(a4)) + 108));
    *(float*)((char*)(t1006) + 112) = (float)(*(float*)((char*)((int)(a4)) + 112));
    *(float*)((char*)(t1006) + 116) = (float)(*(float*)((char*)((int)(a4)) + 116));
    _ReadWriteBarrier();
    t1034 = (int)(*(int*)((char*)((int)(a4)) + 120));
    *(int*)((char*)(t1006) + 120) = (int)(t1034);
    _ReadWriteBarrier();
    t1035 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 124));
    *(unsigned char*)((char*)(t1006) + 124) = (unsigned char)(t1035);
    t1037 = (int)(t1006);
    return (int)(t1037);
}
