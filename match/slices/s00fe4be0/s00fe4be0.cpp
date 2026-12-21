// Slice s00fe4be0 -- badge manager property lookup.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

class Property;

// Object stored in the badge map: resolves a property id into an out slot.
class cBadgeObject {
public:
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c();
    virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual void v020();
    virtual bool ResolveProperty(uint32_t key, Property** ppValue); // +0x24
};

// Property value accessor (external).
class Property {
public:
    uint32_t* GetUInt();                                 // 0x0041ea00

    uint8_t  pad000[0x12];                               // +0x00 .. +0x11
    uint16_t mType;                                      // +0x12
};

// Badge map: find returns the slot holding the stored object.
class cBadgePropertyMap {
public:
    cBadgeObject** FUN_00dd85c0(Property** ppValue);     // 0x00dd85c0
};

namespace SP {

class cSPBadgeManager {
public:
    uint32_t FUN_00fe54d0(Property* pProperty);
    void     GetBadgeImageKey();
    void     TestRequirement();

    uint8_t             pad000[0x10];                    // +0x00 .. +0x0f
    cBadgePropertyMap   mBadgeMap;                       // +0x10
};

} // namespace SP

using namespace SP;

// @ 0xfe4be0 FUN_00fe4be0
void __cdecl FUN_00fe4be0()
{
}

// @ 0xfe4fa0 SP::cSPBadgeManager::cSPBadgeManager
void __fastcall cSPBadgeManagerCtor(void* this_, int unused)
{
    (void)this_;
}

// @ 0xfe5430 FUN_00fe5430
void __cdecl FUN_00fe5430()
{
}

namespace SP {

// @ 0xfe54d0 SP::cSPBadgeManager::FUN_00fe54d0
uint32_t __thiscall cSPBadgeManager::FUN_00fe54d0(Property* pProperty)
{
    cBadgeObject** ppSlot = mBadgeMap.FUN_00dd85c0(&pProperty);
    cBadgeObject* pBadge = *ppSlot;
    if (pBadge && pBadge->ResolveProperty(0x60b5892u, &pProperty) && pProperty->mType == 0xa)
        return *pProperty->GetUInt();
    return 0;
}

// @ 0xfe5520 SP::cSPBadgeManager::GetBadgeImageKey
void __thiscall cSPBadgeManager::GetBadgeImageKey()
{
}

// @ 0xfe55b0 SP::cSPBadgeManager::TestRequirement
void __thiscall cSPBadgeManager::TestRequirement()
{
}

} // namespace SP

// ---------------------------------------------------------------------------
// 0x00fe4e80: the same code as 0x00bab620, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00fe4e80 {
namespace port_00bab620 {
struct Stream;
bool __cdecl ReadUint32(Stream* pStream, unsigned* pValues, int nCount, int nEndian);                        // 0x0093a780
struct Record {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual Stream* GetStream();                                    // +0x18
};
struct Serializer {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void NextRecord();                                      // +0x1c
    virtual Record* GetRecord();                                    // +0x20
};
struct __declspec(align(8)) Pair {
    unsigned first;
    unsigned second;
    Pair(const unsigned& a, const unsigned& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;
    Node* mpNodeLeft;
    Node* mpNodeParent;
    char  mColor;
};
struct ValueNode : Node { Pair mValue; };                           // +0x10
struct Iterator {
    Node* mpNode;
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
struct InsertTag {};
struct InsertResult { Iterator first; bool second; };
// eastl::map<unsigned, unsigned>
struct ValueMap {
    int      mnCompare;
    Node     mAnchor;               // +0x04
    unsigned mnSize;                // +0x14
    void DoNukeSubtree(Node* pNode);                                // 0x009a9600
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void clear() { DoNukeSubtree(mAnchor.mpNodeParent); reset(); }
    InsertResult insert(const Pair& value, InsertTag tag);          // 0x00de5830
};
static __forceinline void ReadValue(Serializer* pSerializer, unsigned& nValue)
{
    Stream* const pStream = pSerializer->GetRecord()->GetStream();
    ReadUint32(pStream, &nValue, 1, 0);
}

// @ 0x00fe4e80
void __cdecl ReadValues(Serializer* pSerializer, ValueMap& values)
{
    values.clear();
    unsigned nCount = 0;
    ReadValue(pSerializer, nCount);
    for (unsigned i = 0; i < nCount; i++) {
        unsigned nKey;
        unsigned nValue;
        ReadValue(pSerializer, nKey);
        pSerializer->NextRecord();
        ReadValue(pSerializer, nValue);
        pSerializer->NextRecord();
        const Pair value(nKey, nValue);
        const InsertResult result(values.insert(value, InsertTag()));
        if (!result.second)
            result.first->second = nValue;
    }
    pSerializer->NextRecord();
}
}
}  // namespace port_00fe4e80

// ---------------------------------------------------------------------------
// 0x00fe4d60: the same code as 0x00bab620, for the type used here.
// ---------------------------------------------------------------------------
// Slice s00baa930 (0x00baa930..0x00bab83a) - SP::cSPUILayoutManager serializer
// helpers and the SIM-camera / feedback property reader.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// (frame-omitted prologues, `and esp,-8` aligned frames in the rbtree read
//  helpers, SSE scalar float copies; no EH prolog, so no /EHsc.)

#include "types.h"
namespace port_00fe4d60 {
extern "C" void  __cdecl DoNukeSubtree(void* node);                 // 0x009a9600
namespace port_00bab620 {
struct Stream;
bool __cdecl ReadUint32(Stream* pStream, unsigned* pValues, int nCount, int nEndian);                        // 0x0093a780
struct Record {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual Stream* GetStream();                                    // +0x18
};
struct Serializer {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void NextRecord();                                      // +0x1c
    virtual Record* GetRecord();                                    // +0x20
};
struct __declspec(align(8)) Pair {
    unsigned first;
    unsigned second;
    Pair(const unsigned& a, const unsigned& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;
    Node* mpNodeLeft;
    Node* mpNodeParent;
    char  mColor;
};
struct ValueNode : Node { Pair mValue; };                           // +0x10
struct Iterator {
    Node* mpNode;
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
struct InsertTag {};
struct InsertResult { Iterator first; bool second; };
// eastl::map<unsigned, unsigned>
struct ValueMap {
    int      mnCompare;
    Node     mAnchor;               // +0x04
    unsigned mnSize;                // +0x14
    void DoNukeSubtree(Node* pNode);                                // 0x009a9600
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void clear() { DoNukeSubtree(mAnchor.mpNodeParent); reset(); }
    InsertResult insert(const Pair& value, InsertTag tag);          // 0x00ba8420
};
static __forceinline void ReadValue(Serializer* pSerializer, unsigned& nValue)
{
    Stream* const pStream = pSerializer->GetRecord()->GetStream();
    ReadUint32(pStream, &nValue, 1, 0);
}

// @ 0x00fe4d60
void __cdecl ReadValues(Serializer* pSerializer, ValueMap& values)
{
    values.clear();
    unsigned nCount = 0;
    ReadValue(pSerializer, nCount);
    for (unsigned i = 0; i < nCount; i++) {
        unsigned nKey;
        unsigned nValue;
        ReadValue(pSerializer, nKey);
        pSerializer->NextRecord();
        ReadValue(pSerializer, nValue);
        pSerializer->NextRecord();
        const Pair value(nKey, nValue);
        const InsertResult result(values.insert(value, InsertTag()));
        if (!result.second)
            result.first->second = nValue;
    }
    pSerializer->NextRecord();
}
}
}  // namespace port_00fe4d60
