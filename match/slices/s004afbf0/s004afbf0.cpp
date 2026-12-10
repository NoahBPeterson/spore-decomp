// 0x004afbf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004af210/s004af210.cpp.
#pragma optimize("y", off)
struct il2c_vc0 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_w0 { il2c_vc0* p; __forceinline int c() { return p->s2(); } };

struct C_00454280 { int FUN_00454280(unsigned int, unsigned int); };
struct C_004b0590 { int FUN_004b0590(unsigned int, unsigned int, unsigned int); };


struct D_004afbf0 { void FUN_004afbf0(int a4); };
void D_004afbf0::FUN_004afbf0(int a4)
{
    int v_l8;
    int dead_0_38[7];
    int v_l16;
    int v_l12;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2)) {
        v_l8 = 0;
        v_l16 = (int)(int)(a4 - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2));
        v_l12 = (int)(int)*(int*)((char*)(int)this + 4);
        ((C_004b0590*)(int)this)->FUN_004b0590((unsigned int)v_l12, (unsigned int)v_l16, (unsigned int)(int)&v_l8);
        if (v_l8 != 0) {
            ((il2c_w0*)&v_l8)->c();
        }
    } else {
        ((C_00454280*)(int)this)->FUN_00454280((unsigned int)(int)((int)*(int*)(char*)(int)this + (a4 << 2)), (unsigned int)(int)*(int*)((char*)(int)this + 4));
    }
    return;
}
