// 0x00888800: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008884b0/s008884b0.cpp.
struct C_008885b0 { void FUN_008885b0(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_00888800(int a4, int a8, int a12)
{
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    if (a4 != (int)(a8)) {
        t1007 = (int)((int)0);
        do {
            if (a12 != t1007) {
                *(int*)((char*)(a12)) = (int)(t1007);
                *(int*)((char*)(a12) + 4) = (int)(t1007);
                *(int*)((char*)(a12) + 8) = (int)(t1007);
                t1008 = (int)(*(int*)((char*)(a4) + 12));
                *(int*)((char*)(a12) + 12) = (int)(t1008);
                t1009 = (int)(*(int*)((char*)(a4) + 16));
                *(int*)((char*)(a12) + 16) = (int)(t1009);
                t1010 = (int)(*(int*)((char*)(a4) + 4));
                t1011 = (int)(*(int*)((char*)(a4)));
                t1012 = (int)(a12);
                ((C_008885b0*)(t1012))->FUN_008885b0((unsigned int)(t1011), (unsigned int)(t1010));
            }
            a4 = (int)(a4 + (int)20);
            a12 = (int)(a12 + (int)20);
        } while (a4 != (int)(a8));
        t1016 = (int)(a12);
        return (int)(t1016);
    }
    return (int)(a12);
}

