// Slice s00e80ba0 -- SPGonzago/SPCellGame.obj (cell stage):
//   0x00e80ba0  cell-stage (re)initialisation routine (SP::sInitCell-adjacent)
//   0x00e81120  EA::Locale::LocaleFormatter::ParseFormat  (game-message -> locale dispatch)
//   0x00e818f0  EA::Locale::SetTimeString-adjacent message router
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast  (cell TU; no /EHsc)
//
#include "types.h"
#include "SP/cCellGame.h"
#include "SP/cCellGlobals.h"
#include "SP/cCellUI.h"
#include "SP/CellSaveGame.h"
#include "SP/cCollectableItems.h"
#include "SP/cObjectPool.h"
#include "cSPUILayout.h"
#include "SPEngine/RefPtr.h"
#include "EA/Messaging/Server.h"
#define STANDIN_CELLMISSION
#include "SPGonzago/StandInCallees.h"
#include <new>

typedef unsigned char  uint8;
typedef unsigned short uint16;
typedef unsigned int   uint32;

// ---------------------------------------------------------------- raw offset accessors
#define I(p,o) (*(int*)((char*)(p) + (o)))
#define U(p,o) (*(uint32*)((char*)(p) + (o)))
#define F(p,o) (*(float*)((char*)(p) + (o)))
#define B(p,o) (*(uint8*)((char*)(p) + (o)))
#define P(p,o) (*(void**)((char*)(p) + (o)))

struct Vec3 { float x, y, z; };

// ---------------------------------------------------------------- globals
extern char* gspCellGame;      // 0x016b3c04  the cell-game singleton
extern char* gspCellGfx;       // 0x016b3c08  the cell-gfx singleton
extern char* gspCellGameMode;  // 0x016b3c0c  the active cell-mode object
extern SP::CellSaveGame* g_16b3de0;  // saved game pending activation
extern int   g_16b3c14;        // 0x016b3c14

struct CellBounds { Vec3 min, max; };
extern CellBounds g_16b3c88;
extern Vec3 g_15a7d3c;
extern float gCamOfsX, gCamOfsY, gCamOfsZ;               // 0x015a7c28 / 2c / 30
extern int   g_150d6d8;                                  // 0x0150d6d8

// ---------------------------------------------------------------- container vocabulary
struct ObjRegistry {                   // object registry rooted at gspCellGame+0x1c
    void* GetObj(int id);              // 0x00b721d0
};
extern char* gCellGame;
extern char* gCellUI;
// Retail also clears a final state word beyond the fields in the generated layout.
struct CellStageState : SP::cCellGame { int mEndState; };
#define cellGame ((CellStageState*)gCellGame)

// The retail save payload continues past the development build's part flags.
struct CellLevelData {
    int mHeader[4];
    int mCreatureKey[3];
    int mLevel, mParam2, mParam3, mParam4;
    int mReserved[2];
    int mSlotStates[13];
    char mProgress[0xe9 - 0x68];
    bool mInitialized;
};

struct CellAbility;
struct SphereTree;
namespace SP {
    EA::Messaging::Server* MessageServer();
    SphereTree* SphereTreeCreate();
    void* GlobalsGet(void*);
    void sRecalcAdvectMap();
    void sLoadLevel(int, int, int, int, bool, uint32, bool);
    void* Timeline();
    class cUIMissionCardPanel { public: void SetCardsVisibility(bool); };
    class cSpaceInventory { public: bool FUN_00599440(int, int, int); };
    class COps { public: void AddStaticItemInfo(int, int, int, int, int, int, int, int, int); };
    unsigned __int64 MakeItemId(unsigned int, unsigned int);
}
bool FUN_00e75c20();
void FUN_00e86ad0();
SAP2* FUN_00bbbe00(int, int);
CellAbility* FUN_00e61630();
void FUN_00e5d500(int*);
void FUN_00e52c00();
int FUN_00e4ecc0();
extern "C" float FUN_00e52b70();
void __fastcall FUN_00e82130(int*);
void* operator new(unsigned, const char*, int, unsigned, const char*, int);
void* operator_new2(void* p, int, int);

