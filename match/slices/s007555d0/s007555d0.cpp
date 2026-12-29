// 0x007555d0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
void __cdecl FUN_00753fa0(...);
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
struct C_00425a80 { void FUN_00425a80(unsigned int, unsigned int); };
struct C_0068f9f0 { bool FUN_0068f9f0(unsigned int, unsigned int); };
bool __cdecl FUN_006b4b60(...);
int __cdecl FUN_006f43e0(...);
struct C_0070f520 { void FUN_0070f520(unsigned int, unsigned int); };
void __cdecl FUN_007140e0(...);
void __cdecl FUN_00f47380(...) throw();
void il2c_release();
__forceinline void il2c_gone(int x) { if (x) il2c_release(); }
struct G1_007555d0 {
    int v_l116[4];
    __forceinline G1_007555d0(int t1049) {
        (*(int*)&v_l116[0]) = (int)(t1049);
        if (t1049 != (int)0) {
            _InterlockedExchangeAdd((long volatile*)(((int)(t1049 + (int)8))), (long)((int)(1)));
        }
    }
    __forceinline ~G1_007555d0() {
        il2c_gone(0);
    }
};
struct G0_007555d0 {
    int v_l100[6]; int v_l76[16]; int v_l12;
    __forceinline G0_007555d0(int& t1017, int& t1019) {
        t1017 = (int)((int)&v_l76);
        t1019 = (int)(t1017);
        (*(int*)&v_l100[5]) = (int)((int)((int)0));
        (*(int*)&v_l100[0]) = (int)(t1017);
        (*(int*)&v_l100[1]) = (int)(t1019);
        (*(int*)&v_l100[2]) = (int)((int)((int)&v_l12));
    }
    __forceinline ~G0_007555d0() {
        int t1086;
        ((C_0070f520*)((int)((int)&v_l100)))->FUN_0070f520((unsigned int)(((int)((*(int*)&v_l100[0])))), (unsigned int)(((int)((*(int*)&v_l100[1])))));
        t1086 = (int)((*(int*)&v_l100[0]));
        if (t1086 != (int)((int)0)) {
            if ((int)*(int*)((char*)(t1086) - 4) != (int)((int)0)) {
                FUN_00f47380((unsigned int)(t1086));
            }
        }
    }
};

// @ 0x007555d0
bool __fastcall FUN_007555d0(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1007;
    int t1017;
    int t1019;
    int t1023;
    int t1024;
    int t1026;
    int t1028;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int v_l116[4];
    int t1053;
    int t1063;
    bool t1080;
    t1006 = (int)(*(int*)((char*)((int)(self)) + 104));
    t1007 = (int)(*(int*)((char*)(t1006) + 316));
    (*(int*)&v_l116[1]) = (int)(t1006);
    if (t1007 != (int)((int)0)) {
        if ((unsigned char)(((unsigned char)FUN_006b4b60((unsigned int)(t1007), (unsigned int)(((int)(*(int*)((char*)((int)(self)) + 100)))), (unsigned int)((int)((int)0)), (unsigned int)((int)((int)0))))) == (unsigned char)0) {
            return false;
        }
    }
    {
        G0_007555d0 o0(t1017, t1019);
        t1023 = (int)((int)0);
        t1024 = (int)(((int)(((int)(*(int*)((char*)(t1006) + 248))) - (int)*(int*)((char*)(t1006) + 244))) >> (int)2);
        (*(int*)&v_l116[3]) = (int)(t1023);
        (*(int*)&v_l116[2]) = (int)(t1024);
        if (t1024 > (int)((int)0)) {
            do {
                t1026 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1006) + 244)))) + (t1023)*4));
                if (t1026 != (int)0) {
                    t1028 = (int)FUN_006f43e0((unsigned int)(t1019), (unsigned int)(t1019), (unsigned int)(t1017));
                    ((C_0070f520*)((int)((int)&o0.v_l100)))->FUN_0070f520((unsigned int)(t1028), (unsigned int)(((int)((*(int*)&o0.v_l100[1])))));
                    (*(int*)&o0.v_l100[1]) = (int)(((int)(((int)((*(int*)&o0.v_l100[1]))) + ((int)(((int)(-((int)(((int)(t1019 - ((int)(t1017)))) >> (int)2)))) * (int)4)))));
                    FUN_007140e0((unsigned int)(t1026), (unsigned int)((int)((int)&o0.v_l100)), (unsigned int)((int)0));
                    t1017 = (int)((*(int*)&o0.v_l100[0]));
                    t1045 = (int)(t1017);
                    if (t1017 != (*(int*)&o0.v_l100[1])) {
                        t1046 = (int)((int)(self) + (int)12);
                        do {
                            t1047 = (int)(*(int*)((char*)((int)(self)) + 16));
                            t1048 = (int)(*(int*)((char*)(t1046)));
                            t1049 = (int)(*(int*)((char*)(t1045)));
                            if (t1048 != t1047) {
                                while ((int)*(int*)((char*)(t1048)) != t1049 && (t1048 = (int)(t1048 + (int)4), t1048 != t1047)) {
                                }
                            }
                            if (t1048 == t1047) {
                                {
                                    G1_007555d0 o1(t1049);
                                    t1053 = (int)(*(int*)((char*)(t1046) + 4));
                                    if ((unsigned int)(t1053) < (unsigned int)*(int*)((char*)(t1046) + 8)) {
                                        *(int*)((char*)(t1046) + 4) = (int)(((int)(t1053 + (int)4)));
                                        if (t1053 != (int)0) {
                                            *(int*)((char*)(t1053)) = (int)(t1049);
                                            if (t1049 != (int)0) {
                                                _InterlockedExchangeAdd((long volatile*)(((int)(t1049 + (int)8))), (long)((int)(1)));
                                            }
                                        }
                                    } else {
                                        ((C_00425a80*)(t1046))->FUN_00425a80((unsigned int)(t1053), (unsigned int)((int)((int)&o1.v_l116)));
                                        t1049 = (int)((*(int*)&o1.v_l116[0]));
                                    }
                                }
                                if (t1049 != (int)0) {
                                    t1063 = (int)(t1049 + (int)8);
                                    _InterlockedExchangeAdd((long volatile*)(t1063), (long)((int)((int)(-1))));
                                    if (((int)_InterlockedExchangeAdd((long volatile*)(t1063), (long)((int)(0)))) < (int)1) {
                                        _InterlockedExchangeAdd((long volatile*)(t1063), (long)((int)(1)));
                                    } else {
                                        _InterlockedExchangeAdd((long volatile*)(t1063), (long)((int)(0)));
                                    }
                                }
                            }
                            t1045 = (int)(t1045 + (int)4);
                        } while (t1045 != (*(int*)&o0.v_l100[1]));
                        t1017 = (int)((*(int*)&o0.v_l100[0]));
                    }
                    t1024 = (int)((*(int*)&v_l116[2]));
                    t1019 = (int)((*(int*)&o0.v_l100[1]));
                    t1006 = (int)((*(int*)&v_l116[1]));
                }
                t1023 = (int)(((int)((*(int*)&v_l116[3]))) + (int)1);
                (*(int*)&v_l116[3]) = (int)(t1023);
            } while (t1023 < t1024);
        }
        *(int*)((char*)((int)(a4)) + 28) = (int)((int)((int)0));
        t1080 = ((C_0068f9f0*)((int)(a4)))->FUN_0068f9f0((unsigned int)((int)&FUN_00753fa0), (unsigned int)((int)(self)));
    }
    return (t1080);
}
