// 0x00e818f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e80ba0/s00e80ba0.cpp, src/game/SPGonzago/SPCellGame.cpp.
extern "C" unsigned char g_016b3c0c[];
struct C_00697a50 { void FUN_00697a50(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00e7f630(...);
extern "C" bool __cdecl FUN_00e81120(...);
extern "C" int __cdecl FUN_00e82900(...);
extern "C" int __cdecl FUN_00e82cc0(...);

extern "C" bool __stdcall FUN_00e818f0(int a4, int a8)
{
    int hs_a8 = a8;
    int t1001;
    int t1005;
    int t1008;
    unsigned char t1009;
    int t1010;
    unsigned char t9;
    unsigned char t11;
    int t1014;
    int t1017;
    int t1020;
    bool t1024;
    int t1026;
    bool t1029;
    bool t1035;
    int il2c_f1;
    t1001 = (int)((int)(a8));
    t1005 = (int)FUN_00e82900((unsigned int)((int)(a4)), (unsigned int)(t1001));
    do {
        il2c_f1 = 0;
        if ((unsigned char)(t1005) == (unsigned char)0) {
            if (t1001 == (int)2) {
                if ((int)(a4) == (int)72) {
                    t1008 = (int)((int)(*(int*)g_016b3c0c));
                    t1009 = (unsigned char)((int)(*(unsigned char*)((char*)(t1008) + 2359)) == (int)((int)0));
                    *(unsigned char*)((char*)(t1008) + 2359) = (unsigned char)(t1009);
                }
            }
            t1010 = (int)((int)(*(int*)g_016b3c0c));
            ((C_00697a50*)(t1010))->FUN_00697a50((unsigned int)((int)(a4)), (unsigned int)(t1001));
            t9 = (unsigned char)((*(unsigned char*)&a8) & (unsigned char)2);
            if (t9 == (unsigned char)0 || (*(unsigned char*)&(hs_a8) = (unsigned char)((int)1), t11 = (unsigned char)((*(unsigned char*)&a8) & (unsigned char)4), t11 == (unsigned char)0)) {
                *(unsigned char*)&(hs_a8) = (unsigned char)((int)0);
            }
            t1014 = (int)FUN_00e82cc0();
            if ((unsigned char)(t1014) != (unsigned char)0) {
                if ((int)(a4) != (int)66) {
                    break;
                }
            }
            if ((unsigned char)(hs_a8) == (unsigned char)0) {
                il2c_f1 = 1;
            }
            if (il2c_f1 == 0) {
                t1017 = (int)FUN_00e81120((unsigned int)((int)(a4)), (unsigned int)(t1001));
                if ((unsigned char)(t1017) != (unsigned char)1) {
                    t1020 = (int)FUN_00e7f630((unsigned int)((int)(a4)), (unsigned int)(t1001));
                    if ((unsigned char)(t1020) != (unsigned char)1) {
                        break;
                    }
                }
            }
        }
        if (il2c_f1 == 0) {
            t1024 = true;
            return (bool)(t1024);
        }
        t1026 = (int)FUN_00e7f630((unsigned int)((int)(a4)), (unsigned int)(t1001));
        if ((unsigned char)(t1026) == (unsigned char)1) {
            t1024 = true;
            return (bool)(t1024);
        }
        t1029 = (bool)FUN_00e81120((unsigned int)((int)(a4)), (unsigned int)(t1001));
        if ((unsigned char)(t1029) == (unsigned char)1) {
            return (bool)((unsigned char)(t1029));
        }
    } while (0);
    t1035 = false;
    return (bool)(t1035);
}
