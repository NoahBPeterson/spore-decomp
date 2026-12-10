// 0x00fd9de0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fd90c0/s00fd90c0.cpp, src/game/SPGonzago/SPAppModeSpace.cpp.
extern "C" unsigned char g_0146f110[];
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d2c0(...);
struct C_00bb9ae0 { int FUN_00bb9ae0(); };
struct C_00d00a10 { float FUN_00d00a10(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01021090(...);
extern "C" int __cdecl FUN_01021240(...);
extern "C" int __cdecl FUN_010407c0(...);
struct C_01040820 { double FUN_01040820(float); };
extern "C" int __cdecl FUN_01041c50(...);

extern "C" void __cdecl FUN_00fd9de0(void)
{
    int t1002;
    int t1007;
    int t1012;
    int t1019;
    int t1023;
    float t10;
    double t13;
    t1002 = (int)FUN_01021240();
    t1007 = (int)((C_00bb9ae0*)t1002)->FUN_00bb9ae0();
    if (t1007 == 5) {
        t1012 = (int)((C_00b1fdb0*)t1002)->FUN_00b1fdb0();
        t1007 = (int)FUN_01021090();
        if (t1012 != t1007) {
            if ((double)((C_01040820*)(int)FUN_010407c0())->FUN_01040820((float)((C_00d00a10*)(int)FUN_00b3d2c0())->FUN_00d00a10((unsigned int)((C_00b1fdb0*)t1002)->FUN_00b1fdb0(), (unsigned int)(int)FUN_01021090(), (unsigned int)0)) >= (double)1) {
                t1007 = (int)FUN_01041c50((unsigned int)(int)g_0146f110, (unsigned int)-216569558, (unsigned int)1);
            }
        }
    }
    return;
}
