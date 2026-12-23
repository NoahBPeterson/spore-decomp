// src/game/SPEngine/SPStringManager.cpp -- migrated from slice(s) s006b6920, s006b5770, s004553b0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPStringManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/IO/IStream.h"
#include "SP/cString.h"
#include <string.h>
#include <intrin.h>
#include <ctype.h>
#include "EA/AutoRefCount.h"
#include "SP/Accessor.h"
using EA::AutoRefCount;
void* DoFreeNodes(void*, void*, void*);  // 0x004554f0

// ---- items of slice s006b5770 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Factory {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
};
}
namespace SP {
class cStringTableResourceFactory : public Factory { public:
    virtual int GetSupportedTypes(uint32_t* pTypes, int count);
};
}
// ---- items of slice s006b5770 end

// ---- items of slice s006b6920 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl EA_ZoneObject_new(unsigned int n, const char* name, int a, int b, int c, int d);   // 0x00926020
typedef unsigned short wchar16;
void* __cdecl operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void* __cdecl operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
#define EASTL_ALLOC(n) ::operator new((n), "App", 0, 0, \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
namespace SP {
class cString_s006b_6920 { public: bool Load(int a, int b, int c); };   // 0x006b54b0
}
namespace SP {
class cStringDetokenizer { public:
    cStringDetokenizer();                     // 0x006b6490
    virtual ~cStringDetokenizer();
    char mPad[0x58];
    static void* operator new(unsigned int n, const char* name, int a, int b, int c, int d) {
        return EA_ZoneObject_new(n, name, a, b, c, d);
    }
    static void operator delete(void* p) { ::operator delete(p); }
    static void operator delete(void*, const char*, int, int, int, int) {}
};
}
namespace SP {
struct Pair8 { uint32_t a, b; };
}
namespace SP {
struct RefObj {
    virtual void AddRef();
    virtual void Release();
    int mnRefCount;
    RefObj() { volatile long* p = (volatile long*)&mnRefCount; _InterlockedExchange(p, 0); }
};
}
namespace SP {
template <typename T>
struct SPVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;

