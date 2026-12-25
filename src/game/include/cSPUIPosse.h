// cSPUIPosse -- one posse bar of the civilization stage (military, religious, economic, harvester).  Size 0x20c (the
// allocation in SPCityDisplayStrategy.cpp's DestroyAndRecreateCivUI asks for 0x20c).  Only the members the display
// strategy reads are named; the gaps are padding named by their range.  Another TU (SPUIPosse.cpp) still carries its
// own partial copy of this class from the other side of the layout; the two agree on +0xa4/+0xa8, and the methods
// declared here are defined there (PosseCtor, SetItemFlag, UpdateCaption, ToggleSelectedButton).
#ifndef GAME_CSPUIPOSSE_H
#define GAME_CSPUIPOSSE_H
#include "game/types.h"
#include "cRefObject.h"

struct cPosseItemEntry {
    unsigned int   mIndex;                               // +0x00
    void* mpItem;                               // +0x04 the item window (CIcon in SPCityDisplayStrategy.cpp)
};

struct cSPUIPosse : public cRefObject {
    char             mPad004[0xa4 - 4];         // +0x004 .. +0x0a3
    cPosseItemEntry* mpItemBegin;               // +0x0a4
    cPosseItemEntry* mpItemEnd;                 // +0x0a8
    char             mPad0AC[0x1e4 - 0xac];     // +0x0ac .. +0x1e3
    unsigned char               mbFlag;                    // +0x1e4

    int ItemCount() { return mpItemEnd - mpItemBegin; }
    void Refresh();                                                          // 0x00e21960
    void RefreshAlt();                                                       // 0x00e21980
    void* FindItem(void* key);                                               // 0x00e24c90
    // retail slot map: +0x080 BindPosseBar, +0x088 DestroyPosseBar, +0x094 SetMode, +0x0b8 SetText
    bool BindPosseBar(const wchar_t* pBarName, float fFill);                 // +0x080
    void DestroyPosseBar();                                                  // +0x088
    void SetMode(int32_t nMode);                                             // +0x094
    void SetText(const wchar_t* pText);                                      // +0x0b8
    cSPUIPosse* PosseCtor();                                                 // 0x00e25710
    bool GetItemFlag();                                                      // 0x00e226c0
    void SetItemFlag(bool bValue);                                           // 0x00e22700
    void UpdateCaption();                                                    // 0x00e26680
    int GetAudioCount();                                                     // 0x00e23250
    void ToggleSelectedButton(bool flag);                                    // 0x00e26a90
};
#endif  // GAME_CSPUIPOSSE_H
