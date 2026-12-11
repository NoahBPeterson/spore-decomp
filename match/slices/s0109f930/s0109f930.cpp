// 0x0109f930: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108d0b0/s0108d0b0.cpp, match/slices/s0109f870/s0109f870.cpp.
struct C_01082bf0 { void FUN_01082bf0(); };
struct C_0108bff0 { void FUN_0108bff0(); };
extern "C" void __cdecl FUN_0109ef20(...);
extern "C" void __cdecl FUN_010a6860(...);

extern "C" int __cdecl FUN_0109f930(int a4, int a8, int a12)
{
    int t1003;
    int t1008;
    int t1016;
    int t1026;
    unsigned char t1027;
    int t1028;
    int t1032;
    t1003 = (int)((int)(a8));
    ((C_0108bff0*)(t1003))->FUN_0108bff0();
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 140));
    if (t1008 != (int)0) {
        FUN_010a6860((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
        if ((int)(a12) != (int)0) {
            FUN_0109ef20((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
            t1016 = (int)((int)(a8));
            return (int)(t1016);
        }
    } else {
        *(int*)((char*)((int)(a4)) + 140) = (int)((int)1);
        FUN_010a6860((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
        if ((int)(a12) != (int)0) {
            FUN_0109ef20((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
        }
        *(int*)((char*)((int)(a4)) + 140) -= (int)1;
        if ((int)*(int*)((char*)((int)(a4)) + 140) == (int)0) {
            t1026 = (int)(*(int*)((char*)((int)(a4)) + 136));
            if (t1026 != (int)0) {
                t1027 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 148));
                if (t1027 == (unsigned char)0) {
                    t1028 = (int)((int)(a4));
                    ((C_01082bf0*)(t1028))->FUN_01082bf0();
                }
            }
        }
    }
    t1032 = (int)((int)(a8));
    return (int)(t1032);
}
