// SP::cGameEditInputStrategy::FUN_00d16820 (no prototype name)
// Returns the definition id of the selected gameplay marker: it hashes the
// marker class name, asks the property manager for it, reads the marker combo
// box (window 0xabc0fff9 in the +0xe0 layout) and picks the selection-th noun
// definition of that class from the noun manager's definition table.
#include "game/types.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned __int64 u64;

// EA::AutoRefCount
template <typename T>
class AutoRefCount {
public:
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(T* pObject) : mpObject(pObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }

    // The address of the (emptied) slot, for functions that return an owned pointer through it.
    T** AsPPTypeParam()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    T* operator->() const { return mpObject; }
    operator bool() const { return mpObject != 0; }

    T* mpObject;
};

struct cPropertyList {
    virtual void AddRef();
    virtual void Release();
};

struct cIPropertyManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual bool GetPropertyList(u32 id, cPropertyList** ppList);   // 0x30
};

struct cIComboBox {
    virtual void AddRef();                                  // 0x00
    virtual void Release();                                 // 0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c();
    virtual u32  GetSelection();                            // 0x40
};

struct IWindow {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cIComboBox* AsInterface(u32 id);                // 0x0c
};

struct cSPUILayout {
    IWindow* FindWindowByID(u32 nID, bool bRecurse);        // 0x008105b0
};

struct cGameEditInputStrategy {
    u8 mUnknown00[0xe0];
    cSPUILayout mLayout;                                    // 0x0e0

    u32 GetGameplayMarkerTypeFromUI();                      // 0x00d15fb0
    u32 FUN_00d16820();                                     // 0x00d16820
};

u32 __cdecl GetGameplayMarkerClassId(u32 markerType);       // 0x00d15b30
cIPropertyManager* __cdecl SP_PropertyManager();            // 0x0067de30
u32 __cdecl EA_Hash_FNV1_String16(const wchar_t* pText, u32 nSeed, int nLower); // 0x00932f30
extern const wchar_t DAT_01479b30[];                        // 0x01479b30 L"LevelEditor"

inline u32 HashString(const wchar_t* pText) { return EA_Hash_FNV1_String16(pText, 0x811c9dc5, 1); }

// ---- noun manager definition table -----------------------------------------
// eastl::hash_map<u64, SP::cNounDefinition>: pair in the node, chain link last.
struct cNounDefinition {
    u32  mClassID;                                          // 0x00
    u32  mDefinitionID;                                     // 0x04
    u32  mResourceID;                                       // 0x08
    void* mpPropertyList;                                   // 0x0c
};

struct DefinitionEntry {
    u64             mKey;                                   // 0x00
    cNounDefinition mValue;                                 // 0x08
};

struct HashNode {
    DefinitionEntry mValue;                                 // 0x00
    HashNode*       mpNext;                                 // 0x18
};

struct HashIterator {
    HashNode*  mpNode;                                      // 0x00
    HashNode** mpBucket;                                    // 0x04

    HashIterator() {}
    HashIterator(HashNode* pNode, HashNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}

    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    HashIterator& operator++() { increment(); return *this; }
    DefinitionEntry* operator->() const { return &mpNode->mValue; }
    bool operator!=(const HashIterator& x) const { return mpNode != x.mpNode; }
};

struct DefinitionMap {
    typedef HashIterator iterator;

    u32         mFunctors;                                  // 0x00
    HashNode**  mpBucketArray;                              // 0x04
    u32         mnBucketCount;                              // 0x08
    u32         mnElementCount;                             // 0x0c
    u32         mUnknown10[4];                              // 0x10

    iterator begin();                                       // 0x00594410
    iterator end() { return iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
};

__declspec(noinline) HashIterator DefinitionMap::begin()
{
    HashIterator i(mpBucketArray[0], mpBucketArray);
    if (i.mpNode == 0)
        i.increment_bucket();
    return i;
}

struct cGameNounManager {
    u8            mUnknown00[0x20];
    DefinitionMap mDefinitions;                             // 0x020
};

cGameNounManager* __cdecl SP_NounManager();                 // 0x00b3d300

// @ 0x00d16820
u32 cGameEditInputStrategy::FUN_00d16820()
{
    u32 markerType = GetGameplayMarkerTypeFromUI();
    u32 classId = GetGameplayMarkerClassId(markerType);

    AutoRefCount<cPropertyList> properties;
    if (SP_PropertyManager()->GetPropertyList(HashString(DAT_01479b30),
                                              properties.AsPPTypeParam())) {
        IWindow* pWindow = mLayout.FindWindowByID(0xabc0fff9, true);
        if (pWindow != 0) {
            AutoRefCount<cIComboBox> combo(pWindow->AsInterface(0x2f5528d9));
            if (combo) {
                u32 selection = combo->GetSelection();
                DefinitionMap& definitions = SP_NounManager()->mDefinitions;

                DefinitionMap::iterator it = definitions.begin();
                DefinitionMap::iterator last = definitions.end();
                for (u32 match = 0; it != last; ++it) {
                    if (classId == it->mValue.mClassID) {
                        if (match == selection)
                            return it->mValue.mDefinitionID;
                        ++match;
                    }
                }
            }
        }
    }
    return 0;
}
