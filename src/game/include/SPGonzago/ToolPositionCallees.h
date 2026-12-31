// Hand-written (not generated): the functions SP::cTribe::UpdateToolPosition (SPGonzago/TribeToolPosition.cpp) and
// cCreatureCitizen::ReserveSlotAt (SPGonzago/CitizenToolSlot.cpp) call, declared as the files that define them write them.
#ifndef GAME_SPGONZAGO_TOOLPOSITIONCALLEES_H
#define GAME_SPGONZAGO_TOOLPOSITIONCALLEES_H
#include "game/types.h"
#include "cSPVector3.h"

class cTool;
class cTribe { public: cTool* GetToolOfType(int type); };                                  // SPTribe.cpp, 0x00c8f6e0
struct cTribe_s00c9_7220 { bool Frame(uint32_t type, cSPVector3* position, cSPVector3* facing); };   // SPTribe.cpp, 0x00c905c0
class cActionCircle;                                                                       // SP::cActionCircle
struct cActionCircleMap { __declspec(noalias) cActionCircle* FindOrAdd(int* type); };      // _at_00c20000.cpp, 0x00c27d20
struct cEapdMessage { unsigned int GetType(); };                                           // SPLinkMissingB.cpp, 0x00fcc210
struct ReservationGrid_s00cc_7070 { void* GetKeepClearSpots(); };                          // 0x00cc7070
struct Map100;
struct cVector3;
void __stdcall RemoveReservedByID(Map100* spots, uint32_t id);                             // SPReservationGrid.cpp, 0x00cc86a0
struct cReservationGrid : ReservationGrid_s00cc_7070 {                                     // SPReservationGrid.cpp
    void ReserveSpotsInside(Map100* spots, const cVector3& position, float radius, uint32_t id);   // 0x00cc8350
};
struct PHNode;
struct PHTable { void FreeBuckets(PHNode** buckets, unsigned int count); };                // SPAudio/AudioSystem.cpp, 0x00a24480
struct MR;
struct RefVal;
RefVal** __fastcall FUN_00b76460(MR* map, int, const int& key);                            // _at_00b70000.cpp
extern "C" int __fastcall FUN_00af9cf0(char* self, int, int center, float radius, int facing, float altitude);   // _at_00af9cf0.cpp
extern "C" int GetTutorialToolPrice(void* properties, unsigned int id, int defaultValue);  // 0x004e1c30, any int property
extern "C" void* gPropertyManager;                                                         // 0x0158128c
uint32_t FUN_00c9cec0(int type);                                                           // _at_00c90000.cpp
namespace SP {
class cGameData_s00af_9aa0;
struct cGameData_s00c9_82a0;
class cTribe_s00c9_82a0 { public: void* ReserveToolSlot(int weight, int* outIndex, cGameData_s00c9_82a0* gameData); };   // SPTribe.cpp, 0x00c986d0
class cActionCircle_s00af_9aa0 {                                                           // SPFormationUtilities.cpp
public:
    class tSlot {
    public:
        void Reserve(cGameData_s00af_9aa0* noun);                                          // 0x00afa030
        void Clear();                                                                      // 0x00afa0a0
    };
    tSlot* SlotAt(unsigned int index);                                                     // 0x00af9ff0
};
class cActionCircle_s00af_d1c0 { public: void SetFanSlots(float slotRadius, float radius, int layout); };   // 0x00afdc00
struct cMassArg;
struct cTribeTokenTranslator { double ComputeMass(cMassArg* profile); };                   // _at_00ce0000.cpp, 0x00ce6a40
extern float kPartyWalkSpeedA;                                                             // 0x01572070, 0.4f
}
extern "C" SP::cTribeTokenTranslator gReserveParams;                                       // 0x01581208

#endif  // GAME_SPGONZAGO_TOOLPOSITIONCALLEES_H
