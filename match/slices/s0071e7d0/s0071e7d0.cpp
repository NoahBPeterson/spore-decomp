// 0x0071e7d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0071e390/s0071e390.cpp, src/game/SPEngine/SPGraphicsMeshData.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};


extern "C" int __cdecl FUN_0071e7d0(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t8;
    int t1017;
    int t1020;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)28);
        t1007 = (int)(a4 + (int)24);
        do {
            *(int*)((char*)(a12)) = (int)(((int)(*(int*)((char*)(a4)))));
            *(int*)((char*)(t1006) - 24) = (int)(((int)(*(int*)((char*)(t1007) - 20))));
            *(int*)((char*)(t1006) - 20) = (int)(((int)(*(int*)((char*)(t1007) - 16))));
            *(int*)((char*)(t1006) - 16) = (int)(((int)(*(int*)((char*)(t1007) - 12))));
            *(int*)((char*)(t1006) - 12) = (int)(((int)(*(int*)((char*)(t1007) - 8))));
            *(int*)((char*)(t1006) - 8) = (int)(((int)(*(int*)((char*)(t1007) - 4))));
            *(unsigned short*)((char*)(t1006) - 4) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1007)))));
            char* op1 = (char*)(t1006) - 2;
            *(unsigned short*)(op1) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1007) + 2))));
            t8 = (int)(*(int*)((char*)(t1006)));
            t1017 = (int)(*(int*)((char*)(t1007) + 4));
            if (t1017 != t8) {
                if (t1017 != (int)0) {
                    t1020 = (int)(t1017);
                    ((il2c_vc0*)(t1020))->s0();
                }
                *(int*)((char*)(t1006)) = (int)(t1017);
                if (t8 != (int)0) {
                    ((il2c_vc1*)(t8))->s1();
                }
            }
            a12 = (int)(a12 + (int)32);
            a4 = (int)(a4 + (int)32);
            t1006 = (int)(t1006 + (int)32);
            t1007 = (int)(t1007 + (int)32);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