struct CellPart { int slot, instance; };
extern CellPart g_1483e98[12];

// Like the other cell mission callers this needs the local definition so the
// compiler can use the private calling convention for the inventory pointer.
static void FUN_00e4fac0(char* self, int* states)
{
    SP::cCollectableItems* items = (SP::cCollectableItems*)self;
    ((SP::cCollectableItems_s00d0_e170*)items)->FUN_00597a20();
    ((SP::cSpaceInventory*)items)->FUN_00599440(0, 0, g_150d6d8);
    items->mbUnknownItemsAreUnlocked = false;
    const CellPart* part = g_1483e98;
    do {
        int slot = part->slot;
        typedef void (SP::COps::*AddInfo)(int, int, int, int, int, int, int, float, int);
        (((SP::COps*)items)->*reinterpret_cast<AddInfo>(&SP::COps::AddStaticItemInfo))(part->instance, 0, 0, 0, 0, 0, 0, 0.0f, 0);
        int state = states[slot];
        if (state == 1) items->UnlockItem(SP::MakeItemId(g_150d6d8, part->instance), 0);
        else if (!state) items->ResetItem(SP::MakeItemId(g_150d6d8, part->instance));
        ++part;
    } while ((int)part < (int)(g_1483e98 + 12));
    items->ClearNewFlags();
    part = g_1483e98;
    do {
        if (states[part->slot] == 2) items->UnlockItem(SP::MakeItemId(g_150d6d8, part->instance), 0);
        ++part;
    } while ((int)part < (int)(g_1483e98 + 12));
}

// ---- ParseFormat / SetTimeString callees
char  FUN_00b1fbf0(void);              // 0x00b1fbf0
char  FUN_00e82760(void);              // 0x00e82760
char  FUN_00e50f30(void);              // 0x00e50f30
void  FUN_00e50f60(int a);             // 0x00e50f60
void  FUN_00e7d070(int a, float f);    // 0x00e7d070
void  FUN_00e7ce10(int a, int b);      // 0x00e7ce10
void  FUN_00e629a0(void);              // 0x00e629a0
void  FUN_00e5da10(void);              // 0x00e5da10
void  FUN_00e61140(void);              // 0x00e61140
void  FUN_00e72c80(void);              // 0x00e72c80
void  FUN_00e82d30(void);              // 0x00e82d30
void  FUN_00e59800(int a);             // 0x00e59800
void  FUN_00e82d10(int a);             // 0x00e82d10
void  FUN_00e675f0(void);              // 0x00e675f0
void  FUN_00e7a4a0(void*, int, int, int, int, float);     // 0x00e7a4a0
int   FUN_00e4ee60(void);              // 0x00e4ee60  SP::sGetSourceLevel
int   FUN_00e4cce0(int, int, float, float, int, int, int); // 0x00e4cce0
void  FUN_00e53250(void);              // 0x00e53250
char  FUN_00e52b40(int a);             // 0x00e52b40
void  FUN_00e5d7b0(int a);             // 0x00e5d7b0
void  FUN_00e80660(int a);             // 0x00e80660  SP::sDeathFromBeingEaten_End
void  FUN_00e6e8c0(int a);             // 0x00e6e8c0
void  FUN_00e79720(void);              // 0x00e79720  SP::sCinematicGoldy_Start
void  FUN_00e53580(void);              // 0x00e53580
void  FUN_00e63d10(void* p);           // 0x00e63d10
void  FUN_00e4fcd0(void* p);           // 0x00e4fcd0
void  FUN_00e3c760(void);              // 0x00e3c760
void  FUN_00e394f0(float f, void* self, void*, void*, void*);   // 0x00e394f0
void  FUN_00e64a00(void);              // 0x00e64a00
void  FUN_00e7f9b0(void);              // 0x00e7f9b0
void  FUN_00e66980(void);              // 0x00e66980
void  FUN_00e548d0(void);              // 0x00e548d0
void  FUN_00e54270(int a);             // 0x00e54270
void  FUN_00e5dba0(void);              // 0x00e5dba0  SP::sInitGfx
void  FUN_00e55120(void);              // 0x00e55120  SP::sActivateGfx
char  FUN_00e7f630(int msg, uint32 flags);   // 0x00e7f630
char  FUN_00e82cc0(void);              // 0x00e82cc0
char  FUN_00e82900(int msg, uint32 flags);   // 0x00e82900

