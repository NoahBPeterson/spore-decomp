// 0x00904510: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009042e0/s009042e0.cpp.
extern "C" void __cdecl FUN_00904400(...);

static int FUN_00904510(int t1000)
{
    int t1004;
    int t1;
    int t1007;
    int t2;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t5;
    int t1017;
    int t6;
    int t1018;
    int t1019;
    int v_l8;
    int t1020;
    int v_l4;
    int t1021;
    int t1026;
    t1004 = (int)(*(int*)((char*)(t1000) + 356));
    t1 = (int)(((int)(*(int*)((char*)(t1004) + 176))) << (int)2);
    t1007 = (int)(((int)(*(int*)((char*)(t1004) + 176))) + t1);
    t2 = (int)(t1007 * (int)2);
    t1008 = (int)(((int)(*(int*)((char*)(t1004) + 168))) + t2);
    t1009 = (int)(t1008 + t1008);
    t1010 = (int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1000) + 12)))))((int)(t1009));
    t1013 = (int)(t1010);
    if (t1013 == (int)0) {
        return (int)(t1010);
    }
    t5 = (int)(((int)(*(int*)((char*)(t1004) + 176))) << (int)2);
    t1017 = (int)(((int)(*(int*)((char*)(t1004) + 176))) + t5);
    t6 = (int)(t1017 * (int)4);
    t1018 = (int)(t1013 + t6);
    t1019 = (int)((int)&v_l8);
    v_l8 = (int)(t1018);
    t1020 = (int)((int)&v_l4);
    t1021 = (int)(t1013 + (int)20);
    v_l4 = (int)(t1021);
    FUN_00904400((unsigned int)(t1000), (unsigned int)((int)0), (unsigned int)(t1013), (unsigned int)(t1020), (unsigned int)(t1019));
    t1026 = (int)(t1013);
    return (int)(t1026);
}

extern "C" int __cdecl il2c_caller_00904510(int t1000)
{
    return FUN_00904510(t1000);
}
