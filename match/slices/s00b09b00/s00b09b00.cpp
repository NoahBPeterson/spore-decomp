// 0x00b09b00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b09570/s00b09570.cpp, src/game/SPGonzago/SPPlanet.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_006782c0(...);
struct C_00b06cd0 { void FUN_00b06cd0(); };
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);

extern "C" void __fastcall FUN_00b09b00(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1019;
    int t1020;
    int t1028;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 1805844));
    if (t1004 != (int)*(int*)((char*)(t1002) + 1805848)) {
        t1006 = (int)(t1004 + (int)4);
        do {
            t1007 = (int)(*(int*)((char*)(t1004)));
            ((C_00b225d0*)(((int)FUN_00b3d300())))->FUN_00b225d0((unsigned int)(t1007));
            t1015 = (int)(*(int*)((char*)(t1002) + 1805848));
            if ((unsigned int)(t1006) < (unsigned int)(t1015)) {
                FUN_006782c0((unsigned int)(t1006), (unsigned int)(t1015), (unsigned int)(t1004));
            }
            *(int*)((char*)(t1002) + 1805848) += (int)(-4);
            t1019 = (int)(*(volatile int*)((char*)(t1002) + 1805848));
            t1020 = (int)(*(int*)((char*)(t1019)));
            if (t1020 != (int)0) {
                ((il2c_vc0*)(t1020))->s1();
            }
        } while (t1004 != (int)*(int*)((char*)(t1002) + 1805848));
    }
    *(int*)((char*)(t1002) + 1810828) &= (int)(-17);
    *(int*)((char*)(t1002) + 91548) = (int)((int)0);
    t1028 = (int)(t1002);
    ((C_00b06cd0*)(t1028))->FUN_00b06cd0();
    return;
}

