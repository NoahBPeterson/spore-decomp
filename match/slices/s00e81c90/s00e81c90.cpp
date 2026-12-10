// 0x00e81c90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e819b0/s00e819b0.cpp.
extern "C" unsigned char g_01654c00[];
extern "C" unsigned char g_01654c08[];
extern "C" unsigned char g_016b3c04[];
extern "C" void __cdecl FUN_00e819b0(unsigned char);
struct C_00e81ba0 { void FUN_00e81ba0(); };

extern "C" bool __cdecl FUN_00e81c90(int a4, int a8)
{
    int t1001;
    int t1002;
    unsigned char t1003;
    bool t1008;
    int t1009;
    bool t1013;
    t1001 = (int)(*(int*)((char*)((int)(a8)) + 8));
    if (t1001 == (int)g_01654c00) {
        t1002 = (int)((int)(*(int*)g_016b3c04));
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 16673) == (unsigned char)0) {
            t1003 = (unsigned char)((int)(*(int*)((char*)((int)(a8)) + 16)) == (int)((int)g_01654c08));
            FUN_00e819b0((unsigned char)(t1003));
            t1008 = true;
            return (bool)(t1008);
        }
    } else if (t1001 != (int)14408609) {
        t1009 = (int)((int)(*(int*)g_016b3c04));
        if ((unsigned char)*(unsigned char*)((char*)(t1009) + 16673) == (unsigned char)1) {
            ((C_00e81ba0*)((int)(a8)))->FUN_00e81ba0();
        }
    }
    t1013 = true;
    return (bool)(t1013);
}

