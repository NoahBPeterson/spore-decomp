// 0x01139770: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011388f0/s011388f0.cpp, src/game/plugins/_at_01130000.cpp.
struct C_01137420 { void FUN_01137420(unsigned int, unsigned int); };
struct C_01137450 { void FUN_01137450(unsigned int); };

extern "C" int __cdecl FUN_01139770(int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    float t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    t1005 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1006 = (int)(t1005 + (int)56);
    t1007 = (int)(t1005 + (int)36);
    t1008 = (int)(t1007);
    ((C_01137450*)(t1008))->FUN_01137450((unsigned int)(t1006));
    t1013 = (float)((float)0);
    *(float*)((char*)(t1006)) = (float)(t1013);
    *(float*)((char*)(t1005) + 60) = (float)(t1013);
    *(float*)((char*)(t1005) + 64) = (float)(t1013);
    *(float*)((char*)(t1005) + 68) = (float)(t1013);
    *(float*)((char*)(t1005) + 72) = (float)(t1013);
    *(float*)((char*)(t1005) + 76) = (float)(t1013);
    t1014 = (int)(*(int*)((char*)((int)(a4)) + 8));
    if (t1014 != (int)0) {
        t1015 = (int)(*(int*)((char*)(t1005) + 8));
        t1016 = (int)(t1007);
        ((C_01137420*)(t1016))->FUN_01137420((unsigned int)(t1015), (unsigned int)(t1014));
        t1020 = (int)(*(float*)((char*)((int)(a4)) + 12));
        *(unsigned char*)((char*)(t1005) + 80) = (unsigned char)((unsigned char)(t1020));
        t1021 = (int)(*(float*)((char*)((int)(a4)) + 16));
        *(unsigned char*)((char*)(t1005) + 81) = (unsigned char)((unsigned char)(t1021));
        t1022 = (int)(*(float*)((char*)((int)(a4)) + 20));
        *(unsigned char*)((char*)(t1005) + 82) = (unsigned char)((unsigned char)(t1022));
    }
    t1026 = (int)((int)24);
    return (int)(t1026);
}

