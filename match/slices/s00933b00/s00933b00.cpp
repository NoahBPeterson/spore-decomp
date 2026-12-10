// 0x00933b00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/EAInifile.cpp.
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_00933b00(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1022;
    if (a8 != (int)(a4)) {
        t1006 = (int)(a12 + (int)16);
        t1007 = (int)(a8 + (int)16);
        do {
            a8 = (int)(a8 - (int)32);
            a12 = (int)(a12 - (int)32);
            t1007 = (int)(t1007 - (int)32);
            t1006 = (int)(t1006 - (int)32);
            if (a8 != a12) {
                t1008 = (int)(*(int*)((char*)(t1007) - 12));
                t1009 = (int)(*(int*)((char*)(a8)));
                t1010 = (int)(a12);
                ((C_00423650*)(t1010))->FUN_00423650((unsigned int)(t1009), (unsigned int)(t1008));
            }
            if (t1007 != t1006) {
                t1014 = (int)(*(int*)((char*)(t1007) + 4));
                t1015 = (int)(*(int*)((char*)(t1007)));
                t1016 = (int)(t1006);
                ((C_00423650*)(t1016))->FUN_00423650((unsigned int)(t1015), (unsigned int)(t1014));
            }
        } while (a8 != (int)(a4));
        t1022 = (int)(a12);
        return (int)(t1022);
    }
    return (int)(a12);
}

