// 0x00e76480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e75900/s00e75900.cpp.
extern "C" unsigned char g_016b3c04[];
struct C_00b72210 { int FUN_00b72210(unsigned int); };
extern "C" int __cdecl FUN_00e51ee0(unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" void __cdecl FUN_00e76360(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, float, float, unsigned int, float);

extern "C" int __cdecl FUN_00e76480(int a4, int a8, int a12, int a16, int a20, int a24, float a28, float a32, float a36, float a40, int a44)
{
    int t1001;
    int t1002;
    int t1003;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    float t1011;
    float t1012;
    int t1013;
    t1001 = (int)((int)(a8));
    t1002 = (int)((int)(a20));
    t1003 = (int)((int)(a16));
    t1005 = (int)((int)(a24));
    t1008 = (int)((int)(a44));
    t1009 = (int)((int)(a12));
    t1010 = (int)((int)(a4));
    t1011 = (float)((float)(a36));
    t1012 = (float)(t1011 + (float)(a40));
    t1013 = (int)FUN_00e51ee0((unsigned int)((int)3), (float)(t1012), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)(-1)), (unsigned int)((int)(-1)), (unsigned int)(t1010), (unsigned int)(t1009), (float)((float)(a28)), (float)((float)(a36)), (unsigned int)(t1003), (unsigned int)(t1002), (unsigned int)(t1005), (unsigned int)(t1001), (unsigned int)((int)0), (unsigned int)(t1008));
    t1002 = (int)((int)(*(int*)g_016b3c04));
    t1003 = (int)(t1002 + (int)84);
    t1009 = (int)((C_00b72210*)(t1003))->FUN_00b72210((unsigned int)(t1013));
    t1010 = (int)((int)(a16));
    t1013 = (int)((int)(a20));
    t1002 = (int)(t1009 + (int)40);
    t1003 = (int)((int)(a12));
    t1009 = (int)((int)(a4));
    FUN_00e76360((unsigned int)(t1002), (unsigned int)(t1009), (unsigned int)(t1001), (unsigned int)(t1003), (unsigned int)(t1010), (unsigned int)(t1013), (unsigned int)(t1005), (float)((float)(a28)), (float)((float)0), (float)((float)(a36)), (unsigned int)(t1008), (float)((float)(a32)));
    t1001 = (int)(*(int*)((char*)(t1002)));
    return (int)(t1001);
}
