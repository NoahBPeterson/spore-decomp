// 0x00acc330: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00acc140/s00acc140.cpp, src/game/SPGonzago/_at_00ac0000.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_01011cc0 { void FUN_01011cc0(unsigned int); };

extern "C" int __cdecl FUN_00acc330(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1010;
    int t1016;
    int t1025;
    if (a8 != (int)(a4)) {
        do {
            a8 = (int)(a8 - (int)24);
            t1006 = (int)(*(int*)((char*)(a8)));
            a12 = (int)(a12 - (int)24);
            t1007 = (int)(*(int*)((char*)(a12)));
            if (t1006 != t1007) {
                if (t1006 != (int)0) {
                    t1010 = (int)(t1006);
                    ((il2c_vc0*)(t1010))->s0();
                }
                *(int*)((char*)(a12)) = (int)(t1006);
                if (t1007 != (int)0) {
                    t1016 = (int)(t1007);
                    ((il2c_vc1*)(t1016))->s1();
                }
            }
            ((C_01011cc0*)(((int)(a12 + (int)4))))->FUN_01011cc0((unsigned int)(((int)(a8 + (int)4))));
        } while (a8 != (int)(a4));
    }
    return (int)(a12);
}
