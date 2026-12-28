// src/game/UTFSpore_Win32/EATextOutlineFont.cpp -- migrated from slice(s) s00890010 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EATextOutlineFont.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Text/AnalysisInfo.h"
#include "EA/Text/Font.h"
#include "EA/Text/FontServer.h"
#include "EA/Text/FontType.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/LayoutSettings.h"
#include "EA/Text/TextStyle.h"
#include <string.h>
#include <wchar.h>
namespace s008cef90 { struct sfntClass; }
namespace s008cef90 { void FF_Delete_sfntClass(s008cef90::sfntClass *, int *); }
void tsi_DeleteMemhandler(int);
struct T2K;
void T2K_PurgeMemory(T2K *, int, int *);
namespace EA { namespace Text { struct IFontCompareTarget; }}
int CompareFontCallback(EA::Text::IFontCompareTarget *, int, int, int);
namespace s008d0c10 { void * FF_New_sfntClass(int, short, int, int, int, int, int *); }
short * StrIStrW(short *, short *);

// ---- items of slice s00890010 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Text {
struct OutlineFont {
    uint8_t mData[0x10];                  // +0x000
    EA::IO::IStream* mpStream;            // +0x010
    uint8_t mData014[0x150];              // +0x014
    bool    mbOption1;                    // +0x164
    void SetOption(int option, int value);   // 0x00890fa0
    FontType GetFontType();                  // 0x00891190
};
}
}
// ---- items of slice s00890010 end

// @ 0x00890fa0
void EA::Text::OutlineFont::SetOption(int option, int value)
{
    if (option == 1)
        mbOption1 = (value != 0);
}

// ---- 0x00890fc0: the glyph effects T2K draws ----
struct T2KObj;                                  // defined by t2kextra.cpp
struct TVEffect;
void T2K_CreateBorderedCharacter(T2KObj* t, TVEffect* fx);              // 0x008c2c80
void FUN_008c2540(T2KObj* t, TVEffect* fx);                             // 0x008c2540

struct EffectColor_s00890fc0 { uint8_t b, g, r, a; };

// t2kextra.cpp's TVEffect with the third colour the bevel effects use.
struct EffectDesc_s00890fc0 {
    uint8_t mSource;                            // +0x00
    uint8_t mStyle;                             // +0x01
    uint8_t mPad02[2];                          // +0x02
    int     mX, mY;                             // +0x04
    int     mBaseR, mBaseG, mBaseB;             // +0x0c
    int     mHighlightR, mHighlightG, mHighlightB;  // +0x18
    int     mShadowR, mShadowG, mShadowB;       // +0x24
};

struct T2KSize_s00890fc0 {
    char pad_000[0x10c];
    int  mWidth;                                // +0x10c
    int  mHeight;                               // +0x110
    int  mRowBytes;                             // +0x114
};

struct OutlineFont_s00890fc0 {
    char  pad_000[0xa4];
    int   mEffect;                              // +0x0a4  1 = border, 2 to 4 = the bevels
    float mfEffectX;                            // +0x0a8
    float mfEffectY;                            // +0x0ac
    EffectColor_s00890fc0 mEffectBaseColor;       // +0x0b0
    EffectColor_s00890fc0 mEffectHighlightColor;  // +0x0b4
    EffectColor_s00890fc0 mEffectShadowColor;     // +0x0b8
    char  pad_0bc[0x15c - 0xbc];
    T2KSize_s00890fc0* mpT2K;                   // +0x15c

    void AddTextEffects();
};

// @ 0x00890fc0
void OutlineFont_s00890fc0::AddTextEffects()
{
    switch (mEffect) {
        case 2:
        case 3:
        case 4: {
            EffectDesc_s00890fc0 desc;
            desc.mSource = 3;
            if (mfEffectX < 0.0f)
                desc.mStyle = 4;
            else
                desc.mStyle = 5;
            desc.mX = (int)mfEffectX;
            desc.mY = (int)mfEffectY;
            desc.mBaseR = mEffectBaseColor.r;
            desc.mBaseG = mEffectBaseColor.g;
            desc.mBaseB = mEffectBaseColor.b;
            desc.mHighlightR = mEffectHighlightColor.r;
            desc.mHighlightG = mEffectHighlightColor.g;
            desc.mHighlightB = mEffectHighlightColor.b;
            desc.mShadowR = mEffectShadowColor.r;
            desc.mShadowG = mEffectShadowColor.g;
            desc.mShadowB = mEffectShadowColor.b;
            if (desc.mX < 1)
                desc.mX = 1;
            else if (desc.mX > 2)
                desc.mX = 2;
            if (desc.mY < 1)
                desc.mY = 1;
            else if (desc.mY > 2)
                desc.mY = 2;
            FUN_008c2540((T2KObj*)mpT2K, (TVEffect*)&desc);
            break;
        }

        case 1: {
            EffectDesc_s00890fc0 desc;
            desc.mSource = 3;
            desc.mX = (int)mfEffectX;
            desc.mY = (int)mfEffectY;
            desc.mBaseR = mEffectBaseColor.r;
            desc.mBaseG = mEffectBaseColor.g;
            desc.mBaseB = mEffectBaseColor.b;
            desc.mHighlightR = mEffectHighlightColor.r;
            desc.mHighlightG = mEffectHighlightColor.g;
            desc.mHighlightB = mEffectHighlightColor.b;
            if (desc.mX < 0)
                desc.mX = 0;
            else if (desc.mX > 2)
                desc.mX = 2;
            if (desc.mY < 0)
                desc.mY = 0;
            else if (desc.mY > 2)
                desc.mY = 2;
            T2K_CreateBorderedCharacter((T2KObj*)mpT2K, (TVEffect*)&desc);
            break;
        }
    }

    // The effects write four bytes a pixel.
    if (mpT2K->mRowBytes == mpT2K->mWidth)
        mpT2K->mRowBytes *= 4;
}

// @ 0x00891190
EA::Text::FontType EA::Text::OutlineFont::GetFontType()
{
    return mpStream ? kFontTypeOutline : kFontTypeUnknown;
}

// ---- items of slice s008911a0 ----
namespace EA { namespace Text {
struct OutlineFont_s008911a0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual int v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();

    uint32_t pad004[0x27];       // +0x004 .. +0x09f
    int32_t  mnBitmapFormat;     // +0xa0   (1 = outlined)
    int32_t  mnEffect;           // +0xa4   (non-zero: effects rasterise into a 32-bit surface)
};
}}
// @ 0x008911a0
int EA::Text::OutlineFont_s008911a0::v09()
{
    if (mnEffect == 0) {
        int n = mnBitmapFormat - 1;
        return n != 0 ? 1 : 8;
    }
    return 0x20;
}

