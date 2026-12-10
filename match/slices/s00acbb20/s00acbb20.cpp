// 0x00acbb20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00acb1b0/s00acb1b0.cpp, src/game/SPGonzago/_at_00ac0000.cpp.
extern "C" unsigned char g_0145a164[];
struct C_00aca9d0 { void FUN_00aca9d0(unsigned int); };

extern "C" int __cdecl FUN_00acbb20(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    unsigned char t1009;
    unsigned char t1010;
    int t1011;
    int t1012;
    int t1018;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)9);
        t1007 = (int)(a4 + (int)9);
        do {
            if (a12 != (int)0) {
                t1008 = (int)(*(int*)((char*)(a4)));
                *(int*)((char*)(a12)) = (int)(t1008);
                *(int*)((char*)(t1006) - 5) = (int)((int)g_0145a164);
                t1009 = (unsigned char)(*(unsigned char*)((char*)(t1007) - 1));
                *(unsigned char*)((char*)(t1006) - 1) = (unsigned char)(t1009);
                t1010 = (unsigned char)(*(unsigned char*)((char*)(t1007)));
                t1011 = (int)(t1007 + (int)3);
                t1012 = (int)(t1006 + (int)3);
                *(unsigned char*)((char*)(t1006)) = (unsigned char)(t1010);
                ((C_00aca9d0*)(t1012))->FUN_00aca9d0((unsigned int)(t1011));
            }
            a4 = (int)(a4 + (int)32);
            t1007 = (int)(t1007 + (int)32);
            a12 = (int)(a12 + (int)32);
            t1006 = (int)(t1006 + (int)32);
        } while (a4 != (int)(a8));
        t1018 = (int)(a12);
        return (int)(t1018);
    }
    return (int)(a12);
}

