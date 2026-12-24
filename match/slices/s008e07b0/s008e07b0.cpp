// 0x008e07b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/Manager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01436ab8[];
struct C_008891f0 { void FUN_008891f0(unsigned int, unsigned int); };
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { int FUN_00922270(); };

struct il2c_m1_008e07b0 {
    __forceinline int f(int& v_l4, int t1009) {
        int t1020;
        int t1022;
        t1020 = (int)(*(int*)((char*)this + 4));
        if ((unsigned int)(t1020) < (unsigned int)*(int*)((char*)this + 8)) {
            t1022 = (int)(t1020 + (int)4);
            *(int*)((char*)((int)this) + 4) = (int)(t1022);
            if (t1020 != (int)0) {
                *(int*)((char*)(t1020)) = (int)(t1009);
            }
        } else {
            ((C_008891f0*)((int)this))->FUN_008891f0((unsigned int)(t1020), (unsigned int)(((int)((int)&v_l4))));
            t1009 = (int)(v_l4);
        }
        return t1009;
    }
};

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __fastcall FUN_008e07b0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1009;
    int t1010;
    int v_l4;
    int t1027;
    t1002 = (int)((int)(self));
    t1004 = (int)(t1002 + (int)16);
    ((C_009221b0*)(t1004))->FUN_009221b0((unsigned int)((int)g_01436ab8));
    t1009 = (int)(*(int*)((char*)(t1002)));
    t1010 = (int)(t1002);
    v_l4 = (int)(t1009);
    while (t1009 != (int)0) {
        if (t1009 == (int)*(int*)((char*)((int)(hs_bind(a4))))) {
            *(int*)((char*)(t1010)) = (int)(((int)(*(int*)((char*)(t1009)))));
            t1009 = ((il2c_m1_008e07b0*)((int)(t1002 + (int)64)))->f(v_l4, t1009);
            t1027 = (int)(*(int*)((char*)(t1009) + 4));
            ((il2c_vc0*)((t1027 + (int)(4))))->s1();
            break;
        }
        t1010 = (int)(t1009);
        t1009 = (int)(*(int*)((char*)(t1009)));
        v_l4 = (int)(t1009);
    }
    ((C_00922270*)(t1004))->FUN_00922270();
    return;
}
