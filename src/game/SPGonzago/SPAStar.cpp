// src/game/SPGonzago/SPAStar.cpp -- migrated from slice(s) s006755c0, s005718f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAStar.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "write_typed_value.h"
#include "game/types.h"
#include "EA/Stopwatch.h"
#include "EA/Variant.h"
#include "EA/EAString.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* p);
#include <new>
#include <string.h>
#include <math.h>
#include <intrin.h>
extern "C" char const kEastlAllocFile[];
extern "C" char const kEditorAllocName[];
void operator delete[](void*);  // 0x00f47380
int* FUN_00c7ea30(int*, int*, int*);  // 0x00c7ea30
namespace EA { namespace Text { namespace Typesetter { struct RunInfo; } } }
extern "C" EA::Text::Typesetter::RunInfo* do_copy_00edba80(EA::Text::Typesetter::RunInfo*, EA::Text::Typesetter::RunInfo*, EA::Text::Typesetter::RunInfo*) throw(...);  // 0x00edba80

// ---- items of slice s005718f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* p);
namespace EA {
static inline uint64_t GetStopwatchCycleInline()
{
    int64_t t;
    QueryPerformanceCounter(&t);
    return (uint64_t)t;
}
}
// ---- items of slice s005718f0 end

// ---- items of slice s006755c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gpEmptyBucketArray[2];   // 0x0154DF28
extern char    g_bWriteTypeAttribute;  // 0x015D8B51
struct HashInsertResult {
    void* mpNode;     // +0x00
    void* mpBucket;   // +0x04
    char  mbInserted; // +0x08
};
struct RehashResult {
    char     mbNeedsRehash;  // +0x00
    uint32_t mnNewCount;     // +0x04
};
struct PrimeRehashPolicy {
    // (out, nBucketCount, nElementCount, nMinBuckets) - out is the first stack slot.
    void GetNextBucketCount(RehashResult* pOut, uint32_t nBucketCount, uint32_t nElemCount,
                            int nMinBuckets);           // 0x00921440
};
struct UIntHashTable {
    char     mPad00[4];       // +0x00  use_first/equal_to/hash/mod_range_hashing
    void**   mpBucketArray;   // +0x04
    uint32_t mnBucketCount;   // +0x08
    uint32_t mnElementCount;  // +0x0c
    float    mfMaxLoadFactor; // +0x10
    float    mfGrowthFactor;  // +0x14
    uint32_t mnNextResize;    // +0x18
    char     mAllocator[4];   // +0x1c

    void DoFreeNodes(void** pNodeArray, uint32_t n);   // 0x006B6570
    void rehash(uint32_t nNewBucketCount);             // 0x00675650
    // Returns pResult (the original leaves it in eax) - 0x006758A0
    HashInsertResult* DoInsertValue(HashInsertResult* pResult, const uint32_t* pKey, bool bHint);

    // eastl::hashtable default construction (the allocator member is left as-is).
    void init()
    {
        mfMaxLoadFactor = 1.0f;
        mfGrowthFactor  = 2.0f;
        mnElementCount  = 0;
        mnNextResize    = 0;
        mnBucketCount   = 1;
        mpBucketArray   = &gpEmptyBucketArray[0];
    }

    void reset()
    {
        mnBucketCount  = 1;
        mpBucketArray  = &gpEmptyBucketArray[0];
        mnElementCount = 0;
        mnNextResize   = 0;
    }
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    ~UIntHashTable()
    {
        clear();
        if (mnBucketCount > 1)
            operator delete[](mpBucketArray);
    }
};
struct IPropStream {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
    virtual void* GetStream();                                 // +0x18
};
struct IPropWriter {
    virtual bool Begin(const wchar_t* pName);                  // +0x00
    virtual bool End(const wchar_t* pName);                    // +0x04
    virtual bool Attr(const wchar_t* pName, const wchar_t* pValue);  // +0x08
    virtual bool Text(const wchar_t* pText);                   // +0x0c
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void NextEntry();                                  // +0x1c
    virtual IPropStream* GetWriter();                          // +0x20
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual bool ReadProp(void* pData, int nSize);             // +0x38
};
struct Elem16;
struct Elem16 {
    uint32_t m0;   // +0x00
    uint32_t m4;   // +0x04
    uint32_t m8;   // +0x08
    uint32_t mC;   // +0x0c
};
struct Elem16Vec {
    Elem16* mpBegin;   // +0x00
    Elem16* mpEnd;     // +0x04
    Elem16* mpCap;     // +0x08
    Elem16* insert(Elem16* pPos, const Elem16* pValue);            // 0x00676370
    void    DoInsertValue(Elem16* pPos, const Elem16* pValue);     // 0x00675B90
};
extern "C" bool __cdecl FUN_00675990(IPropWriter* pWriter, const char* pText, const void* pValue,
                          const wchar_t* pType) throw(...);
// ---- items of slice s006755c0 end

// @ 0x00571e80
namespace EA {
void Stopwatch::Restart()
{
    if (mnUnits == 1)
        mnStartTime = __rdtsc();
    else
        mnStartTime = GetStopwatchCycleInline();
    mnTotalElapsedTime = 0;
}
}  // namespace EA

