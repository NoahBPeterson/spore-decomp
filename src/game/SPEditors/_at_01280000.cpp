// src/game/SPEditors/_at_01280000.cpp -- migrated from slices s01278530, s01244f50 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_01280000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <new>
#include "EA/Hash/HashString.h"

// dynamic initializers of editor setting ids (slice s01278530)

extern uint32_t g_015e8144;   // 0x015e8144
extern uint32_t g_015e80dc;   // 0x015e80dc
extern uint32_t g_015e83bc;   // 0x015e83bc
extern uint32_t g_015e8354;   // 0x015e8354
extern uint32_t g_015e8634;   // 0x015e8634
extern uint32_t g_015e85cc;   // 0x015e85cc
extern uint32_t g_015e88b8;   // 0x015e88b8
extern uint32_t g_015e8850;   // 0x015e8850
extern uint32_t g_015e8b3c;   // 0x015e8b3c
extern uint32_t g_015e8ad4;   // 0x015e8ad4
extern uint32_t g_015e8db4;   // 0x015e8db4
extern uint32_t g_015e8d4c;   // 0x015e8d4c
extern uint32_t g_015e902c;   // 0x015e902c
extern uint32_t g_015e8fc4;   // 0x015e8fc4
extern uint32_t g_015e92a4;   // 0x015e92a4
extern uint32_t g_015e923c;   // 0x015e923c
extern uint32_t g_015e951c;   // 0x015e951c
extern uint32_t g_015e94b4;   // 0x015e94b4
extern uint32_t g_015e9794;   // 0x015e9794
extern uint32_t g_015e972c;   // 0x015e972c
extern uint32_t g_015e9a0c;   // 0x015e9a0c
extern uint32_t g_015e99a4;   // 0x015e99a4
extern uint32_t g_015e9c84;   // 0x015e9c84
extern uint32_t g_015e9c1c;   // 0x015e9c1c
extern uint32_t g_015e9efc;   // 0x015e9efc
extern uint32_t g_015e9e94;   // 0x015e9e94
extern uint32_t g_015ea174;   // 0x015ea174
extern uint32_t g_015ea10c;   // 0x015ea10c
extern uint32_t g_015ea3ec;   // 0x015ea3ec
extern uint32_t g_015ea384;   // 0x015ea384
extern uint32_t g_015ea668;   // 0x015ea668
extern uint32_t g_015ea600;   // 0x015ea600
extern uint32_t g_015ea8e4;   // 0x015ea8e4
extern uint32_t g_015ea87c;   // 0x015ea87c
extern uint32_t g_015eab5c;   // 0x015eab5c
extern uint32_t g_015eaaf4;   // 0x015eaaf4
extern uint32_t g_015eadd4;   // 0x015eadd4
extern uint32_t g_015ead6c;   // 0x015ead6c
extern uint32_t g_015eb04c;   // 0x015eb04c
extern uint32_t g_015eafe4;   // 0x015eafe4
extern uint32_t g_015eb2c4;   // 0x015eb2c4
extern uint32_t g_015eb25c;   // 0x015eb25c
extern uint32_t g_015eb53c;   // 0x015eb53c
extern uint32_t g_015eb4d4;   // 0x015eb4d4
extern uint32_t g_015eb7b4;   // 0x015eb7b4
extern uint32_t g_015eb74c;   // 0x015eb74c
extern uint32_t g_015eba3c;   // 0x015eba3c
extern uint32_t g_015eb9d4;   // 0x015eb9d4
extern uint32_t g_015ebcb4;   // 0x015ebcb4
extern uint32_t g_015ebc4c;   // 0x015ebc4c
extern uint32_t g_015ebf2c;   // 0x015ebf2c
extern uint32_t g_015ebec4;   // 0x015ebec4
extern uint32_t g_015ec1a4;   // 0x015ec1a4
extern uint32_t g_015ec13c;   // 0x015ec13c
extern uint32_t g_015ec41c;   // 0x015ec41c
extern uint32_t g_015ec3b4;   // 0x015ec3b4
extern uint32_t g_015ec694;   // 0x015ec694
extern uint32_t g_015ec62c;   // 0x015ec62c
extern uint32_t g_015ec90c;   // 0x015ec90c
extern uint32_t g_015ec8a4;   // 0x015ec8a4
extern uint32_t g_015ecb84;   // 0x015ecb84
extern uint32_t g_015ecb1c;   // 0x015ecb1c
extern uint32_t g_015ecdfc;   // 0x015ecdfc
extern uint32_t g_015ecd94;   // 0x015ecd94
extern uint32_t g_015ed074;   // 0x015ed074
extern uint32_t g_015ed00c;   // 0x015ed00c
extern uint32_t g_015ed2ec;   // 0x015ed2ec
extern uint32_t g_015ed284;   // 0x015ed284
extern uint32_t g_015ed564;   // 0x015ed564
extern uint32_t g_015ed4fc;   // 0x015ed4fc
extern uint32_t g_015ed7dc;   // 0x015ed7dc
extern uint32_t g_015ed774;   // 0x015ed774
extern uint32_t g_015eda54;   // 0x015eda54
extern uint32_t g_015ed9ec;   // 0x015ed9ec
extern uint32_t g_015edccc;   // 0x015edccc
extern uint32_t g_015edc64;   // 0x015edc64
extern uint32_t g_015edf44;   // 0x015edf44
extern uint32_t g_015ededc;   // 0x015ededc
extern uint32_t g_015ee1bc;   // 0x015ee1bc
extern uint32_t g_015ee154;   // 0x015ee154

