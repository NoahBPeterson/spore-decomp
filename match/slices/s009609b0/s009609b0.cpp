// 0x009609b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/Window.cpp.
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
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
};

struct C_009580e0 { void FUN_009580e0(unsigned int); };
struct C_00958820 { void FUN_00958820(unsigned int); };
struct C_009588c0 { void FUN_009588c0(unsigned int); };
struct C_00959fe0 { void FUN_00959fe0(unsigned int); };

struct il2c_Vf { float x, y, z, w; };
extern "C" void __fastcall FUN_009609b0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    float t1005;
    il2c_Vf il2c_v0;
    float t1006;
    float t1008;
    float t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1019;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    int t1033;
    int t1037;
    int t1038;
    unsigned char t1039;
    int t1040;
    int t14;
    unsigned char t16;
    int t1041;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 48));
    if (t1004 != (int)0) {
        t1005 = (float)(*(float*)((char*)(t1002) + 132));
        il2c_v0.x = (float)(t1005);
        t1006 = (float)(*(float*)((char*)(t1002) + 136));
        il2c_v0.y = (float)(t1006);
        t1008 = (float)(*(float*)((char*)(t1002) + 140));
        il2c_v0.z = (float)(t1008);
        t1009 = (float)(*(float*)((char*)(t1002) + 144));
        t1010 = (int)(t1002 + (int)(-4));
        t1011 = (int)(t1004);
        il2c_v0.w = (float)(t1009);
        ((C_00959fe0*)(t1011))->FUN_00959fe0((unsigned int)(t1010));
        t1015 = (int)(t1004);
        ((C_009588c0*)(t1015))->FUN_009588c0((unsigned int)(t1010));
        t1019 = (int)(t1004);
        ((C_009580e0*)(t1019))->FUN_009580e0((unsigned int)(t1010));
        t1023 = (float)(il2c_v0.z);
        t1024 = (float)(*(float*)((char*)(t1002) + 140));
        t1025 = (float)(t1023 - il2c_v0.x);
        t1026 = (float)(t1024 - (float)*(float*)((char*)(t1002) + 132));
        if (!(t1025 != t1026)) {
            t1028 = (float)(il2c_v0.w);
            t1029 = (float)(*(float*)((char*)(t1002) + 144));
            t1030 = (float)(t1028 - il2c_v0.y);
            t1031 = (float)(t1029 - (float)*(float*)((char*)(t1002) + 136));
            if (t1030 == t1031) {
                return;
            }
        }
        t1033 = (int)(t1004);
        ((C_00958820*)(t1033))->FUN_00958820((unsigned int)(t1010));
        t1037 = (int)(t1002 + (int)56);
        t1038 = (int)(*(int*)((char*)(t1037)));
        if (t1038 != t1037) {
            t1039 = (unsigned char)((int)2);
            do {
                if (t1038 != (int)0) {
                    t1040 = (int)(t1038 + (int)(-8));
                } else {
                    t1040 = (int)((int)0);
                }
                t14 = (int)((int)*(int*)((char*)(t1040) + 44) & (int)2048);
                if (t14 != (int)0 || (t16 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1040) + 49) & t1039), t16 != (unsigned char)0)) {
                    t1041 = (int)(t1040 + (int)4);
                    ((il2c_vc0*)(t1041))->s37();
                }
                t1038 = (int)(*(int*)((char*)(t1038)));
            } while (t1038 != t1037);
        }
        return;
    }
    *(float*)((char*)(t1002) + 132) = (float)(*(float*)((char*)(t1002) + 148));
    *(float*)((char*)(t1002) + 136) = (float)(*(float*)((char*)(t1002) + 152));
    *(float*)((char*)(t1002) + 140) = (float)(*(float*)((char*)(t1002) + 156));
    *(float*)((char*)(t1002) + 144) = (float)(*(float*)((char*)(t1002) + 160));
    return;
}
