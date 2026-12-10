// 0x00e5daa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e5ce90/s00e5ce90.cpp.
extern "C" unsigned char g_016b3c04[];
struct C_00b721d0 { int FUN_00b721d0(unsigned int); };
extern "C" void __cdecl FUN_00e539c0(...);
extern "C" void __cdecl FUN_00e5da10(...);

extern "C" void __cdecl FUN_00e5daa0(void)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    FUN_00e5da10();
    t1004 = (int)((int)(*(int*)g_016b3c04));
    t1005 = (int)(*(int*)((char*)(t1004) + 16668));
    t1006 = (int)(t1004 + (int)28);
    int& t1006_r = t1006;
    t1007 = (int)((C_00b721d0*)(t1006_r))->FUN_00b721d0((unsigned int)(t1005));
    if (t1007 != (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1007) + 275) == (unsigned char)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1007) + 274) == (unsigned char)0) {
                t1010 = (int)((int)(*(int*)g_016b3c04));
                *(int*)((char*)(t1010) + 20824) = (int)((int)5);
                FUN_00e539c0();
                return;
            }
        }
    }
    return;
}
