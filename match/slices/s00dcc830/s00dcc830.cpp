// Slice s00dcc830 -- vehicle group orders: the cultural-convert-city order's destructor plus the
// order ticks/activations driven by the vehicle behaviour tree.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

namespace SP {

class cRefCounted {
public:
    virtual void r00();
    virtual void Release();                              // +0x04
};

class cAnimatingCreature {
public:
    void Release();                                      // 0x00a05270
};

// Vtable objects installed into the order objects; only their addresses matter here.
struct cOrderVTable0 { int mSlot0; };
struct cOrderVTable1 { int mSlot0; };

extern cOrderVTable0 gCulturalConvertCityOrderVtbl0;
extern cOrderVTable1 gCulturalConvertCityOrderVtbl1;

class cCulturalConvertCityOrder {
public:
    cOrderVTable0* volatile mpVtbl0;                     // +0x00
    cOrderVTable1* volatile mpVtbl1;                     // +0x04
    uint8_t            pad008[0x8c];                     // +0x08 .. +0x93
    cRefCounted*       mpField94;                        // +0x94
    uint8_t            pad098[4];                        // +0x98 .. +0x9b
    cAnimatingCreature* mpField9c;                       // +0x9c
    cRefCounted*       mpFieldA0;                        // +0xa0
    cRefCounted*       mpFieldA4;                        // +0xa4

    ~cCulturalConvertCityOrder();

    // Body of the vehicle-group-order base destructor (0x00b22180).
    void DestroyBase();
};

class cVehicleTree {
public:
    void TradeWithCityOrder_Tick();
    void OfferToBuyCityOrder_Activate();
    void MoveToPointOrder_Activate();
};

class cVehicleTicker {
public:
    void* GetGroupOrder();
};

} // namespace SP

using namespace SP;

namespace SP {

// @ 0xdcc830 SP::VehicleTree::TradeWithCityOrder_Tick
void __thiscall cVehicleTree::TradeWithCityOrder_Tick()
{
}

// @ 0xdcce90 SP::VehicleTree::OfferToBuyCityOrder_Activate
void __thiscall cVehicleTree::OfferToBuyCityOrder_Activate()
{
}

// @ 0xdccfd0 SP::VehicleTree::MoveToPointOrder_Activate
void __thiscall cVehicleTree::MoveToPointOrder_Activate()
{
}

// @ 0xdcd050 FUN_00dcd050
void __fastcall FUN_00dcd050(void* this_, int unused)
{
    (void)this_;
}

// @ 0xdcd180 FUN_00dcd180
void __fastcall FUN_00dcd180(void* this_, int unused)
{
    (void)this_;
}

// @ 0xdcd220 FUN_00dcd220
void __fastcall FUN_00dcd220(void* this_, int unused)
{
    (void)this_;
}

// @ 0xdcd530 SP::cCulturalConvertCityOrder::~cCulturalConvertCityOrder
cCulturalConvertCityOrder::~cCulturalConvertCityOrder()
{
    mpVtbl0 = &gCulturalConvertCityOrderVtbl0;
    mpVtbl1 = &gCulturalConvertCityOrderVtbl1;
    if (mpFieldA4)
        mpFieldA4->Release();
    if (mpFieldA0)
        mpFieldA0->Release();
    if (mpField9c)
        mpField9c->Release();
    if (mpField94)
        mpField94->Release();
    DestroyBase();
}

// @ 0xdcd590 FUN_00dcd590
void __fastcall FUN_00dcd590(void* this_, int unused)
{
    (void)this_;
}

} // namespace SP

// ---------------------------------------------------------------------------
// 0x00dcd430: the same code as 0x00dcd430, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00dcd430 {
struct Target { char mData0[0x10]; int mnType; };
struct TargetSet { bool Contains(Target* pTarget); };               // 0x00c9fb10
struct Object {
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void* Cast(unsigned nID);                               // +0x0c
};
struct Group {
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void SetTarget(Target* pTarget);                        // +0x58
    char      mData4[0x60];
    TargetSet mTargets;             // +0x64
};
struct GroupPtr {
    Group* mpObject;
    GroupPtr(Group* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    GroupPtr(const GroupPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~GroupPtr() { if (mpObject) mpObject->Release(); }
    Group* operator->() const { return mpObject; }
    operator Group*() const { return mpObject; }
    GroupPtr& operator=(const GroupPtr& x)
    {
        if (x.mpObject != mpObject) {
            Group* const pOld = mpObject;
            if (x.mpObject)
                x.mpObject->AddRef();
            mpObject = x.mpObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct GroupVector {
    GroupPtr* mpBegin;
    GroupPtr* mpEnd;
    GroupPtr* mpCapacity;
    GroupPtr* DoAllocate(unsigned n);
    void DoFree(GroupPtr* p);
    __declspec(noinline) void DoInsertValue(GroupPtr* pPosition, const GroupPtr& value)                                // 0x00aea5d0
    {
        if (mpEnd != mpCapacity) {
            const GroupPtr* pValue = &value;
            if (pValue >= pPosition && pValue < mpEnd)
                ++pValue;
            ::new (mpEnd) GroupPtr(*(mpEnd - 1));
            for (GroupPtr* p = mpEnd - 1; p != pPosition; --p)
                *p = *(p - 1);
            *pPosition = *pValue;
            ++mpEnd;
        }
        else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            GroupPtr* const pNewData = DoAllocate(nNewSize);
            GroupPtr* pNewEnd = pNewData;
            for (GroupPtr* p = mpBegin; p != pPosition; ++p, ++pNewEnd)
                ::new (pNewEnd) GroupPtr(*p);
            ::new (pNewEnd) GroupPtr(value);
            ++pNewEnd;
            for (GroupPtr* p = pPosition; p != mpEnd; ++p, ++pNewEnd)
                ::new (pNewEnd) GroupPtr(*p);
            for (GroupPtr* p = mpBegin; p != mpEnd; ++p)
                p->~GroupPtr();
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
    void push_back(const GroupPtr& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) GroupPtr(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct ObjectManager { Object* CreateInstance(unsigned nID); };     // 0x00b20c60
ObjectManager* __cdecl GetObjectManager();                          // 0x00b3d300
static inline Group* CreateGroup(unsigned nID, unsigned nCastID)
{
    ObjectManager* const pManager = GetObjectManager();
    Object* const pObject = pManager->CreateInstance(nID);
    return pObject ? (Group*)pObject->Cast(nCastID) : 0;
}
struct Groups {
    char        mData0[0x10];
    GroupVector mGroups;            // +0x10
    Group* GetGroup(Target* pTarget);
};

// @ 0x00dcd430
Group* Groups::GetGroup(Target* pTarget)
{
    for (GroupPtr *it = mGroups.mpBegin, *itEnd = mGroups.mpEnd; it != itEnd; ++it) {
        Group* const pGroup = *it;
        if (pGroup->mTargets.Contains(pTarget))
            return pGroup;
    }
    Group* pGroup = 0;
    switch (pTarget->mnType) {
    case 2:
        pGroup = CreateGroup(0x2e9ae6c, 0x2e9ae69);
        break;
    case 3:
        pGroup = CreateGroup(0x3df2cc5, 0x3df2cb9);
        break;
    }
    if (pGroup) {
        pGroup->SetTarget(pTarget);
        mGroups.push_back(pGroup);
    }
    return pGroup;
}
}  // namespace port_00dcd430
