// 0x00b0a040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b09570/s00b09570.cpp, src/game/SPGonzago/SPPlanet.cpp.
extern "C" unsigned char g_01567a80[];
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10 { bool FUN_00693e10(unsigned int); };
struct C_00b06cd0 { void FUN_00b06cd0(); };
struct C_00b091d0 { void FUN_00b091d0(); };

extern "C" bool __fastcall FUN_00b0a040(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int v_l2580[645];
    int t1011;
    unsigned char t7;
    bool t1015;
    int t1016;
    bool t1022;
    bool t1029;
    t1004 = (int)((int)(self));
    t1005 = (int)(t1004 + (int)(-4));
    t1006 = (int)((int)&v_l2580);
    ((C_00692f90*)(t1006))->FUN_00692f90((unsigned int)(t1005), (unsigned int)((int)g_01567a80), (unsigned int)((int)27790630));
    t1011 = (int)((int)&v_l2580);
    t1015 = ((C_00693e10*)(t1011))->FUN_00693e10((unsigned int)((int)(a4)));
    *(int*)((char*)(t1004) + 1810824) &= (int)(-3);
    *(int*)((char*)(t1004) + 1810828) = (int)((int)5000);
    unsigned char* hs_p1 = (unsigned char*)((char*)(t1004) + 1810824);
    t7 = (unsigned char)((unsigned char)*hs_p1 & (unsigned char)16);
    t1016 = (int)(t1005);
    if (t7 != (unsigned char)0) {
        ((C_00b091d0*)(t1016))->FUN_00b091d0();
        t1022 = t1015;
        return t1022;
    }
    ((C_00b06cd0*)(t1016))->FUN_00b06cd0();
    t1029 = t1015;
    return t1029;
}
