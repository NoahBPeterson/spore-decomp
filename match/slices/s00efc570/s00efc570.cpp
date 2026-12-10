// 0x00efc570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00efc270/s00efc270.cpp, src/game/SPEditors/_at_00ef0000.cpp.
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
    virtual float s13();
};

extern "C" unsigned char g_015fd918[];

static bool FUN_00efc570(int t1001, char* self, float a4)
{
    int t1002;
    int t1003;
    int t1004;
    float t1005;
    float t1006;
    float v_l4;
    float t6;
    float v_l8;
    float t1013;
    int t1014;
    int t1015;
    float t1016;
    bool t1017;
    bool t1019;
    if (t1001 != (int)0) {
        t1002 = (int)(t1001 + (int)(-8));
        if (t1002 != (int)0) {
            if ((int)*(int*)((char*)(t1002) + 212) != (int)0) {
                t1003 = (int)((int)(*(int*)g_015fd918));
                t1004 = (int)(*(int*)((char*)(t1003) + 60));
                t1005 = (float)(*(float*)((char*)(t1004) + 156));
                t1006 = (float)(t1005 * (float)(a4));
                v_l4 = (float)(t1006);
                if ((int)(self) != (int)0) {
                    t6 = (float)((il2c_vc0*)((int)(self)))->s13();
                    v_l8 = (float)(t6);
                    t1013 = (float)(v_l8);
                    t1006 = (float)(v_l4);
                } else {
                    t1013 = (float)(*(float*)((char*)(t1002) + 32));
                }
                t1014 = (int)(*(unsigned char*)((char*)(t1002) + 297));
                t1015 = (int)(*(int*)((char*)(t1002) + 212));
                t1016 = (float)(t1006 / t1013);
                if (t1016 >= (float)*(float*)((char*)(t1015) + (t1014)*4 - 4)) {
                    t1017 = false;
                    return (bool)(t1017);
                }
            }
        }
    }
    t1019 = true;
    return (bool)(t1019);
}

extern "C" int __cdecl il2c_caller_00efc570(int t1001, char* self, float a4)
{
    return FUN_00efc570(t1001, self, a4);
}
