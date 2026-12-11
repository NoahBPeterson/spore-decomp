// 0x008ac370: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008abc50/s008abc50.cpp, src/game/UTFSpore_Win32/fnt.cpp.
extern "C" int __cdecl FUN_008d1670(...);

static int FUN_008ac370(int t1001)
{
    int t1002;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1023;
    int t1026;
    int t1030;
    int t1033;
    t1002 = (int)(*(unsigned short*)((char*)(t1001) + 20));
    t1004 = (int)(*(int*)((char*)(t1001) + 40));
    t1005 = (int)(*(unsigned short*)((char*)(t1001) + 22));
    if ((unsigned short)(t1005) != (unsigned short)0) {
        if ((unsigned short)(t1002) != (unsigned short)0) {
            t1007 = (int)((short)(t1005));
            t1008 = (int)(t1007);
            t1009 = (int)(t1008 * t1007);
            t1010 = (int)(t1009 + (int)8192);
            t1013 = (int)FUN_008d1670((unsigned int)((int)(*(int*)((char*)(t1004) + 188))), (unsigned int)((int)(t1010 >> (int)14)));
            t1017 = (int)(t1013);
            t1018 = (int)((short)(t1002));
            t1019 = (int)(t1018);
            t1020 = (int)(t1019 * t1018);
            t1021 = (int)(t1020 + (int)8192);
            t1023 = (int)FUN_008d1670((unsigned int)((int)(*(int*)((char*)(t1004) + 184))), (unsigned int)((int)(t1021 >> (int)14)));
            t1026 = (int)(t1023 + t1017);
            return (int)(t1026);
        }
        t1030 = (int)(*(int*)((char*)(t1004) + 188));
        return (int)(t1030);
    }
    t1033 = (int)(*(int*)((char*)(t1004) + 184));
    return (int)(t1033);
}

extern "C" int __cdecl il2c_caller_008ac370(int t1001)
{
    return FUN_008ac370(t1001);
}
