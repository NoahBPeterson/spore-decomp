// 0x00c84b50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c84120/s00c84120.cpp, src/game/SPGonzago/SPSolarSystem.cpp.
extern "C" unsigned char g_01444434[];
extern "C" unsigned char g_01473478[];
extern "C" unsigned char g_0147349c[];

extern "C" int __fastcall FUN_00c84b50(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001) + 4) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 8) = (int)((int)g_01444434);
    *(int*)((char*)(t1001)) = (int)((int)g_0147349c);
    *(int*)((char*)(t1001) + 8) = (int)((int)g_01473478);
    *(int*)((char*)(t1001) + 12) = (int)(t1002);
    *(int*)((char*)(t1001) + 16) = (int)(t1002);
    *(int*)((char*)(t1001) + 20) = (int)(t1002);
    *(int*)((char*)(t1001) + 24) = (int)(t1002);
    *(int*)((char*)(t1001) + 36) = (int)(t1002);
    *(int*)((char*)(t1001) + 40) = (int)(t1002);
    *(int*)((char*)(t1001) + 44) = (int)(t1002);
    *(int*)((char*)(t1001) + 56) = (int)(t1002);
    *(int*)((char*)(t1001) + 60) = (int)(t1002);
    *(int*)((char*)(t1001) + 64) = (int)(t1002);
    *(int*)((char*)(t1001) + 68) = (int)(t1002);
    *(int*)((char*)(t1001) + 72) = (int)(t1002);
    return (int)(t1001);
}
