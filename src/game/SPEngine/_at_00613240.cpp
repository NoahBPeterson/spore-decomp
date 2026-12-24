// Functions near 0x00613240 whose own source file is not known yet.
#include "types.h"

extern "C" long _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)
inline void* operator new(unsigned int, void* p) { return p; }

void* __cdecl EASTL_allocator_allocate(uint32_t size, const char* name, int flags, int debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl EASTL_allocator_deallocate(void* p);                                                                                  // 0x00f47380

extern "C" void* __cdecl memcpy(void*, const void*, size_t);
#include "EA/Variant.h"

#define EASTL_ALLOCATOR_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

namespace EA {
namespace IO {
struct IStream;
bool ReadInt32(IStream* pStream, int32_t* pData, uint32_t count, int endian);    // 0x0093a780
bool ReadUint64(IStream* pStream, uint64_t* pData, uint32_t count, int endian);  // 0x0093a800
}  // namespace IO
namespace Messaging {
void RemoveHandler(void* a, void* b, void* c, void* d, void* e);  // 0x00571db0
}
}  // namespace EA

namespace eastl {
template <class T1, class T2>
struct pair {
    T1 first;
    T2 second;
    pair() : second() {}
    pair(const T1& a, const T2& b) : first(a), second(b) {}
    pair(const pair& x) : first(x.first), second(x.second) {}
    pair& operator=(const pair& x) {
        first = x.first;
        second = x.second;
        return *this;
    }
};

class fixed_vector_allocator { public:
    const char* mpName;
    void* mpPoolBegin;
    void deallocate(void* p) {
        if (p != mpPoolBegin) EASTL_allocator_deallocate(p);
    }
    void* allocate(size_t n) { return EASTL_allocator_allocate(n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
};
struct MapCompare {};  // empty comparator (1 byte member)
}  // namespace eastl

typedef eastl::pair<uint32_t, EA::Variant> PropPair;

struct IRefObj {
    virtual int AddRef();
    virtual int Release();
};
struct cEltArrayRef_s0047c400 {  // pair<uint64, intrusive_ptr<IRefObj>> (16 bytes)
    uint32_t a;
    uint32_t b;
    IRefObj* p;
    uint32_t pad;
    cEltArrayRef_s0047c400(const uint64_t& key, IRefObj* ptr) : a(((const uint32_t*)&key)[0]), b(((const uint32_t*)&key)[1]), p(ptr) {}
    cEltArrayRef_s0047c400(const cEltArrayRef_s0047c400& x) : a(x.a), b(x.b), p(x.p) {
        if (p) p->AddRef();
    }
    cEltArrayRef_s0047c400& operator=(const cEltArrayRef_s0047c400& x) {
        a = x.a;
        b = x.b;
        IRefObj* const pNew = *(IRefObj* const volatile*)&x.p;
        IRefObj* const pTemp = p;
        if (pNew != pTemp) {
            if (pNew) pNew->AddRef();
            p = pNew;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    ~cEltArrayRef_s0047c400() {
        IRefObj* const pObj = p;
        if (pObj) pObj->Release();
    }
};

void* operator new(size_t, const char*, int, int, const char*, int);
void operator delete(void* p);

PropPair* __cdecl UninitializedCopy(const PropPair*, const PropPair*, PropPair*);   // 0x00612d50
PropPair* __cdecl DestructRange(PropPair*, PropPair*, PropPair*);                   // 0x00612a90
PropPair* __cdecl CopyPairs(const PropPair*, const PropPair*, PropPair*);           // 0x00612b20
const PropPair* __cdecl LowerBound(const PropPair*, const PropPair*, const uint32_t&, eastl::MapCompare);  // 0x00612db0
cEltArrayRef_s0047c400* __cdecl UninitializedCopyElem16(const cEltArrayRef_s0047c400*, const cEltArrayRef_s0047c400*, cEltArrayRef_s0047c400*);     // 0x00612ad0
cEltArrayRef_s0047c400* __cdecl DestructElem16Range(cEltArrayRef_s0047c400*, cEltArrayRef_s0047c400*, cEltArrayRef_s0047c400*);                     // 0x007cddf0
cEltArrayRef_s0047c400* __cdecl CopyElem16(cEltArrayRef_s0047c400*, cEltArrayRef_s0047c400*, cEltArrayRef_s0047c400*);                              // 0x007c7e10
const cEltArrayRef_s0047c400* __cdecl LowerBoundKey64(const cEltArrayRef_s0047c400*, const cEltArrayRef_s0047c400*, const uint64_t*, eastl::MapCompare);  // 0x007c8160
const uint32_t* __cdecl LowerBoundSet(const uint32_t*, const uint32_t*, const uint32_t*, eastl::MapCompare);  // 0x00555a20
const cEltArrayRef_s0047c400* __cdecl LowerBoundKey64(const cEltArrayRef_s0047c400* first, const cEltArrayRef_s0047c400* last, const uint64_t* value, eastl::MapCompare) {  // 0x007c8160
    int d = (int)(last - first);
    while (d > 0) {
        const cEltArrayRef_s0047c400* i = first;
        int d2 = d >> 1;
        i += d2;
        if (*(const uint64_t*)i < *value) {
            first = ++i;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return first;
}
inline PropPair* RelocatePairs(PropPair* first, PropPair* last, PropPair* dest) {
    PropPair* const pEnd = UninitializedCopy(first, last, dest);
    DestructRange(first, last, dest);
    return pEnd;
}
inline cEltArrayRef_s0047c400* RelocateElem16(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* dest) {
    cEltArrayRef_s0047c400* const pEnd = UninitializedCopyElem16(first, last, dest);
    DestructElem16Range(first, last, dest);
    return pEnd;
}

namespace eastl {
struct PropVector {
    PropPair* mpBegin;
    PropPair* mpEnd;
    PropPair* mpCapacity;
    fixed_vector_allocator mAllocator;

    PropPair* DoAllocate(size_t n) { return n ? (PropPair*)mAllocator.allocate(n * sizeof(PropPair)) : 0; }
    void DoInsertValue(PropPair* position, const PropPair& value);   // 0x00613240
    PropPair* insert(PropPair* position, const PropPair& value);     // 0x00613920
    void DestructRangeV(PropPair* first, PropPair* last);            // 0x00685a30
    void reserve(size_t n);                                          // 0x00613020 (other slice)
    PropPair* erase(PropPair* first, PropPair* last) {
        PropPair* const pNewEnd = CopyPairs(last, mpEnd, first);
        DestructRangeV(pNewEnd, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
};
}  // namespace eastl

struct Elem16Vector {
    cEltArrayRef_s0047c400* mpBegin;
    cEltArrayRef_s0047c400* mpEnd;
    cEltArrayRef_s0047c400* mpCapacity;
    eastl::fixed_vector_allocator mAllocator;
    eastl::MapCompare mCompare;  // +0x14

    Elem16Vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Elem16Vector();
    cEltArrayRef_s0047c400* DoAllocate(size_t n) { return n ? (cEltArrayRef_s0047c400*)mAllocator.allocate(n * sizeof(cEltArrayRef_s0047c400)) : 0; }
    void DoInsertValue(cEltArrayRef_s0047c400* position, const cEltArrayRef_s0047c400& value);       // 0x006133b0
    cEltArrayRef_s0047c400* insert(cEltArrayRef_s0047c400* position, const cEltArrayRef_s0047c400& value);           // 0x006139a0
    cEltArrayRef_s0047c400* insertHint(cEltArrayRef_s0047c400* hint, const cEltArrayRef_s0047c400& value);           // 0x00613bf0
    cEltArrayRef_s0047c400* end() { return mpEnd; }
    eastl::pair<cEltArrayRef_s0047c400*, cEltArrayRef_s0047c400*> equal_range(const uint64_t& key) {
        cEltArrayRef_s0047c400* const it = (cEltArrayRef_s0047c400*)LowerBoundKey64(mpBegin, mpEnd, &key, mCompare);
        if (it == mpEnd || key < *(const uint64_t*)it)
            return eastl::pair<cEltArrayRef_s0047c400*, cEltArrayRef_s0047c400*>(it, it);
        return eastl::pair<cEltArrayRef_s0047c400*, cEltArrayRef_s0047c400*>(it, it + 1);
    }
    cEltArrayRef_s0047c400* find(const uint64_t& key) {
        const eastl::pair<cEltArrayRef_s0047c400*, cEltArrayRef_s0047c400*> pairIts(equal_range(key));
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return mpEnd;
    }
    cEltArrayRef_s0047c400* erase_at_00613b10(cEltArrayRef_s0047c400* position) {
        extern cEltArrayRef_s0047c400* CopyElem16_007c7e10(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* out); // 0x007c7e10
        if (position + 1 < mpEnd) CopyElem16_007c7e10(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~cEltArrayRef_s0047c400();
        return position;
    }
    size_t erase(const uint64_t& key);                                // 0x00613b10
    cEltArrayRef_s0047c400* eraseRange(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last);                  // 0x006130e0
    IRefObj** FindOrInsert(const uint64_t& key);                     // 0x00613dd0
};

cEltArrayRef_s0047c400* Elem16Vector::eraseRange(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last) {
    cEltArrayRef_s0047c400* const pNewEnd = CopyElem16(last, mpEnd, first);
    for (cEltArrayRef_s0047c400* p = pNewEnd; p < mpEnd; ++p) p->~cEltArrayRef_s0047c400();
    mpEnd -= (last - first);
    return first;
}

struct RefCountBase {
    virtual int AddRef();
    virtual int Release();
    virtual ~RefCountBase() {}
    volatile long mRefCount;
    RefCountBase() { _InterlockedExchange(&mRefCount, 0); }
};
struct PropertyBagBase : public RefCountBase {
    uint32_t pad8, padC, pad10, pad14;
    uint64_t mId;
    PropertyBagBase(uint64_t id) : pad8(0), padC(0), pad10(0), pad14(0), mId(id) {}
};

struct PropMap {
    eastl::PropVector mVec;      // +0x00
    char pad14[4];
    char mBuffer[0xf0];          // +0x18
    eastl::MapCompare mCompare;  // +0x108

    PropMap() {
        mVec.mpBegin = mVec.mpEnd = (PropPair*)(mVec.mAllocator.mpPoolBegin = mBuffer);
        mVec.mpCapacity = (PropPair*)((char*)mVec.mpBegin + 0xf0);
    }
    EA::Variant& operator[](const uint32_t& key);             // 0x00613d20
    PropPair* insertHint(PropPair* hint, const PropPair& value);  // 0x00613b90
    ~PropMap() {
        mVec.DestructRangeV(mVec.mpBegin, mVec.mpEnd);
        if (mVec.mpBegin && mVec.mpBegin != mVec.mAllocator.mpPoolBegin) EASTL_allocator_deallocate(mVec.mpBegin);
    }
    const PropPair* find(const uint32_t& key) const {
        const PropPair* const itEnd = mVec.mpEnd;
        const PropPair* it = LowerBound(mVec.mpBegin, itEnd, key, mCompare);
        if (it != itEnd && !(key < it->first)) return it;
        return itEnd;
    }
};

struct cPropertyBag : public PropertyBagBase {
    PropMap mMap;  // +0x20
    char pad12c[4];
    cPropertyBag();  // 0x00613530
    bool GetFloat(uint32_t key, float* pOut);     // 0x006135d0
    bool GetInt32(uint32_t key, int32_t* pOut);   // 0x00613660
};

void DeletePropertyBag(cPropertyBag* p) { delete p; }

struct MsgHandle {
    void* a;
    void* b;
    void* c;
    void* d;
    void* e;
    MsgHandle() : a(0), b(0), c(0), d(0), e(0) {}
    ~MsgHandle() { Reset(); }
    void Reset() {
        if (a) {
            void* const pa = a;
            a = 0;
            EA::Messaging::RemoveHandler(pa, b, c, d, e);
        }
    }
};

struct FixedUIntSet {
    uint32_t* mpBegin;   // +0x1c
    uint32_t* mpEnd;     // +0x20
    uint32_t* mpCapacity;// +0x24
    const char* mpName;  // +0x28
    void* mpPoolBegin;   // +0x2c
    char pad[4];         // +0x30
    uint32_t mBuffer[20];// +0x34
    eastl::MapCompare mCompare;  // +0x84

    FixedUIntSet() {
        mpBegin = mpEnd = (uint32_t*)(mpPoolBegin = mBuffer);
        mpCapacity = mpBegin + 20;
    }
    void DoInsertValue(uint32_t* position, const uint32_t& value);  // 0x0060a600
    const uint32_t* end() const { return mpEnd; }
    eastl::pair<const uint32_t*, const uint32_t*> equal_range(const uint32_t& key) const {
        const uint32_t* const it = LowerBoundSet(mpBegin, mpEnd, &key, mCompare);
        if (it == mpEnd || key < *it)
            return eastl::pair<const uint32_t*, const uint32_t*>(it, it);
        return eastl::pair<const uint32_t*, const uint32_t*>(it, it + 1);
    }
    const uint32_t* find(const uint32_t& key) const {
        const eastl::pair<const uint32_t*, const uint32_t*> pairIts(equal_range(key));
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return mpEnd;
    }
    bool contains(uint32_t key) const {
        return find(key) != end();
    }
    __forceinline void insert(const uint32_t& key) {
        uint32_t* const pEnd = mpEnd;
        const uint32_t* it = LowerBoundSet(mpBegin, pEnd, &key, mCompare);
        if (it == pEnd || key < *it) {
            if (it == pEnd && pEnd != mpCapacity) {
                uint32_t* const p = mpEnd;
                mpEnd = p + 1;
                if (p) *p = key;      // the original skips the store when the (null) begin is the write slot
            } else {
                DoInsertValue((uint32_t*)it, key);
            }
        }
    }
    void erase(uint32_t* pFirst, uint32_t* pLast) {
        memcpy(pFirst, pLast, (size_t)((char*)mpEnd - (char*)pLast));
        mpEnd -= (pLast - pFirst);
    }
    void clear() { erase(mpBegin, mpEnd); }
    ~FixedUIntSet() {
        if (mpBegin && mpBegin != mpPoolBegin) EASTL_allocator_deallocate(mpBegin);
    }
};

struct Elem16VectorD {
    cEltArrayRef_s0047c400* mpBegin;
    cEltArrayRef_s0047c400* mpEnd;
    ~Elem16VectorD();  // 0x00612d10
};
inline Elem16Vector::~Elem16Vector() { ((Elem16VectorD*)this)->~Elem16VectorD(); }

struct cMessageBase {
    virtual ~cMessageBase() {}
};

struct cListenerSet : public cMessageBase {
    MsgHandle mHandle;       // +4
    uint32_t mField18;
    FixedUIntSet mSet;       // +0x1c
    Elem16Vector mListeners; // +0x88

    cListenerSet();                               // 0x00613790
    void DestroyBody();                           // 0x006137e0
    void Shutdown();                              // 0x00613a10
    bool HandleMessage(char* pMsg);               // 0x00613c60
    bool contains(uint32_t key);                  // 0x00613860
    void insertKey(uint32_t key);                 // 0x00613ab0
};

struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
};

