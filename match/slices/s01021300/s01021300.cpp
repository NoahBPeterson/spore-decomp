// 0x01021300: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01020e80/s01020e80.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_016dda8c[];
struct C_00b3d2a0 { int FUN_00b3d2a0(); };
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };

extern "C" int __cdecl FUN_01021300(void)
{
    int t1000;
    int t1001;
    int t1002;
    int t1009;
    int t1010;
    int t1013;
    int t1015;
    int t1014;
    int t1016;
    int t1019;
    int t1025;
    int t1032;
    int t1033;
    int t1034;
    t1000 = (int)((int)(*(int*)g_016dda8c));
    t1001 = (int)(*(int*)((char*)(t1000) + 24));
    if (t1001 != (int)(-1)) {
        t1002 = (int)(*(int*)((char*)(t1000) + 28));
        if (t1002 == (int)0 || (int)*(int*)((char*)(t1002) + 132) != t1001) {
            t1010 = (int)((C_00ba9370*)(((int)((C_00b3d2a0*)(t1002))->FUN_00b3d2a0())))->FUN_00ba9370((unsigned int)(t1001));
            t1013 = (int)((int)(*(int*)g_016dda8c));
            t1015 = (int)(t1013 + (int)28);
            t1014 = (int)(*(int*)((char*)(t1015)));
            t1016 = (int)(t1010);
            if (t1016 != t1014) {
                if (t1016 != (int)0) {
                    t1019 = (int)(t1016);
                    ((il2c_vc0*)(t1019))->s0();
                }
                *(int*)((char*)(t1015)) = (int)(t1016);
                if (t1014 != (int)0) {
                    t1025 = (int)(t1014);
                    ((il2c_vc1*)(t1025))->s1();
                }
            }
        }
        t1032 = (int)((int)(*(int*)g_016dda8c));
        t1033 = (int)(*(int*)((char*)(t1032) + 28));
        return (int)(t1033);
    }
    t1034 = (int)((int)0);
    return (int)(t1034);
}

