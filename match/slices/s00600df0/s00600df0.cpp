// 0x00600df0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00600260/s00600260.cpp, src/game/SPEditors/SPUISettings.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013fa364[];
extern "C" unsigned char g_013fa400[];
struct C_005fe4b0 { void FUN_005fe4b0(); };
struct C_00811fe0 { void FUN_00811fe0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00600df0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1015;
    int t1021;
    int t1028;
    int t1030;
    int t1031;
    int t1035;
    int t1041;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_013fa400);
    _ReadWriteBarrier();
    t1003 = (int)(*(int*)((char*)(t1002) + 80));
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s1();
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 76));
    if (t1009 != (int)0) {
        ((il2c_vc1*)(t1009))->s1();
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 72));
    if (t1015 != (int)0) {
        ((il2c_vc2*)(t1015))->s1();
    }
    t1021 = (int)(*(int*)((char*)(t1002) + 68));
    if (t1021 != (int)0) {
        ((il2c_vc3*)(t1021))->s1();
    }
    t1028 = (int)(*(int*)((char*)(t1002) + 40));
    t1030 = (int)(*(int*)((char*)(t1002) + 36));
    if ((unsigned int)(t1030) < (unsigned int)(t1028)) {
        do {
            t1031 = (int)(t1030);
            ((C_005fe4b0*)(t1031))->FUN_005fe4b0();
            t1030 = (int)(t1030 + (int)88);
        } while ((unsigned int)(t1030) < (unsigned int)(t1028));
    }
    t1035 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1035 != (int)0) {
        if ((int)*(int*)((char*)(t1035) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1035));
        }
    }
    *(int*)((char*)(t1002)) = (int)((int)g_013fa364);
    _ReadWriteBarrier();
    t1041 = (int)(t1002 + (int)8);
    ((C_00811fe0*)(t1041))->FUN_00811fe0();
    return;
}

