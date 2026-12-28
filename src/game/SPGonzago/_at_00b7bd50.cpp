// Turning waiting models into obstacles (0x00b7bd50).  In a file of its own: T5240::Insert is `noalias` here, and the
// body of a function in the same file overrides that.
#include "SP/cSPPieMenu.h"
#include "SP/cHierGrid.h"
#include "SP/GonzagoSystems.h"
#include "EA/Variant.h"
#include <math.h>
struct Counted_s0047_8930;
struct RefPtr { RefPtr& operator=(Counted_s0047_8930*); };                     // 0x00478db0, SPGonzago/InteractionAgent.cpp
struct HashTable;
struct Spawner { void ClearTable(HashTable* pTable, unsigned int keyLo, unsigned int keyHi); };   // 0x00b77b60, SPGonzago/_at_00b70000.cpp
struct SpawnerBase { void sub_b7a880(); };                                     // 0x00b7a880, there too
void* __fastcall FUN_00b74370(int self);                                       // 0x00b74370, there too
struct T5240Result_s00b75240 {
    int node, bucket;
    T5240Result_s00b75240(int n, int b) : node(n), bucket(b) {}
};
struct T5240 { __declspec(noalias) T5240Result_s00b75240 Insert(unsigned* key, int flag); };   // 0x00b75240, there too
namespace SP { extern "C" void* copy_refs_005f4e10(void*, void*, void*) throw(...); }          // 0x005f4e10
struct Vec3; extern Vec3 g_DefaultPos;                                                      // 0x01687af0
struct RefVec { void* Erase(void* position); };          // 0x00b05d80, SPGonzago/SPPlanet.cpp
namespace s00b7bd50 {
struct ReadyPoint { float x, y, z; };
struct ReadyProperty : EA::Variant {};
struct ReadyPropertyList {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20();
    virtual bool GetProperty(unsigned int id, ReadyProperty** ppProperty);   // +0x24
};
struct ReadyModel;
struct ReadyModelWorld { virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2c(); virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c(); virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4c(); virtual void Slot50(); virtual void Slot54(); virtual void Slot58(); virtual void Slot5c(); virtual void Slot60(); virtual void Slot64(); virtual void Slot68(); virtual void Slot6c(); virtual void Slot70(); virtual void Slot74(); virtual void Slot78(); virtual void Slot7c(); virtual void Slot80(); virtual void Slot84(); virtual void Slot88(); virtual void Slot8c(); virtual void Slot90(); virtual void Slot94(); virtual void Slot98(); virtual void Slot9c(); virtual void Slota0(); virtual void Slota4(); virtual void Slota8(); virtual void Slotac(); virtual void Slotb0(); virtual void Slotb4(); virtual void Slotb8(); virtual void Slotbc(); virtual void Slotc0(); virtual void Slotc4(); virtual void Slotc8(); virtual void Slotcc(); virtual void Slotd0(); virtual void Slotd4(); virtual void Slotd8(); virtual void Slotdc(); virtual void Slote0(); virtual void Slote4(); virtual void Slote8(); virtual void Slotec(); virtual void Slotf0(); virtual void Slotf4(); virtual void Slotf8(); virtual void Slotfc(); virtual void Slot100(); virtual void Slot104(); virtual void Slot108(); virtual void Slot10c(); virtual void Slot110(); virtual void Slot114(); virtual void Slot118(); virtual void Slot11c(); virtual void Slot120(); virtual void Slot124(); virtual void Slot128(); virtual void Slot12c(); virtual void Slot130(); virtual void Slot134(); virtual void Slot138(); virtual void Slot13c(); virtual void Slot140(); virtual void Slot144(); virtual void Slot148(); virtual void Slot14c(); virtual void Slot150(); virtual void Slot154(); virtual void Slot158(); virtual void Slot15c(); virtual void Slot160(); virtual void Slot164(); virtual void Slot168(); virtual void Slot16c(); virtual void DestroyModel(ReadyModel* pModel, bool bFlag); };   // +0x170
struct ReadyModel {
    ReadyModelWorld* mpWorld;                                  // +0x00
    unsigned int mFlags;                                  // +0x04
    int mPad08;
    ReadyPoint mPosition;                                      // +0x0c
    char mPad18[0x40 - 0x18];
    int mRefCount;                                        // +0x40
    char mPad44[0x58 - 0x44];
    float m58;                                            // +0x58
    int mPad5c;
    int m60;                                              // +0x60
    char mPad64[0x70 - 0x64];
    ReadyPoint mMin, mMax;                                     // +0x70
    char mPad88[0x90 - 0x88];
    ReadyPropertyList* mpProperties;                           // +0x90
    bool HasFlag(int bit) const { return (mFlags >> bit) & 1; }
    void Release()
    {
        if (mRefCount > 1)
            --mRefCount;
        else
            mpWorld->DestroyModel(this, HasFlag(31));
    }
};
struct ReadyModelRef {
    ReadyModel* mpModel;
    ~ReadyModelRef() { if (mpModel) mpModel->Release(); }
    void Reset()
    {
        if (mpModel) {
            ReadyModel* const pOld = mpModel;
            mpModel = 0;
            pOld->Release();
        }
    }
};
struct ReadyModelVector {
    ReadyModelRef* mpBegin; ReadyModelRef* mpEnd; ReadyModelRef* mpCapacity;
    __forceinline void erase(ReadyModelRef* pPosition)
    {
        if (pPosition + 1 < mpEnd)
            SP::copy_refs_005f4e10(pPosition + 1, mpEnd, pPosition);
        --mpEnd;
        mpEnd->~ReadyModelRef();
    }
};
struct ReadyEffect { virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2c(); virtual void Slot30(); virtual void Slot34(); virtual void Stop(); };                // +0x38
struct ReadyEffectRef {
    ReadyEffect* mpEffect;
    void Reset()
    {
        if (mpEffect) {
            ReadyEffect* const pOld = mpEffect;
            mpEffect = 0;
            pOld->Stop();
        }
    }
};
struct ReadyObstacle {
    virtual void AddRef();
    virtual void Release();
    virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2c(); virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c(); virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4c(); virtual void Slot50();
    virtual void Init();                                  // +0x54
    char mPad04[0x38 - 4];
    ReadyPoint mPosition;                                      // +0x38
    float mRadius, m48, m4c;                              // +0x44
    int m50;                                              // +0x50
    ReadyEffectRef m54;                                        // +0x54
    int m58, m5c, m60;                                    // +0x58
    int mGridIndex;                                       // +0x64
    float m68;                                            // +0x68
    int m6c;                                              // +0x6c
    void* mpModel;                                        // +0x70
    int m74;                                              // +0x74
    ReadyModelRef m78;                                         // +0x78
    ReadyPoint m7c;                                            // +0x7c
    int m88;                                              // +0x88
};
struct ReadyObstacleRef {
    ReadyObstacle* mpObstacle;
    ReadyObstacleRef(ReadyObstacle* p) : mpObstacle(p) { if (mpObstacle) mpObstacle->AddRef(); }
    ReadyObstacleRef(const ReadyObstacleRef& ref) : mpObstacle(ref.mpObstacle) { if (mpObstacle) mpObstacle->AddRef(); }
    ~ReadyObstacleRef() { if (mpObstacle) mpObstacle->Release(); }
    ReadyObstacle* operator->() const { return mpObstacle; }
    operator ReadyObstacle*() const { return mpObstacle; }
};
struct ReadyObstacleEntry {                                    // an element of the obstacle map
    int mKeyLow, mKeyHigh;
    ReadyObstacleRef mObstacle;
    int mPad0c;
    ReadyObstacleEntry(int low, int high, ReadyObstacle* p) : mKeyLow(low), mKeyHigh(high), mObstacle(p) {}
};
struct ReadyUniqueKeys {};
struct ReadyInsertResult { void* mpNode; bool mbInserted; };
struct ReadyObstacleMap {
    __forceinline ReadyInsertResult insert(const ReadyObstacleEntry& entry)
    {
        return (((T5240*)this)->*reinterpret_cast<ReadyInsertResult (T5240::*)(const ReadyObstacleEntry&, ReadyUniqueKeys)>(&T5240::Insert))(entry, ReadyUniqueKeys());
    }
};
struct ReadyGridOwner { char mPad[0x55a4]; struct ReadyGrid* mpGrid; };   // +0x55a4
struct ReadyGrid { char mPad[0x24]; void* mpBegin; void* mpEnd; };   // +0x24
static __forceinline bool GetBoolProperty(ReadyPropertyList* pList, unsigned int id, bool& value)
{
    ReadyProperty* pProperty;
    if (pList && pList->GetProperty(id, &pProperty) && pProperty->mTypeId == 1) {
        value = *pProperty->GetBool();
        return true;
    }
    return false;
}
static __forceinline bool GetFloatProperty(ReadyPropertyList* pList, unsigned int id, float& value)
{
    ReadyProperty* pProperty;
    if (pList && pList->GetProperty(id, &pProperty) && pProperty->mTypeId == 0xd) {
        value = *pProperty->GetFloat();
        return true;
    }
    return false;
}
static __forceinline const float& MinOf(const float& a, const float& b) { return b < a ? b : a; }
static __forceinline bool HasFlagBit(unsigned int flags, int bit) { return (flags >> bit) & 1; }
}

