// 0x00722ba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00722410/s00722410.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00473a60 { void FUN_00473a60(unsigned int); };
struct C_00473b00 { void FUN_00473b00(unsigned int); };
void __cdecl FUN_00f47380(...);
void il2c_release();
__forceinline void il2c_gone(int x) { if (x) il2c_release(); }
struct G0_00722ba0 {
    int v_l32[5];
    __forceinline G0_00722ba0(char* self) {
        ((C_00473a60*)((int)((int)&v_l32)))->FUN_00473a60((unsigned int)((int)(self)));
    }
    __forceinline ~G0_00722ba0() {
        il2c_gone(0);
    }
};

void __fastcall FUN_00722ba0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1007;
    int t1021;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    t1004 = (int)(*(int*)((char*)((int)(self))));
    if (!(t1004 == (int)0 || (int)*(int*)((char*)(t1004) - 4) != (int)0) || (t1007 = (int)(*(int*)((char*)((int)(a4)))), !(t1007 == (int)0 || (int)*(int*)((char*)(t1007) - 4) != (int)0))) {
        G0_00722ba0 o0(self);
        ((C_00473b00*)((int)(self)))->FUN_00473b00((unsigned int)((int)(a4)));
        ((C_00473b00*)((int)(a4)))->FUN_00473b00((unsigned int)((int)((int)&o0.v_l32)));
        t1021 = (int)((*(int*)&o0.v_l32[0]));
        if (t1021 == (int)0) {
            return;
        }
        if ((int)*(int*)((char*)(t1021) - 4) == (int)0) {
            return;
        }
        FUN_00f47380((unsigned int)(t1021));
        return;
    }
    *(int*)((char*)((int)(self))) = (int)(t1007);
    *(int*)((char*)((int)(a4))) = (int)(t1004);
    _ReadWriteBarrier();
    t1028 = (int)(*(int*)((char*)((int)(self)) + 4));
    _ReadWriteBarrier();
    t1029 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)((int)(self)) + 4) = (int)(t1029);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1028);
    _ReadWriteBarrier();
    t1030 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1031 = (int)(*(int*)((char*)((int)(self)) + 8));
    *(int*)((char*)((int)(self)) + 8) = (int)(t1030);
    *(int*)((char*)((int)(a4)) + 8) = (int)(t1031);
    return;
}
