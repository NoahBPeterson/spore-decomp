// 0x004904a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0048fde0/s0048fde0.cpp, src/game/SPBake/SPEditorManipulationUtilities.cpp.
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

struct C_00438440 { int FUN_00438440(unsigned int, unsigned int); };
struct C_004541f0 { int FUN_004541f0(unsigned int); };
extern "C" int __cdecl FUN_00490420(...);
struct C_004accb0 { int FUN_004accb0(unsigned int); };
struct C_004accf0 { int FUN_004accf0(); };

extern "C" void __cdecl FUN_004904a0(int a4, int a8, int a12, int a16)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int dead_0_d[2];
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    v_l28 = (int)(int)*(int*)((char*)a4 + 40);
    if (v_l28 != 0) {
        v_l8 = (int)(int)*(int*)((char*)a4 + 40);
        v_l12_40 = 0;
        v_l16_i = ((C_004accf0*)v_l8)->FUN_004accf0();
        for (; v_l12_40 < v_l16_i; v_l12_40 = v_l12_40 + 1) {
            v_l20_q = (int)((C_004accb0*)v_l8)->FUN_004accb0((unsigned int)v_l12_40);
            if (v_l20_q != a4) {
                v_l32 = (int)(int)*(int*)((char*)a8 + 4);
                v_l36_i = (int)(int)*(int*)(char*)a8;
                v_l44_e = v_l36_i;
                while (v_l44_e != v_l32 && (v_l40 = (int)(int)*(int*)(char*)v_l44_e, v_l40 != v_l20_q)) {
                    v_l44_e = v_l44_e + 4;
                }
                v_l48_y = (int)(int)*(int*)((char*)a8 + 4);
                if (v_l44_e == v_l48_y) {
                    if ((int)(unsigned char)((C_00438440*)a4)->FUN_00438440((unsigned int)v_l20_q, (unsigned int)a16) != 0) {
                        if ((int)(unsigned char)(int)FUN_00490420((unsigned int)a4, (unsigned int)v_l20_q, (unsigned int)a16) != 0) {
                            v_l52 = v_l20_q;
                            v_l24 = v_l52;
                            if (v_l24 != 0) {
                                ((il2c_w0*)&v_l24)->c();
                            }
                            ((C_004541f0*)a12)->FUN_004541f0((unsigned int)(int)&v_l24);
                            if (v_l24 != 0) {
                                ((il2c_w1*)&v_l24)->c();
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}
