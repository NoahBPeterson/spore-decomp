// 0x009737a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/Grid.cpp.
struct C_00e39fb0 { void FUN_00e39fb0(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_009737a0(char* self, int edx_unused, int a4, int a8)
{
    int x8;
    int t1001;
    int t1003;
    int v_l4;
    int t1006;
    int t1010;
    int t1012;
    int t1014;
    int t1018;
    t1001 = (int)((int)(a8));
    t1003 = (int)((int)(self));
    t1006 = (int)(t1003);
    *(int*)&(x8) = (int)(t1001);
    ((C_00e39fb0*)(t1006))->FUN_00e39fb0((unsigned int)(((int)((int)&v_l4))), (unsigned int)(((int)((int)&x8))));
    t1010 = (int)(v_l4);
    if (t1010 != ((int)(t1003 + (int)4))) {
        t1012 = (int)(t1010 + (int)20);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1012);
        t1014 = (int)(t1012 + (int)8);
        *(int*)((char*)((int)(a4))) = (int)(t1003);
        *(int*)((char*)((int)(a4)) + 8) = (int)(t1014);
    } else {
        t1018 = (int)((int)0);
        *(int*)((char*)((int)(a4))) = (int)(t1003);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1018);
        *(int*)((char*)((int)(a4)) + 8) = (int)(t1018);
    }
    return (int)((int)(a4));
}
