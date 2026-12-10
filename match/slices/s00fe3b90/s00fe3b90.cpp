// 0x00fe3b90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fe3b10/s00fe3b10.cpp, src/game/SPGonzago/_at_00fe0000.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_00921580(...);
struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00ba6430 { int FUN_00ba6430(); };
struct C_00c30c60 { int FUN_00c30c60(); };

extern "C" bool __cdecl FUN_00fe3b90(int a4)
{
    int t1003;
    int t1007;
    int t1010;
    int t1011;
    int t1019;
    int t1022;
    int v_l4;
    int t1026;
    t1003 = (int)FUN_00b3d2a0();
    t1007 = (int)((C_00ba6430*)(((int)(t1003))))->FUN_00ba6430();
    t1010 = (int)(*(int*)((char*)(t1007) + 8));
    t1011 = (int)(t1007 + (int)4);
    if (t1010 != t1011) {
        do {
            t1019 = (int)(((int)((C_00c30c60*)(((int)(*(int*)((char*)(t1010) + 20)))))->FUN_00c30c60()));
            if (t1019 != (int)0) {
                t1022 = (int)(t1019);
                il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1019);
                v_l4 = (int)(t1019);
                rq1->s0();
                t1026 = (int)(*(int*)((char*)((int)(a4)) + 4));
                if ((unsigned int)(t1026) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                    *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(t1026 + (int)4)));
                    if (t1026 != (int)0) {
                        *(int*)((char*)(t1026)) = (int)(t1019);
                        ((il2c_vc1*)(((int)(t1019))))->s0();
                    }
                } else {
                    ((C_00aea5d0*)(((int)((int)(a4)))))->FUN_00aea5d0((unsigned int)(t1026), (unsigned int)(((int)((int)&v_l4))));
                    t1019 = (int)(v_l4);
                }
                if (t1019 != (int)0) {
                    ((il2c_vc2*)(((int)(t1019))))->s1();
                }
            }
            t1010 = (int)(((int)FUN_00921580((unsigned int)(t1010))));
        } while (t1010 != t1011);
    }
    return (bool)((true));
}
