// 0x0113fca0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113fc50/s0113fc50.cpp, src/game/cmn/_at_01130000.cpp.
extern "C" int __cdecl FUN_0113fca0(int a4)
{
    int t1001;
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    t1001 = (int)((int)0);
    char* il2c_mp1 = (char*)((int)(a4)) + 2;
    *(unsigned char*)(il2c_mp1) = (unsigned char)((unsigned char)(t1001));
    *(unsigned char*)(il2c_mp1 + 1) = (unsigned char)((int)127);
    *(unsigned char*)(il2c_mp1 + 2) = (unsigned char)((int)64);
    *(unsigned char*)(il2c_mp1 + 3) = (unsigned char)((unsigned char)(t1001));
    *(unsigned char*)(il2c_mp1 + 4) = (unsigned char)((unsigned char)(t1001));
    t1002 = (int)((int)0);
    *(unsigned short*)((char*)((int)(a4))) = (unsigned short)((unsigned short)(t1002));
    char* il2c_mp2 = (char*)((int)(a4)) + 68;
    *(int*)(il2c_mp2) = (int)(t1001);
    *(int*)(il2c_mp2 + 16) = (int)(t1001);
    *(int*)(il2c_mp2 + 4) = (int)(t1001);
    *(int*)(il2c_mp2 + 20) = (int)(t1001);
    *(int*)(il2c_mp2 + 8) = (int)(t1001);
    *(int*)(il2c_mp2 + 24) = (int)(t1001);
    *(int*)(il2c_mp2 + 12) = (int)(t1001);
    *(int*)(il2c_mp2 + 28) = (int)(t1001);
    t1004 = (int)((int)(a4) + (int)20);
    t1006 = (int)((int)(a4) + (int)8);
    t1007 = (int)(t1001 + (int)6);
    do {
        t1008 = (int)((int)0);
        *(unsigned short*)((char*)(t1006)) = (unsigned short)((unsigned short)(t1008));
        *(int*)((char*)(t1004)) = (int)(t1001);
        t1006 = (int)(t1006 + (int)2);
        t1004 = (int)(t1004 + (int)4);
        t1007 = (int)(t1007 - (int)1);
    } while (t1007 != (int)0);
    t1010 = (int)((int)0);
    return (int)(t1010);
}
