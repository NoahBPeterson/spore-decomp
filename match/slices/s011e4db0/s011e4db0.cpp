// 0x011e4db0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e4a20/s011e4a20.cpp.
struct C_011e3c30 { int FUN_011e3c30(unsigned int); };

extern "C" void __fastcall FUN_011e4db0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1005;
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003) + 8) = (int)((int)(a4));
    if ((int)(a4) != (int)0) {
        t1005 = (int)((C_011e3c30*)((int)(a8)))->FUN_011e3c30((unsigned int)((int)(a4)));
        *(int*)((char*)(t1003) + 8) = (int)(t1005);
    }
    return;
}
