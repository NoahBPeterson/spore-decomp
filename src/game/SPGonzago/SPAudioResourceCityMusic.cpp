// src/game/SPGonzago/SPAudioResourceCityMusic.cpp -- migrated from slice(s) s00eb1e80, s00eb0ea0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioResourceCityMusic.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/IO/StreamAdapter.h"
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Stopwatch.h"
extern "C" char const kEastlAllocFile[];
void operator delete[](void*);  // 0x00f47380

// unnamed retail callees and globals (address in the comment)
extern "C" long _InterlockedExchange(volatile long* pTarget, long nValue);
#pragma intrinsic(_InterlockedExchange)

// ---- items of slice s00eb0ea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
inline void* operator new(uint32_t, void* pPlace) { return pPlace; }
namespace EA { namespace IO { class IStream; bool WriteUint32(IStream* pStream, const uint32_t* pValue, uint32_t nCount, int nEndian); } }  // 0x0093aa70
class cPropertyList {
public:
    __forceinline cPropertyList()
    {
        _InterlockedExchange(&mnRefCount, 0);
        mnField08 = 0;
        mnField0C = 0;
        mnField10 = 0;
    }
    virtual void AddRef();                                      // 0x000
    virtual void Release();                                     // 0x004
virtual void p08();
    virtual void* GetProperty(uint32_t nKey);                   // 0x00c
    virtual void* GetPropertyValue(uint32_t nKey, void** ppValue);  // 0x024

    volatile long mnRefCount;                                   // 0x004
    uint32_t mnField08;                                         // 0x008
    uint32_t mnField0C;                                         // 0x00c
    uint32_t mnField10;                                         // 0x010
};
class cResourceCityMusic : public cPropertyList {
public:
    cResourceCityMusic();

    uint32_t mnField14;                                         // 0x014
    uint32_t mnField18;                                         // 0x018
    uint32_t* mpData1CBegin;                                    // 0x01c
    uint32_t* mpData1CEnd;                                      // 0x020
    uint32_t* mpData1CCap;                                      // 0x024
    uint8_t  mPad028[0x08];                                     // 0x028
    uint32_t* mpData30Begin;                                    // 0x030
    uint32_t* mpData30End;                                      // 0x034
    uint32_t* mpData30Cap;                                      // 0x038
    uint8_t  mPad03C[0x08];                                     // 0x03c
    uint32_t* mpData44Begin;                                    // 0x044
    uint32_t* mpData44End;                                      // 0x048
    uint32_t* mpData44Cap;                                      // 0x04c
    uint8_t  mPad050[0x08];                                     // 0x050
    uint32_t* mpData58Begin;                                    // 0x058
    uint32_t* mpData58End;                                      // 0x05c
    uint32_t* mpData58Cap;                                      // 0x060
    uint8_t  mPad064[0x08];                                     // 0x064
};
class cWriter {
public:
virtual void w00();
virtual void w04();
virtual void w08();
virtual void w0c();
    virtual void w10();
    virtual void SetField08(void* pValue);                      // 0x014
    virtual EA::IO::IStream* GetStream();                       // 0x018
};
class cReader {
public:
virtual void r00();
virtual void r04();
virtual void r08();
virtual void r0c();
    virtual const uint32_t* GetKey();                           // 0x010
virtual void r14();
    virtual EA::IO::IStream* GetStream();                       // 0x018
};
class cFactoryCityMusic {
public:
virtual void f00();
virtual void f04();
virtual void f08();
virtual void f0c();
virtual void f10();
virtual void f14();
virtual void f18();
virtual void f1c();
    virtual void f20();
    virtual bool CreateAndWrite(void* pArg1, void* pResource, uint32_t nArg3,
                                uint32_t nArg4);                // 0x024

    bool WriteResource(cResourceCityMusic* pResource, cWriter* pWriter,
                       void* pUnusedA, void* pUnusedB);         // 0x00eb1c10
    bool ReadResource(cReader* pReader, cResourceCityMusic* pResource,
                      void* pUnusedA, void* pUnusedB);          // 0x00eb20d0
    bool CreateResource(void* pArg1, void** ppOut, uint32_t nArg3,
                        uint32_t nArg4);                        // 0x00eb1dc0
};
// ---- items of slice s00eb0ea0 end

