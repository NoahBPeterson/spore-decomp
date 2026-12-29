// CLayoutObj::Refresh, near 0x00f347e0; its own source file is not known yet.  It is kept apart from _at_00f30000.cpp, which
// defines the two lookups it calls: in retail they were compiled elsewhere.
#include "types.h"
#include <new>
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/NoOp.h"
#include "SPGonzago/PlantMaskCallees.h"

struct VObj;
extern "C" void* FUN_00b18e00(VObj* object);
struct Obj { bool fn256a0(); };                                                  // 0x00f256a0
namespace SP {
class cPlanetModel;
class cTerraformingManager;
cPlanetModel* PlanetModel();                                                     // 0x00b3d350
cTerraformingManager* TerraformingManager();                                     // 0x00b3d430
}
namespace s00f3de30 { class cX { public: void* FUN_00f3e8a0(int id); }; }        // 0x00f3e8a0
namespace s00f3cf10 { struct cSec3 { void* FUN_00f3d780(int p); }; }             // 0x00f3d780
struct GlobalUI { char pad00[0x74]; void* mpScenario; };                         // +0x74
extern "C" GlobalUI* gpGlobalUI;                                                 // 0x016c7aa4

// Vector of 16-byte elements (retail: 0x00474600 push_back, 0x00476680 insert).
struct Elem16;
struct F16Quad;
template <class T, int A> struct AlignedQuadVector { __declspec(noalias) void DoInsertValue(T* pos, const T& v); };
template <class T, int A> struct vector_s0047_3e40 {
    T* mpBegin; T* mpEnd; T* mpCapacity; void* mAllocator;
    void push_back_fixed(const T& v);
};
struct Elem16 { float x, y, z, w; };
// This body and the next are here as well as in SPGonzago/_at_00470000.cpp and SPGonzago/SPCastingManager.cpp: with them
// in view cl knows that they keep none of the addresses they get.
template <> __declspec(noinline) inline void vector_s0047_3e40<Elem16, 4>::push_back_fixed(const Elem16& v)
{
    if (mpEnd < mpCapacity)
        ::new(mpEnd++) Elem16(v);
    else
        ((AlignedQuadVector<F16Quad, 4>*)this)->DoInsertValue((F16Quad*)mpEnd, (const F16Quad&)v);
}
namespace SP {
__declspec(noinline) inline bool GetFloatProperty(const cPropertyList* list, unsigned int propertyID, float& result)
{
    const EA::Variant* pProp;
    if (list && list->GetProperty(propertyID, &pProp) && pProp->mTypeId == EA::Variant::kTypeFloat) {
        result = *pProp->GetFloat();
        return true;
    }
    return false;
}
}
extern "C" void* copy_705250(const void* first, const void* last, void* dest);   // 0x00705250
extern bool gbFloatPropertyRead;                                                 // 0x015b0198

