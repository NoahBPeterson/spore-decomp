// 0x011ecf40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011ebf70/s011ebf70.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int);
};


extern "C" void __fastcall FUN_011ecf40(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    t1005 = (int)((int)0);
    if (t1003 != t1005) {
        t1006 = (int)(*(int*)((char*)(t1002) + 16));
        ((il2c_vc0*)(t1006))->s4((int)(t1003));
    }
    *(int*)((char*)(t1002) + 4) = (int)(t1005);
    *(int*)((char*)(t1002) + 8) = (int)(t1005);
    *(int*)((char*)(t1002) + 12) = (int)(t1005);
    *(int*)((char*)(t1002) + 16) = (int)(t1005);
    *(int*)((char*)(t1002)) = (int)(t1005);
    return;
}
