// src/game/SPEngine/SPStringManager.cpp -- migrated from slice(s) s006b6920, s006b5770, s004553b0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPStringManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/IO/IStream.h"
#include "SP/cString.h"
#include "EA/Allocator/ZoneObject.h"
#include <string.h>
#include <intrin.h>
#include <ctype.h>
#include "EA/AutoRefCount.h"
#include "SP/Accessor.h"
namespace eastl { extern void* gpEmptyBucketArray[]; }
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
typedef unsigned short wchar16;
void* __cdecl operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void* __cdecl operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
#define EASTL_ALLOC(n) ::operator new((n), "App", 0, 0, \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
namespace SP {
class cString_s006b_6920;
}
namespace SP {
class cStringDetokenizer { public:
    cStringDetokenizer();                     // 0x006b6490
    virtual ~cStringDetokenizer();
    char mPad[0x58];
    static void* operator new(unsigned int n, const char* name, int a, int b, const char* c, int d) {
        return EA::Allocator::ZoneObject::operator new(n, name, a, b, c, d);
    }
    static void operator delete(void* p) { ::operator delete(p); }
    static void operator delete(void*, const char*, int, int, const char*, int) {}
};
}
namespace SP {
struct Pair8 { uint32_t a, b; };
}
namespace SP {
struct RefObj {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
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
    uint32_t mAllocator[2];         // eight bytes no function here touches; a vector takes 20 in tables and stack frames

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
    T* end() { return mpEnd; }
    // erase() for a range that ends the vector; the byte count is bound to a reference so that it stays a variable of its own
    void eraseTail(T* first, T* last)
    {
        const size_t& nBytes = (char*)mpEnd - (char*)last;
        memcpy(first, last, nBytes);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const T& val)
    {
        if (mpEnd < mpCapacity) {
            T* const pNew = mpEnd++;
            if (pNew)
                *pNew = val;
        } else {
            insert(mpEnd, val);
        }
    }
};
}
namespace SP {
template <> void SPVector<Pair8>::erase(Pair8* first, Pair8* last) throw();   // 0x00530c80 (out of line)
}
namespace SP {
}
namespace SP {
// a byte vector as a local: built empty, its buffer freed with it
struct SPByteVector : SPVector<uint8_t> {
    SPByteVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~SPByteVector() { Free(mpBegin); }
};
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
    static void* operator new(unsigned int n, const char* name, int a, int b, const char* c, int d) {
        return EA::Allocator::ZoneObject::operator new(n, name, a, b, c, d);
    }
    static void operator delete(void* p) { ::operator delete(p); }
    static void operator delete(void*, const char*, int, int, const char*, int) {}
    void ParseText(StringTable* pTable, bool& ok);
    __forceinline char Read() { return ((App::ByteStream*)this)->ReadByte(); }   // 0x006b6620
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
        mpBucketArray = ((SP::StringSetNode**)eastl::gpEmptyBucketArray);
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    int erase(cString_s006b_6920** key);       // 0x006b6740
    char* insert(char* out, cString_s006b_6920** key, InsertTag tag);
    void Rebucket(int newBucketCount);         // 0x006b6690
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

// Cursor over the string table's records: the caller owns the five-byte state blob (seeded flag + record pointer)
// while the array bounds come from the table.
struct TokenCursorTable_s006b65d0 {
    bool GetNext(char* pState, int* ppText, int* pHash);
    char pad00[0x18];
    int  mTextBegin;     // +0x18
    int  mTextEnd;       // +0x1c
    char pad20[0xc];
    int* mRecordBegin;   // +0x2c
    int* mRecordEnd;     // +0x30
};

// @ 0x006b65d0
bool TokenCursorTable_s006b65d0::GetNext(char* pState, int* ppText, int* pHash)
{
    if (*pState == 0) {
        *pState = 1;
        *(int*)(pState + 1) = (int)mRecordBegin;
    }
    int* rec = *(int**)(pState + 1);
    if (rec != mRecordEnd) {
        *(int**)(pState + 1) = rec + 2;
        *pHash = rec[0];
        *ppText = mTextBegin + rec[1] * 2;
        int len = (mTextEnd - mTextBegin) >> 1;
        return (unsigned)rec[1] < (unsigned)len;
    }
    return 0;
}

extern const unsigned gByteStreamReadChunkSize; // 0x01400f2c (512 bytes)
// @ 0x006b6620
__declspec(noinline) unsigned char App::ByteStream::ReadByte()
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

struct PoolRehashPolicy { void GetRehashRequired(unsigned char* out, int a, int b, int c); };   // 0x00921440
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];
namespace SP {
// @ 0x006b6740
int StringSet::erase(cString_s006b_6920** key)
{
    char* self = (char*)this;
    int a4 = (int)key;
    int t1005;
    int t1021;
    int t1007;
    int t1009;
    unsigned int t1011;
    int t1012;
    int t1;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1022;
    t1005 = (int)((int)(self));
    t1021 = (int)(*(int*)((char*)(t1005) + 12));
    t1007 = (int)(*(int*)((char*)((int)(a4))));
    t1009 = (int)(t1007);
    ((unsigned int)(t1009) / (unsigned int)*(unsigned int*)((char*)(t1005) + 8));
    t1011 = (unsigned int)((unsigned int)(t1009) % (unsigned int)*(unsigned int*)((char*)(t1005) + 8));
    t1012 = (int)(*(int*)((char*)(t1005) + 4));
    t1 = (int)((int)(t1011) * (int)4);
    t1013 = (int)(t1012 + t1);
    if ((int)*(int*)((char*)(t1012) + ((int)(t1011))*4) != (int)0) {
        do {
            t1014 = (int)(*(int*)((char*)(t1013)));
        } while (t1007 != (int)*(int*)((char*)(t1014)) && (t1013 = (int)(t1014 + (int)4), (int)*(int*)((char*)(t1014) + 4) != (int)0));
        if ((int)*(int*)((char*)(t1013)) != (int)0) {
            for (;;) {
                t1015 = (int)(*(volatile int*)((char*)(t1013)));
                t1016 = (int)(*(int*)((char*)((int)(a4))));
                if (t1016 == (int)*(int*)((char*)(t1015))) {
                    t1017 = (int)(*(int*)((char*)(t1015) + 4));
                    *(int*)((char*)(t1013)) = (int)(t1017);
                    operator delete[]((void*)t1015);
                    *(int*)((char*)(t1005) + 12) -= (int)1;
                    if ((int)*(int*)((char*)(t1013)) != (int)0) {
                        continue;
                    }
                }
                break;
            }
        }
    }
    t1022 = (int)(t1021 - (int)*(int*)((char*)(t1005) + 12));
    return (int)(t1022);
}

// @ 0x006b67b0
char* StringSet::insert(char* out, cString_s006b_6920** key, InsertTag tag)
{
    char* self = (char*)this;
    int v_l8[2];
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    unsigned int t1012;
    int t1013;
    int t1014;
    int t1;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1026;
    int t1028;
    int t1029;
    int t1031;
    unsigned int t1033;
    int t1034;
    int t1038;
    int t20;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    t1002 = (int)(*(int*)((char*)((int)key)));
    t1006 = (int)((int)(self));
    t1009 = (int)(*(int*)((char*)(t1006) + 8));
    t1010 = (int)(t1002);
    t1012 = (unsigned int)((unsigned int)(t1010) % (unsigned int)(t1009));
    t1013 = (int)(*(int*)((char*)(t1006) + 4));
    t1014 = (int)((int)(t1012));
    t1 = (int)(t1014 * (int)4);
    t1015 = (int)(t1013 + t1);
    t1016 = (int)(*(int*)((char*)(t1015)));
    if (t1016 != (int)0) {
        do {
            if (t1002 == (int)*(int*)((char*)(t1016))) {
                *(int*)((char*)((int)out)) = (int)(t1016);
                *(int*)((char*)((int)out) + 4) = (int)(t1015);
                *(unsigned char*)((char*)((int)out) + 8) = (unsigned char)((int)0);
                return out;
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 4));
        } while (t1016 != (int)0);
    }
    t1017 = (int)(*(int*)((char*)(t1006) + 12));
    t1018 = (int)((int)&v_l8);
    t1019 = (int)(t1006 + (int)16);
    ((PoolRehashPolicy*)t1019)->GetRehashRequired((unsigned char*)t1018, t1009, t1017, 1);
    t1023 = (int)operator new[](8, (const char*)g_013ebc58, 0, 0, (const char*)g_013ebb38, 209);
    t1026 = (int)(t1023);
    if (t1026 != (int)0) {
        t1028 = (int)(*(int*)((char*)((int)key)));
        *(int*)((char*)(t1026)) = (int)(t1028);
    }
    *(int*)((char*)(t1026) + 4) = (int)((int)0);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1029 = (int)((*(int*)&v_l8[1]));
        t1031 = (int)(t1002);
        t1033 = (unsigned int)((unsigned int)(t1031) % (unsigned int)(t1029));
        t1034 = (int)(t1006);
        t1014 = (int)((int)(t1033));
        ((StringSet*)t1034)->Rebucket(t1029);
    }
    t1038 = (int)(*(int*)((char*)(t1006) + 4));
    t20 = (int)(t1014 * (int)4);
    t1039 = (int)(t20);
    t1040 = (int)(*(int*)((char*)(t1039) + t1038));
    *(int*)((char*)(t1026) + 4) = (int)(t1040);
    t1041 = (int)(*(int*)((char*)(t1006) + 4));
    *(int*)((char*)(t1039) + t1041) = (int)(t1026);
    *(int*)((char*)(t1006) + 12) += (int)1;
    t1042 = (int)(*(int*)((char*)(t1006) + 4));
    t1043 = (int)(t1042 + t1039);
    *(int*)((char*)((int)out)) = (int)(t1026);
    *(int*)((char*)((int)out) + 4) = (int)(t1043);
    *(unsigned char*)((char*)((int)out) + 8) = (unsigned char)((int)1);
    return out;
}
}  // namespace SP


