// 0x01129f40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01129d50/s01129d50.cpp.
extern "C" unsigned char g_014a7038[];
struct C_0120b960 { void FUN_0120b960(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_01129f40(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1006;
    int t1010;
    int t1011;
    t1004 = (int)((int)(self));
    t1006 = (int)(t1004);
    ((C_0120b960*)(t1006))->FUN_0120b960((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    t1010 = (int)((int)0);
    *(int*)((char*)(t1004)) = (int)((int)g_014a7038);
    *(int*)((char*)(t1004) + 64) = (int)((int)1036831949);
    *(int*)((char*)(t1004) + 68) = (int)((int)1008981770);
    char* op1 = (char*)(t1004) + 44;
    *(int*)(op1) = (int)(t1010);
    *(int*)((char*)(t1004) + 40) = (int)(t1010);
    *(int*)((char*)(t1004) + 36) = (int)(t1010);
    *(int*)((char*)(t1004) + 32) = (int)(t1010);
    *(int*)((char*)(t1004) + 60) = (int)(t1010);
    *(int*)((char*)(t1004) + 56) = (int)(t1010);
    *(int*)((char*)(t1004) + 52) = (int)(t1010);
    *(int*)((char*)(t1004) + 48) = (int)(t1010);
    t1011 = (int)(t1004);
    return (int)(t1011);
}
