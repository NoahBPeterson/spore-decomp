// 0x00976d20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00975ea0/s00975ea0.cpp, src/game/UTFSpore_Win32/Grid.cpp.
struct il2c_ns12 { char d[12]; static __forceinline void* operator new[](unsigned int n, int) { return (void*)n; } };

extern "C" unsigned char g_01442bc4[];
struct C_00973b90 { int FUN_00973b90(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00975c50 { void FUN_00975c50(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00976450 { void FUN_00976450(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00976d20(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1;
    int t1020;
    int t1025;
    int t1026;
    int t1027;
    bool t1044;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 828));
    t1007 = (int)((int)0);
    t1 = (int)(t1006);
    t1006 = (int)new (0) il2c_ns12[(unsigned int)(t1)];
    t1 = (int)FUN_00f473a0((unsigned int)(t1006), (unsigned int)((int)g_01442bc4), (unsigned int)(t1007), (unsigned int)(t1007), (unsigned int)(t1007), (unsigned int)(t1007));
    t1006 = (int)(t1);
    if (t1006 != t1007) {
        t1 = (int)(t1005 + (int)800);
        t1020 = (int)((C_00973b90*)(t1))->FUN_00973b90((unsigned int)(t1007), (unsigned int)((int)2147483647), (unsigned int)(t1007), (unsigned int)((int)2147483647), (unsigned int)(t1006));
        if (t1020 > t1007) {
            t1 = (int)(t1006 + (int)4);
            t1007 = (int)(t1020);
            do {
                t1020 = (int)(*(int*)((char*)(t1) + 4));
                t1025 = (int)(*(int*)((char*)(t1)));
                t1026 = (int)(*(int*)((char*)(t1) - 4));
                t1027 = (int)(t1005);
                ((C_00975c50*)(t1027))->FUN_00975c50((unsigned int)(t1026), (unsigned int)(t1025), (unsigned int)(t1020), (unsigned int)((int)1));
                t1 = (int)(t1 + (int)12);
                t1007 = (int)(t1007 - (int)1);
            } while (t1007 != (int)0);
        }
        FUN_00f47380((unsigned int)(t1006));
    }
    t1006 = (int)(*(int*)((char*)(t1005) + 812));
    t1 = (int)(t1005 + (int)800);
    t1005 = (int)(t1);
    ((C_00976450*)(t1005))->FUN_00976450((unsigned int)(t1006));
    t1020 = (int)(t1 + (int)4);
    *(int*)((char*)(t1) + 8) = (int)(t1020);
    *(int*)((char*)(t1) + 12) = (int)(t1007);
    *(int*)((char*)(t1) + 20) = (int)(t1007);
    *(int*)((char*)(t1) + 28) = (int)(t1007);
    *(unsigned char*)((char*)(t1) + 16) = (unsigned char)((int)0);
    *(int*)((char*)(t1020)) = (int)(t1020);
    t1044 = true;
    return (bool)(t1044);
}

