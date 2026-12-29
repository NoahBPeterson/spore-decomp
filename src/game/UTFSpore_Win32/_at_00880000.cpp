// UTFSpore_Win32/_at_00880000.obj: the EAText word-break helpers (slice s00887530).
// The slice's other two functions (0x00887530 RBmpFont::ReadBmpFontInfo, 0x00887f80 RBmpFont::Open)
// belong to UTFSpore_Win32/EATextBmpFont.obj and stay in the slice.
#include "types.h"
#include <string.h>

#define WIN32 1
#define NDEBUG 1
#define _SECURE_SCL 0
#define UTF_USE_EAASSERT 1
#define ENABLE_NON_RAM_STREAM 1
#define EATEXT_USE_FREETYPE 1
#define EATEXT_BITMAP_USE_EAGIMEX 0
#define _WIN32_WINNT 0x0501
#define WINVER 0x0501
#define _WIN32_IE 0x0501

#include <EABase/EABase.h>
#include <EAText/EAText.h>
// The vendored EATextBreak.h declares ParagraphBreakIterator without the retail
// GetNextParagraphBreak member. Rename that declaration aside so the retail-layout
// class below can provide the method (and its exact retail symbol).
#define ParagraphBreakIterator EATextVendorParagraphBreakIterator
#include <EAText/EATextBreak.h>
#undef ParagraphBreakIterator
#include <coreallocator/icoreallocator_interface.h>

namespace EA { namespace Text {
    struct SegIter_s00888160 { SegIter_s00888160& Advance(); };   // 0x00888160
}}

namespace RT2
{
    using namespace EA::Text;

    EA::Text::Char __fastcall DerefTextRunIterator(const EA::Text::TextRunIterator* pIterator);  // 0x008880c0

    // The retail word-break dictionary keeps its additions in an EASTL hash map; the second
    // container is the vector of entries that is keyed by the string hash. Only the allocator
    // fields are touched by InitWordBreakDictionary.
    struct RWordBreakDictionary
    {
        void*                         mpBucketArray;   // +0x00
        uint32_t                      mnBucketCount;   // +0x04
        uint32_t                      mnElementCount;  // +0x08
        float                         mfLoadFactor;    // +0x0c
        float                         mfGrowthFactor;  // +0x10
        uint32_t                      mnReserved14;    // +0x14
        EA::Allocator::ICoreAllocator* mpAllocator;    // +0x18
        uint32_t                      mnReserved1c;    // +0x1c
    };
    RWordBreakDictionary gWordBreakDictionary;             // 0x016519ac

    struct RWordBreakEntryArray
    {
        uint32_t                      mnBegin;          // +0x00
        uint32_t                      mnEnd;            // +0x04
        uint32_t                      mnCapacity;       // +0x08
        EA::Allocator::ICoreAllocator* mpAllocator;      // +0x0c
        uint32_t                      mnReserved10;     // +0x10
    };
    RWordBreakEntryArray gWordBreakDictionaryEntries;       // 0x01651994

// @ 0x008881e0
    uint32_t HashWordBreakString(const Char* pString, uint32_t nLength, uint32_t nHash)
    {
        const Char* const pEnd = pString + nLength;

        while((pString < pEnd) && *pString)
        {
            nHash = nHash * 33 + *pString;
            ++pString;
        }

        return nHash;
    }
}  // namespace RT2

namespace EA
{
    namespace Text
    {
        static inline bool IsBreakableControl(Char c)
        {
            return IsCharCategory(c, kCCFlagControlChar | kCCFlagFormatChar | kCCFlagLineSeparator | kCCFlagParagraphSeparator) &&
                   (c != kCharZWNJ) && (c != kCharZWJ);
        }

        class ParagraphBreakIterator : public CharacterBreakIterator
        {
        public:
            ParagraphBreakIterator() { }

            ParagraphBreakIterator(const TextRun* pTextRunArray, uint32_t nTextRunArraySize,
                                   const LayoutContext* pLayoutContext = NULL)
                : CharacterBreakIterator(pTextRunArray, nTextRunArraySize, pLayoutContext) { }

            ParagraphBreakIterator(const TextRunIterator& tri, const LayoutContext* pLayoutContext = NULL)
                : CharacterBreakIterator(tri, pLayoutContext) { }

