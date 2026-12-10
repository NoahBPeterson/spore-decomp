// 0x006be730: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006bde30/s006bde30.cpp, src/game/UTFSpore_Win32/DatabasePackedFileIndex_v2.cpp.
extern "C" int __cdecl FUN_006be730(int a4, int a8, int a12)
{
    int t1001;
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1026;
    int t1027;
    int t1028;
    t1001 = (int)(*(int*)((char*)((int)(a4))));
    t1002 = (int)((int)(a8));
    t1003 = (int)(*(int*)((char*)(t1002)));
    t1005 = (int)(*(int*)((char*)(t1001) + 16));
    t1006 = (int)(*(int*)((char*)(t1001) + 20));
    t1008 = (int)(*(int*)((char*)(t1003) + 16));
    t1009 = (int)(*(int*)((char*)(t1003) + 20));
    if ((unsigned int)(t1006) <= (unsigned int)(t1009)) {
        if ((unsigned int)(t1006) < (unsigned int)(t1009) || (unsigned int)(t1005) < (unsigned int)(t1008)) {
            t1013 = (int)(*(int*)((char*)((int)(a12))));
            t1014 = (int)(*(int*)((char*)(t1013) + 16));
            t1015 = (int)(*(int*)((char*)(t1013) + 20));
            if ((unsigned int)(t1009) <= (unsigned int)(t1015)) {
                if ((unsigned int)(t1009) < (unsigned int)(t1015)) {
                    return (int)(t1002);
                }
                if ((unsigned int)(t1008) < (unsigned int)(t1014)) {
                    return (int)(t1002);
                }
            }
            if ((unsigned int)(t1006) <= (unsigned int)(t1015)) {
                if ((unsigned int)(t1006) < (unsigned int)(t1015) || (unsigned int)(t1005) < (unsigned int)(t1014)) {
                    return (int)((int)(a12));
                }
            }
            return (int)((int)(a4));
        }
    }
    t1002 = (int)((int)(a12));
    t1026 = (int)(*(int*)((char*)(t1002)));
    t1027 = (int)(*(int*)((char*)(t1026) + 16));
    t1028 = (int)(*(int*)((char*)(t1026) + 20));
    if ((unsigned int)(t1006) <= (unsigned int)(t1028)) {
        if ((unsigned int)(t1006) < (unsigned int)(t1028)) {
            return (int)((int)(a4));
        }
        if ((unsigned int)(t1005) < (unsigned int)(t1027)) {
            return (int)((int)(a4));
        }
    }
    if ((unsigned int)(t1009) <= (unsigned int)(t1028)) {
        if ((unsigned int)(t1009) < (unsigned int)(t1028)) {
            return (int)(t1002);
        }
        if ((unsigned int)(t1008) < (unsigned int)(t1027)) {
            return (int)(t1002);
        }
    }
    t1002 = (int)((int)(a8));
    return (int)(t1002);
}