// ---- items of slice s008911f0 ----
struct ValueSink_s008911f0 {                 // 0x00fcc140: stores its argument at +8
    uint32_t pad0000[2];
    uint32_t mValue08;             // +0x08
    void Set(uint32_t v);
};

struct TailSink_s008911f0 {                  // 0x0089ed60: stores its argument at +0x15c
    uint32_t pad0000[0x15c / 4];
    uint32_t mValue15c;            // +0x15c
    void Set(uint32_t v);
};

struct FontHolder_s008911f0 {
    uint32_t pad0000[0x11c / 4];   // +0x000
    uint32_t mValue11c;            // +0x11c
    uint32_t pad0120[0x48 / 4];    // +0x120 .. +0x167
    uint32_t mCtx168;              // +0x168

    void SetValue(uint32_t value);
};

// @ 0x008911f0
void FontHolder_s008911f0::SetValue(uint32_t value)
{
    ((ValueSink_s008911f0*)this)->Set(value);
    mValue11c = value;
    ((TailSink_s008911f0*)((char*)this + 0x168))->Set(value);
}

// ---- items of slice s00891220 ----
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

extern "C" void DeleteT2K(void* p, void* q);             // 0x008c1f20
extern "C" void Delete_InputStream(void* p, void* q);    // 0x008cc5d0

struct S891220 {
    char  pad_00[0x10];
    void* m10;                              // +0x010
    char  pad_14[0x28 - 0x14];
    char  cs28[0x18];                       // +0x028 critical section
    char  pad_40[0x14c - 0x40];
    int   m14C;                             // +0x14c
    void* m150;                             // +0x150
    void* m154;                             // +0x154
    void* m158;                             // +0x158
    void* m15C;                             // +0x15c
    void* m160;                             // +0x160

    bool shutdown();
};

// @ 0x00891220
bool S891220::shutdown()
{
    EnterCriticalSection(cs28);
    if (m15C) { DeleteT2K(m15C, &m160); m15C = 0; }
    if (m158) { s008cef90::FF_Delete_sfntClass((s008cef90::sfntClass *)m158, (int *)&m160); m158 = 0; }
    if (m154) { Delete_InputStream(m154, &m160); m154 = 0; }
    if (m150) { tsi_DeleteMemhandler((int)m150); m150 = 0; }
    if (m10) {
        (*(void (__thiscall**)(void*))((char*)(*(void***)m10) + 8))(m10);
        m10 = 0;
    }
    m14C = 0;
    LeaveCriticalSection(cs28);
    return true;
}

// ---- items of slice s008912d0 ----
struct Rec8912D0 { int v[0x1d]; };          // 0x74-byte serialized record

struct S8912D0 {
    char  pad_00[0x10];
    void* m10;                              // +0x010 payload, absent for an empty record
    char  pad_14[0x28 - 0x14];
    char  cs28[0x18];                       // +0x028 critical section
    char  pad_40[0x48 - 0x40];
    Rec8912D0 m48;                          // +0x048 0x74-byte record

    bool serialize(Rec8912D0* out);         // @ 0x008912d0
};

// @ 0x008912d0
bool S8912D0::serialize(Rec8912D0* out)
{
    EnterCriticalSection(cs28);
    if (m10) {
        *out = m48;
        LeaveCriticalSection(cs28);
        return true;
    }
    LeaveCriticalSection(cs28);
    return false;
}

// ---- items of slice s00891310 ----
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Obj_00891310 {
    char pad_000[0x10];                         // +0x000 .. +0x00f
    int  mReady;                                // +0x010
    char pad_014[0x28 - 0x14];                  // +0x014 .. +0x027
    char mCriticalSection[0x28];                // +0x028 (CRITICAL_SECTION)
    char pad_050[0xbc - 0x50];                  // +0x050 .. +0x0bb
    char mPayload[0x44];                        // +0x0bc .. +0x0ff

    bool GetFontMetrics(void* dst);
};

// @ 0x00891310
bool Obj_00891310::GetFontMetrics(void* dst)
{
    EnterCriticalSection(mCriticalSection);
    if (mReady != 0) {
        memcpy(dst, mPayload, 0x44);
        LeaveCriticalSection(mCriticalSection);
        return true;
    }
    LeaveCriticalSection(mCriticalSection);
    return false;
}

// ---- items of slice s00891360 ----
typedef unsigned short u16_00891360;

extern "C" u16_00891360  __cdecl T2K_GetGlyphIndex(void* dict, u16_00891360 id, void* key);        // 0x008c2070 lookup
extern "C" int FF_GlyphExists(void* dict, int id, unsigned flags, void* out);                        // 0x008c20d0
extern "C" bool __cdecl FUN_00885c20(u16_00891360 id);                                    // 0x008885c20 is-text id

struct Obj_00891360 {
    char  pad00[0x14];
    u16_00891360   m14;                                      // +0x014 default id
    char  pad16[0x28 - 0x16];
    char  cs28[0x18];                               // +0x028 critical section
    char  pad40[0x15c - 0x40];
    void* m15c;                                     // +0x15c dictionary
    char  m160[4];                                  // +0x160 dictionary key

    int Convert(const u16_00891360* src, int count, u16_00891360* out, bool useDefault, int stride); // @ 0x00891360
};

// @ 0x00891360
int Obj_00891360::Convert(const u16_00891360* src, int count, u16_00891360* out, bool useDefault, int stride)
{
    EnterCriticalSection(cs28);
    u16_00891360* cur = out;
    const u16_00891360* end = src + count;
    for (; src < end; ++src) {
        u16_00891360 mapped = T2K_GetGlyphIndex(m15c, *src, m160);
        if (mapped || FF_GlyphExists(m15c, *src, 0, m160)) {
            *cur = mapped;
        } else if (FUN_00885c20(*src)) {
            *cur = 0xfffe;
        } else if (useDefault) {
            *cur = m14;
        }
        cur = (u16_00891360*)((char*)cur + stride);
    }
    LeaveCriticalSection(cs28);
    return (int)(cur - out);
}

// ---- items of slice s00891430 ----
struct FontBase_s00891430 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual bool IsCharSupported(wchar_t c, unsigned script);   // slot 15 (+0x3c)
};

struct Bitset64_s00891430 {
    unsigned int mWords[2];
    bool test(unsigned int i) const {
        if (i < 64)
            return (mWords[i >> 5] & (1u << (i & 0x1f))) != 0;
        return false;
    }
};

namespace EA {
namespace Text {

struct OutlineFont_s00891430 : FontBase_s00891430 {
    uint8_t  mPad04[0x14];                                 // +0x004
    Bitset64_s00891430 mSupportedScriptSet;                          // +0x018
    uint8_t  mPad20[0x13c];                                // +0x020
    char*    mpFaceData;                                   // +0x15c
    int      mGlyphOut;                                    // +0x160
    bool IsCharSupported(wchar_t c, unsigned script);      // 0x00891430
};

}
}

