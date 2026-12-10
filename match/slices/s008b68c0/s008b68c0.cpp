// 0x008b68c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008b6400/s008b6400.cpp, src/game/UTFSpore_Win32/t1.cpp.
static int FUN_008b68c0(int t1001)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    t1002 = (int)(*(int*)((char*)(t1001) + 72));
    t1004 = (int)(*(short*)((char*)(t1001) + 56));
    t1005 = (int)(*(unsigned short*)((char*)(t1002)));
    t1006 = (int)((int)1);
    if (t1004 > t1006) {
        do {
            t1007 = (int)(*(unsigned short*)((char*)(t1002) + (t1006)*2));
            if ((short)((unsigned short)(t1007)) > (short)((unsigned short)(t1005))) {
                t1005 = (int)((unsigned short)(t1007));
            }
            t1006 = (int)(t1006 + (int)1);
        } while (t1006 < t1004);
    }
    return (int)(t1005);
}

extern "C" int __cdecl il2c_caller_008b68c0(int t1001)
{
    return FUN_008b68c0(t1001);
}

