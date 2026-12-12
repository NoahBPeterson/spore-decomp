// Walks a map of entries (red-black tree at this+0x2c), collects the keys of those whose
// owner id matches and whose tag matches (or tag == 0), then for each collected key either
// removes the event (bRemove) or clears its flag bit 2 and resets its weight.
typedef unsigned int u32;

struct Entry {
    char pad0[0x0c];
    u32 mFlags;                 // +0x0c
    char pad1[0x34 - 0x10];
    float mWeight;              // +0x34
    char pad2[0x48 - 0x38];
    u32 mKey;                   // +0x48
    u32 mOwner;                 // +0x4c
    u32 pad3;
    u32 mTag;                   // +0x54
};
struct MapNode {
    MapNode* mpRight;           // +0
    MapNode* mpLeft;            // +4
    MapNode* mpParent;          // +8
    u32 mColor;                 // +0xc
    u32 mKey;                   // +0x10
    Entry* mpValue;             // +0x14
};

extern "C" MapNode* __cdecl FUN_00921580(MapNode* node);          // rbtree increment
extern "C" void __cdecl FUN_00f47380(void* p);                    // operator delete
extern "C" void FUN_00cd0550();                                   // vector insert-aux (thiscall)
extern "C" void FUN_00dd6bc0();                                   // remove_event (thiscall)

struct KeyVec {
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCap;
    u32 mAllocator;
    u32* mpFixed;
    u32 mPad;
    u32 mBuf[32];
    void push_back(const u32& v) {
        if (mpEnd < mpCap) {
            u32* p = mpEnd++;
            if (p) *p = v;
        } else {
            ((void(__thiscall*)(KeyVec*, u32*, const u32*))FUN_00cd0550)(this, mpEnd, &v);
        }
    }
};

struct EventLog {
    char pad[0x2c];
    MapNode mHeader;            // +0x2c: sentinel (mpLeft = first node, mpParent = root)
    bool Fn(u32 ownerId, bool bRemove, u32 tag);
    void RemoveEvent(u32 key) { ((void(__thiscall*)(EventLog*, u32))FUN_00dd6bc0)(this, key); }
};

// @ 0x00dd7620
bool EventLog::Fn(u32 ownerId, bool bRemove, u32 tag)
{
    KeyVec keys;
    keys.mpBegin = keys.mpEnd = keys.mBuf;
    keys.mpCap = keys.mBuf + 32;
    keys.mpFixed = keys.mBuf;
    bool found = false;

    for (MapNode* n = mHeader.mpLeft; n != &mHeader; n = FUN_00921580(n)) {
        Entry* e = n->mpValue;
        if (e->mOwner == ownerId && (tag == 0 || tag == e->mTag))
            keys.push_back(e->mKey);
    }
    if (keys.mpBegin != keys.mpEnd) {
        found = true;
        do {
            u32 key = keys.mpEnd[-1];
            if (!bRemove) {
                RemoveEvent(key);
            } else {
                MapNode* best = &mHeader;
                for (MapNode* c = mHeader.mpParent; c; ) {
                    if (key > c->mKey) c = c->mpRight;
                    else { best = c; c = c->mpLeft; }
                }
                if (best == &mHeader || key < best->mKey) best = &mHeader;
                if (best != &mHeader && best->mpValue) {
                    Entry* e = best->mpValue;
                    e->mFlags &= ~4u;
                    e->mWeight = 0.0f;
                }
            }
            --keys.mpEnd;
        } while (keys.mpBegin != keys.mpEnd);
    }
    if (keys.mpBegin && keys.mpBegin != keys.mBuf)
        FUN_00f47380(keys.mpBegin);
    return found;
}
