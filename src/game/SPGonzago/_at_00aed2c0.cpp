// The communication manager's "open a conversation" request: opens the best waiting event of an
// empire, or makes a new one.
#include "SPGonzago/SPMissionTypes.h"
#include "SP/cSPUIEventLog.h"
#define STANDIN_STAR_MANAGER_00ba9370
#include "SPGonzago/StandInCallees.h"

namespace SP {
class cStarManager;
cStarManager* StarManager();                                        // 0x00b3d2a0
cSPUIEventLog* EventLog();                                          // 0x00b3d3e0
unsigned int GetPlayerEmpireID();                                   // 0x01021090
}
namespace Ns00ae9490 {
struct SpaceTool { void* FindBest(int a, int b, int c); };          // 0x00ae9490
void __stdcall FUN_00ae9930(int a, int b, u32* outA, u32* outB, void** outMission);   // 0x00ae9930
}
namespace Ns00aea5d0 {
struct SpaceTool { void* AddEntry(int a, int b, int c, int d, void* e, int f, int g); };  // 0x00aeb160
}
struct SpaceTool { void FUN_00aeb720(int a, int b, int c, int d, int e, int f); };       // 0x00aeb720
extern "C" bool __stdcall FUN_00ae9040(int a, int b, int c, int d); // 0x00ae9040
extern "C" int __fastcall FUN_00ae93f0(char* self, int edx, int a, int b, int c, int d, int e);  // 0x00ae93f0
namespace ba5650 {
struct cEmpire;
void* __cdecl FUN_00ba5bc0(cEmpire* empire, int eventType);                               // 0x00ba5bc0
}

struct cCommEvent_s00aed2c0 {
    char mPad00[0x10];
    VEffect* mpVisual;          // +0x10
    unsigned int mEventLogID;   // +0x14
};

// The callees above are thiscalls that src/game defines as plain functions; reach them with this signature.
template <class Member, class Function> static __forceinline Member AsMember_s00aed2c0(Function f)
{
    union { Function f; Member m; } u = { f };
    return u.m;
}
typedef bool (cCommManager::*GetMissionDialog_s00aed2c0)(int, int, int*, int*);
typedef cCommEvent_s00aed2c0* (cCommManager::*FindEvent_s00aed2c0)(int, int, int, int, int);
typedef void (cCommManager::*GetDefaultDialog_s00aed2c0)(int, int, int*, int*, int*);

static __forceinline void AnswerEvent_s00aed2c0(cCommManager* manager, cCommEvent_s00aed2c0* event)
{
    manager->FUN_00aebe90(event);
    SP::EventLog()->RemoveEvent(event->mEventLogID, 0);
    GetStarMap()->RemoveVisual(event->mpVisual, true);
}

// @ 0x00aed2c0
void cCommManager::OpenComm(int empireID, int planetID)
{
    if (empireID == -1)
        return;
    cCommEvent_s00aed2c0* const pBestEvent =
        (cCommEvent_s00aed2c0*)((Ns00ae9490::SpaceTool*)this)->FindBest(empireID, planetID, 2);
    if (pBestEvent) {
        AnswerEvent_s00aed2c0(this, pBestEvent);
        return;
    }
    int fileID, dialogID;
    if ((this->*AsMember_s00aed2c0<GetMissionDialog_s00aed2c0>(&FUN_00ae9040))(empireID, planetID, &dialogID, &fileID)) {
        FUN_00aebe90(((Ns00aea5d0::SpaceTool*)this)->AddEntry(empireID, planetID, dialogID, (int)fileID, 0, 0, 0));
        return;
    }
    cCommEvent_s00aed2c0* const pEvent =
        (this->*AsMember_s00aed2c0<FindEvent_s00aed2c0>(&FUN_00ae93f0))(empireID, planetID, 0, -1, -1);
    if (pEvent) {
        AnswerEvent_s00aed2c0(this, pEvent);
        return;
    }
    int priority = 0;
    (this->*AsMember_s00aed2c0<GetDefaultDialog_s00aed2c0>(&Ns00ae9490::FUN_00ae9930))(empireID, planetID, &dialogID, &fileID, &priority);
    ((SpaceTool*)this)->FUN_00aeb720(empireID, planetID, dialogID, fileID, priority, 0);
    if (empireID != (int)SP::GetPlayerEmpireID()) {
        int empire = ((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireID);
        ba5650::FUN_00ba5bc0((ba5650::cEmpire*)empire, 5);
    }
}
