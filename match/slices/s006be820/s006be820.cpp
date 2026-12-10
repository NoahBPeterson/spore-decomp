// 0x006be820: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006bde30/s006bde30.cpp, src/game/UTFSpore_Win32/DatabasePackedFileIndex_v2.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};


extern "C" int __fastcall FUN_006be820(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1014;
    t1001 = (int)(*(int*)((char*)((int)(a8)) + 40));
    t1008 = (int)((int)(self));
    *(int*)((char*)((int)(a4)) + 4) = (int)((int)(a12));
    *(int*)((char*)((int)(a4))) = (int)(t1001);
    if (t1001 == (int)0) {
        t1009 = (int)((int)4);
        do {
            *(int*)((char*)((int)(a4)) + 4) += t1009;
            t1011 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)((int)(a4)) + 4))))));
            *(int*)((char*)((int)(a4))) = (int)(t1011);
        } while (t1011 == (int)0);
    }
    t1012 = (int)(*(int*)((char*)((int)(a12))));
    if (t1012 == (int)(a8)) {
        *(int*)((char*)((int)(a12))) = (int)(((int)(*(int*)((char*)(t1012) + 40))));
    } else {
        t1014 = (int)(*(int*)((char*)(t1012) + 40));
        if (t1014 != (int)(a8)) {
            do {
                t1012 = (int)(t1014);
                t1014 = (int)(*(int*)((char*)(t1014) + 40));
            } while (t1014 != (int)(a8));
        }
        *(int*)((char*)(t1012) + 40) = (int)(((int)(*(int*)((char*)(t1014) + 40))));
    }
    ((il2c_vc0*)(((int)(*(int*)((char*)(t1008) + 28)))))->s3((int)((int)(a8)), (int)((int)48));
    *(int*)((char*)(t1008) + 12) -= (int)1;
    return (int)(((int)((int)(a4))));
}

