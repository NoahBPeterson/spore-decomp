// 0x007c95d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c8940/s007c8940.cpp, src/game/SPEngine/SPAppConfigManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};

extern "C" unsigned char g_015fd91c[];
struct C_007c8940 { void FUN_007c8940(unsigned int); };
struct C_0093db80 { void FUN_0093db80(unsigned int); };
struct G0_007c95d0 {
    int v_l32[5];
    __forceinline G0_007c95d0(int t1008) {
        (*(int*)&v_l32[0]) = (int)(t1008);
        (*(unsigned short*)((char*)&v_l32[0] + 18)) = (unsigned short)((unsigned short)((int)(10)));
        (*(unsigned short*)&v_l32[4]) = (unsigned short)((unsigned short)((int)(0)));
    }
    __forceinline ~G0_007c95d0() {
        if (((unsigned char)((unsigned char)((*(unsigned short*)&v_l32[4])) & (unsigned char)4)) != (unsigned char)0) {
            ((C_0093db80*)((int)((int)&v_l32)))->FUN_0093db80((unsigned int)((int)0));
        }
    }
};

void __fastcall FUN_007c95d0(char* self, int edx_unused)
{
    int t1005;
    int t1007;
    t1005 = *(int*)((char*)(int)self + 100);
    t1007 = *(int*)g_015fd91c;
    if (t1005 != *(int*)((char*)(int)self + 104)) {
        do {
            *(int*)((char*)t1005 + 8) = *(int*)((char*)t1005 + 4);
            if (t1007 != 0) {
                int* hs_p1 = (int*)((char*)(t1005) + 4);
                G0_007c95d0 o0(((int)(*hs_p1)));
                ((il2c_vc0*)t1007)->s5(*(int*)(char*)t1005, (int)&o0.v_l32);
            }
            ((C_007c8940*)(int)self)->FUN_007c8940((unsigned int)t1005);
            t1005 = t1005 + 172;
        } while (t1005 != *(int*)((char*)(int)self + 104));
    }
    return;
}
