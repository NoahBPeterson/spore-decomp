// 0x00bc17a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bc1690/s00bc1690.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
struct FUN_00af0d40 { int d[7]; FUN_00af0d40(const FUN_00af0d40&); };

struct C_009a9600 { void FUN_009a9600(unsigned int); };
extern "C" void __cdecl FUN_00bc0840(unsigned int, unsigned int, FUN_00af0d40);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00bc17a0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t12;
    int t1005;
    int t1006;
    int t1013;
    int t1014;
    int t2;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1035;
    t12 = (int)((int)(a8));
    t1005 = (int)(t12);
    t1006 = (int)(t1005 - (int)(a4));
    t1013 = (int)(t1006 / (int)12);
    if (t1013 > (int)1) {
        do {
            t1014 = (int)((int)&a12);
            t2 = (int)(t1014);
            FUN_00bc0840((unsigned int)((int)(a4)), (unsigned int)(t12), (*(FUN_00af0d40*)(t2)));
            t1006 = (int)(t1006 - (int)12);
            t1028 = (int)(t1006 / (int)12);
            t12 = (int)(t12 - (int)12);
        } while (t1028 > (int)1);
    }
    t1029 = (int)((int)(a24));
    if (t1029 != (int)0) {
        do {
            t1030 = (int)(*(int*)((char*)(t1029)));
            t1031 = (int)((int)&a12);
            ((C_009a9600*)(t1031))->FUN_009a9600((unsigned int)(t1030));
            t1035 = (int)(*(int*)((char*)(t1029) + 4));
            FUN_00f47380((unsigned int)(t1029));
            t1029 = (int)(t1035);
        } while (t1035 != (int)0);
    }
    return;
}