            uint32_t GetNextParagraphBreak();
        };

// @ 0x00888240
        uint32_t CharacterBreakIterator::GetNextCharBreak()
        {
            // Unicode grapheme-cluster walk. The retail body branches back to a Continue
            // label at the Hangul cases; here a flag records whether the loop must keep
            // going instead of breaking.
            if(!mIterator.AtEnd())
            {
                Char cCurrent = *mIterator;
                ++mIterator;
                Char cNext = *mIterator;

                while(!mIterator.AtEnd())
                {
                    bool bContinue = false;

                    if(cCurrent == kCharCR)
                    {
                        if(cNext != kCharLF)
                            break;
                    }
                    else if((IsBreakableControl(cCurrent)) || (cCurrent == kCharLF) ||
                            (IsBreakableControl(cNext))    || (cNext    == kCharLF) || (cNext == kCharCR))
                    {
                        break;
                    }
                    else if(!IsGraphemeExtend(cNext))
                    {
                        const HangulSyllableType hCurrent = GetHangulSyllableType(cCurrent);

                        if(hCurrent != kHSTNone)
                        {
                            const HangulSyllableType hNext = GetHangulSyllableType(cNext);

                            if(hNext != kHSTNone)
                            {
                                switch(hCurrent)
                                {
                                    case kHSTLeadingJamo:
                                        if(hNext != kHSTTrailingJamo)
                                            bContinue = true;
                                        break;

                                    case kHSTVowelJamo:
                                    case kHSTLVSyllable:
                                        if((hNext == kHSTVowelJamo) || (hNext == kHSTTrailingJamo))
                                            bContinue = true;
                                        break;

                                    case kHSTTrailingJamo:
                                    case kHSTLVTSyllable:
                                        if(hNext == kHSTTrailingJamo)
                                            bContinue = true;
                                        break;

                                    case kHSTNone:
                                        break;
                                }
                            }
                        }

                        if(!bContinue)
                            break;
                    }

                    cCurrent = cNext;
                    ++mIterator;
                    cNext = *mIterator;
                }
            }

            return mIterator.GetPosition();
        }

// @ 0x008883a0
        uint32_t ParagraphBreakIterator::GetNextParagraphBreak()
        {
            if(!mIterator.AtEnd())
            {
                Char cCurrent = *mIterator;

                ((EA::Text::SegIter_s00888160*)&mIterator)->Advance();   // TextRunIterator::operator++
                Char cNext = *mIterator;

                while(!mIterator.AtEnd())
                {
                    if(cCurrent == kCharCR)
                    {
                        if(cNext != kCharLF)
                            break;
                    }
                    else if(cCurrent == kCharPSEP)
                        break;

                    cCurrent = cNext;
                    ((EA::Text::SegIter_s00888160*)&mIterator)->Advance();   // TextRunIterator::operator++
                    cNext = RT2::DerefTextRunIterator(&mIterator);
                }
            }

            return mIterator.GetPosition();
        }

// @ 0x00888480
        void InitWordBreakDictionary()
        {
            if(RT2::gWordBreakDictionary.mnElementCount == 0)
                RT2::gWordBreakDictionary.mpAllocator = GetAllocator();

            if(RT2::gWordBreakDictionaryEntries.mnBegin == RT2::gWordBreakDictionaryEntries.mnEnd)
                RT2::gWordBreakDictionaryEntries.mpAllocator = GetAllocator();
        }
    }  // namespace Text
}  // namespace EA

#include <new>

extern "C" void* __cdecl memset(void* p, int c, unsigned n);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern "C" long __cdecl _InterlockedExchange(long volatile* p, long v);
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile* p, long v);
extern "C" long __cdecl _InterlockedDecrement(long volatile* p, long v);
#pragma intrinsic(_InterlockedExchange, _InterlockedExchangeAdd, _InterlockedDecrement)

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// Stand-in for the EASTL basic_string<wchar_t, EASTLCoreAllocator> instantiated in
// slice s008884b0. Only the destructor and copy constructor are observed here.
struct String_s008884b0
{
    ~String_s008884b0();
    String_s008884b0(const String_s008884b0&);
};

