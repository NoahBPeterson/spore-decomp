// Functions near 0x00e15c00 whose own source file is not known yet.
#include "types.h"
#include "SP/cString.h"
using SP::cString;
namespace SP {
struct cUIMissionCardPanel {  // defined in SPGonzago/SPUIMissions.cpp
    void UpdateCardPositions();  // 0x00e14b70
}; }

typedef wchar_t char16;

struct Rect {
    float x1, y1, x2, y2;
};

class cSPUILayout;
class IMission;

class Win {
public:
    virtual void  v00();                       // 0x00 AddRef
    virtual void  v04();                       // 0x04 Release
    virtual void  v08();
    virtual Win*  v0c(uint32_t typeID);        // 0x0c Cast
    virtual void  v10();
    virtual void  v14();
    virtual void  v18();
    virtual void  v1c();                       // 0x1c
    virtual void  v20();
    virtual void  v24();
    virtual void  v28(int v);                  // 0x28
    virtual void  v2c(int v);                  // 0x2c
    virtual void  v30();
    virtual void  v34();
    virtual const Rect& v38();                 // 0x38 GetRealArea
    virtual void  v3c();
    virtual void  v40();
    virtual void  v44();
    virtual void  v48();
    virtual void  v4c();
    virtual void  v50();
    virtual void  v54();
    virtual void  v58();
    virtual void  v5c(int v);                  // 0x5c
    virtual void  v60();
    virtual void  v64();
    virtual void  v68();
    virtual void  v6c();
    virtual void  v70(float w, float h);       // 0x70 SetSize
    virtual void  v74();
    virtual void  v78();
    virtual void  v7c(int a, int b);           // 0x7c SetFlag
    virtual void  v80(const char16* caption);  // 0x80 SetCaption
    virtual void  v84();
    virtual void  v88();
    virtual void  v8c();
    virtual void  v90();
    virtual void  v94();
    virtual void  v98();
    virtual void  v9c();
    virtual void  vA0();
    virtual void  vA4();
    virtual void  vA8();
    virtual void  vAC();
    virtual void  vB0();
    virtual void  vB4();
    virtual void  vB8();
    virtual void  vBC();
    virtual void  vC0();
    virtual void  vC4();
    virtual void  vC8();
    virtual void  vCC();
    virtual void  vD0();
    virtual void  vD4();
    virtual void  vD8();
    virtual void  vDC();
    virtual void  vE0();
    virtual void  vE4();
    virtual void  vE8();
    virtual void  vEC();
    virtual Win*  vF0(uint32_t controlID, bool recursive);   // 0xf0 FindWindowByID

    uint32_t     mPad04;       // +0x04
    uint32_t     mPad08;       // +0x08
    cSPUILayout* mLayout;      // +0x0c
    uint8_t      mByte10;      // +0x10
    uint8_t      mByte11;      // +0x11
    uint8_t      mPad12[0x98 - 0x12];
    uint32_t     mBadgeId;     // +0x98
    IMission*    mpMission;    // +0x9c

    void ResizeToContent(int a, int b);        // 0x00e13b50, ret 8
    void InitForCreature(int a, int b);        // 0x00e133b0, ret 8
    void UpdateButtonStateA(IMission* m);      // 0x00e145b0, ret 4
};

struct CardRef {
    Win* p;
    CardRef& operator=(const CardRef& o);
};

inline CardRef& CardRef::operator=(const CardRef& o)
{
    Win* old = p;
    Win* nw = o.p;
    if (nw != old) {
        if (nw)
            nw->v00();
        p = nw;
        if (old)
            old->v04();
    }
    return *this;
}

struct CardVec {
    CardRef* mpBegin;
    CardRef* mpEnd;
    CardRef& operator[](int i) { return mpBegin[i]; }
    int Size() const { return (int)(mpEnd - mpBegin); }
};

class IMission {
public:
    virtual void m00(); virtual void m04(); virtual void m08(); virtual void m0c();
    virtual void m10(); virtual void m14(); virtual void m18(); virtual void m1c();
    virtual void m20(); virtual void m24(); virtual void m28(); virtual void m2c();
    virtual void m30(); virtual void m34(); virtual void m38(); virtual void m3c();
    virtual void m40(); virtual void m44(); virtual void m48(); virtual void m4c();
    virtual void m50(); virtual void m54(); virtual void m58(); virtual void m5c();
    virtual void m60();
    virtual bool m64();                        // 0x64
};

