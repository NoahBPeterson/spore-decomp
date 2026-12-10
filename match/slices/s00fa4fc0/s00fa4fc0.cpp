// 0x00fa4fc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fa47b0/s00fa47b0.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};

extern "C" void __cdecl FUN_00f47380(...);
struct C_00fa29b0 { void FUN_00fa29b0(unsigned int); };
struct C_00fa44d0 { void FUN_00fa44d0(unsigned int); };
struct C_00fa4660 { void FUN_00fa4660(unsigned int); };

extern "C" void __fastcall FUN_00fa4fc0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    int t1006;
    int t1015;
    int t1016;
    int t1025;
    int t1026;
    int t1030;
    int t1034;
    int t1035;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 104));
    t1005 = (int)((int)(self));
    if (t1002 == (int)4) {
        t1006 = (int)(*(int*)((char*)((int)(a4)) + 108));
        ((C_00fa4660*)((int)(self)))->FUN_00fa4660((unsigned int)(t1006));
        FUN_00f47380((unsigned int)((int)(a4)));
        return;
    }
    if (t1002 == (int)5) {
        t1015 = (int)(*(int*)((char*)((int)(a4)) + 108));
        t1016 = (int)(t1005);
        ((C_00fa44d0*)(t1016))->FUN_00fa44d0((unsigned int)(t1015));
        FUN_00f47380((unsigned int)((int)(a4)));
        return;
    }
    t1025 = (int)(*(int*)((char*)((int)(a4)) - 4));
    t1026 = (int)((int)(a4) + (int)(-8));
    *(int*)((char*)(t1026) + 4) = (int)(t1025 + (int)(-1));
    if (t1025 + (int)(-1) == (int)0) {
        *(int*)((char*)(t1026) + 4) = (int)((int)1);
        t1030 = (int)(t1026);
        delete (il2c_vc0*)(t1030);
    }
    if ((int)*(int*)((char*)(t1026) + 124) != (int)0) {
        t1034 = (int)(*(int*)((char*)(t1026) + 116));
        t1035 = (int)(t1005);
        ((C_00fa29b0*)(t1035))->FUN_00fa29b0((unsigned int)(t1034));
    }
    return;
}

