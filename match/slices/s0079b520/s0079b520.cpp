// 0x0079b520: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0079b020/s0079b020.cpp, src/game/SPEngine/_at_00790000.cpp.
struct il2c_fr0 {
    int v_l16[3];
    float v_l4;
};
struct C_0079ace0 { void FUN_0079ace0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0079b520(char* self, int edx_unused, int a4, int a8, int a12, float a16)
{
    int t1006;
    int t1001;
    float t1003;
    int t1010;
    int t1012;
    int t1015;
    il2c_fr0 fr0;
    t1006 = (int)((int)(self) + (int)4);
    t1001 = (int)(*(int*)((char*)(t1006) + 4));
    t1003 = (float)((float)(a16));
    (*(int*)&fr0.v_l16[0]) = (int)((int)(a4));
    (*(int*)&fr0.v_l16[1]) = (int)((int)(a8));
    (*(int*)&fr0.v_l16[2]) = (int)((int)(a12));
    fr0.v_l4 = (float)(t1003);
    if ((unsigned int)(t1001) < (unsigned int)*(int*)((char*)(t1006) + 8)) {
        t1010 = (int)(t1001 + (int)16);
        *(int*)((char*)(t1006) + 4) = (int)(t1010);
        if (t1001 == (int)0) {
            return;
        }
        t1012 = (int)((*(int*)&fr0.v_l4));
        *(int*)((char*)(t1001)) = (int)((int)(a4));
        int* hs_p2 = (int*)((char*)(t1001) + 4);
        *hs_p2 = (int)((int)(a8));
        int* hs_p1 = (int*)((char*)(t1001) + 8);
        *hs_p1 = (int)((int)(a12));
        *(int*)((char*)(t1001) + 12) = (int)(t1012);
        return;
    }
    t1015 = (int)((int)&fr0.v_l16);
    ((C_0079ace0*)(t1006))->FUN_0079ace0((unsigned int)(t1001), (unsigned int)(t1015));
    return;
}
