// 0x0085b0b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0085ad60/s0085ad60.cpp, src/game/UTFSpore_Win32/jdmarker.cpp.
static int FUN_0085b0b0(int t1000)
{
    int t1001;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    unsigned char t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    t1001 = (int)(*(int*)((char*)(t1000)));
    *(int*)((char*)(t1001) + 20) = (int)((int)101);
    t1003 = (int)(*(int*)((char*)(t1000)));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    ((void (__cdecl*)(int, int))(t1004))((int)(t1000), (int)((int)1));
    t1008 = (int)(*(int*)((char*)(t1000) + 1464));
    t1009 = (int)((int)0);
    if ((int)*(int*)((char*)(t1008) + 80) != t1009) {
        t1010 = (int)(*(int*)((char*)(t1000)));
        *(int*)((char*)(t1010) + 20) = (int)((int)60);
        t1011 = (int)(*(int*)((char*)(t1000)));
        t1012 = (int)(*(int*)((char*)(t1011)));
        ((void (__cdecl*)(int))(t1012))((int)(t1000));
    }
    t1016 = (int)(t1000 + (int)244);
    t1017 = (int)((int)16);
    t1018 = (unsigned char)((int)5);
    do {
        *(unsigned char*)((char*)(t1016) - 16) = (unsigned char)((unsigned char)(t1009));
        *(unsigned char*)((char*)(t1016)) = (unsigned char)((int)1);
        *(unsigned char*)((char*)(t1016) + 16) = (unsigned char)(t1018);
        t1016 = (int)(t1016 + (int)1);
        t1017 = (int)(t1017 - (int)1);
    } while (t1017 != (int)0);
    t1019 = (int)(*(int*)((char*)(t1000) + 1464));
    t1020 = (int)((int)1);
    t1021 = (int)(t1020);
    *(int*)((char*)(t1000) + 276) = (int)(t1009);
    *(int*)((char*)(t1000) + 36) = (int)(t1009);
    *(int*)((char*)(t1000) + 300) = (int)(t1009);
    *(int*)((char*)(t1000) + 280) = (int)(t1009);
    *(unsigned char*)((char*)(t1000) + 284) = (unsigned char)((unsigned char)(t1009));
    *(int*)((char*)(t1000) + 292) = (int)(t1009);
    *(unsigned char*)((char*)(t1000) + 296) = (unsigned char)((unsigned char)(t1009));
    *(unsigned short*)((char*)(t1000) + 286) = (unsigned short)((unsigned short)(t1020));
    *(unsigned short*)((char*)(t1000) + 288) = (unsigned short)((unsigned short)(t1021));
    *(int*)((char*)(t1019) + 80) = (int)(t1020);
    t1022 = (int)(t1020);
    return (int)(t1022);
}

extern "C" int __cdecl il2c_caller_0085b0b0(int t1000)
{
    return FUN_0085b0b0(t1000);
}

