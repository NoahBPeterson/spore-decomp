// src/game/SPEditors/_at_012a0000.cpp -- migrated from slice(s) s01278530 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_012a0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Hash/HashString.h"

// dynamic initializers of editor setting ids (slice s01278530)
extern uint32_t g_015f47b4;   // 0x015f47b4
extern uint32_t g_015f474c;   // 0x015f474c
extern uint32_t g_015f4a3c;   // 0x015f4a3c
extern uint32_t g_015f49d4;   // 0x015f49d4
extern uint32_t g_015f4cb4;   // 0x015f4cb4
extern uint32_t g_015f4c4c;   // 0x015f4c4c
extern uint32_t g_015f4f44;   // 0x015f4f44
extern uint32_t g_015f4edc;   // 0x015f4edc
extern uint32_t g_015f522c;   // 0x015f522c
extern uint32_t g_015f51a4;   // 0x015f51a4
extern uint32_t g_015f56e8;   // 0x015f56e8
extern uint32_t g_015f5680;   // 0x015f5680
extern uint32_t g_015f598c;   // 0x015f598c
extern uint32_t g_015f5920;   // 0x015f5920
extern uint32_t g_015f5c34;   // 0x015f5c34
extern uint32_t g_015f5b9c;   // 0x015f5b9c
extern uint32_t g_015f5eb0;   // 0x015f5eb0
extern uint32_t g_015f5e48;   // 0x015f5e48
extern uint32_t g_015f6130;   // 0x015f6130
extern uint32_t g_015f60c8;   // 0x015f60c8
extern uint32_t g_015f640c;   // 0x015f640c
extern uint32_t g_015f63a4;   // 0x015f63a4
extern uint32_t g_015f6694;   // 0x015f6694
extern uint32_t g_015f662c;   // 0x015f662c
extern uint32_t g_015f690c;   // 0x015f690c
extern uint32_t g_015f68a4;   // 0x015f68a4
extern uint32_t g_015f6b8c;   // 0x015f6b8c
extern uint32_t g_015f6b24;   // 0x015f6b24
extern uint32_t g_015f6e04;   // 0x015f6e04
extern uint32_t g_015f6d9c;   // 0x015f6d9c
extern uint32_t g_015f7084;   // 0x015f7084
extern uint32_t g_015f701c;   // 0x015f701c
extern uint32_t g_015f72fc;   // 0x015f72fc
extern uint32_t g_015f7294;   // 0x015f7294
extern uint32_t g_015f7574;   // 0x015f7574
extern uint32_t g_015f750c;   // 0x015f750c
extern uint32_t g_015f77ec;   // 0x015f77ec
extern uint32_t g_015f7784;   // 0x015f7784
extern uint32_t g_015f7a64;   // 0x015f7a64
extern uint32_t g_015f79fc;   // 0x015f79fc
extern uint32_t g_015f7cdc;   // 0x015f7cdc
extern uint32_t g_015f7c74;   // 0x015f7c74
extern uint32_t g_015f7f5c;   // 0x015f7f5c
extern uint32_t g_015f7ef4;   // 0x015f7ef4
extern uint32_t g_015f81d4;   // 0x015f81d4
extern uint32_t g_015f816c;   // 0x015f816c
extern uint32_t g_015f8454;   // 0x015f8454
extern uint32_t g_015f83ec;   // 0x015f83ec
extern uint32_t g_015f86cc;   // 0x015f86cc
extern uint32_t g_015f8664;   // 0x015f8664
extern uint32_t g_015f8944;   // 0x015f8944
extern uint32_t g_015f88dc;   // 0x015f88dc
extern uint32_t g_015f8bc4;   // 0x015f8bc4
extern uint32_t g_015f8b5c;   // 0x015f8b5c
extern uint32_t g_015f8e3c;   // 0x015f8e3c
extern uint32_t g_015f8dd4;   // 0x015f8dd4
extern uint32_t g_015f90b4;   // 0x015f90b4
extern uint32_t g_015f904c;   // 0x015f904c
extern uint32_t g_015f932c;   // 0x015f932c
extern uint32_t g_015f92c4;   // 0x015f92c4
extern uint32_t g_015f95a8;   // 0x015f95a8
extern uint32_t g_015f9540;   // 0x015f9540
extern uint32_t g_015f9890;   // 0x015f9890
extern uint32_t g_015f9828;   // 0x015f9828
extern uint32_t g_015f9b0c;   // 0x015f9b0c
extern uint32_t g_015f9aa4;   // 0x015f9aa4
extern uint32_t g_015f9d84;   // 0x015f9d84
extern uint32_t g_015f9d1c;   // 0x015f9d1c
extern uint32_t g_015fa000;   // 0x015fa000
extern uint32_t g_015f9f98;   // 0x015f9f98
extern uint32_t g_015fa298;   // 0x015fa298
extern uint32_t g_015fa228;   // 0x015fa228
extern uint32_t g_015fa528;   // 0x015fa528
extern uint32_t g_015fa4c0;   // 0x015fa4c0
extern uint32_t g_015fa7a4;   // 0x015fa7a4
extern uint32_t g_015fa73c;   // 0x015fa73c