struct StringRange_s00888800 { void FUN_008885b0(const wchar_t* first, const wchar_t* last); };   // 0x008885b0
// @ 0x00888800
String_s008884b0* UninitializedCopy_s00888800(String_s008884b0* first,
                                               String_s008884b0* last,
                                               String_s008884b0* dest)
{
    if (first != last) {
        int zero = 0;
        do {
            if (dest != 0) {
                *(int*)dest = zero;
                *(int*)((char*)dest + 4) = zero;
                *(int*)((char*)dest + 8) = zero;
                *(int*)((char*)dest + 12) = *(int*)((char*)first + 12);
                *(int*)((char*)dest + 16) = *(int*)((char*)first + 16);
                int end = *(int*)((char*)first + 4);
                int begin = *(int*)first;
                ((StringRange_s00888800*)dest)->FUN_008885b0((const wchar_t*)begin, (const wchar_t*)end);
            }
            first = (String_s008884b0*)((char*)first + 20);
            dest = (String_s008884b0*)((char*)dest + 20);
        } while (first != last);
        return dest;
    }
    return dest;
}

namespace RT
{
// @ 0x00888860
// Used by eastl::vector<EA::Text::String>::erase on the multi-element path: walks
// [first, last), destroys each String in place, and advances the destination cursor
// by one element.  Returns the final destination pointer.
    String_s008884b0* DestroyStringSpan(String_s008884b0* first, String_s008884b0* last,
                                        String_s008884b0* dest)
    {
        for(; first != last; ++first, ++dest)
            first->~String_s008884b0();
        return dest;
    }
}

// @ 0x00888a50
namespace EA { namespace Text {
    LineBreakType LineBreakIterator::GetNextSoutheastAsianLineBreak(Char& cCurrent, Char& cNext,
        LineBreakCategory& lbcBase, LineBreakCategory& lbcCurrent, LineBreakCategory& lbcNext)
    {
        LineBreakType lbtResult = kLineBreakTypeNone;
        if(!mIterator.AtEnd())
        {
            LineBreakCategory base = lbcBase;
            lbcBase = lbcNext;
            lbcCurrent = lbcNext;
            cCurrent = cNext;
            cNext = *++mIterator;
            (void)base;
            lbtResult = kLineBreakTypePossible;
        }
        return lbtResult;
    }
} }

// @ 0x00889f10
extern "C" void* memset(void*, int, unsigned);

struct TextureInfo_s00889f10
{
    virtual ~TextureInfo_s00889f10();
    TextureInfo_s00889f10();
    int m04;
    int m08, m0c, m10, m14, m18, m1c, m20, m24, m28, m2c;
    int m30, m34, m38, m3c;
    float m40;
    int m44, m48, m4c;
    char m50[0x100];
    int m150, m154, m158;
    short m15c;
    char m15e;
    char m15f[0x40];
    char m19f;
};

TextureInfo_s00889f10::TextureInfo_s00889f10()
{
    float fz = 0.0f;
    int z = 0;
    short sz = 0;
    char cz = 0;
    m30 = z; m34 = z; m38 = z; m3c = z;
    m40 = fz;
    m44 = z; m48 = z; m4c = z;
    m150 = z; m154 = z; m158 = z;
    m15c = sz;
    m15e = cz;
    m19f = 1;
    memset(&m08, 0, 0x28); // m08..m2c
    memset(m50, 0, 0x100);
    memset(m15f, 0, 0x40);
}

// @ 0x00889fd0
struct Obj89fd0
{
    void** vtable;
    char pad4[0x15c - 4];
    short f15c;
    int __thiscall FUN_00889fd0();
};

int __thiscall Obj89fd0::FUN_00889fd0()
{
    Obj89fd0* self = this;
    short v = self->f15c;
    if (v > 1)
    {
        --v;
        self->f15c = v;
        return v;
    }
    ((void (__thiscall *)(Obj89fd0*, int)) *self->vtable)(self, 1);
    return 0;
}

// @ 0x0088a0f0
namespace RT
{
    struct FontServerSubstitution_s0088a0f0
    {
        void* mpSubstitutions;
        void AddSubstitution(const wchar_t* pSource, const wchar_t* pDestination, int script);
    };

    void FontServerSubstitution_s0088a0f0::AddSubstitution(const wchar_t* pSource,
                                                           const wchar_t* pDestination, int script)
    {
        (void)pSource;
        (void)pDestination;
        (void)script;
        if(!mpSubstitutions)
            mpSubstitutions = 0;
    }
}

// @ 0x0088a2b0
extern "C" int __fastcall FUN_0088a2b0(char* self, int edx_unused, int a4)
{
    int t1000;
    t1000 = (int)((int)(a4));
    *(int*)((char*)((int)(self)) + 8) = (int)(t1000);
    *(int*)((char*)((int)(self)) + 40) = (int)(t1000);
    return (int)(t1000);
}


