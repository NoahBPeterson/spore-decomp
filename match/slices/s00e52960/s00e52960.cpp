// slice s00e52960 - cCellGame-side predicate: does the current mission/mode want the cell stage?
//
// Retail reads `esi` at entry: the function is file-local, so cl passes its one argument in the register the caller
// already has it in.
//
// Decoded body (esi = object):
//   cGuard16 g;                                       ctor 0x00743b50 (g.p = 0)
//   p = FUN_00e4cc40(*(void**)(esi + 0x108), &g);     FUN_00e4cc40 @0x00e4cc40 -> 0x00e823a0
//   sel = gspCellGame->field5190->field7c;            gspCellGame = 0x016b3c04
//   switch (sel) { 0: q = p + 0x248; 2: q = p + 0x194; default: q = p + 0xe0; }
//   if (*q == -1) q = p + 0xe0;
//   if (*q == 0 && *esi != gspCellGame->field411c)      return false;   ~g();
//   if (*(int*)(esi + 0x244) == 0)                     return false;
//   if (*(uint8_t*)(esi + 0x112) == 1)                 return false;
//   if (*(int*)(p + 0xb4) != 2)                        return false;
//   return true;                                        ~g();
//
// Retail returns the two values from two separate copies of the epilogue, so the source is written as
// separate early returns; the guard is released on both paths.
//
// Flags: /O2 /MD /Gy /EHsc /TP
#include "types.h"

struct cGuard16 {                 // 4-byte ref-count guard
    void* p;
    cGuard16() throw();           // 0x00743b50
    ~cGuard16() throw();          // 0x00e82130
};

extern "C" void* __cdecl FUN_00e4cc40(void* arg, void* guard);   // 0x00e4cc40

struct cSelector { char pad[0x7c]; int m7c; };
struct cGame {
    char   pad0[0x411c];
    int    field411c;      // +0x411c  (the "active mission" id)
    char   pad4120[0x5190 - 0x4120];
    cSelector* field5190;  // +0x5190
};
extern cGame* gspCellGame;   // 0x016b3c04

struct cCellMode {
    char     pad0[0xb4];
    int      mKind;          // +0xb4
    char     pad0b8[0xe0 - 0xb8];
    int      mNormal;        // +0xe0
    char     pad0e4[0x194 - 0xe4];
    int      mHard;          // +0x194
    char     pad198[0x248 - 0x198];
    int      mEasy;          // +0x248
};
struct cSelf {
    int      field0;       // +0x00
    char     pad4[0x108 - 4];
    void*    field108;     // +0x108
    char     pad10c[0x112 - 0x10c];
    uint8_t  field112;     // +0x112
    char     pad113[0x244 - 0x113];
    int      field244;     // +0x244
};

// Which of the mode's three counters applies to the selected difficulty.
static __forceinline const int* SelectCounter(const cCellMode* mode)
{
    const int* counter;
    switch (gspCellGame->field5190->m7c) {
        case 0:  counter = &mode->mEasy; break;
        case 1:  return &mode->mNormal;
        case 2:  counter = &mode->mHard; break;
        default: return &mode->mNormal;
    }
    return *counter == -1 ? &mode->mNormal : counter;
}

// @ 0x00e52960
static __declspec(noinline) bool WantsCellStage(cSelf* self)
{
    cGuard16 guard;
    const cCellMode* mode = (const cCellMode*)FUN_00e4cc40(self->field108, &guard);
    if (*SelectCounter(mode) == 0 && self->field0 != gspCellGame->field411c)
        return false;
    if (self->field244 == 0)
        return false;
    if (self->field112 == 1)
        return false;
    if (mode->mKind != 2)
        return false;
    return true;
}

// Its caller keeps the object in a register, which is where cl then passes it.
bool WantsCellStageOf(cSelf* self) { return WantsCellStage(self); }
