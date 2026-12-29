// SP cell game: set a cell's scale and the mass that follows from it. The original passes the cell handle in EAX,
// which cl does for a file-local function, so the body is static and has a stand-in caller below.
#include "types.h"
#include <math.h>
#include "SP/cObjectPool.h"
#include "SPEngine/RefPtr.h"
#include "SP/cCellGame.h"
#include "SP/cSPCellData.h"

extern char* gCellGame;                                       // 0x016b3c04  SP::cCellGame*
extern "C" void* FUN_00e4cc40(int id, void* out);             // 0x00e4cc40
namespace SP { void* GlobalsGet(void* out); }                 // 0x00e4ce40
void __fastcall FUN_00e82130(int* it);                        // 0x00e82130

// intrusive pointer the resource lookups fill
struct Ref_s00e57170 {
    void* p;
    __forceinline void Init() { ((EngineRefPtr*)this)->EngineRefPtr::EngineRefPtr(); }   // 0x00743b50
    __forceinline void Release() { FUN_00e82130((int*)this); }
};

// The cell fields written here.
struct CellScaleView_s00e57170 {
    char pad0[0xb4];
    float mDesiredScale;       // +0xb4
    float mMass;               // +0xb8
    float mInvMass;            // +0xbc
    char padc0[0x108 - 0xc0];
    int mType;                 // +0x108 resource handle of the cell's definition
};

// The definition and the cell globals, as far as the density lookup reads them.
struct DensityDefinition_s00e57170 {
    char pad0[0xb4];
    int mCellType;             // +0xb4
    char padb8[0xbc - 0xb8];
    int mDensityClass;         // +0xbc
};
struct DensityGlobals_s00e57170 {
    char pad0[0x58];
    float mDensity58;          // +0x58
    float mDensity5c;          // +0x5c
    float mDensity60;          // +0x60
    float mDensity64;          // +0x64
};

// Same-TU copy of 0x00e4f9d0 (matched in match/slices/s00e4f860): the static copy gives retail's xmm0 return.
__declspec(noinline) static float GetDensity_s00e57170(int handle)
{
    Ref_s00e57170 definitionRef; definitionRef.Init();
    const DensityDefinition_s00e57170* r = (const DensityDefinition_s00e57170*)FUN_00e4cc40(handle, &definitionRef);
    Ref_s00e57170 globalsRef; globalsRef.Init();
    const DensityGlobals_s00e57170* o = (const DensityGlobals_s00e57170*)SP::GlobalsGet(&globalsRef);
    float v;
    switch (r->mDensityClass) {
        case 0:
            switch (r->mCellType) {
                case 1:  v = o->mDensity58; break;
                case 2: case 6: v = o->mDensity5c; break;
                case 3: case 5: case 7: v = o->mDensity60; break;
                case 4:  v = o->mDensity64; break;
                default: v = 1.0f; break;
            }
            break;
        case 1: v = o->mDensity60; break;
        case 2: v = o->mDensity64; break;
        case 3: v = o->mDensity5c; break;
        case 4: v = o->mDensity58; break;
        default: v = 1.0f; break;
    }
    globalsRef.Release();
    definitionRef.Release();
    return v;
}

// The two cell game scales, at +0x514c and +0x5150.
struct CellGameScales_s00e57170 {
    char pad0[0x514c];
    float mScale514c;
    float mScale5150;
};

static inline cObjectPool& CellsPool_s00e57170() { return *(cObjectPool*)(gCellGame + 0x1c); }

// @ 0x00e57170
static void FUN_00e57170_impl(int id, float scale)
{
    CellScaleView_s00e57170* cell = (CellScaleView_s00e57170*)CellsPool_s00e57170().At(id);
    const CellGameScales_s00e57170* game = (const CellGameScales_s00e57170*)gCellGame;
    cell->mDesiredScale = ((float)sqrt((double)3.0f) / (game->mScale514c / game->mScale5150)) * scale;
    float density = GetDensity_s00e57170(cell->mType);
    float mass = (cell->mDesiredScale * cell->mDesiredScale) * density;
    cell->mMass = mass;
    cell->mInvMass = 1.0f / mass;
}
// Stand-in caller (docs/codegen.md 6.3): keeps the function above static, with the handle in EAX.
void FUN_00e57170_caller(int id, float scale) { FUN_00e57170_impl(id, scale); }
