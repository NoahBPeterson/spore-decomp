// 0x00b976f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b97280/s00b97280.cpp.
extern "C" unsigned char g_0168890c[];
extern "C" unsigned char g_01688910[];
extern "C" int __cdecl FUN_00705250(...);

extern "C" void __cdecl FUN_00b976f0(void)
{
    int t1000;
    int t1002;
    int t1004;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    t1000 = (int)((int)(*(int*)g_0168890c));
    t1002 = (int)((int)(*(int*)g_01688910));
    t1004 = (int)(((int)((int)(*(int*)g_0168890c))));
    FUN_00705250((unsigned int)(t1002), (unsigned int)(t1002), (unsigned int)(t1000));
    t1009 = (int)(t1002 - t1004);
    t1010 = (int)(t1009 >> (int)4);
    t1011 = (int)(-t1010);
    t1012 = (int)(t1011 * (int)16);
    *(int*)g_01688910 = (int)((int)(*(int*)g_01688910) + t1012);
    return;
}
