// 0x0112fc10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112fc10/s0112fc10.cpp.
extern "C" int __cdecl FUN_0112fb50(...);
struct C_011e7c70 { void FUN_011e7c70(unsigned int); };

extern "C" void __cdecl FUN_0112fc10(int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    t1004 = (int)((int)0);
    t1005 = (int)((int)(a8) + (int)200);
    while ((int)(a4) != (int)*(int*)((char*)(t1005)) && (t1004 = (int)(t1004 + (int)1), t1005 = (int)(t1005 + (int)4), t1004 < (int)4)) {
    }
    *(int*)((char*)((int)(a8)) + 188) -= (int)1;
    t1006 = (int)(*(int*)((char*)((int)(a8)) + (t1004)*4 + 216));
    if (t1006 != (int)0) {
        t1007 = (int)(*(int*)((char*)((int)(a8)) + 148));
        ((C_011e7c70*)(t1007))->FUN_011e7c70((unsigned int)(t1006));
        *(int*)((char*)((int)(a8)) + (t1004)*4 + 216) = (int)((int)0);
    }
    *(int*)((char*)((int)(a8)) + (t1004)*4 + 232) = (int)((int)0);
    if ((int)*(int*)((char*)((int)(a8)) + 188) == (int)0) {
        if ((unsigned int)*(int*)((char*)((int)(a8)) + 144) <= (unsigned int)0) {
            *(int*)((char*)((int)(a8)) + 12) = (int)((int)3);
        }
    }
    FUN_0112fb50((unsigned int)((int)(a8)));
    return;
}

