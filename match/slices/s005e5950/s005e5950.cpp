// 0x005e5950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005e4db0/s005e4db0.cpp, src/game/SPEditors/SPEditorVerbIconData.cpp.
struct il2c_vc0 {
    virtual void s0(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};

struct C_0041e990 { int FUN_0041e990(); };
extern "C" float __cdecl FUN_005e4db0(...);
struct C_005e5470 { void FUN_005e5470(unsigned int); };

extern "C" void __fastcall FUN_005e5950(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1018;
    int t1021;
    float t15;
    int t1029;
    int t1032;
    int t1035;
    int t1036;
    int t1040;
    int t1043;
    int t1044;
    float t1047;
    float t1048;
    int t1049;
    int t1050;
    t1002 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    ((C_005e5470*)((int)(self)))->FUN_005e5470((unsigned int)((int)(*(int*)((char*)(t1002) + 304))));
    t1009 = (int)(*(int*)((char*)(t1005) + 196));
    if (t1002 != t1009) {
        t1010 = (int)((int)1);
        *(int*)((char*)(t1002) + 4) += t1010;
        *(int*)((char*)(t1005) + 196) = (int)(t1002);
        if (t1009 != (int)0) {
            t1011 = (int)(*(int*)((char*)(t1009) + 4));
            *(int*)((char*)(t1009) + 4) = (int)(t1011 + (int)(-1));
            if (t1011 + (int)(-1) == (int)0) {
                int* hs_p1 = (int*)((char*)(t1009) + 4);
                *hs_p1 = (int)(t1010);
                ((il2c_vc0*)(t1009))->s0((int)(t1010));
            }
        }
    }
    if ((int)*(int*)((char*)(t1005) + 196) != (int)0) {
        t1018 = (int)(*(int*)((char*)(t1005) + 192));
        if (t1018 != (int)0) {
            t1021 = (int)((il2c_vc1*)(t1018))->s7((int)((int)81264439));
            if ((unsigned char)(t1021) == (unsigned char)0) {
                *(int*)((char*)(t1005) + 40) = (int)((int)0);
            }
        }
    }
    t15 = (float)FUN_005e4db0((unsigned int)((int)(a4)), (unsigned int)((int)(*(int*)((char*)(t1005) + 36))));
    *(float*)((char*)(t1005) + 24) = (float)(t15);
    t1029 = (int)(*(int*)((char*)(t1005) + 192));
    t1032 = (int)((il2c_vc2*)(t1029))->s7((int)((int)107447872));
    if ((unsigned char)(t1032) != (unsigned char)0) {
        t1035 = (int)(*(int*)((char*)(t1005) + 192));
        t1036 = (int)((int)5);
        if (t1035 != (int)0) {
            t1040 = (int)((il2c_vc3*)(t1035))->s9((int)((int)107447872), (int)((int)((int)&a8)));
            if ((unsigned char)(t1040) != (unsigned char)0) {
                t1043 = (int)((int)(a8));
                if ((unsigned short)*(unsigned short*)((char*)(t1043) + 18) == (unsigned short)9) {
                    t1044 = (int)((C_0041e990*)(t1043))->FUN_0041e990();
                    t1036 = (int)(*(int*)((char*)(t1044)));
                }
            }
        }
        t1047 = (float)(t1036);
    } else {
        t1047 = (float)((float)(5.0f));
    }
    *(float*)((char*)(t1005) + 28) = (float)(t1047);
    if ((unsigned char)*(unsigned char*)((char*)(t1005) + 77) != (unsigned char)0) {
        t1048 = (float)(*(float*)((char*)(t1005) + 24));
        if (t1048 > t1047) {
            *(float*)((char*)(t1005) + 24) = (float)(t1047);
        }
    }
    t1049 = (int)(*(int*)((char*)(t1005) + 196));
    t1050 = (int)((int)(a12));
    *(float*)((char*)(t1005) + 204) = (float)(*(float*)((char*)(t1049) + 156));
    *(int*)((char*)(t1005) + 200) = (int)(t1050);
    return;
}
