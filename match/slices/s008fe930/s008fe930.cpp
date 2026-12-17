// 0x008fe930: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008fe610/s008fe610.cpp, src/game/UTFSpore_Win32/ResourceProvider.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};

extern "C" unsigned char g_01667b24[];

extern "C" int __cdecl FUN_008fe930(int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1013;
    t1002 = (int)(((int)((int)(*(int*)g_01667b24))) + (int)16);
    t1004 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_01667b24)))) + 16));
    t1005 = (int)(*(int*)((char*)(t1002)));
    if ((int)(a4) != t1005) {
        if ((int)(a4) != (int)0) {
            *(int*)((char*)((int)(a4)) + 4) += (int)1;
        }
        *(int*)((char*)(t1002)) = (int)((int)(a4));
        if (t1005 != (int)0) {
            t1006 = (int)(*(int*)((char*)(t1005) + 4));
            *(int*)((char*)(t1005) + 4) = (int)(t1006 + (int)(-1));
            if (t1006 + (int)(-1) == (int)0) {
                *(int*)((char*)(t1005) + 4) = (int)((int)1);
                delete (il2c_vc0*)(t1005);
            }
        }
    }
    t1013 = (int)(t1004);
    return (int)(t1013);
}
