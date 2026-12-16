// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// cStarManager::GetOrActivatePlanet: find the live planet object of a planet record, creating it (and the parent planet
// it orbits) when it does not exist yet, then activate it.
struct cPlanet {
    virtual void AddRef();                    // +0x00
    virtual void Release0();                  // +0x04
    char pad[0x13c - 4];
    struct cPlanetRecord* mpRecord;           // +0x13c
};
struct cPlanetRecord {
    unsigned int GetId();                     // 0x00b8de30
    bool HasParent();                         // 0x00b8dac0
    int GetParentKey();                       // 0x00b8da70
};
// a planet object seen through its interface: the +0xbc slot activates it, +0xc0 releases a reference
struct cPlanetRef {
    virtual void AddRef();
    virtual void Release0();
    char pad[0xbc - 8];
};
struct cStarManager {
    char pad0[0x50];
    cPlanet** mpPlanetsBegin;                 // +0x50
    cPlanet** mpPlanetsEnd;                   // +0x54
    char pad1[0xc8 - 0x58];
    char** mpRecordTable;                     // +0xc8 (rows of 0x1000 pointers, 20 bytes per row slot)
    void GetOrActivatePlanet(cPlanetRecord* rec, cPlanet** out);   // 0x00bb59b0
    void FUN_00bb5930(cPlanetRecord* rec, int flag);               // 0x00bb5930
    cPlanet* FUN_00baf130(unsigned int id, cPlanetRecord* rec, cPlanet* parent);   // 0x00baf130 (ret 0xc)
};
struct cPlanetSlot {
    cPlanetRecord* FUN_00bbaa60(unsigned int kind);   // 0x00bbaa60 (thiscall)
};

struct cPlanetVT {
    void* pad[0xbc / 4];
};
inline void PlanetActivate(cPlanet* p)   { (*(void(__thiscall**)(cPlanet*))(*(char**)p + 0xbc))(p); }
inline void PlanetRelease(cPlanet* p)    { (*(void(__thiscall**)(cPlanet*))(*(char**)p + 0xc0))(p); }

// @ 0x00bb59b0 ?GetOrActivatePlanet@cStarManager@@QAEXPAUcPlanetRecord@@PAPAUcPlanet@@@Z
void cStarManager::GetOrActivatePlanet(cPlanetRecord* rec, cPlanet** out)
{
    rec->GetId();
    FUN_00bb5930(rec, 0);
    *out = 0;
    for (cPlanet** it = mpPlanetsBegin; it != mpPlanetsEnd; ++it) {
        cPlanet* p = *it;
        if (p->mpRecord == rec) {
            *out = p;
            break;
        }
    }
    if (*out == 0) {
        unsigned int id = rec->GetId();
        cPlanet* parent = 0;
        if (rec->HasParent()) {
            cPlanetRecord* parentRec = 0;
            int key = rec->GetParentKey();
            if (key != -1) {
                unsigned int idx = (unsigned int)key & 0xffffff;
                char* row = (char*)((int*)mpRecordTable)[(idx >> 12) * 5];
                cPlanetSlot* slot = ((cPlanetSlot**)row)[idx & 0xfff];
                cPlanetRecord* found = slot->FUN_00bbaa60((unsigned int)key >> 24);
                if (found) {
                    ((cPlanet*)found)->AddRef();
                    parentRec = found;
                }
            }
            if (parent) { cPlanet* old = parent; parent = 0; PlanetRelease(old); }
            GetOrActivatePlanet(parentRec, &parent);
            if (parentRec)
                ((cPlanet*)parentRec)->Release0();
        }
        *out = FUN_00baf130(id, rec, parent);
        if (parent) PlanetRelease(parent);
    }
    PlanetActivate(*out);
}