extern "C" char g_13eb938[];   // ??_7ITracerBase@Trace@EA@@6B@
void __cdecl operator delete[](void*) throw();

// The string table's scalar deleting destructor: frees the record array and the pooled text block.
struct StringTableDtor_s006b68a0 {
    void* mVtable;       // +0x00
    char  pad04[0x14];
    void* mpText;        // +0x18
    char  pad1c[0x10];
    void* mpRecords;     // +0x2c
    void* ScalarDeletingDtor(unsigned deleteFlag);
};

// @ 0x006b68a0
void* StringTableDtor_s006b68a0::ScalarDeletingDtor(unsigned deleteFlag)
{
    if (mpRecords != 0)
        operator delete[](mpRecords);
    void* pool = mpText;
    if (pool != 0 && ((int*)pool)[-1] != 0)
        operator delete[](pool);
    mVtable = g_13eb938;
    if (deleteFlag & 1)
        operator delete[](this);
    return this;
}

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
        if (ok && ((SP::cString*)pNode->value)->Load(-1, -1, 0))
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
template <> __declspec(noinline) void SPVector<uint8_t>::reserve(uint32_t n)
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

// The text of a string table: an optional UTF-8 byte order mark, then "0x<id> <text>" lines, "#" comments and lines with
// text only, which take the id after the last one. ok is set once the whole text is read, and left alone when it is malformed.
__forceinline void SP::cStringTableResourceFactory_s006b_6920::ParseText(StringTable* pTable, bool& ok)
{
    char ch = Read();
    if (ch == (char)0xef) {
        char b1 = Read();
        char b2 = Read();
        if (b1 != (char)0xbb || b2 != (char)0xbf)
            return;
        ch = Read();
    }
    SPByteVector text;
    text.reserve(20000);
    uint32_t curId = 0xffffffff;
    uint32_t lastId = 0xffffffff;
    enum { kParseId = 0, kReadText = 1, kSkipWhitespace = 2 };
    int state = kSkipWhitespace;
    while (ch != 0) {
        switch (state) {
        case kParseId:
            if (ch != '0') {
                curId = lastId + 1;
            } else {
                char c = Read();
                if (c != 'x' && c != 'X')
                    return;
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
            }
            state = kSkipWhitespace;
            break;
        case kReadText: {
            uint32_t off = pTable->mChars.size();
            text.clear();
            while (ch != 0 && ch != '\n' && ch != '\r') {
                text.push_back((uint8_t&)ch);
                ch = Read();
            }
            text.push_back(0);
            pTable->mChars.resize(off + text.size());
            int n = EA::Text::GetCharacterAsUTF16(pTable->mChars.begin() + off, pTable->mChars.size() - off,
                                                 (const char*)text.data(), text.size() - 1);
            pTable->mChars[off + n] = 0;
            pTable->mChars.eraseTail(pTable->mChars.begin() + off + n + 1, pTable->mChars.end());
            {
                const uint32_t id = curId;
                pTable->mMap[id] = off;
            }
            lastId = curId;
            curId = 0xffffffff;
            state = kSkipWhitespace;
            break;
        }
        case kSkipWhitespace:
            while (ch != 0 && ((ch >= 9 && ch <= 13) || ch == ' '))
                ch = Read();
            if (ch != 0) {
                if (ch == '#') {
                    while (ch != 0 && ch != '\r' && ch != '\n')
                        ch = Read();
                } else {
                    state = (curId != 0xffffffff);
                }
            }
            break;
        }
    }
    ok = true;
}

