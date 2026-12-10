// 0x0112f340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112ebf0/s0112ebf0.cpp.
extern "C" void __cdecl FUN_0112eab0(...);

extern "C" int __cdecl FUN_0112f340(int a4, int a8, int a12, int a16, int a20)
{
    int t1001;
    int t1002;
    int t1004;
    int t1008;
    int t1013;
    int t1014;
    t1001 = (int)(*(int*)((char*)((int)(a16)) + 144));
    t1002 = (int)(*(int*)((char*)((int)(a16)) + 168));
    if ((unsigned int)(t1001) > (unsigned int)(t1002)) {
        if ((unsigned int)((int)(a8)) >= (unsigned int)(t1002)) {
            *(int*)((char*)((int)(a20))) = (int)(t1002);
            t1004 = (int)(*(int*)((char*)((int)(a16)) + 168));
            *(int*)((char*)((int)(a16)) + 144) -= t1004;
            if ((int)*(int*)((char*)((int)(a16)) + 176) == (int)0) {
                FUN_0112eab0((unsigned int)((int)(a16)));
            }
            t1008 = (int)((int)1);
            return (int)(t1008);
        }
    } else if ((unsigned int)((int)(a8)) >= (unsigned int)(t1001)) {
        *(int*)((char*)((int)(a20))) = (int)(t1001);
        *(int*)((char*)((int)(a16)) + 144) = (int)((int)0);
        if ((int)*(int*)((char*)((int)(a16)) + 176) == (int)0) {
            FUN_0112eab0((unsigned int)((int)(a16)));
        }
        t1013 = (int)((int)2);
        return (int)(t1013);
    }
    t1014 = (int)((int)0);
    return (int)(t1014);
}
