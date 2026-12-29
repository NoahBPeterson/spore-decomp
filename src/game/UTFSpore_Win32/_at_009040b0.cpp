// 0x009040b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00903400/s00903400.cpp.
// @ 0x009040b0
static void FUN_009040b0(int t1002)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    t1001 = (int)((int)0);
    if ((unsigned int)*(int*)((char*)(t1002) + 8) > (unsigned int)(t1001)) {
        do {
            t1003 = (int)(*(int*)((char*)(t1002)));
            t1004 = (int)(*(int*)((char*)(t1002) + 16));
            t1005 = (int)(*(int*)((char*)(t1003) + (t1001)*4));
            t1006 = (int)(*(int*)((char*)(t1004) + 8));
            ((int (__cdecl*)(int))(t1006))((int)(t1005));
            t1010 = (int)(*(int*)((char*)(t1002)));
            *(int*)((char*)(t1010) + (t1001)*4) = (int)((int)0);
            t1001 = (int)(t1001 + (int)1);
        } while ((unsigned int)(t1001) < (unsigned int)*(int*)((char*)(t1002) + 8));
        *(int*)((char*)(t1002) + 12) = (int)((int)0);
        return;
    }
    *(int*)((char*)(t1002) + 12) = (int)(t1001);
    return;
}

extern "C" void __cdecl il2c_caller_009040b0(int t1002)
{
    FUN_009040b0(t1002);
}
