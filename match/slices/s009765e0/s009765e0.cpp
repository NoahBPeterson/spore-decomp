// 0x009765e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00975ea0/s00975ea0.cpp, src/game/UTFSpore_Win32/Grid.cpp.
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_0068d340 { int FUN_0068d340(unsigned int); };
struct C_0068d420 { void FUN_0068d420(unsigned int, unsigned int); };

extern "C" bool __cdecl FUN_009765e0(int a4, int a8, int a12)
{
    int x4;
    int t1000;
    int t1001;
    int t1005;
    int t1006;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1018;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1026;
    int t10;
    int t1028;
    bool t1035;
    t1000 = (int)((int)(a4));
    t1001 = (int)((int)(a12));
    t1005 = (int)(*(int*)((char*)(t1000) + 4));
    t1006 = (int)(t1005 + (int)*(int*)((char*)(t1001) + 16));
    t1009 = (int)(t1006);
    ((C_0068d420*)(t1009))->FUN_0068d420((unsigned int)(((int)(*(int*)((char*)(t1006) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1006) + 8)))));
    t1013 = (int)((int)(a8));
    *(int*)((char*)(t1006) + 12) = (int)((int)0);
    t1015 = (int)(*(int*)((char*)(t1013) + 4));
    t1016 = (int)(*(int*)((char*)(t1013) + 8));
    *(int*)&(a12) = (int)(t1016);
    *(int*)&(x4) = (int)((int)0);
    if ((unsigned int)(t1016) <= (unsigned int)((int)0)) {
        t1035 = true;
        return (bool)(t1035);
    }
    t1014 = (int)((int)0);
    do {
        t1018 = (int)(*(int*)((char*)(t1015)));
        t1015 = (int)(t1015 + (int)4);
        if (t1018 != (int)0) {
            t1020 = (int)(t1006);
            t1021 = (int)((C_0068d340*)(t1020))->FUN_0068d340((unsigned int)(((int)((int)&x4))));
            t1024 = (int)(t1018);
            if ((unsigned short)*(unsigned short*)((char*)(t1018)) != (unsigned short)0) {
                do {
                    t1024 = (int)(t1024 + (int)2);
                } while ((unsigned short)*(unsigned short*)((char*)(t1024)) != (unsigned short)0);
            }
            t1025 = (int)(t1024 - t1018);
            t1026 = (int)(t1025 >> (int)1);
            t10 = (int)(t1026 * (int)2);
            t1028 = (int)(t1021);
            ((C_00423650*)(t1028))->FUN_00423650((unsigned int)(t1018), (unsigned int)(((int)(t1018 + t10))));
            t1016 = (int)((int)(a12));
        }
        t1014 = (int)(t1014 + (int)1);
        *(int*)&(x4) = (int)(t1014);
    } while ((unsigned int)(t1014) < (unsigned int)(t1016));
    t1035 = true;
    return (bool)(t1035);
}
