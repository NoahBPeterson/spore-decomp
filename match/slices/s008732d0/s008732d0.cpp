// 0x008732d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_01422690[];
extern "C" void __cdecl FUN_0086aa50(...);
extern "C" void __cdecl FUN_0086b360(...);
extern "C" void __cdecl FUN_0086b3b0(...);
extern "C" void __cdecl FUN_0086d8b0(...);
extern "C" int __cdecl FUN_00872240(...);

extern "C" int __cdecl FUN_008732d0(int a4, int a8)
{
    int x4;
    int t1002;
    int t1003;
    int t1005;
    int t1007;
    int t1008;
    int t1016;
    int t1018;
    int t1025;
    int t19;
    int t22;
    int t1035;
    int t1042;
    int t1046;
    t1002 = a4;
    t1003 = *(int*)((char*)t1002 + 176);
    t1005 = a8;
    *(int*)&x4 = t1003;
    if ((unsigned int)t1005 > (unsigned int)t1003) {
        do {
            t1007 = *(int*)((char*)t1002 + 176);
            t1008 = *(int*)((char*)t1002 + 172);
            FUN_0086d8b0((unsigned int)t1002, (unsigned int)t1008, (unsigned int)t1007);
            FUN_0086aa50((unsigned int)t1002, (unsigned int)t1008, (unsigned int)t1007);
            t1016 = x4;
            t1005 = t1005 - t1016;
        } while ((unsigned int)t1005 > (unsigned int)t1016);
    }
    if (t1005 != 0) {
        t1018 = *(int*)((char*)t1002 + 172);
        FUN_0086d8b0((unsigned int)t1002, (unsigned int)t1018, (unsigned int)t1005);
        FUN_0086aa50((unsigned int)t1002, (unsigned int)t1018, (unsigned int)t1005);
    }
    t1025 = (int)FUN_00872240((unsigned int)t1002);
    if (t1025 != 0) {
        if (!(((unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1002) + 284))) & (unsigned char)32)) == (unsigned char)0 || (t19 = (int)((int)*(int*)((char*)(t1002) + 108) & (int)512), t19 != (int)0)) || !(((unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1002) + 284))) & (unsigned char)32)) != (unsigned char)0 || (t22 = (int)((int)*(int*)((char*)(t1002) + 108) & (int)1024), t22 == (int)0))) {
            FUN_0086b3b0((unsigned int)t1002, (unsigned int)(int)g_01422690);
            t1035 = 1;
            return t1035;
        }
        FUN_0086b360((unsigned int)t1002, (unsigned int)(int)g_01422690);
        t1042 = 1;
        return t1042;
    }
    t1046 = 0;
    return t1046;
}