// @ 0x00891430
bool EA::Text::OutlineFont_s00891430::IsCharSupported(wchar_t c, unsigned script)
{
    if (c < 0x0080)
        return true;

    switch (script) {
        case (unsigned)-1:
            if (c == 0xffff)
                return true;
            break;
        case 0:
        case 0x15:
        case 0x1e:
            break;
        default:
            if (!mSupportedScriptSet.test(script))
                return false;
            break;
    }

    return FF_GlyphExists(mpFaceData, (unsigned short)c, 0, &mGlyphOut) != 0;
}

// ---- items of slice s008914c0 ----
extern float g_142ea58;   // 0x0142ea58

struct cachedGlyph_008914c0 {
    char pad_000[0x184];
    void* mpSfnt;               // +0x184
};

struct Font_008914c0 {
    char                  pad_000[0x28];
    unsigned              mMutex[6];       // +0x028  CRITICAL_SECTION
    char                  pad_040[0xc0 - 0x40];
    int                   mbMissingGlyph;  // +0x0c0
    char                  pad_0c4[0x15c - 0xc4];
    cachedGlyph_008914c0* mpGlyph;         // +0x15c
};

struct KernVec2_s008914c0 { float x, y; };
int GetSfntClassKernValue(void* sfnt, uint16_t keyA, uint16_t keyB, int16_t* outX, int16_t* outY);   // 0x008cd810
extern "C" void __cdecl T2K_TransformXFunits(void* t, int16_t units, int* outX, int* outY);   // 0x008bfdb0
struct FontKern_008914c0 : Font_008914c0 { bool GetKerning(uint16_t a, uint16_t b, KernVec2_s008914c0* out, int flags, int unused); };
// @ 0x008914c0
bool FontKern_008914c0::GetKerning(uint16_t a, uint16_t b, KernVec2_s008914c0* out, int flags, int unused)
{
    EnterCriticalSection(mMutex);
    bool ok = false;
    if (*(int*)((char*)mpGlyph->mpSfnt + 0x74) != 0 && mbMissingGlyph != 1) {
        int16_t kernX, kernY;
        if (flags % 2) { uint16_t t = a; a = b; b = t; } const uint16_t first = a, second = b;
        GetSfntClassKernValue(mpGlyph->mpSfnt, first, second, &kernX, &kernY);
        if (kernX != 0) {
            int x, y;
            T2K_TransformXFunits(mpGlyph, kernX, &x, &y);
            const float scale = g_142ea58; out->x = x * scale; out->y = y * scale;
            ok = true;
        }
    }
    if (!ok) { out->x = 0.0f; out->y = 0.0f; }
    LeaveCriticalSection(mMutex);
    return ok;
}

// ---- 0x008915c0: scale the T2K font and read its metrics ----
void T2K_NewTransformation(T2K* t, int doGridSetup, int ptSizeX, int ptSizeY, const int* matrixIn, int wantSbit, int* errOut);  // 0x008c0000

// The scaled font-wide values of the T2K object, in 16.16 fixed point.
struct T2KMetrics_s008915c0 {
    char pad_000[0x64];
    int  mbHorizontalMetrics;                   // +0x064
    int  pad_068;
    int  mAscender;                             // +0x06c
    int  pad_070;
    int  mDescender;                            // +0x074
    int  pad_078;
    int  mLineGap;                              // +0x07c
    int  mMaxAdvance;                           // +0x080
    char pad_084[0x94 - 0x84];
    int  mUnderlinePosition;                    // +0x094
    int  mUnderlineThickness;                   // +0x098
    char pad_09c[0xc0 - 0x9c];
    int  mAverageAdvance;                       // +0x0c0
};

struct OutlineFont_s008915c0 {
    char  pad_000[0x28];
    uint32_t mMutex[6];                         // +0x028  CRITICAL_SECTION
    char  pad_040[0x98 - 0x40];
    int   mPitch;                               // +0x098
    char  pad_09c[0xbc - 0x9c];
    float mfSize;                               // +0x0bc  the metrics from here on
    int   mMetricsPitch;                        // +0x0c0
    float mfMaxAdvance;                         // +0x0c4
    float mfAverageAdvance;                     // +0x0c8
    float mfAscent;                             // +0x0cc
    float mfDescent;                            // +0x0d0
    float mfLeading;                            // +0x0d4
    float mfAscentAndLeading;                   // +0x0d8
    float mfLineHeight;                         // +0x0dc
    float mfXHeight;                            // +0x0e0
    float mfCapsHeight;                         // +0x0e4
    float mfUnderlinePosition;                  // +0x0e8
    float mfUnderlineThickness;                 // +0x0ec
    float mfStrikePosition;                     // +0x0f0
    float mfStrikeThickness;                    // +0x0f4
    float mfOverlinePosition;                   // +0x0f8
    float mfOverlineThickness;                  // +0x0fc
    char  pad_100[0x15c - 0x100];
    T2KMetrics_s008915c0* mpT2K;                // +0x15c
    int   mnError;                              // +0x160

    bool SetTransform(float xx, float xy, float yx, float yy);
};

static __forceinline float FixedToFloat(int value) { return value * (1.0f / 65536.0f); }
// @ 0x008915c0
bool OutlineFont_s008915c0::SetTransform(float xx, float xy, float yx, float yy)
{
    EnterCriticalSection(mMutex);
    if (mpT2K) {
        int matrix[4];
        matrix[0] = (int)(xx * 65536.0f);
        matrix[1] = (int)(xy * 65536.0f);
        matrix[2] = (int)(yx * 65536.0f);
        matrix[3] = (int)(yy * 65536.0f);
        T2K_NewTransformation((T2K*)mpT2K, 1, 96, 96, matrix, 1, &mnError);
        if (mnError == 0) {
            const T2KMetrics_s008915c0* t2k = mpT2K;
            mfSize = 0.0f;
            mMetricsPitch = mPitch;
            mfMaxAdvance = FixedToFloat(t2k->mMaxAdvance);
            mfAscent = FixedToFloat(t2k->mAscender);
            mfDescent = FixedToFloat(t2k->mDescender);
            mfLeading = FixedToFloat(t2k->mLineGap);
            mfAscentAndLeading = FixedToFloat((t2k->mLineGap + mpT2K->mAscender));
            mfLineHeight = FixedToFloat((t2k->mLineGap - t2k->mDescender + mpT2K->mAscender));
            mfXHeight = mfAscent * 0.5f;
            mfCapsHeight = mfAscent;
            mfUnderlinePosition = FixedToFloat(t2k->mUnderlinePosition);
            mfUnderlineThickness = FixedToFloat(t2k->mUnderlineThickness);
            mfStrikePosition = mfAscent * 0.5f;
            mfStrikeThickness = mfUnderlineThickness;
            mfOverlinePosition = mfAscent + mfUnderlineThickness * 0.5f + 1.0f;
            mfOverlineThickness = mfUnderlineThickness;
            if (mMetricsPitch == 1)
                mfMaxAdvance = FixedToFloat(t2k->mMaxAdvance);
            if (mfUnderlineThickness < 1.0f)
                mfUnderlineThickness = 1.0f;
            if (t2k->mbHorizontalMetrics && t2k->mAverageAdvance > 0)
                mfAverageAdvance = FixedToFloat(t2k->mAverageAdvance);
            else
                mfAverageAdvance = mfLineHeight;
        }
        const bool ok = mnError == 0;
        LeaveCriticalSection(mMutex);
        return ok;
    }
    LeaveCriticalSection(mMutex);
    return false;
}

