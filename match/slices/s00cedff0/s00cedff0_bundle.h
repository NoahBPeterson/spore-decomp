#ifndef MATCH_S00CEDFF0_BUNDLE_H
#define MATCH_S00CEDFF0_BUNDLE_H

#include "../../../src/game/include/EA/COM/InterfaceId.h"
#include "../../../src/game/include/EA/COM/ClassId.h"

struct cSPVector3 { float x, y, z; };
namespace SP {
class cSPCreatureBase;
class cIObjectDatabaseIStream;
class cIObjectDatabaseOStream;

// Only the primary reference-counting interface is needed by AutoRefCount.
class cGameData {
public:
    virtual int AddRef();
    virtual int Release();
};
}

namespace EA {
template <class T> class AutoRefCount {
public:
    T* mpObject;
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
}

namespace SP {
class cSpatialObject {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual const cSPVector3& GetPosition() const;  // slot 11
};

// The members the container reads, at their retail offsets.
class cGameBundle : public cGameData {
public:
    char mGameDataMembers[0x30];
    cSpatialObject mSpatialObject;  // +0x34
    char mSpatialObjectMembers[0xe8];
    int mField120;                  // +0x120, non-zero for a bundle the first choice of 0x00cee540 skips
    int mField124;
    void* mpContainer;              // +0x128
    int mType;                      // +0x12c
    int mDisplayType;               // +0x130
    float mAmountInBundle;          // +0x134
    void FUN_00c36270();            // 0x00c36270  releases mpContainer
};
}

namespace eastl {
class allocator {
public:
    const char* mpName;
};
struct sp_vector_allocator : allocator {};

// 0x006782c0  moves [first, last) down to result; returns the new end
template <class T> T* copy(T* first, T* last, T* result);

template <class T, class Allocator> struct VectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    unsigned int mAllocatorReserved; // Retail vectors reserve eight allocator bytes.
};

template <class T, class Allocator> class vector : public VectorBase<T, Allocator> {
public:
    typedef T* iterator;
    ~vector();
    iterator erase(iterator first, iterator last);
    bool empty() const { return this->mpBegin == this->mpEnd; }
    iterator begin() { return this->mpBegin; }
    iterator end() { return this->mpEnd; }
    typedef const T* const_iterator;
    const_iterator begin() const { return this->mpBegin; }
    const_iterator end() const { return this->mpEnd; }
    T& front() { return *this->mpBegin; }
    const T& front() const { return *this->mpBegin; }
    iterator erase(iterator position);
};

template <class T, class Allocator>
inline typename vector<T, Allocator>::iterator vector<T, Allocator>::erase(iterator position)
{
    if (position + 1 < this->mpEnd)
        eastl::copy(position + 1, this->mpEnd, position);
    --this->mpEnd;
    this->mpEnd->~T();
    return position;
}
}

namespace SP {
class cGameBundleContainer {
public:
    virtual ~cGameBundleContainer();
    virtual cSPVector3 GetBundlePosition(cGameBundle*) const = 0;
    virtual void OnAddItem(cGameBundle*) = 0;
    virtual void OnRemoveItem() = 0;
    virtual float GetRank(cSPCreatureBase*);
    virtual void* AsInterface(EA::COM::InterfaceId);
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual EA::COM::ClassId GetClassId() const = 0;
    virtual bool Write(cIObjectDatabaseOStream&) const;
    virtual bool Read(cIObjectDatabaseIStream&);
    virtual void Shutdown();
    virtual void SetBundlePlacement(cGameBundle*);
    virtual cSpatialObject* AsISpatialObject();
    // MSVC places overloaded virtuals in reverse declaration order.
    virtual float GetBundleCapacity() const;
    virtual float GetBundleCapacity(unsigned int) const;
    virtual float FUN_00cee290() const; // Retail slot 16; original name unconfirmed.

    cGameBundle* GetBundle() const;
    float GetTotalAmount() const;
    cGameBundle* FUN_00cee540(const cSPVector3& position, float minAmount) const;
    void RemoveItem(cGameBundle* bundle);

    typedef eastl::vector<EA::AutoRefCount<cGameBundle>, eastl::sp_vector_allocator> BundleList;
    BundleList mBundleList;                  // +0x04, including allocator state
    EA::AutoRefCount<cGameData> mpOwner;      // +0x18
    int mContainerCapacity;                  // +0x1c
    float mBundleCapacity;                   // +0x20
};
typedef char BundleListSize[(sizeof(cGameBundleContainer::BundleList) == 0x14) ? 1 : -1];
typedef char GameBundleContainerSize[(sizeof(cGameBundleContainer) == 0x24) ? 1 : -1];
}

#endif
