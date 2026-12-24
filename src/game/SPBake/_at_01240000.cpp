// src/game/SPBake/_at_01240000.cpp -- migrated from slice s01244f50
// Compiler-generated global dynamic initializers: small setters that copy
// defaults into live globals.  Each function keeps its '// @ 0xVA' marker.

#include <math.h>
#pragma intrinsic(log)

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_15d98f0[];
extern "C" float gFollowerScaleBonus;  // 0x015d992c (SPGonzago/SPCreatureCitizen.cpp)
extern "C" float gMassThreshold;       // 0x015d9930 (SPGonzago/_at_00ce0000.cpp)

extern float g_15d9bc4[2];
extern float g_15d9834[2];
extern float g_15d9764[2];
extern float g_15d9a68[2];

// @ 0x0124aa60  (compiled with /Oi so log() is the _CIlog intrinsic)
void init_15d98f0()
{
    float t = 1e-6f;
    *(float*)g_15d98f0 = (float)log(t);
}

#pragma float_control(precise, off)

// @ 0x0124aab0
void init_15d9834()
{
    g_15d9834[0] = g_15d9bc4[0];
    g_15d9834[1] = g_15d9bc4[1];
}

// @ 0x0124aae0
void init_15d9764()
{
    g_15d9764[0] = g_15d9bc4[0];
    g_15d9764[1] = g_15d9bc4[1];
}

// @ 0x0124ab10
void init_15d9a68()
{
    g_15d9a68[0] = g_15d9bc4[0];
    g_15d9a68[1] = g_15d9bc4[1];
}

// @ 0x0124ab80
void init_15d992c()
{
    gFollowerScaleBonus = 1.0f;
    gMassThreshold = 1.0f;
}

// Globals this file owns
extern "C" char g_15d98f0[4] = {0};   // 0x015d98f0
float g_15d9764[2];   // 0x015d9764
float g_15d9834[2];   // 0x015d9834
float g_15d9a68[2];   // 0x015d9a68
float g_15d9bc4[2];   // 0x015d9bc4
