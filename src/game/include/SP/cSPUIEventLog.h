// SP::cSPUIEventLog -- the on-screen event log (feedback messages and their history).
// Written from the retail members of SPGonzago/SPUIEventLog.cpp; offsets are retail's.
#ifndef GAME_SP_CSPUIEVENTLOG_H
#define GAME_SP_CSPUIEVENTLOG_H
#include "game/types.h"
#include "eastl/map.h"

class cFeedbackEvent;
class cSPUIAnimator_s00dd_5a30;   // TODO: the real cSPUIAnimator once the event log's animator calls use it
struct IUnknown32;
namespace EA { namespace UTFWin { class IWindow; class Message; } }

#pragma pack(push, 4)
struct cSPUIEventLogMap {
    uint32_t mCompare;            // +0x00
    eastl::rbtree_node_base mAnchor;     // +0x04
    uint32_t mnSize;              // +0x18
    uint32_t mAllocator;          // +0x1c

    eastl::rbtree_node_base** find(eastl::rbtree_node_base** pResult, const uint32_t* key);   // 0x00e5c780
};
namespace SP {
class cSPUIEventLog {
 public:
    char pad00[0x20];
    uint32_t mGlobalAlpha;        // +0x20
    bool mbVisible;               // +0x24
    char pad25[3];
    cSPUIEventLogMap mEvents;             // +0x28
    uint32_t mLastEventEntered;   // +0x44
    float mLastUpdateTime;        // +0x48
    float mLogPosition[2];        // +0x4c
    float mLogOffset[2];          // +0x54
    float mLogTop;                // +0x5c
    float mLogTopCurrent;         // +0x60
    int mHistorySize;             // +0x64
    cSPUIAnimator_s00dd_5a30* mpAnimator;    // +0x68
    void* mTuningProps;           // +0x6c

    cFeedbackEvent* GetEventInstanceID(uint32_t typeID, uint32_t data3);   // 0x00dd5d80
    cFeedbackEvent* find_in_history(cFeedbackEvent* ev);                   // 0x00dd5dd0
    cFeedbackEvent* find_event(uint32_t id);                               // 0x00dd6710
    bool EventDoNotAddToHistory(uint32_t id, uint32_t unused);             // 0x00dd67d0
    bool GetPositionOfLastEvent(float* out);                               // 0x00dd6810
    void* GetEventText(int unused);                                        // 0x00dd68e0
    bool ModifyData(uint32_t id, uint32_t data);                           // 0x00dd6930
    bool ModifyUserData(uint32_t id, IUnknown32* p);                       // 0x00dd6980
    bool GetEventData(uint32_t id, uint32_t* a, uint32_t* b, uint32_t* c, IUnknown32** d); // 0x00dd69f0
    void update_event_ui_state(cFeedbackEvent* ev);                        // 0x00dd60c0
    void show_iconic_text(cFeedbackEvent* ev, bool iconic);                // 0x00dd5a30
    void show_text(cFeedbackEvent* ev, bool b);                            // 0x00dd6570
    void update_ui(cFeedbackEvent* ev, bool b);                            // 0x00dd5bb0
    bool RestartTimer(uint32_t id);                                        // 0x00dd6a70
    void SetEventDuration(uint32_t id, float dur);                         // 0x00dd6ac0
    int RegisterCallback(uint32_t id);                                     // 0x00dd6b20
    bool RegisterCloseCallback(uint32_t id, int cb);                       // 0x00dd6b70
    void remove_event(uint32_t id);                                        // 0x00dd6bc0
    void RemoveEvent(uint32_t id, char immediate);                         // 0x00dd6d10
    void clear_events();                                                   // 0x00dd6d70
    bool ModifyEventText(uint32_t id, const wchar_t* text);                // 0x00dd6df0
    void add_to_history(cFeedbackEvent* ev);                               // 0x00dd6ec0
    uint32_t PostFeedbackEvent(uint32_t instanceID, uint32_t groupID, const float* pPosition, bool bAlways, int unused, void* userData);   // 0x00dd8640
    void RemoveAllEventsOfSameType();                                      // 0x00dd7620
    void SetVisibility(int visible);                                       // 0x00dd8da0
    void SetPosition(float x, float y);                                    // 0x00dd5a10
    bool HandleUIMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message& message);   // 0x00dd71e0
};
}
#pragma pack(pop)

#endif  // GAME_SP_CSPUIEVENTLOG_H
