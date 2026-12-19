// Slice s00df7ce0 -- galaxy game-entry queries and star effect setup.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

// @ 0xdf7ce0 FUN_00df7ce0
void __cdecl FUN_00df7ce0()
{
}

// @ 0xdf7f60 SP::cGalaxyGameEntryQuery::GetSavedGames
void __cdecl GetSavedGames()
{
}

// @ 0xdf82d0 FUN_00df82d0
void __cdecl FUN_00df82d0()
{
}

// @ 0xdf8330 SP::cGalaxyGameEntryImpl::SetupRolloverStarEffects
void __cdecl SetupRolloverStarEffects()
{
}

// ---------------------------------------------------------------------------
// 0x00df85e0: the same code as 0x00df85e0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00df85e0 {
struct Object {
    virtual void AddRef();
    virtual void Release();
};
struct Panel {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void Hide(bool bNow);   // +0x0c
};
struct PanelVector {
    Panel** mpBegin;
    Panel** mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Panel* operator[](unsigned i) const { return mpBegin[i]; }
    void erase(Panel** first, Panel** last);                        // 0x00533500
    void clear() { erase(mpBegin, mpEnd); }
};
struct PanelPtr {
    Panel* mpObject;
    ~PanelPtr() { if (mpObject) ((Object*)mpObject)->Release(); }
};
PanelPtr* __cdecl CopyRange(PanelPtr* first, PanelPtr* last, PanelPtr* result);             // 0x0042f530
static __forceinline void DestroyRange(PanelPtr* first, PanelPtr* last)
{
    while (first < last) {
        first->~PanelPtr();
        ++first;
    }
}
struct PanelPtrVector {
    PanelPtr* mpBegin;
    PanelPtr* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    PanelPtr& operator[](unsigned i) const { return mpBegin[i]; }
    PanelPtr* erase(PanelPtr* first, PanelPtr* last)
    {
        PanelPtr* const position = CopyRange(last, mpEnd, first);
        DestroyRange(position, mpEnd);
        const int nRemoved = (int)(last - first);
        mpEnd -= nRemoved;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct Galaxy {
    char        mData0[0x1d8];
    PanelVector mPanels;            // +0x1d8
};
struct MessageServer {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void Send(unsigned nMessage, void* pData, int nFlags);  // +0x14
};
MessageServer* __cdecl GetMessageServer();                          // 0x0067dcc0
extern Galaxy* gpGalaxy;            // 0x016a1344
struct Interpolator { void Stop(); };                               // 0x0093a2e0
struct GalaxyEntry {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void SetActive(int n);  // +0x5c
    virtual void SetVisible(int n, int nFlags);                     // +0x60
    char           mData4[0x64];
    int            mnSelected;      // +0x68
    int            mnData6c;
    Interpolator   mFade;           // +0x70
    char           mData74[0x1c];
    PanelPtrVector mPanels;         // +0x90
    void OnExit();
};

// @ 0x00df85e0
void GalaxyEntry::OnExit()
{
    int nData = 0;
    GetMessageServer()->Send(0x80d7451, &nData, 0);
    SetActive(0);
    SetVisible(0, 1);
    for (unsigned i = 0; i < gpGalaxy->mPanels.size(); ++i)
        gpGalaxy->mPanels[i]->Hide(true);
    gpGalaxy->mPanels.clear();
    mnSelected = -1;
    for (unsigned i = 0; i < mPanels.size(); ++i)
        mPanels[i].mpObject->Hide(true);
    mPanels.clear();
    mFade.Stop();
}
}  // namespace port_00df85e0