// ---- items of slice s00eb1e80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __cdecl memmove(void* d, const void* s, unsigned n);
extern "C" void* __cdecl memcpy(void* d, const void* s, unsigned n);
namespace SP {
class cGameCinematicsAppMode { public:
    char pad[0x100];
    bool OnKeyDown(int k, int v);                       // 0x00eb2370
    void HandleSimulationUpdate(float a, float b);      // 0x00eb23d0
    unsigned AsInterface(int id);                       // 0x00eb2440
    void DtorBody();                                    // 0x00eb2470
    bool Init(int* p);                                  // 0x00eb2520
    bool Shutdown();                                    // 0x00eb25d0
    unsigned HandleMessage(unsigned msg, unsigned a2);  // 0x00eb2600
    cGameCinematicsAppMode* CtorBody();                 // 0x00eb28e0
    bool Activate();                                    // 0x00eb2990
    void Deactivate();                                  // 0x00eb2c70
};
}
extern "C" char g_13f09b4[];  // "Simulator" allocator name
struct VectorI {
    float* begin;
    float* end;
    float* cap;
    void insert(float* pos, unsigned n, const float* val);   // 0x00eb1e80
    void resize(unsigned n);                                 // 0x00eb2070
    float* erase(float* first, float* last) {
        memcpy(first, last, (size_t)((char*)end - (char*)last));
        end -= (last - first);
        return first;
    }
};
struct Str8 { char* mpBegin; char* mpEnd; char* mpCap; void resize(unsigned n); };  // resize 0x00478930
extern char gEmptyString[];                                    // 0x01667bac
struct MapStr {                                                // eastl::string
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator;
    MapStr() : mpBegin(gEmptyString), mpEnd(gEmptyString), mpCapacity(gEmptyString + 1) {}
    ~MapStr();                                                 // 0x00530670
    void resize(unsigned n) { ((Str8*)this)->resize(n); }
};
struct V_00eb0230 { unsigned* b; unsigned* e; unsigned* c; void FUN_00eb0230(unsigned n); };  // 0x00eb0230
typedef void*  (__thiscall *FP0)(void*);
typedef void*  (__thiscall *FP1)(void*, int);
#define VT(o)         (*(void***)(o))
// ---- items of slice s00eb1e80 end

// Stream writers for one value and for an array. The value is taken by value and the pointer passed on, so each
// call reads its source before the write.
static __forceinline bool WriteValue(EA::IO::IStream* pStream, uint32_t nValue)
{
    return EA::IO::WriteUint32(pStream, &nValue, 1, 0);
}

static __forceinline bool WriteArray(EA::IO::IStream* pStream, const uint32_t* pData, uint32_t nCount)
{
    return EA::IO::WriteUint32(pStream, pData, nCount, 0);
}

// The counterparts of WriteArray for a vector's storage: resize, then read into it.
static __forceinline bool ReadIndexArray(EA::IO::IStream* pStream, uint32_t** pVector, const int32_t& nCount)
{
    ((V_00eb0230*)pVector)->FUN_00eb0230(nCount);
    uint32_t* const pData = *pVector;
    return EA::IO::ReadInt32(pStream, (int32_t*)pData, nCount, 0);
}

static __forceinline bool ReadFloatArray(EA::IO::IStream* pStream, uint32_t** pVector, const int32_t& nCount)
{
    ((VectorI*)pVector)->resize(nCount);
    uint32_t* const pData = *pVector;
    return EA::IO::ReadInt32(pStream, (int32_t*)pData, nCount, 0);
}

