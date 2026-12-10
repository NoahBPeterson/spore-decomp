// 0x00e62380: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e61e20/s00e61e20.cpp.
extern "C" unsigned char g_016b3c04[];
struct C_0040ccb0 { void FUN_0040ccb0(unsigned int); };
struct C_0040efa0 { void FUN_0040efa0(); };
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
struct C_00b721d0 { int FUN_00b721d0(unsigned int); };
extern "C" int __cdecl FUN_00e5f450(...);

extern "C" void __cdecl FUN_00e62380(int a4, int a8, int a12, int a16)
{
    int v_l56[5];
    int t1000;
    int t1004;
    int t1005;
    float t1009;
    unsigned short t1010;
    unsigned short t1011;
    float t1012;
    float t1013;
    float t1014;
    int t1016;
    int t1017;
    int v_l36[9];
    int t1021;
    int t1027;
    t1000 = (int)((int)(*(int*)g_016b3c04));
    t1004 = (int)(t1000 + (int)140);
    t1005 = (int)((C_00b721d0*)(t1004))->FUN_00b721d0((unsigned int)((int)(*(int*)((char*)((int)(a4)) + 360))));
    if (t1005 == (int)0) {
        t1009 = (float)(*(float*)((char*)((int)(a16)) + 4));
        t1010 = (unsigned short)(*(unsigned short*)((char*)((int)(a16))));
        t1011 = (unsigned short)(*(unsigned short*)((char*)((int)(a16)) + 2));
        (*(float*)&v_l56[1]) = (float)(t1009);
        t1012 = (float)(*(float*)((char*)((int)(a16)) + 8));
        (*(float*)&v_l56[2]) = (float)(t1012);
        t1013 = (float)(*(float*)((char*)((int)(a16)) + 12));
        (*(float*)&v_l56[3]) = (float)(t1013);
        t1014 = (float)(*(float*)((char*)((int)(a16)) + 16));
        t1016 = (int)((int)(a16) + (int)20);
        *(unsigned short*)&v_l56[0] = (unsigned short)(t1010);
        t1017 = (int)((int)&v_l36);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)(t1011);
        (*(float*)&v_l56[4]) = (float)(t1014);
        ((C_0041cb40*)(t1017))->FUN_0041cb40((unsigned int)(t1016));
        t1021 = (int)((int)&v_l56);
        ((C_0040efa0*)(t1021))->FUN_0040efa0();
        t1027 = (int)((int)&v_l56);
        ((C_0040ccb0*)(t1027))->FUN_0040ccb0((unsigned int)((int)((int)(a12) + (int)72)));
        t1005 = (int)FUN_00e5f450((unsigned int)((int)(*(int*)((char*)((int)(a4))))), (unsigned int)((int)(a8)), (unsigned int)((int)(*(int*)((char*)((int)(a12))))), (unsigned int)((int)((int)&v_l56)), (unsigned int)((int)0));
        *(int*)((char*)((int)(a4)) + 360) = (int)(t1005);
    }
    return;
}

