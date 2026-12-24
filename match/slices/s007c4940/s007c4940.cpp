// 0x007c4940: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c3ba0/s007c3ba0.cpp, src/game/SPEngine/SPGraphicsViewer.cpp.
struct il2c_s12 { int d[3]; };
#include <string.h>
extern "C" int __cdecl FUN_0045df90(...);
extern "C" void __cdecl FUN_0045eac0(...);
struct C_007c42a0 { void FUN_007c42a0(unsigned int); };

extern "C" void __fastcall FUN_007c4940(char* self, int edx_unused)
{
    int t1006;
    int v_l64[16];
    int t1011;
    int t1018;
    float t1023;
    int t1024;
    int v_l80[4];
    float t1025;
    float t1026;
    float t1027;
    int t1030;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    int t1040;
    int t1042;
    t1006 = (int)((int)(self));
    int& il2c_rs = t1006;
    {
        int v_l84;
        FUN_0045df90((unsigned int)(((int)((int)&v_l64))), (unsigned int)(il2c_rs), (unsigned int)(((int)((int)&v_l84))));
    }
    t1011 = (int)(il2c_rs + (int)64);
    memcpy((void*)(((int)(t1011))), (const void*)(((int)((int)&v_l64))), (unsigned int)((int)64));
    t1018 = (int)(il2c_rs + (int)128);
    ((C_007c42a0*)(((int)(il2c_rs))))->FUN_007c42a0((unsigned int)(t1018));
    t1023 = *(float*)((char*)(il2c_rs) + 144);
    t1024 = (int)(*(int*)((char*)(il2c_rs) + 160));
    (*(float*)&v_l80[0]) = t1023;
    t1025 = *(float*)((char*)(il2c_rs) + 148);
    (*(float*)&v_l80[1]) = t1025;
    t1026 = *(float*)((char*)(il2c_rs) + 152);
    (*(float*)&v_l80[2]) = t1026;
    t1027 = *(float*)((char*)(il2c_rs) + 156);
    *(int*)((char*)(il2c_rs) + 144) = (int)(t1024);
    *(il2c_s12*)((char*)(il2c_rs) + 148) = *(il2c_s12*)((char*)(il2c_rs) + 164);
    t1030 = (int)((*(int*)&v_l80));
    t1032 = (int)((*(int*)&v_l80[1]));
    t1033 = (int)((*(int*)&v_l80[2]));
    *(int*)((char*)(il2c_rs) + 160) = (int)(t1030);
    *(int*)((char*)(il2c_rs) + 164) = (int)(t1032);
    (*(float*)&v_l80[3]) = t1027;
    t1035 = (int)((int)&v_l64);
    t1034 = (int)((*(int*)&v_l80[3]));
    *(int*)((char*)(il2c_rs) + 168) = (int)(t1033);
    *(int*)((char*)(il2c_rs) + 172) = (int)(t1034);
    FUN_0045eac0((unsigned int)(t1035), (unsigned int)(t1011), (unsigned int)(t1018));
    {
        int v_l84;
        t1039 = (int)((int)&v_l84);
    }
    t1040 = (int)(il2c_rs + (int)192);
    t1042 = (int)((int)&v_l64);
    memcpy((void*)(((int)(t1040))), (const void*)(((int)((int)&v_l64))), (unsigned int)((int)64));
    FUN_0045df90((unsigned int)(t1042), (unsigned int)(t1040), (unsigned int)(t1039));
    memcpy((void*)(((int)(il2c_rs + (int)256))), (const void*)(((int)((int)&v_l64))), (unsigned int)((int)64));
    return;
}