// @ 0x00eb1c10
bool cFactoryCityMusic::WriteResource(cResourceCityMusic* pResource, cWriter* pWriter, void* pUnusedA, void* pUnusedB)
{
    pWriter->SetField08(&pResource->mnField08);

    cResourceCityMusic* pData;
    if (pResource != nullptr)
        pData = (cResourceCityMusic*)pResource->GetProperty(0x04f67fb5);
    else
        pData = nullptr;

    bool bOk = (pData != nullptr);
    if (bOk) {
        EA::IO::IStream* pStream = pWriter->GetStream();

        bOk &= WriteValue(pStream, 0x20434d50);
        bOk &= WriteValue(pStream, 1);
        bOk &= WriteValue(pStream, pData->mnField14);
        bOk &= WriteValue(pStream, pData->mnField18);

        uint32_t nCount = (uint32_t)(pData->mpData1CEnd - pData->mpData1CBegin);
        bOk &= WriteValue(pStream, nCount);
        bOk &= WriteArray(pStream, pData->mpData1CBegin, nCount);
        bOk &= WriteArray(pStream, pData->mpData30Begin, nCount);

        nCount = (uint32_t)(pData->mpData44End - pData->mpData44Begin);
        bOk &= WriteValue(pStream, nCount);
        bOk &= WriteArray(pStream, pData->mpData44Begin, nCount);

        nCount = (uint32_t)(pData->mpData58End - pData->mpData58Begin);
        bOk &= WriteValue(pStream, nCount);
        bOk &= WriteArray(pStream, pData->mpData58Begin, nCount);
    }

    return bOk;
}

// @ 0x00eb1d70
cResourceCityMusic::cResourceCityMusic()
{
    mnField14 = 0;
    mnField18 = 0;
    mpData1CBegin = nullptr;
    mpData1CEnd = nullptr;
    mpData1CCap = nullptr;
    mpData30Begin = nullptr;
    mpData30End = nullptr;
    mpData30Cap = nullptr;
    mpData44Begin = nullptr;
    mpData44End = nullptr;
    mpData44Cap = nullptr;
    mpData58Begin = nullptr;
    mpData58End = nullptr;
    mpData58Cap = nullptr;
}

// @ 0x00eb1dc0
bool cFactoryCityMusic::CreateResource(void* pArg1, void** ppOut, uint32_t nArg3, uint32_t nArg4)
{
    EA::AutoRefCount<cResourceCityMusic> pResource(
        new (operator new[](0x6c, "Audio", 0, 0, 0, 0)) cResourceCityMusic());

    bool bResult = pArg1 == nullptr || CreateAndWrite(pArg1, pResource, nArg3, nArg4);
    if (bResult) {
        // hand the reference to the caller
        *ppOut = pResource.mpObject;
        pResource.mpObject = 0;
    }
    return bResult;
}

