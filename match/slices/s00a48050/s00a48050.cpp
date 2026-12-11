// 0x00a48050: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
extern "C" unsigned char g_016753f4[];
extern "C" int __cdecl FUN_00a49450(...);
extern "C" int __cdecl FUN_00a4a3f0(...);
struct C_00a655f0 { int FUN_00a655f0(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00a67cd0(...);

// @ 0x00a48050
extern "C" void __cdecl FUN_00a48050(int a4, int a8, int a12, int a16, int a20)
{
    int t1002;
    int t1005;
    int t1012;
    int t1013;
    *(int*)g_016753f4 = (int)((int)0);
    t1002 = (int)FUN_00a49450((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    if (t1002 == (int)0) {
        t1005 = (int)FUN_00a67cd0();
        t1012 = (int)(t1005);
        t1013 = (int)((C_00a655f0*)(t1012))->FUN_00a655f0((unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
        if (t1013 != (int)0) {
            *(int*)g_016753f4 = (int)(t1013);
        }
        t1002 = (int)FUN_00a4a3f0((unsigned int)((int)0), (unsigned int)((int)0));
    }
    return;
}
