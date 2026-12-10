// 0x00c3db50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c3daa0/s00c3daa0.cpp, src/game/SPGonzago/SPGameDataUFO.cpp.
struct C_00c3c810 { int FUN_00c3c810(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c3db50(char* self, int edx_unused, int a4, int a8)
{
    int v_l16[4];
    float t1002;
    float t1003;
    int t1004;
    int t1006;
    float t1007;
    (*(int*)&v_l16[0]) = (int)((int)(a4));
    t1002 = (float)(*(float*)((char*)((int)(a8))));
    (*(float*)&v_l16[1]) = (float)(t1002);
    t1003 = (float)(*(float*)((char*)((int)(a8)) + 4));
    t1004 = (int)((int)&v_l16);
    t1006 = (int)((int)(self) + (int)1904);
    (*(float*)&v_l16[2]) = (float)(t1003);
    t1007 = (float)(*(float*)((char*)((int)(a8)) + 8));
    (*(float*)&v_l16[3]) = (float)(t1007);
    ((C_00c3c810*)(t1006))->FUN_00c3c810((unsigned int)(t1006), (unsigned int)(t1004));
    return;
}

