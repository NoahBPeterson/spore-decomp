// 0x01103610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01102fc0/s01102fc0.cpp.
struct C_011037e0 { void FUN_011037e0(unsigned int); };
struct C_01103830 { void FUN_01103830(unsigned int); };

extern "C" int __fastcall FUN_01103610(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1013;
    int t1015;
    t1004 = (int)((int)(self));
    ((C_011037e0*)(((int)(t1004 + (int)4))))->FUN_011037e0((unsigned int)((int)(a4)));
    ((C_01103830*)(((int)(t1004 + (int)24))))->FUN_01103830((unsigned int)((int)(a4)));
    t1013 = (int)((int)1045220557);
    *(int*)((char*)(t1004) + 52) = (int)(t1013);
    *(int*)((char*)(t1004) + 48) = (int)((int)1056964608);
    *(int*)((char*)(t1004) + 56) = (int)((int)1065353216);
    *(int*)((char*)(t1004) + 80) = (int)((int)4);
    char* op1 = (char*)(t1004) + 64;
    *(int*)(op1) = (int)(t1013);
    *(int*)((char*)(t1004) + 68) = (int)(t1013);
    *(int*)((char*)(t1004) + 72) = (int)((int)1028443341);
    *(int*)((char*)(t1004) + 76) = (int)((int)0);
    t1015 = (int)(t1004);
    return (int)(t1015);
}
