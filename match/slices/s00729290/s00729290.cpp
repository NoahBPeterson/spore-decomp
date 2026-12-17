// 0x00729290: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00728c90/s00728c90.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
extern "C" void __cdecl FUN_00722d00(...);
extern "C" void __cdecl FUN_00728c90(unsigned int, float, unsigned int, unsigned int, unsigned int);

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_00729290(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    bool t1025;
    t1004 = (int)((int)(self));
    t1006 = (int)(((il2c_vr*)((char*)(t1004) + 12))->d4());
    t1007 = (int)(t1004 + (int)12);
    t1009 = (int)(t1006 >> (int)2);
    t1010 = (int)((int)0);
    if (t1009 > (int)0) {
        do {
            t1011 = (int)(*(int*)((char*)(t1007)));
            t1012 = (int)(*(int*)((char*)(t1011) + (t1010)*4));
            FUN_00722d00((unsigned int)(t1012));
            t1010 = (int)(t1010 + (int)1);
        } while (t1010 < t1009);
    }
    t1016 = (int)(*(int*)((char*)(t1004) + 56));
    if (((int)(*(int*)((char*)(t1004) + 56))) == (int)*(int*)((char*)(t1004) + 60)) {
        t1017 = (int)((int)0);
    } else {
        t1017 = (int)(((int)(*(int*)((char*)(t1004) + 56))));
    }
    t1018 = (int)(*(int*)((char*)(t1004) + 36));
    if (t1018 == (int)*(int*)((char*)(t1004) + 40)) {
        t1018 = (int)((int)0);
    }
    FUN_00728c90((unsigned int)(t1007), *(float*)((char*)(t1004) + 32), (unsigned int)(t1018), (unsigned int)(t1017), (unsigned int)((int)0));
    t1025 = true;
    return (bool)(t1025);
}