// Turns every waiting model that is ready into an obstacle, with the size its properties give.
// @ 0x00b7bd50
void cSPPieMenu::sub_b7bd50(int, int)
{
    using namespace s00b7bd50;
    SpawnerBase* base = (SpawnerBase*)((char*)this - 4);
    ((Spawner*)base)->ClearTable((HashTable*)&mTable2090, 0, 0);
    if (mFlags1c & 4)
        base->sub_b7a880();
    for (ReadyModelRef* it = ((ReadyModelVector&)mItems).mpBegin; it != ((ReadyModelVector&)mItems).mpEnd;) {
        ReadyModel* model = it->mpModel;
        if (model) {
            if (model->HasFlag(14) && !model->HasFlag(18)) {
                bool ignored = false, solid = true;
                if (model->mpProperties) {
                    GetBoolProperty(model->mpProperties, 0x3f6d22a, ignored);
                    GetBoolProperty(model->mpProperties, 0x37575e5, solid);
                }
                if (solid && !ignored) {
                    ReadyPoint size;
                    size.x = model->mMax.x - model->mMin.x;
                    size.y = model->mMax.y - model->mMin.y;
                    size.z = model->mMax.z - model->mMin.z;
                    float limit = 3.4028234663852886e+38f;
                    GetFloatProperty(model->mpProperties, 0x254cf89, limit);
                    const float half = sqrtf(size.x * size.x + size.y * size.y) * 0.5f;
                    const float radius = MinOf(limit, half);
                    float f48 = radius;
                    GetFloatProperty(model->mpProperties, 0x254cf8f, f48);
                    float height = size.z;
                    GetFloatProperty(model->mpProperties, 0x254cf97, height);

                    ReadyObstacleRef obstacle((ReadyObstacle*)FUN_00b74370((int)base));
                    obstacle->Init();
                    obstacle->mPosition = model->mPosition;
                    obstacle->mRadius = radius;
                    obstacle->m48 = f48;
                    obstacle->m4c = height;
                    obstacle->m68 = model->m58;
                    (RefPtr&)obstacle->mpModel = (Counted_s0047_8930*)model;
                    obstacle->m6c = model->m60;
                    obstacle->m74 = 0;
                    obstacle->m78.Reset();
                    obstacle->m7c = (const ReadyPoint&)g_DefaultPos;
                    obstacle->m5c = 0;
                    obstacle->m50 = 0;
                    obstacle->m58 = 0;
                    obstacle->m54.Reset();
                    obstacle->m88 = 4;
                    ReadyGrid* grid = ((ReadyGridOwner*)SP::ObstacleManager())->mpGrid;
                    if (grid && obstacle->mGridIndex < 0 && grid->mpBegin != grid->mpEnd)
                        obstacle->mGridIndex = ((SP::cHierGrid*)grid)->Add(obstacle->m48, (const cSPVector3&)obstacle->mPosition, (ReadyObstacle*)obstacle);
                    ((ReadyObstacleMap&)mNotifier34).insert(ReadyObstacleEntry(1, 0, obstacle));
                }
                it = (ReadyModelRef*)((RefVec*)&mItems)->Erase(it);
            } else {
                ++it;
            }
        } else {
            ((ReadyModelVector&)mItems).erase(it);
        }
    }
}
