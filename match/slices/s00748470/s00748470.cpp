// 0x00748470: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00747920/s00747920.cpp, src/game/SPEngine/SPGraphicsModelManager.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};


struct il2c_w1 { int x; };
extern "C" int __cdecl FUN_00748470(il2c_w1 a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1008;
    int t1011;
    if (a8 != (int)(a4.x)) {
        t1005 = (int)((int)(a12));
        do {
            a8 = (int)(a8 - (int)28);
            t1006 = (int)(*(int*)((char*)(a8)));
            t1005 = (int)(t1005 - (int)28);
            *(int*)((char*)(t1005)) = (int)(t1006);
            t1006 = (int)(*(int*)((char*)(a8) + 4));
            char* op1 = (char*)(t1005) + 4;
            t1008 = (int)(*(int*)(op1));
            if (t1006 != t1008) {
                if (t1006 != (int)0) {
                    t1011 = (int)(t1006);
                    ((il2c_vc0*)(t1011))->s0();
                }
                *(int*)((char*)(t1005) + 4) = (int)(t1006);
                if (t1008 != (int)0) {
                    t1006 = (int)(t1008);
                    ((il2c_vc1*)(t1006))->s1();
                }
            }
            t1008 = (int)(*(int*)((char*)(a8) + 8));
            *(int*)((char*)(t1005) + 8) = (int)(t1008);
            t1011 = (int)(*(int*)((char*)(a8) + 12));
            *(int*)((char*)(t1005) + 12) = (int)(t1011);
            t1006 = (int)(*(int*)((char*)(a8) + 16));
            *(int*)((char*)(t1005) + 16) = (int)(t1006);
            t1008 = (int)(*(int*)((char*)(a8) + 20));
            *(int*)((char*)(t1005) + 20) = (int)(t1008);
            t1011 = (int)(*(int*)((char*)(a8) + 24));
            *(int*)((char*)(t1005) + 24) = (int)(t1011);
        } while (a8 != (int)(a4.x));
        a8 = (int)(t1005);
        return (int)(a8);
    }
    t1005 = (int)((int)(a12));
    return (int)(t1005);
}