struct il2c_vc0_s0088a330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual int s22(int, int, int, int, int);
};
struct il2c_vc1_s0088a330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};
struct il2c_vc2_s0088a330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual int s15(int, int, int, int);
};

// @ 0x0088a330
extern "C" int __fastcall FUN_0088a330(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1005;
    int v_l4;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int v_l8;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1046;
    int t1050;
    int il2c_f1;
    t1004 = (int)((int)(self));
    t1005 = (int)(t1004 + (int)360);
    v_l4 = (int)(t1005);
    EnterCriticalSection((void*)t1005);
    t1010 = (int)(*(int*)((char*)(t1004) + 52));
    t1011 = (int)(t1010 - (int)*(int*)((char*)(t1004) + 48));
    t1012 = (int)((int)0);
    t1013 = (int)(t1011 >> (int)2);
    v_l8 = (int)(t1012);
    il2c_f1 = 0;
    if ((unsigned int)(t1013) > (unsigned int)(t1012)) {
        do {
            t1015 = (int)(*(int*)((char*)(t1004) + 48));
            t1016 = (int)(*(int*)((char*)(t1015) + (t1012)*4));
            if ((unsigned char)*(unsigned char*)((char*)(t1016) + 415) != (unsigned char)0) {
                t1017 = (int)((int)(a16));
                t1018 = (int)((int)(a12));
                t1021 = (int)((int)(a8));
                t1022 = (int)((int)(a4));
                t1023 = (int)(t1004);
                t1024 = (int)((il2c_vc0_s0088a330*)(t1023))->s22((int)(t1022), (int)(t1021), (int)(t1016), (int)(t1018), (int)(t1017));
                if ((unsigned char)(t1024) != (unsigned char)0) {
                    il2c_f1 = 1;
                    break;
                }
            }
            t1012 = (int)(t1012 + (int)1);
        } while ((unsigned int)(t1012) < (unsigned int)(t1013));
    }
    if (il2c_f1 != 0) {
        v_l8 = (int)(t1016);
    } else if ((unsigned char)*(unsigned char*)((char*)(t1004) + 352) != (unsigned char)0) {
        t1027 = (int)(*(int*)((char*)(t1004) + 52));
        t1028 = (int)(t1027 - (int)*(int*)((char*)(t1004) + 48));
        t1029 = (int)(t1028 >> (int)2);
        if ((unsigned int)(t1029) < (unsigned int)*(int*)((char*)(t1004) + 80)) {
            if ((unsigned char)*(unsigned char*)((char*)(t1004) + 354) == (unsigned char)0) {
                t1032 = (int)(t1004);
                t1033 = (int)((il2c_vc1_s0088a330*)(t1032))->s12((int)((int)0), (int)((int)0));
                if (t1033 != (int)0) {
                    t1036 = (int)((int)(a16));
                    t1037 = (int)((int)(a12));
                    *(unsigned char*)((char*)(t1004) + 354) += (unsigned char)1;
                    t1040 = (int)((int)(a8));
                    t1041 = (int)((int)(a4));
                    t1042 = (int)(t1004);
                    t1043 = (int)((il2c_vc2_s0088a330*)(t1042))->s15((int)(t1041), (int)(t1040), (int)(t1037), (int)(t1036));
                    *(unsigned char*)((char*)(t1004) + 354) -= (unsigned char)1;
                    v_l8 = (int)(t1043);
                }
            }
        }
    }
    t1046 = (int)(v_l4);
    LeaveCriticalSection((void*)t1046);
    t1050 = (int)(v_l8);
    return (int)(t1050);
}

struct il2c_vc0_s0088a420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(int, int, int, int, int, int, int, int, int, int);
};

// @ 0x0088a420
extern "C" bool __fastcall FUN_0088a420(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1014;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    bool t1031;
    bool t1037;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)360);
    EnterCriticalSection((void*)t1004);
    t1008 = (int)((int)(a4));
    t1009 = (int)(*(int*)((char*)(t1008) + 56));
    if (t1009 != (int)0) {
        t1011 = (int)((int)(a32));
        t1012 = (int)((int)(a28));
        t1014 = (int)((int)(a24));
        t1016 = (int)((int)(a20));
        t1017 = (int)((int)(a16));
        t1018 = (int)(*(int*)((char*)(t1008) + 68));
        t1019 = (int)(*(int*)((char*)(t1008) + 60));
        t1020 = (int)((int)(a12));
        t1021 = (int)((int)(a8));
        t1022 = (int)(t1003);
        ((il2c_vc0_s0088a420*)(t1022))->s18((int)(t1009), (int)(t1021), (int)(t1020), (int)(t1019), (int)(t1018), (int)(t1017), (int)(t1016), (int)(t1014), (int)(t1012), (int)(t1011));
        LeaveCriticalSection((void*)t1004);
        t1031 = true;
        return (bool)(t1031);
    }
    LeaveCriticalSection((void*)t1004);
    t1037 = false;
    return (bool)(t1037);
}

