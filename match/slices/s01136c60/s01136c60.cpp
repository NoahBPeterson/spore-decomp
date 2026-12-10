// 0x01136c60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011369e0/s011369e0.cpp.
struct il2c_vc0 {
    virtual void s0(int);
};

struct C_0112c850 { void FUN_0112c850(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_01136c60(int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1012;
    int t1013;
    int t1014;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 60));
    if ((int)*(int*)((char*)(t1002)) != (int)0) {
        t1004 = (int)((int)0);
        if ((int)*(int*)((char*)((int)(a4)) + 72) > t1004) {
            do {
                t1005 = (int)(*(int*)((char*)((int)(a4)) + 60));
                t1006 = (int)(*(int*)((char*)(t1005) + (t1004)*4));
                ((il2c_vc0*)(t1006))->s0((int)((int)0));
                t1004 = (int)(t1004 + (int)1);
            } while (t1004 < (int)*(int*)((char*)((int)(a4)) + 72));
        }
        t1012 = (int)(*(int*)((char*)((int)(a4)) + 60));
        t1013 = (int)(*(int*)((char*)(t1012)));
        t1014 = (int)(*(int*)((char*)((int)(a4)) + 4));
        ((C_0112c850*)(t1014))->FUN_0112c850((unsigned int)(t1013), (unsigned int)((int)0));
    }
    return;
}
