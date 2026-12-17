// 0x00befc40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00befc40/s00befc40.cpp, src/game/SPGonzago/_at_00be0000.cpp.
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};
struct il2c_vc1 {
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00b20790 { int FUN_00b20790(unsigned int); };
struct C_00b21410 { void FUN_00b21410(unsigned int); };
struct C_00b23560 { void FUN_00b23560(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b6f0c0(...);
struct C_00eb0ea0 { int FUN_00eb0ea0(); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00befc40(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int t1020;
    int t1024;
    int t1028;
    int t1029;
    int t1032;
    int t1036;
    int t1037;
    int t1043;
    int t1044;
    int t1048;
    int t1053;
    int t1056;
    int t1057;
    int t1060;
    int t1061;
    int t1064;
    int t1070;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_00b3d300();
    t1010 = (int)(t1006);
    t1013 = (int)((int)(a4));
    t1014 = (int)((il2c_vc0*)(t1013))->s19();
    t1017 = (int)(t1014);
    t1020 = (int)(t1005);
    ((il2c_vc1*)(t1020))->s18((int)(t1017));
    t1024 = (int)(t1010);
    ((C_00b21410*)(t1024))->FUN_00b21410((unsigned int)((int)(a4)));
    t1028 = (int)(t1010);
    t1029 = (int)((C_00b20790*)(t1028))->FUN_00b20790((unsigned int)(t1017));
    if (t1029 <= (int)4) {
        t1032 = (int)(t1010);
        ((C_00b23560*)(t1032))->FUN_00b23560((unsigned int)(t1005));
    }
    t1036 = (int)(*(int*)((char*)((int)(a4)) + 564));
    *(int*)((char*)(t1005) + 64) = (int)(t1036);
    t1037 = (int)FUN_00b6f0c0((unsigned int)(t1036));
    *(int*)((char*)(t1005) + 196) = (int)(((int)(*(int*)((char*)(t1037)))));
    *(int*)((char*)(t1005) + 200) = (int)(((int)(*(int*)((char*)(t1037) + 4))));
    *(int*)((char*)(t1005) + 204) = (int)(((int)(*(int*)((char*)(t1037) + 8))));
    if ((int)*(int*)((char*)(t1005) + 628) == (int)0) {
        t1043 = (int)(t1005 + (int)56); int& ax1 = t1043;
        t1044 = (int)FUN_0067dcc0();
        t1048 = (int)(t1044);
        ((il2c_vc2*)(t1048))->s8((int)(ax1), (int)((int)34343068));
        t1053 = (int)FUN_00f473a0((unsigned int)((int)544), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1053 != (int)0) {
            t1056 = (int)(t1053);
            t1057 = (int)((C_00eb0ea0*)(t1056))->FUN_00eb0ea0();
            t1060 = (int)(t1057);
        } else {
            t1060 = (int)((int)0);
        }
        t1061 = (int)(*(int*)((char*)(t1005) + 628));
        if (t1060 != t1061) {
            if (t1060 != (int)0) {
                t1064 = (int)(t1060);
                ((il2c_vc3*)(t1064))->s0();
            }
            *(int*)((char*)(t1005) + 628) = (int)(t1060);
            if (t1061 != (int)0) {
                t1070 = (int)(t1061);
                ((il2c_vc4*)(t1070))->s1();
            }
        }
    }
    return;
}
