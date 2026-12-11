// 0x011e4640: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e3ac0/s011e3ac0.cpp.
extern "C" void __fastcall FUN_011e4640(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1006;
    t1004 = (int)(*(int*)((char*)((int)(a4)) + 48));
    char* op1 = (char*)((int)(self)) + 8;
    *(int*)((char*)(((int)(*(int*)(op1))))) = (int)(t1004);
    *(int*)((char*)((int)(self)) + 12) = (int)((int)(a4));
    t1006 = (int)(*(int*)((char*)((int)(a8)) + 16));
    char* op2 = (char*)((int)(self)) + 8;
    *(int*)((char*)(((int)(*(int*)(op2)))) + 8) = (int)(t1006);
    *(int*)((char*)((int)(self)) + 20) = (int)((int)(a4));
    return;
}
