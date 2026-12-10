// 0x00c71d30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c71bf0/s00c71bf0.cpp.
struct il2c_gm0 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);

struct C_00b8d8e0 { int FUN_00b8d8e0(); };
extern "C" int __cdecl FUN_00f48a80(...);

extern "C" float __fastcall FUN_00c71d30(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    float t1004;
    float v_l24;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int v_l20[5];
    int t1014;
    int t1015;
    int t1019;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 316));
    if (t1003 != (int)0) {
        t1004 = (float)(*(float*)((char*)(t1003) + 184));
        v_l24 = (float)(t1004);
        if (t1004 >= (float)(0.0f)) {
            return (float)(v_l24);
        }
        t1007 = (int)FUN_00f48a80();
        t1010 = (int)(*(int*)((char*)(t1002) + 316));
        t1011 = (int)(t1007);
        t1012 = (int)(*(int*)((char*)(t1011)));
        t1013 = (int)((int)&v_l20);
        t1014 = (int)(t1012 + (int)8);
        t1019 = (int)(t1011);
        (((il2c_gm0*)(t1019))->*(*(il2c_gp0*)&(*(int*)((char*)(t1014)))))((unsigned int)(((C_00b8d8e0*)(t1010))->FUN_00b8d8e0()), (unsigned int)(t1013));
        return (float)((*(float*)&v_l20));
    }
    return (float)((float)(0.5f));
}

