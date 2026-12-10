// 0x0112e690: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112dca0/s0112dca0.cpp.
struct C_0112e5a0 { void FUN_0112e5a0(); };

extern "C" void __fastcall FUN_0112e690(char* self, int edx_unused, int a4)
{
    int t1002;
    unsigned char t1004;
    float t1006;
    unsigned char t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1021;
    int t1020;
    int t1022;
    t1002 = (int)((int)(self));
    t1004 = (unsigned char)((int)2);
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 71) != t1004) {
        t1006 = (float)((float)0);
        *(unsigned char*)((char*)(t1002) + 71) = (unsigned char)(t1004);
        t1007 = (unsigned char)((unsigned char)(a4));
        t1009 = (int)((int)0);
        *(unsigned char*)((char*)(t1002) + 73) = (unsigned char)(t1007);
        t1010 = (int)((int)0);
        *(float*)((char*)(t1002)) = (float)(t1006);
        *(float*)((char*)(t1002) + 4) = (float)(t1006);
        *(float*)((char*)(t1002) + 8) = (float)(t1006);
        *(int*)((char*)(t1002) + 60) = (int)(t1009);
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 68) > (unsigned char)(t1009)) {
            t1011 = (int)(t1002 + (int)76);
            do {
                t1012 = (int)(*(int*)((char*)(t1011)));
                *(int*)((char*)(t1012) + 28) = (int)(t1009);
                t1013 = (int)(*(unsigned char*)((char*)(t1002) + 68));
                t1010 = (int)(t1010 + (int)1);
                t1011 = (int)(t1011 + (int)4);
            } while ((unsigned int)(t1010) < (unsigned int)(t1013));
        }
        t1014 = (int)(t1002);
        ((C_0112e5a0*)(t1014))->FUN_0112e5a0();
        t1018 = (int)(t1002 + (int)28);
        t1019 = (int)(*(int*)((char*)(t1002) + 16));
        t1021 = (int)(t1019 + (int)16);
        t1020 = (int)(*(int*)((char*)(t1021)));
        *(int*)((char*)(t1018) + 4) = (int)(t1009);
        *(int*)((char*)(t1018)) = (int)(t1020);
        t1022 = (int)(*(int*)((char*)(t1021)));
        if (t1022 != t1009) {
            *(int*)((char*)(t1022) + 4) = (int)(t1018);
        }
        *(int*)((char*)(t1021)) = (int)(t1018);
    }
    return;
}

