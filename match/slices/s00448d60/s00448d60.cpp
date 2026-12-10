// 0x00448d60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00448380/s00448380.cpp, src/game/SPBake/_at_00440000.cpp.
#pragma optimize("y", off)
struct il2c_vc0 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
};
struct il2c_w0 { il2c_vc0* p; __forceinline void c() { p->s1(); } };
struct il2c_vc1 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_w1 { il2c_vc1* p; __forceinline int c() { return p->s2(); } };

struct C_00448dd0 { int FUN_00448dd0(); };
struct C_004adc40 { int FUN_004adc40(); };


struct D_00448d60 { void FUN_00448d60(); };
void D_00448d60::FUN_00448d60()
{
    int v_l8;
    v_l8 = (int)(int)*(int*)((char*)(int)this + 992);
    if (v_l8 != 0) {
        ((il2c_w0*)&v_l8)->c();
    }
    ((C_00448dd0*)(int)this)->FUN_00448dd0();
    if ((int)*(int*)((char*)(int)this + 40) != 0) {
        if ((int)(unsigned char)(int)((C_004adc40*)(int)*(int*)((char*)(int)this + 40))->FUN_004adc40() != 0) {
            if (v_l8 != 0) {
                ((C_00448dd0*)v_l8)->FUN_00448dd0();
            }
        }
    }
    if (v_l8 != 0) {
        ((il2c_w1*)&v_l8)->c();
    }
    return;
}
