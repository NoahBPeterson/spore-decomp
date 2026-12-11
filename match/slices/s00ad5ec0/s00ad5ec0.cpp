// 0x00ad5ec0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ad5ac0/s00ad5ac0.cpp, match/slices/s00ad5ac0/scratch_vig_variants.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0145ad28[];
extern "C" unsigned char g_0145ad38[];
struct C_00ad5e40 { void FUN_00ad5e40(); };

extern "C" int __fastcall FUN_00ad5ec0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1012;
    t1002 = (int)((int)(self));
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_013ec458);
    t1004 = (int)((int)0);
    *(int*)((char*)(t1002) + 8) = (int)(t1004);
    *(int*)((char*)(t1002)) = (int)((int)g_0145ad38);
    int* vp2 = (int*)((char*)(t1002) + 4);
    *vp2 = (int)((int)g_0145ad28);
    *(int*)((char*)(t1002) + 12) = (int)(t1004);
    _ReadWriteBarrier();
    t1005 = (int)(t1002 + (int)40);
    *(int*)((char*)(t1002) + 16) = (int)(t1005);
    *(int*)((char*)(t1002) + 20) = (int)(t1005);
    _ReadWriteBarrier();
    t1006 = (int)(t1005 + (int)8);
    t1007 = (int)(t1002 + (int)48);
    *(int*)((char*)(t1002) + 36) = (int)(t1004);
    *(int*)((char*)(t1002) + 24) = (int)(t1006);
    ((C_00ad5e40*)(t1007))->FUN_00ad5e40();
    *(int*)((char*)(t1002) + 120) = (int)(t1004);
    *(int*)((char*)(t1002) + 124) = (int)((int)3);
    t1012 = (int)(t1002);
    return (int)(t1012);
}
