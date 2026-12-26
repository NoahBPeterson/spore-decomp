// 0x00f3fa20: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" unsigned char g_016c7aa4[];
extern "C" int __cdecl FUN_00eede20(unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int __cdecl FUN_00f238e0(...);
struct C_00f25ed0 { int FUN_00f25ed0(); };
struct C_00f3e8a0 { int FUN_00f3e8a0(unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

// @ 0x00f3fa20
static int FUN_00f3fa20(int t1002, int t1001, int a4, int a8)
{
    int v_l4;
    unsigned char t1003;
    int t1007;
    int t1011;
    int t1015;
    int t1029;
    int t1036;
    t1003 = (unsigned char)((int)(t1002) == (int)(*(int*)((char*)(t1001) + 140)));
    *(unsigned char*)&(v_l4) = (unsigned char)(t1003);
    if (t1003 == (unsigned char)0) {
        t1007 = (int)((C_00f3e8a0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))))->FUN_00f3e8a0((unsigned int)(((int)(*(int*)((char*)(t1002))))));
        t1011 = (int)((C_00f25ed0*)(((int)(t1007))))->FUN_00f25ed0();
        if ((unsigned char)(t1011) != (unsigned char)0) {
            if ((int)*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 204) == (int)2) {
                t1015 = (int)FUN_00f238e0((unsigned int)(t1002));
                *(int*)((char*)(t1015) + 28) = (int)(((int)(*(int*)((char*)(t1002)))));
                *(int*)((char*)(t1015) + 24) = (int)(t1002);
                return (int)(t1015);
            }
        }
    }
    if (((int)(((int)(((il2c_vr*)((char*)(t1002) + 40))->d4())) / (int)52)) != (int)0) {
        t1029 = (int)(*(int*)((char*)(t1002) + 40));
    } else {
        t1029 = (int)((int)0);
    }
    t1036 = (int)FUN_00eede20((unsigned int)((int)(a4)), (unsigned int)(((int)(t1002 + (int)4))), (unsigned int)(((int)(t1002 + (int)16))), *(float*)((char*)(t1002) + 32), (unsigned int)(((int)(v_l4))), (unsigned int)(((int)(*(int*)((char*)(t1002))))), (unsigned int)(t1002), (unsigned int)(t1029), (unsigned int)((int)(a8)));
    *(int*)((char*)(t1036) + 28) = (int)(((int)(*(int*)((char*)(t1002)))));
    *(int*)((char*)(t1036) + 24) = (int)(t1002);
    return (int)(t1036);
}

extern "C" int __cdecl il2c_caller_00f3fa20(int t1002, int t1001, int a4, int a8)
{
    return FUN_00f3fa20(t1002, t1001, a4, a8);
}