// @ 0x006b7430
bool SP::cStringTableResourceFactory_s006b_6920::ReadResource(IKeyStream* pIn, StringTable* pTable, uint32_t arg3, uint32_t type)
{
    char buffer[512];
    bool ok = false;
    if (type == 0x2fac0b6) {
        IStreamSize* pSize = pIn->GetStream();
        pTable->mChars.reserve(pSize->GetSize() >> 1);
        pTable->mChars.clear();
        SPVector<Pair8>& idMap = (SPVector<Pair8>&)pTable->mMap;
        idMap.reserve(0x10);
        idMap.clear();

        mp_read_stream = pIn->GetStream();
        m_bytes_to_read = mp_read_stream->GetSize();
        mp_read_buffer = buffer;
        m_pos = 0x200;
        m_bytes_read = 0x200;
        if (!mp_read_stream)
            return false;
        ParseText(pTable, ok);
        if (!ok) {
            pTable->mChars.clear();
            idMap.clear();
            return false;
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

// @ 0x006b7880
bool __stdcall WriteResource(SP::StringTable* table, SP::Stream_s006b7880* stream, uint32_t a, uint32_t typeId)
{
    bool ok = false;
    if (typeId == 0x2fac0b6u) {
        SP::Writer_s006b7880* w = stream->GetWriter();
        SP::SPByteVector buf;
        buf.reserve(0x400);
        int eolLen = (int)strlen(g_crlf);
        char hex[16] = { '0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F' };
        // the UTF-8 byte order mark, then the digits of each id; behind them the escaped line break and the "0x" prefix
        char digits[12] = { (char)0xef, (char)0xbb, (char)0xbf, 0, 0, 0, 0, 0, '\\', 'n', '0', 'x' };
        char* escapedNewline = digits + 8;
        char* hexPrefix = digits + 10;
        w->Write(digits, 3);
        for (SP::IdOffset* it = table->mMap.mpBegin, *end = table->mMap.mpEnd; it != end; ) {
            const SP::IdOffset& entry = *it++;
            digits[0] = hex[entry.id >> 28];
            digits[1] = hex[(entry.id >> 24) & 0xf];
            digits[2] = hex[(entry.id >> 20) & 0xf];
            digits[3] = hex[(entry.id >> 16) & 0xf];
            digits[4] = hex[(entry.id >> 12) & 0xf];
            digits[5] = hex[(entry.id >> 8) & 0xf];
            digits[6] = hex[(entry.id >> 4) & 0xf];
            digits[7] = hex[entry.id & 0xf];
            w->Write(hexPrefix, 2);
            w->Write(digits, 8);
            w->Write(g_crlf, eolLen);
            const wchar_t* str = (const wchar_t*)(table->mChars.mpBegin + entry.offset);
            int n = (int)wcslen(str);
            const uint32_t need = (n * 3 + 3) * 2;
            buf.resize(need);
            const int size = (int)buf.size();
            if (EA::Text::StrncpyUTF8ToUTF16((char*)buf.data(), size, str, n) != 0) {
                int start = 0;
                int i = 0;
                while (i < size) {
                    while (i < size && buf[i] != '\n') i++;
                    if (i - start > 0) w->Write(&buf[start], i - start);
                    if (i < size && buf[i] == '\n') w->Write(escapedNewline, 2);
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


