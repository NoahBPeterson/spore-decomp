// 0x00dc13d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dc0b00/s00dc0b00.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_0169f444[];
extern "C" unsigned char g_0169f838[];
struct C_00b3d390 { int FUN_00b3d390(); };
extern "C" int __cdecl FUN_00b3d390(...);
struct C_00c37e60 { void FUN_00c37e60(); };
struct C_00c3be70 { void FUN_00c3be70(unsigned int); };
struct C_0104e340 { void FUN_0104e340(unsigned int, unsigned int); };
struct C_01050070 { void FUN_01050070(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" bool __cdecl FUN_00dc13d0(int a4, int a8, int a12, int a16, int a20, int a24, int a28, float a32)
{
    float t1001;
    float t1006;
    float t1007;
    int t1008;
    int t1009;
    int t1013;
    float t1017;
    float t1018;
    float t1019;
    int t1020;
    int t1024;
    int t1028;
    int t1029;
    int t1033;
    int t1037;
    bool t1044;
    bool t1047;
    t1001 = (float)((float)0);
    t1006 = (float)(*(float*)((char*)((int)(a24))));
    t1007 = (float)(t1006 - (float)(a32));
    *(float*)((char*)((int)(a24))) = (float)(t1007);
    if (t1001 >= t1007 || (unsigned char)*(unsigned char*)((char*)((int)(a4)) + 1868) != (unsigned char)0) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 1868) == (unsigned char)0) {
            t1008 = (int)((int)(a4) + (int)1816);
            t1009 = (int)((int)(a4));
            ((C_00c3be70*)(t1009))->FUN_00c3be70((unsigned int)(t1008));
            t1013 = (int)((int)(a4));
            ((C_00c37e60*)(t1013))->FUN_00c37e60();
        }
        t1017 = (float)(*(float*)((char*)((int)(a24)) + 4));
        t1018 = (float)(t1017 - (float)(a32));
        t1019 = (float)((float)0);
        *(float*)((char*)((int)(a24)) + 4) = (float)(t1018);
        if (t1019 >= t1018) {
            if ((int)*(int*)((char*)((int)(a4)) + 1812) != (int)5) {
                t1020 = (int)((int)&a32);
                *(int*)&(a32) = (int)((int)0);
                ((C_0104e340*)(((int)((C_00b3d390*)(t1020))->FUN_00b3d390())))->FUN_0104e340((unsigned int)((int)g_0169f838), (unsigned int)(t1020));
                t1028 = (int)((int)(*(int*)&a32));
                t1029 = (int)((int)(a4) + (int)52);
                ((C_01050070*)(((int)FUN_00b3d390())))->FUN_01050070((unsigned int)(t1028), (unsigned int)(hs_bind(t1029)), (unsigned int)((int)g_0169f444), (unsigned int)((int)(-1)), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)1));
                t1037 = (int)((int)(*(int*)&a32));
                if (t1037 != (int)0) {
                    ((il2c_vc0*)(t1037))->s2();
                }
            }
            t1044 = false;
            return (bool)(t1044);
        }
    }
    t1047 = true;
    return (bool)(t1047);
}
