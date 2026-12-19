// Slice s00cb7310 -- flak projectile actor: constructor, destructor chain and
// serialisation entry points.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

class cFlakProjectile;

// @ 0xcb7310 FUN_00cb7310
void __cdecl FUN_00cb7310()
{
}

// @ 0xcb76f0 FUN_00cb76f0
void __cdecl FUN_00cb76f0()
{
}

// @ 0xcb79f0 Simulator::cFlakProjectile::cFlakProjectile
void __cdecl cFlakProjectileCtor()
{
}

// @ 0xcb7b50 Object::_virtual_dtor
void __cdecl virtual_dtor()
{
}

// @ 0xcb7ba0 FUN_00cb7ba0
void __cdecl FUN_00cb7ba0()
{
}

// @ 0xcb7c20 FUN_00cb7c20
void __cdecl FUN_00cb7c20()
{
}

// ---------------------------------------------------------------------------
// 0x00cb7ce0: the same code as 0x00cb7ce0, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00cb7ce0 {
struct Stream;
struct IStream { virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();  virtual void* GetRecord(); };                  // +0x18
struct Stream {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual IStream* GetStream();   // +0x20
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual unsigned GetVersion();  // +0x3c
};
bool __cdecl ReadInt32(void* pRecord, int* pValues, int nCount, int nEndian);                                // 0x0093a780
bool __cdecl ReadBool(void* pRecord, bool* pValue);                 // 0x0093ac80
extern const int kAttributesTable[];                                // 0x0157d890
extern const int kWeaponTable[];                                    // 0x0157d540
struct Serializer {
    int mnData0[0x285];
    Serializer(void* pObject, const int* pTable, unsigned nID);     // 0x00692f90
    bool Read(Stream* pStream);                                     // 0x00693e10
};
struct __declspec(novtable) Object {
    virtual void AddRef();
    virtual void Release();
    int mnData4;
};
struct RefCounted {
    int mnRefCount;
    RefCounted() : mnRefCount(0) {}
    virtual void v00();
};
struct Vector {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    Vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct Weapon : Object, RefCounted {
    Vector mItems;                  // +0x10
    char mData1c[0x34];
    void* operator new(unsigned nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);       // 0x00f473a0
    Weapon() {}
    virtual void AddRef();
    virtual void Release();
    virtual void v00();
};
struct WeaponPtr {
    Weapon* mpObject;
    operator Weapon*() const { return mpObject; }
    WeaponPtr& operator=(Weapon* p)
    {
        if (p != mpObject) {
            Weapon* const pOld = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct Attributes {
    void Read(Stream* pStream);                                     // 0x00c43c10
    void SetWeapon(Weapon* pWeapon);                                // 0x00c421b0
};
struct Tools { void Update(); };                                    // 0x00bc30f0
struct WeaponOwner {
    char       mData0[0x34];
    Attributes mAttributes;         // +0x34
    char       mData35[0x4e7];
    WeaponPtr  mpWeapon;            // +0x51c
    char       mData520[0x28];
    Tools      mTools;              // +0x548
    void ReadBase(Stream* pStream);                                 // 0x00b18600
    bool Read(Stream* pStream);
};

// @ 0x00cb7ce0
bool WeaponOwner::Read(Stream* pStream)
{
    int nVersion;
    void* const pRecord = pStream->GetStream()->GetRecord();
    ReadInt32(pRecord, &nVersion, 1, 0);
    ReadBase(pStream);
    mAttributes.Read(pStream);
    Serializer serializer(this, kAttributesTable, 0x1a80d26);
    const bool bResult = serializer.Read(pStream);
    if (pStream->GetVersion() > 0x1f0000) {
        bool bHasWeapon;
        ReadBool(pStream->GetStream()->GetRecord(), &bHasWeapon);
        if (bHasWeapon) {
            mpWeapon = new ("Simulator/cPathFollowingLocomotion", 0, 0, 0, 0) Weapon;
            Serializer weaponSerializer(mpWeapon, kWeaponTable, 0x1a80d26);
            weaponSerializer.Read(pStream);
            mAttributes.SetWeapon(mpWeapon);
        }
    }
    mTools.Update();
    return bResult;
}
}  // namespace port_00cb7ce0
