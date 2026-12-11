// 0x00438cc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00438440/s00438440.cpp, src/game/SPBake/SPEditorBlock.cpp.
#pragma optimize("y", off)
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

template<class T> __forceinline T il2c_k(T v) { return v; }


struct D_00438cc0 { void FUN_00438cc0(int a4); };
void D_00438cc0::FUN_00438cc0(int a4)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l40;
    v_l8 = (int)(int)*(int*)((char*)(int)this + 992);
    if (v_l8 != a4) {
        v_l12_40 = (int)(int)*(int*)((char*)(int)this + 992);
        if (v_l12_40 != 0) {
            v_l16_i = (int)(int)*(int*)((char*)(int)this + 992);
            v_l24 = v_l16_i + 992;
            if ((int)*(int*)(char*)v_l24 != 0) {
                v_l20_q = (int)(int)*(int*)(char*)v_l24;
                if (il2c_k(0) != 0) {
                    (((il2c_gm0*)(0))->*(*(il2c_gp0*)&(*(int*)((char*)(*(int*)0) + 4))))();
                }
                *(int*)(char*)v_l24 = 0;
                if (v_l20_q != 0) {
                    ((il2c_vc1*)v_l20_q)->s2();
                }
            }
        }
        v_l32 = (int)this + 992;
        if (a4 != (int)*(int*)(char*)v_l32) {
            v_l28 = (int)(int)*(int*)(char*)v_l32;
            if (a4 != 0) {
                ((il2c_vc2*)a4)->s1();
            }
            *(int*)(char*)v_l32 = a4;
            if (v_l28 != 0) {
                ((il2c_vc3*)v_l28)->s2();
            }
        }
        if (a4 != 0) {
            v_l40 = a4 + 992;
            if ((int)this != (int)*(int*)(char*)v_l40) {
                v_l36_i = (int)(int)*(int*)(char*)v_l40;
                if ((int)this != 0) {
                    ((il2c_vc4*)(int)this)->s1();
                }
                *(int*)(char*)v_l40 = (int)this;
                if (v_l36_i != 0) {
                    ((il2c_vc5*)v_l36_i)->s2();
                }
            }
        }
    }
    return;
}
