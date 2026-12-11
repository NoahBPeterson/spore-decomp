// 0x00672960: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00671840/s00671840.cpp.
extern "C" unsigned char g_01400f40[];
struct C_005725a0 { void FUN_005725a0(); };
struct C_005c7f10 { void FUN_005c7f10(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00672960(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1014;
    int t1018;
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004)) = (int)((int)g_01400f40);
    t1005 = (int)(t1004 + (int)92);
    t1006 = (int)((int)3);
    do {
        t1005 = (int)(t1005 - (int)16);
        t1007 = (int)(*(int*)((char*)(t1005)));
        t1009 = (int)(((int)(*(int*)((char*)(t1005) + 8))) - t1007);
        t1010 = (int)(t1009 & (int)(-2));
        if (t1010 > (int)2) {
            if (t1007 != (int)0) {
                FUN_00f47380((unsigned int)(t1007));
            }
        }
        t1006 = (int)(t1006 - (int)1);
    } while (t1006 >= (int)0);
    t1014 = (int)(t1004 + (int)8);
    ((C_005c7f10*)(t1014))->FUN_005c7f10();
    t1018 = (int)(t1004);
    ((C_005725a0*)(t1018))->FUN_005725a0();
    return;
}
