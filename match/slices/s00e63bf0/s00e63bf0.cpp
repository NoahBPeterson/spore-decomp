// 0x00e63bf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e63ac0/s00e63ac0.cpp, src/game/SPGonzago/SPCellGame.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_01485724[];
extern "C" unsigned char g_01485734[];
extern "C" unsigned char g_016b3c04[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
extern "C" void __cdecl FUN_00628450(...);
extern "C" int __cdecl FUN_00932e80(...);
extern "C" void __cdecl FUN_00e5bd30(...);
extern "C" int __cdecl FUN_00e63480(...);

extern "C" void __cdecl FUN_00e63bf0(int a4, int a8, int a12, int a16, int a20)
{
    int pa12;
    int t38;
    int t37;
    int t35;
    int t40;
    int t36;
    int t32;
    float t1024;
    unsigned short t1026;
    float t1027;
    float t1028;
    float t1029;
    int t1030;
    int t1031;
    int t1041;
    int t1042;
    int t1043;
    int t1049;
    pa12 = a12;
    if ((unsigned char)(a20) != (unsigned char)0) {
        int v_l36[9];
        int v_l56[5];
        if ((int)*(int*)((char*)((int)(pa12))) == (int)0) {
            t38 = (int)((int)(-2128831035));
            t37 = (int)((int)1);
            if (((int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 16668))) == (int)*(int*)((char*)((int)(a4)))) {
                t35 = (int)FUN_00932e80((unsigned int)((int)g_01485734), (unsigned int)(t38), (unsigned int)(t37));
                t40 = (int)((int)0);
                FUN_00628450((unsigned int)((int)(a8)), (unsigned int)(t35), (unsigned int)(t40), (unsigned int)((int)(pa12)));
            } else {
                t36 = (int)FUN_00932e80((unsigned int)((int)g_01485724), (unsigned int)(t38), (unsigned int)(t37));
                t32 = (int)((int)0);
                FUN_00628450((unsigned int)((int)(a8)), (unsigned int)(t36), (unsigned int)(t32), (unsigned int)((int)(pa12)));
            }
            ((il2c_vc0*)(((int)(*(int*)((char*)((int)(pa12)))))))->s2((int)((int)0));
        }
        t1024 = (float)(*(float*)((char*)((int)(a16)) + 4));
        t1026 = (unsigned short)(*(unsigned short*)((char*)((int)(a16)) + 2));
        (*(float*)&v_l56[1]) = (float)(t1024);
        t1027 = (float)(*(float*)((char*)((int)(a16)) + 8));
        (*(float*)&v_l56[2]) = (float)(t1027);
        t1028 = (float)(*(float*)((char*)((int)(a16)) + 12));
        (*(float*)&v_l56[3]) = (float)(t1028);
        t1029 = (float)(*(float*)((char*)((int)(a16)) + 16));
        t1030 = (int)((int)(a16) + (int)20);
        *(unsigned short*)&v_l56[0] = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)((int)(a16))))));
        t1031 = (int)((int)&v_l36);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)(t1026);
        (*(float*)&v_l56[4]) = (float)(t1029);
        ((C_0041cb40*)(t1031))->FUN_0041cb40((unsigned int)(t1030));
        if (((int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 16668))) != (int)*(int*)((char*)((int)(a4)))) {
            FUN_00e5bd30((unsigned int)(((int)((int)&v_l56))));
        }
        t1041 = (int)(*(int*)((char*)((int)(pa12))));
        t1042 = (int)((int)&v_l56);
        t1043 = (int)((int)(a4) + (int)192);
        FUN_00e63480((unsigned int)(t1041), (unsigned int)(t1043), (unsigned int)(t1042));
        return;
    }
    if ((int)(*(int*)((char*)((int)(pa12)))) != (int)0) {
        t1049 = (int)(*(int*)((char*)((int)(pa12))));
        ((il2c_vc1*)(t1049))->s3((int)((int)0));
        ((il2c_vc2*)(((int)(*(int*)((char*)((int)(pa12)))))))->s1();
        *(int*)((char*)((int)(pa12))) = (int)((int)0);
    }
    return;
}