    static void Free(T* p) {
        if (p && ((int*)p)[-1])
            delete[] (char*)p;
    }
    void reserve(uint32_t n);
    void insert(T* pos, const T& val);
    void insert(T* pos, uint32_t n, const T& val);
    void resize(uint32_t n);
    void erase(T* first, T* last) {
        T* const pEnd = mpEnd;
        memcpy(first, last, (char*)pEnd - (char*)last);
        mpEnd -= (last - first);
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    const T& operator[](uint32_t n) const { return mpBegin[n]; }
    T* data() { return mpBegin; }
    T* begin() { return mpBegin; }
    void clear() { erase(mpBegin, mpEnd); }
};
}
namespace SP {
template <> void SPVector<Pair8>::erase(Pair8* first, Pair8* last);   // 0x00530c80 (out of line)
}
namespace SP {
}
namespace SP {
struct IdOffset { uint32_t id; uint32_t offset; };
}
namespace SP {
// 0x00d01260: eastl::lower_bound over the pairs of a vector_map. The body stands here because retail's callers were compiled
// with it in sight (they keep the map's end in a register across the call).
extern "C" __declspec(noinline) IdOffset* __cdecl LowerBoundIdOffset(IdOffset* first, IdOffset* last, const uint32_t* key, uint8_t)
{
    int d = (int)(last - first);
    while (d > 0) {
        IdOffset* i = first;
        int d2 = d >> 1;
        i += d2;
        if (i->id < *key) {
            first = ++i;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return first;
}
}
namespace SP {
struct IdMap : SPVector<IdOffset> {
    uint32_t pad[2];
    uint8_t mbSorted;
    uint32_t& operator[](const uint32_t& key);   // 0x00564a10
    // eastl::vector_map::find
    IdOffset* find(const uint32_t& id)
    {
        IdOffset* first;
        IdOffset* second;
        IdOffset* const lower = LowerBoundIdOffset(mpBegin, mpEnd, &id, mbSorted);
        if (lower == mpEnd || id < lower->id) {
            first = lower;
            second = lower;
        } else {
            IdOffset* upper = lower;
            first = lower;
            second = ++upper;
        }
        return first != second ? first : mpEnd;
    }
};
}
namespace SP {
extern const wchar16 gEmptyString[];   // 0x01409be8
}
namespace SP {
struct ResourceKey { uint32_t instance, type, group; };
}
namespace SP {
struct ResourceObjectST : RefObj {
    ResourceKey mKey;               // +0x08
    uint32_t mPad14;
    ResourceObjectST() { mKey.instance = 0; mKey.type = 0; mKey.group = 0; mPad14 = 0; }
};
}
namespace SP {
struct StringTable : ResourceObjectST {
    SPVector<uint16_t> mChars;      // +0x18
    uint32_t mPad24[2];
    IdMap mMap;                     // +0x2c (begin,end,cap) ... flag at +0x40
    uint32_t mPad44[0];

    StringTable() {
        mChars.mpBegin = 0; mChars.mpEnd = 0; mChars.mpCapacity = 0;
        mMap.mpBegin = 0; mMap.mpEnd = 0; mMap.mpCapacity = 0;
    }
    virtual void AddRef();
    virtual void Release();
    const wchar16* GetString(uint32_t id);
};
}
namespace SP {
struct IStreamSize { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
                     virtual void s4(); virtual void s5(); virtual void s6(); virtual uint32_t GetSize(); };
}
namespace SP {
struct IKeyStream  { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
                     virtual void s4(); virtual void s5(); virtual IStreamSize* GetStream(); };
}
namespace SP {
struct IResKeySrc  { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
                     virtual ResourceKey* GetKey(); };
}
namespace SP {
struct IResMan {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
    virtual int RegisterFactory(int on, void* factory, int zero);   // +0x44
};
}
namespace SP {
struct FactoryCount {
    long mValue;
    FactoryCount() { _InterlockedExchange(&mValue, 0); }
};
struct FactoryBase {
    virtual void s0();
    virtual void AddRef();
    virtual void Release();
    FactoryCount mnRefCount;
    FactoryBase() {}
};
}
namespace SP {
class cStringTableResourceFactory_s006b_6920 : public FactoryBase { public:
    // slots 3..8 padding, 9 = ReadResource (see 6b6bf0)
virtual void f3();
virtual void f4();
virtual void f5();
virtual void f6();
virtual void f7();
virtual void f8();
    virtual bool ReadResource(IKeyStream* pIn, StringTable* pTable, uint32_t arg3, uint32_t type);  // 0x006b7430 (SP::cStringTableResourceFactory::ReadResource)
    uint32_t m_bytes_to_read;       // +0x08
    uint32_t m_pos;                 // +0x0c
    uint32_t m_bytes_read;          // +0x10
    char* mp_read_buffer;           // +0x14
    IStreamSize* mp_read_stream;    // +0x18

    cStringTableResourceFactory_s006b_6920() {}
    static void* operator new(unsigned int n, const char* name, int a, int b, int c, int d) {
        return EA_ZoneObject_new(n, name, a, b, c, d);
    }
    static void operator delete(void* p) { ::operator delete(p); }
    static void operator delete(void*, const char*, int, int, int, int) {}
    char Read();                    // 0x006b6620
    bool Create(IResKeySrc* pSrc, StringTable** ppOut, uint32_t arg3, uint32_t type);   // 0x006b6bf0
};
}
namespace SP {
struct InsertTag {};
}
namespace SP {
struct StringSetNode { cString_s006b_6920* value; StringSetNode* next; };
}
void __cdecl operator delete[](void*) throw();
extern SP::StringSetNode* gEmptyBucketArray[];   // 0x0154df28
namespace SP {
struct StringSetPolicy {
    float mfMaxLoadFactor;          // +0x00
    float mfGrowthFactor;           // +0x04
    uint32_t mnNextResize;          // +0x08
    StringSetPolicy(float maxLoadFactor = 1.0f) : mfMaxLoadFactor(maxLoadFactor), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct StringSet {
    uint32_t mAlloc;                // +0x00
    StringSetNode** mpBucketArray;  // +0x04
    uint32_t mnBucketCount;         // +0x08
    uint32_t mnElementCount;        // +0x0c
    StringSetPolicy mRehashPolicy;  // +0x10
    uint32_t mPad;                  // +0x1c

    StringSet()
    {
        mnBucketCount = 1;
        mpBucketArray = gEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    int erase(cString_s006b_6920** key);       // 0x006b6740
    void insert(char* out, cString_s006b_6920** key, InsertTag tag);
    void DoFreeNodes(StringSetNode** buckets, uint32_t nBuckets) throw();   // 0x006b6570
    ~StringSet() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            delete[] (char*)mpBucketArray;
    }
};
}
namespace SP {
class cStringManager { public:
    virtual ~cStringManager();               // vtable slot 0
    virtual bool AddString(cString_s006b_6920* p);      // vtable slot 1
    virtual bool RemoveString(cString_s006b_6920* p);   // vtable slot 2 (see 6b5240)

    StringSet mStringList;                                   // +0x04
    AutoRefCount<cStringTableResourceFactory_s006b_6920> mpFactory;     // +0x24
    cStringDetokenizer* mpDetokenizer;                       // +0x28

    cStringManager();
    bool LoadAll();
};
}
namespace EA {
namespace Text {
extern "C" int __cdecl GetCharacterAsUTF16(wchar16* dst, uint32_t dstCap, const char* src, int srcLen) throw(...);   // 0x0093cf60
}
}
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
// ---- items of slice s006b6920 end

#ifndef __PLACEMENT_NEW_INLINE
#define __PLACEMENT_NEW_INLINE
inline void* operator new(size_t, void* p) { return p; }
inline void operator delete(void*, void*) {}
#endif
namespace ucp {
struct P8 { int a, b; };
struct FalseT { FalseT() {} };
inline P8* CopyImpl(P8* first, P8* last, P8* dest, const FalseT&)
{
    for (; first != last; ++first, ++dest)
        new (&*dest) P8(*first);
    return dest;
}
inline P8* UninitCopy(P8* first, P8* last, P8* dest)
{
    const bool bHasTrivialCopy = false;
    return CopyImpl(first, last, dest, FalseT());
}
inline void WalkImpl(P8* first, P8* last, P8* dest, const FalseT&)
{
    for (; first != last; ++first, ++dest) {}
}
inline void Walk(P8* first, P8* last, P8* dest)
{
    const bool bHasTrivialCopy = false;
    WalkImpl(first, last, dest, FalseT());
}
}

// @ 0x004554f0
void* DoFreeNodes(void* first, void* last, void* dest)
{
    using namespace ucp;
    P8* result = UninitCopy((P8*)first, (P8*)last, (P8*)dest);
    Walk((P8*)first, (P8*)last, (P8*)dest);
    return result;
}

// @ 0x006b6540
int SP::cStringTableResourceFactory::GetSupportedTypes(uint32_t* pTypes, int count)
{
    if (pTypes == 0)
        return 1;
    if (count != 0) {
        *pTypes = 0x2fac0b6;
        return 1;
    }
    return 0;
}

// @ 0x006b65d0
void FUN_006b65d0()
{}

extern const unsigned gByteStreamReadChunkSize; // 0x01400f2c (512 bytes)
namespace App {
struct ByteStream {
    char pad00[8];
    unsigned mPool;
    int mCursor;
    int mLimit;
    unsigned char* mBase;
    EA::IO::IStream* mSource;
    unsigned char ReadByte();
};
}

// @ 0x006b6620
unsigned char App::ByteStream::ReadByte()
{
    unsigned char result = 0;
    int cur = mCursor;
    if (cur == mLimit) {
        if (mPool != 0) {
            _ReadWriteBarrier();
            const unsigned& count = (mPool < 512) ? mPool : gByteStreamReadChunkSize;
            int got = (int)mSource->Read(mBase, count);
            mPool -= got;
            mLimit = got;
            mCursor = 0;
            if (got < 1) {
                mLimit = 0;
                mPool = 0;
            } else {
                result = *mBase;
                mCursor = 1;
            }
        }
    } else {
        result = mBase[cur];
        mCursor = cur + 1;
    }
    return result;
}

// @ 0x006b6740
void FUN_006b6740()
{}

// @ 0x006b67b0
void FUN_006b67b0()
{}

// @ 0x006b68a0
void FUN_006b68a0()
{}

// @ 0x006b6920
SP::cStringManager::~cStringManager()
{
    if ((IResMan*)SP::ResourceManager())
        ((IResMan*)SP::ResourceManager())->RegisterFactory(0, mpFactory, 0);
    mpFactory = 0;
    delete mpDetokenizer;
    // members (AutoRefCount, StringSet) are destroyed by the compiler-generated epilogue
}

// @ 0x006b69e0
bool SP::cStringManager::RemoveString(SP::cString_s006b_6920* p)
{
    mStringList.erase(&p);
    return true;
}

// @ 0x006b6a00
bool SP::cStringManager::LoadAll()
{
    bool ok = true;
    StringSetNode** pBucket = mStringList.mpBucketArray;
    StringSetNode* pNode = *pBucket;
    if (!pNode) {
        ++pBucket;
        while (!*pBucket)
            ++pBucket;
        pNode = *pBucket;
    }
    _ReadWriteBarrier();
    StringSetNode* const pEnd = mStringList.mpBucketArray[mStringList.mnBucketCount];
    while (pNode != pEnd) {
        if (ok && pNode->value->Load(-1, -1, 0))
            ok = true;
        else
            ok = false;
        pNode = pNode->next;
        while (!pNode)
            pNode = *++pBucket;
    }
    return ok;
}

// @ 0x006b6a70
namespace SP {
template <> void SPVector<Pair8>::reserve(uint32_t n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        Pair8* pNew = n ? (Pair8*)EASTL_ALLOC(n * 8) : 0;
        DoFreeNodes(mpBegin, mpEnd, pNew);
        if (mpBegin)
            delete[] (char*)mpBegin;
        uint32_t sz = mpEnd - mpBegin;
        mpBegin = pNew;
        mpEnd = pNew + sz;
        mpCapacity = pNew + n;
    }
}
}  // namespace SP

// @ 0x006b6af0
namespace SP {
template <> void SPVector<uint16_t>::reserve(uint32_t n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        uint16_t* pNew = n ? (uint16_t*)EASTL_ALLOC(n * 2) : 0;
        memcpy(pNew, mpBegin, (char*)mpEnd - (char*)mpBegin);
        Free(mpBegin);
        uint32_t sz = mpEnd - mpBegin;
        mpBegin = pNew;
        mpEnd = pNew + sz;
        mpCapacity = pNew + n;
    }
}
}  // namespace SP

// @ 0x006b6b70
namespace SP {
template <> void SPVector<uint8_t>::reserve(uint32_t n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        uint8_t* pNew = n ? (uint8_t*)EASTL_ALLOC(n) : 0;
        memcpy(pNew, mpBegin, mpEnd - mpBegin);
        Free(mpBegin);
        uint32_t sz = mpEnd - mpBegin;
        mpBegin = pNew;
        mpEnd = pNew + sz;
        mpCapacity = pNew + n;
    }
}
}  // namespace SP

