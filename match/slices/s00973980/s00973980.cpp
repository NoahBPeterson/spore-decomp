// 0x00973980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/Grid.cpp.
extern "C" int __cdecl FUN_00921580(...);
extern "C" int __cdecl FUN_009215c0(...);

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" int __fastcall FUN_00973980(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    t1005 = (int)((int)(-2147483648));
    *(int*)((char*)((int)(a4))) = (int)(t1005);
    t1007 = (int)(*(int*)((char*)((int)(self)) + 8));
    t1008 = (int)((int)(self) + (int)4);
    if (t1007 != t1008) {
        do {
            t1009 = (int)(t1007 + (int)28);
            t1010 = (int)FUN_009215c0((unsigned int)(hs_bind(t1009)));
            t1013 = (int)(t1010 + (int)20);
            t1014 = (int)(*(int*)((char*)(t1013)));
            if (t1014 > t1005 || t1005 == (int)(-2147483648)) {
                t1005 = (int)(t1014);
                t1015 = (int)(*(int*)((char*)(t1007) + 20));
                *(int*)((char*)((int)(a4))) = (int)(t1015);
            }
            t1016 = (int)FUN_00921580((unsigned int)(t1007));
            t1007 = (int)(t1016);
        } while (t1007 != t1008);
    }
    t1019 = (int)(t1005);
    return (int)(t1019);
}
