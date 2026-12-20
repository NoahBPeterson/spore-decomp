// Slice s01058790 -- space tool strategy that places a colony: activation puts a new city territory on
// the terrain cursor and highlights the models the tool's effect key names.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "game/types.h"

#define V(n) virtual void v##n();

struct IRefCounted {
    virtual int AddRef();                                  // +0x00
    virtual int Release();                                 // +0x04
};
template <class T> class AutoRefCount {
public:
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    T** put() { if (mpObject) { T* p = mpObject; mpObject = 0; p->Release(); } return &mpObject; }
};

struct ResourceKey {
    uint32_t instance, type, group;
    ResourceKey(uint32_t i) : instance(i), type(0), group(0) {}
};

struct Variant {
    uint32_t mData[4];
    uint16_t mFlags;                                       // +0x10
    uint16_t mType;                                        // +0x12
    Variant() : mFlags(0), mType(0) {}
    ~Variant() { if (mFlags & 4) Destruct(0); }
    bool Construct(unsigned short type, unsigned short flags, const void* src, unsigned width, unsigned count); // 0x0093dd80
    void Destruct(bool bFree);                             // 0x0093db80
};
struct cPropertyList : IRefCounted {
    uint32_t mFields[13];
    cPropertyList();                                       // 0x006a1c40
    ~cPropertyList();                                      // 0x00686320
    void SetProperty(uint32_t id, const Variant& value);   // 0x006a2e20
};
bool GetPropertyAsKeyInstance(cPropertyList* pList, uint32_t id, uint32_t* pOut);   // 0x006a12a0

struct cPropertyManager {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10)
    virtual bool GetPropertyList(uint32_t key, uint32_t id, cPropertyList** pOut);  // +0x2c
};
cPropertyManager* PropertyManager();                       // 0x0067de30

struct cSpatialObject {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20)
    virtual void SetVisible(int b);                        // +0x54
};
struct cNoun {
    V(0) V(1) V(2)
    virtual void* Cast(uint32_t id);                       // +0x0c
};
struct cCityTerritory {
    virtual int AddRef();
    virtual int Release();
    V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23)
    virtual void SetRadius(float r);                       // +0x60
    uint8_t        mPad04[0x34 - 4];
    cSpatialObject mSpatial;                               // +0x34
    uint8_t        mPad38[0xa6 - 0x38];
    bool           mbA6;                                   // +0xa6
    void FUN_00bebb10();                                   // 0x00bebb10
};
struct cGameNounManager { cNoun* CreateNoun(uint32_t id); };   // 0x00b20c60
cGameNounManager* NounManager();                           // 0x00b3d300
void* SpaceGameGet();                                      // 0x01002bd0
void* GetUniverseContext();                                // 0x01021080

struct cTerrainCursor {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
    V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51)
    virtual void SetObject(cSpatialObject* p);             // +0xd0
};
cTerrainCursor* GetGameTerrainCursor();                    // 0x00b30d70

struct cIModelWorld {
    V(0) V(1) V(2) V(3) V(4) V(5)
    virtual void Apply(cPropertyList* pList, int value);   // +0x18
};
cIModelWorld* GonzagoModelWorld();                         // 0x00b3d520

struct cSPSpaceToolData {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6)
    virtual uint32_t GetToolID();                          // +0x1c
};

struct cSPToolStrategy { bool ActivateTool(cSPSpaceToolData* pTool); };   // 0x010537e0
struct cSPPlaceColonyToolStrategy : cSPToolStrategy { bool ActivateTool(cSPSpaceToolData* pTool); };

// @ 0x01058790
bool cSPPlaceColonyToolStrategy::ActivateTool(cSPSpaceToolData* pTool)
{
    if (cSPToolStrategy::ActivateTool(pTool) && SpaceGameGet() != 0 && GetUniverseContext() == 0) {
        cNoun* pNoun = NounManager()->CreateNoun(0x244fb08);
        AutoRefCount<cCityTerritory> territory(pNoun ? (cCityTerritory*)pNoun->Cast(0x2450023) : 0);
        territory->mbA6 = true;
        territory->mSpatial.SetVisible(1);
        territory->SetRadius(10.0f);
        territory->FUN_00bebb10();
        GetGameTerrainCursor()->SetObject(&territory->mSpatial);

        AutoRefCount<cPropertyList> pProps;
        PropertyManager()->GetPropertyList(pTool->GetToolID(), 0x30608f0b, pProps.put());
        uint32_t effect = 0;
        GetPropertyAsKeyInstance(pProps.mpObject, 0x4e3eca1, &effect);
        if (effect != 0) {
            ResourceKey key(effect);
            cPropertyList list;
            Variant value;
            value.Construct(0x20, 0x98, &key, sizeof(key), 1);
            list.SetProperty(0x49b48ee, value);
            GonzagoModelWorld()->Apply(&list, 4);
        }
        return true;
    }
    return false;
}
