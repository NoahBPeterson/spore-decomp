// src/game/include/SPGonzago/SaveGameCallees.h -- hand-written (not generated): what the save-game message handler
// (SPGonzago/_at_00b29820.cpp) calls in other files, by the names those definitions have.
#ifndef GAME_SPGONZAGO_SAVEGAMECALLEES_H
#define GAME_SPGONZAGO_SAVEGAMECALLEES_H
#include "game/types.h"

struct WideStr { void DeallocateSelf(); };                          // 0x00933960
void SP_SomethingAllSaveAreas();                                   // 0x006b2350
void __cdecl FUN_006b4840v();                                      // 0x006b4840
struct SimSingleton { void ShutdownEntries(); };                   // 0x00ae5930
extern SimSingleton* g_SimSingleton;                               // 0x0167a60c
namespace Ns00ae4fd0 { struct SimSingleton_s00ae4fd0 { SimSingleton_s00ae4fd0(); }; }   // 0x00ae5c30
extern "C" int __fastcall FUN_00b21340(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20);   // 0x00b21340
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();               // 0x00cd7d10
extern "C" void Fn_00d3d420() throw(...);                          // 0x00d3d420
struct Owner; struct Src;
void FUN_00acdff0(Owner*, Src*);                                   // 0x00acdff0
extern "C" void FUN_00b1e500() throw(...);                         // 0x00b1e500
struct cSPUICursorManager {
    int  FUN_008013b0();                                           // 0x008013b0, the current cursor
    bool FindGlobal(uint32_t cursor);                              // 0x00801b60, sets it
};
extern "C" char __cdecl FUN_00809db0(void* where, const void* key) throw(...);   // 0x00809db0
namespace SP { extern "C" void* StatusDisplay() throw(...); }      // 0x0067de40
void* GetPlayerHomePlanet();                                       // 0x01021370
int GetUniverseContext();                                          // 0x01021080
struct AvatarNameObj_s00ec_dba0 { unsigned int* GetName(); };      // 0x00ecdba0
struct cSim_s00bb_9ad0 { void FUN_00bb9ad0(int mode); };           // 0x00bb9ad0
namespace n00bb9950 {
struct cStarRecord { void SetFlags(uint32_t mask, bool on); };     // 0x00bb9b00
class cStarManager { public: void* GetCachedInventoryItem(); };    // 0x00bb9950
}
class cSPUILayoutManager_s00ba_a930 { public: uint8_t MergeFeedback(); };        // 0x00baad00
namespace s00b25c30 { class cSPUITimeline { public: void FUN_00b26790(); }; }     // 0x00b26790
namespace s00b27ee0 { struct GameModeSave { uint8_t FUN_00b282e0(); uint8_t FUN_00b28750(); }; }   // 0x00b282e0, 0x00b28750
namespace s00b28da0 { void __fastcall FUN_00b28ec0(void* self, void* dummy, const void* name, uint8_t flag); }   // 0x00b28ec0
namespace eastl {
class allocator_s0057_bfb0;
template <typename T, typename A> class basic_string_s0057_bfb0;
struct string16_s00d18860;
}
eastl::basic_string_s0057_bfb0<wchar_t, eastl::allocator_s0057_bfb0> operator+(
    const eastl::basic_string_s0057_bfb0<wchar_t, eastl::allocator_s0057_bfb0>&, const wchar_t*);   // 0x0057cba0

#endif  // GAME_SPGONZAGO_SAVEGAMECALLEES_H
