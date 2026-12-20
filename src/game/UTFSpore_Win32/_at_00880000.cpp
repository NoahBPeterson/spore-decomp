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

namespace RT2
{
    using namespace EA::Text;

    void __fastcall IncrementTextRunIterator(EA::Text::TextRunIterator* pIterator);              // 0x00888160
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

                RT2::IncrementTextRunIterator(&mIterator);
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
                    RT2::IncrementTextRunIterator(&mIterator);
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
extern "C" int _wcsicmp(const wchar_t* s1, const wchar_t* s2);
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

// @ 0x00888800
String_s008884b0* UninitializedCopy_s00888800(String_s008884b0* first,
                                               String_s008884b0* last,
                                               String_s008884b0* dest)
{
    for(; first != last; ++first, ++dest)
        ::new((void*)dest) String_s008884b0(*first);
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

// @ 0x00889900
namespace RT
{
    struct FontServer_s00889900
    {
        FontServer_s00889900();
        void* mpAllocator;
        int mnFaces;
    };

    FontServer_s00889900::FontServer_s00889900()
    {
        mpAllocator = 0;
        mnFaces = 0;
    }
}

// @ 0x008899b0
namespace RT
{
    struct GlyphCacheTexture_s008899b0
    {
        bool TryAllocateTextureArea(unsigned size, unsigned& x, unsigned& y, unsigned& column);
        unsigned mnColumnCount;
        unsigned mnColumnWidths[64];
        unsigned mnColumnHeights[64];
        unsigned mnOpenAreaX;
        unsigned mnOpenAreaY;
        unsigned mnOpenAreaLineH;
    };

    bool GlyphCacheTexture_s008899b0::TryAllocateTextureArea(unsigned size, unsigned& x,
                                                             unsigned& y, unsigned& column)
    {
        unsigned i;
        for(i = 0; i < mnColumnCount; ++i)
        {
            if((mnColumnHeights[i] + size) <= 0x1000)
            {
                x = mnOpenAreaX;
                y = mnColumnHeights[i];
                column = i;
                mnColumnHeights[i] += size;
                mnOpenAreaX += mnColumnWidths[i];
                mnOpenAreaY = y;
                mnOpenAreaLineH = size;
                return true;
            }
        }
        return false;
    }
}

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
    m08 = sz; m0c = sz; m10 = sz; m14 = sz; m18 = sz; m1c = sz; m20 = sz; m24 = sz; m28 = sz; m2c = sz;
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

extern "C" unsigned char g_013cc2d8[];
extern "C" unsigned char g_013cc2dc[];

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
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2d8))((unsigned int)(t1005));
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
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1046));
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
struct il2c_gm1_s0088a420 { int m(unsigned int); };
typedef int (il2c_gm1_s0088a420::*il2c_gp1_s0088a420)(unsigned int);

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
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2d8))((unsigned int)(t1004));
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
        ((int (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1004));
        t1031 = true;
        return (bool)(t1031);
    }
    (((il2c_gm1_s0088a420*)(t1009))->*(*(il2c_gp1_s0088a420*)g_013cc2dc))((unsigned int)(t1004));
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
    void CopyPixels(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, int format,
                    uint8_t* a7, uint32_t a8, uint32_t a9, uint32_t a10, int a11);
    void FillBlocks(uint8_t* dst, uint32_t size, uint32_t stride, int format);
    bool Remove(GlyphInfo_s0088a490* info);
};

