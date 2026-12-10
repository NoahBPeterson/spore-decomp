// 0x00ba2d80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba2590/s00ba2590.cpp, src/game/SPGonzago/SPPlayer.cpp.
extern "C" unsigned char g_01465cf8[];
extern "C" unsigned char g_0156c208[];
struct C_00695b40 { void FUN_00695b40(unsigned int, unsigned int, unsigned int); };

extern "C" bool __cdecl FUN_00ba2d80(int a4, int a8)
{
    int t1001;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    bool t1019;
    t1001 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1004 = (int)(*(int*)((char*)(t1001)));
    t1006 = (int)(t1001);
    if (t1004 == (int)0) {
        t1006 = (int)(t1001 + (int)4);
        if ((int)*(int*)((char*)(t1001) + 4) == t1004) {
            do {
                t1006 = (int)(t1006 + (int)4);
            } while ((int)*(int*)((char*)(t1006)) == (int)0);
        }
        t1004 = (int)(*(int*)((char*)(t1006)));
    }
    t1007 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1008 = (int)(*(int*)((char*)(t1001) + (t1007)*4));
    if (t1004 != t1008) {
        do {
            t1011 = (int)(t1004 + (int)12);
            if (t1011 != (int)0) {
                t1012 = (int)((int)(a4));
                ((C_00695b40*)(t1012))->FUN_00695b40((unsigned int)(t1011), (unsigned int)((int)g_0156c208), (unsigned int)((int)g_01465cf8));
            }
            t1004 = (int)(*(int*)((char*)(t1004) + 32));
            if (t1004 == (int)0) {
                do {
                    t1004 = (int)(*(int*)((char*)(t1006) + 4));
                    t1006 = (int)(t1006 + (int)4);
                } while (t1004 == (int)0);
            }
        } while (t1004 != t1008);
    }
    t1019 = true;
    return (bool)(t1019);
}

