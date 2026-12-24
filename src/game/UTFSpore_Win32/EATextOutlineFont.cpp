// src/game/UTFSpore_Win32/EATextOutlineFont.cpp -- migrated from slice(s) s00890010 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EATextOutlineFont.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Text/AnalysisInfo.h"
#include "EA/Text/Font.h"
#include "EA/Text/FontServer.h"
#include "EA/Text/FontType.h"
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
typedef void (__stdcall* CsFn)(void*);
extern CsFn g_EnterCS_013cc2d8;   // 0x013cc2d8, ret 4
extern CsFn g_LeaveCS_013cc2dc;   // 0x013cc2dc, ret 4

void release_008c1f20(void* p, void* q);    // 0x008c1f20
void release_008cc5d0(void* p, void* q);    // 0x008cc5d0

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
    g_EnterCS_013cc2d8(cs28);
    if (m15C) { release_008c1f20(m15C, &m160); m15C = 0; }
    if (m158) { s008cef90::FF_Delete_sfntClass((s008cef90::sfntClass *)m158, (int *)&m160); m158 = 0; }
    if (m154) { release_008cc5d0(m154, &m160); m154 = 0; }
    if (m150) { tsi_DeleteMemhandler((int)m150); m150 = 0; }
    if (m10) {
        (*(void (__thiscall**)(void*))((char*)(*(void***)m10) + 8))(m10);
        m10 = 0;
    }
    m14C = 0;
    g_LeaveCS_013cc2dc(cs28);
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
    g_EnterCS_013cc2d8(cs28);
    if (m10) {
        *out = m48;
        g_LeaveCS_013cc2dc(cs28);
        return true;
    }
    g_LeaveCS_013cc2dc(cs28);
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

    bool FUN_00891310(void* dst);
};

// @ 0x00891310
bool Obj_00891310::FUN_00891310(void* dst)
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

extern "C" u16_00891360  __cdecl FUN_008c2070(void* dict, u16_00891360 id, void* key);            // 0x008c2070 lookup
extern "C" int  __cdecl FUN_008c20d0(void* dict, u16_00891360 id, int zero, void* key);  // 0x008c20d0 insert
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
    g_EnterCS_013cc2d8(cs28);
    u16_00891360* cur = out;
    const u16_00891360* end = src + count;
    for (; src < end; ++src) {
        u16_00891360 mapped = FUN_008c2070(m15c, *src, m160);
        if (mapped || FUN_008c20d0(m15c, *src, 0, m160)) {
            *cur = mapped;
        } else if (FUN_00885c20(*src)) {
            *cur = 0xfffe;
        } else if (useDefault) {
            *cur = m14;
        }
        cur = (u16_00891360*)((char*)cur + stride);
    }
    g_LeaveCS_013cc2dc(cs28);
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

extern "C" int FF_GlyphExists(char* p, int ch, unsigned flags, int* out);   // 0x008c20d0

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
extern "C" void __cdecl T2K_TransformXFunits_008bfdb0s(void* t, int16_t units, int* outX, int* outY);   // 0x008bfdb0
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
            T2K_TransformXFunits_008bfdb0s(mpGlyph, kernX, &x, &y);
            const float scale = g_142ea58; out->x = x * scale; out->y = y * scale;
            ok = true;
        }
    }
    if (!ok) { out->x = 0.0f; out->y = 0.0f; }
    LeaveCriticalSection(mMutex);
    return ok;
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
    void Shutdown();                                  // 0x00891220
    ~Obj_00891950();
};

// @ 0x00891950
Obj_00891950::~Obj_00891950()
{
    vptr = (void*)g_142ea60;
    Shutdown();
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
extern "C" short __cdecl FUN_008b6870(int band, char* key);                              // 0x008b6870
extern "C" int  __cdecl FUN_008bfac0(int res, int face, char* key);                               // 0x008bfac0
extern "C" void __cdecl FUN_008c1e20(int obj, int a, int b, char* key);                           // 0x008c1e20
namespace EA { namespace Text { int ConvertEncoding(const void*, unsigned int, int, void*, int*, int); } }
extern "C" unsigned short __cdecl FUN_008c2070_s00891b10(int obj, int a, char* key);               // 0x008c2070
extern "C" void* __fastcall FUN_00885d30(void* self, int edx_unused, void* a);                    // 0x00885d30
extern "C" void __fastcall FUN_00886a10(void* self, int edx_unused, void* a, void* b);            // 0x00886a10

extern "C" wchar_t g_142eb00[];
extern "C" wchar_t g_142eaf0[];
extern "C" wchar_t g_142eae4[];
extern "C" wchar_t g_142eacc[];
extern "C" char    g_142ea54[];
extern "C" float   g_142eae0;
extern float g_f400;                          // 0x013f0e84  400.0
extern float const kOne;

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
    char mList100[0x50];        // +0x100
    int   mRes150;              // +0x150
    int   mBand154;             // +0x154
    FaceInfo_s00891b10* mFace158;         // +0x158
    FontInfo_s00891b10* mFont15c;         // +0x15c
    char  mName160[4];          // +0x160

    bool OpenInternal(int size);
};

