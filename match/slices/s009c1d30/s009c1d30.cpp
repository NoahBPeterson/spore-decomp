// 0x009c1d30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009c0f60/s009c0f60.cpp, src/game/SPCreatureAnim/creature.cpp.
struct C_009a0c50 { void FUN_009a0c50(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_009c1d30(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1016;
    int t1018;
    unsigned char t2;
    int t1020;
    int v_l8[2];
    int t1022;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 904));
    t1004 = (int)(t1003 - (int)*(int*)((char*)(t1002) + 900));
    t1003 = (int)(t1004 / (int)1128);
    if (t1003 != (int)0) {
        t1004 = (int)((int)0);
        t1016 = (int)(t1003);
        do {
            t1003 = (int)(*(int*)((char*)(t1002) + 900));
            t1018 = (int)(t1003 + t1004);
            t2 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1018) + 336) & (unsigned char)8);
            if (t2 != (unsigned char)0) {
                t1003 = (int)(t1002 + (int)972);
                t1020 = (int)(t1018);
                t1018 = (int)(*(int*)((char*)(t1003) + 4));
                (*(int*)&v_l8[0]) = (int)(t1020);
                *(unsigned char*)&v_l8[1] = (unsigned char)((int)0);
                if ((unsigned int)(t1018) < (unsigned int)*(int*)((char*)(t1003) + 8)) {
                    t1022 = (int)(t1018 + (int)8);
                    *(int*)((char*)(t1003) + 4) = (int)(t1022);
                    if (t1018 != (int)0) {
                        t1022 = (int)((*(int*)&v_l8[1]));
                        *(int*)((char*)(t1018)) = (int)(t1020);
                        *(int*)((char*)(t1018) + 4) = (int)(t1022);
                    }
                } else {
                    t1020 = (int)((int)&v_l8);
                    ((C_009a0c50*)(t1003))->FUN_009a0c50((unsigned int)(t1018), (unsigned int)(t1020));
                }
            }
            t1004 = (int)(t1004 + (int)1128);
            t1016 = (int)(t1016 - (int)1);
        } while (t1016 != (int)0);
    }
    return;
}

