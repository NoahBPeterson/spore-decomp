// 0x00bc8690: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bc8400/s00bc8400.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
struct C_009362b0 { int FUN_009362b0(unsigned int); };

static void FUN_00bc8690(int t1001, int t1002, int a4)
{
    int t1000;
    int t1005;
    int t1006;
    int t1010;
    int t1014;
    unsigned char t1015;
    t1000 = (int)((int)0);
    if ((unsigned int)(t1001) > (unsigned int)0) {
        do {
            *(unsigned char*)((char*)(t1000) + t1002) = (unsigned char)((unsigned char)(t1000));
            t1000 = (int)(t1000 + (int)1);
        } while ((unsigned int)(t1000) < (unsigned int)(t1001));
    }
    t1005 = (int)(t1001 + (int)(-1));
    t1006 = (int)((int)0);
    if ((unsigned int)(t1005) > (unsigned int)0) {
        do {
            t1010 = (int)((C_009362b0*)((int)(a4)))->FUN_009362b0((unsigned int)(((int)(((int)(t1001)) - t1006))));
            t1014 = (int)(t1010 + t1006);
            t1015 = (unsigned char)(*(unsigned char*)((char*)(t1014) + t1002));
            *(unsigned char*)((char*)(t1014) + t1002) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1006) + t1002))));
            *(unsigned char*)((char*)(t1006) + t1002) = (unsigned char)(t1015);
            t1006 = (int)(t1006 + (int)1);
        } while ((unsigned int)(t1006) < (unsigned int)(t1005));
    }
    return;
}

extern "C" void __cdecl il2c_caller_00bc8690(int t1001, int t1002, int a4)
{
    FUN_00bc8690(t1001, t1002, a4);
}
