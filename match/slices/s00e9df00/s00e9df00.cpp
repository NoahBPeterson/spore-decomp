// 0x00e9df00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e9d300/s00e9d300.cpp.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9(int, int);
};

extern "C" unsigned char g_0140a5a0[];
extern "C" unsigned char g_014870d8[];
extern "C" unsigned char g_01487100[];
extern "C" int __cdecl FUN_0067de20(...);
struct C_0083c800 { void FUN_0083c800(); };
extern "C" int __cdecl FUN_00883860(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00e9df00(char* self, int edx_unused)
{
    char* il2c_r0;
    int t1003;
    int t1004;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1023;
    int t1026;
    int t1029;
    int t1030;
    bool t1036;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1004) + 20))))();
    t1010 = (int)(t1003 + (int)4);
    t1011 = (int)FUN_00883860();
    t1014 = (int)(t1011);
    il2c_r0 = (char*)(t1003) + 20;
    *(int*)(il2c_r0) = (int)(t1014);
    *(int*)(il2c_r0 + 4) = (int)(t1010);
    *(int*)(il2c_r0 + 8) = (int)((int)g_01487100);
    *(int*)(il2c_r0 + 12) = (int)((int)14);
    *(int*)(il2c_r0 + 16) = (int)((int)0);
    if (*(int*)(il2c_r0) != (int)0) {
        if (*(int*)(il2c_r0 + 4) != (int)0) {
            t1015 = (int)((int)0);
            do {
                t1016 = (int)(*(int*)((char*)(t1015) + (int)g_01487100));
                t1019 = (int)(t1014);
                ((il2c_vc1*)(t1019))->s9((int)(t1010), (int)(t1016));
                t1015 = (int)(t1015 + (int)4);
            } while ((unsigned int)(t1015) < (unsigned int)56);
        }
    }
    t1023 = (int)FUN_0067de20();
    if (t1023 != (int)0) {
        t1026 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_0140a5a0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        t1029 = (int)(t1026);
        if (t1029 != (int)0) {
            t1030 = (int)(t1029);
            ((C_0083c800*)(t1030))->FUN_0083c800();
            *(int*)((char*)(t1029)) = (int)((int)g_014870d8);
        }
    }
    t1036 = false;
    return (bool)(t1036);
}

