// 0x00438b10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00438440/s00438440.cpp, src/game/SPBake/SPEditorBlock.cpp.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_gm2 { void m(); };
typedef void (il2c_gm2::*il2c_gp2)();
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};

struct C_00435a10 { void FUN_00435a10(unsigned int, unsigned int); };
struct C_00454330 { void FUN_00454330(unsigned int); };
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }


struct D_00438b10 { void FUN_00438b10(int a4); };
void D_00438b10::FUN_00438b10(int a4)
{
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l60_n;
    unsigned char v_l53;
    int v_l52_f;
    int dead_0[5];
    int v_l68_6;
    int v_l64;
    int v_l72;
    v_l12_40 = (int)(int)*(int*)((char*)(int)this + 836);
    v_l16_i = (int)(int)*(int*)((char*)(int)this + 832);
    v_l24 = v_l16_i;
    while (v_l24 != v_l12_40 && (v_l20_q = (int)(int)*(int*)(char*)v_l24, v_l20_q != a4)) {
        v_l24 = v_l24 + 4;
    }
    v_l8 = v_l24;
    v_l28_g = (int)(int)*(int*)((char*)(int)this + 836);
    if (v_l8 != v_l28_g) {
        ((C_00454330*)((int)this + 832))->FUN_00454330((unsigned int)v_l8);
        if (il2c_k((unsigned int)11) < (unsigned int)60) {
            v_l52_f = (int)(int)*(int*)((char*)a4 + (int)(il2c_k((unsigned int)11) >> 5) * 4 + 3528);
            v_l53 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)11) % (unsigned int)32)) & v_l52_f));
        } else {
            v_l53 = (unsigned char)0;
        }
        if ((int)v_l53 != 0) {
            ((C_00435a10*)(int)this)->FUN_00435a10((unsigned int)9, (unsigned int)1);
            ((C_00435a10*)a4)->FUN_00435a10((unsigned int)9, (unsigned int)1);
        }
        v_l64 = a4 + 828;
        if ((int)*(int*)(char*)v_l64 != 0) {
            v_l60_n = (int)(int)*(int*)(char*)v_l64;
            if (il2c_k(0) != 0) {
                (((il2c_gm0*)(0))->*(*(il2c_gp0*)&(*(int*)((char*)(*(int*)0) + 4))))();
            }
            *(int*)(char*)v_l64 = 0;
            if (v_l60_n != 0) {
                ((il2c_vc1*)v_l60_n)->s2();
            }
        }
        if ((int)*(int*)((char*)a4 + 888) != 0) {
            *(int*)(char*)(int)*(int*)((char*)a4 + 888) = 0;
            v_l72 = (int)(int)((int)*(int*)((char*)a4 + 888) + 4);
            if ((int)*(int*)(char*)v_l72 != 0) {
                v_l68_6 = (int)(int)*(int*)(char*)v_l72;
                if (il2c_k(0) != 0) {
                    (((il2c_gm2*)(0))->*(*(il2c_gp2*)&(*(int*)((char*)(*(int*)0)))))();
                }
                *(int*)(char*)v_l72 = 0;
                if (v_l68_6 != 0) {
                    ((il2c_vc3*)v_l68_6)->s1();
                }
            }
            *(int*)((char*)(int)*(int*)((char*)a4 + 888) + 68) = -1;
        }
    }
    return;
}
