// 0x00d7b570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d7b550/s00d7b550.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
struct il2c_gm0 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int, unsigned int);

extern "C" unsigned char g_01582e9c[];
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00bfc430 { void FUN_00bfc430(unsigned int); };
struct C_00c0c130 { int FUN_00c0c130(); };
struct C_00c0ee60 { int FUN_00c0ee60(); };
struct C_00c0f570 { int FUN_00c0f570(); };

extern "C" bool __cdecl FUN_00d7b570(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1007;
    unsigned char t5;
    int t1014;
    int t1017;
    int t1019;
    int t1022;
    int t1030;
    int t1031;
    *(float*)((char*)((int)(a24)) + 4) = (float)(((float)((float)(5.0f))));
    t1007 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)16), (unsigned int)((int)0));
    if (t1007 != (int)0) {
        *(int*)((char*)((int)(a24))) = (int)(((int)(*(int*)((char*)(t1007) + 12))));
        t5 = (unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 2904)))) >> (int)9))) & (unsigned char)1);
        do {
            if (t5 != (unsigned char)0) {
                t1014 = (int)((C_00c0c130*)(((int)((int)(a4)))))->FUN_00c0c130();
                if ((unsigned char)(t1014) == (unsigned char)0) {
                    t1017 = (int)((int)1);
                    break;
                }
            }
            t1017 = (int)((int)0);
        } while (0);
        *(unsigned char*)((char*)((int)(a24)) + 8) = (unsigned char)((unsigned char)(t1017));
        do {
            if ((unsigned char)(t1017) != (unsigned char)0) {
                t1019 = (int)((C_00c0f570*)(((int)((int)(a4)))))->FUN_00c0f570();
                if (t1019 > (int)0) {
                    t1022 = (int)((int)1);
                    break;
                }
            }
            t1022 = (int)((int)0);
        } while (0);
        *(unsigned char*)((char*)((int)(a24)) + 9) = (unsigned char)((unsigned char)(t1022));
        *(float*)((char*)((int)(a24)) + 12) = (float)(((float)((float)(*(float*)g_01582e9c))));
        *(int*)((char*)((int)(a4)) + 2904) |= (int)8192;
        ((C_00bfc430*)(((int)((int)(a4) + (int)1448))))->FUN_00bfc430((unsigned int)((int)1));
        t1030 = (int)(((int)(*(int*)((char*)((int)(a4))))) + (int)132);
        (((il2c_gm0*)(((int)((int)(a4)))))->*(*(il2c_gp0*)&(*(int*)((char*)(t1030)))))((unsigned int)(((C_00c0ee60*)(((int)((int)(a4)))))->FUN_00c0ee60()), (unsigned int)((int)1), (unsigned int)((int)1));
        return (bool)((true));
    }
    return (bool)((false));
}

