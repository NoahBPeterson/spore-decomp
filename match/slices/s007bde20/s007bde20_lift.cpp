// 0x007bde20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc12 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc13 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
};
struct il2c_vc14 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc24 {
    virtual void s0(); virtual void s1();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dd40(...);
extern "C" int __cdecl FUN_0067dd80(...);
struct C_007b96d0 { void FUN_007b96d0(); };
struct C_007b9e80 { void FUN_007b9e80(); };
struct C_007c3ba0 { void FUN_007c3ba0(); };
struct C_007c4000 { void FUN_007c4000(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_007bde20 {
    __forceinline void f() {
        int t1354;
        t1354 = (int)(*(int*)((char*)this));
        if (t1354 != (int)0) {
            int r1354 = (int)(*(int*)((char*)this));
            *(int*)((char*)this) = (int)((int)0);
            if (r1354 != 0) {
                ((il2c_vc24*)(r1354))->s1();
            }
        }
    }
};
struct il2c_m2_007bde20 {
    __forceinline void f() {
        int t1346;
        int t1347;
        t1346 = (int)(*(int*)((char*)this));
        if (t1346 != (int)0) {
            t1347 = (int)(t1346);
            ((C_007c4000*)(t1347))->FUN_007c4000();
            FUN_00f47380((unsigned int)(t1346));
        }
    }
};
struct il2c_m3_007bde20 {
    __forceinline void f() {
        int t1342;
        t1342 = (int)(*(int*)((char*)this));
        if (t1342 != (int)0) {
            ((C_007c3ba0*)(t1342))->FUN_007c3ba0();
            ((il2c_m2_007bde20*)(((int)this + (int)0)))->f();
            *(int*)((char*)this) = (int)((int)0);
        }
    }
};
struct il2c_m4_007bde20 {
    __forceinline void f(int t1340) {
        int t1341;
        t1341 = (int)(*(int*)((char*)this));
        if (t1341 != (int)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1341) + 64) != (unsigned char)0) {
                ((il2c_m3_007bde20*)((int)(t1341 + (int)52)))->f();
                *(unsigned char*)((char*)(t1341) + 64) = (unsigned char)((int)0);
            }
            ((il2c_m1_007bde20*)(t1340))->f();
        }
    }
};

