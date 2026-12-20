// Slice s00c4bc00 -- SP mission variants (eradicate / biosphere): state changes, disease effect ids
// and the property-key lookups they perform.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

namespace SP {

struct tGridPos {
    uint32_t mA;                                        // +0x00
    uint32_t mB;                                        // +0x04
    uint32_t mC;                                        // +0x08
};

// property helpers
class IProperty;
bool __cdecl GetPropertyAsKey(IProperty* pProperty, uint32_t keyId, void* pOut); // 0x006a1250

// 16-bit vector (begin/end/end-capacity)
struct tUShortVector {
    uint16_t* mpBegin;                                  // +0x00
    uint16_t* mpEnd;                                    // +0x04
    uint16_t* mpCapacity;                               // +0x08
};

// shared layout and helpers of the mission UI objects
class cSPMissionBase {
public:
    void SetSerializer();                               // 0x00c2e4e0
    void TriggerUIUpdate();                             // 0x00c47d80
    void FUN_00c48db0(tUShortVector* pVector);          // 0x00c48db0

    uint8_t      pad000[0x180];                         // +0x000 .. +0x17f
    IProperty*   mpMissionKey;                          // +0x180
    uint8_t      pad184[0x6c];                          // +0x184 .. +0x1ef
    int32_t      mState;                                // +0x1f0
};

class cSPMissionEradicate : public cSPMissionBase {
public:
    uint32_t GetDiseaseEffectID();
};

class cSPMissionBiosphere : public cSPMissionBase {
public:
    int GetPlanetCount();
    void UpdateEventLog();
};

} // namespace SP

using namespace SP;

namespace SP {

// @ 0xc4bc00 FUN_00c4bc00
void __fastcall FUN_00c4bc00(cSPMissionBase* this_, int unused, void* pParam)
{
    (void)this_;
    (void)pParam;
}

// @ 0xc4bca0 FUN_00c4bca0
float __fastcall FUN_00c4bca0(cSPMissionBase* this_, int unused, void* pParam)
{
    (void)this_;
    (void)pParam;
    return 0.0f;
}

// @ 0xc4bd00 FUN_00c4bd00
void __fastcall FUN_00c4bd00(cSPMissionBase* this_, int unused)
{
    this_->SetSerializer();
    if (this_->mState != 2) {
        this_->mState = 2;
        this_->TriggerUIUpdate();
    }
}

// @ 0xc4bd30 FUN_00c4bd30
void __fastcall FUN_00c4bd30(cSPMissionBase* this_, int unused, tUShortVector* pVector)
{
    if (this_->mState == 1) {
        if (pVector->mpBegin != pVector->mpEnd) {
            *pVector->mpBegin = 0;
            pVector->mpEnd = pVector->mpBegin;
        }
        return;
    }
    this_->FUN_00c48db0(pVector);
}

// @ 0xc4bd60 cSPMissionEradicate::GetDiseaseEffectID
uint32_t __thiscall cSPMissionEradicate::GetDiseaseEffectID()
{
    uint32_t effectId;
    if (mpMissionKey) {
        tGridPos key = {0, 0, 0};
        GetPropertyAsKey(mpMissionKey, 0x7a2db2dd, &key);
        effectId = key.mA;
    } else {
        effectId = 0xffffffff;
    }
    return effectId;
}

// @ 0xc4bda0 FUN_00c4bda0
void __fastcall FUN_00c4bda0(cSPMissionEradicate* this_, int unused, void* pOut)
{
    GetPropertyAsKey(this_->mpMissionKey, 0xff60c676, pOut);
}

// @ 0xc4bea0 FUN_00c4bea0
void __fastcall FUN_00c4bea0(cSPMissionBase* this_, int unused)
{
    (void)this_;
}

// @ 0xc4bf10 FUN_00c4bf10
void __fastcall FUN_00c4bf10(cSPMissionBase* this_, int unused)
{
    (void)this_;
}

// @ 0xc4c090 FUN_00c4c090
void __fastcall FUN_00c4c090(cSPMissionBase* this_, int unused)
{
    (void)this_;
}

// @ 0xc4c130 FUN_00c4c130
void __fastcall FUN_00c4c130(cSPMissionBase* this_, int unused)
{
    (void)this_;
}

// @ 0xc4c2f0 Simulator::cMissionBiosphere::cMissionBiosphere
void __fastcall cMissionBiosphere_ctor(void* this_, int unused)
{
    (void)this_; (void)unused;
}

// @ 0xc4c3f0 FUN_00c4c3f0
void __fastcall FUN_00c4c3f0(cSPMissionBase* this_, int unused)
{
    (void)this_;
}

// @ 0xc4c450 FUN_00c4c450
void __fastcall FUN_00c4c450(cSPMissionBase* this_, int unused)
{
    (void)this_;
}

// @ 0xc4c4b0 cSPMissionBiosphere::UpdateEventLog
void __thiscall cSPMissionBiosphere::UpdateEventLog()
{
}

// @ 0xc4c610 FUN_00c4c610
void __fastcall FUN_00c4c610(cSPMissionBase* this_, int unused)
{
    (void)this_;
}

// @ 0xc4c690 FUN_00c4c690
void __fastcall FUN_00c4c690(cSPMissionBase* this_, int unused)
{
    (void)this_;
}

// @ 0xc4c790 FUN_00c4c790
void __fastcall FUN_00c4c790(cSPMissionBase* this_, int unused)
{
    (void)this_;
}

// @ 0xc4c850 FUN_00c4c850
void __fastcall FUN_00c4c850(cSPMissionBase* this_, int unused)
{
    (void)this_;
}

// @ 0xc4c910 FUN_00c4c910
void __fastcall FUN_00c4c910(cSPMissionBase* this_, int unused)
{
    (void)this_;
}

} // namespace SP