namespace s00f347e0 {

struct AreaPosition { float x, y, z; };
// What is kept clear: a point on the planet and the distance around it.
struct ClearArea {
    float x, y, z, radius;
    __forceinline ClearArea(const AreaPosition& position, float r) { x = position.x; y = position.y; z = position.z; radius = r; }
    __forceinline ClearArea(float px, float py, float pz, float r) { x = px; y = py; z = pz; radius = r; }
};
struct ClearAreaVector {
    Elem16* mpBegin; Elem16* mpEnd; Elem16* mpCapacity;
    __forceinline bool empty() const { return mpBegin == mpEnd; }
    __forceinline void clear()
    {
        Elem16* const first = mpBegin;
        Elem16* const last = mpEnd;
        copy_705250(last, last, first);
        mpEnd -= last - first;
        ((void (__cdecl*)(ClearAreaVector*))&NoOp)(this);
    }
    void push_back(const Elem16& v) { ((vector_s0047_3e40<Elem16, 4>*)this)->push_back_fixed(v); }
    // `area` holds the values of `v`.
    __forceinline void push_back(const Elem16& v, const ClearArea& area)
    {
        if (mpEnd < mpCapacity) {
            Elem16* const p = mpEnd;
            mpEnd = p + 1;
            if (p) {
                p->x = area.x;
                p->y = area.y;
                p->z = area.z;
                p->w = area.radius;
            }
        } else
            ((AlignedQuadVector<F16Quad, 4>*)this)->DoInsertValue((F16Quad*)mpEnd, (const F16Quad&)v);
    }
};
static __forceinline void SetElement(Elem16& element, const ClearArea& area) { element = *(const Elem16*)&area; }

struct PropertyValue {
    const float* mpData;                                            // +0x00
    unsigned int mUnused04;
    unsigned int mCount;                                            // +0x08
    unsigned int mUnused0c;
    unsigned short mFlags;                                          // +0x10
    unsigned short mKind;                                           // +0x12
};
struct PropertyOwner { char pad000[0x90]; SP::cPropertyList* mpProperties; };
struct PlacedObject {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28();
    virtual const AreaPosition& GetPosition();                      // +0x2c
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70();
    virtual float GetFootprintRadius();                             // +0x74
    virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c();
    virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c(); virtual void sa0(); virtual void sa4();
    virtual void sa8();
    virtual PropertyOwner* GetModel();                              // +0xac
};
// eastl::bitset's reference to one bit.
struct BitReference {
    unsigned int* mpWord; unsigned int mBit;
    __forceinline BitReference(unsigned int* word, unsigned int bit) : mpWord(word), mBit(bit) {}
    __forceinline BitReference& operator=(bool value)
    {
        if (value)
            *mpWord |= 1u << mBit;
        else
            *mpWord &= ~(1u << mBit);
        return *this;
    }
};
struct BitWord {
    unsigned int mWord[1];
    __forceinline BitReference operator[](unsigned int i) { return BitReference(&mWord[i >> 5], i & 31); }
};
// A noun of the scenario; one lies in each used slot of the sparse table.
struct PlacedNoun {
    enum { kKeepClear = 3 };
    int mAssetId;                                                   // +0x000
    char pad004[0x220 - 4];
    float mHeight;                                                  // +0x220
    BitWord mFlags;                                                 // +0x224
    __forceinline bool KeepsClear() const { return (mFlags.mWord[0] >> kKeepClear) & 1; }
};
struct NounSlot { unsigned int mFlags; PlacedNoun mNoun; char pad22c[0x238 - 0x22c]; };
struct NounTable {
    NounSlot* mpBegin; NounSlot* mpEnd; unsigned int pad08[3]; unsigned int mFirstUsed;
    __forceinline NounSlot* FirstUsed() const { return mFirstUsed < 0x3fffffff ? mpBegin + mFirstUsed : mpEnd; }
};
// Walks the used slots of the table.
struct SlotIterator {
    NounSlot* mpCurrent;
    SlotIterator(NounSlot* current) : mpCurrent(current) {}
    static bool IsLast(const NounSlot* slot) { return ((slot->mFlags >> 30) & 1) != 0; }
    static bool IsEmpty(const NounSlot* slot) { return ((slot->mFlags >> 31) & 1) != 0; }
    __forceinline void Next()
    {
        do {
            const NounSlot* const current = mpCurrent;
            ++mpCurrent;
            if (IsLast(current))
                break;
        } while (IsEmpty(mpCurrent));
    }
};
struct ScenarioData { char pad0000[0x2c10]; NounTable mNouns; };       // +0x2c10
struct Scenario { char pad00[0x10]; ScenarioData* mpData; };           // +0x10
struct AssetEntry { int mInstance; unsigned int mType; };
struct EffectProperties {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20();
    virtual bool GetProperty(unsigned int key, PropertyValue*& value);   // +0x24
};
struct TerrainEffect {
    char pad00[0x0c];
    AreaPosition mPosition;                                         // +0x0c
    float mScale;                                                   // +0x18
    char pad1c[0x6c - 0x1c];
    float mBaseSize;                                                // +0x6c
    char pad70[0x90 - 0x70];
    EffectProperties* mpProperties;                                 // +0x90
};
struct TerrainModel {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74();
    virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c();
    virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c(); virtual void sa0(); virtual void sa4();
    virtual void sa8(); virtual void sac();
    virtual int GetEffects(TerrainEffect**& effects);               // +0xb0
};
static __forceinline TerrainModel* TerrainModelOf(const void* planetModel) { return *(TerrainModel* const*)((const char*)planetModel + 0x24); }
static __forceinline float ReadFloat(const PropertyValue* property)
{
    const float value = *((property->mFlags & 0x30) ? property->mpData : (const float*)property);
    if (!gbFloatPropertyRead)
        gbFloatPropertyRead = true;
    return value;
}
static __forceinline bool ReadFloatProperty(EffectProperties* list, unsigned int key, float& result)
{
    PropertyValue* value;
    if (list && list->GetProperty(key, value) && value->mKind == 0xd) {
        result = ReadFloat(value);
        return true;
    }
    return false;
}
static __forceinline PlacedObject* ObjectOf(void* scenario, PlacedNoun* noun)
{
    return (PlacedObject*)FUN_00b18e00((VObj*)((s00f3cf10::cSec3*)scenario)->FUN_00f3d780((int)noun));
}

struct CLayoutObj {
    char pad000[0x164];
    ClearAreaVector mClearAreas;                                    // +0x164
    char pad170[0x190 - 0x170];
    void* mpModel;                                                  // +0x190
    char pad194[4];
    void* mpCur;                                                    // +0x198
    void Refresh();                                                 // 0x00f347e0
};

// @ 0x00f347e0
// Collects the areas that plants stay out of: the scenario's nouns that ask for it and the terrain's effects.
void CLayoutObj::Refresh()
{
    const unsigned int kFootprintScale = 0x49b71de;
    ClearAreaVector& areas = mClearAreas;
    areas.clear();
    Elem16 element;
    mpCur = gpGlobalUI->mpScenario;
    if (mpCur) {
        const NounTable& table = ((Scenario*)mpCur)->mpData->mNouns;
        SlotIterator it(table.FirstUsed());
        for (NounSlot* const end = table.mpEnd; end != it.mpCurrent; it.Next()) {
            PlacedNoun& noun = it.mpCurrent->mNoun;
            AssetEntry* const asset = (AssetEntry*)((s00f3de30::cX*)mpCur)->FUN_00f3e8a0(noun.mAssetId);
            const unsigned int type = asset->mType;
            switch (type) {
            case 0x2b978c46:
            case 0x438f6347:
            case 0x476a98c7:
                break;
            case 0x24682294:
                if (((Obj*)asset)->fn256a0()) {
                    PlacedObject* const object = ObjectOf(mpCur, &noun);
                    noun.mFlags.mWord[0] |= 1 << PlacedNoun::kKeepClear;
                    if (object) {
                        SetElement(element, ClearArea(object->GetPosition(), object->GetFootprintRadius()));
                        areas.push_back(element);
                    }
                }
                break;
            case 0x2399be55: {
                PlacedObject* const object = ObjectOf(mpCur, &noun);
                noun.mFlags[PlacedNoun::kKeepClear] = 5.0f > noun.mHeight;
                if (noun.KeepsClear() && object) {
                    SetElement(element, ClearArea(object->GetPosition(), object->GetFootprintRadius()));
                    areas.push_back(element);
                }
                break;
            }
            default: {
                PlacedObject* const object = ObjectOf(mpCur, &noun);
                PropertyOwner* const model = object ? object->GetModel() : 0;
                bool hasScale = false;
                float scale;
                if (model && model->mpProperties && SP::GetFloatProperty(model->mpProperties, kFootprintScale, scale))
                    hasScale = true;
                noun.mFlags[PlacedNoun::kKeepClear] = hasScale;
                if (noun.KeepsClear() && object) {
                    SetElement(element, ClearArea(object->GetPosition(), object->GetFootprintRadius()));
                    areas.push_back(element);
                }
                break;
            }
            }
        }
    }
    int count;
    TerrainEffect** effects;
    mpModel = TerrainModelOf(SP::PlanetModel());
    if (mpModel) {
        count = ((TerrainModel*)mpModel)->GetEffects(effects);
        for (int i = 0; i < count; ++i) {
            TerrainEffect* const effect = effects[i];
            if (effect) {
                float scale;
                if (ReadFloatProperty(effect->mpProperties, kFootprintScale, scale)) {
                    const ClearArea area(effect->mPosition.x, effect->mPosition.y, effect->mPosition.z,
                                         effect->mBaseSize * effect->mScale * scale);
                    element = *(const Elem16*)&area;
                    areas.push_back(element, area);
                }
            }
        }
    }
    if ((mpModel && mpCur) || !areas.empty()) {
        PlantMask_s00bbd6c0* const mask = (PlantMask_s00bbd6c0*)SP::TerraformingManager();
        mask->ClearAreas((int*)&areas);
    }
}

} // namespace s00f347e0
