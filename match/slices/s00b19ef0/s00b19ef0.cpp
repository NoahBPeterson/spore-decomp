// 0x00b19ef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b19440/s00b19440.cpp.
extern "C" unsigned char g_013cc4d8[];
extern "C" unsigned char g_014129c4[];
extern "C" unsigned char g_014365d8[];
extern "C" unsigned char g_015680e8[];
extern "C" int __cdecl FUN_00555020(...);
struct C_00841d00 { int FUN_00841d00(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_00b19ef0(int a4)
{
    int v_l4;
    int t1004;
    int t1009;
    int il2c_f1;
    v_l4 = (int)((int)0);
    t1004 = (int)((int)0);
    il2c_f1 = 0;
    do {
        if ((unsigned char)(((int)FUN_00555020((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)((t1004)*8) + (int)g_015680e8))))))) != (unsigned char)0) {
            il2c_f1 = 1;
            break;
        }
        t1004 = (int)(t1004 + (int)1);
    } while ((unsigned int)(t1004) < (unsigned int)27);
    if (il2c_f1 != 0) {
        t1009 = (int)(*(int*)((char*)((t1004)*8) + (int)g_015680e8 + 4));
    } else {
        t1009 = (int)((int)0);
    }
    v_l4 = (int)(t1009);
    if (t1009 != (int)0) {
        return (int)(t1009);
    }
    if (((int)((C_00841d00*)(((int)((int)(a4)))))->FUN_00841d00((unsigned int)((int)g_014365d8), (unsigned int)(t1009))) != (int)(-1)) {
        ((void (__cdecl*)(...))(*(int*)g_013cc4d8))(((int)(*(int*)((char*)((int)(a4))))), (int)g_014129c4, ((int)((int)&v_l4)));
        return (int)(((int)(v_l4)));
    }
    t1009 = (int)(*(signed char*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) - 1));
    return (int)(t1009);
}
