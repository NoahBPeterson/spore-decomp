// 0x00690da0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006907e0/s006907e0.cpp, src/game/SPEngine/SPJobManager.cpp.
void __cdecl FUN_0068f570(...);
extern "C" unsigned char g_01403750[];
extern "C" unsigned char g_01403840[];
extern "C" unsigned char g_01403848[];
extern "C" unsigned char g_01403858[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
void __cdecl FUN_00472fe0(...);
void __cdecl FUN_005f9450(...);
struct C_0068f600 { int FUN_0068f600(); };
int __cdecl FUN_00921cc0(...);
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
int __cdecl FUN_00922920(...);
struct C_00922a80 { int FUN_00922a80(); };
struct C_00922b30 { void FUN_00922b30(unsigned int); };
struct C_00922f30 { void FUN_00922f30(unsigned int, unsigned int, unsigned int, unsigned int); };
void __cdecl FUN_00f47380(...) throw();
int __cdecl FUN_00f473a0(...);
struct G2_00690da0 {
    int v_l28[4];
    __forceinline G2_00690da0() {
        (*(int*)&v_l28[0]) = (int)((int)g_01667bac);
        (*(int*)&v_l28[1]) = (int)((int)g_01667bac);
        (*(int*)&v_l28[2]) = (int)((int)g_01667bad);
    }
    __forceinline ~G2_00690da0() {
        int t1060;
        t1060 = (int)((*(int*)&v_l28[0]));
        if (((int)(((int)((*(int*)&v_l28[2]))) - t1060)) > (int)1) {
            if (t1060 != (int)0) {
                FUN_00f47380((unsigned int)(t1060));
            }
        }
    }
};
struct G1_00690da0 {
    int v_l32;
    __forceinline G1_00690da0(int t1021) {
        v_l32 = (int)(t1021);
        ((C_009221b0*)(t1021))->FUN_009221b0((unsigned int)((int)g_01403750));
    }
    __forceinline ~G1_00690da0() {
        ((C_00922270*)(((int)(v_l32))))->FUN_00922270();
    }
};
struct N0_00690da0 {
    char pad[60];
    N0_00690da0();
    __forceinline static void* operator new(unsigned int n, unsigned int x0, unsigned int x1, unsigned int x2, unsigned int x3, unsigned int x4) { return (void*)FUN_00f473a0(n, x0, x1, x2, x3, x4); }
    static void operator delete(void*);
    static void operator delete(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
};

int __fastcall FUN_00690da0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1014;
    int t1021;
    int t1026;
    int t1030;
    int t1039;
    t1014 = (int)(new ((unsigned int)((int)g_01403858), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0))) N0_00690da0());
    if (t1014 == (int)(0)) {
        return (int)((int)(0));
    }
    t1021 = (int)((int)(self) + (int)8);
    *(int*)((char*)(t1014) + 40) = (int)((int)(self));
    *(int*)((char*)(t1014) + 44) = (int)((int)(a4));
    *(int*)((char*)(t1014) + 48) = (int)((int)(-2147483648));
    *(int*)((char*)(t1014) + 52) = (int)((int)(0));
    unsigned char* hs_p1 = (unsigned char*)((char*)(t1014) + 56);
    *hs_p1 = (unsigned char)((int)0);
    {
        G1_00690da0 o1(t1021);
        t1021 = (int)(*(int*)((char*)((int)(self)) + 412));
        t1026 = (int)((int)(self) + (int)408);
        *(int*)((char*)(t1014) + 4) = (int)(t1021);
        *(int*)((char*)(t1014)) = (int)(t1026);
        *(int*)((char*)(t1026) + 4) = (int)(t1014);
        t1021 = (int)(*(int*)((char*)(t1014) + 4));
        *(int*)((char*)(t1021)) = (int)(t1014);
        if ((unsigned char)(a8) != (unsigned char)0) {
            t1021 = (int)(t1014 + (int)32);
            t1030 = (int)FUN_00922920();
            ((C_00922f30*)(t1021))->FUN_00922f30((unsigned int)((int)&FUN_0068f570), (unsigned int)(t1014), (unsigned int)((int)0), (unsigned int)(t1030));
            G2_00690da0 o2;
            t1030 = (int)(t1026);
            t1039 = (int)((int)(-1));
            do {
                t1030 = (int)(*(int*)((char*)(t1030)));
                t1039 = (int)(t1039 + (int)1);
            } while (t1030 != t1026);
            t1030 = (int)(t1039 - (int)1);
            FUN_00472fe0((unsigned int)((int)((int)&o2.v_l28)), (unsigned int)((int)g_01403848), (unsigned int)(t1030));
            if ((int)(a4) != (int)(-2147483648)) {
                FUN_005f9450((unsigned int)((int)((int)&o2.v_l28)), (unsigned int)((int)g_01403840), (unsigned int)((int)(a12)));
            }
            t1039 = (int)((*(int*)&o2.v_l28[0]));
            ((C_00922b30*)(t1021))->FUN_00922b30((unsigned int)(t1039));
            t1030 = (int)((C_00922a80*)(t1021))->FUN_00922a80();
            *(int*)((char*)(t1014) + 36) = (int)(t1030);
        } else {
            t1021 = (int)FUN_00921cc0();
            *(int*)((char*)(t1014) + 36) = (int)(t1021);
        }
        t1039 = (int)(*(int*)((char*)(t1026)));
        t1030 = (int)((int)0);
        if (t1039 != t1026) {
            do {
                if ((int)*(int*)((char*)(t1039) + 36) != (int)0) {
                    t1030 = (int)(t1030 | (int)*(int*)((char*)(t1039) + 44));
                }
                t1039 = (int)(*(int*)((char*)(t1039)));
            } while (t1039 != t1026);
        }
        *(int*)((char*)((int)(self)) + 404) = (int)(t1030);
    }
    t1026 = (int)(t1014);
    return (int)(t1026);
}

// @ 0x0120cea0 __unwindfunclet$?FUN_00690da0@@YIHPADHHHH@Z$0
// (the unwind funclet the compiler emits for the function at 0x00690da0)