// ---- items of slice s00891800 ----
struct Vec4_s00891800 { float x, y, z, w; };

// Font interface: the update entry point is virtual slot 19 (offset 0x4c).
struct IFont_s00891800 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual bool UpdateState(float x, float y, float z, float w);   // slot 19, +0x4c
};

struct OutlineFont_s00891800 {
    uint32_t pad000[0x0a];       // +0x000 .. +0x027
    uint32_t mMutex[6];          // +0x028  CRITICAL_SECTION
    uint32_t pad040[0x12];       // +0x040 .. +0x087
    float    mField88;           // +0x088
    uint32_t pad08c[0x0c];       // +0x08c .. +0x0bb
    float    mFieldBC;           // +0x0bc

    bool SetState(float w, int a, int b);   // 0x00891800
};

// @ 0x00891800
bool OutlineFont_s00891800::SetState(float w, int, int)
{
    EnterCriticalSection(mMutex);
    bool ok = ((IFont_s00891800*)this)->UpdateState(w, 0.0f, 0.0f, w);
    if (ok) {
        mField88 = w;
        mFieldBC = w;
        LeaveCriticalSection(mMutex);
        return true;
    }
    LeaveCriticalSection(mMutex);
    return false;
}

// ---- items of slice s00891870 ----
struct CachedTexture_00891870 {
    char    pad_000[0x48];
    int     mStyleId;           // +0x48
};

struct Font_00891870 {
    char    pad_000[0x28];
    unsigned mMutex[6];         // +0x028  CRITICAL_SECTION
    char    pad_040[0xa4 - 0x40];
    int     mnA;                // +0xa4
    float   mfX;                // +0xa8
    float   mfY;                // +0xac
    int     mnB;                // +0xb0
    int     mnC;                // +0xb4
    int     mnD;                // +0xb8
    char    pad_0bc[0x15c - 0xbc];
    CachedTexture_00891870* mpTexture;  // +0x15c

    void SetRenderer(int a, float x, float y, int b, int c, int d);
};

// @ 0x00891870
void Font_00891870::SetRenderer(int a, float x, float y, int b, int c, int d)
{
    EnterCriticalSection(mMutex);
    mnA = a;
    mfX = x;
    mfY = y;
    mnB = b;
    mnC = c;
    mnD = d;
    CachedTexture_00891870* pTexture = mpTexture;
    if (pTexture != 0 && a != 0)
        pTexture->mStyleId = 0;
    LeaveCriticalSection(mMutex);
}

// ---- items of slice s008918f0 ----

namespace EA { namespace Text {

// The T2K (TrueType) rasteriser state owned by the outline font.
struct T2KState_s008918f0 {
    uint32_t pad000[0x46];       // +0x000 .. +0x117
    int32_t  field118;           // +0x118
    int32_t  field11c;           // +0x11c
};

// OutlineFont: EA::Text::Font (0x48 bytes, includes the futex at +0x28).
struct OutlineFont_s008918f0 {
    uint32_t pad000[0x0a];       // +0x000 .. +0x027
    uint32_t mMutex[6];          // +0x028  CRITICAL_SECTION (EA::Thread::Futex)
    uint32_t pad040[0x47];       // +0x040 .. +0x15b
    T2KState_s008918f0* mpT2KState;        // +0x15c
    int32_t   mT2KStateFlag;     // +0x160

    void RefreshGlyphCache(int unused);   // 0x008918f0
};

}}

// @ 0x008918f0
void EA::Text::OutlineFont_s008918f0::RefreshGlyphCache(int)
{
    EnterCriticalSection(mMutex);
    if (mpT2KState != 0) {
        T2K_PurgeMemory((T2K *)((char*)mpT2KState), 1, &mT2KStateFlag);
        mpT2KState->field118 = 0;
        mpT2KState->field11c = 0;
    }
    LeaveCriticalSection(mMutex);
}

// ---- items of slice s00891950 ----
extern "C" char g_142ea60[];

struct Allocator_00891950;
typedef void (__thiscall *FreeFn_00891950)(Allocator_00891950* self, void* p, int bytes);

struct Allocator_00891950 {
    void** vtable;                                    // +0x00
};

struct SubObj_00891950 {                              // at this+0x168
    char pad[0x100];
    ~SubObj_00891950();                               // 0x0089f3c0
};

struct Container_00891950 {                           // at this+0x100
    char pad[0x04];
    void*    m104;                                    // +0x04
    unsigned m108;                                    // +0x08
    int      m10c;                                    // +0x0c
    char pad2[0x1c - 0x10];
    Allocator_00891950* m11c;                         // +0x1c
    void Clear(void* first, unsigned count);          // 0x00885e20
};

struct Base_00891950 {
    void* vptr;                                       // +0x00
    ~Base_00891950();                                 // 0x0088b560
};

struct Obj_00891950 : Base_00891950 {
    char pad[0x100 - 4];
    Container_00891950 mContainer;                    // +0x100
    char pad2[0x168 - 0x100 - sizeof(Container_00891950)];
    ~Obj_00891950();
};

// @ 0x00891950
Obj_00891950::~Obj_00891950()
{
    vptr = (void*)g_142ea60;
    ((S891220*)this)->shutdown();
    ((SubObj_00891950*)((char*)this + 0x168))->~SubObj_00891950();

    Container_00891950* c = &mContainer;
    c->Clear(c->m104, c->m108);
    c->m10c = 0;
    if (c->m108 > 1) {
        Allocator_00891950* a = c->m11c;
        ((FreeFn_00891950)a->vtable[3])(a, c->m104, c->m108 * 4 + 4);
    }
}

