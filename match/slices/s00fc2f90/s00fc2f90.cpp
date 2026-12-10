// 0x00fc2f90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPTerrain/SPWeatherManager.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};
struct il2c_vc1 {
    virtual ~il2c_vc1();
};

extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0149158c[];
extern "C" unsigned char g_01491590[];

extern "C" void __fastcall FUN_00fc2f90(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1011;
    int t1012;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_01491590);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_0149158c);
    t1003 = (int)(*(int*)((char*)(t1002) + 52));
    if (t1003 != (int)0) {
        t1004 = (int)(*(int*)((char*)(t1003) + 4));
        *(int*)((char*)(t1003) + 4) = (int)(t1004 + (int)(-1));
        if (t1004 + (int)(-1) == (int)0) {
            *(int*)((char*)(t1003) + 4) = (int)((int)1);
            delete (il2c_vc0*)(t1003);
        }
    }
    t1011 = (int)(*(int*)((char*)(t1002) + 48));
    if (t1011 != (int)0) {
        t1012 = (int)(*(int*)((char*)(t1011) + 4));
        *(int*)((char*)(t1011) + 4) = (int)(t1012 + (int)(-1));
        if (t1012 + (int)(-1) == (int)0) {
            *(int*)((char*)(t1011) + 4) = (int)((int)1);
            delete (il2c_vc1*)(t1011);
        }
    }
    int* vp2 = (int*)((char*)(t1002) + 4);
    *vp2 = (int)((int)g_013ef094);
    return;
}
