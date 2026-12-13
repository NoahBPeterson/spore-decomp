// 0x0102f5a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0102f0d0/s0102f0d0.cpp, src/game/SPGonzago/_at_01020000.cpp.
extern "C" unsigned char g_015b7600[];
struct C_00bf4a60 { void FUN_00bf4a60(unsigned int, unsigned int); };
struct C_0102f340 { void FUN_0102f340(); };
struct C_0102f4a0 { void FUN_0102f4a0(); };

extern "C" bool __fastcall FUN_0102f5a0(char* self, int edx_unused, int a4)
{
    int t1005;
    bool v_l1;
    int t1007;
    int t1015;
    int t1016;
    int t1022;
    int t1027;
    t1005 = (int)(*(int*)((char*)((int)(self)) + 352));
    v_l1 = false;
    t1007 = (int)((int)0);
    for (;;) {
        if ((int)*(int*)((char*)((int)(self)) + (t1005)*4 + 288) != (int)0) {
            t1005 = (int)(((int)&*(int*)((char*)(t1005) + 1)) % (int)3);
            t1007 = (int)(t1007 + (int)1);
            if (t1007 < (int)3) {
                continue;
            }
        } else {
            v_l1 = true;
        }
        break;
    }
    t1015 = (int)&*(int*)((char*)(((int)(t1005 * (int)84))) + (int)(self) + 36);
    t1016 = (int)((int)0);
    do {
        ((C_00bf4a60*)((int)(a4)))->FUN_00bf4a60((unsigned int)(*(int*)((char*)(t1016) + (int)g_015b7600)), (unsigned int)(t1015));
        t1016 = (int)(t1016 + (int)4);
        t1015 = (int)(t1015 + (int)12);
    } while ((unsigned int)(t1016) < (unsigned int)28);
    t1022 = (int)(*(int*)((char*)((int)(self)) + 352));
    *(int*)((char*)(((int)&*(int*)((char*)((int)(self)) + 32)))) &= ((int)(~((int)((int)1 << t1005))));
    t1027 = (int)(*(int*)((char*)((int)(self)) + 32));
    if (t1005 == t1022) {
        *(int*)((char*)((int)(self)) + 352) = (int)(((int)(((int)(t1022 + (int)1)) % (int)3)));
    }
    if (t1027 != (int)7) {
        do {
            ((C_0102f340*)((int)(self)))->FUN_0102f340();
        } while ((int)*(int*)((char*)((int)(self)) + 32) != (int)7);
    }
    if ((int)*(int*)((char*)((int)(self)) + 348) != (int)7) {
        do {
            ((C_0102f4a0*)((int)(self)))->FUN_0102f4a0();
        } while ((int)*(int*)((char*)((int)(self)) + 348) != (int)7);
    }
    return (bool)(v_l1);
}
