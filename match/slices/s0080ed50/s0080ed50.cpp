// 0x0080ed50: C++ lifted from retail's machine code by vs2005-cpp lift2il + l2c_search (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUILayers.cpp.

extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_01417e14[];
extern "C" unsigned char g_01417e18[];
struct C_0080ebc0 { void FUN_0080ebc0(); };
extern "C" int __cdecl FUN_00f473a0(...);

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x0080ed50
extern "C" int __cdecl FUN_0080ed50(void)
{
    int t1002;
    int t1005;
    int t1006;
    int t1010;
    int t1012;
    t1002 = (int)FUN_00f473a0((unsigned int)((int)612), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1005 = (int)(t1002);
    if (t1005 != (int)0) {
        t1006 = (int)(hs_bind(t1005));
        ((C_0080ebc0*)(t1006))->FUN_0080ebc0();
        *(int*)((char*)(t1005)) = (int)((int)g_01417e18);
        *(int*)((char*)(t1005) + 4) = (int)((int)g_01417e14);
        t1010 = (int)(t1005 + (int)592);
        *(int*)((char*)(t1010)) = (int)((int)0);
        *(int*)((char*)(t1005) + 596) = (int)((int)0);
        *(int*)((char*)(t1005) + 600) = (int)((int)0);
        return (int)(t1010);
    }
    t1012 = (int)((int)0);
    return (int)(t1012);
}
