// src/game/SPGonzago/_at_01310000.cpp -- migrated from slice(s) s01317710, s01318c70 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01310000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
struct Obj63BD0 {  // defined in SPGonzago/_at_00b60000.cpp
    Obj63BD0* Init();  // 0x00b63bd0
};

// unnamed retail callees and globals (address in the comment)
extern uint32_t    g_167dae0;   // 0x0167dae0
extern void*       g_vtable_145e9a8;  // 0x0145e9a8
extern "C" int atexit(void (*pfn)(void));   // 0x011e07ef

// ---- items of slice s01318c70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Obj_167c988
{
    void* vptr;                 // 0x00
};
extern Obj_167c988 g_167c988;   // 0x0167c988
extern uint32_t    g_167dae0;   // 0x0167dae0
extern void*       g_vtable_145e9a8;  // 0x0145e9a8
void FUN_013c1ff0();            // 0x013c1ff0
extern "C" int atexit(void (*pfn)(void));   // 0x011e07ef
// ---- items of slice s01318c70 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern Obj_167c988 g_167c988;   // 0x0167c988

// ---- items of slice s01317710 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" uint32_t g_15673a4;   // 0x015673a4
extern "C" uint32_t g_167b550;   // 0x0167b550
// ---- items of slice s01317710 end

// dynamic initializers of editor setting ids (slices s01319980 and s0131d170)
uint32_t FUN_00932e80(const char* s, uint32_t seed, int flag);   // 0x00932e80
extern uint32_t g_0167c2e8;   // 0x0167c2e8
extern uint32_t g_0167c2ec;  // 0x0167c2ec
extern uint32_t g_0167e978;  // 0x0167e978
extern uint32_t g_0167e97c;  // 0x0167e97c

// @ 0x01317710
void FUN_01317710()
{
    g_167b550 = g_15673a4 + 0x4e20;
}

// @ 0x01319980
void FUN_01319980() { g_0167c2e8 = FUN_00932e80("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x013199a0
void FUN_013199a0() { g_0167c2ec = FUN_00932e80("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x0131aa90
void InitGlobal_167c988()
{
    ((Obj63BD0*)&g_167c988)->Init();
    g_167c988.vptr = &g_vtable_145e9a8;
    g_167dae0 = 0;
    atexit(FUN_013c1ff0);
}

// @ 0x0131d170
void FUN_0131d170() { g_0167e978 = FUN_00932e80("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x0131d190
void FUN_0131d190() { g_0167e97c = FUN_00932e80("editor_sym_unsnap", 0x811c9dc5, 1); }

// globals this file uses, with the values the game starts with
Obj_167c988 g_167c988;  // 0x0167c988
uint32_t g_167dae0 = 0;  // 0x0167dae0
extern "C" uint32_t g_167b550 = 0;  // 0x0167b550
extern "C" uint32_t g_15673a4 = 50000;  // 0x015673a4
