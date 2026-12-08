// 0x00572680: C++ lifted from retail's machine code by vs2005-cpp lift2il + l2c_search (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00572580/s00572580.cpp.

struct il2c_vc0 {
    virtual void s0(int);
};


// @ 0x00572680
extern "C" int __fastcall FUN_00572680(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1013;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    int& t1004_r = t1004;
    if (t1000 != t1004_r) {
        t1005 = (int)((int)1);
        if (t1000 != (int)0) {
            *(int*)((char*)(t1000) + 4) += t1005;
        }
        *(int*)((char*)(t1003)) = (int)(t1000);
        if (t1004_r != (int)0) {
            t1006 = (int)(*(int*)((char*)(t1004_r) + 4));
            *(int*)((char*)(t1004_r) + 4) = (int)(t1006 + (int)(-1));
            if (t1006 + (int)(-1) == (int)0) {
                *(int*)((char*)(t1004_r) + 4) = (int)(t1005);
                ((il2c_vc0*)(t1004_r))->s0((int)(t1005));
            }
        }
    }
    t1013 = (int)(t1003);
    return (int)(t1013);
}
