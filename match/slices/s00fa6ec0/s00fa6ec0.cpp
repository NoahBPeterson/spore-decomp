// 0x00fa6ec0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fa6480/s00fa6480.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00f9f770(...);

extern "C" void __fastcall FUN_00fa6ec0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1010;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    int t1031;
    int t1032;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 1904));
    t1006 = (int)(*(int*)((char*)(t1003) + 1908));
    FUN_00f9f770((unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)(t1004));
    t1010 = (int)(t1006 - t1004);
    t1017 = (int)(t1010 / (int)(-172));
    t1018 = (int)(t1017 * (int)172);
    *(int*)((char*)(t1003) + 1908) += t1018;
    int* lq1 = (int*)((char*)(t1003) + 1924);
    t1019 = (int)(*lq1);
    _ReadWriteBarrier();
    t1020 = (int)(*(int*)((char*)(t1003) + 1928));
    FUN_00f9f770((unsigned int)(t1020), (unsigned int)(t1020), (unsigned int)(t1019));
    t1024 = (int)(t1020 - t1019);
    t1031 = (int)(t1024 / (int)(-172));
    t1032 = (int)(t1031 * (int)172);
    *(int*)((char*)(t1003) + 1928) += t1032;
    int* hs_p1 = (int*)((char*)(t1003) + 2068);
    *hs_p1 += (int)1;
    return;
}
