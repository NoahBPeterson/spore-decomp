// 0x00b1a250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b19440/s00b19440.cpp.
extern "C" unsigned char g_013cc4c8[];
extern "C" unsigned char g_015680cc[];
extern "C" unsigned char g_015680d0[];
struct C_00b20930 { void FUN_00b20930(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_00b1a250(int a4)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t7;
    int t6;
    {
        int v_l4;
        t1003 = (int)((int)&v_l4);
        t1004 = (int)((int)g_015680cc);
        ((C_00b20930*)(t1004))->FUN_00b20930((unsigned int)(t1003), (unsigned int)((int)(a4)));
        t1008 = (int)(v_l4);
    }
    if (t1008 != (int)g_015680d0) {
        t1009 = (int)(*(int*)((char*)(t1008) + 32));
        return (int)(t1009);
    }
    t7 = (int)(*(int*)((char*)((int)(a4))));
    t6 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4c8))(t7);
    return (int)(t6);
}
