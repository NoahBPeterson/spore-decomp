// 0x004fbcc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004fb880/s004fb880.cpp, src/game/SPBake/_at_004f0000.cpp.
struct il2c_dv { float x, y, z; float dot(const il2c_dv& o) const { return x * o.x + y * o.y + z * o.z; } };
#include <string.h>
#include <math.h>
extern "C" void __cdecl FUN_0041dba0(...);
extern "C" void __cdecl FUN_004fbf20(...);
extern "C" void __cdecl FUN_004fc5a0(...);
extern "C" float __cdecl FUN_004fc680(...);
extern "C" int __cdecl FUN_004fc700(...);
#pragma pack(push, 1)
struct Fr0_004fbcc0 {
    int dead0[11];
    int v_l192;
    float v_l188;
    float v_l184;
    int v_l180[9];
    int v_l144;
    float v_l140;
    int v_l136;
    float v_l132;
    float v_l128;
    int v_l124[9];
    float v_l88;
    int v_l84;
    float v_l80;
    int v_l76;
    float v_l72;
    float v_l68;
    float v_l64;
    float v_l60;
    float v_l56;
    int v_l52[9];
    int v_l16;
    float v_l12;
    float v_l8;
};
struct Fr1_004fbcc0 {
    int dead0[1];
};
#pragma pack(pop)
struct S9 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };

struct D_004fbcc0 {
    bool FUN_004fbcc0(float a4, int a8, int a12, int a16);
    void FUN_004fa6c0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
};
bool D_004fbcc0::FUN_004fbcc0(float arg1, int arg2, int arg3, int arg4)
{
    Fr0_004fbcc0 fb;
    Fr1_004fbcc0 fa;
    fb.v_l16 = 40;
    fb.v_l12 = 1.0e-10f;
    fb.v_l144 = arg3 != 0 ? arg3 : arg2;
    fb.v_l64 = *(float*)fb.v_l144;
    fb.v_l60 = *(float*)((char*)fb.v_l144 + 4);
    fb.v_l56 = *(float*)((char*)fb.v_l144 + 8);
    fb.v_l8 = arg1;
    fb.v_l80 = (float)((float)fb.v_l8 * fb.v_l8);
    fb.v_l84 = 0;
    for (; fb.v_l84 < 40; fb.v_l84 = fb.v_l84 + 1) {
        this->FUN_004fa6c0(arg2, (int)&fb.v_l64, (int)&fb.v_l52, (int)&fb.v_l76, arg4);
        if ((float)fb.v_l12 > ((il2c_dv*)&fb.v_l76)->dot(*(il2c_dv*)&fb.v_l76)) {
            return (bool)(unsigned char)1;
        }
        fb.v_l140 = FUN_004fc680((int)&fb.v_l52);
        fb.v_l188 = (float)fb.v_l140;
        if ((unsigned char)((*(int*)&fb.v_l188 & 2147483647) != 0 && (unsigned int)((*(int*)&fb.v_l188 - 8388608) & 2139095040) >= 2130706432 ? 0 : 1) == 0 || (float)fb.v_l140 == 0.0f) {
            break;
        }
        fb.v_l192 = FUN_004fc700((int)&fb.v_l180, (int)&fb.v_l52);
        *(S9*)(int)&fb.v_l124 = *(S9*)fb.v_l192;
        FUN_004fbf20((int)&fb.v_l136, (int)&fb.v_l124, (int)&fb.v_l76);
        fb.v_l88 = ((il2c_dv*)&fb.v_l136)->dot(*(il2c_dv*)&fb.v_l136);
        if ((float)fb.v_l88 > fb.v_l80) {
            fb.v_l184 = (float)(fb.v_l8 / (float)(double)sqrt((double)fb.v_l88));
            FUN_0041dba0((int)&fb.v_l136, (int)&fb.v_l184);
        }
        FUN_004fc5a0(arg2, (int)&fb.v_l136);
    }
    return (bool)(unsigned char)0;
}
