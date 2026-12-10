// 0x00e5c780: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005d36e0/s005d36e0.cpp, match/slices/s00e5c250/s00e5c250.cpp, src/game/SPEditors/SPEditorSpine.cpp.
extern "C" int __fastcall FUN_00e5c780(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1004;
    int t1005;
    int t1007;
    int t1009;
    int t1010;
    int t1012;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    t1004 = (int)((int)(a8));
    t1005 = (int)(((int)((int)(self) + (int)4)));
    if (t1001 != (int)0) {
        t1007 = (int)(*(int*)((char*)(t1004)));
        do {
            if ((unsigned int)*(int*)((char*)(t1001) + 16) >= (unsigned int)(t1007)) {
                t1005 = (int)(t1001);
                t1001 = (int)(*(int*)((char*)(t1001) + 4));
            } else {
                t1001 = (int)(*(int*)((char*)(t1001)));
            }
        } while (t1001 != (int)0);
    }
    if (t1005 != ((int)((int)(self) + (int)4))) {
        t1009 = (int)(*(int*)((char*)(t1004)));
        if ((unsigned int)(t1009) >= (unsigned int)*(int*)((char*)(t1005) + 16)) {
            t1010 = (int)((int)(a4));
            *(int*)((char*)(t1010)) = (int)(t1005);
            return (int)(t1010);
        }
    }
    t1012 = (int)((int)(a4));
    *(int*)((char*)(t1012)) = (int)(((int)((int)(self) + (int)4)));
    return (int)(t1012);
}

