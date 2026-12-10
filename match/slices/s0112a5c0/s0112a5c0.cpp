// 0x0112a5c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01129d50/s01129d50.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_014a709c[];
struct C_0120b960 { void FUN_0120b960(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_0112a5c0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1006;
    int t1010;
    int t1011;
    t1004 = (int)((int)(self));
    int& t1004_r = t1004;
    t1006 = (int)(t1004_r);
    ((C_0120b960*)(t1006))->FUN_0120b960((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    *(int*)((char*)(t1004_r)) = (int)((int)g_014a709c);
    _ReadWriteBarrier();
    *(int*)((char*)(t1004_r) + 48) = (int)((int)1036831949);
    *(int*)((char*)(t1004_r) + 52) = (int)((int)1008981770);
    t1010 = (int)((int)0);
    *(int*)((char*)(t1004_r) + 32) = (int)(t1010);
    *(int*)((char*)(t1004_r) + 36) = (int)(t1010);
    *(int*)((char*)(t1004_r) + 40) = (int)(t1010);
    *(int*)((char*)(t1004_r) + 44) = (int)((int)1065353216);
    t1011 = (int)(t1004_r);
    return (int)(t1011);
}
