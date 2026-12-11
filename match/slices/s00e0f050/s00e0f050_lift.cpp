// 0x00e0f050: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPUIMinimapWin.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};


extern "C" int __cdecl FUN_00e0f050(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1014;
    int t1015;
    int t1018;
    int t1024;
    int t1028;
    int t1029;
    int t1032;
    int t1038;
    if (a8 != (int)(a4)) {
        t1006 = (int)(a8 + (int)12);
        t1007 = (int)(a12 + (int)12);
        do {
            a8 = (int)(a8 - (int)20);
            a12 = (int)(a12 - (int)20);
            t1006 = (int)(t1006 - (int)20);
            *(int*)((char*)(a12)) = (int)(((int)(*(int*)((char*)(a8)))));
            t1007 = (int)(t1007 - (int)20);
            *(int*)((char*)(t1007) - 8) = (int)(((int)(*(int*)((char*)(t1006) - 8))));
            char* op1 = (char*)(t1007) - 4;
            *(unsigned char*)(op1) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1006) - 4))));
            t1014 = (int)(*(int*)((char*)(t1006)));
            t1015 = (int)(*(int*)((char*)(t1007)));
            if (t1014 != t1015) {
                if (t1014 != (int)0) {
                    t1018 = (int)(t1014);
                    ((il2c_vc0*)(t1018))->s0();
                }
                *(int*)((char*)(t1007)) = (int)(t1014);
                if (t1015 != (int)0) {
                    t1024 = (int)(t1015);
                    ((il2c_vc1*)(t1024))->s1();
                }
            }
            t1028 = (int)(*(int*)((char*)(t1006) + 4));
            t1029 = (int)(*(int*)((char*)(t1007) + 4));
            if (t1028 != t1029) {
                if (t1028 != (int)0) {
                    t1032 = (int)(t1028);
                    ((il2c_vc2*)(t1032))->s0();
                }
                *(int*)((char*)(t1007) + 4) = (int)(t1028);
                if (t1029 != (int)0) {
                    t1038 = (int)(t1029);
                    ((il2c_vc3*)(t1038))->s1();
                }
            }
        } while (a8 != (int)(a4));
    }
    return (int)(a12);
}