// @ 0x006b6bf0
bool SP::cStringTableResourceFactory_s006b_6920::Create(IResKeySrc* pSrc, StringTable** ppOut, uint32_t arg3, uint32_t type)
{
    bool ok = false;
    AutoRefCount<StringTable> ref;
    StringTable* pTable = 0;
    if (type == 0x2fac0b6) {
        ref = new ("UI/SP::cString", 0, 0, 0, 0) StringTable();
        pTable = ref.mpObject;
        if (ReadResource((IKeyStream*)pSrc, pTable, arg3, 0x2fac0b6)) {
            *ppOut = pTable;
            pTable->AddRef();
            const ResourceKey* pKey = pSrc->GetKey();
            StringTable* pOut = *ppOut;
            pOut->mKey.instance = pKey->instance;
            pOut->mKey.type = pKey->type;
            pOut->mKey.group = pKey->group;
            ok = true;
        }
    }
    return ok;
}

// @ 0x006b6d10
SP::cStringManager::cStringManager()
{
    mpFactory = new ("UI/SP::cString", 0, 0, 0, 0) cStringTableResourceFactory_s006b_6920();
    ((IResMan*)SP::ResourceManager())->RegisterFactory(1, mpFactory, 0);
    mpDetokenizer = new ("App/cStringDetokenizer", 0, 0, 0, 0) cStringDetokenizer();
}

