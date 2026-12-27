// SPGonzago/SPCellGame.obj: the cell-stage message handler that stores the chosen parts and reloads the level.
// Built with /GL and link /LTCG (ltcg/00e809a0.cpp): 0x00e4fbb0 takes its argument in eax.
#include "game/types.h"
#include "sse_helpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cTelemetry.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// Three ints, copied as a unit (the intro key).
struct Int3 {
    int x, y, z;
    Int3() {}
    Int3(int x_, int y_, int z_) : x(x_), y(y_), z(z_) {}
};
struct TelemetryMode { int v; TelemetryMode(int m) : v(m) {} };
struct CursorProvider { char* FindByField10(unsigned int key, int mode); };    // 0x00ba5410
struct IVec;

extern "C" void* OnlineSystem();                                               // 0x0067de90
namespace EA { namespace Messaging { class Server; } }
namespace SP {
struct cEditorState;
struct tLayoutKey;
EA::Messaging::Server* MessageServer();                                        // 0x0067dcc0
void __cdecl FUN_00e82c80(cEditorState* state, uint32_t* mode, uint8_t* flag, uint32_t* target, tLayoutKey* position); // 0x00e82c80
void sErasePartsCacheEntry(int partID);                                        // 0x00e624b0
void sLoadLevel(int level, int param2, int param3, int param4, bool bEditor, uint32_t editorParam, bool bHatch);   // 0x00e7fd00
}
IVec* FUN_00e394f0(unsigned int id, Vector3* a, Vector3* b, Vector3* c, Vector3* d);   // 0x00e394f0
void FUN_00e4fbb0(int states);                                                 // 0x00e4fbb0
// The level's saved data, as far as this handler uses it.
struct cCellData_s00e809a0 {
    char   pad00[0x10];
    Int3   mIntroKey;                                    // +0x10
    int    mLevel;                                       // +0x1c
    int    field_20;                                     // +0x20
    int    field_24;                                     // +0x24
    int    field_28;                                     // +0x28
    int    field_2c;                                     // +0x2c
    int    field_30;                                     // +0x30
    char   mStates[0xe2 - 0x34];                         // +0x34
    bool   field_e2;                                     // +0xe2
};
struct CellGame_s00e809a0 {
    char                pad0[0x410c];
    bool                mbEditor;                        // +0x410c
    uint32_t            field_4110;                      // +0x4110
    char                pad4114[0x5190 - 0x4114];
    cCellData_s00e809a0* mpSerializableData;             // +0x5190
};
extern CellGame_s00e809a0* gCellGame;                         // 0x016b3c04  SP::cCellGame*
static __forceinline void PostParts(unsigned int id, const Int3& a, const Int3& b, const Int3& c, const Int3& d)
{
    FUN_00e394f0(id, (Vector3*)&a, (Vector3*)&b, (Vector3*)&c, (Vector3*)&d);
}

// Cell level table as ints: 7-dword rows from 0x01483c14 ([1] = level threshold, [2] = value); row 21 is level 1000.
extern int gCellLevelTable_1483c14[22 * 7];
float FUN_00e513d0(float a, float b, float c, float lo, float hi);   // 0x00e513d0
// 0x00e51430 is local to the original file: its level arrives in ecx, but it does not pop like a __fastcall.
static __declspec(noinline) int FUN_00e51430(int level)
{
    const int* row;
    if (level == 1000) {
        row = &gCellLevelTable_1483c14[21 * 7];
    } else {
        int i = 0;
        if (level >= 0) {
            const int* p = &gCellLevelTable_1483c14[1 * 7 + 1];
            do {
                p += 7;
                ++i;
            } while (level >= *p);
        }
        row = &gCellLevelTable_1483c14[i * 7];
    }
    if (level == row[1])
        return row[2];
    return SseRoundToInt(FUN_00e513d0((float)row[1], (float)row[8], (float)level, (float)row[2], (float)row[9]));
}

// @ 0x00e809a0
bool FUN_00e809a0(int param_1, void* msg)
{
    (void)param_1;
    char outByte;
    int out0;
    int outInt;
    Int3 v(0, 0, 0);
    SP::FUN_00e82c80((SP::cEditorState*)msg, (uint32_t*)&out0, (uint8_t*)&outByte, (uint32_t*)&outInt, (SP::tLayoutKey*)&v);
    if (out0 != 0x1100000)
        return true;

    if (outByte == 0) {
        gCellGame->mpSerializableData->field_2c =
            FUN_00e51430(gCellGame->mpSerializableData->mLevel) - outInt;
        gCellGame->mpSerializableData->field_e2 = false;
        PostParts(0xdbd1b537, v, Int3(0, 0, 0), Int3(0, 0, 0), Int3(0, 0, 0));

        typedef char* (CursorProvider::*FindFn)(int group, TelemetryMode index);
        char* (CursorProvider::* const find)(unsigned int, int) = &CursorProvider::FindByField10;
        SP::cTelemetryItem* res = (SP::cTelemetryItem*)(((CursorProvider*)OnlineSystem())->*reinterpret_cast<FindFn>(find))(
            7, TelemetryMode(7));
        if (!res) {
            res = ((SP::cTelemetry*)OnlineSystem())->AddStat(7, 0);
            if (res) {
                res->SetDataSize(0xc);
                ((int*)res->mData.mpBegin)[4] = 7;
            }
        }
        if (res) {
            ((int*)res->mData.mpBegin)[1] = v.y;
            ((int*)res->mData.mpBegin)[2] = v.x;
            ((int*)res->mData.mpBegin)[3] = v.z;
        }
    }

    ((void (*)(Int3))SP::sErasePartsCacheEntry)(v);
    FUN_00e4fbb0((int)gCellGame->mpSerializableData->mStates);
    gCellGame->mpSerializableData->mIntroKey = v;
    gCellGame->mpSerializableData->field_30 =
        FUN_00e51430(gCellGame->mpSerializableData->mLevel);
    SP::sLoadLevel(gCellGame->mpSerializableData->mLevel,
                   gCellGame->mpSerializableData->field_20,
                   gCellGame->mpSerializableData->field_24,
                   gCellGame->mpSerializableData->field_28,
                   gCellGame->mbEditor, gCellGame->field_4110, false);
    {
        void* server = SP::MessageServer();
        ((void (__thiscall*)(void*, int, int, int))(*(void***)server)[0x14 / 4])(
            server, 0x6579712, 0x26b05664, 0);
    }
    return true;
}
