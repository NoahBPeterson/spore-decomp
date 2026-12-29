// src/game/UTFSpore_Win32/EATextBmpFont.cpp -- EA::Text bitmap font support.
// Function bodies migrated from match/slices; stand-in types by retail address
// are used where the EAText module has no canonical header declaration.
#include <new>
#include "types.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <intrin.h>
double ReadDouble(char const *);

// Self-contained stand-ins for the EAText/EASTL types the BmpFont functions
// below use.  The vendored EAWebKit headers are not part of the src/game build,
// so the containers and value types are declared here with the retail layouts.
typedef unsigned int eastl_size_t;
typedef char char8_t;
typedef unsigned short char16_t;

#define EASTL_NAME(x) x
#define EATEXT_ALLOC_PREFIX ""

namespace EA {
namespace Allocator {
struct EASTLICoreAllocator_s00886ad0 {
    EASTLICoreAllocator_s00886ad0();
    explicit EASTLICoreAllocator_s00886ad0(const char* pName);
};
typedef EASTLICoreAllocator_s00886ad0 EASTLICoreAllocator;
}
namespace IO {
typedef unsigned int size_type;
typedef int off_type;
static const size_type kSizeTypeDone = 0xffffffffu;
struct IStream_s00887530 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual off_type GetPosition(int positionType = 0) const;
    virtual bool SetPosition(off_type pos, int positionType = 0);
};
typedef IStream_s00887530 IStream;
size_type ReadLine(IStream* pStream, char* pBuffer, size_type nBufferSize);
}
namespace Text {
typedef uint16_t Char;
typedef uint16_t GlyphId;

static const unsigned kFamilyNameCapacity = 32;
static const unsigned kStyleNormal = 0;
static const unsigned kStyleItalic = 1;
static const unsigned kStyleOblique = 2;
static const unsigned kSmoothNone = 0;
static const unsigned kSmoothEnabled = 1;
static const unsigned kVariantNormal = 0;
static const unsigned kVariantSmallCaps = 1;
static const unsigned kPitchVariable = 0;
static const unsigned kPitchFixed = 1;

struct FontDescription_s00887530 {
    Char mFamily[kFamilyNameCapacity];
    float mfSize;
    unsigned mStyle;
    float mfWeight;
    float mfStretch;
    unsigned mPitch;
    unsigned mVariant;
    unsigned mSmooth;
    unsigned mEffect;
    float mfEffectX, mfEffectY;
    unsigned mEffectBaseColor, mEffectColor, mHighLightColor;
};
typedef FontDescription_s00887530 FontDescription;

struct FontMetrics_s00887530 {
    float mfHAdvanceXMax, mfVAdvanceYMax;
    float mfAscent, mfDescent, mfLeading, mfBaseline, mfLineHeight;
    float mfXHeight, mfCapsHeight;
    float mfUnderlinePosition, mfUnderlineThickness;
    float mfLinethroughPosition, mfLinethroughThickness;
    unsigned mPitch;
};
typedef FontMetrics_s00887530 FontMetrics;

struct Kerning_s008863a0 { float mfKernX, mfKernY; };
typedef Kerning_s008863a0 Kerning;

struct GlyphMetrics_s00886ad0 {
    float mfSizeX, mfSizeY, mfHBearingX, mfHBearingY, mfHAdvanceX;
};
typedef GlyphMetrics_s00886ad0 GlyphMetrics;

struct PathString16_s00886ad0 {
    PathString16_s00886ad0();
    const char16_t* c_str() const;
    PathString16_s00886ad0& operator+=(Char c);
};
typedef PathString16_s00886ad0 PathString16;

struct PixelData_s00886ad0 {
    PixelData_s00886ad0();
    explicit PixelData_s00886ad0(const EA::Allocator::EASTLICoreAllocator& alloc);
    const void* data() const;
};
typedef PixelData_s00886ad0 PixelData;

extern "C" unsigned int GetCharacterAsUTF16(wchar_t* pDest, unsigned int nDestLength, const char* pSource, int nSourceLength);  // 0x0093cf60
}
}

namespace eastl {
template <typename T> struct hash { unsigned operator()(const T& v) const; };
template <typename T> struct equal_to_s00887530 { bool operator()(const T& a, const T& b) const; };
template <typename T> struct less { bool operator()(const T& a, const T& b) const; };
template <typename A, typename B> struct pair {
    A first; B second;
    pair();
    pair(const A& a, const B& b);
};
template <typename T> inline void swap(T& a, T& b) { T t = a; a = b; b = t; }

template <typename K, typename V, typename H, typename E, typename A>
class hash_map_s00886ad0 {
public:
    typedef pair<const K, V> value_type;
    struct const_iterator {
        const value_type* mpNode;
        const value_type& operator*() const { return *mpNode; }
        bool operator!=(const const_iterator& o) const { return mpNode != o.mpNode; }
    };
    const_iterator find(const K& k) const;
    const_iterator end() const;
    void insert(const value_type& v);
};

template <typename K, typename V, typename C, typename A>
class map {
public:
    typedef pair<const K, V> value_type;
    struct const_iterator {
        const value_type* mpNode;
        const value_type& operator*() const { return *mpNode; }
        bool operator!=(const const_iterator& o) const { return mpNode != o.mpNode; }
    };
    const_iterator find(const K& k) const;
    const_iterator end() const;
    void insert(const value_type& v);
};

template <typename T, unsigned N, bool bUseHeap>
class fixed_vector_s00887530 {
public:
    void push_back(T p);
};

template <typename T, unsigned N, bool bUseHeap>
class fixed_string_s00887530 {
public:
    typedef unsigned int size_type;
    fixed_string_s00887530(size_type n, T c);
    void resize(size_type n);
    size_type find(T c) const;
    size_type find_first_not_of(const T* p, size_type pos) const;
    size_type length() const;
    T& operator[](size_type i);
    const T* c_str() const;
    const T* data() const;
};
}

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

// ---------------------------------------------------------------------------
// Globals and out-of-line callees used by the functions below (addresses are
// the retail ones, spelled the way the EAText module spells them).
// ---------------------------------------------------------------------------
extern "C" char const kEastlAllocFile[];
extern "C" char const kEastlTag[];
extern wchar_t gEmptyString16[];
extern float g_f400;                          // 0x013f0e84  400.0
extern float const kOne;
extern "C" float g_1470f1c;
namespace eastl { extern void* gpEmptyBucketArray[]; }
extern "C" char g_14279b0[];
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags,
                     const char* file, int line);  // 0x00f473a0
namespace EA { namespace Gimex { void AddPNGImport(); } }  // 0x0084dc70

#define RF(T, off) (*(T*)((char*)this + (off)))

// Retail-layout BmpFont stand-ins used by SetAllocator (0x00885d60).
struct RBmpFont_s00885d60 {
    char mPad[0x1d8];
    void FontSetAllocator(void* a);
    void SetAllocator(void* a);
};