// ---- items of slice s008919c0 ----
// The byte-exact source for 0x008919c0 is the lift in this slice directory; the hand-written
// OutlineFont::Init is not byte-exact.  Machine-shaped on purpose, as in that lift.
struct C_0088b5b0 { void FUN_0088b5b0(unsigned int); };  // Font::Font
struct C_0089f2c0 { void FUN_0089f2c0(unsigned int); };  // OTF::OTF
struct C_0089ed60 { void FUN_0089ed60(unsigned int); };  // OTF::SetAllocator

extern "C" unsigned char g_0142ea60[];
namespace eastl { extern void* gpEmptyBucketArray[]; }

struct il2c_m1_008919c0 {
    __forceinline void f(int t1004, int t1012) {
        int t1022;
        *(int*)((char*)(t1004) + 332) = (int)(t1012);
        *(int*)((char*)(t1004) + 336) = (int)(t1012);
        *(int*)((char*)(t1004) + 340) = (int)(t1012);
        *(int*)((char*)(t1004) + 344) = (int)(t1012);
        *(int*)((char*)(t1004) + 348) = (int)(t1012);
        *(int*)((char*)(t1004) + 352) = (int)(t1012);
        ((C_0089f2c0*)((int)this))->FUN_0089f2c0((unsigned int)(t1012));
        t1022 = (int)(*(int*)((char*)(t1004) + 8));
        *(unsigned char*)((char*)(t1004) + 356) = (unsigned char)((int)1);
        ((C_0089ed60*)((int)this))->FUN_0089ed60((unsigned int)(t1022));
    }
};

// @ 0x008919c0
extern "C" int __fastcall FUN_008919c0(char* self, int edx_unused, int a4)
{
    int t1004;
    float t1009;
    float t1010;
    float t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    float t1016;
    int t1028;
    t1004 = (int)((int)(self));
    ((C_0088b5b0*)((int)(self)))->FUN_0088b5b0((unsigned int)((int)(a4)));
    t1009 = (float)0;
    *(int*)((char*)(t1004)) = (int)((int)g_0142ea60);
    char* il2c_mp1 = (char*)(t1004) + 136;
    *(float*)(il2c_mp1) = t1009;
    t1010 = 400.0f;
    *(float*)(il2c_mp1 + 8) = t1010;
    t1011 = 1.0f;
    t1012 = (int)((int)0);
    *(float*)(il2c_mp1 + 12) = t1011;
    *(float*)(il2c_mp1 + 32) = t1011;
    *(float*)(il2c_mp1 + 36) = t1011;
    *(int*)(il2c_mp1 + 4) = (int)(t1012);
    *(int*)(il2c_mp1 + 16) = (int)(t1012);
    *(int*)(il2c_mp1 + 20) = (int)(t1012);
    *(int*)(il2c_mp1 + 24) = (int)(t1012);
    *(int*)(il2c_mp1 + 28) = (int)(t1012);
    *(int*)(il2c_mp1 + 44) = (int)((int)(-16777216));
    t1013 = (int)((int)(-1));
    *(int*)(il2c_mp1 + 40) = (int)(t1013);
    *(int*)(il2c_mp1 + 48) = (int)(t1013);
    t1014 = (int)((int)0);
    *(unsigned short*)((char*)(t1004) + 72) = (unsigned short)((unsigned short)(t1014));
    *(int*)(il2c_mp1 + 52) = (int)(t1012);
    t1015 = (int)(*(int*)((char*)(t1004) + 8));
    char* il2c_mp2 = (char*)(t1004) + 260;
    *(float*)(il2c_mp2 + 12) = t1011;
    t1016 = 2.0f;
    *(float*)(il2c_mp2 + 16) = t1016;
    *(int*)((char*)(t1004) + 284) = (int)(t1015);
    *(int*)((char*)(t1004) + 288) = (int)(t1012);
    *(int*)(il2c_mp2 + 4) = (int)((int)1);
    *(int*)(il2c_mp2) = (int)((int)eastl::gpEmptyBucketArray);
    *(int*)(il2c_mp2 + 8) = (int)(t1012);
    char* op1 = (char*)(t1004) + 280;
    *(int*)(op1) = (int)(t1012);
    il2c_m1_008919c0* mp1 = (il2c_m1_008919c0*)(t1004 + (int)360);
    mp1->f(t1004, t1012);
    t1028 = (int)(t1004);
    return (int)(t1028);
}

// ---- items of slice s00891b10 ----
extern "C" short __cdecl FF_FontTypeFromStream(int band, char* key);                              // 0x008b6870
extern "C" int  __cdecl NewT2K(int res, int face, char* key);                               // 0x008bfac0
extern "C" void __cdecl T2K_SetNameString(int obj, int a, int b, char* key);                           // 0x008c1e20
namespace EA { namespace Text { int ConvertEncoding(const void*, unsigned int, int, void*, int*, int); } }

extern "C" wchar_t g_142eb00[];
extern "C" wchar_t g_142eaf0[];
extern "C" wchar_t g_142eae4[];
extern "C" wchar_t g_142eacc[];
extern "C" unsigned short g_142ea54;
extern "C" float   g_142eae0;
extern float g_f400;                          // 0x013f0e84  400.0
extern float const kOne;

