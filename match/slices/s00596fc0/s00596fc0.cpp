// 0x00596fc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005962e0/s005962e0.cpp.
struct C_004786e0 { void FUN_004786e0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00596fc0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int v_l16[4];
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 5264));
    t1003 = (int)(*(int*)((char*)(t1001)));
    if (t1003 == (int)0) {
        t1001 = (int)(t1001 + (int)4);
        if ((int)*(int*)((char*)(t1001)) == t1003) {
            do {
                t1001 = (int)(t1001 + (int)4);
            } while ((int)*(int*)((char*)(t1001)) == (int)0);
        }
        t1003 = (int)(*(volatile int*)((char*)(t1001)));
    }
    t1005 = (int)(t1001);
    t1006 = (int)(*(int*)((char*)((int)(self)) + 5268));
    t1007 = (int)(*(volatile int*)((char*)((int)(self)) + 5264));
    t1008 = (int)(*(int*)((char*)(t1007) + (t1006)*4));
    (*(int*)&v_l16[2]) = (int)(t1008);
    if (t1003 != t1008) {
        do {
            t1012 = (int)(*(int*)((char*)(t1003) + 16));
            t1013 = (int)(*(int*)((char*)(t1003)));
            t1014 = (int)(*(int*)((char*)(t1003) + 4));
            (*(int*)&v_l16[0]) = (int)(t1013);
            (*(int*)&v_l16[1]) = (int)(t1014);
            if (t1012 == (int)(a8)) {
                t1015 = (int)(*(int*)((char*)((int)(a4)) + 4));
                if ((unsigned int)(t1015) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                    t1016 = (int)(t1015 + (int)8);
                    *(int*)((char*)((int)(a4)) + 4) = (int)(t1016);
                    if (t1015 != (int)0) {
                        *(int*)((char*)(t1015)) = (int)(t1013);
                        *(int*)((char*)(t1015) + 4) = (int)(t1014);
                    }
                } else {
                    t1017 = (int)((int)&v_l16);
                    t1018 = (int)((int)(a4));
                    ((C_004786e0*)(t1018))->FUN_004786e0((unsigned int)(t1015), (unsigned int)(t1017));
                }
            }
            t1003 = (int)(*(int*)((char*)(t1003) + 40));
            if (t1003 == (int)0) {
                do {
                    t1003 = (int)(*(int*)((char*)(t1005) + 4));
                    t1005 = (int)(t1005 + (int)4);
                } while (t1003 == (int)0);
            }
        } while (t1003 != (*(int*)&v_l16[2]));
    }
    return;
}
