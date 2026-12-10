// 0x00aed050: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aecf90/s00aecf90.cpp.
struct C_009fdab0 { int FUN_009fdab0(unsigned int, unsigned int); };
struct C_00aea1b0 { void FUN_00aea1b0(unsigned int, unsigned int); };
struct C_00aeb960 { void FUN_00aeb960(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00aed050(char* self, int edx_unused, int a4)
{
    int t1003;
    int v_l44[5];
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int v_l24[6];
    int t1019;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1036;
    t1003 = (int)((int)&v_l44);
    t1005 = (int)((int)(self));
    ((C_00aea1b0*)((int)(self)))->FUN_00aea1b0((unsigned int)(t1003), (unsigned int)(a4));
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)((*(int*)&v_l44[0]));
    if (t1011 != (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1013 = (int)(t1011 + (int)4);
        return (int)(t1013);
    }
    t1016 = (int)((int)&v_l44);
    t1017 = (int)((int)0);
    t1018 = (int)((int)&v_l24);
    (*(int*)&v_l44[0]) = (int)(t1017);
    (*(int*)&v_l44[1]) = (int)(t1017);
    (*(int*)&v_l44[2]) = (int)(t1017);
    t1019 = (int)((C_009fdab0*)(t1018))->FUN_009fdab0((unsigned int)(a4), (unsigned int)(t1016));
    *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(t1017));
    t1023 = (int)((int)&v_l44);
    t1024 = (int)(t1005);
    ((C_00aeb960*)(t1024))->FUN_00aeb960((unsigned int)(t1023), (unsigned int)(t1019), (unsigned int)(a4));
    t1028 = (int)((*(int*)&v_l44[0]));
    t1029 = (int)((*(int*)&v_l24[1]));
    t1030 = (int)(t1028 + (int)4);
    if (t1029 != t1017) {
        if ((int)*(int*)((char*)(t1029) - 4) != t1017) {
            FUN_00f47380((unsigned int)(t1029));
        }
    }
    t1036 = (int)(t1030);
    return (int)(t1036);
}
