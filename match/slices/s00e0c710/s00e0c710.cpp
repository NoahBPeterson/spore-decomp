// 0x00e0c710: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e0c2a0/s00e0c2a0.cpp, src/game/SPGonzago/SPUIMinimapWin.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};


extern "C" int __cdecl FUN_00e0c710(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    unsigned char t1010;
    int t1011;
    int t1017;
    int t1025;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a4 + (int)12);
        t1007 = (int)(a12 + (int)12);
        do {
            if (a12 != (int)0) {
                t1008 = (int)(*(int*)((char*)(a4)));
                *(int*)((char*)(a12)) = (int)(t1008);
                t1009 = (int)(*(int*)((char*)(t1006) - 8));
                *(int*)((char*)(t1007) - 8) = (int)(t1009);
                t1010 = (unsigned char)(*(unsigned char*)((char*)(t1006) - 4));
                *(unsigned char*)((char*)(t1007) - 4) = (unsigned char)(t1010);
                t1011 = (int)(*(int*)((char*)(t1006)));
                *(int*)((char*)(t1007)) = (int)(t1011);
                if (t1011 != (int)0) {
                    ((il2c_vc0*)(t1011))->s0();
                }
                t1017 = (int)(*(int*)((char*)(t1006) + 4));
                *(int*)((char*)(t1007) + 4) = (int)(t1017);
                if (t1017 != (int)0) {
                    ((il2c_vc1*)(t1017))->s0();
                }
            }
            a4 = (int)(a4 + (int)20);
            t1006 = (int)(t1006 + (int)20);
            a12 = (int)(a12 + (int)20);
            t1007 = (int)(t1007 + (int)20);
        } while (a4 != (int)(a8));
        t1025 = (int)(a12);
        return (int)(t1025);
    }
    return (int)(a12);
}

