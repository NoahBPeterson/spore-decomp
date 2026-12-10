// 0x00917e10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009177b0/s009177b0.cpp.
struct C_00917d70 { int FUN_00917d70(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00917e10(int a4, int a8, int a12, int a16, int a20)
{
    int v_l68[17];
    float t1004;
    float t1005;
    float t1006;
    float t1007;
    int t1009;
    (*(int*)&v_l68[0]) = (int)((int)(a16));
    t1004 = (float)(*(float*)((char*)((int)(a4))));
    (*(float*)&v_l68[3]) = (float)(t1004);
    t1005 = (float)(*(float*)((char*)((int)(a4)) + 4));
    (*(float*)&v_l68[4]) = (float)(t1005);
    t1006 = (float)(*(float*)((char*)((int)(a4)) + 8));
    (*(float*)&v_l68[5]) = (float)(t1006);
    t1007 = (float)(*(float*)((char*)((int)(a4)) + 12));
    (*(int*)&v_l68[2]) = (int)((int)(a20));
    t1009 = (int)((int)&v_l68);
    (*(int*)&v_l68[1]) = (int)((int)0);
    (*(float*)&v_l68[6]) = (float)(t1007);
    ((C_00917d70*)(t1009))->FUN_00917d70((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    return;
}

