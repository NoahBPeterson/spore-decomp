// 0x00a05730: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a04d20/s00a04d20.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
extern "C" int __fastcall FUN_00a05730(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1004;
    int t1005;
    int t1018;
    int t1020;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    t1004 = (int)((int)(a8));
    t1005 = (int)(((int)((int)(self) + (int)4)));
    if (t1001 != (int)0) {
        do {
            if ((unsigned __int64)*(__int64*)((char*)(t1001) + 16) >= (unsigned __int64)*(__int64*)((char*)(t1004))) {
                t1005 = (int)(t1001);
                t1001 = (int)(*(int*)((char*)(t1001) + 4));
            } else {
                t1001 = (int)(*(int*)((char*)(t1001)));
            }
        } while (t1001 != (int)0);
    }
    if (t1005 != ((int)((int)(self) + (int)4))) {
        if ((unsigned __int64)*(__int64*)((char*)(t1004)) >= (unsigned __int64)*(__int64*)((char*)(t1005) + 16)) {
            t1018 = (int)((int)(a4));
            *(int*)((char*)(t1018)) = (int)(t1005);
            return (int)(t1018);
        }
    }
    t1020 = (int)((int)(a4));
    *(int*)((char*)(t1020)) = (int)(((int)((int)(self) + (int)4)));
    return (int)(t1020);
}
