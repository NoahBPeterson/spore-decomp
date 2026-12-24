// 0x00c0ce30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c0bd70/s00c0bd70.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
extern "C" unsigned char g_015716d8[];
struct C_00c0cdb0 { int FUN_00c0cdb0(); };

extern "C" int __fastcall FUN_00c0ce30(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int il2c_f1;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)0);
    if ((int)*(int*)((char*)(t1002) + 2848) != t1003) {
        il2c_f1 = 0;
        if ((int)(a4) != (int)0) {
            t1003 = (int)(((int)((C_00c0cdb0*)((int)(self)))->FUN_00c0cdb0()) + (int)*(int*)((char*)(((int)(a4))*4) + (int)g_015716d8));
            if ((unsigned char)(a8) == (unsigned char)0) {
                t1003 = (int)(t1003 + (int)*(int*)((char*)(t1002) + 4000));
            }
            if (t1003 >= (int)0) {
                il2c_f1 = 1;
            }
        }
        if (il2c_f1 == 0) {
            t1003 = (int)((int)0);
        } else if (t1003 >= (int)6) {
            t1003 = (int)((int)5);
        }
    }
    return t1003;
}
