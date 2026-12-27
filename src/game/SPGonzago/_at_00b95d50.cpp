// 0x00b95d50: test one terrain grid face sample (lifted from retail).

struct il2c_fr0 {
    int v_l12;
    int v_l8;
    int v_l4;
};
extern "C" unsigned char g_0156c060[];
extern "C" unsigned char g_0156c084[];
extern "C" unsigned char g_0156c090[];
extern "C" unsigned char g_0156c098[];
extern "C" unsigned char g_0156c09c[];
extern "C" unsigned char g_0156c0a8[];
struct C_00b907a0 { int FUN_00b907a0(unsigned int, unsigned int, unsigned int); };
struct C_00b917b0 { float FUN_00b917b0(unsigned int); };
struct C_00b95900 { int FUN_00b95900(unsigned int, unsigned int, float, float, unsigned int); };

namespace mig_s00b90480 { void FUN_00b906f0(unsigned param_1, int* param_2, int* param_3, int* param_4); }   // 0x00b906f0
struct cCubeGrid { float GetHeight(const int* p); };   // 0x00b917b0
struct TerrainGrid { int FaceDistance(int* cell, float rmin, float rmax, float f2, float f3, float f4, int lim, unsigned int mask, int a, int b); };   // 0x00b95900

// @ 0x00b95d50
extern "C" bool __cdecl FUN_00b95d50(float a4, float a8, float a12, float a16, float a20, float a24, float a28, int a32, int a36, int a40)
{
    int t1000;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1015;
    int t10;
    int t1022;
    int t1026;
    float t1042;
    float t16;
    int t1053;
    int t1054;
    int t1055;
    il2c_fr0 fr0;
    t1000 = (int)((int)(*(int*)&a4));
    t1002 = (int)(*(int*)((char*)(t1000) + 4));
    t1003 = (int)(*(int*)((char*)(t1000) + 8));
    fr0.v_l12 = (int)(((int)(*(int*)((char*)(t1000)))));
    t1004 = (int)((int)&fr0.v_l8);
    t1005 = (int)((int)(*(int*)g_0156c084));
    fr0.v_l8 = (int)(t1002);
    t1006 = (int)((int)&fr0.v_l12);
    fr0.v_l4 = (int)(t1003);
    ((void (__cdecl*)(...))&mig_s00b90480::FUN_00b906f0)((unsigned int)(t1005), (unsigned int)(((int)((int)&fr0.v_l4))), (unsigned int)(t1006), (unsigned int)(t1004));
    t1015 = (int)((C_00b907a0*)(((int)((int)g_0156c060))))->FUN_00b907a0((unsigned int)(((int)(fr0.v_l4))), (unsigned int)(((int)(fr0.v_l12))), (unsigned int)(((int)(fr0.v_l8))));
    if ((int)(a32) == (int)0 || (t10 = (int)((int)(a32) & t1015), t10 == (int)0)) {
        t1022 = (int)((int)(*(int*)g_0156c084));
        t1026 = (int)((int)(*(int*)g_0156c09c));
        t1042 = (float)(((float)(((int)(*(unsigned char*)((char*)(((int)((int)(*(int*)g_0156c090)))) + (((int)(((int)(t1026 * fr0.v_l4)) + ((int)(((int)((int)(((unsigned int)((unsigned int)(((int)(((int)(t1026)) * fr0.v_l8))) / (unsigned int)(t1022)))) + (int)(*(int*)g_0156c0a8))) + ((int)((int)(((unsigned int)((unsigned int)(((int)(((int)((int)(*(int*)g_0156c098))) * fr0.v_l12))) / (unsigned int)(t1022)))))))))))*4 + 3))))) * (float)(0.3921569f));
        if (!(((float)((float)(a8))) > t1042)) {
            if (!(t1042 > (float)(a12))) {
                t16 = (float)(((C_00b917b0*)(((int)((int)g_0156c060))))->*reinterpret_cast<float (C_00b917b0::*)(unsigned int)>(&cCubeGrid::GetHeight))((unsigned int)(((int)((int)&fr0.v_l12))));
                *(float*)&(a4) = (float)(t16);
                if (!((float)(a16) > t16)) {
                    if (!(((float)((float)(a4))) > (float)(a20))) {
                        if (!(((float)((float)(a24))) >= (float)(0.0f)) || (t1053 = (int)((int)&fr0.v_l12), t1054 = (int)((int)g_0156c060), t1055 = (int)(((C_00b95900*)(t1054))->*reinterpret_cast<int (C_00b95900::*)(unsigned int, unsigned int, float, float, unsigned int)>(&TerrainGrid::FaceDistance))((unsigned int)((int)1), (unsigned int)(t1053), (float)((float)(a24)), (float)((float)(a28)), (unsigned int)((int)(a40))), (unsigned char)(t1055) != (unsigned char)0)) {
                            return (bool)((true));
                        }
                    }
                }
            }
        }
    }
    return (bool)((false));
}
