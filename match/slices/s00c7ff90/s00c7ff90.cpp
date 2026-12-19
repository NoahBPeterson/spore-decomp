// Slice s00c7ff90 -- low-LOD planet plant species registration.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

// One plant species key: three raw dwords (12 bytes).
struct tSpeciesKey {
    uint32_t mField0;                                    // +0x00
    uint32_t mField4;                                    // +0x04
    uint32_t mField8;                                    // +0x08
};

// Growable list of species keys held by the planet.
class cSpeciesList {
public:
    uint8_t       pad000[0xbc];                          // +0x000 .. +0x0bb
    tSpeciesKey*  mpBegin;                               // +0x0bc
    tSpeciesKey*  mpEnd;                                 // +0x0c0
};

class cPlantSpecies;
class cTerrainDistributeInfo;

class cPlantSpeciesManager {
public:
    cPlantSpecies* GetSpeciesFromID(tSpeciesKey* pKey);   // 0x00b90410
};

class cTerrainDistributeInfo {
public:
    void SetInfoFromProps();                             // 0x00b2bbe0
};

class cPlanet {
public:
    void PushKeyBC(tSpeciesKey* pKey);                   // 0x00c73270

    uint8_t        pad000[0x13c];                        // +0x000 .. +0x13b
    cSpeciesList*  mpSpeciesList;                        // +0x13c
};

extern cPlantSpeciesManager* __cdecl           FUN_00b3d420();   // 0x00b3d420
extern cTerrainDistributeInfo* __cdecl         FUN_00b3d3b0();   // 0x00b3d3b0

namespace SP {

// Key -> int table (eastl hash table of pair<Key, int>).
class cSpeciesKeyTable {
public:
    __declspec(noinline) int32_t* FUN_00c80110(tSpeciesKey* pKey); // 0x00c80110
};

class cSimPlanetLowLOD {
public:
    cSimPlanetLowLOD();
    void FUN_00c80180();
    void FUN_00c805b0();
    void FUN_00c80680();
    void FUN_00c80780();
    bool AddPlantSpecies(tSpeciesKey* pKey);
    void FUN_00c80a80();

    uint8_t            pad000[0x4c];                     // +0x000 .. +0x04b
    cPlanet*           mpPlanet;                         // +0x04c
    uint8_t            pad050[0x2060 - 0x50];            // +0x050 .. +0x205f
    cSpeciesKeyTable   mSpeciesTable;                    // +0x2060
};

} // namespace SP

using namespace SP;

// @ 0xc7ff90 Simulator::cSimPlanetLowLOD::cSimPlanetLowLOD
void __fastcall cSimPlanetLowLODCtorSTUB(void* this_, int unused)
{
    (void)this_;
}

// @ 0xc80110 SP::cSpeciesKeyTable::FUN_00c80110
__declspec(noinline) int32_t* __thiscall cSpeciesKeyTable::FUN_00c80110(tSpeciesKey* pKey)
{
    return (int32_t*)pKey;
}

// @ 0xc80180 SP::cSimPlanetLowLOD::FUN_00c80180
void __thiscall cSimPlanetLowLOD::FUN_00c80180()
{
}

// @ 0xc80780 SP::cSimPlanetLowLOD::FUN_00c80780
void __thiscall cSimPlanetLowLOD::FUN_00c80780()
{
}

// @ 0xc809d0 SP::cSimPlanetLowLOD::AddPlantSpecies
bool __thiscall cSimPlanetLowLOD::AddPlantSpecies(tSpeciesKey* pKey)
{
    cSpeciesList* pList = mpPlanet->mpSpeciesList;
    int32_t count = (int32_t)(pList->mpEnd - pList->mpBegin);
    tSpeciesKey* pEntry = pList->mpBegin;
    for (int32_t i = 0; i < count; ++i) {
        if (pEntry->mField0 == pKey->mField0 &&
            pEntry->mField4 == pKey->mField4 &&
            pEntry->mField8 == pKey->mField8)
            return false;
        ++pEntry;
    }
    if (!FUN_00b3d420()->GetSpeciesFromID(pKey))
        return false;
    if (count >= 9)
        return false;
    mpPlanet->PushKeyBC(pKey);
    *mSpeciesTable.FUN_00c80110(pKey) = 0;
    FUN_00b3d3b0()->SetInfoFromProps();
    return true;
}