void  FUN_00e78b20(Vec3* self, int obj, float f);   // 0x00e78b20  (thiscall; self = out vector)
void  FUN_00e74a20(void* tree, Vec3* p, float f, int a, int b, float g, int c, int d, int e, int g2);

struct LocaleMode {
    char RouteMessage(int msg, uint32 flags);   // 0x00697a50  (member of gspCellGameMode)
};

// @ 0x00e80ba0  cell-stage re-initialisation
void FUN_00e80ba0()
{
    SP::MessageServer()->ProcessQueue();
    typedef bool (__cdecl *Handler)(unsigned, void*, void*);
    SP::MessageServer()->AddHandlerFunction((Handler)FUN_00e75c20, 0, 0x4471c60, false, 0);

    cellGame->escInteraction = 0;
    cellGame->mRetailPendingInteraction = 0;
    cellGame->mFirstEditorEntry = false;
    cellGame->mGoingToEditor = false;
    cellGame->mPausedState = SP::PT_UNPAUSED;
    cellGame->mFrameCount = 0;
    cellGame->midOnScreenPart = 0;

    FUN_00e86ad0();
    cellGame->mpTreeForeground = (SP::cSPSphereTree*)SP::SphereTreeCreate();
    cellGame->mpTreeBackground = (SP::cSPSphereTree*)SP::SphereTreeCreate();
    cellGame->mpSAP = FUN_00bbbe00(4096, 4096);

    cellGame->mZooming = false;
    float& zoom = cellGame->mZoomLevel;
    zoom = 0.5f;
    cellGame->mZoomSpeed = 0.0f;
    cellGame->mTargetZoomLevel = zoom;
    cellGame->inGoldyCinematic = false;

    ((cObjectPool*)cellGame->mAttachments)->Init(0x4c, 2048);
    ((cObjectPool*)cellGame->mCells)->Init(0x398, 4096);
    ((cObjectPool*)cellGame->mGridSquares)->Init(0x304, 512);
    ((cObjectPool*)cellGame->mInteractions)->Init(0x7c, 512);
    ((cObjectPool*)cellGame->mRetailContactRecords)->Init(0x40, 2048);
    ((cObjectPool*)cellGame->mContacts)->Init(0x48, 512);

    if (g_16b3de0) {
        cellGame->mSaveGame = g_16b3de0;
        cellGame->mbRetail51da = true;
    } else {
        SP::CellSaveGame* save = (SP::CellSaveGame*)FUN_00e61630();
        cellGame->mSaveGame = save;
    }
    if (g_16b3de0) {
        SP::CellSaveGame* save = g_16b3de0;
        g_16b3de0 = 0;
        save->Release();
    }

    FUN_00e5d500(((CellLevelData*)cellGame->mSaveGame.get())->mCreatureKey);
    if (!((CellLevelData*)cellGame->mSaveGame.get())->mInitialized) {
        FUN_00e52c00();
        ((CellLevelData*)cellGame->mSaveGame.get())->mInitialized = true;
    }

    EngineRefPtr handle;
    SP::cCellGlobals* globals = (SP::cCellGlobals*)SP::GlobalsGet(&handle);
    cellGame->mCurrentWorld = globals->world_1;
    cellGame->mBackgroundWorld = globals->worldBackground_1;

    SP::sRecalcAdvectMap();
    CellBounds bounds;
    bounds.min.x = -10.0f;
    bounds.min.y = -7.5f;
    bounds.min.z = 0.0f;
    bounds.max.x = 10.0f;
    bounds.max.y = 7.5f;
    bounds.max.z = 0.0f;
    g_16b3c88.max = bounds.max;
    g_16b3c88.min = bounds.min;
    g_16b3c88.min.x += g_15a7d3c.x;
    g_16b3c88.min.y += g_15a7d3c.y;
    g_16b3c88.min.z += g_15a7d3c.z;
    g_16b3c88.max.x += g_15a7d3c.x;
    g_16b3c88.max.y += g_15a7d3c.y;
    g_16b3c88.max.z += g_15a7d3c.z;

    cellGame->mpFluidParticles = (SP::cSPFluidParticles*)FUN_00e4ecc0();

    const unsigned saveAddress = reinterpret_cast<unsigned>(cellGame->mSaveGame.mpObject);
    SP::sLoadLevel(((CellLevelData*)saveAddress)->mLevel, ((CellLevelData*)saveAddress)->mParam2,
                   ((CellLevelData*)saveAddress)->mParam3, ((CellLevelData*)saveAddress)->mParam4,
                   cellGame->mRandomMode, cellGame->mRandomModeLevel,
                   ((CellLevelData*)cellGame->mSaveGame.mpObject)->mLevel == 0);
    cellGame->mEggTimer = 20;

    // The retail constructor uses 0x6dac bytes. The generated header still has the larger dev containers.
    void* storage = operator new(0x6dac, "Simulator/cCollectableItems", 0, 0, 0, 0);
    SP::cCollectableItems* items = storage ? new (storage) SP::cCollectableItems : 0;
    ((SP::cSpaceInventory*)items)->FUN_00599440(0, 0, g_150d6d8);
    items->mbUnknownItemsAreUnlocked = false;
    cellGame->mpCollectibles = items;
    FUN_00e4fac0((char*)cellGame->mpCollectibles.get(), ((CellLevelData*)cellGame->mSaveGame.get())->mSlotStates);

    cellGame->field_51b0 = 0;
    cellGame->field_51b4 = -1;
    cellGame->mRetail51b8[0] = 0.0f;
    cellGame->mRetail51b8[1] = FUN_00e52b70();
    *(bool*)&cellGame->mRetail51b8[2] = false;
    cellGame->mRetail51b8[3] = 0.0f;
    cellGame->mRetail51b8[4] = 0.0f;
    cellGame->mRetail51b8[6] = 0.0f;
    cellGame->mRetail51b8[5] = 0.0f;
    cellGame->mbRetail51db = false;
    cellGame->mbRetail51dc = false;
    cellGame->mEndState = 0;

    ((SP::cCellUI*)gCellUI)->mGlobalLayout->SetVisibility(true);
    if (SP::Timeline())
        ((SP::cUIMissionCardPanel*)SP::Timeline())->SetCardsVisibility(true);
    FUN_00e82130((int*)&handle);
}

