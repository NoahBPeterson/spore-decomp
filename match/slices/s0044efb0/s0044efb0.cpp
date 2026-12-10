// 0x0044efb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0044e460/s0044e460.cpp, src/game/SPBake/SPEditorBlock.cpp.
#pragma optimize("y", off)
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
    virtual void s1();
    virtual void s2();
};

struct C_00435a10 { void FUN_00435a10(unsigned int, unsigned int); };
struct C_0044efb0 { void FUN_0044efb0(); };
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }


struct D_0044efb0 { void FUN_0044efb0(); };
void D_0044efb0::FUN_0044efb0()
{
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l21_i;
    int v_l20;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    if (il2c_k((unsigned int)58) < (unsigned int)60) {
        v_l20 = (int)(int)*(int*)((char*)(int)this + (int)(il2c_k((unsigned int)58) >> 5) * 4 + 3528);
        v_l21_i = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)58) % (unsigned int)32)) & v_l20));
    } else {
        v_l21_i = (unsigned char)0;
    }
    if ((int)v_l21_i != 0) {
        ((C_00435a10*)(int)this)->FUN_00435a10((unsigned int)57, (unsigned int)1);
        ((C_00435a10*)(int)this)->FUN_00435a10((unsigned int)58, (unsigned int)0);
        v_l8 = (int)(int)*(int*)((char*)(int)this + 992);
        v_l32 = (int)this + 992;
        if ((int)*(int*)(char*)v_l32 != 0) {
            v_l28 = (int)(int)*(int*)(char*)v_l32;
            if (il2c_k(0) != 0) {
                (((il2c_gm0*)(0))->*(*(il2c_gp0*)&(*(int*)((char*)(*(int*)0) + 4))))();
            }
            *(int*)(char*)v_l32 = 0;
            if (v_l28 != 0) {
                ((il2c_vc1*)v_l28)->s2();
            }
        }
        if (v_l8 != 0) {
            v_l40 = v_l8 + 992;
            if ((int)*(int*)(char*)v_l40 != 0) {
                v_l36_i = (int)(int)*(int*)(char*)v_l40;
                if (il2c_k(0) != 0) {
                    (((il2c_gm2*)(0))->*(*(il2c_gp2*)&(*(int*)((char*)(*(int*)0) + 4))))();
                }
                *(int*)(char*)v_l40 = 0;
                if (v_l36_i != 0) {
                    ((il2c_vc3*)v_l36_i)->s2();
                }
            }
        }
    }
    v_l16_i = 0;
    v_l44_e = (int)this + 832;
    v_l12_40 = (int)(int)((int)((int)*(int*)((char*)v_l44_e + 4) - (int)*(int*)(char*)v_l44_e) >> 2);
    for (; v_l16_i < v_l12_40; v_l16_i = v_l16_i + 1) {
        v_l48_y = (int)(int)((int)*(int*)((char*)(int)this + 832) + (v_l16_i << 2));
        v_l52 = (int)(int)*(int*)(char*)v_l48_y;
        ((C_0044efb0*)v_l52)->FUN_0044efb0();
    }
    return;
}
