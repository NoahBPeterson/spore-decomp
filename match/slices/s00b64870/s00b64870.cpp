// 0x00b64870: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b64470/s00b64470.cpp, src/game/SPGonzago/_at_00b60000.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
struct C_004243e0 { void FUN_004243e0(unsigned int, unsigned int); };
struct C_006df280 { void FUN_006df280(unsigned int); };
extern "C" void __cdecl FUN_00734d00(...);
struct C_0073eb90 { int FUN_0073eb90(unsigned int); };
extern "C" void __cdecl FUN_00b64390(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __cdecl FUN_00b64870(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1001;
    int v_l20[5];
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    bool t1015;
    int t1016;
    int t1017;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1036;
    int t1037;
    int t1038;
    int t1042;
    bool t1046;
    int t24;
    int t1049;
    int t1050;
    int t1054;
    int t1061;
    int t1065;
    int t1066;
    int t1067;
    int t1071;
    bool t1075;
    t1001 = (int)((int)&v_l20);
    (*(int*)&v_l20[0]) = (int)((int)0);
    (*(int*)&v_l20[1]) = (int)((int)0);
    (*(int*)&v_l20[2]) = (int)((int)0);
    t1002 = (int)((C_0073eb90*)((int)(a4)))->FUN_0073eb90((unsigned int)(t1001));
    if ((unsigned char)(t1002) == (unsigned char)0) {
        t1005 = (int)((*(int*)&v_l20[1]));
        t1006 = (int)((*(int*)&v_l20[0]));
        t1007 = (int)((int)&v_l20);
        ((C_004243e0*)(t1007))->FUN_004243e0((unsigned int)(t1006), (unsigned int)(t1005));
        t1011 = (int)((*(int*)&v_l20[0]));
        if (t1011 != (int)0) {
            if ((int)*(int*)((char*)(t1011) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1011));
            }
        }
        t1015 = false;
        return (bool)(t1015);
    }
    t1016 = (int)((*(int*)&v_l20[1]));
    t1017 = (int)((*(int*)&v_l20[0]));
    t1019 = (int)(t1016 - t1017);
    t1020 = (int)(t1019 >> (int)2);
    if ((int)(a8) >= t1020) {
        t1023 = (int)(*(int*)((char*)((int)(a16))));
        if (t1023 != (int)0) {
            *(int*)((char*)((int)(a16))) = (int)((int)0);
            t1024 = (int)(t1023 + (int)4);
            t1025 = (int)(t1024);
            t1028 = (int)_InterlockedDecrement((long volatile*)(t1025));
            if (t1028 == (int)0) {
                t1029 = (int)((int)1);
                _InterlockedExchange((long volatile*)(t1024), (long)(t1029));
                delete (il2c_vc0*)(t1023);
            }
        }
        t1036 = (int)((*(int*)&v_l20[1]));
        t1037 = (int)((*(int*)&v_l20[0]));
        t1038 = (int)((int)&v_l20);
        ((C_004243e0*)(t1038))->FUN_004243e0((unsigned int)(t1037), (unsigned int)(t1036));
        t1042 = (int)((*(int*)&v_l20[0]));
        if (t1042 != (int)0) {
            if ((int)*(int*)((char*)(t1042) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1042));
            }
        }
        t1046 = false;
        return (bool)(t1046);
    }
    t24 = (int)((int)(a8) * (int)4);
    t1049 = (int)(t1017 + t24);
    t1050 = (int)((int)(a16));
    ((C_006df280*)(t1050))->FUN_006df280((unsigned int)(t1049));
    t1054 = (int)(*(int*)((char*)((int)(a16))));
    FUN_00734d00((unsigned int)((int)(a12)), (unsigned int)(t1054));
    t1061 = (int)(*(int*)((char*)((int)(a16))));
    FUN_00b64390((unsigned int)(t1061), (unsigned int)((int)(a20)), (unsigned int)((int)(a24)));
    t1065 = (int)((*(int*)&v_l20[1]));
    t1066 = (int)((*(int*)&v_l20[0]));
    t1067 = (int)((int)&v_l20);
    ((C_004243e0*)(t1067))->FUN_004243e0((unsigned int)(t1066), (unsigned int)(t1065));
    t1071 = (int)((*(int*)&v_l20[0]));
    if (t1071 != (int)0) {
        if ((int)*(int*)((char*)(t1071) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1071));
        }
    }
    t1075 = true;
    return (bool)(t1075);
}