// @ 0x0088a490
void GlyphCache_s0088a490::CopyPixels(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, int format,
                                      uint8_t* a7, uint32_t a8, uint32_t a9, uint32_t a10, int a11)
{
    void* cs = mCS;
    EnterCriticalSection(cs);

    if (format == 3) {
        if (a11 == 0x20) {
            uint8_t* dst = (uint8_t*)(a2 + (a4 >> 2) * a5 + a3 * 4);
            for (uint32_t y = 0; y < a9; y += 4) {
                uint8_t* rowDst = dst;
                uint32_t remain = a9 - y;
                int n = (remain > 4) ? 4 : (int)remain;
                if (a8 != 0) {
                    uint32_t size = a9 * a10;
                    uint32_t rowStep = a10 >> 2;
                    uint32_t blocks = ((a8 - 1) >> 2) + 1;
                    uint8_t* s = a7 + rowStep * y * 4;
                    do {
                        if (n != 0) {
                            uint8_t* p = s + 0xc;
                            uint8_t* o = rowDst;
                            int k = n;
                            do {
                                o[0] = (uint8_t)((p[-5] & 0xf0) | (*(uint32_t*)(p - 0xc) >> 0x1c));
                                o[1] = (uint8_t)((*(uint32_t*)(p - 4) >> 0x1c) | (p[3] & 0xf0));
                                p += rowStep * 4;
                                o += 2;
                            } while (--k != 0);
                        }
                        Compress_s0088a490(s, rowDst, a10, size);
                        rowDst += 0x10;
                        s += 0x10;
                    } while (--blocks != 0);
                }
                dst += a5;
            }
            LeaveCriticalSection(cs);
            return;
        }

        uint32_t end = a4 + a9;
        uint8_t* dst = (uint8_t*)(a2 + (a4 >> 2) * a5 + a3 * 4);
        uint32_t sub = a4 & 3;
        if ((int)a4 < (int)end) {
            do {
                uint16_t* ps = (uint16_t*)(dst + sub * 2);
                uint32_t mask = 0x80;
                uint32_t groups = a8 >> 2;
                uint8_t* p = a7;
                if (a11 == 1) {
                    for (uint32_t k = groups; k != 0; --k) {
                        uint8_t byte = *p;
                        int v = 0;
                        if (mask & byte) v = 0xf;
                        mask >>= 1;
                        if (mask & byte) v += 0xf0;
                        mask >>= 1;
                        if (mask & byte) v += 0xf00;
                        mask >>= 1;
                        if (mask & byte) v += 0xf000;
                        mask >>= 1;
                        if (mask == 0) { ++p; mask = 0x80; }
                        *ps = (uint16_t)v;
                        ps += 8;
                    }
                } else {
                    for (uint32_t k = groups; k != 0; --k) {
                        *ps = (uint16_t)(((((p[3] & 0xf0) << 4) + (p[2] & 0xf0)) << 4) +
                                         (p[1] & 0xf0) + (p[0] >> 4));
                        ps += 8;
                        p += 4;
                    }
                }
                uint32_t n = a8 & 3;
                if (n != 0) {
                    int v = 0;
                    if (a11 == 1) {
                        int step = 0xf;
                        uint8_t byte = *p;
                        uint32_t k = n;
                        do {
                            if (mask & byte) v += step;
                            step <<= 4;
                            mask >>= 1;
                        } while (--k != 0);
                    } else {
                        int i = (int)n - 1;
                        while (i >= 0) { v = (v << 4) + (p[i] >> 4); --i; }
                    }
                    *ps = (uint16_t)v;
                }
                ++a4;
                sub = a4 & 3;
                if (sub == 0) dst += a5;
                a7 += a10;
            } while ((int)a4 < (int)end);
        }
        LeaveCriticalSection(cs);
        return;
    }

    if (format == 0x20) {
        if (a11 == 8) {
            uint8_t* dst = (uint8_t*)(a2 + (((a4 * a5) >> 2) + a3) * 4);
            uint8_t* end = a7 + a9 * a10;
            for (uint8_t* s = a7; s < end; s += a10) {
                uint8_t* rowEnd = s + a8;
                uint8_t* q = dst;
                for (uint8_t* p = s; p < rowEnd; ++p) {
                    *(uint32_t*)q = (uint32_t)(*p) * 0x1000000 + 0xffffff;
                    q += 4;
                }
                dst += a5;
            }
            LeaveCriticalSection(cs);
            return;
        }
        if (a11 == 1) {
            uint8_t* end = a7 + a9 * a10;
            uint8_t* dst = (uint8_t*)(a2 + (((a4 * a5) >> 2) + a3) * 4);
            uint8_t* dstRowEnd = dst + a8 * 4;
            uint8_t* s = a7;
            if (s < end) {
                do {
                    uint32_t mask = 0x80;
                    uint8_t* p = s;
                    for (uint8_t* q = dst; q < dstRowEnd; q += 4) {
                        uint8_t bit = (uint8_t)mask;
                        mask >>= 1;
                        *(uint32_t*)q = ((*p & bit) ? 0xff000000u : 0u) + 0xffffff;
                        if (mask == 0) { ++p; mask = 0x80; }
                    }
                    s += a10;
                    dst += a5;
                    dstRowEnd += a5;
                } while (s < end);
            }
            LeaveCriticalSection(cs);
            return;
        }
        if (a11 == 0x20) {
            uint8_t* end = a7 + ((a9 * a10) & ~3u);
            uint8_t* dst = (uint8_t*)(a2 + (((a4 * a5) >> 2) + a3) * 4);
            if (a7 < end) {
                uint32_t rowBytes = a8 * 4;
                uint32_t srcStep = a10 & ~3u;
                uint32_t dstStep = a5 & ~3u;
                do {
                    memcpy(dst, a7, rowBytes);
                    a7 += srcStep;
                    dst += dstStep;
                } while (a7 < end);
            }
        }
    }

    LeaveCriticalSection(cs);
}