// part-id triple initializers (slice s01244f50 /O2 part)
struct PartIds_s01244f50
{
    uint32_t mFirst;    // +0
    uint32_t mSecond;   // +4
    uint32_t mThird;    // +8
    PartIds_s01244f50() {}
    PartIds_s01244f50(uint32_t second, uint32_t first, uint32_t third)
    {
        mFirst = first;
        mThird = third;
        mSecond = second;
    }
};
extern PartIds_s01244f50 g_15e8840;   // 0x015e8840
extern PartIds_s01244f50 g_15e89f8;   // 0x015e89f8

// @ 0x012800e0
void FUN_012800e0() { g_015e8144 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x01280100
void FUN_01280100() { g_015e80dc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01280740
void FUN_01280740() { g_015e83bc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x01280760
void FUN_01280760() { g_015e8354 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01280db0
void FUN_01280db0() { g_015e8634 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x01280dd0
void FUN_01280dd0() { g_015e85cc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01281420
void FUN_01281420() { g_015e88b8 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x01281440
void FUN_01281440() { g_015e8850 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x012817b0
void init_15e8840()
{
    uint32_t third = EA::Hash::FNV1_String8("Ball", 0x811c9dc5, 1);
    uint32_t first = EA::Hash::FNV1_String8("Eye", 0x811c9dc5, 1);
    uint32_t second = EA::Hash::FNV1_String8("Cell", 0x811c9dc5, 1);
    new (&g_15e8840) PartIds_s01244f50(second, first, third);
}

// @ 0x01281800
void init_15e89f8()
{
    uint32_t third = EA::Hash::FNV1_String8("Stalk", 0x811c9dc5, 1);
    uint32_t first = EA::Hash::FNV1_String8("Eye", 0x811c9dc5, 1);
    uint32_t second = EA::Hash::FNV1_String8("Cell", 0x811c9dc5, 1);
    new (&g_15e89f8) PartIds_s01244f50(second, first, third);
}

// @ 0x01281b20
void FUN_01281b20() { g_015e8b3c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x01281b40
void FUN_01281b40() { g_015e8ad4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01282180
void FUN_01282180() { g_015e8db4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x012821a0
void FUN_012821a0() { g_015e8d4c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x012827e0
void FUN_012827e0() { g_015e902c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x01282800
void FUN_01282800() { g_015e8fc4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01282e40
void FUN_01282e40() { g_015e92a4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x01282e60
void FUN_01282e60() { g_015e923c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x012834b0
void FUN_012834b0() { g_015e951c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x012834d0
void FUN_012834d0() { g_015e94b4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01283b10
void FUN_01283b10() { g_015e9794 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x01283b30
void FUN_01283b30() { g_015e972c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01284170
void FUN_01284170() { g_015e9a0c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x01284190
void FUN_01284190() { g_015e99a4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x012847d0
void FUN_012847d0() { g_015e9c84 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x012847f0
void FUN_012847f0() { g_015e9c1c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01284e30
void FUN_01284e30() { g_015e9efc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x01284e50
void FUN_01284e50() { g_015e9e94 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x012854b0
void FUN_012854b0() { g_015ea174 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x012854d0
void FUN_012854d0() { g_015ea10c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01285b10
void FUN_01285b10() { g_015ea3ec = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x01285b30
void FUN_01285b30() { g_015ea384 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01286170
void FUN_01286170() { g_015ea668 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x01286190
void FUN_01286190() { g_015ea600 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x012867d0
void FUN_012867d0() { g_015ea8e4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x012867f0
void FUN_012867f0() { g_015ea87c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01286e30
void FUN_01286e30() { g_015eab5c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x01286e50
void FUN_01286e50() { g_015eaaf4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x012874b0
void FUN_012874b0() { g_015eadd4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }

// @ 0x012874d0
void FUN_012874d0() { g_015ead6c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// @ 0x01287b10
void FUN_01287b10() { g_015eb04c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01287b30
void FUN_01287b30() { g_015eafe4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01288170
void FUN_01288170() { g_015eb2c4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01288190
void FUN_01288190() { g_015eb25c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x012887d0
void FUN_012887d0() { g_015eb53c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x012887f0
void FUN_012887f0() { g_015eb4d4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01288e30
void FUN_01288e30() { g_015eb7b4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01288e50
void FUN_01288e50() { g_015eb74c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01289520
void FUN_01289520() { g_015eba3c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01289540
void FUN_01289540() { g_015eb9d4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x01289b80
void FUN_01289b80() { g_015ebcb4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x01289ba0
void FUN_01289ba0() { g_015ebc4c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128a210
void FUN_0128a210() { g_015ebf2c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128a230
void FUN_0128a230() { g_015ebec4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128a870
void FUN_0128a870() { g_015ec1a4 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128a890
void FUN_0128a890() { g_015ec13c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128aed0
void FUN_0128aed0() { g_015ec41c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128aef0
void FUN_0128aef0() { g_015ec3b4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128b530
void FUN_0128b530() { g_015ec694 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128b550
void FUN_0128b550() { g_015ec62c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128bb90
void FUN_0128bb90() { g_015ec90c = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128bbb0
void FUN_0128bbb0() { g_015ec8a4 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128c1f0
void FUN_0128c1f0() { g_015ecb84 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128c210
void FUN_0128c210() { g_015ecb1c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128c850
void FUN_0128c850() { g_015ecdfc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128c870
void FUN_0128c870() { g_015ecd94 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128ceb0
void FUN_0128ceb0() { g_015ed074 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128ced0
void FUN_0128ced0() { g_015ed00c = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128d510
void FUN_0128d510() { g_015ed2ec = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128d530
void FUN_0128d530() { g_015ed284 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128db70
void FUN_0128db70() { g_015ed564 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128db90
void FUN_0128db90() { g_015ed4fc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128e1d0
void FUN_0128e1d0() { g_015ed7dc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128e1f0
void FUN_0128e1f0() { g_015ed774 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128e830
void FUN_0128e830() { g_015eda54 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128e850
void FUN_0128e850() { g_015ed9ec = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128ee90
void FUN_0128ee90() { g_015edccc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128eeb0
void FUN_0128eeb0() { g_015edc64 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128f520
void FUN_0128f520() { g_015edf44 = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128f540
void FUN_0128f540() { g_015ededc = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }
// @ 0x0128fbb0
void FUN_0128fbb0() { g_015ee1bc = EA::Hash::FNV1_String8("editor_sym_snap", 0x811c9dc5, 1); }
// @ 0x0128fbd0
void FUN_0128fbd0() { g_015ee154 = EA::Hash::FNV1_String8("editor_sym_unsnap", 0x811c9dc5, 1); }

// Globals this file owns
uint32_t g_015e80dc;   // 0x015e80dc
uint32_t g_015e8144;   // 0x015e8144
uint32_t g_015e8354;   // 0x015e8354
uint32_t g_015e83bc;   // 0x015e83bc
uint32_t g_015e85cc;   // 0x015e85cc
uint32_t g_015e8634;   // 0x015e8634
uint32_t g_015e8850;   // 0x015e8850
uint32_t g_015e88b8;   // 0x015e88b8
uint32_t g_015e8ad4;   // 0x015e8ad4
uint32_t g_015e8b3c;   // 0x015e8b3c
uint32_t g_015e8d4c;   // 0x015e8d4c
uint32_t g_015e8db4;   // 0x015e8db4
uint32_t g_015e8fc4;   // 0x015e8fc4
uint32_t g_015e902c;   // 0x015e902c
uint32_t g_015e923c;   // 0x015e923c
uint32_t g_015e92a4;   // 0x015e92a4
uint32_t g_015e94b4;   // 0x015e94b4
uint32_t g_015e951c;   // 0x015e951c
uint32_t g_015e972c;   // 0x015e972c
uint32_t g_015e9794;   // 0x015e9794
uint32_t g_015e9c1c;   // 0x015e9c1c
uint32_t g_015e9c84;   // 0x015e9c84
uint32_t g_015e9e94;   // 0x015e9e94
uint32_t g_015e9efc;   // 0x015e9efc
uint32_t g_015ea10c;   // 0x015ea10c
uint32_t g_015ea174;   // 0x015ea174
uint32_t g_015ea384;   // 0x015ea384
uint32_t g_015ea3ec;   // 0x015ea3ec
uint32_t g_015eaaf4;   // 0x015eaaf4
uint32_t g_015eab5c;   // 0x015eab5c
uint32_t g_015ead6c;   // 0x015ead6c
uint32_t g_015eadd4;   // 0x015eadd4
uint32_t g_015eafe4;   // 0x015eafe4
uint32_t g_015eb04c;   // 0x015eb04c
uint32_t g_015eb25c;   // 0x015eb25c
uint32_t g_015eb2c4;   // 0x015eb2c4
uint32_t g_015eb4d4;   // 0x015eb4d4
uint32_t g_015eb53c;   // 0x015eb53c
uint32_t g_015eb74c;   // 0x015eb74c
uint32_t g_015eb7b4;   // 0x015eb7b4
uint32_t g_015eb9d4;   // 0x015eb9d4
uint32_t g_015eba3c;   // 0x015eba3c
uint32_t g_015ebc4c;   // 0x015ebc4c
uint32_t g_015ebcb4;   // 0x015ebcb4
uint32_t g_015ebec4;   // 0x015ebec4
uint32_t g_015ebf2c;   // 0x015ebf2c
uint32_t g_015ec13c;   // 0x015ec13c
uint32_t g_015ec1a4;   // 0x015ec1a4
uint32_t g_015ec3b4;   // 0x015ec3b4
uint32_t g_015ec41c;   // 0x015ec41c
uint32_t g_015ec62c;   // 0x015ec62c
uint32_t g_015ec694;   // 0x015ec694
uint32_t g_015ec8a4;   // 0x015ec8a4
uint32_t g_015ec90c;   // 0x015ec90c
uint32_t g_015ecb1c;   // 0x015ecb1c
uint32_t g_015ecb84;   // 0x015ecb84
uint32_t g_015ecd94;   // 0x015ecd94
uint32_t g_015ecdfc;   // 0x015ecdfc
uint32_t g_015ed00c;   // 0x015ed00c
uint32_t g_015ed074;   // 0x015ed074
uint32_t g_015ed284;   // 0x015ed284
uint32_t g_015ed2ec;   // 0x015ed2ec
uint32_t g_015ed4fc;   // 0x015ed4fc
uint32_t g_015ed564;   // 0x015ed564
uint32_t g_015ed774;   // 0x015ed774
uint32_t g_015ed7dc;   // 0x015ed7dc
uint32_t g_015ed9ec;   // 0x015ed9ec
uint32_t g_015eda54;   // 0x015eda54
uint32_t g_015edc64;   // 0x015edc64
uint32_t g_015edccc;   // 0x015edccc
uint32_t g_015ededc;   // 0x015ededc
uint32_t g_015edf44;   // 0x015edf44
uint32_t g_015ee154;   // 0x015ee154
uint32_t g_015ee1bc;   // 0x015ee1bc
uint32_t g_015e99a4;   // 0x015e99a4
uint32_t g_015e9a0c;   // 0x015e9a0c
uint32_t g_015ea600;   // 0x015ea600
uint32_t g_015ea668;   // 0x015ea668
uint32_t g_015ea87c;   // 0x015ea87c
uint32_t g_015ea8e4;   // 0x015ea8e4
PartIds_s01244f50 g_15e8840;   // 0x015e8840
PartIds_s01244f50 g_15e89f8;   // 0x015e89f8