// Stand-ins for GetGlyphIds (0x00886000) and IsCharSupported (0x00886100).
typedef uint16_t GlyphId_s00886000;
static const GlyphId_s00886000 kGlyphIdZeroWidth_s00886000 = 0;
struct RCharNode_s00886000 {
    RCharNode_s00886000* mpRight;
    RCharNode_s00886000* mpLeft;
    RCharNode_s00886000* mpParent;
    int color;
    uint16_t key;
    GlyphId_s00886000 glyph;
};
bool IsCharZeroWidth_s00886000(uint16_t c);
struct GlyphNodeBase_s00886000 {
    GlyphNodeBase_s00886000* mpNodeRight;
    GlyphNodeBase_s00886000* mpNodeLeft;
    GlyphNodeBase_s00886000* mpNodeParent;
    char mColor;
};
struct GlyphNode_s00886000 : public GlyphNodeBase_s00886000 {
    uint16_t mnKey;
    GlyphId_s00886000 mnValue;
};
struct GlyphIter_s00886000 {
    GlyphNode_s00886000* mpNode;
    explicit GlyphIter_s00886000(GlyphNodeBase_s00886000* n) : mpNode((GlyphNode_s00886000*)n) {}
    bool operator!=(const GlyphIter_s00886000& o) const { return mpNode != o.mpNode; }
};
struct GlyphMap_s00886000 {
    char mCompare;
    GlyphNodeBase_s00886000 mAnchor;
    uint32_t mnSize;
    GlyphIter_s00886000 end() { return GlyphIter_s00886000(&mAnchor); }
    GlyphIter_s00886000 find(const uint16_t& key)
    {
        GlyphNode_s00886000* pCurrent = (GlyphNode_s00886000*)mAnchor.mpNodeParent;
        GlyphNode_s00886000* pRangeEnd = (GlyphNode_s00886000*)&mAnchor;
        while (pCurrent)
        {
            if (!(pCurrent->mnKey < key))
            {
                pRangeEnd = pCurrent;
                pCurrent = (GlyphNode_s00886000*)pCurrent->mpNodeLeft;
            }
            else
                pCurrent = (GlyphNode_s00886000*)pCurrent->mpNodeRight;
        }
        if ((pRangeEnd != &mAnchor) && !(key < pRangeEnd->mnKey))
            return GlyphIter_s00886000(pRangeEnd);
        return GlyphIter_s00886000((GlyphNode_s00886000*)&mAnchor);
    }
};
struct ScriptBits_s00886100 {   // eastl::bitset<64>
    unsigned mWord[2];
    bool test(unsigned i) const
    {
        if (i < 64)
            return (mWord[i >> 5] & (1 << (i % 32))) != 0;
        return false;
    }
};
struct RBmpFont_s00886000 {
    char mPad[0x14];
    GlyphId_s00886000 mReplacementGlyph;
    ScriptBits_s00886100 mScripts;   // +0x18
    char mPad2[0x198];
    GlyphMap_s00886000 mGlyphMap;
    bool IsCharSupported(uint16_t c, unsigned script);
    int GetGlyphIds(const uint16_t* chars, uint32_t n, GlyphId_s00886000* out, bool useRepl, int stride);
};
// eastl::basic_string<char> as retail lays it out.
struct RetailString8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    static const unsigned& Max(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
    void set_capacity(unsigned n);
    void reserve(unsigned n)
    {
        n = Max(n, (unsigned)(mpEnd - mpBegin));
        if (n + 1 > (unsigned)(mpCapacity - mpBegin))
            set_capacity(n + 1);
    }
    RetailString8& append(unsigned n, char c);
};