#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define VP virtual void CAT(_p, __COUNTER__)();
#define VP4 VP VP VP VP VP VP VP VP

void Compress_s0088a490(const uint8_t* src, void* dst, uint32_t pitch, uint32_t size); // 0x0088a76e0

struct GlyphInfo_s0088a490 {
    char pad0[0x4c];
    int  mRefs;
    uint32_t mOffsets[0x40];
    int  mTotal;
    int  mA;
    int  mB;
    char pad15c[2];
    uint8_t mCount;
    uint8_t mValues[1];
};

struct HashIter_s0088a490 { void* mpNode; void* mpSlot; };

struct HashTable_s0088a490 {
    char pad0[4];
    void** mpBuckets;
    int    mnBuckets;
    HashIter_s0088a490 erase(HashIter_s0088a490 it);  // 0x0088aa50
};

struct GlyphCache_s0088a490 {
    VP4 VP4 VP4 VP4 VP4 VP VP VP
    virtual void OnRemove(GlyphInfo_s0088a490* info);
    char pad04[8];
    HashTable_s0088a490 mTable;
    char pad18[0x168 - 0x18];
    uint32_t mCS[6];
    void CopyPixels(uint8_t* target, uint32_t x, uint32_t y, uint32_t targetPitch, int format,
                    const uint8_t* source, uint32_t width, uint32_t height, uint32_t sourcePitch, int sourceDepth);
    void FillBlocks(uint8_t* dst, uint32_t size, uint32_t stride, int format);
    bool Remove(GlyphInfo_s0088a490* info);
};

// Holds the cache's critical section.
struct CacheLock_0088a490 {
    void* mpCS;
    __forceinline CacheLock_0088a490(void* cs) : mpCS(cs) { EnterCriticalSection(mpCS); }
    __forceinline ~CacheLock_0088a490() { LeaveCriticalSection(mpCS); }
};
// A row of 4x4 blocks of 16 bytes: DXT3 blocks, 8 bytes of alpha and 8 of color.
struct BlockRow_0088a490 {
    uint8_t* mpBlocks;
    uint32_t mPitch;
    __forceinline BlockRow_0088a490(uint8_t* pixels, uint32_t x, uint32_t y, uint32_t pitch)
        : mpBlocks(pixels + (y / 4) * pitch + x * 4), mPitch(pitch) {}
    __forceinline void Next() { mpBlocks += mPitch; }
};
static __forceinline const uint32_t& Smaller_0088a490(const uint32_t& a, const uint32_t& b) { return b < a ? b : a; }
template <class T> static __forceinline T* NextRow_0088a490(T* row, uint32_t pitch) { return (T*)((uint8_t*)row + pitch); }

