// 0x00690050: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0068f670/s0068f670.cpp, src/game/SPEngine/SPJobManager.cpp.
extern "C" unsigned char g_01403814[];
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00690050(char* self, int edx_unused)
{
    int t1001;
    int t1003;
    int t1004;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    t1001 = (int)((int)(self) + (int)464);
    if ((int)*(int*)((char*)(t1001) + 4) == t1001) {
        t1003 = (int)((int)0);
        t1004 = (int)FUN_00f473a0((unsigned int)((int)28), (unsigned int)((int)g_01403814), (unsigned int)(t1003), (unsigned int)(t1003), (unsigned int)(t1003), (unsigned int)(t1003));
        if (t1004 != t1003) {
            *(int*)((char*)(t1004) + 4) = (int)(t1003);
            *(int*)((char*)(t1004)) = (int)(t1003);
            *(int*)((char*)(t1004) + 12) = (int)(t1003);
            *(int*)((char*)(t1004) + 8) = (int)(t1003);
            return (int)(t1004);
        }
        t1008 = (int)((int)0);
        return (int)(t1008);
    }
    t1010 = (int)(*(int*)((char*)((int)(self)) + 468));
    t1011 = (int)(*(volatile int*)((char*)(t1001) + 4));
    t1012 = (int)(*(int*)((char*)(t1011) + 4));
    *(int*)((char*)(t1012)) = (int)(t1001);
    t1013 = (int)(*(int*)((char*)(t1001) + 4));
    t1014 = (int)(*(int*)((char*)(t1013) + 4));
    *(int*)((char*)(t1001) + 4) = (int)(t1014);
    if (t1011 != t1001) {
        t1015 = (int)((int)0);
        *(int*)((char*)(t1011) + 4) = (int)(t1015);
        *(int*)((char*)(t1011)) = (int)(t1015);
    }
    return (int)(t1010);
}
