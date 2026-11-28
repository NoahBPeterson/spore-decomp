// 0x00e264b0: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPUIPosse.cpp, match/slices/s00e25710/s00e25710.cpp.

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00e245c0(...);

// @ 0x00e264b0
extern "C" int __cdecl FUN_00e264b0(int a4, int a8, int a12, int a16, int a20)
{
    int t1001;
    int t1003;
    int t1005;
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1022;
    int t1028;
    int t1034;
    t1001 = (int)((int)(a20));
    t1003 = (int)((int)(a8));
    t1005 = (int)((int)(a4));
    for (;;) {
        t1006 = (int)((int)&a12);
        t1008 = (int)((int (__cdecl*)(int, int))(t1001))((int)(t1005), (int)(t1006));
        if ((unsigned char)(t1008) != (unsigned char)0) {
            t1005 = (int)(t1005 + (int)8);
        } else {
            t1003 = (int)(t1003 - (int)8);
            t1011 = (int)((int)&a12);
            t1012 = (int)((int (__cdecl*)(int, int))(t1001))((int)(t1011), (int)(t1003));
            if ((unsigned char)(t1012) != (unsigned char)0) {
                do {
                    t1003 = (int)(t1003 - (int)8);
                    t1015 = (int)((int)&a12);
                    t1016 = (int)((int (__cdecl*)(int, int))(t1001))((int)(t1015), (int)(t1003));
                } while ((unsigned char)(t1016) != (unsigned char)0);
            }
            if ((unsigned int)(t1005) >= (unsigned int)(t1003)) {
                break;
            }
            FUN_00e245c0((unsigned int)(t1005), (unsigned int)(t1003));
            t1005 = (int)(t1005 + (int)8);
        }
    }
    t1022 = (int)((int)(a16));
    if (t1022 != (int)0) {
        ((il2c_vc0*)(t1022))->s1();
    }
    t1028 = (int)((int)(a12));
    if (t1028 != (int)0) {
        ((il2c_vc1*)(t1028))->s1();
    }
    t1034 = (int)(t1005);
    return (int)(t1034);
}