// Copies a glyph's pixels into a texture. DXT3 textures (format 3) take 32 bits per pixel, compressed here, or only the
// alpha from 1 or 8 bits per pixel; 32-bit textures take 1, 8 or 32 bits per pixel, the first two as alpha over white.
// @ 0x0088a490
void GlyphCache_s0088a490::CopyPixels(uint8_t* target, uint32_t x, uint32_t y, uint32_t targetPitch, int format,
                                      const uint8_t* source, uint32_t width, uint32_t height, uint32_t sourcePitch, int sourceDepth)
{
    CacheLock_0088a490 lock(mCS);

    if (format == 3) {
        if (sourceDepth == 32) {
            BlockRow_0088a490 row(target, x, y, targetPitch);
            for (uint32_t j = 0; j < height; j += 4, row.Next()) {
                uint8_t* block = row.mpBlocks;
                const uint32_t lines = Smaller_0088a490(height - j, 4);
                for (uint32_t i = 0; i < width; i += 4) {
                    const uint32_t* const pixels = (const uint32_t*)source + (sourcePitch / 4) * j + i;
                    // The block's alpha: four bits per pixel.
                    const uint32_t* p = pixels;
                    uint8_t* alpha = block;
                    for (uint32_t k = 0; k < lines; ++k) {
                        alpha[0] = (uint8_t)((p[0] >> 28) | ((p[1] >> 24) & 0xf0));
                        alpha[1] = (uint8_t)((p[2] >> 28) | ((p[3] >> 24) & 0xf0));
                        p += sourcePitch / 4;
                        alpha += 2;
                    }
                    Compress_s0088a490((const uint8_t*)pixels, block, sourcePitch, height * sourcePitch);
                    block += 16;
                }
            }
        } else {
            int line = y;
            const int endLine = y + height;
            const int blocks = width / 4;
            const int extraPixels = width & 3;
            BlockRow_0088a490 row(target, x, y, targetPitch);
            while (line < endLine) {
                uint16_t* alpha = (uint16_t*)(row.mpBlocks + (line & 3) * 2);
                const uint8_t* p = source;
                uint32_t mask = 0x80;
                if (sourceDepth == 1) {
                    for (int i = 0; i < blocks; ++i) {
                        uint32_t value = 0;
                        uint32_t opaque = 0xf;
                        for (int k = 0; k < 4; ++k) {
                            if (*p & mask)
                                value += opaque;
                            opaque <<= 4;
                            mask >>= 1;
                        }
                        if (!mask) {
                            ++p;
                            mask = 0x80;
                        }
                        *alpha = (uint16_t)value;
                        alpha += 8;
                    }
                } else {
                    for (int i = 0; i < blocks; ++i) {
                        uint32_t value = 0;
                        for (int k = 0; k < 4; ++k) {
                            const uint32_t high = p[k] & 0xf0;
                            value += (high << (k * 4)) >> 4;
                        }
                        *alpha = (uint16_t)value;
                        p += 4;
                        alpha += 8;
                    }
                }
                if (extraPixels) {
                    uint32_t value = 0;
                    if (sourceDepth == 1) {
                        uint32_t opaque = 0xf;
                        for (int k = 0; k < extraPixels; ++k) {
                            if (*p & mask)
                                value += opaque;
                            opaque <<= 4;
                            mask >>= 1;
                        }
                    } else {
                        for (int k = extraPixels - 1; k >= 0; --k) {
                            value <<= 4;
                            value += p[k] >> 4;
                        }
                    }
                    *alpha = (uint16_t)value;
                }
                ++line;
                if ((line & 3) == 0)
                    row.Next();
                source += sourcePitch;
            }
        }
    } else if (format == 32) {
        if (sourceDepth == 8) {
            uint32_t* row = (uint32_t*)target + (y * targetPitch) / 4 + x;
            const uint8_t* const end = source + height * sourcePitch;
            for (const uint8_t* line = source; line < end; line += sourcePitch, row = NextRow_0088a490(row, targetPitch)) {
                const uint8_t* p = line;
                const uint8_t* const lineEnd = line + width;
                uint32_t* pixel = row;
                for (; p < lineEnd; ++p, ++pixel)
                    *pixel = (*p << 24) + 0xffffff;
            }
        } else if (sourceDepth == 1) {
            const uint8_t* const end = source + height * sourcePitch;
            const uint8_t* line = source;
            uint32_t* row = (uint32_t*)target + (y * targetPitch) / 4 + x;
            if (line < end) {
                uint32_t* rowEnd = row + width;
                do {
                    const uint8_t* p = line;
                    uint32_t mask = 0x80;
                    for (uint32_t* pixel = row; pixel < rowEnd; ++pixel) {
                        *pixel = ((*p & (uint8_t)mask) ? 0xff000000 : 0) + 0xffffff;
                        mask >>= 1;
                        if (!mask) {
                            ++p;
                            mask = 0x80;
                        }
                    }
                    line += sourcePitch;
                    row = NextRow_0088a490(row, targetPitch);
                    rowEnd = NextRow_0088a490(rowEnd, targetPitch);
                } while (line < end);
            }
        } else if (sourceDepth == 32) {
            const uint32_t* line = (const uint32_t*)source;
            const uint32_t* const end = line + (height * sourcePitch) / 4;
            uint32_t* row = (uint32_t*)target + (y * targetPitch) / 4 + x;
            for (; line < end; line += sourcePitch / 4, row += targetPitch / 4)
                memcpy(row, line, width * 4);
        }
    }
}

