// EA::UTFWin::GlyphRenderer::DrawText (4-float overload): lay out a run of text and hand the glyphs to the target.
// Flags: /O2 /MD /Gy /TP /GS- /arch:SSE2 /fp:fast
#include "types.h"

void __cdecl operator_delete__(void*) throw();   // 0x00f47380 (EASTL allocator free)
struct GlyphDisplayEntry { char data[0x28]; };

struct GlyphFixedVec {                     // eastl::fixed_vector<GlyphDisplayEntry, 256>
    GlyphDisplayEntry* mpBegin;
    GlyphDisplayEntry* mpEnd;
    GlyphDisplayEntry* mpCapacity;
    int                mAllocFlags;
    GlyphDisplayEntry* mpPoolBegin;
    int                mAllocPad;
    GlyphDisplayEntry  mBuffer[256];
    GlyphFixedVec() : mpPoolBegin(mBuffer) {
        mpCapacity = mBuffer + 256;
        mpEnd = mpPoolBegin;
        mpBegin = mpPoolBegin;
    }
    ~GlyphFixedVec() {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator_delete__(mpBegin);
    }
    void resize(unsigned int n);           // 0x955850
};

struct TextLayout {                        // EA::Text::Layout
    int LayoutTextLine(const wchar_t* text, int len, float x, float y, const void* style,
                       GlyphDisplayEntry* out, unsigned int cap, void* extra);                    // 0x890570
    int LayoutTextLine(const wchar_t* text, int len, float a, float b, float c, float d, const void* style,
                       GlyphDisplayEntry* out, unsigned int cap, void* extra);                    // 0x890830
};
extern char g_defaultTextStyle[];          // 0x166ae78
extern TextLayout g_defaultTextLayout;     // 0x166aaf8

struct GlyphRenderer {
    void* mpTarget;                        // +4 (after vptr); defaults to this+0x24
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void DrawGlyphs(GlyphDisplayEntry* pGlyphs, int nCount, const void* pStyle);     // +0x34
    void DrawText(float x, float y, const wchar_t* pText, int nLen, const void* pStyle,
                  TextLayout* pLayout, void* pExtra);
    void DrawText(float a, float b, float c, float d, const wchar_t* pText, int nLen, const void* pStyle,
                  TextLayout* pLayout, void* pExtra);
};

// @ 0x00956c40
void GlyphRenderer::DrawText(float a, float b, float c, float d, const wchar_t* pText, int nLen, const void* pStyle,
                             TextLayout* pLayout, void* pExtra) {
    if (mpTarget == 0)
        mpTarget = (char*)this + 0x24;
    if (nLen == -1) {
        const wchar_t* pStart = pText + 1;
        const wchar_t* pEnd = pText;
        while (*pEnd++)
            ;
        nLen = (int)(pEnd - pStart);
    }
    if (pStyle == 0)
        pStyle = g_defaultTextStyle;
    if (pLayout == 0)
        pLayout = &g_defaultTextLayout;
    GlyphFixedVec glyphs;
    glyphs.resize(nLen * 2);
    int n = pLayout->LayoutTextLine(pText, nLen, a, b, c, d, pStyle, glyphs.mpBegin, nLen * 2, pExtra);
    DrawGlyphs(glyphs.mpBegin, n, pStyle);
}

