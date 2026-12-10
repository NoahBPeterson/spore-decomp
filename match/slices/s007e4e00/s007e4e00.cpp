// 0x007e4e00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007e4260/s007e4260.cpp, src/game/SPEngine/SPAppStateManager.cpp.
struct C_004558a0 { void FUN_004558a0(unsigned int, unsigned int); };
struct C_00553cc0 { void FUN_00553cc0(unsigned int); };

extern "C" void __fastcall FUN_007e4e00(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 252));
    t1004 = (int)(*(int*)((char*)(t1001)));
    if (t1004 == (int)0) {
        t1001 = (int)(t1001 + (int)4);
        if ((int)*(int*)((char*)(t1001)) == t1004) {
            do {
                t1001 = (int)(t1001 + (int)4);
            } while ((int)*(int*)((char*)(t1001)) == (int)0);
        }
        t1004 = (int)(*(volatile int*)((char*)(t1001)));
    }
    t1006 = (int)(t1001);
    t1007 = (int)(*(int*)((char*)((int)(self)) + 256));
    t1008 = (int)(*(volatile int*)((char*)((int)(self)) + 252));
    t1009 = (int)(*(int*)((char*)(t1008) + (t1007)*4));
    if (t1004 != t1009) {
        do {
            ((C_00553cc0*)((int)(a4)))->FUN_00553cc0((unsigned int)(t1004));
            t1016 = (int)(*(int*)((char*)((int)(a8)) + 4));
            t1017 = (int)(t1004 + (int)16);
            if ((unsigned int)(t1016) < (unsigned int)*(int*)((char*)((int)(a8)) + 8)) {
                t1018 = (int)(t1016 + (int)4);
                *(int*)((char*)((int)(a8)) + 4) = (int)(t1018);
                if (t1016 != (int)0) {
                    t1019 = (int)(*(int*)((char*)(t1017)));
                    *(int*)((char*)(t1016)) = (int)(t1019);
                }
            } else {
                t1020 = (int)((int)(a8));
                ((C_004558a0*)(t1020))->FUN_004558a0((unsigned int)(t1016), (unsigned int)(t1017));
            }
            t1004 = (int)(*(int*)((char*)(t1004) + 20));
            if (t1004 == (int)0) {
                do {
                    t1004 = (int)(*(int*)((char*)(t1006) + 4));
                    t1006 = (int)(t1006 + (int)4);
                } while (t1004 == (int)0);
            }
        } while (t1004 != t1009);
    }
    return;
}

