// 0x00975350: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00974c60/s00974c60.cpp, src/game/UTFSpore_Win32/Grid.cpp.
extern "C" int __cdecl FUN_009215c0(...);
struct C_00e39fb0 { void FUN_00e39fb0(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00975350(char* self, int edx_unused, int a4, int a8, int a12)
{
    int x8;
    int t1002;
    int t1005;
    int t1007;
    int t1010;
    bool t1011;
    int t1015;
    int t1016;
    int t1018;
    int t1017;
    int t1019;
    bool t1027;
    bool t1032;
    t1002 = (int)((int)(a12));
    t1005 = (int)((int)(a8));
    t1007 = (int)((int)(self));
    *(int*)((char*)(t1005)) = (int)((int)2147483647);
    t1010 = (int)(t1007);
    t1011 = false;
    *(int*)((char*)(t1002)) = (int)((int)(-2147483648));
    ((C_00e39fb0*)(t1010))->FUN_00e39fb0((unsigned int)(((int)((int)&x8))), (unsigned int)(((int)((int)&a4))));
    t1015 = (int)((int)(x8));
    t1016 = (int)(t1007 + (int)4);
    if (t1015 != t1016) {
        t1018 = (int)(t1015 + (int)28);
        t1017 = (int)(*(int*)((char*)(t1018) + 4));
        t1019 = (int)FUN_009215c0((unsigned int)(t1018));
        *(int*)((char*)(t1005)) = (int)(((int)(*(int*)((char*)(t1017) + 20))));
        *(int*)((char*)(t1002)) = (int)(((int)(*(int*)((char*)(t1019) + 20))));
        t1027 = true;
        t1011 = (bool)(t1027);
    }
    return t1011;
}
