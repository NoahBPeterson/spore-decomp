// 0x00abe2f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00abe110/s00abe110.cpp, src/game/Swarm/ShakeDescription.cpp.
extern "C" unsigned char g_013f1fdc[];
extern "C" unsigned char g_014599a8[];
extern "C" void __cdecl FUN_00abd9c0(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __cdecl FUN_00abe2f0(int a4, int a8)
{
    int t1001;
    int t1003;
    float t1007;
    float t1008;
    int t1014;
    t1001 = (int)((int)0);
    t1003 = (int)FUN_00f473a0((unsigned int)((int)76), (unsigned int)((int)g_013f1fdc), (unsigned int)(t1001), (unsigned int)(t1001), (unsigned int)(t1001), (unsigned int)(t1001));
    if (t1003 != t1001) {
        t1007 = (float)((float)0);
        t1008 = (float)((float)(1.0f));
        *(int*)((char*)(t1003) + 4) = (int)(t1001);
        *(int*)((char*)(t1003) + 8) = (int)((int)(-877065996));
        *(int*)((char*)(t1003)) = (int)((int)g_014599a8);
        char* op1 = (char*)(t1003) + 12;
        *(int*)(op1) = (int)(t1001);
        *(float*)(op1 + 4) = (float)(t1007);
        *(float*)(op1 + 8) = (float)(t1008);
        *(int*)((char*)(t1003) + 24) = (int)(t1001);
        *(int*)((char*)(t1003) + 28) = (int)(t1001);
        *(int*)((char*)(t1003) + 32) = (int)(t1001);
        *(int*)((char*)(t1003) + 44) = (int)(t1001);
        *(int*)((char*)(t1003) + 48) = (int)(t1001);
        *(int*)((char*)(t1003) + 52) = (int)(t1001);
        *(int*)((char*)(t1003) + 68) = (int)(t1001);
        *(float*)((char*)(t1003) + 64) = (float)(t1008);
        *(float*)((char*)(t1003) + 72) = (float)(t1007);
        t1001 = (int)(t1003);
    }
    FUN_00abd9c0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1001));
    t1014 = (int)(t1001);
    return (int)(t1014);
}
