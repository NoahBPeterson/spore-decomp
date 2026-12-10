// 0x00c25480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c24e80/s00c24e80.cpp, src/game/SPGonzago/SPCreatureCitizen.cpp.
struct C_00c0e0c0 { int FUN_00c0e0c0(unsigned int); };
struct C_00c12190 { void FUN_00c12190(unsigned int, unsigned int, unsigned int); };
struct C_00c12310 { void FUN_00c12310(unsigned int, unsigned int, unsigned int); };
struct C_00c123f0 { bool FUN_00c123f0(unsigned int); };
struct C_00c14ef0 { int FUN_00c14ef0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c24f40 { void FUN_00c24f40(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00c25480(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    bool t1014;
    int t1016;
    int t1017;
    bool t1022;
    int t1024;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    bool t1035;
    bool t1037;
    t1004 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1004) + 4092) != (int)(a4)) {
        t1005 = (int)((C_00c0e0c0*)((int)(self)))->FUN_00c0e0c0((unsigned int)((int)46371328));
        if ((unsigned char)(t1005) == (unsigned char)0) {
            if ((unsigned char)(a8) != (unsigned char)(t1005)) {
                t1008 = (int)(*(int*)((char*)(t1004) + 4036));
                t1009 = (int)(t1004);
                ((C_00c12310*)(t1009))->FUN_00c12310((unsigned int)((int)46371328), (unsigned int)(t1008), (unsigned int)((int)0));
                t1014 = false;
                return (bool)(t1014);
            }
            t1016 = (int)(*(int*)((char*)(t1004) + 4036));
            t1017 = (int)(t1004);
            ((C_00c12190*)(t1017))->FUN_00c12190((unsigned int)((int)46371328), (unsigned int)((int)1), (unsigned int)(t1016));
            t1022 = false;
            return (bool)(t1022);
        }
        t1024 = (int)((int)&a8);
        t1025 = (int)(t1004);
        *(int*)&(a8) = (int)((int)(-1));
        t1026 = (int)((C_00c14ef0*)(t1025))->FUN_00c14ef0((unsigned int)((int)2104820476), (unsigned int)(t1024), (unsigned int)((int)46371328), (unsigned int)((int)0), (unsigned int)((int)1));
        if ((unsigned char)(t1026) != (unsigned char)0) {
            t1029 = (int)((int)(a8));
            t1030 = (int)(t1004);
            ((C_00c24f40*)(t1030))->FUN_00c24f40((unsigned int)((int)(a4)), (unsigned int)(t1029));
        }
        t1035 = false;
        return (bool)(t1035);
    }
    t1037 = (bool)((C_00c123f0*)((int)(self)))->FUN_00c123f0((unsigned int)((int)46371328));
    return (bool)((unsigned char)(t1037));
}