// @ 0x006b6e50
bool SP::cStringManager::AddString(SP::cString_s006b_6920* p)
{
    char result[12];
    mStringList.insert(result, &p, InsertTag());
    return true;
}

// @ 0x006b6e80
namespace SP {
template <> void SPVector<uint8_t>::insert(uint8_t* pos, const uint8_t& val)
{
    if (mpEnd != mpCapacity) {
        const uint8_t* pv = &val;
        if (pv >= pos && pv < mpEnd)
            ++pv;
        if (mpEnd)
            *mpEnd = mpEnd[-1];
        uint8_t* pLast = mpEnd - 1;
        memmove(pos + (mpEnd - pLast), pos, pLast - pos);
        *pos = *pv;
        ++mpEnd;
    } else {
        uint32_t nPrev = mpEnd - mpBegin;
        uint32_t nNew = nPrev ? nPrev * 2 : 1;
        uint8_t* pNew = nNew ? (uint8_t*)EASTL_ALLOC(nNew) : 0;
        uint32_t nBefore = pos - mpBegin;
        uint8_t* p = (uint8_t*)memcpy(pNew, mpBegin, nBefore) + nBefore;
        if (p)
            *p = val;
        uint32_t nAfter = mpEnd - pos;
        uint8_t* pEndNew = (uint8_t*)memcpy(p + 1, pos, nAfter) + nAfter;
        Free(mpBegin);
        mpBegin = pNew;
        mpEnd = pEndNew;
        mpCapacity = pNew + nNew;
    }
}
}  // namespace SP

