// 0x00c31b50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c31960/s00c31960.cpp, src/game/SPGonzago/SPEmpire.cpp.
extern "C" unsigned char g_01601760[];
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
extern "C" int __cdecl FUN_01021300(...);

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" int __fastcall FUN_00c31b50(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1021;
    unsigned char t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1033;
    int t1036;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 116));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1003) + 112));
    t1006 = (int)(t1005 >> (int)2);
    if (t1006 > (int)0) {
        t1009 = (int)((int)g_01601760);
        t1010 = (int)((C_00a68fb0*)(t1009))->FUN_00a68fb0((unsigned int)(t1006));
        t1013 = (int)(t1010);
        t1014 = (int)(*(int*)((char*)(t1003) + 112));
        t1015 = (int)(*(int*)((char*)(t1014) + (t1013)*4));
        if ((unsigned char)(a4) != (unsigned char)0) {
            t1016 = (int)FUN_01021300();
            if (t1015 == t1016) {
                if (t1006 > (int)1) {
                    t1019 = (int)(*(int*)((char*)(t1003) + 112));
                    t1021 = (int)(t1013 + (int)1);
                    t1022 = (unsigned char)((int)(t1021) >= (int)(t1006));
                    t1023 = (int)((int)(t1022) - (int)1);
                    t1024 = (int)(t1021 & t1023);
                    t1015 = (int)(*(int*)((char*)(t1019) + (hs_bind(t1024))*4));
                } else {
                    t1033 = (int)((int)0);
                    return (int)(t1033);
                }
            }
        }
        t1025 = (int)(t1015);
        return (int)(t1025);
    }
    t1036 = (int)((int)0);
    return (int)(t1036);
}