// @ 0x00eb1e80
void VectorI::insert(float* pos, unsigned n, const float* val)
{
    float* e = end;
    unsigned freeSlots = (unsigned)(cap - e);
    if (n > freeSlots) {
        // grow: new buffer, copy [begin,pos), fill n, copy [pos,end), free old
        unsigned size = (unsigned)(e - begin);
        unsigned newCap = size * 2;
        if (size == 0) newCap = 1;
        if (newCap <= size + n) newCap = size + n;
        float* buf = 0;
        if (newCap != 0)
            buf = (float*)operator new[](newCap * 4, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
        unsigned off = (unsigned)((char*)pos - (char*)begin);
        memcpy(buf, begin, off);
        float v = *val;
        float* mid = (float*)((char*)buf + off);
        for (unsigned i = 0; i < n; ++i) mid[i] = v;
        memcpy(mid + n, pos, (unsigned)((char*)e - (char*)pos));
        float* newEnd = (float*)((char*)mid + n * 4 + ((char*)e - (char*)pos));
        if (begin) operator delete[](begin);
        begin = buf;
        end = newEnd;
        cap = buf + newCap;
        return;
    }
    if (n == 0) return;
    float v = *val;
    float* oldEnd = e;
    unsigned tail = (unsigned)(e - pos);
    if (n < tail) {
        memcpy(e, e - n, n * 4);            // make room at the end
        end = oldEnd + n;
        memmove(pos + n, pos, (tail - n) * 4);
        for (float* p = pos; p != pos + n; ++p) *p = v;
        return;
    }
    unsigned extra = n - tail;
    float* q = e;
    for (unsigned i = 0; i < extra; ++i) *q++ = v;
    end = oldEnd + extra;
    memcpy(oldEnd + extra, pos, tail * 4);
    end = oldEnd + extra + tail;
    for (float* p = pos; p != oldEnd; ++p) *p = v;
}

// @ 0x00eb2070
void VectorI::resize(unsigned n)
{
    float* e = end;
    unsigned cur = (unsigned)(e - begin);
    if (n > cur) {
        float z = 0.0f;
        insert(e, n - cur, &z);
        return;
    }
    erase(begin + n, e);
}

// Reads the 'PMC ' chunk that WriteResource writes.  Version 0 also holds three names and a 64-bit id, which are skipped.
// @ 0x00eb20d0
bool cFactoryCityMusic::ReadResource(cReader* pReader, cResourceCityMusic* pResource, void* pUnusedA, void* pUnusedB)
{
    const uint32_t* const pKey = pReader->GetKey();
    pResource->mnField08 = pKey[0];
    pResource->mnField0C = pKey[1];
    pResource->mnField10 = pKey[2];

    cResourceCityMusic* const pData = (cResourceCityMusic*)pResource->GetProperty(0x04f67fb5);
    bool bOk = (pData != nullptr);
    if (bOk) {
        EA::IO::IStream* const pStream = pReader->GetStream();
        int32_t nMagic, nVersion;
        bOk &= EA::IO::ReadInt32(pStream, &nMagic, 1, 0);
        bOk &= EA::IO::ReadInt32(pStream, &nVersion, 1, 0);
        if (bOk && nMagic == 0x20434d50 && (uint32_t)nVersion <= 1) {
            int32_t nCount;
            bOk &= EA::IO::ReadInt32(pStream, (int32_t*)&pData->mnField14, 1, 0);
            bOk &= EA::IO::ReadInt32(pStream, (int32_t*)&pData->mnField18, 1, 0);
            bOk &= EA::IO::ReadInt32(pStream, &nCount, 1, 0);
            if (bOk) {
                bOk &= ReadIndexArray(pStream, &pData->mpData1CBegin, nCount);
                bOk &= ReadFloatArray(pStream, &pData->mpData30Begin, nCount);
            }
            bOk &= EA::IO::ReadInt32(pStream, &nCount, 1, 0);
            if (bOk)
                bOk &= ReadIndexArray(pStream, &pData->mpData44Begin, nCount);
            bOk &= EA::IO::ReadInt32(pStream, &nCount, 1, 0);
            if (bOk) {
                bOk &= ReadFloatArray(pStream, &pData->mpData58Begin, nCount);
                if (bOk && nVersion == 0) {
                    MapStr name;
                    bool bNamesOk;   // never set in the original either: its first read is `&=`
                    bNamesOk &= EA::IO::ReadInt32(pStream, &nCount, 1, 0);
                    if (bNamesOk) {
                        name.resize(nCount);
                        const uint32_t nSize = nCount + 1;   // with the terminator
                        bNamesOk &= EA::IO::ReadBytes(pStream, name.mpBegin, nSize);
                    }
                    bNamesOk &= EA::IO::ReadInt32(pStream, &nCount, 1, 0);
                    if (bNamesOk) {
                        name.resize(nCount);
                        const uint32_t nSize = nCount + 1;   // with the terminator
                        bNamesOk &= EA::IO::ReadBytes(pStream, name.mpBegin, nSize);
                    }
                    bNamesOk &= EA::IO::ReadInt32(pStream, &nCount, 1, 0);
                    if (bNamesOk) {
                        name.resize(nCount);
                        const uint32_t nSize = nCount + 1;   // with the terminator
                        bNamesOk &= EA::IO::ReadBytes(pStream, name.mpBegin, nSize);
                    }
                    uint64_t nId;
                    bNamesOk &= EA::IO::ReadUint64(pStream, &nId, 1, 0);
                }
            }
        }
    }
    return bOk;
}