// @ 0x006b6f80
namespace SP {
namespace port_6f80 {
template <class T>
static __forceinline T* CopyWords(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
template <class T>
static __forceinline T* UninitCopyWords(const T* first, const T* last, T* dest)
{
    T* const result = CopyWords(first, last, dest);
    return result;
}
template <class T>
static __forceinline T* CopyWordsBackward(const T* first, const T* last, T* destEnd)
{
    return (T*)memmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
template <class T>
static __forceinline void FillWords(T* first, T* last, const T& value)
{
    for (; first != last; ++first)
        *first = value;
}
template <class T>
static __forceinline void FillWordsN(T* first, unsigned n, const T& value)
{
    const T temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}
template <class Vec, class T>
static __forceinline void InsertWords(Vec* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                self->mpEnd += n - nExtra;
                CopyWords(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)EASTL_ALLOC((int)(nNewSize * sizeof(T))) : 0;
        T* pNewEnd = UninitCopyWords(self->mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, self->mpEnd, pNewEnd);
        if (self->mpBegin && ((const int*)self->mpBegin)[-1] != 0)
            Vec::Free(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_6f80
template <> void SPVector<uint16_t>::insert(uint16_t* pos, uint32_t n, const uint16_t& val)
{
    port_6f80::InsertWords(this, pos, n, val);
}
}  // namespace SP

// @ 0x006b7180
namespace SP {
namespace port_7180 {
template <class T>
static __forceinline T* CopyWords(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
template <class T>
static __forceinline T* UninitCopyWords(const T* first, const T* last, T* dest)
{
    T* const result = CopyWords(first, last, dest);
    return result;
}
template <class T>
static __forceinline T* CopyWordsBackward(const T* first, const T* last, T* destEnd)
{
    return (T*)memmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
template <class T>
static __forceinline void FillWordsN(T* first, unsigned n, const T& value)
{
    const T temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}
static __forceinline void FillWords(uint8_t* first, uint8_t* last, const uint8_t& value)
{
    memset(first, (uint8_t)value, (unsigned)(last - first));
}
template <class Vec, class T>
static __forceinline void InsertWords(Vec* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                self->mpEnd += n - nExtra;
                CopyWords(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)EASTL_ALLOC((int)(nNewSize * sizeof(T))) : 0;
        T* pNewEnd = UninitCopyWords(self->mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, self->mpEnd, pNewEnd);
        if (self->mpBegin && ((const int*)self->mpBegin)[-1] != 0)
            Vec::Free(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_7180
template <> void SPVector<uint8_t>::insert(uint8_t* pos, uint32_t n, const uint8_t& val)
{
    port_7180::InsertWords(this, pos, n, val);
}
}  // namespace SP

// @ 0x006b7320
namespace SP {
const wchar16* SP::StringTable::GetString(uint32_t id)
{
    IdOffset* it = mMap.find(id);
    if (it != mMap.mpEnd && it->offset < mChars.size())
        return &mChars[it->offset];
    return gEmptyString;
}
}  // namespace SP

// @ 0x006b7380
namespace SP {
template <> void SPVector<uint16_t>::resize(uint32_t n)
{
    uint16_t* pEnd = mpEnd;
    uint32_t nSize = pEnd - mpBegin;
    if (n > nSize) {
        uint16_t zero = 0;
        insert(pEnd, n - nSize, zero);
    } else {
        erase(mpBegin + n, pEnd);
    }
}
}  // namespace SP

// @ 0x006b73e0
namespace SP {
template <> void SPVector<uint8_t>::resize(uint32_t n)
{
    uint8_t* pEnd = mpEnd;
    uint8_t* pBegin = mpBegin;
    if (n > (uint32_t)(pEnd - pBegin)) {
        uint8_t zero = 0;
        insert(pEnd, n - (pEnd - pBegin), zero);
    } else {
        erase(pBegin + n, pEnd);
    }
}
}  // namespace SP

// @ 0x006b7430
bool SP::cStringTableResourceFactory_s006b_6920::ReadResource(IKeyStream* pIn, StringTable* pTable, uint32_t arg3, uint32_t type)
{
    char buffer[512];
    bool ok = false;
    if (type == 0x2fac0b6) {
    IStreamSize* pSize = pIn->GetStream();
    SPVector<uint16_t>& chars = pTable->mChars;
    chars.reserve(pSize->GetSize() >> 1);
    chars.clear();
    SPVector<Pair8>& idMap = *(SPVector<Pair8>*)&pTable->mMap;
    idMap.reserve(0x10);
    idMap.clear();

    mp_read_stream = pIn->GetStream();
    m_bytes_to_read = mp_read_stream->GetSize();
    mp_read_buffer = buffer;
    m_pos = 0x200;
    m_bytes_read = 0x200;
    if (!mp_read_stream)
        return false;
    {
    char ch = Read();
    if (ch == (char)0xef) {
        char b1 = Read();
        char b2 = Read();
        if (b1 != (char)0xbb || b2 != (char)0xbf) {
            chars.clear();
            idMap.clear();
            return false;
        }
        ch = Read();
    }
    {
        struct TextVec : SPVector<uint8_t> { ~TextVec() { Free(mpBegin); } } text;
        text.mpBegin = text.mpEnd = text.mpCapacity = 0;
        text.reserve(20000);
        uint32_t curId = 0xffffffff;
        uint32_t lastId = 0xffffffff;
        enum { kParseId = 0, kReadText = 1, kSkipWhitespace = 2 };
        int state = 2;
        while (ch != 0) {
            switch (state) {
            case kParseId:
                if (ch == '0') {
                    char c = Read();
                    if (c != 'x' && c != 'X') {
                        chars.clear();
                        idMap.clear();
                        return false;
                    }
                    curId = 0;
                    ch = Read();
                    for (int i = 0; i < 8; ++i) {
                        if (!isxdigit((unsigned char)ch))
                            break;
                        curId <<= 4;
                        if ((unsigned char)(ch - '0') <= 9)
                            curId += ch - '0';
                        else if ((unsigned char)(ch - 'a') <= 5)
                            curId += ch - 'a' + 10;
                        else if ((unsigned char)(ch - 'A') <= 5)
                            curId += ch - 'A' + 10;
                        ch = Read();
                    }
                } else {
                    curId = lastId + 1;
                }
                state = 2;
                break;
            case kReadText: {
                uint32_t off = chars.mpEnd - chars.mpBegin;
                text.clear();
                while (ch != 0 && ch != '\n' && ch != '\r') {
                    if (text.mpEnd < text.mpCapacity) {
                        if (text.mpEnd)
                            *text.mpEnd = (uint8_t)ch;
                        ++text.mpEnd;
                    } else {
                        text.insert(text.mpEnd, (uint8_t&)ch);
                    }
                    ch = Read();
                }
                uint8_t nul = 0;
                if (text.mpEnd < text.mpCapacity) {
                    if (text.mpEnd)
                        *text.mpEnd = 0;
                    ++text.mpEnd;
                } else {
                    text.insert(text.mpEnd, nul);
                }
                uint32_t len = text.mpEnd - text.mpBegin;
                chars.resize(off + len);
                int n = EA::Text::GetCharacterAsUTF16(chars.mpBegin + off,
                                                     (chars.mpEnd - chars.mpBegin) - off,
                                                     (const char*)text.mpBegin, len - 1);
                chars.mpBegin[off + n] = 0;
                chars.erase(chars.mpBegin + off + n + 1, chars.mpEnd);
                pTable->mMap.operator[](curId) = off;
                lastId = curId;
                curId = 0xffffffff;
                state = 2;
                break;
            }
            case kSkipWhitespace:
                while (ch != 0 && ((ch >= 9 && ch <= 13) || ch == ' '))
                    ch = Read();
                if (ch != 0) {
                    if (ch == '#') {
                        while (ch != '\r' && ch != '\n') {
                            ch = Read();
                            if (ch == 0)
                                break;
                        }
                    } else {
                        state = (curId != 0xffffffff);
                    }
                }
                break;
            }
        }
        ok = true;
    }
    }
    }
    return ok;
}

// ---- items of slice s006b7880 begin (WriteResource; local stand-ins for the stream/writer interfaces)
namespace SP {
struct Writer_s006b7880 {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
    virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11();
    virtual void w12(); virtual void w13();
    virtual void Write(const void* p, int n);       // +0x38
};
struct Stream_s006b7880 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual Writer_s006b7880* GetWriter();         // +0x18
};
}
extern const char g_crlf[];   // 0x01409be4 "\r\n"
namespace EA { namespace Text {
int StrncpyUTF8ToUTF16(char*, unsigned int, const wchar_t*, int);   // 0x0093cf10
} }
// ---- items of slice s006b7880 end

extern "C" void __cdecl gFreeArray_6b7880(void*);                              // 0x00f47380
extern "C" void* __cdecl gMemcpyThunk_6b7880(void*, const void*, unsigned);    // 0x011e0744
namespace SP {
struct ByteVec_s006b7880 : SPVector<uint8_t> {
    ByteVec_s006b7880() { mpBegin = mpEnd = mpCapacity = 0; }
    ~ByteVec_s006b7880() { if (mpBegin && ((int*)mpBegin)[-1] != 0) gFreeArray_6b7880(mpBegin); }
    void resize(unsigned n) {
        unsigned sz = (unsigned)(mpEnd - mpBegin);
        if (sz < n) {
            insert(mpEnd, n - sz, 0);
        } else {
            uint8_t* first = mpBegin + n;
            gMemcpyThunk_6b7880(first, mpEnd, 0);
            mpEnd = first;
        }
    }
};
}

// @ 0x006b7880
bool __stdcall WriteResource(SP::StringTable* table, SP::Stream_s006b7880* stream, uint32_t a, uint32_t typeId)
{
    bool ok = false;
    if (typeId == 0x2fac0b6u) {
        SP::Writer_s006b7880* w = stream->GetWriter();
        SP::ByteVec_s006b7880 buf;
        buf.reserve(0x400);
        int eolLen = (int)strlen(g_crlf);
        char b[28];
        b[0] = (char)0xef; b[1] = (char)0xbb; b[2] = (char)0xbf;
        b[3] = 0; b[4] = 0; b[5] = 0; b[6] = 0; b[7] = 0;
        b[8] = '\\'; b[9] = 'n'; b[10] = '0'; b[11] = 'x';
        b[12] = '0'; b[13] = '1'; b[14] = '2'; b[15] = '3'; b[16] = '4'; b[17] = '5';
        b[18] = '6'; b[19] = '7'; b[20] = '8'; b[21] = '9'; b[22] = 'A'; b[23] = 'B';
        b[24] = 'C'; b[25] = 'D'; b[26] = 'E'; b[27] = 'F';
        char* bom = b; char* esc = b + 8; char* px = b + 10; char* hex = b + 12;
        w->Write(bom, 3);
        uint32_t* end = (uint32_t*)table->mMap.mpEnd;
        for (uint32_t* e = (uint32_t*)table->mMap.mpBegin; e != end; ) {
            uint32_t* cur = e;
            e += 2;
            bom[0] = hex[*cur >> 28];
            bom[1] = hex[(*cur >> 24) & 0xf];
            bom[2] = hex[(*cur >> 20) & 0xf];
            bom[3] = hex[(*cur >> 16) & 0xf];
            bom[4] = hex[(*cur >> 12) & 0xf];
            bom[5] = hex[(*cur >> 8) & 0xf];
            bom[6] = hex[(*cur >> 4) & 0xf];
            bom[7] = hex[*cur & 0xf];
            w->Write(px, 2);
            w->Write(bom, 8);
            w->Write(g_crlf, eolLen);
            const wchar_t* str = (const wchar_t*)(table->mChars.mpBegin + cur[1]);
            int n = (int)wcslen(str);
            buf.resize((unsigned)((n * 3 + 3) * 2));
            int size = (int)(buf.mpEnd - buf.mpBegin);
            if (EA::Text::StrncpyUTF8ToUTF16((char*)buf.mpBegin, size, str, n) != 0) {
                int start = 0;
                int i = 0;
                while (i < size) {
                    while (i < size && buf.mpBegin[i] != '\n') i++;
                    if (i - start > 0) w->Write(buf.mpBegin + start, i - start);
                    if (i < size && buf.mpBegin[i] == '\n') w->Write(esc, 2);
                    i++;
                    start = i;
                }
            }
            w->Write(g_crlf, eolLen);
        }
        ok = true;
    }
    return ok;
}
