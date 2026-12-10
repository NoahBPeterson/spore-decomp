// 0x00d7a3e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d79470/s00d79470.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
extern "C" unsigned char g_01654c10[];
extern "C" int __cdecl FUN_00b3d4d0(...);
extern "C" int __cdecl FUN_00b5b800(...);

extern "C" float __cdecl FUN_00d7a3e0(int a4)
{
    int t1004;
    int t1007;
    int t1008;
    unsigned char t1009;
    int t1010;
    int t1017;
    int t1018;
    unsigned char t7;
    t1004 = (int)FUN_00b3d4d0();
    t1007 = (int)(t1004);
    t1008 = (int)(*(int*)((char*)(t1007) + 44));
    t1009 = (unsigned char)((int)(t1008) == (int)((int)2));
    t1010 = (int)FUN_00b5b800();
    if (t1010 == (int)g_01654c10) {
        if (t1009 == (unsigned char)0) {
            if (t1008 != (int)1) {
                return (float)((float)0);
            }
        }
    } else if (t1009 == (unsigned char)0) {
        return (float)((float)0);
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1007) + 40) != (unsigned char)0) {
        return (float)((float)0);
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1007) + 41) != (unsigned char)0) {
        t1017 = (int)(*(int*)((char*)((int)(a4)) + 2904));
        t1018 = (int)((unsigned int)(t1017) >> (int)9);
        t7 = (unsigned char)((unsigned char)(t1018) & (unsigned char)1);
        if (t7 != (unsigned char)0) {
            return (float)((float)0);
        }
    }
    return (float)((float)1);
}