// @ 0x012a05d0
void FUN_012a05d0() { g_015f47b4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a05f0
void FUN_012a05f0() { g_015f474c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a0c30
void FUN_012a0c30() { g_015f4a3c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a0c50
void FUN_012a0c50() { g_015f49d4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a12c0
void FUN_012a12c0() { g_015f4cb4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a12e0
void FUN_012a12e0() { g_015f4c4c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a1930
void FUN_012a1930() { g_015f4f44 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a1950
void FUN_012a1950() { g_015f4edc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a1fb0
void FUN_012a1fb0() { g_015f522c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a1fd0
void FUN_012a1fd0() { g_015f51a4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a29e0
void FUN_012a29e0() { g_015f56e8 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a2a00
void FUN_012a2a00() { g_015f5680 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a3160
void FUN_012a3160() { g_015f598c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a3180
void FUN_012a3180() { g_015f5920 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a37f0
void FUN_012a37f0() { g_015f5c34 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a3810
void FUN_012a3810() { g_015f5b9c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a3e70
void FUN_012a3e70() { g_015f5eb0 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a3e90
void FUN_012a3e90() { g_015f5e48 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a44e0
void FUN_012a44e0() { g_015f6130 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a4500
void FUN_012a4500() { g_015f60c8 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a4dc0
void FUN_012a4dc0() { g_015f640c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a4de0
void FUN_012a4de0() { g_015f63a4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a5430
void FUN_012a5430() { g_015f6694 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a5450
void FUN_012a5450() { g_015f662c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a5a90
void FUN_012a5a90() { g_015f690c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a5ab0
void FUN_012a5ab0() { g_015f68a4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a6110
void FUN_012a6110() { g_015f6b8c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a6130
void FUN_012a6130() { g_015f6b24 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a6770
void FUN_012a6770() { g_015f6e04 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a6790
void FUN_012a6790() { g_015f6d9c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a6e20
void FUN_012a6e20() { g_015f7084 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a6e40
void FUN_012a6e40() { g_015f701c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a7480
void FUN_012a7480() { g_015f72fc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a74a0
void FUN_012a74a0() { g_015f7294 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a7ae0
void FUN_012a7ae0() { g_015f7574 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a7b00
void FUN_012a7b00() { g_015f750c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a8170
void FUN_012a8170() { g_015f77ec = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a8190
void FUN_012a8190() { g_015f7784 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a8800
void FUN_012a8800() { g_015f7a64 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a8820
void FUN_012a8820() { g_015f79fc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a8ed0
void FUN_012a8ed0() { g_015f7cdc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a8ef0
void FUN_012a8ef0() { g_015f7c74 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a9570
void FUN_012a9570() { g_015f7f5c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a9590
void FUN_012a9590() { g_015f7ef4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012a9c00
void FUN_012a9c00() { g_015f81d4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012a9c20
void FUN_012a9c20() { g_015f816c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012aa280
void FUN_012aa280() { g_015f8454 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012aa2a0
void FUN_012aa2a0() { g_015f83ec = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012aa8e0
void FUN_012aa8e0() { g_015f86cc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012aa900
void FUN_012aa900() { g_015f8664 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012aaf40
void FUN_012aaf40() { g_015f8944 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012aaf60
void FUN_012aaf60() { g_015f88dc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012ab600
void FUN_012ab600() { g_015f8bc4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012ab620
void FUN_012ab620() { g_015f8b5c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012abce0
void FUN_012abce0() { g_015f8e3c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012abd00
void FUN_012abd00() { g_015f8dd4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012ac360
void FUN_012ac360() { g_015f90b4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012ac380
void FUN_012ac380() { g_015f904c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012ac9c0
void FUN_012ac9c0() { g_015f932c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012ac9e0
void FUN_012ac9e0() { g_015f92c4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012ad020
void FUN_012ad020() { g_015f95a8 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012ad040
void FUN_012ad040() { g_015f9540 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012ad6b0
void FUN_012ad6b0() { g_015f9890 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012ad6d0
void FUN_012ad6d0() { g_015f9828 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012add40
void FUN_012add40() { g_015f9b0c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012add60
void FUN_012add60() { g_015f9aa4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012ae3f0
void FUN_012ae3f0() { g_015f9d84 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012ae410
void FUN_012ae410() { g_015f9d1c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012aea50
void FUN_012aea50() { g_015fa000 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012aea70
void FUN_012aea70() { g_015f9f98 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012af100
void FUN_012af100() { g_015fa298 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012af120
void FUN_012af120() { g_015fa228 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012af8b0
void FUN_012af8b0() { g_015fa528 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012af8d0
void FUN_012af8d0() { g_015fa4c0 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012aff70
void FUN_012aff70() { g_015fa7a4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012aff90
void FUN_012aff90() { g_015fa73c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// Globals this file owns
uint32_t g_015f474c;   // 0x015f474c
uint32_t g_015f47b4;   // 0x015f47b4
uint32_t g_015f49d4;   // 0x015f49d4
uint32_t g_015f4a3c;   // 0x015f4a3c
uint32_t g_015f4c4c;   // 0x015f4c4c
uint32_t g_015f4cb4;   // 0x015f4cb4
uint32_t g_015f4edc;   // 0x015f4edc
uint32_t g_015f4f44;   // 0x015f4f44
uint32_t g_015f51a4;   // 0x015f51a4
uint32_t g_015f522c;   // 0x015f522c
uint32_t g_015f5680;   // 0x015f5680
uint32_t g_015f56e8;   // 0x015f56e8
uint32_t g_015f5920;   // 0x015f5920
uint32_t g_015f598c;   // 0x015f598c
uint32_t g_015f5b9c;   // 0x015f5b9c
uint32_t g_015f5c34;   // 0x015f5c34
uint32_t g_015f5e48;   // 0x015f5e48
uint32_t g_015f5eb0;   // 0x015f5eb0
uint32_t g_015f60c8;   // 0x015f60c8
uint32_t g_015f6130;   // 0x015f6130
uint32_t g_015f63a4;   // 0x015f63a4
uint32_t g_015f640c;   // 0x015f640c
uint32_t g_015f662c;   // 0x015f662c
uint32_t g_015f6694;   // 0x015f6694
uint32_t g_015f68a4;   // 0x015f68a4
uint32_t g_015f690c;   // 0x015f690c
uint32_t g_015f6b24;   // 0x015f6b24
uint32_t g_015f6b8c;   // 0x015f6b8c
uint32_t g_015f6d9c;   // 0x015f6d9c
uint32_t g_015f6e04;   // 0x015f6e04
uint32_t g_015f701c;   // 0x015f701c
uint32_t g_015f7084;   // 0x015f7084
uint32_t g_015f7294;   // 0x015f7294
uint32_t g_015f72fc;   // 0x015f72fc
uint32_t g_015f750c;   // 0x015f750c
uint32_t g_015f7574;   // 0x015f7574
uint32_t g_015f7784;   // 0x015f7784
uint32_t g_015f77ec;   // 0x015f77ec
uint32_t g_015f79fc;   // 0x015f79fc
uint32_t g_015f7a64;   // 0x015f7a64
uint32_t g_015f7c74;   // 0x015f7c74
uint32_t g_015f7cdc;   // 0x015f7cdc
uint32_t g_015f7ef4;   // 0x015f7ef4
uint32_t g_015f7f5c;   // 0x015f7f5c
uint32_t g_015f816c;   // 0x015f816c
uint32_t g_015f81d4;   // 0x015f81d4
uint32_t g_015f83ec;   // 0x015f83ec
uint32_t g_015f8454;   // 0x015f8454
uint32_t g_015f8664;   // 0x015f8664
uint32_t g_015f86cc;   // 0x015f86cc
uint32_t g_015f88dc;   // 0x015f88dc
uint32_t g_015f8944;   // 0x015f8944
uint32_t g_015f8b5c;   // 0x015f8b5c
uint32_t g_015f8bc4;   // 0x015f8bc4
uint32_t g_015f8dd4;   // 0x015f8dd4
uint32_t g_015f8e3c;   // 0x015f8e3c
uint32_t g_015f904c;   // 0x015f904c
uint32_t g_015f90b4;   // 0x015f90b4
uint32_t g_015f92c4;   // 0x015f92c4
uint32_t g_015f932c;   // 0x015f932c
uint32_t g_015f9540;   // 0x015f9540
uint32_t g_015f95a8;   // 0x015f95a8
uint32_t g_015f9828;   // 0x015f9828
uint32_t g_015f9890;   // 0x015f9890
uint32_t g_015f9aa4;   // 0x015f9aa4
uint32_t g_015f9b0c;   // 0x015f9b0c
uint32_t g_015f9d1c;   // 0x015f9d1c
uint32_t g_015f9d84;   // 0x015f9d84
uint32_t g_015f9f98;   // 0x015f9f98
uint32_t g_015fa000;   // 0x015fa000
uint32_t g_015fa228;   // 0x015fa228
uint32_t g_015fa298;   // 0x015fa298
uint32_t g_015fa4c0;   // 0x015fa4c0
uint32_t g_015fa528;   // 0x015fa528
uint32_t g_015fa73c;   // 0x015fa73c
uint32_t g_015fa7a4;   // 0x015fa7a4
