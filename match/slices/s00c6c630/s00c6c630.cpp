// Slice s00c6c630 -- game-data serialisation helpers around owning lists.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

// @ 0xc6c630 FUN_00c6c630
void __cdecl FUN_00c6c630()
{
}

// @ 0xc6c8c0 Simulator::cGameData::RemoveOwner
void __cdecl RemoveOwner()
{
}

// @ 0xc6ce30 FUN_00c6ce30
void __cdecl FUN_00c6ce30()
{
}

// @ 0xc6cf10 SP::cHerd::AddEggInNest
void __cdecl AddEggInNest()
{
}

// ---------------------------------------------------------------------------
// 0x00c6c760: the same code as 0x00c6c760, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00c6c760 {
struct ResourceKey { unsigned mnInstance, mnType, mnGroup; };
struct Object {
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
    virtual bool IsDeleted();       // +0x2c
};
struct ObjectPtr {
    Object* mpObject;
    operator Object*() const { return mpObject; }
    Object* operator->() const { return mpObject; }
    __forceinline void Clear()
    {
        if (mpObject) {
            Object* const pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
    }
    __forceinline ObjectPtr& operator=(Object* pObject)
    {
        if (pObject != mpObject) {
            Object* const pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
bool __cdecl IsObjectDeleted(const ObjectPtr& pObject);             // 0x00c69e30
ObjectPtr* __cdecl remove_if(ObjectPtr* first, ObjectPtr* last, bool (__cdecl* pPredicate)(const ObjectPtr&));              // 0x00c6bd10
struct ObjectPtrVector {
    ObjectPtr* mpBegin;
    ObjectPtr* mpEnd;
    ObjectPtr* begin() { return mpBegin; }
    ObjectPtr* end() { return mpEnd; }
    ObjectPtr* erase(ObjectPtr* first, ObjectPtr* last);            // 0x00e25bd0
};
struct IOStream;
struct Stream {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual IOStream* GetStream();  // +0x18
    virtual void v1c();
    virtual Stream* GetRecord();    // +0x20
};
bool __cdecl WriteUint32(IOStream* pStream, const unsigned* pValues, int nCount, int nEndian);          // 0x0093aa70
static __forceinline bool WriteUint32(IOStream* pStream, unsigned nValue) { return WriteUint32(pStream, &nValue, 1, 0); }
struct Attribute;
extern Attribute gNestAttributes[]; // 0x01577bc8
struct Nest;
struct ClassSerializer {
    int mnData0[0x285];
    ClassSerializer(Nest* pObject, Attribute* pAttributes, unsigned nType);                 // 0x00692f90
    bool Write(Stream* pStream);    // 0x00692900
};
struct Species { char mData0[0x504]; ResourceKey mKey; };
struct NestBase { bool Write(Stream* pStream); };                   // 0x00b18590
struct Nest : NestBase {
    char            mData0[0x40];
    ObjectPtrVector mMembers;       // +0x40
    char            mData48[0xc];
    ObjectPtrVector mEggs;          // +0x54
    char            mData5c[0x3c];
    ResourceKey     mSpeciesKey;    // +0x98
    Species*        mpSpecies;      // +0xa4
    char            mDataa8[0xbc];
    ObjectPtr       mpOwner;        // +0x164
    char            mData168[0x2c];
    ObjectPtr       mpTarget;       // +0x194
    bool Write(Stream* pStream);
};

// @ 0x00c6c760
bool Nest::Write(Stream* pStream)
{
    WriteUint32(pStream->GetRecord()->GetStream(), 0x52aa6117);
    const bool bResult = NestBase::Write(pStream);
    ObjectPtr* const pMembersEnd = remove_if(mMembers.begin(), mMembers.end(), IsObjectDeleted);
    mMembers.erase(pMembersEnd, mMembers.end());
    if (mpTarget.mpObject && mpTarget.mpObject->IsDeleted())
        mpTarget.Clear();
    if (mpOwner.mpObject && mpOwner.mpObject->IsDeleted())
        mpOwner.Clear();
    ObjectPtr* const pEggsEnd = remove_if(mEggs.begin(), mEggs.end(), IsObjectDeleted);
    mEggs.erase(pEggsEnd, mEggs.end());
    if (mpSpecies)
        mSpeciesKey = mpSpecies->mKey;
    ClassSerializer serializer(this, gNestAttributes, 0x1a80d26);
    if (bResult && serializer.Write(pStream))
        return true;
    return false;
}
}  // namespace port_00c6c760

// ---------------------------------------------------------------------------
// 0x00c6cbf0: the same code as 0x00c6cbf0, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00c6cbf0 {
void __cdecl operator delete[](void* p) throw();                    // 0x00f47380
struct Vector3 {
    float x, y, z;
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    float GetLengthSquared() const { return x * x + y * y + z * z; }
};
struct Locator {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual const Vector3& GetPosition();                           // +0x2c
};
struct Star { Vector3 mPosition; };
// eastl::fixed_vector<Star*, 32>
struct StarVector {
    Star** mpBegin;
    Star** mpEnd;
    Star** mpCapacity;
    int    mnAllocator[2];
    int    mnHeader;                // +0x14
    Star*  mBuffer[32];             // +0x18
    StarVector() { mnHeader = 0; mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 32; }
    ~StarVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct StarManager { void GetStars(const Vector3& position, float fRadius, StarVector* pStars, int nFirst, int nSecond); };          // 0x00b09340
StarManager* __cdecl GetStarManager();                              // 0x00b3d440
struct Tuning { float GetMinimumDistance(); };                      // 0x00b7e390
Tuning* __cdecl GetTuning();                                        // 0x00b3d350
struct PositionVector {
    Vector3* mpBegin;
    Vector3* mpEnd;
    Vector3* mpCapacity;
    void DoInsertValue(Vector3* pPosition, const Vector3& value);   // 0x004b5ad0
    void push_back(const Vector3& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) Vector3(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct Ship { char mData0[0x34]; Locator mLocator; };
struct Empire {
    char           mData0[0x34];
    Vector3        mPosition;       // +0x34
    char           mData40[0x28];
    PositionVector mNearby;         // +0x68
    int            mnData74[2];
    bool           mbUpdated;       // +0x7c
    char           mData7d[0x8b];
    float          mfRadius;        // +0x108
    char           mData10c[0x54];
    Ship*          mpShip;          // +0x160
    char           mData164[0xa4];
    bool           mbLoaded;        // +0x208
    void Load();                    // 0x00c6b5b0
    void UpdateNearby();
};

// @ 0x00c6cbf0
void Empire::UpdateNearby()
{
    if (!mbLoaded) {
        mbLoaded = true;
        Load();
    }
    if (!mbUpdated) {
        mbUpdated = true;
        const float fRadius = mfRadius > 1.52587890625e-05f ? mfRadius : 100.0f;
        const float fDistance = GetTuning()->GetMinimumDistance();
        const float fMinimum = fDistance * fDistance;
        StarVector stars;
        const Vector3& position = mpShip ? mpShip->mLocator.GetPosition() : mPosition;
        GetStarManager()->GetStars(position, fRadius, &stars, 0, 0);
        for (Star **it = stars.mpBegin, **itEnd = stars.mpEnd; it != itEnd; ++it) {
            const Vector3& star = (*it)->mPosition;
            if (star.GetLengthSquared() > fMinimum)
                mNearby.push_back(star);
        }
    }
}
}  // namespace port_00c6cbf0
