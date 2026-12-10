// 0x0112eab0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112dca0/s0112dca0.cpp, src/game/cmn/_at_01120000.cpp.
extern "C" int __cdecl FUN_0112e9b0(...);
struct C_011e6b50 { int FUN_011e6b50(); };
struct C_011e7c70 { void FUN_011e7c70(unsigned int); };

extern "C" void __cdecl FUN_0112eab0(int a4)
{
    int t1004;
    int t1005;
    int t1008;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    if ((int)*(int*)((char*)((int)(a4)) + 176) != (int)0) {
        if ((int)*(int*)((char*)((int)(a4)) + 180) == (int)0) {
            t1004 = (int)(*(int*)((char*)((int)(a4)) + 148));
            t1005 = (int)((C_011e6b50*)(t1004))->FUN_011e6b50();
            t1008 = (int)(*(int*)((char*)((int)(a4)) + 148));
            *(int*)((char*)((int)(a4)) + 180) = (int)(t1005);
            ((C_011e7c70*)(t1008))->FUN_011e7c70((unsigned int)(t1005));
        }
        t1012 = (int)(*(int*)((char*)((int)(a4)) + 148));
        t1013 = (int)((C_011e6b50*)(t1012))->FUN_011e6b50();
        t1016 = (int)(t1013);
        t1017 = (int)((int)0);
        if (t1016 == t1017) {
            return;
        }
        t1018 = (int)(*(int*)((char*)(t1016) + 4));
        t1019 = (int)(*(int*)((char*)(t1016) + 8));
        FUN_0112e9b0((unsigned int)((int)(a4)), (unsigned int)(t1019), (unsigned int)(t1018), (unsigned int)(t1017), (unsigned int)(t1017));
        *(int*)((char*)((int)(a4)) + 216) = (int)(t1016);
        *(int*)((char*)((int)(a4)) + 180) = (int)(t1017);
        *(int*)((char*)((int)(a4)) + 176) = (int)(t1017);
        return;
    }
    t1027 = (int)((int)0);
    t1028 = (int)((int)(a4) + (int)216);
    do {
        if ((int)*(int*)((char*)(t1028) + 16) == (int)0) {
            t1029 = (int)(*(int*)((char*)((int)(a4)) + 148));
            t1013 = (int)((C_011e6b50*)(t1029))->FUN_011e6b50();
            t1032 = (int)(t1013);
            if (t1032 == (int)0) {
                return;
            }
            t1033 = (int)(*(int*)((char*)(t1032) + 4));
            t1034 = (int)(*(int*)((char*)(t1032) + 8));
            t1013 = (int)FUN_0112e9b0((unsigned int)((int)(a4)), (unsigned int)(t1034), (unsigned int)(t1033), (unsigned int)(t1027), (unsigned int)((int)1));
            *(int*)((char*)(t1028)) = (int)(t1032);
        }
        t1027 = (int)(t1027 + (int)1);
        t1028 = (int)(t1028 + (int)4);
    } while (t1027 < (int)4);
    return;
}
