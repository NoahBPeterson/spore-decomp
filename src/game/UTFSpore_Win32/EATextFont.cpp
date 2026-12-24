// src/game/UTFSpore_Win32/EATextFont.cpp -- migrated from slice s0088b250 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EATextFont.obj.  Function bodies keep the slice's code; stand-in types use `_s<address>`
// names so they do not collide with the generated headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <new>
#include <stddef.h>

extern "C" long __cdecl _InterlockedExchange(long volatile* p, long v);
extern "C" long __cdecl _InterlockedDecrement(long volatile* p);
#pragma intrinsic(_InterlockedExchange, _InterlockedDecrement)

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

namespace RT {

void* GetAllocator();  // 0x008859d0  (EA::Text::GetAllocator)

// eastl::bitset<64> with the retail 32-bit word layout (two words, bits 0..63).
struct bitset_s0088b640 {
    unsigned int mWord[2];
    bitset_s0088b640() { mWord[0] = 0; mWord[1] = 0; }
    void reset() { mWord[0] = 0; mWord[1] = 0; }
    bitset_s0088b640& set(size_t i) { mWord[i >> 5] |= (1u << (i & 31)); return *this; }
};

class Font_s0088b560
{
public:
    Font_s0088b560(void* pCoreAllocator);
    virtual ~Font_s0088b560();                                        // slot 0
    virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
    virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0;
    virtual void v07() = 0; virtual void v08() = 0; virtual void v09() = 0;
    virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0;
    virtual void v13() = 0; virtual void v14() = 0;
    virtual bool IsCharSupported(wchar_t c, int script) = 0;  // slot 15 (+0x3c)

    int Release();
    void SetupSupportedScriptSet();

    static void operator delete(void* p) { ::operator delete[](p); }

    unsigned          mUnknown04;            // +0x04
    void*             mpCoreAllocator;       // +0x08
    void*             mpUserData;            // +0x0c
    void*             mpStream;              // +0x10
    unsigned short    mReplacementGlyphId;   // +0x14
    bitset_s0088b640  mSupportedScriptSet;   // +0x18 (EA::Text::SupportedScriptSet)
    volatile long     mRefCount;             // +0x20 (EA::Thread::AtomicInt32)
    unsigned          mUnknown24;            // +0x24
    unsigned char     mMutex[0x18];          // +0x28 (CRITICAL_SECTION)
};

// @ 0x0088b580
int Font_s0088b560::Release()
{
    int rc = _InterlockedDecrement(&mRefCount);
    if(rc)
        return rc;
    _InterlockedExchange(&mRefCount, 1);
    delete this;
    return 0;
}

// @ 0x0088b5b0
Font_s0088b560::Font_s0088b560(void* pCoreAllocator)
  : mpCoreAllocator(pCoreAllocator ? pCoreAllocator : GetAllocator()),
    mpUserData(NULL),
    mpStream(NULL),
    mReplacementGlyphId(0),
    mSupportedScriptSet()
{
    _InterlockedExchange(&mRefCount, 0);
    InitializeCriticalSection(&mMutex);
}

// @ 0x0088b640
void Font_s0088b560::SetupSupportedScriptSet()
{
    mSupportedScriptSet.reset();
    mSupportedScriptSet.set(0);                     // kScriptCommon

    if(IsCharSupported(0x0621, -1) && IsCharSupported(0x0641, -1))
        mSupportedScriptSet.set(2);          // Arabic
    if(IsCharSupported(0x0401, -1) && IsCharSupported(0x0414, -1))
        mSupportedScriptSet.set(12);         // Cyrillic
    if(IsCharSupported(0x0909, -1) && IsCharSupported(0x092A, -1))
        mSupportedScriptSet.set(14);         // Devanagari
    if(IsCharSupported(0x037E, -1) && IsCharSupported(0x03CE, -1))
        mSupportedScriptSet.set(18);         // Greek
    if(IsCharSupported(0x70A7, -1) && IsCharSupported(0x7535, -1))
        mSupportedScriptSet.set(21);         // Han
    if(IsCharSupported(0xC2B9, -1) && IsCharSupported(0xC9D1, -1))
        mSupportedScriptSet.set(22);         // Hangul
    if(IsCharSupported(0x05D0, -1) && IsCharSupported(0x05E2, -1))
        mSupportedScriptSet.set(24);         // Hebrew
    if(IsCharSupported(0x3061, -1) && IsCharSupported(0x3078, -1))
        mSupportedScriptSet.set(25);         // Hiragana
    if(IsCharSupported(0x30A4, -1) && IsCharSupported(0x30EE, -1))
        mSupportedScriptSet.set(27);         // Katakana
    if(IsCharSupported(0x0041, -1) && IsCharSupported(0x007A, -1))
        mSupportedScriptSet.set(30);         // Latin
    if(IsCharSupported(0x0E01, -1) && IsCharSupported(0x0E2C, -1))
        mSupportedScriptSet.set(50);              // Thai
}

}  // namespace RT
