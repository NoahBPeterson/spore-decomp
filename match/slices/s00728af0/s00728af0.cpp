// 0x00728af0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00728020/s00728020.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual ~il2c_vc0();
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_015fd918[];
struct C_00424f70 { void FUN_00424f70(unsigned int); };
struct C_006a2660 { int FUN_006a2660(unsigned int); };
void __cdecl FUN_0071ec20(...);
struct C_00721810 { void FUN_00721810(unsigned int, unsigned int); };
struct C_007221c0 { void FUN_007221c0(); };
int __cdecl FUN_00722a80(...);
void __cdecl FUN_00723d60(...);
struct C_00724100 { void FUN_00724100(); };
struct C_007285a0 { void FUN_007285a0(); };
void __cdecl FUN_00735470(...);
void __cdecl FUN_007366e0(...);
void __cdecl FUN_00f47380(...) throw();
void il2c_release();
__forceinline void il2c_gone(int x) { if (x) il2c_release(); }
struct G1_00728af0 {
    int v_l32[5];
    __forceinline G1_00728af0() {
        (*(int*)&v_l32[0]) = (int)((int)(0));
        (*(int*)&v_l32[1]) = (int)((int)(0));
        (*(int*)&v_l32[2]) = (int)((int)(0));
    }
    __forceinline ~G1_00728af0() {
        int t1089;
        t1089 = (int)((*(int*)&v_l32[0]));
        if (t1089 != (int)(0)) {
            if ((int)*(int*)((char*)(t1089) - 4) != (int)(0)) {
                FUN_00f47380((unsigned int)(t1089));
            }
        }
    }
};
struct G0_00728af0 {
    int v_l48[4];
    __forceinline G0_00728af0() {
        (*(int*)&v_l48[0]) = (int)((int)(0));
        (*(int*)&v_l48[1]) = (int)((int)(0));
        (*(unsigned short*)&v_l48[2]) = (unsigned short)((unsigned short)((int)(4)));
        (*(unsigned short*)((char*)&v_l48[0] + 10)) = (unsigned short)((unsigned short)((int)((int)(4))));
        (*(int*)&v_l48[3]) = (int)((int)(0));
    }
    __forceinline ~G0_00728af0() {
        il2c_gone(0);
    }
};

struct il2c_m1_00728af0 {
    __forceinline void f() {
        int t1011;
        int t1012;
        int t1014;
        int t1030;
        t1011 = (int)(*(int*)((char*)this));
        t1012 = (int)(*(int*)((char*)this + 4));
        t1014 = (int)FUN_00722a80((unsigned int)(t1012), (unsigned int)(t1012), (unsigned int)(t1011));
        ((C_00721810*)((int)this))->FUN_00721810((unsigned int)(t1014), (unsigned int)(((int)(*(int*)((char*)((int)this) + 4)))));
        t1030 = (int)(((int)(((int)(t1012 - t1011)) / (int)(-100))) * (int)100);
        *(int*)((char*)((int)this) + 4) += t1030;
    }
};

void __fastcall FUN_00728af0(char* self, int edx_unused, int a4, float a8)
{
    int t1007;
    int t1008;
    int t1039;
    int t1041;
    int t1044;
    int t1048;
    int t1056;
    int t1062;
    int t1066;
    int t1070;
    int t1079;
    int t1080;
    int t33;
    t1007 = (int)((int)(*(int*)g_015fd918));
    t1008 = (int)((C_006a2660*)(t1007))->FUN_006a2660((unsigned int)((int)95775120));
    *(int*)((char*)((int)(self)) + 140) = (int)(t1008);
    ((il2c_m1_00728af0*)((int)((int)(self) + (int)12)))->f();
    *(int*)((char*)((int)(self)) + 48) = (int)((int)(0));
    {
        G0_00728af0 o0;
        C_00424f70* __restrict er1 = (C_00424f70*)((int)(self) + (int)32);
        er1->FUN_00424f70((unsigned int)((int)((int)&o0.v_l48)));
    }
    t1039 = (int)(*(int*)((char*)((int)(self)) + 8));
    if ((int)(a4) != t1039) {
        if ((int)(a4) != (int)(0)) {
            t1041 = (int)((int)(a4) + (int)4);
            _InterlockedExchangeAdd((long volatile*)(t1041), (long)((int)(1)));
        }
        *(int*)((char*)((int)(self)) + 8) = (int)((int)(a4));
        if (t1039 != (int)(0)) {
            t1044 = (int)(t1039 + (int)4);
            t1048 = (int)_InterlockedDecrement((long volatile*)(t1044));
            if (t1048 == (int)0) {
                _InterlockedExchange((long volatile*)(t1044), (long)((int)(1)));
                delete (il2c_vc0*)(t1039);
            }
        }
    }
    t1056 = (int)(*(int*)((char*)((int)(self)) + 8));
    *(float*)((char*)((int)(self)) + 132) = a8;
    if (((int)(*(int*)((char*)(t1056) + 28))) == (int)*(int*)((char*)(t1056) + 32)) {
        return;
    }
    FUN_007366e0((unsigned int)(t1056));
    t1062 = (int)(*(int*)((char*)((int)(self)) + 8));
    FUN_00735470((unsigned int)(t1062), (unsigned int)((int)1));
    t1066 = (int)(*(int*)((char*)((int)(self)) + 8));
    FUN_00723d60((unsigned int)(t1066));
    G1_00728af0 o1;
    t1070 = (int)(*(int*)((char*)((int)(self)) + 8));
    FUN_0071ec20((unsigned int)(t1070), (unsigned int)((int)((int)&o1.v_l32)), (unsigned int)((int)22), (unsigned int)((int)15), (unsigned int)((int)14));
    ((C_00724100*)((int)(self)))->FUN_00724100();
    t1079 = (int)(*(int*)((char*)((int)(self)) + 116));
    t1080 = (int)(t1079 - (int)*(int*)((char*)((int)(self)) + 112));
    t33 = (int)(t1080 & (int)(-4));
    if (t33 == (int)0) {
        return;
    }
    ((C_007221c0*)((int)(self)))->FUN_007221c0();
    ((C_007285a0*)((int)(self)))->FUN_007285a0();
    return;
}
