// 0x00aeef00: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone), then tidied by tidy64; byte-exact.
// Typed by hand: the resource key, the manager, the record map and the behavior's filter test are named; the
// hand-written CountBehaviorSubRecords (src/game/SPGonzago/SPAnimalBehaviorTrees.cpp) has another signature.

struct BehaviorResourceKey { unsigned int instance, type, group; };
struct IBehaviorResource {
    virtual void AddRef();
    virtual void Release();                                       // +0x04
};
struct IBehaviorResourceManager {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual bool GetResource(const BehaviorResourceKey* key, IBehaviorResource** out, int, int, int, int);  // +0x0c
};
struct BehaviorRecordList { char pad[0x3c]; char* mpBegin; char* mpEnd; };   // 0xc4-byte records
struct BehaviorRecordMap {                                        // at the resource +0x18; its end node at +0x1c
    void** find(void** out, const unsigned int* key);             // 0x00e39fb0
    BehaviorRecordList* operator[](const unsigned int* key);      // 0x00684610
};
struct BehaviorOwner {
    IBehaviorResourceManager* ResourceManager();                  // 0x0067dcd0 (called with this in ecx)
    bool MatchesFilter(char* record, void* filter);               // 0x00aed580
};

// @ 0x00aeef00
extern "C" int __fastcall FUN_00aeef00(BehaviorOwner* self, int unused, unsigned int instance, unsigned int id, void* filter)
{
    BehaviorResourceKey key;
    int count = 0;
    IBehaviorResource* res = (IBehaviorResource*)count;
    key.type = 0x55ada24;
    key.group = 0x55ada23;
    key.instance = instance;
    self->ResourceManager()->GetResource(&key, &res, count, count, count, count);
    IBehaviorResource* r = res;
    BehaviorRecordMap* map = (BehaviorRecordMap*)((char*)r + 0x18);
    void* it;
    if (*map->find(&it, &id) != (char*)r + 0x1c) {
        BehaviorRecordList* list = (*map)[&id];
        char* rec = list->mpBegin;
        if (rec != list->mpEnd) {
            do {
                if (self->MatchesFilter(rec, filter))
                    ++count;
                rec += 0xc4;
            } while (rec != list->mpEnd);
        }
        r = res;
    }
    if (r != 0)
        r->Release();
    return count;
}
