// 0x006bbbf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006bb1c0/s006bb1c0.cpp.
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00554c30 { void FUN_00554c30(unsigned int, unsigned int); };
void __cdecl FUN_00f47380(...) throw();
struct G0_006bbbf0 {
    int v_l28[4];
    __forceinline G0_006bbbf0() {
        (*(int*)&v_l28[0]) = (int)((int)g_01667bac);
        (*(int*)&v_l28[1]) = (int)((int)g_01667bac);
        (*(int*)&v_l28[2]) = (int)((int)g_01667bae);
    }
    __forceinline ~G0_006bbbf0() {
        int t1011;
        int t1012;
        int t1013;
        int t1014;
        t1011 = (int)((*(int*)&v_l28[2]));
        t1012 = (int)((*(int*)&v_l28[0]));
        t1013 = (int)(t1011 - t1012);
        t1014 = (int)(t1013 & (int)(-2));
        if (t1014 > (int)2) {
            if (t1012 != (int)0) {
                FUN_00f47380((unsigned int)(t1012));
            }
        }
    }
};

void __fastcall FUN_006bbbf0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 4));
    if ((unsigned int)(t1002) < (unsigned int)*(int*)((char*)((int)(self)) + 8)) {
        t1003 = (int)(t1002 + (int)16);
        *(int*)((char*)((int)(self)) + 4) = (int)(t1003);
        if (t1002 == (int)0) {
            return;
        }
        *(int*)((char*)(t1002)) = (int)((int)g_01667bac);
        *(int*)((char*)(t1002) + 4) = (int)((int)g_01667bac);
        *(int*)((char*)(t1002) + 8) = (int)((int)g_01667bae);
        return;
    }
    {
        G0_006bbbf0 o0;
        ((C_00554c30*)((int)(self)))->FUN_00554c30((unsigned int)(t1002), (unsigned int)((int)((int)&o0.v_l28)));
    }
    return;
}

