// 0x008e45d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008e4310/s008e4310.cpp, src/game/UTFSpore_Win32/Element.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12(int, int);
};

struct C_008e25d0 { int FUN_008e25d0(unsigned int, unsigned int); };
struct C_008e2650 { int FUN_008e2650(unsigned int, unsigned int, unsigned int); };
struct C_008e4530 { int FUN_008e4530(unsigned int); };
struct C_010829f0 { void FUN_010829f0(unsigned int); };
struct C_01154f90 { void FUN_01154f90(); };

struct il2c_m1_008e45d0 {
    __forceinline int f(int t1011) {
        int t1050;
        t1050 = (int)(t1011 + (int)4);
        *(int*)((char*)(t1011) + 8) = (int)(((int)(*(int*)((char*)this + 4))));
        *(int*)((char*)(t1050)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)(t1050);
        return t1050;
    }
};

extern "C" int __fastcall FUN_008e45d0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t29;
    int t1006;
    int t1011;
    int t1021;
    int t1022;
    int t1050;
    int il2c_f1;
    int il2c_f2;
    t1006 = (int)((int)(self));
    t1011 = (int)(((int)((C_008e4530*)((int)(self)))->FUN_008e4530((unsigned int)((int)(a4)))));
    t29 = (int)((int)(a8));
    do {
        il2c_f1 = 0;
        il2c_f2 = 0;
        if (t29 == (int)0) {
            if (t1011 == (int)0) {
                il2c_f1 = 1;
            }
            if (il2c_f1 == 0) {
                *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1006) + 16)))) + 44) = (unsigned char)((int)1);
                ((il2c_vc0*)(((int)(t1006))))->s12((int)(((int)(*(int*)((char*)(t1011) + 24)))), (int)(((int)(*(int*)((char*)(t1011) + 28)))));
                t1021 = (int)(*(int*)((char*)(t1011) + 8));
                t1022 = (int)(*(int*)((char*)(t1011) + 4));
                *(int*)((char*)(t1021)) = (int)(t1022);
                *(int*)((char*)(t1022) + 4) = (int)(t1021);
                *(int*)((char*)(t1011) + 4) = (int)(((int)((int)0)));
                *(int*)((char*)(t1011) + 8) = (int)(((int)((int)0)));
                ((C_01154f90*)(((int)(t1011))))->FUN_01154f90();
            }
        } else if (t1011 != (int)0) {
            if (((int)wcscmp((const wchar_t*)(((int)(*(int*)((char*)(t1011) + 28)))), (const wchar_t*)(((int)(t29))))) == (int)0) {
                break;
            }
            if ((unsigned char)(a12) != (unsigned char)0) {
                t29 = (int)(((int)((C_008e25d0*)(((int)(*(int*)((char*)(t1006) + 16)))))->FUN_008e25d0((unsigned int)(t29), (unsigned int)((int)(-1)))));
            }
            if (t29 != (int)0) {
                ((C_010829f0*)(((int)(*(int*)((char*)(t1006) + 16)))))->FUN_010829f0((unsigned int)(((int)(*(int*)((char*)(t1011) + 28)))));
                *(int*)((char*)(t1011) + 28) = (int)(t29);
            }
        } else {
            t1011 = (int)(((int)((C_008e2650*)(((int)(*(int*)((char*)(t1006) + 16)))))->FUN_008e2650((unsigned int)((int)(a4)), (unsigned int)(t29), (unsigned int)(((int)((int)(a12)))))));
            if (t1011 == (int)0) {
                il2c_f2 = 1;
            }
            if (il2c_f2 == 0) {
                t1050 = ((il2c_m1_008e45d0*)((int)(t1006 + (int)32)))->f(t1011);
                *(int*)((char*)(((int)(*(int*)((char*)(t1011) + 8))))) = (int)(t1050);
            }
        }
        if (il2c_f2 == 0) {
            if (il2c_f1 == 0) {
                ((il2c_vc1*)(((int)(t1006))))->s12((int)(((int)(*(int*)((char*)(t1011) + 24)))), (int)(((int)(*(int*)((char*)(t1011) + 28)))));
            }
        }
        *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1006) + 16)))) + 44) = (unsigned char)((int)1);
    } while (0);
    return (int)(((int)(t1011)));
}