class cMissionPanel {
public:
    void Update(float f);                      // 0x00e49f80, ret 4
};

class cUIMissionCardPanel {
public:
    char          mPadStart[0x24];       // 0x00 (vptr + unknown)
    Win*          mpRoot;                // +0x24
    CardVec       mCards;                // +0x28
    uint32_t      mPad30[3];             // 0x30 .. 0x3b
    cMissionPanel* mpMissionPanel;       // +0x3c

    void CollapseMissionCard(IMission* mission);        // 0x00e15c00
    void CollapseOtherMissionCards(IMission* mission);  // 0x00e15c70
    bool HasMissionCard(IMission* mission);             // 0x00e15cd0
    bool RemoveBadgeCard(uint32_t badgeId);             // 0x00e15d30
    void FUN_00e15de0(float f);                         // 0x00e15de0
    void FUN_00e15e40(uint32_t mode, int ms);           // 0x00e15e40
    void FUN_00e15e70(float f);                         // 0x00e15e70
    cSPUILayout* GetPanelLayout();                      // 0x00e14c70
};

// @ 0x00e15c00
void cUIMissionCardPanel::CollapseMissionCard(IMission* mission)
{
    int n = mCards.Size();
    for (int i = 0; i < n; ++i) {
        CardRef& slot = mCards[i];
        if (!slot.p)
            continue;
        Win* card = slot.p->v0c(0x334c6eec);
        if (!card)
            continue;
        if (card->mpMission == mission) {
            card->v2c(1);
            return;
        }
    }
}

// @ 0x00e15c70
void cUIMissionCardPanel::CollapseOtherMissionCards(IMission* mission)
{
    int n = mCards.Size();
    for (int i = 0; i < n; ++i) {
        CardRef& slot = mCards[i];
        if (!slot.p)
            continue;
        Win* card = slot.p->v0c(0x334c6eec);
        if (!card)
            continue;
        if (card->mpMission == mission)
            continue;
        card->v2c(1);
    }
}

// @ 0x00e15cd0
bool cUIMissionCardPanel::HasMissionCard(IMission* mission)
{
    int n = mCards.Size();
    for (int i = 0; i < n; ++i) {
        CardRef& slot = mCards[i];
        if (!slot.p)
            continue;
        Win* card = slot.p->v0c(0x334c6eec);
        if (!card)
            continue;
        if (card->mpMission == mission)
            return true;
    }
    return false;
}

// @ 0x00e15d30
bool cUIMissionCardPanel::RemoveBadgeCard(uint32_t badgeId)
{
    int n = mCards.Size();
    for (int i = 0; i < n; ++i) {
        CardRef& slot = mCards[i];
        if (!slot.p)
            continue;
        Win* card = slot.p->v0c(0x334c6eef);
        if (!card)
            continue;
        if (card->mBadgeId != badgeId)
            continue;

        card->v1c();
        mCards[i] = mCards.mpEnd[-1];
        --mCards.mpEnd;
        CardRef& popped = *mCards.mpEnd;
        if (popped.p)
            popped.p->v04();
        ((SP::cUIMissionCardPanel*)this)->UpdateCardPositions();
        return true;
    }
    return false;
}


// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_e16000 {
    virtual void AddRef();
    virtual void Release();
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_e16000 {
    Obj_e16000* mpObject;
    Ref_e16000(const Ref_e16000& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_e16000() { if (mpObject) mpObject->Release(); }
    Ref_e16000& operator=(const Ref_e16000& x) { return operator=(x.mpObject); }
    Ref_e16000& operator=(Obj_e16000* pObject) {
        if (pObject != mpObject) {
            Obj_e16000* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_e16000*() const { return mpObject; }
};
struct Cmp_e16000 { };
void AdjustHeap_e16000(Ref_e16000* first, int topPosition, int heapSize, int position, Ref_e16000 value, Cmp_e16000 compare); // 0x00e15f20 eastl::adjust_heap
// @ 0x00e16000
void PopHeap_e16000(Ref_e16000* first, Ref_e16000* last, Cmp_e16000 compare)
{
    // eastl::pop_heap
    const Ref_e16000 tempBottom(*(last - 1));
    *(last - 1) = *first;
    AdjustHeap_e16000(first, 0, (int)(last - first - 1), 0, tempBottom, compare);
}

