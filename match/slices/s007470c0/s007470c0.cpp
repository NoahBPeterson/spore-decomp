// 0x007470c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007469b0/s007469b0.cpp, src/game/SPEngine/SPGraphicsModelManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual ~il2c_vc2();
};
struct il2c_vc3 {
    virtual ~il2c_vc3();
};
struct il2c_vc4 {
    virtual ~il2c_vc4();
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)

extern "C" void __fastcall FUN_007470c0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1012;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1029;
    int t1030;
    int t1037;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004) + 312) = (int)((int)134217728);
    char* op1 = (char*)(t1004) + 152;
    t1005 = (int)(*(int*)(op1));
    t1006 = (int)((int)0);
    if (t1005 != t1006) {
        *(int*)((char*)(t1004) + 152) = (int)(t1006);
        ((il2c_vc0*)(t1005))->s1();
    }
    t1012 = (int)(*(int*)((char*)(t1004) + 108));
    if (t1012 != t1006) {
        *(int*)((char*)(t1004) + 108) = (int)(t1006);
        ((il2c_vc1*)(t1012))->s1();
    }
    t1019 = (int)(t1004 + (int)180);
    t1020 = (int)((int)6);
    do {
        t1021 = (int)(*(int*)((char*)(t1019) - 24));
        if (t1021 != t1006) {
            *(int*)((char*)(t1019) - 24) = (int)(t1006);
            t1022 = (int)(*(int*)((char*)(t1021) + 4));
            char* op2 = (char*)(t1021) + 4;
            *(int*)(op2) = (int)(((int)(t1022 - (int)1)));
            if (((int)(t1022 - (int)1)) == t1006) {
                *(int*)((char*)(t1021) + 4) = (int)((int)1);
                delete (il2c_vc2*)(t1021);
            }
        }
        t1029 = (int)(*(int*)((char*)(t1019)));
        if (t1029 != t1006) {
            *(int*)((char*)(t1019)) = (int)(t1006);
            t1030 = (int)(*(int*)((char*)(t1029) + 4));
            char* op3 = (char*)(t1029) + 4;
            *(int*)(op3) = (int)(((int)(t1030 - (int)1)));
            if (((int)(t1030 - (int)1)) == t1006) {
                *(int*)((char*)(t1029) + 4) = (int)((int)1);
                delete (il2c_vc3*)(t1029);
            }
        }
        t1019 = (int)(t1019 + (int)4);
        t1020 = (int)(t1020 - (int)1);
    } while (t1020 != (int)0);
    t1037 = (int)(*(int*)((char*)(t1004) + 216));
    if (t1037 != t1006) {
        t1039 = (int)(t1037 + (int)4);
        *(int*)((char*)(t1004) + 216) = (int)(t1006);
        t1040 = (int)(t1039);
        t1043 = (int)_InterlockedDecrement((long volatile*)(t1040));
        if (t1043 == (int)0) {
            t1044 = (int)((int)1);
            _InterlockedExchange((long volatile*)(t1039), (long)(t1044));
            delete (il2c_vc4*)(t1037);
        }
    }
    return;
}
