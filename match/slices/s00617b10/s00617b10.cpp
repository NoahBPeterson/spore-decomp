// 0x00617b10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00617130/s00617130.cpp, src/game/SPEditors/SPPollinatorTransactions.cpp.
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0 {
    __forceinline int il2c_release4() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc0();
};
struct il2c_vc1 {
    __forceinline int il2c_release4() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc1();
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013f3d78[];
extern "C" unsigned char g_013fc670[];
extern "C" unsigned char g_015206f0[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_0060d210 { void FUN_0060d210(); };
extern "C" void __cdecl FUN_00621460(...);
struct C_0093c430 { int FUN_0093c430(); };
extern "C" int __cdecl FUN_00944450(...);
struct C_00944660 { int FUN_00944660(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00617b10(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1006;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1044;
    int t1045;
    int t1046;
    int t1050;
    int t1055;
    int t1056;
    bool t1061;
    int t1063;
    int t1077;
    int t1078;
    bool t1083;
    t1002 = (int)((int)(self));
    if (((int)(*(int*)((char*)(t1002) + 8))) != (int)*(int*)((char*)(t1002) + 12)) {
        int v_l24;
        int v_l16[4];
        t1006 = (int)((int)g_01667bac);
        (*(int*)&v_l16[0]) = (int)(t1006);
        (*(int*)&v_l16[1]) = (int)(t1006);
        (*(int*)&v_l16[2]) = (int)((int)g_01667bad);
        FUN_00621460((unsigned int)((int)87684765), (unsigned int)(((int)((int)&v_l16))));
        v_l24 = (int)((int)0);
        t1010 = (int)FUN_00f473a0((unsigned int)((int)8), (unsigned int)((int)g_013f3d78), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1010 != (int)0) {
            t1013 = (int)(t1010);
            t1014 = (int)((C_0093c430*)(t1013))->FUN_0093c430();
            t1017 = (int)(t1014);
        } else {
            t1017 = (int)((int)0);
        }
        if ((int)(v_l24) != (int)0) {
            t1018 = (int)(v_l24);
            il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1018);
            v_l24 = (int)((int)0);
            rq1->il2c_release4();
        }
        t1034 = (int)((int)&v_l24);
        t1035 = (int)FUN_00944450((unsigned int)(((int)((*(int*)&v_l16[0])))), (unsigned int)(t1017), (unsigned int)(t1034));
        if ((unsigned char)(t1035) != (unsigned char)0) {
            t1038 = (int)(*(int*)((char*)(t1002) + 8));
            t1039 = (int)(v_l24);
            t1040 = (int)((C_00944660*)(t1039))->FUN_00944660((unsigned int)((int)g_013fc670), (unsigned int)(t1038));
            if ((unsigned char)(t1040) != (unsigned char)0) {
                *(int*)((char*)(((int)(v_l24))) + 3476) = (int)((int)g_015206f0);
                t1044 = (int)(v_l24);
                t1045 = (int)(t1044 + (int)4);
                _InterlockedIncrement((long volatile*)(t1045));
                t1050 = (int)((int)&v_l24);
                *(int*)((char*)((int)(a4))) = (int)(((int)(v_l24)));
                ((C_0060d210*)(t1050))->FUN_0060d210();
                t1055 = (int)((*(int*)&v_l16[0]));
                t1056 = (int)(((int)((*(int*)&v_l16[2]))) - t1055);
                if (t1056 > (int)1) {
                    if (t1055 != (int)0) {
                        FUN_00f47380((unsigned int)(t1055));
                    }
                }
                t1061 = true;
                return (bool)(t1061);
            }
        }
        if ((int)(v_l24) != (int)0) {
            t1063 = (int)(v_l24);
            ((il2c_vc1*)(t1063))->il2c_release4();
        }
        t1077 = (int)((*(int*)&v_l16[0]));
        t1078 = (int)(((int)((*(int*)&v_l16[2]))) - t1077);
        if (t1078 > (int)1) {
            if (t1077 != (int)0) {
                FUN_00f47380((unsigned int)(t1077));
            }
        }
    }
    t1083 = false;
    return (bool)(t1083);
}
