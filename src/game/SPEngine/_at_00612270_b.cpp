// Functions near 0x00612270 whose own source file is not known yet.
#include "types.h"
#include <string.h>

#pragma intrinsic(_InterlockedExchange)
inline void* operator new(unsigned int, void* p) { return p; }

void* __cdecl EASTL_allocator_allocate(uint32_t size, const char* name, int flags, int debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl EASTL_allocator_deallocate(void* p);                                                                                  // 0x00f47380

#define EASTL_ALLOCATOR_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

namespace EA {
struct Variant {
    char mData[16];
    uint16_t mFlags;
    uint16_t mTypeId;
    Variant& operator=(const Variant& x);  // 0x00542b80
    void Destruct(int);                    // 0x0093db80
    Variant() : mFlags(0), mTypeId(0) {}
    Variant(const Variant& x) : mFlags(0), mTypeId(0) { *this = x; }
    ~Variant() {
        if (mFlags & 4) Destruct(0);
    }
};
namespace IO {
struct IStream;
bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t count, int endian);  // 0x0093aa70
bool WriteUint64(IStream* pStream, const uint64_t* pData, uint32_t count, int endian);  // 0x0093ab10
}  // namespace IO
}  // namespace EA

namespace eastl {
template <class T1, class T2>
struct pair {
    T1 first;
    T2 second;
    pair() : second() {}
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
}  // namespace eastl

typedef eastl::pair<uint32_t, EA::Variant> PropPair;

struct IRefObj {
    virtual int AddRef();
    virtual int Release();
};

struct Elem16 {
    uint32_t a;
    uint32_t b;
    IRefObj* p;
    uint32_t pad;
    Elem16(const Elem16& x) : a(x.a), b(x.b), p(x.p) {
        if (p) p->AddRef();
    }
    ~Elem16() {
        IRefObj* const pObj = p;
        if (pObj) pObj->Release();
    }
};

struct GenIter {
    PropPair* mIterator;
    GenIter() {}
    GenIter(PropPair* p) : mIterator(p) {}
    GenIter(const GenIter& x) : mIterator(x.mIterator) {}
};

// @ 0x00612a90: destroys [first,last) and returns dest advanced by the same count.
__declspec(noinline) PropPair* DestructRange(PropPair* first, PropPair* last, PropPair* dest);

// @ 0x00612d50: copy-constructs [first,last) into raw storage at dest, returns the end.
__declspec(noinline) PropPair* UninitializedCopy(const PropPair* first, const PropPair* last, PropPair* dest);

struct CGenIter {
    const PropPair* mIterator;
    CGenIter() {}
    CGenIter(const PropPair* p) : mIterator(p) {}
    CGenIter(const CGenIter& x) : mIterator(x.mIterator) {}
};
// @ 0x00612e00
GenIter UninitializedCopyIter(CGenIter first, CGenIter last, GenIter dest) {
    GenIter result(dest);
    for (; first.mIterator != last.mIterator; ) {
        if (result.mIterator) {
            PropPair* __restrict const dst = result.mIterator;
            dst->first = first.mIterator->first;
            EA::Variant& dstVar = dst->second;
            const EA::Variant& srcVar = first.mIterator->second;
            dstVar.mFlags = 0;
            dstVar.mTypeId = 0;
            dstVar = srcVar;
        }
        if ((uint32_t)first.mIterator & 0x100) {
            ++result.mIterator;
            ++first.mIterator;
        } else if ((uint32_t)first.mIterator & 0x200) {
            ++result.mIterator;
            ++first.mIterator;
        } else {
            ++result.mIterator;
            ++first.mIterator;
        }
    }
    return result;
}

// @ 0x00612db0: eastl::lower_bound over pair<uint32,Variant> with map_value_compare<less>.
const PropPair* LowerBound(const PropPair* first, const PropPair* last, const uint32_t& value);

// @ 0x00612ad0: copy [first,last) of Elem16 into raw storage (a, b copied, p add-ref'd).

namespace eastl {
struct PropVector {
    PropPair* mpBegin;
    PropPair* mpEnd;
    PropPair* mpCapacity;
    fixed_vector_allocator mAllocator;
    void reserve(size_t n);                                             // 0x00613020
    PropPair* DoRealloc(size_t n, const PropPair* first, int tag);        // 0x00612ea0
    void DestructRangeV(PropPair* first, PropPair* last);                 // 0x00685a30
    void assign(const PropPair* first, const PropPair* last, int tag);  // 0x00613140
};
}  // namespace eastl
PropPair* __cdecl CopyPairs(const PropPair* first, const PropPair* last, PropPair* dest);  // 0x00612b20

inline void DestructElem16(Elem16* first, Elem16* last) {
    for (; first < last; ++first) first->~Elem16();
}

Elem16* __cdecl FUN_007c7e10(Elem16* first, Elem16* last, Elem16* dest);

template struct eastl::pair<uint32_t, EA::Variant>;

typedef unsigned __int64 u64;
void __cdecl operator delete[](void* p);  // 0x00f47380

struct ResourceKey { uint32_t a, b, c; };

struct ITx {
    virtual int v0();
    virtual int AddRef();
    virtual int Release();
};

struct AutoTx {
    ITx* mpObject;
    AutoTx(ITx* p) : mpObject(p) {
        if (mpObject) mpObject->AddRef();
    }
    AutoTx(const AutoTx& x) : mpObject(x.mpObject) {
        if (mpObject) mpObject->AddRef();
    }
    ~AutoTx() {
        if (mpObject) mpObject->Release();
    }
};

struct TxQueue {
    char pad0[0x18];
    AutoTx* mpCurrent;  // +0x18
    char pad1c[4];
    AutoTx* mpEnd;      // +0x20
    char pad24[0x2c];
    void PushBackSlow(const AutoTx* pItem);   // 0x0060dbd0
    bool Push(ITx* pTx, bool bFront);         // 0x0060eaf0 (ret 8)
    void push_back(const AutoTx& v) {
        AutoTx* const pSlot = mpCurrent;
        if (pSlot + 1 == mpEnd) {
            PushBackSlow(&v);
        } else {
            mpCurrent = pSlot + 1;
            ::new (pSlot) AutoTx(v);
        }
    }
};

struct U64FixedVec20;

struct __declspec(align(8)) DateTime {  // EA::DateTime::DateTime
    u64 mTime;
    void FUN_0092e3d0(int);                  // Set(0x0092e3d0)
    void FUN_0092e470(int unit, int value);  // Add(0x0092e470)
};

namespace SP {
namespace Pollen {
class cAssetDirectory { public:
    void Flush();  // 0x0054efb0
    u64 GetLastRefreshTime(uint32_t key);                         // 0x0054e9a0 (ret 4, edx:eax)
    bool GetServerId(const ResourceKey* pKey, u64* pId, bool b);  // 0x0054e530 (ret 0xc)
};
}  // namespace Pollen

namespace FunctionalMatch {
struct Constraint;
struct CVec {
    Constraint* mpBegin;
    Constraint* mpEnd;
    Constraint* mpCapacity;
    const char* mpName;
    uint32_t mFlags;
    CVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    CVec(const CVec& x);                                          // 0x004e38d0
    void DoDestroyValues(Constraint* first, Constraint* last);    // 0x004e39a0
    void DoInsertValue(Constraint* pos, const Constraint& v);     // 0x004e39d0
    ~CVec() {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
    inline void push_back(const Constraint& v);
};
struct Constraint {
    uint32_t mParameter;
    uint32_t mType;
    union {
        struct { int mMin; int mMax; } mIntVal;
        struct { float mMin; float mMax; } mFloatVal;
    };
    CVec mConstraints;
    Constraint(int sentinel);                              // 0x00558830
    Constraint(uint32_t param, int op, int value);          // 0x00558960
    Constraint(int any, CVec constraints);                  // 0x00558ae0
};
inline void CVec::push_back(const Constraint& v) {
    if (mpEnd < mpCapacity) {
        ::new (mpEnd++) Constraint(v);
    } else {
        DoInsertValue(mpEnd, v);
    }
}
}  // namespace FunctionalMatch

struct KeyVec {
    ResourceKey* mpBegin;
    ResourceKey* mpEnd;
    ResourceKey* mpCapacity;
    KeyVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVec() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
};
struct U64Vec {
    u64* mpBegin;
    u64* mpEnd;
    u64* mpCapacity;
    U64Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~U64Vec() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    void reserve(size_t n);               // 0x004756f0 (ret 4)
    void DoInsertValue(u64* pos, const u64& v);  // 0x004786e0 (ret 8)
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    void push_back(const u64& v) {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) u64(v);
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
struct ConstraintRaw { uint32_t w[9]; };
struct IObjectTemplateDB {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c();
    virtual bool __cdecl Query(KeyVec* pResults, ConstraintRaw first, ConstraintRaw second);
};
IObjectTemplateDB* ObjectTemplateDB();  // 0x0067cb40

struct U32Range { uint32_t* mpBegin; uint32_t* mpEnd; };
struct cFilterOwner {
    char pad[0x1c];
    U32Range mList;
    U32Range* GetList();  // 0x006b42e0 (lea eax,[ecx+0x1c])
};

class cPollinator { public:
    virtual void v0();
    virtual bool HandleMessage(uint32_t id, void* msg);
    char pad4[4];
    TxQueue mQueue;                                // +8
    Pollen::cAssetDirectory* mpAsssetDirectory;    // +0x58
    cFilterOwner* mpFilters;                       // +0x5c
    char pad60[0x54];
    char* mpRecordsA;                              // +0xb4
    char* mpRecordsAEnd;                           // +0xb8
    char padbc[0x0c];
    char* mpRecordsB;                              // +0xc8
    char* mpRecordsBEnd;                           // +0xcc
    char padd0[0x0c];
    char* mpRecordsC;                              // +0xdc
    char* mpRecordsCEnd;                           // +0xe0
    char pade4[0x0d];
    bool mbEnabled;                                // +0xf1
    char padf2[0x1a];
    int mRefreshInterval;                          // +0x10c
    void FUN_006103d0(uint32_t lo, uint32_t hi);   // 0x006103d0
    void ProcessTransactionQueue();                // 0x00610140
    void ProcessTransactionTick();                 // 0x00612270
};
cPollinator* GetPollinator();  // 0x0067cb30
}  // namespace SP

struct cMessageServer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void SetHandlerPriority(void* pHandler, uint32_t id, int priority);  // +0x2c
};

struct U64FixedVec20 {
    u64* mpBegin;
    u64* mpEnd;
    u64* mpCapacity;
    uint32_t mAllocName;
    uint32_t mAllocFlags;
    uint32_t mCookie;
    u64 mBuffer[20];
    U64FixedVec20() : mCookie(0) {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 20;
    }
    ~U64FixedVec20() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    void DoInsertValue(u64* pos, const u64& v);  // 0x004786e0 (ret 8)
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    void push_back(const u64& v) {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) u64(v);
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
    void erase(u64* first, u64* last) {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
};

