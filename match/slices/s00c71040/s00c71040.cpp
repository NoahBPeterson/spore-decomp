// 0x00c71040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c709d0/s00c709d0.cpp.
struct C_00b8dec0 { int FUN_00b8dec0(unsigned int); };
struct C_00ff0420 { int FUN_00ff0420(); };

extern "C" int __fastcall FUN_00c71040(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1008;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1024;
    int t1029;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 316));
    t1008 = (int)(t1004 + (int)348);
    t1006 = (int)(*(int*)((char*)(t1008) + 4));
    t1007 = (int)(t1006 - (int)*(int*)((char*)(t1008)));
    t1010 = (int)(t1007 >> (int)2);
    t1011 = (int)((int)0);
    if (t1010 > (int)0) {
        do {
            t1012 = (int)(*(int*)((char*)(t1003) + 316));
            t1013 = (int)((C_00b8dec0*)(t1012))->FUN_00b8dec0((unsigned int)(t1011));
            t1016 = (int)(t1013);
            t1017 = (int)(t1016);
            t1018 = (int)((C_00ff0420*)(t1017))->FUN_00ff0420();
            if (t1018 == (int)(a4)) {
                t1029 = (int)(t1016);
                return (int)(t1029);
            }
            t1011 = (int)(t1011 + (int)1);
        } while (t1011 < t1010);
    }
    t1024 = (int)((int)0);
    return (int)(t1024);
}
