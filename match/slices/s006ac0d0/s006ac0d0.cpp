// 0x006ac0d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ab3d0/s006ab3d0.cpp, src/game/SPEngine/SPResource.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_0152f7bc[];
extern "C" unsigned char g_0152f7c0[];
extern "C" unsigned char g_016032a8[];
extern "C" unsigned char g_01604118[];

extern "C" int __cdecl FUN_006ac0d0(int a4)
{
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1017;
    int t1018;
    if ((int)(a4) != (int)0) {
        t1003 = (int)((il2c_vc0*)((int)(a4)))->s3((int)((int)55957237));
        if (t1003 != (int)0) {
            t1006 = (int)(*(int*)((char*)(t1003) + 20));
            if (t1006 != (int)0) {
                if (t1006 == (int)g_0152f7c0) {
                    t1007 = (int)((int)1);
                    return (int)(t1007);
                }
                if (t1006 == (int)g_0152f7bc) {
                    t1008 = (int)((int)2);
                    return (int)(t1008);
                }
                if ((unsigned int)(t1006) >= (unsigned int)((int)g_016032a8)) {
                    if ((unsigned int)(t1006) < (unsigned int)((int)g_01604118)) {
                        t1009 = (int)(t1006 - (int)g_016032a8);
                        t1010 = (int)(t1009);
                        t1014 = (int)(t1010 / (int)336);
                        t1017 = (int)(t1014 + (int)3);
                        return (int)(t1017);
                    }
                }
            }
        }
    }
    t1018 = (int)((int)0);
    return (int)(t1018);
}
