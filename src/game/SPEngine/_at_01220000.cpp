// src/game/SPEngine/_at_01220000.cpp -- global dynamic initializers near 0x01220000.
// Migrated from match/slices/s01218f70/s01218f70.cpp. Each function keeps its '// @ 0xVA' marker.
#include "types.h"
#include "EA/AutoRefCount.h"
#include "cSPUILayout.h"

void FUN_013bc9f0();
void FUN_013bca10();
void FUN_013bca30();
void FUN_013bca50();
extern "C" char g_15d2964[];
extern "C" char g_15d29c8[];
extern "C" char g_15d2c60[];
extern EA::AutoRefCount<cSPUILayout> g_layout;   // 0x015d2dbc

extern "C" int atexit(void (__cdecl*)());

struct Singleton { void *InitLayoutWidget(); };

// @ 0x01225310
void FUN_01225310()
{
    char pad[12];
    (void)pad;
    ((Singleton*)g_15d2c60)->InitLayoutWidget();
    atexit((void (__cdecl*)())FUN_013bc9f0);
}

// @ 0x01225340
void FUN_01225340()
{
    char pad[12];
    (void)pad;
    ((Singleton*)g_15d29c8)->InitLayoutWidget();
    atexit((void (__cdecl*)())FUN_013bca10);
}

// @ 0x01225370
void FUN_01225370()
{
    char pad[12];
    (void)pad;
    ((Singleton*)g_15d2964)->InitLayoutWidget();
    atexit((void (__cdecl*)())FUN_013bca30);
}

// @ 0x01226f30
void FUN_01226f30()
{
    *(uint32_t*)&g_layout = 0;
    atexit((void (__cdecl*)())FUN_013bca50);
}

// Globals this file owns
extern "C" char g_15d2964[52] = {0};   // 0x015d2964
extern "C" char g_15d29c8[52] = {0};   // 0x015d29c8
extern "C" char g_15d2c60[56] = {0};   // 0x015d2c60
