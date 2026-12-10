// 0x00708d90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00708100/s00708100.cpp, src/game/SPEngine/SPGraphicsLightingManager.cpp.
struct C_00707d10 { int FUN_00707d10(unsigned int, unsigned int, unsigned int); };
struct C_00d018d0 { int FUN_00d018d0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00708d90(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int v_l8[2];
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t6;
    int t1021;
    t1001 = (int)(*(int*)((char*)((int)(self))));
    t1004 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1006 = (int)(t1004);
    t1007 = (int)(t1006 - t1001);
    t1008 = (int)(t1007 >> (int)3);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1008)) {
        t1009 = (int)((int)0);
        (*(int*)&v_l8[0]) = (int)(t1009);
        (*(int*)&v_l8[1]) = (int)(t1009);
        t1010 = (int)(*(volatile int*)((char*)((int)(self)) + 4));
        t1011 = (int)((int)&v_l8);
        t1012 = (int)(t1010);
        t1013 = (int)(t1012 - t1001);
        t1014 = (int)(t1013 >> (int)3);
        t1015 = (int)((int)(a4) - t1014);
        ((C_00707d10*)((int)(self)))->FUN_00707d10((unsigned int)(t1010), (unsigned int)(t1015), (unsigned int)(t1011));
        return;
    }
    t6 = (int)((int)(a4) * (int)8);
    t1021 = (int)(t1001 + t6);
    ((C_00d018d0*)((int)(self)))->FUN_00d018d0((unsigned int)(t1021), (unsigned int)(t1004));
    return;
}
