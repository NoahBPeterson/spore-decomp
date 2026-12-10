// 0x00653510: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006525d0/s006525d0.cpp, src/game/SPEditors/SPUIAssetGrid.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_0064f410 { void FUN_0064f410(unsigned int, unsigned int); };
struct C_00652580 { void FUN_00652580(unsigned int); };
struct C_00652ba0 { void FUN_00652ba0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00653510(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int v_l20[5];
    int t1011;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002)));
    if (!(t1003 == (int)0 || (int)*(int*)((char*)(t1003) - 4) != (int)0) || (t1006 = (int)(*(int*)((char*)((int)(a4)))), !(t1006 == (int)0 || (int)*(int*)((char*)(t1006) - 4) != (int)0))) {
        t1007 = (int)((int)&v_l20);
        ((C_00652580*)(t1007))->FUN_00652580((unsigned int)(t1002));
        t1011 = (int)(t1002);
        ((C_00652ba0*)(t1011))->FUN_00652ba0((unsigned int)((int)(a4)));
        t1015 = (int)((int)&v_l20);
        t1016 = (int)((int)(a4));
        ((C_00652ba0*)(t1016))->FUN_00652ba0((unsigned int)(t1015));
        t1020 = (int)((*(int*)&v_l20[1]));
        t1021 = (int)((*(int*)&v_l20[0]));
        t1022 = (int)((int)&v_l20);
        ((C_0064f410*)(t1022))->FUN_0064f410((unsigned int)(t1021), (unsigned int)(t1020));
        if (t1021 == (int)0) {
            return;
        }
        if ((int)*(int*)((char*)(t1021) - 4) == (int)0) {
            return;
        }
        FUN_00f47380((unsigned int)(t1021));
        return;
    }
    *(int*)((char*)(t1002)) = (int)(t1006);
    *(int*)((char*)((int)(a4))) = (int)(t1003);
    _ReadWriteBarrier();
    t1031 = (int)(*(int*)((char*)(t1002) + 4));
    _ReadWriteBarrier();
    t1032 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1002) + 4) = (int)(t1032);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1031);
    _ReadWriteBarrier();
    t1033 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1034 = (int)(*(int*)((char*)(t1002) + 8));
    *(int*)((char*)(t1002) + 8) = (int)(t1033);
    *(int*)((char*)((int)(a4)) + 8) = (int)(t1034);
    return;
}