// @ 0xc80a80 SP::cSimPlanetLowLOD::FUN_00c80a80
void __thiscall cSimPlanetLowLOD::FUN_00c80a80()
{
}

// ---------------------------------------------------------------------------
// 0x00c805b0: the same code as 0x00c805b0, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00c805b0 {
void __cdecl operator delete[](void* p) throw();                    // 0x00f47380
struct QuadInfo { int mnLevel; };
struct Quad {
    int       mnFace, mnX, mnY;
    QuadInfo* mpInfo;
};
Quad* __cdecl copy(Quad* pFirst, Quad* pLast, Quad* pDest);         // 0x00705250
struct QuadVector {
    Quad* mpBegin;
    Quad* mpEnd;
    Quad* mpCapacity;
    int   mnAllocator[2];
    QuadVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~QuadVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    Quad* begin() { return mpBegin; }
    Quad* end() { return mpEnd; }
    Quad* erase(Quad* pFirst, Quad* pLast)
    {
        copy(pLast, mpEnd, pFirst);
        mpEnd -= (pLast - pFirst);
        return pFirst;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void DoInsertValue(Quad* pPosition, const Quad& value);         // 0x00c19d10
    void push_back(const Quad& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) Quad(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct PlanetLowLOD {
    __declspec(noalias) void Collect(int nView, QuadVector& quads);                     // 0x00c80180
    void FindVisible(int nView, QuadVector& quads, bool bFine);
};

// @ 0x00c805b0
void PlanetLowLOD::FindVisible(int nView, QuadVector& quads, bool bFine)
{
    quads.clear();
    QuadVector found;
    Collect(nView, found);
    const int nMinLevel = bFine ? 2 : 3;
    for (Quad *it = found.begin(), *itEnd = found.end(); it != itEnd; ++it) {
        if (it->mpInfo->mnLevel >= nMinLevel)
            quads.push_back(*it);
    }
}
}  // namespace port_00c805b0

// ---------------------------------------------------------------------------
// 0x00c80680: the same code as 0x00c80680, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00c80680 {
struct Key { int mnFirst, mnSecond, mnThird; };
struct StateMap { int& operator[](const Key& key); };               // 0x00c80110
struct Species { unsigned GetKind(); };                             // 0x00b8f860
struct SpeciesManager { Species* GetSpecies(const Key& key); };     // 0x00b90410
SpeciesManager* __cdecl GetSpeciesManager();                        // 0x00b3d420
struct SoundManager { void Play(int nSound); };                     // 0x00b2a750
SoundManager* __cdecl GetSoundManager();                            // 0x00b3d3b0
struct StateChange {
    bool mbActive;
    Key  mKey;
};
struct PlanetBase { char mData0[0x2000]; };
struct PlanetListener { char mData0[0x60]; };
struct PlanetLowLOD;
typedef void (PlanetLowLOD::*QuadFunction)(int nFace, void* pContext);
struct PlanetLowLOD : PlanetBase, PlanetListener {
    StateMap mActive;               // +0x2060
    char     mData2061[0x1f];
    StateMap mInactive;             // +0x2080
    void ForEachQuad(int nLevel, QuadFunction pFunction, void* pContext);                           // 0x00c7e780
    void ApplyStateChange(int nFace, void* pContext);               // 0x00c7e490
    void SetPlantState(bool bActive, const Key& key);
};

// @ 0x00c80680
void PlanetLowLOD::SetPlantState(bool bActive, const Key& key)
{
    StateChange change;
    change.mbActive = bActive;
    change.mKey = key;
    ForEachQuad(0, &PlanetLowLOD::ApplyStateChange, &change);
    if (bActive) {
        mActive[key] = 0;
        Species* const pSpecies = GetSpeciesManager()->GetSpecies(key);
        if (pSpecies) {
            int nSound = 0;
            switch (pSpecies->GetKind()) {
            case 0x6d60a1cc:
                nSound = 1;
                break;
            case 0x3a8be428:
                nSound = 4;
                break;
            case 0x29c388a:
                nSound = 2;
                break;
            }
            GetSoundManager()->Play(nSound);
        }
    }
    else
        mInactive[key] = 0;
}
}  // namespace port_00c80680