extern "C" void __fastcall FUN_0088b640(Panel_s00891b10* self);   // 0x0088b640

// @ 0x00891b10
bool Panel_s00891b10::OpenInternal(int size)
{
    short idx = FUN_008b6870(mBand154, mName160);
    if (idx != -1) {
    mFace158 = (FaceInfo_s00891b10*)s008d0c10::FF_New_sfntClass(mRes150, idx, size, mBand154, 0, 0, (int *)mName160);
    if (!mFace158 || size >= mFace158->mCount) return false;

    mFont15c = (FontInfo_s00891b10*)FUN_008bfac0(mRes150, (int)mFace158, mName160);
    if (!mFont15c) return false;

    *(short*)(mFont15c->mpMetrics + 0x88) = 3;
    *(short*)(mFont15c->mpMetrics + 0x8a) = 1;
    FUN_008c1e20((int)mFont15c, 0x409, 4, mName160);
    if (!mFont15c->mStr54 && !mFont15c->mStr50) return false;

    wchar_t bufW[256]; wchar_t* buf = bufW;
    int len = 0xff;
    if (mFont15c->mStr54)
        wcsncpy(buf, mFont15c->mStr54, 0xff);
    else if (mFont15c->mStr50)
        EA::Text::ConvertEncoding((const void*)(mFont15c->mStr50), (unsigned int)(-1), 4, (void*)buf, (int*)&len, 0x10);
    buf[len] = 0;

    FUN_008c1e20((int)mFont15c, 0x409, 1, mName160);
    len = 0x1f;
    if (mFont15c->mStr54 || !mFont15c->mStr50) {
        wchar_t* src = mFont15c->mStr54 ? mFont15c->mStr54 : buf;
        wcsncpy(mName48, src, 0x1f);
    } else {
        EA::Text::ConvertEncoding((const void*)(mFont15c->mStr50), (unsigned int)(-1), 4, (void*)mName48, (int*)&len, 0x10);
    }
    mName48[len] = 0;

    mF88 = 0.0f;
    if (StrIStrW((short *)buf, (short *)g_142eb00))
        mType8c = 2;
    else
        mType8c = StrIStrW((short *)buf, (short *)g_142eaf0) != 0;
    if (StrIStrW((short *)buf, (short *)g_142eae4))
        mF90 = g_142eae0;
    else
        mF90 = g_f400;
    mF94 = kOne;
    mFlag98 = mFont15c->mFlag5c != 0;
    mFlag9c = StrIStrW((short *)buf, (short *)g_142eacc) != 0;
    mFlagA0 = 0;
    mFont15c->mFlag48 = (mFlagA4 == 0);
    FUN_0088b640(this);

    mId14 = FUN_008c2070_s00891b10((int)mFont15c, 0x20, mName160);
    int rect[5]; rect[0]=0; rect[1]=0; rect[2]=0; rect[3]=0; rect[4]=0;
    char tmp[0x18];
    FUN_00886a10(mList100, 0, rect, FUN_00885d30(tmp, 0, g_142ea54));
    return true;
    }
    return false;
}

// ---- items of slice s00892030 ----
extern "C" int   __cdecl FUN_008d11f0_panel(char* name);                              // 0x008d11f0
extern "C" void* __cdecl FUN_008cc4b0(int res, void* obj, void* cb, void* nameRes, void* name); // 0x008cc4b0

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
    bool OpenInternal(int mode);        // 0x00891b10
};

// @ 0x00892030
bool Panel_s00892030::Attach(Doc_s00892030* src, int mode)
{
    EnterCriticalSection(mCs);
    bool ok = false;

    if (mDoc == 0 && src != 0 && src->f10() != 0) {
        mRes150 = FUN_008d11f0_panel(mName160);
        if (mRes150 != 0) {
            mBand154 = (int)FUN_008cc4b0(mRes150, src, (void*)CompareFontCallback, src->f1c(), mName160);
            if (mBand154 != 0 && OpenInternal(mode)) {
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
extern "C" void* __cdecl FUN_008d11f0(void* key);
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
    bool Hook(void* c);                             // 0x00891b10
};

// @ 0x00892120
bool Obj_00892120::Load(void* a, void* b, void* c)
{
    g_EnterCS_013cc2d8(cs28);
    bool ok = false;
    if (!m10 && a) {
        m150 = FUN_008d11f0(m160);
        if (m150) {
            m154 = FUN_008cc760(m150, a, b, m160);
            if (m154 && Hook(c)) {
                ok = true;
            }
        }
    }
    if (!ok) {
        Destroy();
    }
    g_LeaveCS_013cc2dc(cs28);
    return ok;
}

// Globals this file owns
float g_142ea58 = 1.5258789e-05f;   // 0x0142ea58
extern "C" wchar_t g_142eacc[] = L"smallcaps";   // 0x0142eacc
extern "C" wchar_t g_142eae4[] = L"bold";   // 0x0142eae4
extern "C" wchar_t g_142eaf0[] = L"oblique";   // 0x0142eaf0
