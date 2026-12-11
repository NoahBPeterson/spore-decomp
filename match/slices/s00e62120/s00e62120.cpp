// 0x00e62120: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e61e20/s00e61e20.cpp.
extern "C" unsigned char g_016b3c0c[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_005c3d90 { void FUN_005c3d90(unsigned int); };
struct C_006b54b0 { int FUN_006b54b0(unsigned int, unsigned int, unsigned int); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_00743b50 { void FUN_00743b50(); };
extern "C" int __cdecl FUN_00e4cc40(...);
struct C_00e82130 { void FUN_00e82130(); };
extern "C" bool __cdecl FUN_00e84510(...);

extern "C" bool __cdecl FUN_00e62120(int a4, int a8)
{
    int v_l4;
    int t1010;
    int t1014;
    int t1017;
    int t1022;
    int t1025;
    int t1041;
    bool t1061;
    bool t1065;
    ((C_00743b50*)(((int)((int)&v_l4))))->FUN_00743b50();
    t1010 = (int)FUN_00e4cc40((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 264)))), (unsigned int)(((int)((int)&v_l4))));
    t1014 = (int)(t1010);
    t1017 = (int)((C_006b54b0*)(((int)(((int)((int)(*(int*)g_016b3c0c))) + (int)2336))))->FUN_006b54b0((unsigned int)((int)81538964), (unsigned int)(((int)(*(int*)((char*)(t1014) + 164)))), (unsigned int)((int)0));
    if ((unsigned char)(t1017) != (unsigned char)0) {
        t1022 = (int)((C_006b55c0*)(((int)(((int)((int)(*(int*)g_016b3c0c))) + (int)2336))))->FUN_006b55c0();
        t1025 = (int)(t1022);
        if ((unsigned short)*(unsigned short*)((char*)(t1022)) != (unsigned short)0) {
            do {
                t1025 = (int)(t1025 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1025)) != (unsigned short)0);
        }
        ((C_00423650*)((int)(a8)))->FUN_00423650((unsigned int)(t1022), (unsigned int)(((int)(t1022 + ((int)(((int)(((int)(t1025 - t1022)) >> (int)1)) * (int)2))))));
        ((C_00e82130*)(((int)((int)&v_l4))))->FUN_00e82130();
        return (bool)((true));
    }
    t1041 = (int)(t1014 + (int)4);
    if (t1041 != (int)0) {
        if ((unsigned short)*(unsigned short*)((char*)(t1041)) != (unsigned short)0) {
            ((C_005c3d90*)((int)(a8)))->FUN_005c3d90((unsigned int)(t1041));
            ((C_00e82130*)(((int)((int)&v_l4))))->FUN_00e82130();
            return (bool)((true));
        }
    }
    t1061 = FUN_00e84510((unsigned int)(((int)((int)(a4) + (int)252))), (unsigned int)((int)(a8)));
    ((C_00e82130*)(((int)((int)&v_l4))))->FUN_00e82130();
    return (t1061);
}
