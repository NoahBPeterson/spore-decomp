// 0x011e50b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e4a20/s011e4a20.cpp.
extern "C" int __cdecl FUN_011e21b0(...);
extern "C" void __cdecl FUN_011e4910(...);
extern "C" void __cdecl FUN_011e4a20(...);
extern "C" void __cdecl FUN_011e4b20(...);

extern "C" int __cdecl FUN_011e50b0(int a4)
{
    int t1004;
    int t1006;
    int t1007;
    int v_l16[4];
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1032;
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    t1006 = (int)((int)0);
    t1007 = (int)((int)&v_l16);
    (*(int*)&v_l16[1]) = (int)(t1006);
    (*(int*)&v_l16[2]) = (int)(t1006);
    (*(int*)&v_l16[3]) = (int)(t1006);
    (*(int*)&v_l16[0]) = (int)(t1004);
    FUN_011e4910((unsigned int)(t1007), (unsigned int)((int)4));
    t1011 = (int)((int)&v_l16);
    t1012 = (int)(t1004 + (int)28);
    (*(int*)&v_l16[1]) = (int)(t1006);
    (*(int*)&v_l16[2]) = (int)(t1006);
    (*(int*)&v_l16[3]) = (int)(t1006);
    (*(int*)&v_l16[0]) = (int)(t1012);
    FUN_011e4a20((unsigned int)(t1011), (unsigned int)((int)5));
    t1016 = (int)(t1004 + (int)60);
    (*(int*)&v_l16[0]) = (int)(t1016);
    t1017 = (int)((int)&v_l16);
    (*(int*)&v_l16[1]) = (int)(t1006);
    (*(int*)&v_l16[2]) = (int)(t1006);
    (*(int*)&v_l16[3]) = (int)(t1006);
    FUN_011e4b20((unsigned int)(t1017), (unsigned int)((int)3));
    t1021 = (int)(t1004 + (int)96);
    t1022 = (int)FUN_011e21b0((unsigned int)((int)65543));
    *(int*)((char*)(t1021)) = (int)(t1022);
    *(int*)((char*)(t1021) + 4) = (int)(t1006);
    *(int*)((char*)(t1021) + 24) = (int)(t1006);
    *(int*)((char*)(t1021) + 16) = (int)(t1006);
    *(int*)((char*)(t1021) + 20) = (int)(t1006);
    *(int*)((char*)(t1021) + 8) = (int)(t1006);
    *(int*)((char*)(t1021) + 12) = (int)(t1006);
    t1025 = (int)(t1004 + (int)124);
    t1026 = (int)FUN_011e21b0((unsigned int)((int)65544));
    *(int*)((char*)(t1025)) = (int)(t1026);
    *(int*)((char*)(t1025) + 4) = (int)(t1006);
    *(int*)((char*)(t1025) + 8) = (int)(t1006);
    t1029 = (int)(t1004 + (int)28);
    *(int*)((char*)(t1004) + 12) = (int)(t1029);
    t1030 = (int)(t1004 + (int)60);
    *(int*)((char*)(t1004) + 20) = (int)(t1021);
    *(int*)((char*)(t1004) + 16) = (int)(t1030);
    *(int*)((char*)(t1004) + 24) = (int)(t1025);
    t1032 = (int)(t1004);
    return (int)(t1032);
}