struct Block_s0088a950 { uint32_t a, b, c, d; };

struct AutoLock_s0088a950 {
    void* mpCS;
    AutoLock_s0088a950(void* cs) : mpCS(cs) { EnterCriticalSection(mpCS); }
    ~AutoLock_s0088a950() { LeaveCriticalSection(mpCS); }
};

// @ 0x0088a950
void GlyphCache_s0088a490::FillBlocks(uint8_t* dst, uint32_t size, uint32_t stride, int format)
{
    AutoLock_s0088a950 lock(mCS);
    uint8_t* p = dst;

    if (format == 3) {
        // 4x4 texel blocks: the area is size x size texels, so the block grid is square
        int blocksWide = (size + 3) >> 2;
        int blocksHigh = (size + 3) >> 2;
        for (int y = 0; y < blocksHigh; ++y) {
            Block_s0088a950* q = (Block_s0088a950*)p;
            p += stride;
            for (int x = 0; x < blocksWide; ++x) {
                q[x].a = 0;
                q[x].b = 0;
                q[x].c = 0xffffffff;
                q[x].d = 0;
            }
        }
    } else if (format == 8) {
        for (uint32_t y = 0; y < size; ++y) {
            uint8_t* row = p;
            p += stride;
            memset(row, 0, size);
        }
    } else if (format == 0x20) {
        for (uint32_t y = 0; y < size; ++y) {
            uint8_t* row = p;
            p += stride;
            memset(row, 0, size * 4);
        }
    }
}

struct IAlloc_s0088aa50 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Free(void* p, unsigned size);
};
struct Node_s0088aa50 {
    char pad[0x1c];
    Node_s0088aa50* mpNext;
};
struct Iter_s0088aa50 {
    Node_s0088aa50* mpNode;
    Node_s0088aa50** mppBucket;
};
struct HashTable_s0088aa50 {
    char pad0[0xc];
    int mCount;
    char pad1[0x1c - 0x10];
    IAlloc_s0088aa50* mpAlloc;
    Iter_s0088aa50* Erase(Iter_s0088aa50* result, Node_s0088aa50* node, Node_s0088aa50** bucket);
};


namespace RT
{
    extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t* a, const wchar_t* b);

    struct FontDescription_s0088b500
    {
        wchar_t  mFamily[32];
        float    mfSize;
        int      mStyle;
        float    mfWeight;
        float    mfStretch;
        int      mPitch;
        int      mVariant;
        int      mSmooth;
        int      mEffect;

        bool operator==(const FontDescription_s0088b500& fd) const;
    };

// @ 0x0088b500
    bool FontDescription_s0088b500::operator==(const FontDescription_s0088b500& fd) const
    {
        return  (mfSize   == fd.mfSize) &&
                (mStyle   == fd.mStyle) &&
                (mfWeight == fd.mfWeight) &&
                (mSmooth  == fd.mSmooth) &&
                (_wcsicmp(mFamily, fd.mFamily) == 0) &&
                (mEffect  == fd.mEffect);
    }

    class Font_s0088b560
    {
    public:
        virtual ~Font_s0088b560();
        unsigned char mPad4[0x28 - 4];
        unsigned char mMutex[0x18];   // CRITICAL_SECTION, +0x28
    };

// @ 0x0088b560
    Font_s0088b560::~Font_s0088b560()
    {
        DeleteCriticalSection(&mMutex);
    }
}

namespace EA
{
    namespace IO
    {
        // eastl::fixed_string<wchar_t,129,true> (PathString16): only the iterator typedefs
        // are needed by GetFileName below, so a minimal stand-in suffices here.
        struct PathString16
        {
            typedef wchar_t*       iterator;
            typedef const wchar_t* const_iterator;
        };

}} void SplitPathPtrs(unsigned short* pPath, void** pDirectory,
                           void** pFileName, void** pExtension); namespace EA { namespace IO { using ::SplitPathPtrs; // 0x00930070

        namespace Path
        {
// @ 0x0088b870
            PathString16::iterator GetFileName(PathString16::const_iterator first)
            {
                const char16_t* pDirectory;
                const char16_t* pFileName = NULL;
                const char16_t* pExtension;
                SplitPathPtrs((unsigned short*)first, (void**)&pDirectory, (void**)&pFileName, (void**)&pExtension);
                return (PathString16::iterator)pFileName;
            }
        }
    }
}
