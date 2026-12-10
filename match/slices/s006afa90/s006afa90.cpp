// 0x006afa90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006afa10/s006afa10.cpp, src/game/SPEngine/SPResourceCache.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};


extern "C" int __fastcall FUN_006afa90(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t7;
    if ((int)(a4) != (int)77126081) {
        do {
            if ((int)(a4) == (int)(-297840274)) {
                t1002 = (int)((int)(self) + (int)(-4));
                if (t1002 != (int)0) {
                    t1003 = (int)((int)(self));
                    if ((int)(self) != (int)0) {
                        break;
                    }
                }
            }
            t1004 = (int)(*(int*)((char*)((int)(self)) + 8));
            t1006 = (int)(t1004 + (int)4);
            t7 = (int)((il2c_vc0*)(t1006))->s3((int)((int)(a4)));
            return (int)(t7);
        } while (0);
    } else {
        t1003 = (int)((int)(self) + (int)(-4));
    }
    return (int)(t1003);
}

