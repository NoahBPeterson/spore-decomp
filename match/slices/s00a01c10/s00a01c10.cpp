// 0x00a01c10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
extern "C" void __cdecl FUN_009feff0(...);
extern "C" void __stdcall FUN_00401930(unsigned int, unsigned int, unsigned int, unsigned int);
struct C_00a00490 { void FUN_00a00490(); };
struct C_00a007d0 { void FUN_00a007d0(unsigned int); };

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" int __fastcall FUN_00a01c10(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1021;
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003 + (int)8);
    t1006 = (int)((int)15);
    do {
        t1007 = (int)(t1005 + (int)8);
        *(int*)((char*)(hs_bind(t1005))) = (int)((int)0);
        *(int*)((char*)(t1005) + 4) = (int)((int)0);
        FUN_00401930((unsigned int)(t1007), (unsigned int)((int)12), (unsigned int)((int)8), (unsigned int)((int)&FUN_009feff0));
        t1011 = (int)(t1005);
        ((C_00a00490*)(t1011))->FUN_00a00490();
        t1005 = (int)(t1005 + (int)240);
        t1006 = (int)(t1006 - (int)1);
    } while (t1006 >= (int)0);
    t1015 = (int)(t1003);
    *(int*)((char*)(t1003) + 4028) = (int)((int)0);
    ((C_00a007d0*)(t1015))->FUN_00a007d0((unsigned int)((int)1));
    t1021 = (int)(t1003);
    return (int)(t1021);
}
