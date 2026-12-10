// 0x0112d940: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112ce20/s0112ce20.cpp.
struct C_01133a60 { int FUN_01133a60(unsigned int); };
struct C_01133c30 { void FUN_01133c30(unsigned int); };

extern "C" void __fastcall FUN_0112d940(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t2;
    int t1007;
    int t1008;
    int t3;
    int t1009;
    int t1010;
    unsigned char t1016;
    int t1017;
    int t7;
    int t1018;
    int t1019;
    int t8;
    int t1020;
    t1004 = (int)((int)(self));
    if ((int)(a4) == (int)*(int*)((char*)(t1004) + 60)) {
        t1005 = (int)(*(unsigned char*)((char*)((int)(a4)) + 20));
        *(int*)((char*)(t1004) + 64) = (int)(t1005);
        t1006 = (int)(*(unsigned char*)((char*)((int)(a4)) + 20));
        t2 = (int)(t1006 * (int)8);
        t1007 = (int)(t2);
        t1008 = (int)(t1007 - t1006);
        t3 = (int)(t1008 * (int)4);
        t1009 = (int)(t1004 + t3);
        t1010 = (int)((C_01133a60*)(t1009))->FUN_01133a60((unsigned int)((int)(a4)));
        *(int*)((char*)(t1004) + 68) = (int)(t1010);
        *(int*)((char*)((int)(a4)) + 16) = (int)((int)0);
        *(unsigned char*)((char*)((int)(a4)) + 20) = (unsigned char)((int)3);
        return;
    }
    t1016 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 20));
    if (t1016 != (unsigned char)3) {
        t1017 = (int)(t1016);
        t7 = (int)(t1017 * (int)8);
        t1018 = (int)(t7);
        t1019 = (int)(t1018 - t1017);
        t8 = (int)(t1019 * (int)4);
        t1020 = (int)(t1004 + t8);
        ((C_01133c30*)(t1020))->FUN_01133c30((unsigned int)((int)(a4)));
    }
    *(int*)((char*)((int)(a4)) + 16) = (int)((int)0);
    *(unsigned char*)((char*)((int)(a4)) + 20) = (unsigned char)((int)3);
    return;
}