// @ 0x006758a0
HashInsertResult* UIntHashTable::DoInsertValue(HashInsertResult* pResult, const uint32_t* pKey, bool)
{
    uint32_t nKey         = *pKey;
    uint32_t nBucketCount = mnBucketCount;
    uint32_t nIndex       = nKey % nBucketCount;
    uint32_t** ppBucket   = (uint32_t**)mpBucketArray + nIndex;
    uint32_t* pNode       = *ppBucket;
    while (pNode != 0) {
        if (nKey == pNode[0]) {
            pResult->mpNode     = pNode;
            pResult->mpBucket   = ppBucket;
            pResult->mbInserted = 0;
            return pResult;    // the original leaves the insert result in eax
        }
        pNode = (uint32_t*)pNode[1];
    }

    RehashResult rehashResult;
    ((PrimeRehashPolicy*)(void*)((char*)this + 0x10))->GetNextBucketCount(&rehashResult, nBucketCount, mnElementCount, 1);

    uint32_t* pNew = (uint32_t*)operator new[](8, kEditorAllocName, 0, 0, kEastlAllocFile, 0xd1);
    if (pNew != 0)
        pNew[0] = *pKey;     // read again after the call
    pNew[1] = 0;

    if (rehashResult.mbNeedsRehash != 0) {
        nIndex = nKey % rehashResult.mnNewCount;
        rehash(rehashResult.mnNewCount);
    }

    uint32_t nOffset = nIndex * sizeof(uint32_t*);   // the bucket array itself is read again each time
    pNew[1] = *(uint32_t*)((char*)mpBucketArray + nOffset);
    *(uint32_t**)((char*)mpBucketArray + nOffset) = pNew;
    ++mnElementCount;
    uint32_t** ppSlot = (uint32_t**)((char*)mpBucketArray + nOffset);

    pResult->mpNode     = pNew;
    pResult->mpBucket   = ppSlot;
    pResult->mbInserted = 1;
    return pResult;
}

// @ 0x00675990 ??$WriteTypedValue@U?$ValueType@I@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBIPB_W@Z
namespace ContainerWriter {
template <>
bool WriteTypedValue<Uint32Type>(Writer* writer, const char* name, const Uint32Type::Value* value, const wchar_t* typeName)
{
    bool ok = true;
    String8 text8;
    Uint32Type::ToString(&text8, value);
    if (text8.mpBegin != text8.mpEnd) {
        String title = name ? ConvertToString16(name, -1) : String(kSharedEmpty);
        eastl::string16 text;
        EA::ConvertToString16(&text, (const eastl::string8&)text8);
        if (title.mpBegin == title.mpEnd) {
            ok = ok && writer->BeginElement(typeName);
        } else {
            ok = ok && writer->BeginElement(title.mpBegin);
            if (Uint32Type::sbWritesType)
                ok = ok && writer->WriteAttribute(L"type", typeName);
        }
        ok = ok && writer->WriteCharacters(text.mpBegin);
        if (title.mpBegin == title.mpEnd)
            ok = ok && writer->EndElement(typeName);
        else
            ok = ok && writer->EndElement(title.mpBegin);
        if (text.mpCapacity - text.mpBegin > 1 && text.mpBegin)
            Free(text.mpBegin);
    }
    return ok;
}
}  // namespace ContainerWriter

extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
struct il2c_m1_00675b90 {
    __forceinline void f_s00675b90() {
        int t1050;
        t1050 = (int)(*(int*)((char*)this));
        if (t1050 != (int)0) {
            operator delete[]((void*)t1050);
        }
    }
};
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
// @ 0x00675b90
void Elem16Vec::DoInsertValue(Elem16* pPos, const Elem16* pValue)
{
    int t1026, t1032;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)pValue;
        if ((unsigned int)pa8 >= (unsigned int)pPos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 16);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 16;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            char* op1 = il2c_s1 + 12;
            *(int*)((char*)t1004 + 12) = (int)(((int)(*(int*)op1)));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        do_copy_00edba80((EA::Text::Typesetter::RunInfo*)pPos, (EA::Text::Typesetter::RunInfo*)(t1012 + (-16)), (EA::Text::Typesetter::RunInfo*)t1012);
        *(int*)(char*)pPos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pPos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pPos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)pPos + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)t1003 + 4) += 16;
        return;
    }
    int t1025 = (t1004 - *(int*)t1003) >> 4;
    if ((unsigned int)t1025 > 0) {
        t1026 = t1025 + t1025;
    } else {
        t1026 = 1;
    }
    if (t1026 != 0) {
        int t1027 = t1026;
        int t1029 = (int)operator new[]((unsigned int)(t1027 * 16), (char const *)g_013eb430, 0, 0, (char const *)g_013ebb38, 209);
        t1032 = t1029;
    } else {
        t1032 = 0;
    }
    int t1033 = *(int*)t1003;
    int t1036 = (int)((int(__cdecl*)(...))&FUN_00c7ea30)(t1033, pPos, t1032);
    if (t1036 != 0) {
        *(int*)t1036 = (int)(((int)(*(int*)(char*)pValue)));
        *(int*)((char*)t1036 + 4) = (int)(((int)(*(int*)((char*)pValue + 4))));
        *(int*)((char*)t1036 + 8) = (int)(((int)(*(int*)((char*)pValue + 8))));
        *(int*)((char*)t1036 + 12) = *(int*)((char*)pValue + 12);
    }
    int t1044 = *(int*)((char*)t1003 + 4);
    int t1049 = (int)((int(__cdecl*)(...))&FUN_00c7ea30)(pPos, t1044, (unsigned int)(t1036 + 16));
    ((il2c_m1_00675b90*)t1003)->f_s00675b90();
    *(int*)((char*)t1003 + 4) = t1049;
    *(int*)((char*)t1003 + 8) = ((t1026 * 16) + t1032);
    *(int*)t1003 = t1032;
}

// globals this file uses, with the values the game starts with
char g_bWriteTypeAttribute = 0;  // 0x015d8b51
