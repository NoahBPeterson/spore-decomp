// 0x00be3230: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00be30e0/s00be30e0.cpp, src/game/SPGonzago/SPCity.cpp.
struct C_00be10d0 { void FUN_00be10d0(); };

extern "C" bool __fastcall FUN_00be3230(char* self, int edx_unused, int a4)
{
    char* il2c_v0;
    int t1002;
    int t1005;
    bool t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    int t1015;
    int t6;
    int t1016;
    int t1019;
    int t1020;
    int t8;
    bool t1025;
    int il2c_f1;
    il2c_v0 = (char*)((int)(self)) + 480;
    t1002 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1005 = (int)(t1002 >> (int)2);
    t1006 = false;
    t1007 = (int)((int)0);
    t1008 = (int)((int)(-1));
    if (t1005 > (int)0) {
        il2c_f1 = 0;
        for (;;) {
            if (t1008 < (int)0) {
                t1012 = (int)(*(int*)((char*)((int)(self)) + 480));
                t1008 = (int)(((int)(*(int*)((char*)(t1012) + (t1007)*4)) == (int)((int)(a4))) ? (int)(t1007) : (int)(t1008));
                t1007 = (int)(t1007 + (int)1);
                if (t1007 < t1005) {
                    continue;
                }
                if (t1008 < (int)0) {
                    il2c_f1 = 1;
                    break;
                }
            }
            break;
        }
        if (il2c_f1 == 0) {
            t1005 = (int)(t1005 - (int)1);
            while (t1008 < t1005) {
                t1014 = (int)(*(int*)((char*)((int)(self)) + 480));
                t1015 = (int)(*(int*)((char*)(t1014) + (t1008)*4 + 4));
                t6 = (int)(t1008 * (int)4);
                t1016 = (int)(t1014 + t6);
                t1008 = (int)(t1008 + (int)1);
                *(int*)((char*)(t1016)) = (int)(t1015);
            }
            *(int*)((char*)((int)(self)) + 484) += (int)(-4);
            t1006 = true;
        }
    }
    t1019 = (int)(*(volatile int*)((char*)((int)(self)) + 484));
    t1020 = (int)(t1019 - (int)*(int*)((char*)((int)(self)) + 480));
    t8 = (int)(t1020 & (int)(-4));
    if (t8 == (int)0) {
        ((C_00be10d0*)((int)(self)))->FUN_00be10d0();
    }
    t1025 = t1006;
    return t1025;
}