// Members of the retail BmpFont that its constructor (0x00886b70) sets up.
struct CoreAllocatorRT {                    // EA::Allocator::EASTLICoreAllocator without the allocation name
    void* mpCoreAllocator;                  // +0x00
    int   mnFlags;                          // +0x04
    explicit CoreAllocatorRT(void* pAllocator) : mpCoreAllocator(pAllocator), mnFlags(0) {}
    CoreAllocatorRT(const CoreAllocatorRT& x) : mpCoreAllocator(x.mpCoreAllocator), mnFlags(x.mnFlags) {}
};
struct TreeNode {
    TreeNode* mpNodeRight;
    TreeNode* mpNodeLeft;
    TreeNode* mpNodeParent;
    char mColor;
};
struct TreeMapRT {                          // eastl::map
    char            mCompare;               // +0x00
    TreeNode        mAnchor;                // +0x04
    unsigned        mnSize;                 // +0x14
    CoreAllocatorRT mAllocator;             // +0x18
    explicit TreeMapRT(const CoreAllocatorRT& allocator) : mAnchor(), mnSize(0), mAllocator(allocator) { reset(); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct RehashPolicyRT {                     // eastl::prime_rehash_policy
    float    mfMaxLoadFactor;               // +0x00
    float    mfGrowthFactor;                // +0x04
    unsigned mnNextResize;                  // +0x08
    RehashPolicyRT() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct HashMapRT {                          // eastl::hash_map
    char            mHash;                  // +0x00
    void*           mpBucketArray;          // +0x04
    unsigned        mnBucketCount;          // +0x08
    unsigned        mnElementCount;         // +0x0c
    RehashPolicyRT  mRehashPolicy;          // +0x10
    CoreAllocatorRT mAllocator;             // +0x1c
    explicit HashMapRT(const CoreAllocatorRT& allocator) : mnElementCount(0), mAllocator(allocator) { reset(); }
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
};
struct TextureArrayRT {                     // eastl::fixed_vector<BmpTextureInfo*, 4>
    void**   mpBegin;                       // +0x00
    void**   mpEnd;                         // +0x04
    void**   mpCapacity;                    // +0x08
    unsigned mOverflowAllocator;            // +0x0c
    void*    mpPoolBegin;                   // +0x10
    unsigned mUnknown14;                    // +0x14, never written by the constructor
    void*    mBuffer[4];                    // +0x18
    TextureArrayRT() : mpPoolBegin(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 4;
    }
    __forceinline unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    __forceinline void*& operator[](unsigned index) { return *(mpBegin + index); }
};
struct FontDescriptionRT {
    unsigned short mFamily[32];             // +0x00
    float          mfSize;                  // +0x40
    int            mStyle;                  // +0x44
    float          mfWeight;                // +0x48
    float          mfStretch;               // +0x4c
    int            mPitch;                  // +0x50
    int            mVariant;                // +0x54
    int            mSmooth;                 // +0x58
    unsigned       mEffect;                 // +0x5c
    float          mfEffectX;               // +0x60
    float          mfEffectY;               // +0x64
    unsigned       mEffectBaseColor;        // +0x68
    unsigned       mEffectColor;            // +0x6c
    unsigned       mHighLightColor;         // +0x70
    FontDescriptionRT()
      : mfSize(0.0f), mStyle(0), mfWeight(400.0f), mfStretch(1.0f), mPitch(0), mVariant(0), mSmooth(0), mEffect(0),
        mfEffectX(1.0f), mfEffectY(1.0f), mEffectBaseColor(0xffffffff), mEffectColor(0xff000000),
        mHighLightColor(0xffffffff)
    {
        mFamily[0] = 0;
    }
};
struct FontMetricsRT {
    int   mPitch;                           // +0x00
    float mfValues[16];                     // +0x04
    FontMetricsRT() : mPitch(0) {}
};
struct FontRT {
    int      mRefCount;                     // +0x04
    void*    mpCoreAllocator;               // +0x08
    unsigned mFontData[15];                 // +0x0c
    FontRT(void* pAllocator);               // 0x0088b5b0
    virtual ~FontRT();
};
struct ImageStream;
struct BmpFontRT : FontRT {
    FontDescriptionRT mFontDescription;     // +0x48
    FontMetricsRT     mFontMetrics;         // +0xbc
    unsigned          mGlyphBitmap[10];     // +0x100
    HashMapRT         mGlyphMetricsMap;     // +0x128
    HashMapRT         mBmpGlyphMetricsMap;  // +0x14c
    TreeMapRT         mKerningMap;          // +0x170
    TextureArrayRT    mTextureInfoArray;    // +0x190
    TreeMapRT         mCharGlyphMap;        // +0x1b8
    void*             mpGlyphCache;         // +0x1d8
    bool              mbSystemMemoryCopy;   // +0x1dc

    BmpFontRT(void* pAllocator);
    virtual ~BmpFontRT();
    bool LoadTexture(ImageStream* stream, unsigned index);  // 0x008872c0
};

// vector<unsigned>::DoInsertValues helpers.
struct VectorAllocator_s00886de0 {
    virtual void  v0();
    virtual void  v1();
    virtual void* Allocate(unsigned size, int flags, void* arena);
    virtual void  Deallocate(void* p, unsigned size);
};
struct WordVector {
    unsigned *mpBegin, *mpEnd, *mpCapacity;
    VectorAllocator_s00886de0* mpAllocator;
    void*            mpArena;
    void DoInsertValues(unsigned* position, unsigned n, const unsigned& value);
    void resize(unsigned n);                // 0x00887240
};
extern "C" __declspec(dllimport) void* __cdecl MoveWordsImpl(void* dest, const void* src, unsigned n);
static __forceinline unsigned* CopyWords(const unsigned* first, const unsigned* last, unsigned* dest)
{
    return (unsigned*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline unsigned* UninitCopyWords(const unsigned* first, const unsigned* last, unsigned* dest)
{
    unsigned* const result = CopyWords(first, last, dest);
    return result;
}
static __forceinline unsigned* CopyWordsBackward(const unsigned* first, const unsigned* last, unsigned* destEnd)
{
    return (unsigned*)MoveWordsImpl(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
static __forceinline void FillWords(unsigned* first, unsigned* last, const unsigned& value)
{
    for (; first != last; ++first)
        *first = value;
}
static __forceinline void FillWordsN(unsigned* first, unsigned n, const unsigned& value)
{
    const unsigned temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}

// TextFont::Close supporting containers.
struct GlyphMetricsMap {
    unsigned mAllocator;
    void** mpBucketArray;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    char mRehashPolicy[0x24 - 0x10];
    void DoFreeNodes(void** pNodeArray, unsigned n);
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
};
struct GlyphPtrMap {
    unsigned mAllocator;
    void** mpBucketArray;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    char mRehashPolicy[0x24 - 0x10];
    void DoFreeNodes(void** pNodeArray, unsigned n);
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
};
struct KerningMap {
    unsigned mAllocator;
    TreeNode mAnchor;
    unsigned mnSize;
    char mPad[0x20 - 0x18];
    void DoNukeSubtree(void* pNode);
    void clear() {
        DoNukeSubtree(mAnchor.mpNodeParent);
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct CharGlyphMap {
    unsigned mAllocator;
    TreeNode mAnchor;
    unsigned mnSize;
    void DoNukeSubtree(void* pNode);
    void clear() {
        DoNukeSubtree(mAnchor.mpNodeParent);
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct PtrArray {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    void clear() {
        int* first = mpBegin;
        int* last = mpEnd;
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
    }
};
struct TextFont {
    char mPad0[0x48];
    unsigned short mFamily0;
    char mPad1[0x128 - 0x4a];
    GlyphMetricsMap mGlyphMetricsMap;
    GlyphPtrMap mGlyphPtrMap;
    KerningMap mKerningMap;
    PtrArray mArray;
    char mPad2[0x1b8 - 0x19c];
    CharGlyphMap mCharGlyphMap;
    bool Close();
};

// eastl::basic_string<char> with the fixed buffer pointer at +0x10.
struct FixedString2048 {
    char*       mpBegin;
    char*       mpEnd;
    char*       mpCapacity;
    unsigned    mPad0c;
    char*       mpPoolBegin;

    FixedString2048(const FixedString2048& x);
    ~FixedString2048()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin != 0 && mpBegin != mpPoolBegin)
            delete mpBegin;
    }
    void resize(unsigned n);
    void swap(FixedString2048& x);
    void set_capacity(unsigned n);
};
inline void RetailString8::set_capacity(unsigned n) { ((FixedString2048*)this)->set_capacity(n); }

// Lifted teardown of the object whose vtable pointer is 0x014279b0.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct C_00885e20 { void FUN_00885e20(unsigned int, unsigned int); };
struct C_00885f20 { void FUN_00885f20(unsigned int); };
struct C_00885f60 { void FUN_00885f60(unsigned int); };
namespace RT {
class Font_s0088b560 {
public:
    virtual ~Font_s0088b560();          // 0x0088b560
    void SetupSupportedScriptSet();     // 0x0088b640
};
}
struct C_008de7f0 { void FUN_008de7f0(unsigned int, unsigned int); };
struct il2c_m1_00887160 {
    __forceinline void f() {
        int t1007;
        t1007 = (int)(*(int*)((char*)this + 12));
        ((C_00885f60*)((int)this))->FUN_00885f60((unsigned int)(t1007));
    }
};
struct il2c_m2_00887160 {
    __forceinline void f() {
        int t1016;
        t1016 = (int)(*(int*)((char*)this + 12));
        ((C_00885f20*)((int)this))->FUN_00885f20((unsigned int)(t1016));
    }
};
struct il2c_m3_00887160 {
    __forceinline void f() {
        int t1021;
        int t1022;
        int t1028;
        int t1029;
        int t1032;
        int t1033;
        int t13;
        t1021 = (int)(*(int*)((char*)this + 8));
        t1022 = (int)(*(int*)((char*)this + 4));
        ((C_008de7f0*)((int)this))->FUN_008de7f0((unsigned int)(t1022), (unsigned int)(t1021));
        t1028 = (int)(*(int*)((char*)((int)this) + 8));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)(t1028) > (unsigned int)1) {
            t1029 = (int)(*(int*)((char*)((int)this) + 28));
            t13 = (int)(t1028 * (int)4);
            t1032 = (int)(t13 + (int)4);
            t1033 = (int)(*(int*)((char*)((int)this) + 4));
            ((il2c_vc0*)(t1029))->s3((int)(t1033), (int)(t1032));
        }
    }
};
struct il2c_m4_00887160 {
    __forceinline void f() {
        int t1037;
        int t1038;
        int t1044;
        int t1045;
        int t1048;
        int t1049;
        int t21;
        t1037 = (int)(*(int*)((char*)this + 8));
        t1038 = (int)(*(int*)((char*)this + 4));
        ((C_00885e20*)((int)this))->FUN_00885e20((unsigned int)(t1038), (unsigned int)(t1037));
        t1044 = (int)(*(int*)((char*)((int)this) + 8));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)(t1044) > (unsigned int)1) {
            t1045 = (int)(*(int*)((char*)((int)this) + 28));
            t21 = (int)(t1044 * (int)4);
            t1048 = (int)(t21 + (int)4);
            t1049 = (int)(*(int*)((char*)((int)this) + 4));
            ((il2c_vc1*)(t1045))->s3((int)(t1049), (int)(t1048));
        }
    }
};
struct il2c_m5_00887160 {
    __forceinline void f() {
        int t1012;
        t1012 = (int)(*(int*)((char*)this));
        if (t1012 != (int)0) {
            if (t1012 != (int)*(int*)((char*)this + 16)) {
                ::operator delete[]((void*)((unsigned int)(t1012)));
            }
        }
    }
};

// eastl::basic_string<wchar_t>::operator+=(wchar_t).
namespace eastl {
class allocator_s00887510 {
public:
    const char* mpName;
};
template <typename T, typename Allocator = allocator_s00887510>
class basic_string_s00887510 {
public:
    void push_back(T c);
    basic_string_s00887510& operator+=(T c);

    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
};
}

// Open (0x00887f80) stand-ins.
namespace EA { namespace IO {
class IStream_s00887f80 {
public:
    unsigned GetAccessFlags();
};
static const unsigned kAccessFlagRead = 1;
}}

// ---------------------------------------------------------------------------
// Retail-layout EAText BmpFont types.  The vendored headers above give the
// container/value types; these stand-ins add the retail member offsets the
// BmpFont functions were built against.
// ---------------------------------------------------------------------------
namespace RT {
using namespace EA::Text;

typedef eastl::hash_map_s00886ad0<GlyphId, GlyphMetrics, eastl::hash<uint32_t>, eastl::equal_to_s00887530<GlyphId>,
                        EA::Allocator::EASTLICoreAllocator> GMap;
struct RBmpGM { int mnTextureIndex : 8; int mnPositionX : 12; int mnPositionY : 12; };
typedef eastl::hash_map_s00886ad0<GlyphId, RBmpGM, eastl::hash<uint32_t>, eastl::equal_to_s00887530<GlyphId>,
                        EA::Allocator::EASTLICoreAllocator> BMap;
typedef eastl::pair<GlyphId, GlyphId> GPair;
typedef eastl::map<GPair, Kerning, eastl::less<GPair>, EA::Allocator::EASTLICoreAllocator> KMap;
typedef eastl::map<Char, GlyphId, eastl::less<Char>, EA::Allocator::EASTLICoreAllocator> CMap;

struct Font {
    typedef unsigned BitmapFormat;
    struct GlyphBitmap {
        GlyphMetrics mGlyphMetrics;
        unsigned mnWidth, mnHeight, mnStride;
        BitmapFormat mBitmapFormat;
        unsigned* mpData;
    };
};
typedef Font::GlyphBitmap GBitmap;

struct RTexInfo {
    virtual ~RTexInfo();
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    uint32_t    pad04;
    uint8_t     mLockInformation[40];
    const char16_t* mpSource;
    uint32_t    pad34[4];
    uint32_t    mFormat;
    uint32_t    mnSize;
    uint8_t     pad4c[0x19f - 0x4c];
    bool        mbWritable;
    RTexInfo();
};

struct RBmpTexInfo : RTexInfo {
    PathString16 mTextureFilePath;
    uint32_t     mnTextureFileSize;
    PixelData    mPixelData;
    RBmpTexInfo();
};

struct RBmpFont {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual bool GetGlyphMetricsV(GlyphId g, GlyphMetrics& m);

    void FontSetAllocator(void* a);
    void __thiscall SetAllocator(void* a);
    bool __thiscall GetGlyphMetrics(GlyphId g, GlyphMetrics& m);
    bool __thiscall GetKerning(GlyphId g1, GlyphId g2, Kerning& k, int direction, bool h);
    bool __thiscall IsCharSupported(Char c, unsigned script);
    int __thiscall GetGlyphIds(const Char* chars, uint32_t n, GlyphId* out, bool useRepl, int stride);
    bool __thiscall RenderGlyphBitmap(const GBitmap** pp, GlyphId g, uint32_t flags, float fx, float fy);
};

}  // namespace RT

// Retail-layout types used by ReadBmpFontInfo (RT2 namespace).
namespace RT2 {
using namespace EA::Text;

} unsigned char* StrIStr(unsigned char* s, unsigned char* sub);  // 0x0092cc00
inline const char* StrIStr(const char* s1, const char* s2) { return (const char*)StrIStr((unsigned char*)s1, (unsigned char*)s2); }
namespace RT2 { using ::StrIStr;
inline double AtofInline(const char* p, char** pEnd) { return strtod(p, pEnd); }

typedef eastl::hash_map_s00886ad0<GlyphId, GlyphMetrics, eastl::hash<uint32_t>, eastl::equal_to_s00887530<GlyphId>,
                        EA::Allocator::EASTLICoreAllocator> GMap;
struct RBmpGM { int mnTextureIndex : 8; int mnPositionX : 12; int mnPositionY : 12; };
typedef eastl::hash_map_s00886ad0<GlyphId, RBmpGM, eastl::hash<uint32_t>, eastl::equal_to_s00887530<GlyphId>,
                        EA::Allocator::EASTLICoreAllocator> BMap;
typedef eastl::pair<GlyphId, GlyphId> GPair;
typedef eastl::map<GPair, Kerning, eastl::less<GPair>, EA::Allocator::EASTLICoreAllocator> KMap;
typedef eastl::map<Char, GlyphId, eastl::less<Char>, EA::Allocator::EASTLICoreAllocator> CMap;

struct RPathString16 {
    RPathString16& operator+=(Char c)                         // 0x00887510
    {
        ((eastl::basic_string_s00887510<wchar_t>*)this)->operator+=((wchar_t)c);
        return *this;
    }
};
struct RBmpTexInfo {
    virtual ~RBmpTexInfo();
    virtual int AddRef();
    virtual int Release();
    uint32_t pad04[(0x40 - 0x04) / 4];
    float    mfSizeInverse;
    uint32_t pad44;
    uint32_t mnSize;
    uint8_t  pad4c[0x1a0 - 0x4c];
    RPathString16 mTextureFilePath;
    uint8_t  pad1a1[0x2b8 - 0x1a1];
    uint32_t mnTextureFileSize;
    uint8_t  pad2bc[0x2d0 - 0x2bc];
    RBmpTexInfo();
};

typedef eastl::fixed_vector_s00887530<RBmpTexInfo*, 4, true> TextureInfoArray;

struct TPolygonGlyphPtr { void* mpGlyphData; };
typedef eastl::hash_map_s00886ad0<GlyphId, TPolygonGlyphPtr, eastl::hash<uint32_t>, eastl::equal_to_s00887530<GlyphId>,
                        EA::Allocator::EASTLICoreAllocator> PMap;

struct RBmpFont {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Close();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual bool ReadBmpTexture(EA::IO::IStream* pStream, uint32_t nTextureIndex);

    uint32_t pad04[(0x128 - 0x04) / 4];
    GMap     mBmpGlyphMetricsMap;
    PMap     mPolygonGlyphMap;

    void SetupSupportedScriptSet();
    bool ReadBmpFontInfo(EA::IO::IStream* pStream);
    bool Open(EA::IO::IStream* pStreamArray[], uint32_t streamCount);
};
}  // namespace RT2

struct BmpFont_s00887f80 : RT2::RBmpFont {
    bool Open(EA::IO::IStream_s00887f80* pStreamArray[], uint32_t streamCount);
};

// ---------------------------------------------------------------------------
// Functions, in retail address order.
// ---------------------------------------------------------------------------

// @ 0x00885d60
void RBmpFont_s00885d60::SetAllocator(void* a)
{
    FontSetAllocator(a);
    RF(void*, 0x144) = a;
    RF(void*, 0x168) = a;
    RF(void*, 0x188) = a;
    RF(void*, 0x1d0) = a;
}

// @ 0x00885fa0
extern "C" __declspec(noinline) void __fastcall FUN_00885fa0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    if ((unsigned int)(t1002) > (unsigned int)1) {
        t1007 = (int)operator new[]((unsigned int)(t1002), kEastlTag, 0, 0, kEastlAllocFile, 209);
        *(int*)((char*)(t1004)) = (int)(t1007);
        *(int*)((char*)(t1004) + 4) = (int)(t1007);
        t1008 = (int)(t1007 + t1002);
        *(int*)((char*)(t1004) + 8) = (int)(t1008);
        return;
    }
    *(int*)((char*)(t1004)) = (int)((int)(unsigned char*)gEmptyString16);
    *(int*)((char*)(t1004) + 4) = (int)((int)(unsigned char*)gEmptyString16);
    *(int*)((char*)(t1004) + 8) = (int)((int)((unsigned char*)gEmptyString16 + 1));
    return;
}

// @ 0x00886000
int RBmpFont_s00886000::GetGlyphIds(const uint16_t* pCharArray, uint32_t nCharArrayCount,
                                    GlyphId_s00886000* pGlyphIdArray, bool bUseReplacementGlyph,
                                    int nGlyphIdStride)
{
    const uint16_t* it = pCharArray;
    const uint16_t* last = pCharArray + nCharArrayCount;
    char* pos = (char*)pGlyphIdArray;
    for (; it < last; ++it)
    {
        GlyphIter_s00886000 found = mGlyphMap.find(*it);
        if (found != mGlyphMap.end())
        {
            *(GlyphId_s00886000*)pos = found.mpNode->mnValue;
        }
        else
        {
            uint16_t ch = *it;
            unsigned c = ch;
            bool special = false;
            if ((c & ~0x7f) == 0x2000)
                special = (c - 0x200b) <= 4u || (c - 0x202a) <= 4u || (c - 0x2060) <= 3u || ch == 0x2028;
            if (!special)
                special = ch == 0xad || ch == 0x34f || ch == 0xfeff;
            if (special)
                *(GlyphId_s00886000*)pos = 0xfffe;
            else if (bUseReplacementGlyph)
                *(GlyphId_s00886000*)pos = mReplacementGlyph;
        }
        pos += nGlyphIdStride;
    }
    return (int)((GlyphId_s00886000*)pos - pGlyphIdArray);
}

// @ 0x00886100
bool RBmpFont_s00886000::IsCharSupported(uint16_t c, unsigned script)
{
    if (c < 0x0080)
        return true;
    switch (script) {
    case 0:
    case 0x15:
    case 0x1e:
        break;
    case (unsigned)-1:
        if (c == 0xffff)
            return true;
        break;
    default:
        return mScripts.test(script);
    }
    return mGlyphMap.find(c) != mGlyphMap.end();
}

// @ 0x00886200
RetailString8& RetailString8::append(unsigned n, char c)
{
    const unsigned size = (unsigned)(mpEnd - mpBegin);
    const unsigned capacity = (unsigned)((mpCapacity - mpBegin) - 1);
    if (size + n > capacity)
        reserve(RetailString8::Max(capacity > 8 ? 2 * capacity : 8, size + n));
    if (n > 0) {
        memset(mpEnd + 1, (unsigned char)c, n - 1);
        *mpEnd = c;
        mpEnd += n;
        *mpEnd = 0;
    }
    return *this;
}

// @ 0x008863a0
namespace RT {
bool RBmpFont::GetKerning(GlyphId g1, GlyphId g2, Kerning& kerning, int direction, bool)
{
    bool r = false;
    if (direction % 2)
        eastl::swap(g1, g2);
    const GPair pair(g1, g2);
    const KMap::const_iterator it = RF(KMap, 0x170).find(pair);
    if (it != RF(KMap, 0x170).end()) {
        r = true;
        kerning = (*it).second;
    }
    if (!r) {
        kerning.mfKernX = 0.f;
        kerning.mfKernY = 0.f;
    }
    return r;
}
}  // namespace RT

extern "C" void __fastcall FUN_00885fa0(char* self, int edx_unused, int a4);
// @ 0x00886780
// The copy constructor of the font's narrow string.
extern "C" int __fastcall FUN_00886780(char* self, int, int src)
{
    int t1004;
    int t1005;
    int t1021;
    int t1009;
    int t1013;
    int t1017;
    int t1022;
    int t1023;
    int t1025;
    t1004 = (int)self;
    t1005 = (int)((int)0);
    *(int*)((char*)(t1004)) = (int)(t1005);
    *(int*)((char*)(t1004) + 4) = (int)((int)(*(int*)((char*)(t1004))));
    *(int*)((char*)(t1004) + 8) = (int)(t1005);
    *(int*)((char*)(t1004) + 16) = (int)(((int)(*(int*)((char*)((int)(src)) + 16))));
    t1021 = (int)(*(int*)((char*)((int)(src)) + 4));
    t1009 = (int)(*(int*)((char*)((int)(src))));
    t1013 = (int)(t1004);
    ((void (__thiscall*)(void*, int))&FUN_00885fa0)((void*)t1013, (int)(((int)(((int)(t1021 - t1009)) + (int)1))));
    t1017 = (int)(*(int*)((char*)(t1004)));
    memcpy((void*)((unsigned int)(t1017)), (const void*)((unsigned int)(t1009)), (unsigned int)((unsigned int)(((int)(t1021 - t1009)))));
    t1022 = (int)(t1017 - t1009);
    t1023 = (int)(t1022 + t1021);
    *(int*)((char*)(t1004) + 4) = (int)(t1023);
    *(unsigned char*)((char*)((int)(*(int*)((char*)(t1004) + 4)))) = (unsigned char)((int)0);
    t1025 = (int)(t1004);
    return (int)(t1025);
}

// @ 0x00886850
namespace RT {
bool RBmpFont::GetGlyphMetrics(GlyphId g, GlyphMetrics& m)
{
    GMap& map = RF(GMap, 0x128);
    GMap::const_iterator it = map.find(g);
    if (it != map.end()) {
        m = (*it).second;
        return true;
    }
    return false;
}
}  // namespace RT

// @ 0x008868b0
namespace RT {
bool RBmpFont::RenderGlyphBitmap(const GBitmap** pGlyphBitmap, GlyphId glyphId, uint32_t, float, float)
{
    void* cs = (char*)this + 0x28;
    EnterCriticalSection(cs);
    BMap& bm = RF(BMap, 0x14c);
    BMap::const_iterator it = bm.find(glyphId);
    if (it != bm.end()) {
        const RBmpGM& bgm = (*it).second;
        RBmpTexInfo* tex = RF(RBmpTexInfo**, 0x190)[bgm.mnTextureIndex];
#define gb RF(GBitmap, 0x100)
        GetGlyphMetricsV(glyphId, gb.mGlyphMetrics);
        gb.mnWidth       = (uint32_t)gb.mGlyphMetrics.mfSizeX;
        gb.mnHeight      = (uint32_t)gb.mGlyphMetrics.mfSizeY;
        gb.mnStride      = tex->mnSize * sizeof(uint32_t);
        gb.mBitmapFormat = (Font::BitmapFormat)0x20;
        gb.mpData        = (uint32_t*)tex->mPixelData.data()
                         + ((bgm.mnPositionY - (int)gb.mGlyphMetrics.mfHBearingY) * tex->mnSize)
                         + (bgm.mnPositionX + (int)gb.mGlyphMetrics.mfHBearingX);
        *pGlyphBitmap = &gb;
#undef gb
        LeaveCriticalSection(cs);
        return true;
    }
    LeaveCriticalSection(cs);
    return false;
}
}  // namespace RT

// @ 0x00886ad0
namespace RT {
RBmpTexInfo::RBmpTexInfo()
  : mTextureFilePath(),
    mnTextureFileSize(0),
    mPixelData(EA::Allocator::EASTLICoreAllocator(EASTL_NAME(EATEXT_ALLOC_PREFIX "BmpFont/BmpTextureInfo")))
{
    mpSource   = mTextureFilePath.c_str();
    mbWritable = false;
}
}  // namespace RT

// @ 0x00886b70
BmpFontRT::BmpFontRT(void* pAllocator)
  : FontRT(pAllocator),
    mGlyphMetricsMap(CoreAllocatorRT(mpCoreAllocator)),
    mBmpGlyphMetricsMap(CoreAllocatorRT(mpCoreAllocator)),
    mKerningMap(CoreAllocatorRT(mpCoreAllocator)),
    mCharGlyphMap(CoreAllocatorRT(mpCoreAllocator)),
    mpGlyphCache(0),
    mbSystemMemoryCopy(true)
{
    EA::Gimex::AddPNGImport();
}

struct C_00899480 { int FUN_00899480(unsigned int, unsigned int); };

// @ 0x00886db0
extern "C" int __fastcall FUN_00886db0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    if ((unsigned int)(t1001) < (unsigned int)*(int*)((char*)((int)(self)) + 8)) {
        t1002 = (int)(t1001 + (int)4);
        *(int*)((char*)((int)(self)) + 4) = (int)(t1002);
        if (t1001 != (int)0) {
            t1003 = (int)((int)(a4));
            t1004 = (int)(*(int*)((char*)(t1003)));
            *(int*)((char*)(t1001)) = (int)(t1004);
            return (int)(t1001);
        }
    } else {
        t1005 = (int)((int)(a4));
        t1001 = (int)((C_00899480*)((int)(self)))->FUN_00899480((unsigned int)(t1001), (unsigned int)(t1005));
    }
    return (int)(t1001);
}

// @ 0x00886de0
void WordVector::DoInsertValues(unsigned* position, unsigned n, const unsigned& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const unsigned temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            unsigned* const pEnd = mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                CopyWords(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        unsigned* const pNewData = nNewSize ? (unsigned*)mpAllocator->Allocate(nNewSize * sizeof(unsigned), 0, mpArena) : 0;
        unsigned* pNewEnd = UninitCopyWords(mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, mpEnd, pNewEnd);
        if (mpBegin)
            mpAllocator->Deallocate(mpBegin, (unsigned)(mpCapacity - mpBegin) * sizeof(unsigned));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00886fc0
bool TextFont::Close()
{
    mFamily0 = 0;
    mGlyphMetricsMap.clear();
    mGlyphPtrMap.clear();
    mKerningMap.clear();
    mArray.clear();
    mCharGlyphMap.clear();
    return true;
}

// eastl allocation with a name, flags and the allocating file and line.
inline void* operator new(unsigned int size, const char* pName, int flags, unsigned int debugFlags,
                          const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
inline void operator delete(void*, const char*, int, unsigned int, const char*, int) {}

// @ 0x00887090
void FixedString2048::set_capacity(unsigned n)
{
    if (n != 0xffffffffu && n > (unsigned)(mpEnd - mpBegin))
    {
        char* pNew = (char*)operator new[](n, (const char*)kEastlTag, 0, 0, (const char*)kEastlAllocFile, 0xd1);
        unsigned size = (unsigned)(mpEnd - mpBegin);
        memcpy(pNew, mpBegin, size);
        char* pEnd = pNew + size;
        *pEnd = 0;
        if ((mpCapacity - mpBegin) > 1 && mpBegin != 0 && mpBegin != mpPoolBegin)
            delete mpBegin;
        mpBegin = pNew;
        mpCapacity = pNew + n;
        mpEnd = pEnd;
        return;
    }
    if (n < (unsigned)(mpEnd - mpBegin))
        resize(n);
    FixedString2048 temp(*this);
    swap(temp);
}

// @ 0x00887160
extern "C" void __fastcall FUN_00887160(char* self, int edx_unused)
{
    int t1003;
    int t1053;
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003)) = (int)((int)g_14279b0);
    ((TextFont*)self)->Close();
    ((il2c_m1_00887160*)((int)(t1003 + (int)440)))->f();
    ((il2c_m5_00887160*)((int)(t1003 + (int)400)))->f();
    ((il2c_m2_00887160*)((int)(t1003 + (int)368)))->f();
    ((il2c_m3_00887160*)((int)(t1003 + (int)332)))->f();
    ((il2c_m4_00887160*)((int)(t1003 + (int)296)))->f();
    t1053 = (int)(t1003);
    ((RT::Font_s0088b560*)t1053)->RT::Font_s0088b560::~Font_s0088b560();
    return;
}

// ---- 0x008872c0: load one of the font's textures ----
// The Gimex image reader defined by EAGimexGlue.cpp.
struct Stream {
    void** vtbl;                            // +0x00
    void*  file;                            // +0x04
    void*  fmt;                             // +0x08
    int    handle;                          // +0x0c
    unsigned char open;                     // +0x10
    char AttachA(void* p);                  // 0x0087ce00
    bool CloseA();                          // 0x0087ce90
    int  CallA(int p);                      // 0x0087ced0
    bool ReadA(int a, int b, int c);        // 0x0087cf00
    bool OpenByIdA(int type, int* pResult); // 0x0087d0b0
    void DestroyA();                        // 0x0087d070
};
extern "C" Stream* __fastcall Stream_CtorA(Stream* self) throw(...);  // 0x0087cde0
struct ImageHeader {
    char pad00[0x10];
    int  mWidth;                            // +0x10
    int  mHeight;                           // +0x14
    int  mBitsPerPixel;                     // +0x18
};
extern "C" void FUN_0087cef0() throw(...);   // 0x0087cef0
struct ImageFile;
typedef void (__thiscall* FreeHeaderFn)(ImageFile*, ImageHeader*);
struct ImageFile {
    Stream mStream;
    __forceinline ImageFile() { Stream_CtorA(&mStream); }
    __forceinline ~ImageFile() { mStream.DestroyA(); }
    __forceinline void FreeHeader(ImageHeader* header) { ((FreeHeaderFn)&FUN_0087cef0)(this, header); }
};
struct ImageStream {
    virtual ~ImageStream();
    virtual int AddRef() = 0;               // +0x04
    virtual int Release() = 0;              // +0x08
};

struct FontTexture {
    char     pad000[0x34];
    void*    mpTexture;                     // +0x034
    char     pad038[0x40 - 0x38];
    float    mfSizeInverse;                 // +0x040
    unsigned mFormat;                       // +0x044
    unsigned mnSize;                        // +0x048
    char     pad04c[0x2bc - 0x4c];
    WordVector mPixelData;                  // +0x2bc
};
struct GlyphTextureArea {
    FontTexture* mpTexture;                 // +0x00
    float mfX1, mfY1, mfX2, mfY2;           // +0x04
};
struct GlyphTextureCache {
    virtual ~GlyphTextureCache();
    virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual bool AddGlyphTexture(void* font, unsigned short glyphId, const GlyphTextureArea& area) = 0;  // +0x18
    virtual void v1c();
    virtual void* AddTexture(FontTexture* texture) = 0;                                            // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c();
    virtual int BeginUpdate(FontTexture* texture, int part) = 0;                                   // +0x30
};

struct GlyphSizeRT { float mfSizeX, mfSizeY, mfHBearingX, mfHBearingY, mfHAdvanceX; };
struct GlyphPlaceRT { int mnTextureIndex : 8; int mnPositionX : 12; int mnPositionY : 12; };
struct GlyphPlacePair {
    unsigned short mGlyphId;                // +0x00
    GlyphPlaceRT   mPlace;                  // +0x04
};
struct GlyphPlaceNode {
    GlyphPlacePair  mValue;                 // +0x00
    GlyphPlaceNode* mpNext;                 // +0x08
};
struct GlyphPlaceIterator {
    GlyphPlaceNode*  mpNode;
    GlyphPlaceNode** mpBucket;
    __forceinline GlyphPlaceIterator(GlyphPlaceNode* node, GlyphPlaceNode** bucket) : mpNode(node), mpBucket(bucket) {}
};
struct GlyphPlaceConstIterator {
    const GlyphPlaceNode* mpNode;
    GlyphPlaceNode**      mpBucket;
    __forceinline GlyphPlaceConstIterator(const GlyphPlaceIterator& other) : mpNode(other.mpNode), mpBucket(other.mpBucket) {}
    __forceinline void Next()
    {
        mpNode = mpNode->mpNext;
        while (!mpNode)
            mpNode = *++mpBucket;
    }
};
struct GlyphPlaceMap : HashMapRT {
    __declspec(noinline) GlyphPlaceIterator begin();   // retail merged it with the same code at 0x00594410
    __forceinline GlyphPlaceIterator end()
    {
        GlyphPlaceNode** const bucket = (GlyphPlaceNode**)mpBucketArray + mnBucketCount;
        return GlyphPlaceIterator(*bucket, bucket);
    }
};
struct GlyphSizeMap : HashMapRT {
    GlyphSizeRT& operator[](const unsigned short& glyphId);  // 0x00886d40
};

// Reads the texture's image into memory when the font keeps a copy, then hands the texture and its glyphs to the cache.
// @ 0x008872c0
bool BmpFontRT::LoadTexture(ImageStream* stream, unsigned index)
{
    bool result = false;
    if (index < mTextureInfoArray.size()) {
        FontTexture* const texture = (FontTexture*)mTextureInfoArray[index];
        texture->mFormat = 3;
        texture->mpTexture = 0;
        if (mbSystemMemoryCopy) {
            ImageFile file;
            stream->AddRef();
            file.mStream.AttachA(stream);
            int found;
            if (file.mStream.OpenByIdA(4, &found)) {
                ImageHeader* const header = (ImageHeader*)file.mStream.CallA(0);
                texture->mPixelData.mpAllocator = (VectorAllocator_s00886de0*)mpCoreAllocator;
                texture->mPixelData.resize(header->mHeight * header->mWidth);
                file.mStream.ReadA((int)header, (int)texture->mPixelData.mpBegin, header->mBitsPerPixel / 8 * texture->mnSize);
                file.mStream.CloseA();
                file.FreeHeader(header);
                result = true;
            }
            stream->Release();
        }
        if (mpGlyphCache) {
            texture->mpTexture = ((GlyphTextureCache*)mpGlyphCache)->AddTexture(texture);
            result = texture->mpTexture != 0;
            if (result && ((GlyphTextureCache*)mpGlyphCache)->BeginUpdate(texture, 1)) {
                GlyphPlaceMap& places = (GlyphPlaceMap&)mBmpGlyphMetricsMap;
                for (GlyphPlaceConstIterator it = places.begin(), itEnd = places.end(); it.mpNode != itEnd.mpNode; it.Next()) {
                    const GlyphPlacePair glyph = it.mpNode->mValue;
                    const GlyphPlaceRT place = glyph.mPlace;
                    const GlyphSizeRT& size = ((GlyphSizeMap&)mGlyphMetricsMap)[glyph.mGlyphId];
                    GlyphTextureArea area;
                    area.mpTexture = texture;
                    float left = (float)place.mnPositionX;
                    left += size.mfHBearingX;
                    area.mfX1 = left * texture->mfSizeInverse;
                    area.mfY1 = (place.mnPositionY - size.mfHBearingY) * texture->mfSizeInverse;
                    float right = size.mfSizeX + place.mnPositionX;
                    right += size.mfHBearingX;
                    area.mfX2 = right * texture->mfSizeInverse;
                    area.mfY2 = (place.mnPositionY - size.mfHBearingY + size.mfSizeY) * texture->mfSizeInverse;
                    ((GlyphTextureCache*)mpGlyphCache)->AddGlyphTexture(this, glyph.mGlyphId, area);
                }
            }
        }
    }
    return result;
}

GlyphPlaceIterator GlyphPlaceMap::begin()
{
    GlyphPlaceNode** const buckets = (GlyphPlaceNode**)mpBucketArray;
    GlyphPlaceIterator it(*buckets, buckets);
    if (!it.mpNode) {
        ++it.mpBucket;
        while (*it.mpBucket == 0)
            ++it.mpBucket;
        it.mpNode = *it.mpBucket;
    }
    return it;
}

// @ 0x00887510
template <typename T, typename Allocator>
__declspec(noinline) eastl::basic_string_s00887510<T, Allocator>& eastl::basic_string_s00887510<T, Allocator>::operator+=(T c)
{
    push_back(c);
    return *this;
}
template class eastl::basic_string_s00887510<wchar_t, eastl::allocator_s00887510>;

// @ 0x00887530
namespace RT2 {
#define mFontDescription RF(FontDescription, 0x48)
#define mFontMetrics     RF(FontMetrics, 0xbc)
bool RBmpFont::ReadBmpFontInfo(EA::IO::IStream* pStream)
{
    EA::IO::size_type size;
    eastl_size_t      pos;
    const uint32_t    kBufferSize = 512;


    eastl::fixed_string_s00887530<char8_t, kBufferSize + 1, true> sBuffer8(kBufferSize, 0);

    const EA::IO::size_type streamPositionSaved = (EA::IO::size_type)pStream->GetPosition();

    while((size = EA::IO::ReadLine(pStream, &sBuffer8[0], kBufferSize)) < EA::IO::kSizeTypeDone)
    {
        sBuffer8.resize((eastl_size_t)size);
        pos = sBuffer8.find(':');

        if(pos < sBuffer8.length())
        {
            sBuffer8[pos] = 0;
            pos = sBuffer8.find_first_not_of(" \t", pos + 1);
            const char8_t* pData8 = sBuffer8.c_str() + (pos < sBuffer8.length() ? pos : sBuffer8.length());

            if(_stricmp(sBuffer8.c_str(), "Family") == 0)
            {
                GetCharacterAsUTF16((wchar_t*)mFontDescription.mFamily, kFamilyNameCapacity, pData8, -1);
                mFontDescription.mFamily[kFamilyNameCapacity - 1] = 0;
            }
            else if(_stricmp(sBuffer8.c_str(), "Size") == 0)
            {
                char* pEnd;
                mFontDescription.mfSize = (float)AtofInline(pData8, &pEnd);
            }
            else if(_stricmp(sBuffer8.c_str(), "Style") == 0)
            {
                if(StrIStr(pData8, "italic"))
                    mFontDescription.mStyle = kStyleItalic;
                else if(StrIStr(pData8, "oblique"))
                    mFontDescription.mStyle = kStyleOblique;
                else
                    mFontDescription.mStyle = kStyleNormal;
            }
            else if(_stricmp(sBuffer8.c_str(), "Weight") == 0)
            {
                char* pEnd;
                mFontDescription.mfWeight = (float)AtofInline(pData8, &pEnd);
            }
            else if(_stricmp(sBuffer8.c_str(), "Stretch") == 0)
            {
                char* pEnd;
                mFontDescription.mfStretch = (float)AtofInline(pData8, &pEnd);
            }
            else if(_stricmp(sBuffer8.c_str(), "Smooth") == 0)
            {
                if(StrIStr(pData8, "Yes"))
                    mFontDescription.mSmooth = kSmoothEnabled;
                else
                    mFontDescription.mSmooth = kSmoothNone;
            }
            else if(_stricmp(sBuffer8.c_str(), "Variant") == 0)
            {
                if(StrIStr(pData8, "SmallCaps"))
                    mFontDescription.mVariant = kVariantSmallCaps;
                else
                    mFontDescription.mVariant = kVariantNormal;
            }
            else if(_stricmp(sBuffer8.c_str(), "FixedPitch") == 0)
            {
                if(StrIStr(pData8, "Enabled") == 0)
                {
                    mFontMetrics.mPitch     = kPitchFixed;
                    mFontDescription.mPitch = kPitchFixed;
                }
                else
                {
                    mFontMetrics.mPitch     = kPitchVariable;
                    mFontDescription.mPitch = kPitchVariable;
                }
            }
            else if(_stricmp(sBuffer8.c_str(), "HAdvanceXMax") == 0)
                mFontMetrics.mfHAdvanceXMax = (float)ReadDouble(pData8);
            else if(_stricmp(sBuffer8.c_str(), "VAdvanceYMax") == 0)
                mFontMetrics.mfVAdvanceYMax = (float)ReadDouble(pData8);
            else if(_stricmp(sBuffer8.c_str(), "Ascent") == 0)
                mFontMetrics.mfAscent = (float)ReadDouble(pData8);
            else if(_stricmp(sBuffer8.c_str(), "Descent") == 0)
                mFontMetrics.mfDescent = (float)ReadDouble(pData8);
            else if(_stricmp(sBuffer8.c_str(), "Leading") == 0)
                mFontMetrics.mfLeading = (float)ReadDouble(pData8);
            else if(_stricmp(sBuffer8.c_str(), "Baseline") == 0)
                mFontMetrics.mfBaseline = (float)ReadDouble(pData8);
            else if(_stricmp(sBuffer8.c_str(), "LineHeight") == 0)
                mFontMetrics.mfLineHeight = (float)ReadDouble(pData8);
            else if(_stricmp(sBuffer8.c_str(), "XHeight") == 0)
                mFontMetrics.mfXHeight = (float)ReadDouble(pData8);
            else if(_stricmp(sBuffer8.c_str(), "CapsHeight") == 0)
                mFontMetrics.mfCapsHeight = (float)ReadDouble(pData8);
            else if(_stricmp(sBuffer8.c_str(), "UnderlinePosition") == 0)
                mFontMetrics.mfUnderlinePosition = (float)ReadDouble(pData8);
            else if(_stricmp(sBuffer8.c_str(), "UnderlineThickness") == 0)
                mFontMetrics.mfUnderlineThickness = (float)ReadDouble(pData8);
            else if(_stricmp(sBuffer8.c_str(), "StrikethroughPosition") == 0)
                mFontMetrics.mfLinethroughPosition = (float)ReadDouble(pData8);
            else if(_stricmp(sBuffer8.c_str(), "StrikethroughThickness") == 0)
                mFontMetrics.mfLinethroughThickness = (float)ReadDouble(pData8);
            else if(_stricmp(sBuffer8.c_str(), "GlyphMetricsMap") == 0)
            {
                bool bShouldReadAnotherLine;

                while(*pData8 != ' ')
                    pData8++;

                do{
                    bShouldReadAnotherLine = false;

                    do{
                        unsigned     glyphId;
                        GlyphMetrics gm;
                        int          textureIndex, positionX, positionY;
                        sscanf(pData8, "%u %d %d %d %f %f %f %f %f",
                               &glyphId, &textureIndex, &positionX,
                               &positionY, &gm.mfSizeX, &gm.mfSizeY,
                               &gm.mfHBearingX, &gm.mfHBearingY, &gm.mfHAdvanceX);
                        RBmpGM bgm;
                        bgm.mnTextureIndex = textureIndex;
                        bgm.mnPositionX    = positionX;
                        bgm.mnPositionY    = positionY;
                        RF(GMap, 0x128).insert(GMap::value_type((GlyphId)glyphId, gm));
                        RF(BMap, 0x14c).insert(BMap::value_type((GlyphId)glyphId, bgm));

                        pData8 = strchr(pData8, ',');
                    } while(pData8++ && (pData8 < (sBuffer8.data() + sBuffer8.length())));

                    if(sBuffer8[(eastl_size_t)size - 1] == ',')
                    {
                        bShouldReadAnotherLine = true;

                        sBuffer8.resize(kBufferSize);
                        size = EA::IO::ReadLine(pStream, &sBuffer8[0], kBufferSize);
                        sBuffer8.resize((eastl_size_t)size);
                        pData8 = sBuffer8.c_str();
                    }
                } while(bShouldReadAnotherLine);
            }
            else if(_stricmp(sBuffer8.c_str(), "KerningMap") == 0)
            {
                bool bShouldReadAnotherLine;

                while(*pData8 != ' ')
                    pData8++;

                do{
                    bShouldReadAnotherLine = false;

                    do{
                        unsigned glyphId1, glyphId2;
                        Kerning  kerning;

                        sscanf(pData8, "%u %u %f", &glyphId1, &glyphId2, &kerning.mfKernX);
                        RF(KMap, 0x170).insert(KMap::value_type(GPair((GlyphId)glyphId1, (GlyphId)glyphId2), kerning));

                        pData8 = strchr(pData8, ',');
                    } while(pData8++ && (pData8 < (sBuffer8.data() + sBuffer8.length())));

                    if(sBuffer8[(eastl_size_t)size - 1] == ',')
                    {
                        bShouldReadAnotherLine = true;

                        sBuffer8.resize(kBufferSize);
                        size = EA::IO::ReadLine(pStream, &sBuffer8[0], kBufferSize);
                        sBuffer8.resize((eastl_size_t)size);
                        pData8 = sBuffer8.c_str();
                    }
                } while(bShouldReadAnotherLine);
            }
            else if(_stricmp(sBuffer8.c_str(), "CharMapSet") == 0)
            {
                bool bShouldReadAnotherLine;

                while(*pData8 != ' ')
                    pData8++;

                do{
                    bShouldReadAnotherLine = false;

                    do{
                        unsigned character;
                        unsigned glyphId;

                        sscanf(pData8, "%u %u", &character, &glyphId);
                        RF(CMap, 0x1b8).insert(CMap::value_type((Char)character, (GlyphId)glyphId));

                        pData8 = strchr(pData8, ',');
                    } while(pData8++ && (pData8 < (sBuffer8.data() + sBuffer8.length())));

                    if(sBuffer8[(eastl_size_t)size - 1] == ',')
                    {
                        bShouldReadAnotherLine = true;

                        sBuffer8.resize(kBufferSize);
                        size = EA::IO::ReadLine(pStream, &sBuffer8[0], kBufferSize);
                        sBuffer8.resize((eastl_size_t)size);
                        pData8 = sBuffer8.c_str();
                    }
                } while(bShouldReadAnotherLine);
            }
            else if(StrIStr(sBuffer8.c_str(), "Texture") == sBuffer8.c_str())
            {
                RBmpTexInfo* const pBmpTextureInfo = new("EAText/BmpTextureInfo", 0, 0, 0, 0) RBmpTexInfo;
                pBmpTextureInfo->AddRef();

                sscanf(pData8, "%u %u %u", (unsigned*)&pBmpTextureInfo->mnTextureFileSize,
                                            (unsigned*)&pBmpTextureInfo->mnSize,
                                            (unsigned*)&pBmpTextureInfo->mnSize);

                pBmpTextureInfo->mfSizeInverse = 1.f / pBmpTextureInfo->mnSize;

                const char8_t* pTextureFileName = strchr(pData8, ' ');
                pTextureFileName = strchr(++pTextureFileName, ' ');
                pTextureFileName = strchr(++pTextureFileName, ' ');

                while(*++pTextureFileName)
                    pBmpTextureInfo->mTextureFilePath += (uint8_t)*pTextureFileName;

                RF(TextureInfoArray, 0x190).push_back(pBmpTextureInfo);
            }
        }

        sBuffer8.resize(kBufferSize);
    }

    pStream->SetPosition((EA::IO::off_type)streamPositionSaved);

    return true;
}
#undef mFontDescription
#undef mFontMetrics
}  // namespace RT2

// The glyph maps as Open sees them: eastl::hash_map<GlyphId, T>::insert, inlined down to DoInsertValue.
struct UniqueKeys_00887f80 {};          // eastl's true_type argument
struct BmpGlyphMetrics_00887f80 { int mTextureAndPosition; float mfAdvance, mfHBearingX, mfHBearingY, mfSize; };
struct PolygonGlyph_00887f80 { void* mpGlyphData; };
template <typename T>
struct GlyphPair_00887f80 {
    uint16_t first;
    T        second;
    GlyphPair_00887f80(const uint16_t& key, const T& value) : first(key), second(value) {}
};
struct GlyphInsertResult_00887f80 {
    void* mpNode;
    void* mpBucket;
    bool  mbInserted;
    GlyphInsertResult_00887f80(void* pNode, void* pBucket, bool bInserted);
};
template <typename T>
struct GlyphMap_00887f80 {
    char mPad[0x24];
    GlyphInsertResult_00887f80 DoInsertValue(const GlyphPair_00887f80<T>& value, UniqueKeys_00887f80);   // 0x00886490, 0x008929d0
    GlyphInsertResult_00887f80 insert(const GlyphPair_00887f80<T>& value) { return DoInsertValue(value, UniqueKeys_00887f80()); }
};
struct FontStream_00887f80 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual int GetAccessFlags() const;                                 // +0x10
};
struct FontView_00887f80 : BmpFont_s00887f80 {
    GlyphMap_00887f80<BmpGlyphMetrics_00887f80>& Metrics() { return *(GlyphMap_00887f80<BmpGlyphMetrics_00887f80>*)((char*)this + 0x128); }
    GlyphMap_00887f80<PolygonGlyph_00887f80>& Polygons() { return *(GlyphMap_00887f80<PolygonGlyph_00887f80>*)((char*)this + 0x14c); }
};

// @ 0x00887f80
bool BmpFont_s00887f80::Open(EA::IO::IStream_s00887f80* pStreamArray[], uint32_t streamCount)
{
    bool bReturnValue = false;

    if (pStreamArray[0] && (((FontStream_00887f80*)pStreamArray[0])->GetAccessFlags() & EA::IO::kAccessFlagRead)) {
        if (ReadBmpFontInfo((EA::IO::IStream*)pStreamArray[0])) {
            bReturnValue = true;

            for (uint32_t i = 1; i < streamCount; i++) {
                if (!ReadBmpTexture((EA::IO::IStream*)pStreamArray[i], i - 1)) {
                    bReturnValue = false;
                    break;
                }
            }

            if (bReturnValue) {
                ((RT::Font_s0088b560*)this)->SetupSupportedScriptSet();

                // The invalid glyph has empty metrics and no polygon.
                ((FontView_00887f80*)this)->Metrics().insert(
                    GlyphPair_00887f80<BmpGlyphMetrics_00887f80>(0xfffe, BmpGlyphMetrics_00887f80()));
                ((FontView_00887f80*)this)->Polygons().insert(
                    GlyphPair_00887f80<PolygonGlyph_00887f80>(0xfffe, PolygonGlyph_00887f80()));
            }
        }
    }

    if (!bReturnValue)
        Close();
    return bReturnValue;
}

// Globals this file owns
extern "C" unsigned char g_01667bad[1] = {0};   // 0x01667bad
