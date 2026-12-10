// 0x01039730: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010393a0/s010393a0.cpp, src/game/SPGonzago/SPSpaceTrading.cpp.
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
    virtual int s9(int, int);
};

extern "C" unsigned char g_01499b04[];
extern "C" int __cdecl FUN_0067dcc0(...);

extern "C" void __fastcall FUN_01039730(char* self, int edx_unused)
{
    char* il2c_r0;
    int t1002;
    int t1003;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    t1002 = (int)((int)(self));
    t1003 = (int)FUN_0067dcc0();
    if (t1003 != (int)0) {
        if (t1002 != (int)0) {
            t1007 = (int)(t1002 + (int)28);
        } else {
            t1007 = (int)((int)0);
        }
        t1003 = (int)FUN_0067dcc0();
        t1011 = (int)(t1003);
        il2c_r0 = (char*)(t1002) + 208;
        *(int*)(il2c_r0) = (int)(t1011);
        *(int*)(il2c_r0 + 4) = (int)(t1007);
        *(int*)(il2c_r0 + 8) = (int)((int)g_01499b04);
        *(int*)(il2c_r0 + 12) = (int)((int)2);
        *(int*)(il2c_r0 + 16) = (int)((int)0);
        if (*(int*)(il2c_r0) != (int)0) {
            if (*(int*)(il2c_r0 + 4) != (int)0) {
                t1012 = (int)((int)0);
                do {
                    t1013 = (int)(*(int*)((char*)(t1012) + (int)g_01499b04));
                    t1016 = (int)(t1011);
                    t1003 = (int)((il2c_vc0*)(t1016))->s9((int)(t1007), (int)(t1013));
                    t1012 = (int)(t1012 + (int)4);
                } while ((unsigned int)(t1012) < (unsigned int)8);
            }
        }
    }
    return;
}
