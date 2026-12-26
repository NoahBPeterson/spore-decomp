// 0x01130430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112fc10/s0112fc10.cpp.
extern "C" void __cdecl FUN_0112fb50(...);

// @ 0x01130430
extern "C" int __cdecl FUN_01130430(int a4, int a8, int a12, int a16, int a20)
{
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1014;
    int t1016;
    *(int*)((char*)((int)(a20))) = (int)((int)0);
    t1003 = (int)(*(int*)((char*)((int)(a16)) + 144));
    t1004 = (int)(*(int*)((char*)((int)(a16)) + 192));
    if ((unsigned int)(t1003) > (unsigned int)(t1004)) {
        if ((unsigned int)((int)(a8)) >= (unsigned int)(t1004)) {
            *(int*)((char*)((int)(a20))) = (int)(t1004);
            t1005 = (int)(*(int*)((char*)((int)(a16)) + 192));
            *(int*)((char*)((int)(a16)) + 144) -= t1005;
            if ((int)*(int*)((char*)((int)(a16)) + 152) == (int)0) {
                FUN_0112fb50((unsigned int)((int)(a16)));
            }
            t1009 = (int)((int)1);
            return (int)(t1009);
        }
    } else if ((unsigned int)((int)(a8)) >= (unsigned int)(t1003)) {
        *(int*)((char*)((int)(a20))) = (int)(t1003);
        *(int*)((char*)((int)(a16)) + 144) = (int)((int)0);
        if ((int)*(int*)((char*)((int)(a16)) + 152) == (int)0) {
            FUN_0112fb50((unsigned int)((int)(a16)));
        }
        t1014 = (int)((int)2);
        return (int)(t1014);
    }
    t1016 = (int)((int)0);
    return (int)(t1016);
}
