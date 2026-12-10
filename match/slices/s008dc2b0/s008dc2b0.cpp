// 0x008dc2b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008dc1a0/s008dc1a0.cpp, src/game/UTFSpore_Win32/DatabasePackedFile.cpp.
struct C_008dc1a0 { int FUN_008dc1a0(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_008dc2b0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1003;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1017;
    int t1020;
    int t1021;
    bool t1025;
    bool t1030;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 44));
    t1006 = (int)(*(int*)((char*)(t1004)));
    if (t1006 == (int)0) {
        t1004 = (int)(t1004 + (int)4);
        if ((int)*(int*)((char*)(t1004)) == t1006) {
            do {
                t1004 = (int)(t1004 + (int)4);
            } while ((int)*(int*)((char*)(t1004)) == (int)0);
        }
        t1006 = (int)(*(volatile int*)((char*)(t1004)));
    }
    t1008 = (int)(*(volatile int*)((char*)(t1003) + 44));
    t1009 = (int)(t1004);
    t1010 = (int)(*(int*)((char*)(t1003) + 48));
    if (t1006 != (int)*(int*)((char*)(t1008) + (t1010)*4)) {
        do {
            t1012 = (int)(*(int*)((char*)(t1006) + 16));
            if (t1012 != (int)0 && (t1013 = (int)(*(int*)((char*)(t1006) + 12)), ((((unsigned int)(t1013) < (unsigned int)((int)(a8)) || (unsigned int)(t1013) >= (unsigned int)((int)(a12))) || (t1014 = (int)((int)(a12)), t1015 = (int)(t1014 - t1013), (unsigned int)(t1012) > (unsigned int)(t1015))) || (t1017 = (int)((C_008dc1a0*)((int)(a4)))->FUN_008dc1a0((unsigned int)(t1013), (unsigned int)(t1012)), (unsigned char)(t1017) == (unsigned char)0)))) {
                t1030 = false;
                return (bool)(t1030);
            }
            t1006 = (int)(*(int*)((char*)(t1006) + 28));
            if (t1006 == (int)0) {
                do {
                    t1006 = (int)(*(int*)((char*)(t1009) + 4));
                    t1009 = (int)(t1009 + (int)4);
                } while (t1006 == (int)0);
            }
            t1020 = (int)(*(int*)((char*)(t1003) + 48));
            t1021 = (int)(*(int*)((char*)(t1003) + 44));
        } while (t1006 != (int)*(int*)((char*)(t1021) + (t1020)*4));
    }
    t1025 = true;
    return (bool)(t1025);
}

