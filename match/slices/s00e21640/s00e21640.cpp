// 0x00e21640: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e20860/s00e20860.cpp, src/game/SPGonzago/SPUIPosse.cpp.
struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_gm1 { void m(unsigned int); };
typedef void (il2c_gm1::*il2c_gp1)(unsigned int);

extern "C" int __cdecl FUN_007f5eb0(unsigned int, unsigned int, float);
extern "C" void __cdecl FUN_00808210(unsigned int, float);

extern "C" bool __fastcall FUN_00e21640(char* self, int edx_unused, int a4, int a8, float a12)
{
    float t1001;
    float t1002;
    float t1003;
    float t1005;
    float t1007;
    float t1008;
    float v_l4;
    bool t1010;
    int t1015;
    int t1016;
    int t1020;
    bool t1029;
    float t1032;
    int t1034;
    int t1036;
    bool t1044;
    t1001 = (float)(*(float*)((char*)((int)(self)) + 192));
    t1002 = (float)(*(float*)((char*)((int)(self)) + 196));
    t1003 = (float)((float)(a12));
    t1005 = (float)(t1002 - t1001);
    t1007 = (float)(t1005 * t1003);
    t1008 = (float)(t1007 + t1001);
    v_l4 = (float)(t1008);
    t1010 = true;
    if ((int)*(int*)((char*)((int)(self)) + ((int)(a8))*4 + 168) == (int)2) {
        t1015 = (int)(*(int*)((char*)((int)(a4))));
        t1016 = (int)FUN_007f5eb0((unsigned int)((int)(*(int*)((char*)((int)(self)) + 184))), (unsigned int)((int)(*(int*)((char*)((int)(self)) + 188))), (float)((float)(a12)));
        t1020 = (int)((int)(a4));
        (((il2c_gm0*)(t1020))->*(*(il2c_gp0*)&(*(int*)((char*)(t1015) + 92))))((unsigned int)(t1016));
        FUN_00808210((unsigned int)((int)(a4)), (float)(v_l4));
        t1029 = t1010;
        return t1029;
    }
    t1032 = (float)((float)(0.1f));
    if (t1032 > t1003) {
        t1034 = (int)(*(int*)((char*)((int)(a4))));
        t1036 = (int)((int)(a4));
        t1010 = false;
        (((il2c_gm1*)(t1036))->*(*(il2c_gp1*)&(*(int*)((char*)(t1034) + 92))))((unsigned int)((int)(-1)));
        FUN_00808210((unsigned int)((int)(a4)), (float)((float)1));
    }
    t1044 = t1010;
    return t1044;
}

