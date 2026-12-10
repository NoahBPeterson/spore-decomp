// 0x00f3f950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_016c7aa4[];
extern "C" int __cdecl FUN_00efc520(...);
struct C_00f3e8a0 { int FUN_00f3e8a0(unsigned int); };

extern "C" int __fastcall FUN_00f3f950(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1007;
    int t1008;
    int t1014;
    t1004 = (int)((C_00f3e8a0*)((int)(self)))->FUN_00f3e8a0((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 28)))));
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1008 = (int)((int)(*(int*)g_016c7aa4));
        if ((int)*(int*)((char*)(t1008) + 204) == (int)2) {
            return (int)(((int)(((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1008) + 120)))) + 184))) * (int)1248)) + (int)*(int*)((char*)(t1007) + 112))));
        }
        t1014 = (int)FUN_00efc520();
        return (int)(((int)(((int)(t1014 * (int)1248)) + (int)*(int*)((char*)(t1007) + 112))));
    }
    return (int)(((int)((int)0)));
}
