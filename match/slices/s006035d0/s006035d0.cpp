// 0x006035d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00602940/s00602940.cpp, src/game/SPEditors/SPUISettings.cpp.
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
    virtual void s1();
};

extern "C" unsigned char g_013f6b3c[];
struct C_00600ab0 { int FUN_00600ab0(); };
struct C_00601790 { int FUN_00601790(); };
struct C_00601e60 { void FUN_00601e60(); };
struct C_00603260 { int FUN_00603260(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __cdecl FUN_006035d0(int a4)
{
    int t1002;
    int t1005;
    int t1006;
    int t1009;
    int t1012;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1027;
    bool t1031;
    int t1033;
    int t1039;
    bool t1043;
    t1002 = (int)FUN_00f473a0((unsigned int)((int)584), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1002 != (int)0) {
        t1005 = (int)(t1002);
        t1006 = (int)((C_00601790*)(t1005))->FUN_00601790();
        t1009 = (int)(t1006);
    } else {
        t1009 = (int)((int)0);
    }
    _ReadWriteBarrier();
    if (t1009 != (int)0) {
        t1012 = (int)(t1009);
        ((il2c_vc0*)(t1012))->s0();
    }
    t1017 = (int)(t1009);
    t1018 = (int)((C_00603260*)(t1017))->FUN_00603260((unsigned int)((int)(a4)));
    if ((unsigned char)(t1018) != (unsigned char)0) {
        t1021 = (int)(t1009);
        t1022 = (int)((C_00600ab0*)(t1021))->FUN_00600ab0();
        if ((unsigned char)(t1022) != (unsigned char)0) {
            if (t1009 != (int)0) {
                t1027 = (int)(t1009);
                ((il2c_vc1*)(t1027))->s1();
            }
            t1031 = true;
            return (bool)(t1031);
        }
        t1033 = (int)(t1009);
        ((C_00601e60*)(t1033))->FUN_00601e60();
    }
    if (t1009 != (int)0) {
        t1039 = (int)(t1009);
        ((il2c_vc2*)(t1039))->s1();
    }
    t1043 = false;
    return (bool)(t1043);
}
