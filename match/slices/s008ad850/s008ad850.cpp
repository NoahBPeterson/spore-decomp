// 0x008ad850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008acbf0/s008acbf0.cpp.
extern "C" int __cdecl FUN_008d1590(...);
extern "C" int __cdecl FUN_008d1670(...);
extern "C" int __cdecl FUN_008d16d0(...);

static int FUN_008ad850(int t1000, int a4, int a8, int a12)
{
    int t1004;
    int t1005;
    int t1015;
    int t1018;
    int t1020;
    int t1021;
    int t1025;
    int t1034;
    int t1038;
    int t1056;
    if (((unsigned char)((unsigned char)*(unsigned char*)((char*)(t1000) + 4) & (unsigned char)1)) != (unsigned char)0) {
        t1004 = (int)(*(int*)((char*)(t1000) + 52));
        t1005 = (int)(*(int*)((char*)(t1000) + 8));
    } else {
        t1004 = (int)(*(int*)((char*)(t1000) + 56));
        t1005 = (int)(*(int*)((char*)(t1000) + 12));
    }
    t1015 = (int)((int (__cdecl*)(int, int, int))(((int)(*(int*)((char*)(t1000) + 72)))))((int)(t1000), (int)(((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005))))) + (t1004)*4))) - (int)*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 8)))) + (t1004)*4)))), (int)(((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 4)))) + (t1004)*4))) - (int)*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 12)))) + (t1004)*4)))));
    t1018 = (int)(*(unsigned short*)((char*)(t1000) + 64));
    t1020 = (int)(t1015);
    t1021 = (int)(*(unsigned short*)((char*)(t1000) + 24));
    if ((unsigned short)(t1018) != (unsigned short)(((int)((int)16384)))) {
        if ((unsigned short)(t1021) != (unsigned short)0) {
            t1025 = (int)FUN_008d16d0((unsigned int)(((int)(((int)((short)(t1021))) * (int)16))), (unsigned int)(((int)((short)(t1018)))));
            *(int*)((char*)((int)(a4))) = (int)(((int)(((int)(((int)FUN_008d1590((unsigned int)(t1020), (unsigned int)(t1025))) + (int)4)) >> (int)4)));
        }
        t1034 = (int)(*(unsigned short*)((char*)(t1000) + 26));
        if ((unsigned short)(t1034) != (unsigned short)0) {
            t1038 = (int)FUN_008d16d0((unsigned int)(((int)(((int)((short)(t1034))) * (int)16))), (unsigned int)(((int)(*(short*)((char*)(t1000) + 64)))));
            *(int*)((char*)((int)(a8))) = (int)(((int)(((int)(((int)FUN_008d1590((unsigned int)(t1020), (unsigned int)(t1038))) + (int)4)) >> (int)4)));
        }
        *(int*)((char*)((int)(a12))) = (int)(t1004);
        return (int)(((int)(t1005)));
    }
    if ((unsigned short)(t1021) != (unsigned short)0) {
        *(int*)((char*)((int)(a4))) = (int)(((int)FUN_008d1670((unsigned int)(t1020), (unsigned int)(t1021))));
    }
    t1056 = (int)(*(unsigned short*)((char*)(t1000) + 26));
    if ((unsigned short)(t1056) != (unsigned short)0) {
        *(int*)((char*)((int)(a8))) = (int)(((int)FUN_008d1670((unsigned int)(t1020), (unsigned int)(t1056))));
        *(int*)((char*)((int)(a12))) = (int)(t1004);
        return (int)(((int)(t1005)));
    }
    *(int*)((char*)((int)(a12))) = (int)(t1004);
    return (int)(((int)(t1005)));
}

extern "C" int __cdecl il2c_caller_008ad850(int t1000, int a4, int a8, int a12)
{
    return FUN_008ad850(t1000, a4, a8, a12);
}
