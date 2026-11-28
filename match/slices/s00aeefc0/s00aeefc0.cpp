// 0x00aeefc0: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone), then tidied by tidy64; byte-exact.
// Typed by hand (resource key, manager, record map, filter test; no goto); the hand-written
// GetBehaviorSubRecordValues (src/game/SPGonzago/SPAnimalBehaviorTrees.cpp) has another signature.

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
struct BehaviorValues { unsigned int v[4]; };                     // the record's +0x50..+0x5c
struct BehaviorOwner {
    IBehaviorResourceManager* ResourceManager();                  // 0x0067dcd0 (called with this in ecx)
    bool MatchesFilter(char* record, void* filter);               // 0x00aed580
    void ApplyRecord(char* recordPart, void* filter, int, int, void* extra, int);  // 0x00aee290
};

// @ 0x00aeefc0
extern "C" BehaviorValues* __fastcall FUN_00aeefc0(BehaviorOwner* self, int unused, BehaviorValues* out,
                                                   unsigned int instance, unsigned int id, void* filter,
                                                   int wanted, void* extra)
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
                if (self->MatchesFilter(rec, filter)) {
                    if (count == wanted) {
                        // the wanted-th matching record: apply it and copy its four values out
                        if (extra != 0)
                            self->ApplyRecord(rec + 0x60, filter, 0, 0, extra, 0);
                        *out = *(BehaviorValues*)(rec + 0x50);
                        if (res != 0)
                            res->Release();
                        return out;
                    }
                    ++count;
                }
                rec += 0xc4;
            } while (rec != list->mpEnd);
        }
        r = res;
    }
    out->v[1] = 0;
    out->v[2] = 0;
    out->v[3] = 0;
    if (r != 0)
        r->Release();
    return out;
}
