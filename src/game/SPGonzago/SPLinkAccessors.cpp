// Accessors that retail code calls from many modules (singleton getters, one-field readers, cast helpers).
// Added by the link pass; each is a few instructions in retail.
#include "SP/GameNounManagerHelpers.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPLivingUniverse.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainEditor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "cSPVector3.h"
#include "EA/ResourceMan/Key.h"

// The living-universe singleton (retail global 0x016dda8c; SPEmpire.cpp defines it).
extern "C" SP::cSPLivingUniverse * DAT_016dda8c;

namespace SP {
unsigned int GetPlayerEmpireID();
unsigned int GetActiveStarID();
}

// @ 0x00f67d90
SP::cTerrainSphere * SP::cTerrainEditor::GetCurrentTerrainSphere()
{
    return mpTerrainSphere.mpObject;
}

// @ 0x01021090
unsigned int SP::GetPlayerEmpireID()
{
    return DAT_016dda8c->mPlayerEmpireID;
}

// @ 0x01021230
unsigned int SP::GetActiveStarID()
{
    return DAT_016dda8c->mActiveStarID;
}

struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int id);  // 0x00ba9370
};

// @ 0x01021300
SP::cEmpire * SP::GetPlayerEmpire()
{
    unsigned int id = DAT_016dda8c->mPlayerEmpireID;
    if (id != 0xffffffff) {
        SP::cEmpire * current = DAT_016dda8c->mpPlayerEmpire.mpObject;
        if (!(current && current->mPoliticalID == id))
            DAT_016dda8c->mpPlayerEmpire = (SP::cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(id);
        return DAT_016dda8c->mpPlayerEmpire.mpObject;
    }
    return 0;
}

// The UTFWin default allocator (retail global 0x0166aab4).
extern "C" void * g_166aab4;

namespace EA { namespace UTFWin { extern "C" void * GetDefaultAllocator_009512c0() throw(...); } }

// @ 0x009512c0
void * EA::UTFWin::GetDefaultAllocator_009512c0()
{
    return g_166aab4;
}

// The drama manager singleton (retail global 0x0169e43c) and its constructor (SPDramaManager.cpp).
class cSPDramaManagerObject;
extern "C" cSPDramaManagerObject * g_169e43c = 0;
extern "C" char g_147b6d4[];   // allocation name string
void * __fastcall cDramaManagerCtor(void * self, int unused);   // the constructor (SPDramaManager.cpp, 0x00d4ea90)

// Retail calls the constructor with one argument; its second (dummy) parameter is
// ignored by the definition, so keep this thin one-argument spelling at the call site.
__declspec(noinline) void * __fastcall cDramaManagerCtor(void * self)
{
    return cDramaManagerCtor(self, 0);
}

namespace SP { extern "C" cSPDramaManagerObject * DramaManagerInstance() throw(...); }

// @ 0x00d51660
cSPDramaManagerObject * SP::DramaManagerInstance()
{
    cSPDramaManagerObject * instance = g_169e43c;
    if (!instance) {
        void * mem = operator new[](0x70, g_147b6d4, (int)instance, (unsigned)instance, (const char *)instance, (int)instance);
        g_169e43c = mem ? (cSPDramaManagerObject *)cDramaManagerCtor(mem) : 0;
    }
    return g_169e43c;
}


// Singletons and constants the link pass reads (relocated addresses).
extern "C" void * g_168b56c = 0;       // the agent order manager
extern unsigned int g_015f1f38;        // the import/export helper (SPEditors/MoreSmallFunctions.cpp)
extern "C" cSPVector3 g_1606b50;       // the default zero vector
extern "C" EA::ResourceMan::Key g_1531cdc;   // the default resource key

namespace SP {
extern "C" void * GetOrderManager() throw(...);
extern "C" void * GetImportExport() throw(...);
extern "C" cSPVector3 const & DefaultVector3() throw(...);
}
namespace EA { namespace ResourceMan { extern "C" Key const & DefaultKey() throw(...); } }

// @ 0x00bc9b00
void * SP::GetOrderManager()
{
    return g_168b56c;
}

// @ 0x005f7930
void * SP::GetImportExport()
{
    return (void*)g_015f1f38;
}

// @ 0x006bb5e0
cSPVector3 const & SP::DefaultVector3()
{
    return g_1606b50;
}

// @ 0x006bb640
EA::ResourceMan::Key const & EA::ResourceMan::DefaultKey()
{
    return g_1531cdc;
}

// Singletons the link pass reads (relocated addresses; the types behind them are not recovered).
class cSPUILayoutManager;
extern cSPUILayoutManager* g_spLayoutManager;   // Spui/SPUILayout.cpp
extern "C" void * g_167eb40;
extern void* g_016a15fc;                 // SPGonzago/SPGalaxyGameEntry.cpp
extern "C" void * g_16c8eac;
extern "C" void * g_16c8eb4;
extern unsigned int g_015f5628;          // SPEditors/MoreSmallFunctions.cpp
extern unsigned int g_015fd914;          // SPEngine/MoreSmallFunctions.cpp
struct IFontMgr;
extern IFontMgr* g_pFontMgr;             // UTFSpore_Win32/Draw2D.cpp
namespace SP { namespace Audio { class cAudioSystem; } }
extern SP::Audio::cAudioSystem* gpAudioSystem;      // SPAudio/SPAudioSystem.cpp
extern void* g_sInstance;                // the edit mode (SPGonzago/SPGameEditModeStrategy.cpp)
extern "C" int g_169e394;      // HUD hidden flag
extern "C" float g_1606d44[];  // default colour
namespace SP {
extern "C" void * SPUILayoutManager() throw(...);
extern "C" void * GetUiCtl() throw(...);
extern "C" void * PollenManager() throw(...);
extern "C" void * CubemapState() throw(...);
extern "C" void * PlanetGenerator() throw(...);
extern "C" void * EditorModelCache() throw(...);
extern "C" void * PackageManager() throw(...);
extern "C" void * GetDefaultMode() throw(...);
extern "C" void * SPGetSystem() throw(...);
void * GetEditMode();
extern "C" int IsHUDHidden() throw(...);
extern "C" float const * DefaultColor() throw(...);
}

// @ 0x0080fee0
void * SP::SPUILayoutManager()
{
    return g_spLayoutManager;
}

// @ 0x00b3d490
void * SP::GetUiCtl()
{
    return g_167eb40;
}

// @ 0x00df5f40
void * SP::PollenManager()
{
    return g_016a15fc;
}

// @ 0x00f48a60
void * SP::CubemapState()
{
    return g_16c8eac;
}

// @ 0x00f48a80
void * SP::PlanetGenerator()
{
    return g_16c8eb4;
}

// @ 0x0061df20
void * SP::EditorModelCache()
{
    return (void*)g_015f5628;
}

// @ 0x0067dea0
void * SP::PackageManager()
{
    return (void*)g_015fd914;
}

// @ 0x00951d50
void * SP::GetDefaultMode()
{
    return g_pFontMgr;
}

// @ 0x00a421f0
void * SP::SPGetSystem()
{
    return gpAudioSystem;
}

// @ 0x00d1bf00
void * SP::GetEditMode()
{
    return g_sInstance;
}

// @ 0x00d2e490
int SP::IsHUDHidden()
{
    return g_169e394;
}

// @ 0x006bb610
float const * SP::DefaultColor()
{
    return g_1606d44;
}

extern "C" void * g_16758d4;     // the EAPD audio system singleton
extern "C" float g_169e398;      // the current DNA amount
extern "C" char g_169e370[];     // creature mode flags
extern "C" char g_169de30[];     // species archetype table

namespace SP {
extern "C" void * EapdGetSingletonPtr() throw(...);
extern "C" float GetCurrentDNA() throw(...);
extern "C" void * CreatureFlags() throw(...);
extern "C" void * SpeciesArchetypes() throw(...);
}

// @ 0x00a67c60
void * SP::EapdGetSingletonPtr()
{
    return g_16758d4;
}

// @ 0x00d2e350
float SP::GetCurrentDNA()
{
    return g_169e398;
}

// @ 0x00d2e340
void * SP::CreatureFlags()
{
    return g_169e370;
}

// @ 0x00d1e660
void * SP::SpeciesArchetypes()
{
    return g_169de30;
}

namespace SP {
// An id-keyed table entry (8 bytes, sorted by mId).
struct IdOffset { unsigned int mId; unsigned int mOffset; };
extern "C" IdOffset * LowerBoundId(IdOffset * first, IdOffset * last, unsigned int const * pId) throw(...);
}

// @ 0x00d01260
SP::IdOffset * SP::LowerBoundId(SP::IdOffset * first, SP::IdOffset * last, unsigned int const * pId)
{
    int count = last - first;
    while (count > 0) {
        int half = count >> 1;
        SP::IdOffset * mid = first + half;
        if (mid->mId < *pId) {
            first = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}

// Globals this file owns
extern "C" char g_147b6d4[] = "Simulator/cDramaManager";   // 0x0147b6d4
extern "C" cSPVector3 g_1606b50;   // 0x01606b50
extern "C" float g_1606d44[1] = {0};   // 0x01606d44
extern "C" void * g_167eb40 = 0;   // 0x0167eb40
extern "C" int g_169e394 = 0;   // 0x0169e394
extern "C" float g_169e398 = 0;   // 0x0169e398
extern "C" void * g_16c8eb4 = 0;   // 0x016c8eb4
extern "C" { cSPVector3 g_1606b50; }   // 0x01606b50
extern "C" void * g_16c8eac = 0;   // 0x016c8eac
extern "C" void * g_16758d4 = 0;   // 0x016758d4

// constants and tables shared by many files, with the values the game starts with
extern const float g_f1470f1c = 2.0f;                                      // 0x01470f1c
char* g_016c7b88 = 0;                                                      // 0x016c7b88
extern "C" char g_1654c10 = 0;                                             // 0x01654c10
namespace eastl { void* gpEmptyBucketArray[2] = { 0, (void*)-1 }; }        // 0x0154df28
