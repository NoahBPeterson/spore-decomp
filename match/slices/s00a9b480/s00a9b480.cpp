// Slice s00a9b480: swarm particle effect routines.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include "types.h"

// @ 0x00a9ba20  (349 bytes)
// A gathered key row: two 32-bit values and a kind tag.
struct Key {
    int lo;                 // +0x00
    int hi;                 // +0x04
    int kind;               // +0x08
    int pad;                // +0x0c
};

// A pair of key values.
struct KeyPair {
    int lo;                 // +0x00
    int hi;                 // +0x04
};

// One entry of the sparse list (stride 0x58): its pair lives at +0x08.
struct KeySlot {
    char    pad0[8];
    KeyPair pair;           // +0x08
    char    pad1[0x58 - 0x10];
};

class Gatherer {
public:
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
    virtual int  GatherKeys(int count, Key* out, int cap);   // +0x2c
};

class KeySource {
public:
    char      pad0[0x128];
    int       mIndex;           // +0x128
    int       mDisabled;        // +0x12c
    int       mIndex2;          // +0x130
    char      pad1[0x7c];
    KeySlot*  mSlots;           // +0x1b0
    KeySlot*  mSlotsEnd;        // +0x1b4
    char      pad2[0x30];
    KeyPair   mKeys[3];         // +0x1e8
};

int FUN_00a9ba20(Gatherer* gather, KeySource* src, Key* out, int cap)
{
    int n = 0;
    if (src->mIndex >= 0) {
        int k = 0;
        if (src->mDisabled == 0)
            k = gather->GatherKeys(src->mIndex, out, cap);
        n = k;
        if (out) {
            out += k;
            cap -= k;
        }
    }
    if (src->mIndex2 >= 0) {
        int k = gather->GatherKeys(src->mIndex2, out, cap);
        n += k;
        if (out) {
            out += k;
            cap -= k;
        }
    }
    int cnt = (int)(src->mSlotsEnd - src->mSlots);
    if (cnt > 0) {
        for (int i = 0; i < cnt; i++) {
            KeySlot& s = src->mSlots[i];
            if ((s.pair.lo & s.pair.hi) != -1) {
                n++;
                if (cap > 0) {
                    out->lo = s.pair.lo;
                    out->hi = s.pair.hi;
                    out->kind = 7;
                    out++;
                    cap--;
                }
            }
        }
    }
    for (int i = 0; i < 3; i++) {
        KeyPair& p = src->mKeys[i];
        if ((p.lo & p.hi) != -1) {
            n++;
            if (cap > 0) {
                out->lo = p.lo;
                out->hi = p.hi;
                out->kind = 5;
                out++;
                cap--;
            }
        }
    }
    return n;
}

// ---- the UI-group object behind 0x00a9bd70 / 0x00a9be10 / 0x00a9bea0 --------------------------------
struct IGroupRef_s00a9_b480 {
    virtual int AddRef();
    virtual int Release();
};

struct IGroupChild_s00a9_b480 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual bool SetParam(int type, const unsigned* value, int extra);  // slot 0x20
    virtual bool Handle(int message, IGroupRef_s00a9_b480* sender);  // slot 0x24
    virtual void SetEnabled(bool enabled);                           // slot 0x28
    virtual void v2c();
    virtual void SetHidden(bool hidden);                             // slot 0x30
};

struct GroupLink_s00a9_b480 {
    GroupLink_s00a9_b480* mpNext;  // +0x00
    GroupLink_s00a9_b480* mpPrev;  // +0x04
};

struct GroupNode_s00a9_b480 : GroupLink_s00a9_b480 {
    char pad08[0x7c - 8];
    IGroupChild_s00a9_b480* mpChild;  // +0x7c
};

struct Group_s00a9_b480 {
    char pad00[0x22];
    bool mbEnabled;                          // +0x022
    char pad23;
    GroupLink_s00a9_b480 mChildren;          // +0x024 (list head)
    char pad2c[0x22c - 0x2c];
    bool mbHasSender;                        // +0x22c
    char pad22d[3];
    IGroupRef_s00a9_b480* mpSender;          // +0x230
    unsigned mParam2;                        // +0x234
    unsigned __int64 mParam0;                // +0x238
    unsigned __int64 mParam1;                // +0x240
    char pad248[0x250 - 0x248];
    IGroupChild_s00a9_b480** mpItemsBegin;   // +0x250
    IGroupChild_s00a9_b480** mpItemsEnd;     // +0x254

    bool SetParam(int type, const unsigned* value, int extra);
    bool Dispatch(int message, IGroupRef_s00a9_b480* sender);
    void SetEnabled(bool enabled);
};

// @ 0x00a9bd70
bool Group_s00a9_b480::SetParam(int type, const unsigned* value, int extra)
{
    bool handled = false;
    switch (type) {
    case 0:
        mParam0 = *value;
        handled = true;
        break;
    case 1:
        mParam1 = *value;
        handled = true;
        break;
    case 2:
        mParam2 = *value;
        return true;
    }
    for (GroupLink_s00a9_b480* n = mChildren.mpNext; n != &mChildren; n = n->mpNext) {
        IGroupChild_s00a9_b480* child = ((GroupNode_s00a9_b480*)n)->mpChild;
        if (child)
            handled = child->SetParam(type, value, extra) || handled;
    }
    return handled;
}

// 0x00a9be10 (byte-exact lifted version: match/slices/s00a9be10/s00a9be10.cpp)
bool Group_s00a9_b480::Dispatch(int message, IGroupRef_s00a9_b480* sender)
{
    if (message) {
        bool handled = false;
        for (GroupLink_s00a9_b480* n = mChildren.mpNext; n != &mChildren; n = n->mpNext) {
            IGroupChild_s00a9_b480* child = ((GroupNode_s00a9_b480*)n)->mpChild;
            if (child)
                handled = child->Handle(message, sender) || handled;
        }
        return handled;
    }
    mbHasSender = true;
    if (sender != mpSender) {
        IGroupRef_s00a9_b480* const pTemp = mpSender;
        if (sender)
            sender->AddRef();
        mpSender = sender;
        if (pTemp)
            pTemp->Release();
    }
    return true;
}

// @ 0x00a9bea0
void Group_s00a9_b480::SetEnabled(bool enabled)
{
    mbEnabled = enabled;
    for (GroupLink_s00a9_b480* n = mChildren.mpNext; n != &mChildren; n = n->mpNext) {
        IGroupChild_s00a9_b480* child = ((GroupNode_s00a9_b480*)n)->mpChild;
        if (child)
            child->SetEnabled(enabled);
    }
    for (unsigned i = 0; i < (unsigned)(mpItemsEnd - mpItemsBegin); ++i)
        mpItemsBegin[i]->SetHidden(!enabled);
}