// ================================================================ 0x00e81120
// @ 0x00e81120  EA::Locale::LocaleFormatter::ParseFormat(int msg, uint8 flags)
char FUN_00e81120(int msg, uint8 flags)
{
    if ((flags & 0x40) != 0 || FUN_00b1fbf0() == 1 ||
        (FUN_00e82760() == 0 && (flags & 6) != 6))
        return 0;

    switch (msg) {
    case 9:
        break;   // fall through to the shared "finish" block

    case 0x20:
        B(gspCellGfx, 0x16204) = (B(gspCellGfx, 0x16204) == 0);
        return 1;

    case 0x21:
        if (FUN_00e50f30() == 0) {
            if ((flags & 1) == 0) { FUN_00e50f60(1); return 1; }
            FUN_00e7d070(3, 0.0f);
            return 1;
        }
        break;

    case 0x22:
        if ((flags & 1) == 0) FUN_00e50f60(-1);
        break;

    case 0x26:
        if (FUN_00e50f30() == 0 && (flags & 2) != 0) { FUN_00e7ce10(0x32, 1); return 1; }
        break;

    case 0x28:
        if (FUN_00e50f30() == 0 && (flags & 2) != 0) { FUN_00e7ce10(-0x32, 1); return 1; }
        break;

    case 0x30:
        if (I(P(gspCellGame, 0x5190), 0xc) == 1) { FUN_00e629a0(); return 1; }
        FUN_00e5da10();
        FUN_00e61140();
        return 1;

    case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36:
        FUN_00e80660(msg - 0x31);
        return 1;

    case 0x38:
        FUN_00e6e8c0(1);
        return 1;

    case 0x39: case 0x54:
        FUN_00e5da10();
        FUN_00e72c80();
        return 1;

    case 0x42: case 0x4d:
        if (FUN_00e50f30() == 0) {
            FUN_00e82d30();
            for (int i = 0x14; i != 0; --i) FUN_00e7d070(3, 0.0f);
            return 1;
        }
        break;

    case 0x43:
        if ((flags & 6) == 6) { FUN_00e79720(); return 1; }
        return 0;

    case 0x45:
        FUN_00e59800(1);
        return 1;

    case 0x46:
        FUN_00e82d10(0x83932384);
        FUN_00e82d10(0xde776d90);
        FUN_00e82d10(0x0d0d8ca6);
        FUN_00e82d10(0x662732af);
        FUN_00e82d10(0x345fbd9f);
        return 1;

    case 0x47:
        FUN_00e675f0();
        return 1;

    case 0x48:
        if (FUN_00e50f30() == 0) { FUN_00e7d070(3, 0.0f); return 1; }
        break;

    case 0x4a:
        B(gspCellGfx, 0x16205) = (B(gspCellGfx, 0x16205) == 0);
        return 1;

    case 0x4b: {
        int o = (int)((ObjRegistry*)(gspCellGame + 0x1c))->GetObj(I(gspCellGame, 0x411c));
        if (o != 0) { FUN_00e7a4a0((void*)o, 0, I(o, 0x108), 1, 0, 0x3c23d70a); return 1; }
        break;
    }

    case 0x51: {
        int lvl = FUN_00e4ee60();
        int which, sel;
        switch (lvl - 4) {
        case 0: which = FUN_00e4cce0(0x13, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 6;  break;
        case 1: which = FUN_00e4cce0(0x14, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 7;  break;
        case 2: which = FUN_00e4cce0(0x15, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 8;  break;
        case 3: which = FUN_00e4cce0(0x16, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 9;  break;
        case 4: which = FUN_00e4cce0(0x17, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 10; break;
        case 5: which = FUN_00e4cce0(0x19, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 11; break;
        case 6: which = FUN_00e4cce0(0x19, lvl + 1, 1.0f, 0.0f, 1, 0, 0); sel = 12; break;
        default: return 0;
        }
        int o = (int)((ObjRegistry*)(gspCellGame + 0x1c))->GetObj(I(gspCellGame, 0x411c));
        if (o == 0) return 0;
        Vec3 pos;
        pos.x = F(o, 0x4c); pos.y = F(o, 0x50); pos.z = F(o, 0x54);
        FUN_00e78b20(&pos, I(gspCellGame, 0x411c), 100.0f);
        Vec3 p2;
        p2.x = gCamOfsX * 8.0f + pos.x;
        p2.y = gCamOfsY * 8.0f + pos.y;
        p2.z = gCamOfsZ * 8.0f + pos.z;
        FUN_00e74a20(P(gspCellGame, 0x40fc), &p2, 0.0f, which, sel, 1.0f, 0, 1, 0, 0);
        return 1;
    }

    case 0x52:
        B(gspCellGame, 0x410c) = (B(gspCellGame, 0x410c) == 0);
        I(gspCellGame, 0x4110) = 0;
        break;   // fall through to the shared "finish" block

    case 0x55:
        for (int i = 2; i < 0xc; ++i)
            if (FUN_00e52b40(i) == 0) FUN_00e5d7b0(i);
        return 1;

    case 0x58: {
        int o = (int)((ObjRegistry*)(gspCellGame + 0x1c))->GetObj(I(gspCellGame, 0x411c));
        if (o == 0) return 0;
        int lvl = FUN_00e4ee60();
        Vec3 pos;
        pos.x = F(o, 0x4c); pos.y = F(o, 0x50); pos.z = F(o, 0x54);
        FUN_00e78b20(&pos, I(gspCellGame, 0x411c), 100.0f);
        Vec3 p2;
        p2.x = gCamOfsX * 8.0f + pos.x;
        p2.y = gCamOfsY * 8.0f + pos.y;
        p2.z = gCamOfsZ * 8.0f + pos.z;
        int which = FUN_00e4cce0(0x13, lvl + 1, 1.0f, 0.0f, 1, 0, 0);
        FUN_00e74a20(P(gspCellGame, 0x40fc), &p2, 0.0f, which, 0, 1.0f, 0, 1, 0, 0);
        B(gspCellGame, 0x51c0) = 1;
        FUN_00e53250();
        I(gspCellGame, 0x51b4) = 3;
        I(gspCellGame, 0x51b0) = 0;   // original carries a leftover EDX here
        F(gspCellGame, 0x51b8) = 15.0f;
        return 1;
    }

    case 0x5a: {
        int o = (int)((ObjRegistry*)(gspCellGame + 0x1c))->GetObj(I(gspCellGame, 0x411c));
        if (o != 0) {
            B(o, 0x111) = (B(o, 0x111) == 0);
            return 1;
        }
        break;
    }

    default:
        return 0;
    }

    // shared "finish": shutdown + restart the cell stage in the 9 / 0x52 cases
    FUN_00e53580();
    FUN_00e63d10(P(gspCellGame, 0x5190));
    B(g_16b3de0, 0x69) = 0;
    B(g_16b3de0, 0x68) = 0;
    FUN_00e4fcd0((char*)P(gspCellGame, 0x5190) + 0x34);
    operator_new2((char*)P(gspCellGame, 0x5190) + 0x80, 0, 0x60);
    FUN_00e3c760();

    float scratch[9] = {0};
    FUN_00e394f0(0x3e2a3040, (char*)P(gspCellGame, 0x5190) + 0x10,
                 &scratch[2], &scratch[5], &scratch[8]);

    FUN_00e64a00();
    FUN_00e7f9b0();
    FUN_00e66980();
    FUN_00e548d0();
    FUN_00e54270(0);
    FUN_00e5dba0();
    FUN_00e80ba0();
    FUN_00e55120();
    return 1;
}

// ================================================================ 0x00e818f0
// @ 0x00e818f0  EA::Locale::SetTimeString-adjacent message router (__stdcall, 2 args)
char __stdcall FUN_00e818f0(int msg, uint32 flags)
{
    if (FUN_00e82900(msg, flags) == 0) {
        if (flags == 2 && msg == 0x48)
            B(gspCellGameMode, 0x937) = (B(gspCellGameMode, 0x937) == 0);

        // thiscall member: the mode object travels in ECX
        ((struct LocaleMode*)gspCellGameMode)->RouteMessage(msg, flags);

        char both;
        if ((flags & 2) == 0 || (both = 1, (flags & 4) == 0))
            both = 0;

        char c = FUN_00e82cc0();
        if (c != 0 && msg != 0x42)
            return 0;

        if (both) {
            c = FUN_00e81120(msg, (uint8)flags);
            if (c != 1 && (c = FUN_00e7f630(msg, flags)) != 1)
                return 0;
        } else {
            c = FUN_00e7f630(msg, flags);
            if (c != 1) {
                c = FUN_00e81120(msg, (uint8)flags);
                if (c != 1)
                    return 0;
                return 1;
            }
        }
    }
    return 1;
}