struct GlyphMetricsNode_s00891e10 {
    uint16_t               mGlyphId;            // +0x00
    EA::Text::GlyphMetrics mMetrics;            // +0x04
    GlyphMetricsNode_s00891e10* mpNext;         // +0x18
};
struct GlyphMetricsPair_s00891e10 {
    uint16_t               mGlyphId;
    EA::Text::GlyphMetrics mMetrics;
    GlyphMetricsPair_s00891e10(uint16_t glyphId, const EA::Text::GlyphMetrics& metrics) : mGlyphId(glyphId), mMetrics(metrics) {}
    // The pair's constructor kept out of line, as in retail (the linker keeps the copy at 0x00885d30). The compiler has
    // to see its body: that is how it knows the metrics' address does not escape and reuses their stack slot.
    __declspec(noinline) GlyphMetricsPair_s00891e10(const uint16_t* glyphId, const EA::Text::GlyphMetrics& metrics) : mGlyphId(*glyphId), mMetrics(metrics) {}
};
struct GlyphMetricsIterator_s00891e10 {
    GlyphMetricsNode_s00891e10*  mpNode;
    GlyphMetricsNode_s00891e10** mpBucket;
};
struct GlyphMetricsConstIterator_s00891e10 {
    GlyphMetricsNode_s00891e10*  mpNode;
    GlyphMetricsNode_s00891e10** mpBucket;
    GlyphMetricsConstIterator_s00891e10(GlyphMetricsNode_s00891e10* pNode, GlyphMetricsNode_s00891e10** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    GlyphMetricsConstIterator_s00891e10(const GlyphMetricsIterator_s00891e10& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    bool operator!=(const GlyphMetricsConstIterator_s00891e10& x) const { return mpNode != x.mpNode; }
};
struct GlyphMetricsInsert_s00891e10 { GlyphMetricsNode_s00891e10* mpNode; GlyphMetricsNode_s00891e10** mpBucket; bool mbInserted; };
struct FalseType_s00891e10 { bool mValue; FalseType_s00891e10() : mValue(false) {} };

// eastl::hash_map<GlyphId, GlyphMetrics>
struct GlyphMetricsMap_s00891e10 {
    int                          mHash;          // +0x00
    GlyphMetricsNode_s00891e10** mpBucketArray;  // +0x04
    uint32_t                     mnBucketCount;  // +0x08

    GlyphMetricsConstIterator_s00891e10 end() const { return GlyphMetricsConstIterator_s00891e10(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    GlyphMetricsIterator_s00891e10 find(const uint16_t& glyphId);
    GlyphMetricsInsert_s00891e10 insert(const GlyphMetricsPair_s00891e10& value);                              // 0x00886a10
    GlyphMetricsInsert_s00891e10 DoInsertValue(const GlyphMetricsPair_s00891e10& value, FalseType_s00891e10);   // 0x00886490
};

struct FontInfo_s00891b10 {
    char pad00[0x48];
    int  mFlag48;       // +0x48
    char pad4c[0x50 - 0x4c];
    int  mStr50;        // +0x50
    wchar_t* mStr54;    // +0x54
    char pad58[4];
    int  mFlag5c;       // +0x5c
    char pad60[0x184 - 0x60];
    char* mpMetrics;    // +0x184
};

struct FaceInfo_s00891b10 {
    char pad[0xf4];
    int  mCount;        // +0xf4
};

struct Panel_s00891b10 {
    char pad00[0x14];
    unsigned short mId14;       // +0x14
    char pad16[0x48 - 0x16];
    wchar_t mName48[0x20];      // +0x48
    float mF88;                 // +0x88
    int   mType8c;              // +0x8c
    float mF90;                 // +0x90
    float mF94;                 // +0x94
    int   mFlag98;              // +0x98
    int   mFlag9c;              // +0x9c
    int   mFlagA0;              // +0xa0
    int   mFlagA4;              // +0xa4
    char padA8[0x100 - 0xa8];
    GlyphMetricsMap_s00891e10 mGlyphMetricsMap;   // +0x100
    char pad10c[0x150 - 0x10c];
    int   mRes150;              // +0x150
    int   mBand154;             // +0x154
    FaceInfo_s00891b10* mFace158;         // +0x158
    FontInfo_s00891b10* mFont15c;         // +0x15c
    char  mName160[4];          // +0x160

    bool OpenInternal(int size);
};

namespace RT { struct Font_s0088b560 { void SetupSupportedScriptSet(); }; }   // 0x0088b640

// @ 0x00891b10
// Opens the face with the given index of the font stream, reads its style from its full name and its family name.
bool Panel_s00891b10::OpenInternal(int size)
{
    const short fontType = FF_FontTypeFromStream(mBand154, mName160);
    if (fontType != -1) {
        mFace158 = (FaceInfo_s00891b10*)s008d0c10::FF_New_sfntClass(mRes150, fontType, size, mBand154, 0, 0, (int *)mName160);
        if (mFace158 && size < mFace158->mCount) {
            mFont15c = (FontInfo_s00891b10*)NewT2K(mRes150, (int)mFace158, mName160);
            if (mFont15c) {
                *(short*)(mFont15c->mpMetrics + 0x88) = 3;
                *(short*)(mFont15c->mpMetrics + 0x8a) = 1;
                T2K_SetNameString((int)mFont15c, 0x409, 4, mName160);
                if (mFont15c->mStr54 || mFont15c->mStr50) {
                    wchar_t fullName[256];
                    int length = 255;
                    if (mFont15c->mStr54)
                        wcsncpy(fullName, mFont15c->mStr54, 255);
                    else if (mFont15c->mStr50)
                        EA::Text::ConvertEncoding((const void*)mFont15c->mStr50, (unsigned int)-1, 4, fullName, &length, 0x10);
                    fullName[length] = 0;

                    T2K_SetNameString((int)mFont15c, 0x409, 1, mName160);
                    length = 31;
                    if (mFont15c->mStr54)
                        wcsncpy(mName48, mFont15c->mStr54, 31);
                    else if (mFont15c->mStr50)
                        EA::Text::ConvertEncoding((const void*)mFont15c->mStr50, (unsigned int)-1, 4, mName48, &length, 0x10);
                    else
                        wcsncpy(mName48, fullName, 31);
                    mName48[length] = 0;

                    mF88 = 0.0f;
                    if (StrIStrW((short *)fullName, (short *)g_142eb00))
                        mType8c = 2;
                    else
                        mType8c = StrIStrW((short *)fullName, (short *)g_142eaf0) != 0;
                    mF90 = StrIStrW((short *)fullName, (short *)g_142eae4) ? g_142eae0 : g_f400;
                    mF94 = kOne;
                    mFlag98 = mFont15c->mFlag5c != 0;
                    mFlag9c = StrIStrW((short *)fullName, (short *)g_142eacc) != 0;
                    mFlagA0 = 0;
                    mFont15c->mFlag48 = (mFlagA4 == 0);
                    ((RT::Font_s0088b560*)this)->SetupSupportedScriptSet();

                    mId14 = T2K_GetGlyphIndex(mFont15c, 0x20, mName160);
                    const EA::Text::GlyphMetrics emptyMetrics = EA::Text::GlyphMetrics();   // a glyph of no width
                    mGlyphMetricsMap.insert(GlyphMetricsPair_s00891e10(&g_142ea54, emptyMetrics));
                    return true;
                }
            }
        }
    }
    return false;
}

// ---- 0x00891e10: the metrics cache of an outline font ----
struct T2KGlyph_s00891e10 {
    char  pad_000[0x64];
    void* mpBaseAddr;                           // +0x064  the rendered bitmap
    char  pad_068[0xd0 - 0x68];
    int   mAdvanceX;                            // +0x0d0  16.16
    char  pad_0d4[0xe0 - 0xd4];
    int   mTop;                                 // +0x0e0  26.6
    int   mLeft;                                // +0x0e4  26.6
    char  pad_0e8[0x10c - 0xe8];
    int   mWidth;                               // +0x10c
    int   mHeight;                              // +0x110
};
extern "C" void T2K_RenderGlyph(T2KGlyph_s00891e10* t, int code, int8_t xFracPenDelta, int8_t yFracPenDelta, uint8_t greyScaleLevel,
                                uint16_t cmd, int* pError);             // 0x008c1c30

struct AutoCriticalSection_s00891e10 {
    void* mpSection;
    AutoCriticalSection_s00891e10(void* pSection) : mpSection(pSection) { EnterCriticalSection(mpSection); }
    ~AutoCriticalSection_s00891e10() { LeaveCriticalSection(mpSection); }
};

struct OutlineFont_s00891e10 {
    char  pad_000[0x28];
    int   mMutex[6];                            // +0x028  CRITICAL_SECTION
    char  pad_040[0xa0 - 0x40];
    int   mSmooth;                              // +0x0a0
    int   mEffect;                              // +0x0a4
    char  pad_0a8[0x100 - 0xa8];
    GlyphMetricsMap_s00891e10 mGlyphMetricsMap; // +0x100
    char  pad_10c[0x14c - 0x10c];
    int   mnRenderCount;                        // +0x14c
    char  pad_150[0x15c - 0x150];
    T2KGlyph_s00891e10* mpT2K;                  // +0x15c
    int   mnError;                              // +0x160

    bool GetGlyphMetrics(uint16_t glyphId, EA::Text::GlyphMetrics& glyphMetrics);
};

// The container's find, instantiated here as in retail (the linker keeps the copy at 0x00886430). The compiler has to
// see its body: that is how it knows the glyph id's address does not escape and reuses the parameter's stack slot.
__declspec(noinline) GlyphMetricsIterator_s00891e10 GlyphMetricsMap_s00891e10::find(const uint16_t& glyphId)
{
    const uint16_t key = glyphId;
    const uint32_t n   = (uint32_t)key % mnBucketCount;
    for (GlyphMetricsNode_s00891e10* pNode = mpBucketArray[n]; pNode; pNode = pNode->mpNext) {
        if (key == pNode->mGlyphId) {
            GlyphMetricsIterator_s00891e10 it = { pNode, mpBucketArray + n };
            return it;
        }
    }
    GlyphMetricsIterator_s00891e10 itEnd = { mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount };
    return itEnd;
}

// @ 0x00891e10
bool OutlineFont_s00891e10::GetGlyphMetrics(uint16_t glyphId, EA::Text::GlyphMetrics& glyphMetrics)
{
    AutoCriticalSection_s00891e10 lock(mMutex);

    const GlyphMetricsConstIterator_s00891e10 it(mGlyphMetricsMap.find(glyphId));
    if (it != mGlyphMetricsMap.end()) {
        glyphMetrics = it.mpNode->mMetrics;
        return true;
    }

    const uint8_t greyScaleLevel = (mSmooth == 1 || mEffect != 0) ? 3 : 0;
    if (greyScaleLevel == 0) {
        T2K_RenderGlyph(mpT2K, glyphId, 0, 0, 0, 0x8b, &mnError);
        T2K_PurgeMemory((T2K*)mpT2K, 1, &mnError);
    }
    T2K_RenderGlyph(mpT2K, glyphId, 0, 0, greyScaleLevel, 0x8b, &mnError);
    if (mEffect)
        ((OutlineFont_s00890fc0*)this)->AddTextEffects();
    mnRenderCount++;

    if (mnError == 0 && mpT2K->mpBaseAddr) {
        glyphMetrics.mfSizeX     = (float)mpT2K->mWidth;
        glyphMetrics.mfSizeY     = (float)mpT2K->mHeight;
        glyphMetrics.mfHBearingX = mpT2K->mLeft * (1 / 64.f);
        glyphMetrics.mfHBearingY = mpT2K->mTop * (1 / 64.f);
        glyphMetrics.mfHAdvanceX = mpT2K->mAdvanceX * (1 / 65536.f);
        mGlyphMetricsMap.DoInsertValue(GlyphMetricsPair_s00891e10(glyphId, glyphMetrics), FalseType_s00891e10());
        T2K_PurgeMemory((T2K*)mpT2K, 1, &mnError);
        return true;
    }
    return false;
}

// ---- 0x008921c0: renders a glyph of an outline font ----
// What T2K leaves behind after rendering: the T2KGlyph_s00891e10 members and the row size and the two bitmaps.
struct T2KBitmap_s008921c0 : T2KGlyph_s00891e10 {
    int   mRowBytes;                            // +0x114
    void* mpBaseAddr8;                          // +0x118  one byte (or bit) for each pixel
    void* mpBaseAddr32;                         // +0x11c  ARGB, written when an effect is on
};
struct GlyphMetricsHashMap_s008921c0 {
    EA::Text::GlyphMetrics& operator[](const uint16_t& glyphId);     // 0x00886d40
};
struct OutlineFont_s008921c0 {
    char  pad_000[0x28];
    int   mMutex[6];                            // +0x028  CRITICAL_SECTION
    char  pad_040[0xa0 - 0x40];
    int   mSmooth;                              // +0x0a0
    int   mEffect;                              // +0x0a4
    char  pad_0a8[0x100 - 0xa8];
    GlyphMetricsMap_s00891e10 mGlyphMetricsMap; // +0x100
    char  pad_10c[0x124 - 0x10c];
    EA::Text::Font::GlyphBitmap mGlyphBitmap;         // +0x124
    int   mnRenderCount;                        // +0x14c
    char  pad_150[0x15c - 0x150];
    T2KBitmap_s008921c0* mpT2K;                 // +0x15c
    int   mnError;                              // +0x160

    bool RenderGlyphBitmap(const EA::Text::Font::GlyphBitmap** ppGlyphBitmap, uint16_t glyphId, uint32_t renderFlags, float fx, float fy);
};

// Glyph 0xfffe is an empty bitmap that only carries its metrics.
// @ 0x008921c0
bool OutlineFont_s008921c0::RenderGlyphBitmap(const EA::Text::Font::GlyphBitmap** ppGlyphBitmap, uint16_t glyphId, uint32_t renderFlags, float fx, float fy)
{
    AutoCriticalSection_s00891e10 lock(mMutex);

    if (mpT2K) {
        if (glyphId == 0xfffe) {
            mGlyphBitmap.mBitmapFormat = (mSmooth == 1) ? EA::Text::Font::kBFGrayscale : EA::Text::Font::kBFMonochrome;
            mGlyphBitmap.mnWidth       = 0;
            mGlyphBitmap.mnHeight      = 0;
            mGlyphBitmap.mnStride      = 0;
            mGlyphBitmap.mpData        = 0;
            mGlyphBitmap.mGlyphMetrics = ((GlyphMetricsHashMap_s008921c0&)mGlyphMetricsMap)[0xfffe];
            *ppGlyphBitmap = &mGlyphBitmap;
            return true;
        }

        const int8_t xFraction = (fx != 0.0f) ? (int8_t)(fx * 64.0f) : 0;
        const int8_t yFraction = (fy != 0.0f) ? (int8_t)(fy * 64.0f) : 0;
        const uint8_t greyScaleLevel = (mSmooth == 1 || mEffect != 0) ? 3 : 0;
        uint16_t cmd = 0x83;
        if (!(renderFlags & 1))
            cmd = 0x8b;
        T2K_RenderGlyph(mpT2K, glyphId, xFraction, yFraction, greyScaleLevel, cmd, &mnError);
        if (mEffect)
            ((OutlineFont_s00890fc0*)this)->AddTextEffects();
        mnRenderCount++;

        if (mnError == 0) {
            mGlyphBitmap.mnWidth  = mpT2K->mWidth;
            mGlyphBitmap.mnHeight = mpT2K->mHeight;
            mGlyphBitmap.mnStride = mpT2K->mRowBytes;
            if (mEffect == 0) {
                mGlyphBitmap.mBitmapFormat = (mSmooth == 1) ? EA::Text::Font::kBFGrayscale : EA::Text::Font::kBFMonochrome;
                mGlyphBitmap.mpData        = mpT2K->mpBaseAddr8;
            } else {
                mGlyphBitmap.mBitmapFormat = EA::Text::Font::kBFARGB;
                mGlyphBitmap.mpData        = mpT2K->mpBaseAddr32;
            }
            EA::Text::GlyphMetrics& glyphMetrics = mGlyphBitmap.mGlyphMetrics;
            glyphMetrics.mfSizeX     = (float)mpT2K->mWidth;
            glyphMetrics.mfSizeY     = (float)mpT2K->mHeight;
            glyphMetrics.mfHBearingX = mpT2K->mLeft * (1 / 64.f);
            glyphMetrics.mfHBearingY = mpT2K->mTop * (1 / 64.f);
            glyphMetrics.mfHAdvanceX = mpT2K->mAdvanceX * (1 / 65536.f);
            if (mGlyphMetricsMap.find(glyphId).mpNode == mGlyphMetricsMap.end().mpNode) {
                const GlyphMetricsPair_s00891e10 value(&glyphId, glyphMetrics);
                mGlyphMetricsMap.DoInsertValue(value, FalseType_s00891e10());
            }
            *ppGlyphBitmap = &mGlyphBitmap;
            return true;
        }
    }
    return false;
}

// ---- items of slice s00892030 ----
extern "C" void* __cdecl FUN_008d11f0(void* key);                                      // 0x008d11f0
extern "C" void* __cdecl New_NonRamInputStream(int res, void* obj, void* cb, void* nameRes, void* name); // 0x008cc4b0

struct Doc_s00892030 {
    virtual void* f0();       // +0x00
    virtual int   f4();       // +0x04 (AddRef)
    virtual void* f8();       // +0x08
    virtual void* fc();       // +0x0c
    virtual int   f10();      // +0x10 (accepts panel?)
    virtual void* f14();      // +0x14
    virtual void* f18();      // +0x18
    virtual void* f1c();             // +0x1c
};

struct OtfView_s00892030 {
    char pad[4];
    bool Load(Doc_s00892030* doc);                // 0x008a1600 (EA::Text::OTF::Load)
};

struct Panel_s00892030 {
    char  pad0[0x10];
    Doc_s00892030*  mDoc;        // +0x10
    char  pad14[0x28 - 0x14];
    char  mCs[0x24];   // +0x28
    char  pad4c[0x150 - 0x4c];
    int   mRes150;     // +0x150
    int   mBand154;    // +0x154
    char  pad158[0x160 - 0x158];
    char  mName160[0x4];
    char  mFlag164;    // +0x164
    char  pad165[0x168 - 0x165];
    char  mView168[0x4];

    bool Attach(Doc_s00892030* src, int mode);
};

// @ 0x00892030
bool Panel_s00892030::Attach(Doc_s00892030* src, int mode)
{
    EnterCriticalSection(mCs);
    bool ok = false;

    if (mDoc == 0 && src != 0 && src->f10() != 0) {
        mRes150 = (int)FUN_008d11f0(mName160);
        if (mRes150 != 0) {
            mBand154 = (int)New_NonRamInputStream(mRes150, src, (void*)CompareFontCallback, src->f1c(), mName160);
            if (mBand154 != 0 && ((Panel_s00891b10*)this)->OpenInternal(mode)) {
                mDoc = src;
                src->f4();
                ok = true;
                if (mFlag164 != 0) {
                    ((OtfView_s00892030*)mView168)->Load(mDoc);
                    LeaveCriticalSection(mCs);
                    return ok;
                }
            }
        }
    }

    if (!ok) {
        (*(void(__thiscall***)(Panel_s00892030*))this)[0x1c / 4](this);   // vtable slot +0x1c
    }

    LeaveCriticalSection(mCs);
    return ok;
}

// ---- items of slice s00892120 ----
extern "C" void* __cdecl FUN_008cc760(void* mem, void* a, void* b, void* key);

struct ObjBase_00892120 {
    virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();
    virtual void v4();  virtual void v5();  virtual void v6();
    virtual void Destroy();                         // vtable slot 7 (offset +0x1c)
};

struct Obj_00892120 : ObjBase_00892120 {
    char   pad04[0x10 - 0x04];
    void*  m10;                                     // +0x010 context
    char   pad14[0x28 - 0x14];
    char   cs28[0x18];                              // 0x028 critical section (enter/leave at +0x13cc2d8/2dc)
    char   pad40[0x150 - 0x40];
    void*  m150;                                    // +0x150 looked-up context (0x008d11f0)
    void*  m154;                                    // +0x154 spliced list (0x008cc760)
    char   pad158[0x160 - 0x158];
    char   m160[4];                                 // +0x160 lookup key

    bool Load(void* a, void* b, void* c);           // @ 0x00892120
};

// @ 0x00892120
bool Obj_00892120::Load(void* a, void* b, void* c)
{
    EnterCriticalSection(cs28);
    bool ok = false;
    if (!m10 && a) {
        m150 = FUN_008d11f0(m160);
        if (m150) {
            m154 = FUN_008cc760(m150, a, b, m160);
            if (m154 && ((Panel_s00891b10*)this)->OpenInternal((int)c)) {
                ok = true;
            }
        }
    }
    if (!ok) {
        Destroy();
    }
    LeaveCriticalSection(cs28);
    return ok;
}

// Globals this file owns
float g_142ea58 = 1.5258789e-05f;   // 0x0142ea58
extern "C" wchar_t g_142eacc[] = L"smallcaps";   // 0x0142eacc
extern "C" wchar_t g_142eae4[] = L"bold";   // 0x0142eae4
extern "C" wchar_t g_142eaf0[] = L"oblique";   // 0x0142eaf0
extern "C" wchar_t g_142eb00[] = L"italic";   // 0x0142eb00
extern "C" float g_142eae0 = 700.0f;   // 0x0142eae0
extern "C" unsigned short g_142ea54 = 0xfffe;   // 0x0142ea54  missing-glyph id
