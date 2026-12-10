// 0x006a46a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006a32a0/s006a32a0.cpp, src/game/SPEngine/SPPropertyManager.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_Vf { float x, y, z; };
extern "C" int __fastcall FUN_006a46a0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t2;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t9;
    int t1011;
    int t10;
    int t1012;
    int t1013;
    float t1014;
    float t1015;
    float t1016;
    il2c_Vf il2c_v0;
    int t1017;
    t1004 = (int)((int)(self));
    if ((int)(a4) != (int)0) {
        t2 = (int)((int)(a4) * (int)2);
        t1005 = (int)((int)(a4) + t2);
        t1006 = (int)(t1005 + t1005);
        t1007 = (int)(t1006 + t1006);
        t1008 = (int)FUN_00f473a0((unsigned int)(t1007), (unsigned int)((int)g_013ebc58), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1008 = (int)((int)0);
    }
    t9 = (int)((int)(a4) * (int)2);
    t1011 = (int)((int)(a4) + t9);
    t10 = (int)(t1011 * (int)4);
    t1012 = (int)(t1008 + t10);
    *(int*)((char*)(t1004)) = (int)(t1008);
    *(int*)((char*)(t1004) + 4) = (int)(t1008);
    *(int*)((char*)(t1004) + 8) = (int)(t1012);
    t1013 = (int)((int)(a4));
    if ((unsigned int)((int)(a4)) > (unsigned int)0) {
        t1014 = (float)(il2c_v0.z);
        t1015 = (float)(il2c_v0.y);
        t1016 = (float)(il2c_v0.x);
        do {
            if (t1008 != (int)0) {
                *(float*)((char*)(t1008)) = (float)(t1016);
                *(float*)((char*)(t1008) + 4) = (float)(t1015);
                *(float*)((char*)(t1008) + 8) = (float)(t1014);
            }
            t1013 = (int)(t1013 - (int)1);
            t1008 = (int)(t1008 + (int)12);
        } while ((unsigned int)(t1013) > (unsigned int)0);
    }
    t1017 = (int)(t1004);
    *(int*)((char*)(t1004) + 4) = (int)(t1012);
    return (int)(t1017);
}
