// src/game/SPBake/_at_01240000.cpp -- migrated from slice s01244f50
// Compiler-generated global dynamic initializers: small setters that copy
// defaults into live globals.  Each function keeps its '// @ 0xVA' marker.

#include <math.h>
#pragma intrinsic(log)

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_15d98f0[];
extern "C" char g_15d992c[];
extern "C" char g_15d9930[];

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
    extern float g_15d9bc4[2];
    extern float g_15d9834[2];

    g_15d9834[0] = g_15d9bc4[0];
    g_15d9834[1] = g_15d9bc4[1];
}

// @ 0x0124aae0
void init_15d9764()
{
    extern float g_15d9bc4[2];
    extern float g_15d9764[2];

    g_15d9764[0] = g_15d9bc4[0];
    g_15d9764[1] = g_15d9bc4[1];
}

// @ 0x0124ab10
void init_15d9a68()
{
    extern float g_15d9bc4[2];
    extern float g_15d9a68[2];

    g_15d9a68[0] = g_15d9bc4[0];
    g_15d9a68[1] = g_15d9bc4[1];
}

// @ 0x0124ab80
void init_15d992c()
{
    *(float*)g_15d992c = 1.0f;
    *(float*)g_15d9930 = 1.0f;
}

// Globals this file owns
extern "C" char g_15d98f0[4] = {0};   // 0x015d98f0