// @ 0x0088a950
void GlyphCache_s0088a490::FillBlocks(uint8_t* dst, uint32_t size, uint32_t stride, int format)
{
    EnterCriticalSection(mCS);
    uint8_t* p = dst;

    if (format == 3) {
        uint32_t n = (size + 3) >> 2;
        if ((int)n > 0) {
            uint32_t rows = n;
            do {
                if ((int)n > 0) {
                    uint32_t* q = (uint32_t*)(p + 8);
                    uint32_t k = n;
                    do {
                        q[-2] = 0;
                        q[-1] = 0;
                        q[0] = 0xffffffff;
                        q[1] = 0;
                        q += 4;
                    } while (--k != 0);
                }
                p += stride;
            } while (--rows != 0);
            LeaveCriticalSection(mCS);
            return;
        }
    } else if (format == 8) {
        if (size != 0) {
            uint32_t rows = size;
            do {
                memset(p, 0, size);
                p += stride;
            } while (--rows != 0);
            LeaveCriticalSection(mCS);
            return;
        }
    } else if (format == 0x20 && size != 0) {
        uint32_t k = size;
        uint32_t bytes = size * 4;
        do {
            memset(p, 0, bytes);
            p += stride;
        } while (--k != 0);
    }

    LeaveCriticalSection(mCS);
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


// @ 0x0088ab80
bool GlyphCache_s0088a490::Remove(GlyphInfo_s0088a490* info)
{
    void* cs = mCS;
    EnterCriticalSection(cs);
    OnRemove(info);

    void** slot = mTable.mpBuckets;
    int* node = (int*)*slot;
    if (node == 0) {
        do {
            ++slot;
            node = (int*)*slot;
        } while (node == 0);
    }
    int* end = (int*)mTable.mpBuckets[mTable.mnBuckets];
    while (node != end) {
        if (node[2] == (int)info) {
            int* cur = node;
            node = (int*)node[7];
            void** curSlot = slot;
            if (node == 0) {
                do {
                    ++slot;
                    node = (int*)*slot;
                } while (node == 0);
            }
            HashIter_s0088a490 it;
            it.mpNode = cur;
            it.mpSlot = curSlot;
            mTable.erase(it);
        } else {
            node = (int*)node[7];
            if (node == 0) {
                do {
                    ++slot;
                    node = (int*)*slot;
                } while (node == 0);
            }
        }
        end = (int*)mTable.mpBuckets[mTable.mnBuckets];
    }

    info->mTotal = 0;
    info->mA = 0;
    info->mB = 0;
    if (info->mCount != 0) {
        uint32_t* q = info->mOffsets;
        uint32_t i = 0;
        uint8_t n = info->mCount;
        do {
            info->mTotal += info->mValues[i];
            *q = 0;
            n = info->mCount;
            ++i;
            ++q;
        } while (i < n);
    }
    ++info->mRefs;

    LeaveCriticalSection(cs);
    return true;
}

namespace RT
{
    __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t* a, const wchar_t* b);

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

        void SplitPathPtrs(const char16_t* pPath, const char16_t** pDirectory,
                           const char16_t** pFileName, const char16_t** pExtension); // 0x00930070

        namespace Path
        {
// @ 0x0088b870
            PathString16::iterator GetFileName(PathString16::const_iterator first,
                                               PathString16::const_iterator)
            {
                const char16_t* pDirectory;
                const char16_t* pFileName = NULL;
                const char16_t* pExtension;
                SplitPathPtrs(first, &pDirectory, &pFileName, &pExtension);
                return (PathString16::iterator)pFileName;
            }
        }
    }
}