// ---------------------------------------------------------------------------
// 0x00c4bdc0: the same code as 0x00c4bdc0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00c4bdc0 {
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    float LengthSquared() const { return x * x + y * y + z * z; }
};
static __forceinline Vector3 operator-(const Vector3& a, const Vector3& b) { Vector3 v; v.x = a.x - b.x; v.y = a.y - b.y; v.z = a.z - b.z; return v; }
struct PointVector {
    Vector3* mpBegin;
    Vector3* mpEnd;
    Vector3* mpCapacity;
};
extern const Vector3 gvInvalidPoint;                                // 0x0168f5e8

// @ 0x00c4bdc0
Vector3 __cdecl GetNearestPoint(const PointVector& points, const Vector3& vPosition)
{
    Vector3 vResult(gvInvalidPoint);
    float fBest = 3.402823466e+38f;
    for (const Vector3* p = points.mpBegin; p != points.mpEnd; ++p) {
        const Vector3 vPoint(*p);
        const float fDistance = (vPoint - vPosition).LengthSquared();
        if (fDistance < fBest) {
            vResult = vPoint;
            fBest = fDistance;
        }
    }
    return vResult;
}
}  // namespace port_00c4bdc0

// ---------------------------------------------------------------------------
// 0x00c4bf80: the same code as 0x00c4bf80, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00c4bf80 {
struct Property {
    char  mPad00[0x12];
    short mnType;                       // +0x12
    int* GetInt();                                                  // 0x0041e990
};
struct PropertyList {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual bool GetProperty(unsigned nId, Property*& pProperty) = 0;  // +0x24
};
struct ListPtr {
    PropertyList* mpObject;
    ListPtr() : mpObject(0) {}
    ~ListPtr()
    {
        if (mpObject)
            mpObject->Release();
    }
    void Assign(PropertyList* p)
    {
        if (p != mpObject) {
            PropertyList* const pOld = mpObject;
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
    }
    void reset()
    {
        PropertyList* const p = mpObject;
        mpObject = 0;
        if (p)
            p->Release();
    }
    PropertyList** operator&()
    {
        if (mpObject) {
            PropertyList* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
struct PropertyManager {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual bool GetList(unsigned nId, unsigned nGroup, PropertyList** ppList) = 0;  // +0x2c
};
PropertyManager* GetPropertyManager();                              // 0x0067de30
static inline const int& max(const int& a, const int& b) { return a < b ? b : a; }
static inline void GetInt(PropertyList* pList, unsigned nId, int& nValue)
{
    Property* pProperty;
    if (pList && pList->GetProperty(nId, pProperty) && pProperty->mnType == 9)
        nValue = *pProperty->GetInt();
}

// @ 0x00c4bf80
int __cdecl GetLevel(int nValue)
{
    int nLevel = 1;
    ListPtr pList;
    PropertyManager* const pManager = GetPropertyManager();
    pManager->GetList(0x311cc10f, 0x2ae1a8e, &pList);
    if (pList.mpObject) {
        int nFirst = 0x38;
        int nStep = 10000;
        GetInt(pList.mpObject, 0x4935a7f, nFirst);
        GetInt(pList.mpObject, 0x4935a80, nStep);
        if (nStep > 0) {
            if (nValue - nFirst > 0)
                nLevel = max(0, nStep - nFirst + nValue - 1) / nStep + 1;
        }
    }
    return nLevel;
}
}  // namespace port_00c4bf80
