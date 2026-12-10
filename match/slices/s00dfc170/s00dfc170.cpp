// 0x00dfc170: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dfb5b0/s00dfb5b0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct C_00473500 { void FUN_00473500(unsigned int); };

extern "C" int __cdecl FUN_00dfc170(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1022;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)16);
        t1007 = (int)(a4 + (int)16);
        do {
            *(float*)((char*)(a12)) = (float)(*(float*)((char*)(a4)));
            t1008 = (int)(*(int*)((char*)(t1007) - 12));
            *(int*)((char*)(t1006) - 12) = (int)(t1008);
            t1009 = (int)(*(int*)((char*)(t1007) - 8));
            *(int*)((char*)(t1006) - 8) = (int)(t1009);
            t1010 = (int)(*(int*)((char*)(t1007) - 4));
            *(int*)((char*)(t1006) - 4) = (int)(t1010);
            t1011 = (int)(*(int*)((char*)(t1007)));
            *(int*)((char*)(t1006)) = (int)(t1011);
            t1012 = (int)(*(int*)((char*)(t1007) + 4));
            *(int*)((char*)(t1006) + 4) = (int)(t1012);
            t1013 = (int)(*(int*)((char*)(t1007) + 8));
            t1014 = (int)(t1007 + (int)12);
            t1015 = (int)(t1006 + (int)12);
            *(int*)((char*)(t1006) + 8) = (int)(t1013);
            ((C_00473500*)(t1015))->FUN_00473500((unsigned int)(t1014));
            t1019 = (int)(*(int*)((char*)(t1007) + 32));
            *(int*)((char*)(t1006) + 32) = (int)(t1019);
            a4 = (int)(a4 + (int)52);
            a12 = (int)(a12 + (int)52);
            t1006 = (int)(t1006 + (int)52);
            t1007 = (int)(t1007 + (int)52);
        } while (a4 != (int)(a8));
        t1022 = (int)(a12);
        return (int)(t1022);
    }
    return (int)(a12);
}

