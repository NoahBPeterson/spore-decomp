// src/game/include/SPGonzago/BeamToolCallees.h -- hand-written (not generated): callees of the beam tool that picks up
// creatures, plants and artifacts (0x0105a110, SPGonzago/SPToolStrategies.cpp), under the names that their definitions have.
#ifndef GAME_SPGONZAGO_BEAMTOOLCALLEES_H
#define GAME_SPGONZAGO_BEAMTOOLCALLEES_H
#include "EA/ResourceMan/Key.h"

struct Key;
struct CargoItem;
class cSPSpaceToolData_s0104_e060;
struct Key_s0107_1a00 { int x, y, z; };                                     // a resource key, by value
struct cArtifact_s00ad_2620 { Key_s0107_1a00 FUN_00ad2620(); };             // 0x00ad2620, SPGonzago/SmallFunctions.cpp
struct Sense_s00c3_e1e0 { Key_s0107_1a00 GetObject(); };                    // 0x00c3e1e0, SPGonzago/SmallFunctions.cpp
struct S { void* FUN_00b90410(void* key); };                                // 0x00b90410, SPGonzago/_at_00b90000.cpp
struct VO { void FUN_00acd2d0(void* object); };                             // 0x00acd2d0, SPGonzago/SPCityVisualizer.cpp
struct CReactionTarget { void f01062e70(int id, const float* position, float distance); };   // 0x01062e70, SPGonzago/_at_01060000.cpp
namespace s00b2c980 { struct SpaceTool { void FUN_00b2c980(void* plant, char flag); }; }   // 0x00b2c980, SPGonzago/_at_00b20000.cpp
namespace EA { namespace ResourceMan { bool operator!=(const Key& a, const Key& b); } }    // 0x005f78f0, SPEditors/_at_005f6df0.cpp
extern "C" void __stdcall FUN_00ac0cb0(CargoItem** out, const EA::ResourceMan::Key* key, int count, int fromCargo);   // 0x00ac0cb0, SPGonzago/_at_00ac0000.cpp

struct cSpaceInventoryItem {                                                // SPGonzago/SPSpaceInventory.cpp
    cSpaceInventoryItem();                                                  // 0x00c87660
    virtual void v00();
    virtual int AddRef();
    virtual int Release();                                                  // +0x08
    virtual void v0c();
    virtual void v10();
    virtual void SetKey(const Key_s0107_1a00& key);                         // +0x14
    char pad04[0x10 - 0x04];
    int  mCount;                                                            // +0x10
    int  mKind;                                                             // +0x14
    char pad18[0x7c - 0x18];
};
namespace port_00c878d0 { void CreateItem(cSpaceInventoryItem** out, unsigned int key); }   // 0x00c878d0, SPGonzago/SPSpaceInventory.cpp
namespace SP { namespace Pollen {
struct IRefObject;
struct RefObject {                                                          // SPEditors/SPPollinatorTransactions.cpp
    cSpaceInventoryItem* mpObject;
    __declspec(noalias) RefObject(IRefObject* object);                      // 0x0061df40; does not keep its own address
    __forceinline ~RefObject() { if (mpObject) mpObject->Release(); }
    __forceinline cSpaceInventoryItem* get() const { return mpObject; }
};
} }

#endif  // GAME_SPGONZAGO_BEAMTOOLCALLEES_H
