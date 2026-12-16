// Functions near 0x00b29820 whose own source file is not known yet.
#include "types.h"
#include <stddef.h>
#include "SP/cGameNounManager.h"

void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void  operator delete[](void* p);                                                                            // 0x00f47380
inline void* operator new(size_t, void* p) { return p; }

struct wstringO;
struct wstring {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;

    wstring& assign(const wchar_t* b, const wchar_t* e);          // 0x00423650
    wstring  substr(unsigned pos, unsigned n) const;              // 0x00453d20 (sret, thiscall, ret 0xc)
    wstringO substrO(unsigned pos, unsigned n) const;             // 0x00453d20 (same function)
    wstring& assignO(const wstring& x);                           // 0x0057cb60 (operator=, out of line)
    wstring& assignO(const wstringO& x);                          // 0x0057cb60
    ~wstring() {
        if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
    wstring& operator=(const wstring& x) {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    __forceinline wstring& operator=(const wchar_t* p) {
        const wchar_t* e = p;
        while (*e)
            ++e;
        return assign(p, p + (e - p));
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    wchar_t& operator[](unsigned i) { return mpBegin[i]; }
    const wchar_t* c_str() const { return mpBegin; }
};
wstring operator+(const wstring& l, const wchar_t* r);             // 0x0057cba0 (cdecl, sret)

struct wstringO {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    ~wstringO() { DeallocateSelf(); }
    void DeallocateSelf();                                         // 0x00933960
    const wchar_t* c_str() const { return mpBegin; }
};

extern wstring sDefaultSavedGameFilename;                          // 0x0167df60
extern const wchar_t* const sSaveExtension;                        // 0x015689a8 (L".spo")

namespace EA {
class Stopwatch {
public:
    uint64_t GetElapsedCycles() const;                             // 0x0093a3a0 (PDB name uncertain)
    float GetElapsedTimeFloat() const { return (float)(int64_t)GetElapsedCycles() * mfStopwatchCyclesToUnitsCoefficient; }
    void Restart();                                                // 0x00571e80
    void Stop();                                                   // 0x0093a2e0
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfStopwatchCyclesToUnitsCoefficient;
};
}
extern EA::Stopwatch gSaveTimer;                                   // 0x0167df70 (1000 ms, ticks until the save)

struct cPlanetRecord {
    uint32_t pad00[6];
    wstring  mName;                                                // +0x18 (what 0x00ecdba0 returns)
    uint32_t pad28;
    uint32_t mFlags;                                               // +0x2c
    const wstring& GetName() const;                                // 0x00ecdba0
};

struct cSPLivingUniverse {
    static cPlanetRecord* GetPlayerHomePlanet();                   // 0x01021370
    static void* GetUniverseContext();                             // 0x01021080
};

uint32_t GetCurrentGameMode();                                     // 0x00b5b800

struct IMessageServer {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void Send(uint32_t id, const void* data, int flags);   // +0x14
    virtual void Post(uint32_t id, int a, int b, int c);           // +0x18
};
IMessageServer* MessageServer();                                   // 0x0067dcc0

struct cStarRecord {
    void FUN_00bb9ad0(int mode);                                   // ret 4
    void FUN_00bb9b00(uint32_t flag, bool set);                    // ret 8
};
struct cStarManager {
    bool FUN_00baad00();
    cStarRecord* FUN_00bb9950();
};
cStarManager* StarManager();                                       // 0x00b3d2a0

namespace SP { cGameNounManager* NounManager(); }                    // 0x00b3d300
SP::cGameNounManager::tGameDataVector* __cdecl FUN_00cd7d10();
void __cdecl FUN_00d3d420(SP::cGameNounManager::tGameDataVector* pVector);
void __cdecl FUN_00acdff0(SP::cGameNounManager::tGameDataVector* pVector, SP::cGameData* pData);
bool __cdecl FUN_00b1e500(SP::cGameData* pData, unsigned int nType);

#define V(n) virtual void s##n();
struct IPlanetObject {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32)
    virtual void Refresh();                                        // slot 33 (+0x84)
};
#undef V
struct cPlanetModelObj {
    uint32_t pad0[9];
    IPlanetObject* mpObject;                                       // +0x24
};
cPlanetModelObj* PlanetModel();                                    // 0x00b3d350

namespace Simulator {
class SimSingleton {
public:
    uint32_t pad[50];                                              // 0xc8 bytes
    SimSingleton();                                                // 0x00ae5c30
    void FUN_00ae5930();
    static SimSingleton* sInstance;                                // 0x0167a60c
};
}
void FUN_006b2350();
void FUN_006b4840();

struct tCalloutConfig;
struct tResultKey;
namespace UI { void CalloutMessageBox(tCalloutConfig* cfg, tResultKey* key); }   // 0x00809db0

namespace {

class cSaveGameHandler {
public:
    uint8_t pad00[0x45];
    bool    mbBusy;                                                // +0x45
    bool    mbLastSaveFailed;                                      // +0x46

    void FUN_00b26790();                                           // 0x00b26790
    bool FUN_00b282e0();                                           // 0x00b282e0
    bool FUN_00b28750();                                           // 0x00b28750
    void FUN_00b28ec0(const wchar_t* name, bool flag);             // 0x00b28ec0 (ret 8)

    static __forceinline unsigned CountGameData() {
        SP::cGameNounManager* nm = SP::NounManager();
        eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>& v = nm->GetGameDataVector(
            FUN_00cd7d10, FUN_00d3d420, FUN_00acdff0, FUN_00b1e500, 0x018c43e8)->mObjects;
        return (unsigned)(v.end() - v.begin());
    }

    // Builds the save name from the home planet's name and appends the extension.
    static __forceinline void SetNameFromPlanet(cPlanetRecord* planet) {
        sDefaultSavedGameFilename = planet->GetName();
        sDefaultSavedGameFilename = sDefaultSavedGameFilename + sSaveExtension;
    }

    // Everything between the busy-cursor restore and the result callout; returns true when saved.
    __forceinline bool PerformSave() {
        const wchar_t* name = sDefaultSavedGameFilename.c_str();
        bool saved;
        if (StarManager()->FUN_00baad00() && FUN_00b282e0()) {
            if (name == 0)
                SetNameFromPlanet(cSPLivingUniverse::GetPlayerHomePlanet());
            else
                sDefaultSavedGameFilename = name;
            for (unsigned i = 0; i < sDefaultSavedGameFilename.size(); ++i) {
                if (sDefaultSavedGameFilename[i] == L'\\' || sDefaultSavedGameFilename[i] == L'/')
                    sDefaultSavedGameFilename[i] = L'_';
            }
            MessageServer()->Send(0x680c633, sDefaultSavedGameFilename.c_str(), 0);
            if (GetCurrentGameMode() != 0x1654c04 || CountGameData() > 1) {
                if (!Simulator::SimSingleton::sInstance)
                    Simulator::SimSingleton::sInstance =
                        new ("Simulator/SimSingleton", 0, 0, 0, 0) Simulator::SimSingleton();
                Simulator::SimSingleton::sInstance->FUN_00ae5930();
            }
            FUN_006b2350();
            cStarRecord* star = StarManager()->FUN_00bb9950();
            switch (GetCurrentGameMode()) {
            case 0x1654c00:
                star->FUN_00bb9ad0(1);
                star->FUN_00bb9b00(0x80, true);
                break;
            case 0x1654c01:
                star->FUN_00bb9ad0(1);
                star->FUN_00bb9b00(0x80, false);
                break;
            case 0x1654c02:
                star->FUN_00bb9ad0(2);
                star->FUN_00bb9b00(0x80, false);
                break;
            case 0x1654c04:
                star->FUN_00bb9ad0(4);
                star->FUN_00bb9b00(0x80, false);
                break;
            case 0x1654c05:
                star->FUN_00bb9ad0(5);
                star->FUN_00bb9b00(0x80, false);
                break;
            }
            star->FUN_00bb9b00(2, true);
            cPlanetRecord* home = cSPLivingUniverse::GetPlayerHomePlanet();
            if (home)
                home->mFlags |= 1;
            FUN_006b4840();
            if (PlanetModel()->mpObject) {
                cPlanetModelObj* pm = PlanetModel();
                IPlanetObject* obj = pm->mpObject;
                obj->Refresh();
            }
            FUN_00b28ec0(sDefaultSavedGameFilename.c_str(), true);
            FUN_006b4840();
            saved = StarManager()->FUN_00baad00() ? FUN_00b28750() : false;
        } else {
            saved = false;
        }
        return saved;
    }

bool HandleMessage(uint32_t messageID, void* data);
};

bool (cSaveGameHandler::*gKeepHandleMessage)(uint32_t, void*) = &cSaveGameHandler::HandleMessage;

}  // namespace

void __stdcall FUN_00b294c0(const wchar_t* name, int flag);                 // 0x00b294c0 (ret 8)

struct SgTarget;
struct SgVec3 {
    float x, y, z;
    int IsCloser(const SgTarget& a, const SgTarget& b) const;              // 0x00b2a540 (ret 8)
};

struct SgModel;

namespace SP { void*     __cdecl ObstacleManager(); }                                          // 0x00b3d3c0

struct SgObstacleMgr {
    uint64_t FUN_00b72410(uint32_t a, uint32_t b);                         // 0x00b72410 (ret 8)
    void*    FindById(uint32_t a, uint32_t b, uint32_t c);                 // 0x00b74e90 (ret 0xc)
    void     FUN_00b74ef0(void* obj);                                      // 0x00b74ef0 (ret 4)
};

struct SgRefObj {
    virtual void AddRef();
    virtual void Release();
};

struct SgSmartPtr {
    SgRefObj* p;
    SgSmartPtr() : p(0) {}
    SgSmartPtr(SgRefObj* q) : p(q) { if (p) p->AddRef(); }
    ~SgSmartPtr() { if (p) p->Release(); }
    void Reset() { if (SgRefObj* q = p) { p = 0; q->Release(); } }
};

struct SgEntry {
    uint32_t   m0;                                                         // +0x00
    uint32_t   m4;                                                         // +0x04
    uint32_t   m8;                                                         // +0x08
    uint32_t   mC;                                                         // +0x0c
    SgSmartPtr mObj;                                                       // +0x10
    uint32_t   m14;                                                        // +0x14
    SgEntry(uint32_t a, uint32_t b, uint32_t c, SgRefObj* o);
    ~SgEntry();
};

struct SgEntryList {
    char     pad[0x15c];
    SgEntry* mBegin;                                                       // +0x15c
    SgEntry* mEnd;                                                         // +0x160
    SgEntry* FUN_00b2a690(uint32_t a, uint32_t b, uint32_t c);             // 0x00b2a690 (ret 0xc)
};

struct SgElement24 {
    virtual ~SgElement24();                                                // scalar deleting dtor 0x00b2a4b0
    SgElement24(const SgElement24& o);                                     // 0x00b2a460 (ret 4)
    SgElement24& operator=(const SgElement24& o);
    int   m4, m8, mC;
    float f10, f14, f18;
    int   m1c, m20;
};

SgElement24* FUN_00b2a3b0(SgElement24* first, SgElement24* last, SgElement24* dst);   // 0x00b2a3b0
SgElement24* FUN_00b2a400(SgElement24* first, SgElement24* last, SgElement24* dst);   // 0x00b2a400

struct SgIPoint {
    virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03();
    virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07();
    virtual void p08(); virtual void p09(); virtual void p10();
    virtual const SgVec3* GetPoint() const;                                // +0x2c
};

struct SgTarget {
    char     pad[0x34];
    SgIPoint m34;                                                          // +0x34 embedded object (vptr at +0x34)
};

SgElement24* FUN_00b2a3b0(SgElement24* first, SgElement24* last, SgElement24* dst);

SgElement24* FUN_00b2a400(SgElement24* first, SgElement24* last, SgElement24* dst);

SgElement24& SgElement24::operator=(const SgElement24& o)
{
    m4 = o.m4;
    m8 = o.m8;
    mC = o.mC;
    f10 = o.f10;
    f14 = o.f14;
    f18 = o.f18;
    m1c = o.m1c;
    m20 = o.m20;
    return *this;
}

// @ 0x00b2a690
SgEntry* SgEntryList::FUN_00b2a690(uint32_t a, uint32_t b, uint32_t c)
{
    SgEntry* result = 0;
    uint64_t key = ((SgObstacleMgr*)SP::ObstacleManager())->FUN_00b72410(a, b);
    for (SgEntry* e = mBegin; e != mEnd; ++e)
    {
        if (*(uint64_t*)&e->m8 == key && e->m0 == c)
        {
            result = e;
            break;
        }
    }
    return result;
}

void __stdcall FUN_00b2a6f0(SgEntry* e);

struct V3_b2a920 {
    float x, y, z;
    V3_b2a920(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    V3_b2a920(const V3_b2a920& v) : x(v.x), y(v.y), z(v.z) {}
    V3_b2a920 operator-(const V3_b2a920& v) const { return V3_b2a920(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_b2a920 {
    virtual void AddRef();
    virtual void Release();
    char mPadL[0x30];
    struct Loc_b2a920 {
        virtual void l00();
        virtual void l04();
        virtual void l08();
        virtual void l0c();
        virtual void l10();
        virtual void l14();
        virtual void l18();
        virtual void l1c();
        virtual void l20();
        virtual void l24();
        virtual void l28();
        virtual const V3_b2a920& GetPosition() const;
    } mLoc;   // +0x34
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_b2a920 {
    Obj_b2a920* mpObject;
    Ref_b2a920(const Ref_b2a920& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_b2a920() { if (mpObject) mpObject->Release(); }
    Ref_b2a920& operator=(const Ref_b2a920& x) { return operator=(x.mpObject); }
    Ref_b2a920& operator=(Obj_b2a920* pObject) {
        if (pObject != mpObject) {
            Obj_b2a920* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_b2a920*() const { return mpObject; }
};
// orders objects by their squared distance from a point
struct Cmp_b2a920 {
    V3_b2a920 mP;
    bool operator()(Obj_b2a920* a, Obj_b2a920* b) const
    {
        const V3_b2a920 da(mP - a->mLoc.GetPosition());
        const V3_b2a920 db(mP - b->mLoc.GetPosition());
        return da.SquaredLength() < db.SquaredLength();
    }
};
// @ 0x00b2a920
void InsertionSort_b2a920(Ref_b2a920* first, Ref_b2a920* last, Cmp_b2a920 compare)
{
    // eastl::insertion_sort
    if (first != last) {
        Ref_b2a920 *iCurrent, *iNext, *iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const Ref_b2a920 temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

struct V3_b2aab0 {
    float x, y, z;
    V3_b2aab0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    V3_b2aab0(const V3_b2aab0& v) : x(v.x), y(v.y), z(v.z) {}
    V3_b2aab0 operator-(const V3_b2aab0& v) const { return V3_b2aab0(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_b2aab0 {
    virtual void AddRef();
    virtual void Release();
    char mPadL[0x30];
    struct Loc_b2aab0 {
        virtual void l00();
        virtual void l04();
        virtual void l08();
        virtual void l0c();
        virtual void l10();
        virtual void l14();
        virtual void l18();
        virtual void l1c();
        virtual void l20();
        virtual void l24();
        virtual void l28();
        virtual const V3_b2aab0& GetPosition() const;
    } mLoc;   // +0x34
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_b2aab0 {
    Obj_b2aab0* mpObject;
    Ref_b2aab0(const Ref_b2aab0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_b2aab0() { if (mpObject) mpObject->Release(); }
    Ref_b2aab0& operator=(const Ref_b2aab0& x) { return operator=(x.mpObject); }
    Ref_b2aab0& operator=(Obj_b2aab0* pObject) {
        if (pObject != mpObject) {
            Obj_b2aab0* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_b2aab0*() const { return mpObject; }
};
// orders objects by their squared distance from a point
struct Cmp_b2aab0 {
    V3_b2aab0 mP;
    bool operator()(Obj_b2aab0* a, Obj_b2aab0* b) const
    {
        const V3_b2aab0 da(mP - a->mLoc.GetPosition());
        const V3_b2aab0 db(mP - b->mLoc.GetPosition());
        return da.SquaredLength() < db.SquaredLength();
    }
};
// @ 0x00b2aab0
void InsertionSortSimple_b2aab0(Ref_b2aab0* first, Ref_b2aab0* last, Cmp_b2aab0 compare)
{
    // eastl::insertion_sort_simple (unguarded)
    for (Ref_b2aab0* current = first; current != last; ++current) {
        Ref_b2aab0* end = current;
        Ref_b2aab0* prev = current;
        const Ref_b2aab0 temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}

