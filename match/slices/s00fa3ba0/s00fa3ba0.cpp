// 0x00fa3ba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fa3860/s00fa3860.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
struct C_00b96600 { void FUN_00b96600(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00fa3ba0(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int v_l4;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1016;
    int t1019;
    int t1020;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 716));
    if (t1001 == (int)*(int*)((char*)((int)(self)) + 720)) {
        t1002 = (int)(*(int*)((char*)((int)(self)) + 700));
        t1003 = (int)((int)(self) + (int)696);
        t1005 = (int)(*(int*)((char*)(t1003) + 4));
        t1006 = (int)(t1005 - (int)*(int*)((char*)(t1003)));
        v_l4 = (int)((int)0);
        t1007 = (int)(t1006 >> (int)2);
        if ((unsigned int)(t1002) < (unsigned int)*(int*)((char*)(t1003) + 8)) {
            t1008 = (int)(t1002 + (int)4);
            *(int*)((char*)(t1003) + 4) = (int)(t1008);
            if (t1002 != (int)0) {
                *(int*)((char*)(t1002)) = (int)((int)0);
            }
            t1009 = (int)(t1007);
            return (int)(t1009);
        }
        t1012 = (int)((int)&v_l4);
        ((C_00b96600*)(t1003))->FUN_00b96600((unsigned int)(t1002), (unsigned int)(t1012));
        t1016 = (int)(t1007);
        return (int)(t1016);
    }
    t1019 = (int)(*(volatile int*)((char*)((int)(self)) + 720));
    t1020 = (int)(*(int*)((char*)(t1019) - 4));
    *(int*)((char*)((int)(self)) + 720) += (int)(-4);
    return (int)(t1020);
}

