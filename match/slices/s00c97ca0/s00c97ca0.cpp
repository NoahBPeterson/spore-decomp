// 0x00c97ca0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c97220/s00c97220.cpp, src/game/SPGonzago/SPTribe.cpp.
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

struct C_00c92bd0 { void FUN_00c92bd0(unsigned int); };
struct C_00c96950 { int FUN_00c96950(unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" int __fastcall FUN_00c97ca0(char* self, int edx_unused, int a4, int a8)
{
    int x4;
    int t1000;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1017;
    int t1018;
    int t1021;
    int t1026;
    int t1032;
    int t1037;
    int t1039;
    int t1041;
    int t1042;
    int t1044;
    int t1045;
    int t1046;
    int t13;
    int t1048;
    t1000 = (int)((int)(a4));
    t1005 = (int)((int)(self) + (int)1252);
    *(int*)&(x4) = (int)(t1000);
    t1006 = (int)((C_00c96950*)(t1005))->FUN_00c96950((unsigned int)(((int)((int)&x4))));
    t1009 = (int)((int)(a8));
    t1010 = (int)(t1006);
    *(int*)&(x4) = (int)(t1009);
    if (t1009 != (int)0) {
        t1013 = (int)(t1009);
        ((il2c_vc0*)(t1013))->s0();
    }
    t1017 = (int)(*(int*)((char*)(t1010) + 24));
    t1018 = (int)(t1017 + (int)4);
    do {
        if (t1018 != (int)*(int*)((char*)(t1010) + 32)) {
            *(int*)((char*)(t1010) + 24) = (int)(t1018);
            if (t1017 != (int)0) {
                *(int*)((char*)(t1017)) = (int)(t1009);
                if (t1009 == (int)0) {
                    break;
                }
                t1021 = (int)(t1009);
                ((il2c_vc1*)(t1021))->s0();
            }
        } else {
            t1026 = (int)(t1010);
            ((C_00c92bd0*)(t1026))->FUN_00c92bd0((unsigned int)(((int)((int)&x4))));
        }
        if (t1009 != (int)0) {
            t1032 = (int)(t1009);
            ((il2c_vc2*)(t1032))->s1();
        }
    } while (0);
    t1037 = (int)(((int)(*(int*)((char*)(t1010) + 36))) - (int)*(int*)((char*)(t1010) + 20));
    t1039 = (int)(((int)(*(int*)((char*)(t1010) + 24))) - (int)*(int*)((char*)(t1010) + 28));
    t1041 = (int)(((il2c_vr*)((char*)(t1010) + 8))->d8());
    t1042 = (int)(t1037 >> (int)2);
    t1044 = (int)(t1039 >> (int)2);
    t1046 = (int)(t1041 >> (int)2);
    t1045 = (int)(((int)(t1042) * 64) + t1044);
    t13 = (int)(t1045 + t1046);
    t1048 = (int)(t13 + (int)(-64));
    return (int)(t1048);
}
