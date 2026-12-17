// 0x00759ba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00759540/s00759540.cpp.
struct C_00759420 { int FUN_00759420(); };
struct C_007598f0 { int FUN_007598f0(unsigned int, unsigned int); };
struct C_00759950 { void FUN_00759950(unsigned int, unsigned int, unsigned int); };
struct G0_00759ba0 {
    int v_l92[20];
    __forceinline G0_00759ba0() {
        (*(int*)&v_l92[0]) = (int)((int)(0));
        (*(int*)&v_l92[1]) = (int)((int)(0));
        (*(int*)&v_l92[2]) = (int)((int)(0));
        (*(int*)&v_l92[5]) = (int)((int)(0));
        (*(int*)&v_l92[6]) = (int)((int)(0));
        (*(int*)&v_l92[7]) = (int)((int)(0));
        (*(int*)&v_l92[10]) = (int)((int)(0));
        (*(int*)&v_l92[11]) = (int)((int)(0));
        (*(int*)&v_l92[12]) = (int)((int)(0));
        (*(int*)&v_l92[15]) = (int)((int)(0));
        (*(int*)&v_l92[16]) = (int)((int)(0));
        (*(int*)&v_l92[17]) = (int)((int)(0));
    }
    __forceinline ~G0_00759ba0() {
        ((C_00759420*)((int)((int)&v_l92)))->FUN_00759420();
    }
};

void __fastcall FUN_00759ba0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1007;
    int t1026;
    t1003 = (int)(*(int*)((char*)((int)(self))));
    t1007 = (int)(*(int*)((char*)((int)(self)) + 4));
    if ((unsigned int)((int)(a4)) > (unsigned int)(((int)(((int)(((int)(*(int*)((char*)((int)(self)) + 4))) - ((int)(*(int*)((char*)((int)(self))))))) / (int)80)))) {
        G0_00759ba0 o0;
        t1026 = (int)(((int)(((int)(*(int*)((char*)((int)(self)) + 4))) - ((int)(*(int*)((char*)((int)(self))))))) / (int)80);
        t1026 = (int)((int)(a4) - t1026);
        ((C_00759950*)((int)(self)))->FUN_00759950((unsigned int)(((int)(*(int*)((char*)((int)(self)) + 4)))), (unsigned int)(t1026), (unsigned int)((int)((int)&o0.v_l92)));
        return;
    }
    t1003 = (int)(((int)(a4) * 80) + t1003);
    ((C_007598f0*)((int)(self)))->FUN_007598f0((unsigned int)(t1003), (unsigned int)(t1007));
    return;
}
