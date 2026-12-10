// 0x00f1e940: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f1e020/s00f1e020.cpp, src/game/SPGonzago/_at_00f10000.cpp.
struct C_00b962d0 { void FUN_00b962d0(unsigned int); };
struct C_00dfcb00 { void FUN_00dfcb00(unsigned int); };

extern "C" int __cdecl FUN_00f1e940(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    unsigned char t1008;
    unsigned char t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    unsigned char t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    int t1030;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)44);
        t1007 = (int)(a4 + (int)44);
        do {
            t1008 = (unsigned char)(*(unsigned char*)((char*)(a4)));
            *(unsigned char*)((char*)(a12)) = (unsigned char)(t1008);
            t1009 = (unsigned char)(*(unsigned char*)((char*)(t1007) - 43));
            *(unsigned char*)((char*)(t1006) - 43) = (unsigned char)(t1009);
            t1010 = (int)(*(int*)((char*)(t1007) - 40));
            t1011 = (int)(t1007 + (int)(-36));
            t1012 = (int)(t1006 + (int)(-36));
            *(int*)((char*)(t1006) - 40) = (int)(t1010);
            ((C_00b962d0*)(t1012))->FUN_00b962d0((unsigned int)(t1011));
            t1016 = (int)(*(int*)((char*)(t1007) - 8));
            *(int*)((char*)(t1006) - 8) = (int)(t1016);
            t1017 = (int)(*(int*)((char*)(t1007) - 4));
            *(int*)((char*)(t1006) - 4) = (int)(t1017);
            t1018 = (int)(*(int*)((char*)(t1007)));
            *(int*)((char*)(t1006)) = (int)(t1018);
            t1019 = (int)(*(int*)((char*)(t1007) + 4));
            *(int*)((char*)(t1006) + 4) = (int)(t1019);
            t1020 = (unsigned char)(*(unsigned char*)((char*)(t1007) + 8));
            t1021 = (int)(t1007 + (int)16);
            *(unsigned char*)((char*)(t1006) + 8) = (unsigned char)(t1020);
            t1022 = (int)(*(int*)((char*)(t1007) + 12));
            t1023 = (int)(t1006 + (int)16);
            *(int*)((char*)(t1006) + 12) = (int)(t1022);
            ((C_00dfcb00*)(t1023))->FUN_00dfcb00((unsigned int)(t1021));
            t1027 = (int)(*(int*)((char*)(t1007) + 380));
            *(int*)((char*)(t1006) + 380) = (int)(t1027);
            a4 = (int)(a4 + (int)428);
            a12 = (int)(a12 + (int)428);
            t1006 = (int)(t1006 + (int)428);
            t1007 = (int)(t1007 + (int)428);
        } while (a4 != (int)(a8));
        t1030 = (int)(a12);
        return (int)(t1030);
    }
    return (int)(a12);
}