struct S1_007bde20 {
    virtual void v0();
    virtual void v1();
};
struct S4_007bde20 {
    virtual void v0(); virtual void v1();
    virtual void v2();
};
extern "C" bool __fastcall FUN_007bde20(char* self, int edx_unused)
{
    int n1;
    int n2;
    int n3;
    int n4;
    int n5;
    int n6;
    int n7;
    int n8;
    int n9;
    int n10;
    int n11;
    int n12;
    int t5001;
    int t5002;
    ((il2c_vc0*)FUN_0067dd80())->s6(38262445);
    int r1 = FUN_0067dcc0();
    int n13 = 0;
    if (r1 != n13) {
        if ((int)self != n13) {
            n1 = (int)self + 4;
        } else {
            n1 = 0;
        }
        ((il2c_vc1*)r1)->s11(n1, 29955035, -9999);
        if ((int)self != n13) {
            n2 = (int)self + 4;
        } else {
            n2 = 0;
        }
        ((il2c_vc2*)r1)->s11(n2, 29954672, -9999);
        if ((int)self != n13) {
            n3 = (int)self + 4;
        } else {
            n3 = 0;
        }
        ((il2c_vc3*)r1)->s11(n3, 34783726, -9999);
        if ((int)self != n13) {
            n4 = (int)self + 4;
        } else {
            n4 = 0;
        }
        ((il2c_vc4*)r1)->s11(n4, 35484968, -9999);
        if ((int)self != n13) {
            n5 = (int)self + 4;
        } else {
            n5 = 0;
        }
        ((il2c_vc5*)r1)->s11(n5, 52300212, -9999);
        if ((int)self != n13) {
            n6 = (int)self + 4;
        } else {
            n6 = 0;
        }
        ((il2c_vc6*)r1)->s11(n6, 35484975, -9999);
        if ((int)self != n13) {
            n7 = (int)self + 4;
        } else {
            n7 = 0;
        }
        ((il2c_vc7*)r1)->s11(n7, 84640589, -9999);
        if ((int)self != n13) {
            n8 = (int)self + 4;
        } else {
            n8 = 0;
        }
        ((il2c_vc8*)r1)->s11(n8, 86119173, -9999);
        if ((int)self != n13) {
            n9 = (int)self + 4;
        } else {
            n9 = 0;
        }
        ((il2c_vc9*)r1)->s11(n9, 100326084, -9999);
        if ((int)self != n13) {
            n10 = (int)self + 4;
        } else {
            n10 = 0;
        }
        ((il2c_vc10*)r1)->s11(n10, 100412472, -9999);
        if ((int)self != n13) {
            n11 = (int)self + 4;
        } else {
            n11 = 0;
        }
        ((il2c_vc11*)r1)->s11(n11, 129122464, -9999);
        if ((int)self != n13) {
            n12 = (int)self + 4;
        } else {
            n12 = 0;
        }
        ((il2c_vc12*)r1)->s11(n12, 37281436, -9999);
    }
    ((il2c_vc13*)FUN_0067dd40())->s13();
    int n14 = *(int*)(self + 0x78);
    if (n14 != n13) {
        ((C_007c3ba0*)n14)->FUN_007c3ba0();
        int n15 = *(int*)(self + 0x78);
        if (n15 != n13) {
            ((C_007c4000*)n15)->FUN_007c4000();
            FUN_00f47380(n15);
        }
        *(int*)(self + 0x78) = n13;
    }
    int n16 = *(int*)(self + 0x7c);
    if (n16 != n13) {
        ((C_007c3ba0*)n16)->FUN_007c3ba0();
        int n17 = *(int*)(self + 0x7c);
        if (n17 != n13) {
            ((C_007c4000*)n17)->FUN_007c4000();
            FUN_00f47380(n17);
        }
        *(int*)(self + 0x7c) = n13;
    }
    int n18 = *(int*)(self + 0x80);
    if (n18 != n13) {
        ((C_007c3ba0*)n18)->FUN_007c3ba0();
        int n19 = *(int*)(self + 0x80);
        if (n19 != n13) {
            ((C_007c4000*)n19)->FUN_007c4000();
            FUN_00f47380(n19);
        }
        *(int*)(self + 0x80) = n13;
    }
    int n20 = *(int*)(self + 0x84);
    if (n20 != n13) {
        ((C_007c3ba0*)n20)->FUN_007c3ba0();
        int n21 = *(int*)(self + 0x84);
        if (n21 != n13) {
            ((C_007c4000*)n21)->FUN_007c4000();
            FUN_00f47380(n21);
        }
        *(int*)(self + 0x84) = n13;
    }
    int n22 = *(int*)(self + 0x1088);
    if (n22 != n13) {
        ((C_007c3ba0*)n22)->FUN_007c3ba0();
        int n23 = *(int*)(self + 0x1088);
        if (n23 != n13) {
            ((C_007c4000*)n23)->FUN_007c4000();
            FUN_00f47380(n23);
        }
        *(int*)(self + 0x1088) = n13;
    }
    int n24 = *(int*)(self + 0x108c);
    if (n24 != n13) {
        ((C_007c3ba0*)n24)->FUN_007c3ba0();
        int n25 = *(int*)(self + 0x108c);
        if (n25 != n13) {
            ((C_007c4000*)n25)->FUN_007c4000();
            FUN_00f47380(n25);
        }
        *(int*)(self + 0x108c) = n13;
    }
    if (*(int*)(self + 0x1090) != n13) {
        ((il2c_vc14*)*(int*)(self + 0x10b4))->s5(*(int*)(self + 0x1094), *(int*)(self + 0x1098));
        *(int*)(self + 0x1090) = n13;
    }
    t5001 = 0;
    do {
        int n26 = *(int*)(self + t5001 * 4 + 136);
        if (n26 != n13) {
            ((C_007c3ba0*)n26)->FUN_007c3ba0();
            int n27 = *(int*)(self + t5001 * 4 + 136);
            if (n27 != n13) {
                ((C_007c4000*)n27)->FUN_007c4000();
                FUN_00f47380(n27);
            }
            *(int*)(self + t5001 * 4 + 136) = n13;
        }
        int n28 = *(int*)(self + t5001 * 4 + 4352);
        if (n28 != n13) {
            if (*(unsigned char*)((char*)n28 + 0xc4) != (unsigned char)n13) {
                if (*(int*)((char*)n28 + 0xa8) != n13) {
                    S1_007bde20* r1207 = (S1_007bde20*)*(int*)((char*)n28 + 0xa8);
                    *(int*)((char*)n28 + 0xa8) = n13;
                    if (r1207 != 0) {
                        r1207->v1();
                    }
                }
                *(int*)((char*)n28 + 0xc) = n13;
                *(int*)((char*)n28 + 0x10) = n13;
                *(unsigned char*)((char*)n28 + 0xc4) = n13;
            }
            if (*(int*)(self + t5001 * 4 + 4352) != n13) {
                S1_007bde20* r1213 = (S1_007bde20*)*(int*)(self + t5001 * 4 + 4352);
                *(int*)(self + t5001 * 4 + 4352) = n13;
                if (r1213 != 0) {
                    r1213->v1();
                }
            }
        }
        ++t5001;
    } while (t5001 < 1024);
    int n29 = *(int*)(self + 0x10fc);
    if (n29 != n13) {
        ((C_007b96d0*)n29)->FUN_007b96d0();
        if (*(int*)(self + 0x10fc) != n13) {
            S1_007bde20* r1223 = (S1_007bde20*)*(int*)(self + 0x10fc);
            *(int*)(self + 0x10fc) = n13;
            if (r1223 != 0) {
                r1223->v1();
            }
        }
    }
    int n30 = *(int*)(self + 0x10e4);
    if (n30 != n13) {
        if (*(unsigned char*)((char*)n30 + 0x78) != (unsigned char)n13) {
            int n31 = *(int*)((char*)n30 + 0x60);
            if (n31 != n13) {
                ((C_007b96d0*)n31)->FUN_007b96d0();
            }
            if (*(int*)((char*)n30 + 0x90) != n13) {
                S4_007bde20* r1234 = (S4_007bde20*)*(int*)((char*)n30 + 0x90);
                *(int*)((char*)n30 + 0x90) = n13;
                if (r1234 != 0) {
                    r1234->v2();
                }
            }
            *(unsigned char*)((char*)n30 + 0x78) = n13;
        }
        if (*(int*)(self + 0x10e4) != n13) {
            S1_007bde20* r1240 = (S1_007bde20*)*(int*)(self + 0x10e4);
            *(int*)(self + 0x10e4) = n13;
            if (r1240 != 0) {
                r1240->v1();
            }
        }
    }
    int n32 = *(int*)(self + 0x10e8);
    if (n32 != n13) {
        if (*(unsigned char*)((char*)n32 + 0x78) != (unsigned char)n13) {
            int n33 = *(int*)((char*)n32 + 0x60);
            if (n33 != n13) {
                ((C_007b96d0*)n33)->FUN_007b96d0();
            }
            if (*(int*)((char*)n32 + 0x90) != n13) {
                S4_007bde20* r1251 = (S4_007bde20*)*(int*)((char*)n32 + 0x90);
                *(int*)((char*)n32 + 0x90) = n13;
                if (r1251 != 0) {
                    r1251->v2();
                }
            }
            *(unsigned char*)((char*)n32 + 0x78) = n13;
        }
        if (*(int*)(self + 0x10e8) != n13) {
            S1_007bde20* r1257 = (S1_007bde20*)*(int*)(self + 0x10e8);
            *(int*)(self + 0x10e8) = n13;
            if (r1257 != 0) {
                r1257->v1();
            }
        }
    }
    int n34 = *(int*)(self + 0x10ec);
    if (n34 != n13) {
        if (*(unsigned char*)((char*)n34 + 0x78) != (unsigned char)n13) {
            int n35 = *(int*)((char*)n34 + 0x60);
            if (n35 != n13) {
                ((C_007b96d0*)n35)->FUN_007b96d0();
            }
            if (*(int*)((char*)n34 + 0x90) != n13) {
                S4_007bde20* r1268 = (S4_007bde20*)*(int*)((char*)n34 + 0x90);
                *(int*)((char*)n34 + 0x90) = n13;
                if (r1268 != 0) {
                    r1268->v2();
                }
            }
            *(unsigned char*)((char*)n34 + 0x78) = n13;
        }
        if (*(int*)(self + 0x10ec) != n13) {
            S1_007bde20* r1274 = (S1_007bde20*)*(int*)(self + 0x10ec);
            *(int*)(self + 0x10ec) = n13;
            if (r1274 != 0) {
                r1274->v1();
            }
        }
    }
    if (*(int*)(self + 0x64) != n13) {
        int n36 = (int)*(volatile int*)(self + 0x64);
        if (n36 != n13) {
            int n37 = n36 + 8;
            *(int*)(self + 0x64) = n13;
            _InterlockedDecrement((long volatile*)n37);
            if ((int)_InterlockedExchangeAdd((long volatile*)n37, 0) < 1) {
                _InterlockedIncrement((long volatile*)n37);
            } else {
                _InterlockedExchangeAdd((long volatile*)n37, 0);
            }
        }
    }
    if (*(int*)(self + 0x68) != n13) {
        int n38 = (int)*(volatile int*)(self + 0x68);
        if (n38 != n13) {
            int n39 = n38 + 8;
            *(int*)(self + 0x68) = n13;
            _InterlockedDecrement((long volatile*)n39);
            if ((int)_InterlockedExchangeAdd((long volatile*)n39, 0) < 1) {
                _InterlockedIncrement((long volatile*)n39);
            } else {
                _InterlockedExchangeAdd((long volatile*)n39, 0);
            }
        }
    }
    if (*(int*)(self + 0x6c) != n13) {
        int n40 = (int)*(volatile int*)(self + 0x6c);
        if (n40 != n13) {
            int n41 = n40 + 8;
            *(int*)(self + 0x6c) = n13;
            _InterlockedDecrement((long volatile*)n41);
            if ((int)_InterlockedExchangeAdd((long volatile*)n41, 0) < 1) {
                _InterlockedIncrement((long volatile*)n41);
            } else {
                _InterlockedExchangeAdd((long volatile*)n41, 0);
            }
        }
    }
    if (*(int*)(self + 0x70) != n13) {
        int n42 = (int)*(volatile int*)(self + 0x70);
        if (n42 != n13) {
            int n43 = n42 + 8;
            *(int*)(self + 0x70) = n13;
            _InterlockedDecrement((long volatile*)n43);
            if ((int)_InterlockedExchangeAdd((long volatile*)n43, 0) < 1) {
                _InterlockedIncrement((long volatile*)n43);
            } else {
                _InterlockedExchangeAdd((long volatile*)n43, 0);
            }
        }
    }
    if (*(int*)(self + 0x74) != n13) {
        int n44 = (int)*(volatile int*)(self + 0x74);
        if (n44 != n13) {
            int n45 = n44 + 8;
            *(int*)(self + 0x74) = n13;
            _InterlockedDecrement((long volatile*)n45);
            if ((int)_InterlockedExchangeAdd((long volatile*)n45, 0) < 1) {
                _InterlockedIncrement((long volatile*)n45);
            } else {
                _InterlockedExchangeAdd((long volatile*)n45, 0);
            }
        }
    }
    t5002 = 0;
    do {
        ((il2c_m4_007bde20*)((int)self + 8448 + t5002 * 4))->f((int)self + 8448 + t5002 * 4);
        ++t5002;
    } while (t5002 < 3);
    ((C_007b9e80*)self)->FUN_007b9e80();
    return true;
}
