// 0x0109fa10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0109f870/s0109f870.cpp.
struct C_01082bf0 { void FUN_01082bf0(); };
extern "C" void __cdecl FUN_0109efb0(...);
extern "C" void __cdecl FUN_010a6640(...);

extern "C" void __cdecl FUN_0109fa10(int a4, int a8, int a12)
{
    int t1002;
    int t1006;
    int t1016;
    int t1023;
    int t1024;
    int t1025;
    unsigned char t1026;
    int t1028;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 140));
    if (t1002 != (int)0) {
        if ((int)(a12) != (int)0) {
            t1006 = (int)(*(int*)((char*)((int)(a4)) + 256));
            if (t1006 != (int)0) {
                FUN_0109efb0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
            }
        }
        FUN_010a6640((unsigned int)((int)(a8)));
        return;
    }
    *(int*)((char*)((int)(a4)) + 140) = (int)((int)1);
    if ((int)(a12) != (int)0) {
        t1016 = (int)(*(int*)((char*)((int)(a4)) + 256));
        if (t1016 != (int)0) {
            FUN_0109efb0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
        }
    }
    FUN_010a6640((unsigned int)((int)(a8)));
    t1023 = (int)(*(int*)((char*)((int)(a4)) + 140));
    t1024 = (int)(t1023 - (int)1);
    *(int*)((char*)((int)(a4)) + 140) = (int)(t1024);
    if (t1024 != (int)0) {
        return;
    }
    t1025 = (int)(*(int*)((char*)((int)(a4)) + 136));
    if (t1025 == (int)0) {
        return;
    }
    t1026 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 148));
    if (t1026 != (unsigned char)0) {
        return;
    }
    t1028 = (int)((int)(a4));
    ((C_01082bf0*)(t1028))->FUN_01082bf0();
    return;
}
