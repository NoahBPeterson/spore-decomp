// 0x0047d570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0047c400/s0047c400.cpp, match/slices/s0047d570/s0047d570.cpp, src/game/SPGonzago/InteractionAgent.cpp.
#pragma optimize("y", off)
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
struct C_0047d390 { void FUN_0047d390(unsigned int, unsigned int); };
struct C_00530670 { int FUN_00530670(); };
template<class T> __forceinline T il2c_k(T v) { return v; }


struct D_0047d570 { void FUN_0047d570(int a4); };
void D_0047d570::FUN_0047d570(int a4)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int dead_0_15;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int dead_1[3];
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    if (il2c_k(1) != 0) {
        v_l24 = (int)(int)*(int*)(char*)(int)this;
        *(int*)(char*)(int)this = (int)(int)*(int*)(char*)a4;
        *(int*)(char*)a4 = v_l24;
        v_l36_i = a4 + 4;
        v_l32 = (int)this + 4;
        v_l28 = (int)(int)*(int*)(char*)v_l32;
        *(int*)(char*)v_l32 = (int)(int)*(int*)(char*)v_l36_i;
        *(int*)(char*)v_l36_i = v_l28;
        v_l48_y = a4 + 8;
        v_l44_e = (int)this + 8;
        v_l40 = (int)(int)*(int*)(char*)v_l44_e;
        *(int*)(char*)v_l44_e = (int)(int)*(int*)(char*)v_l48_y;
        *(int*)(char*)v_l48_y = v_l40;
    } else {
        v_l20_q = 0;
        v_l16_i = 0;
        v_l12_40 = 0;
        ((C_0047d390*)(int)&v_l20_q)->FUN_0047d390((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)(int)*(int*)((char*)(int)this + 4));
        if (a4 != (int)this) {
            ((C_00454cb0*)(int)this)->FUN_00454cb0((unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
        }
        if ((int)&v_l20_q != a4) {
            ((C_00454cb0*)a4)->FUN_00454cb0((unsigned int)v_l20_q, (unsigned int)v_l16_i);
        }
        ((C_00530670*)(int)&v_l20_q)->FUN_00530670();
    }
    return;
}
