// src/game/UTFSpore_Win32/DropShadowDescriptor.cpp -- migrated from slice(s) s0096e3a0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/DropShadowDescriptor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" int  g_sQuality[];                  // 0x154f514
extern "C" void* g_vec1c0[];                   // 0x166b1c0 (eastl vector<bool>)
extern "C" void* g_vec1d4[];                   // 0x166b1d4 (eastl vector<GlyphLayoutInfo>)
extern "C" void  FUN_011e0744(void*, void*, unsigned);          // vector<bool>::DoInsertValue
#include <math.h>
#include "sse_helpers.h"
#include "EA/Text/GlyphLayoutInfo.h"
struct vbvec {  // defined in SPEngine/SPGraphicsEffectsRenderer.cpp
    void resize(unsigned int);  // 0x006eea80
};
using EA::Text::GlyphLayoutInfo;
#pragma intrinsic(sqrt)
double __cdecl iat_floor(double x);   // 0x011e0906 (jumps to the CRT floor)

// ---- items of slice s0096e3a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int  g_sQuality[];                  // 0x154f514
extern "C" void* g_vec1c0[];                   // 0x166b1c0 (eastl vector<bool>)
extern "C" void* g_vec1d4[];                   // 0x166b1d4 (eastl vector<GlyphLayoutInfo>)
extern "C" void  FUN_011e0744(void*, void*, unsigned);          // vector<bool>::DoInsertValue
struct ShadowDesc {
    unsigned f00;   // +0x00 mode/quality
    unsigned f04;   // +0x04 detail level
    unsigned f08;
    float    f0c;   // +0x0c
    float    f10;   // +0x10
    float    f14;   // +0x14 width
    float    f18;   // +0x18 height
    unsigned f1c;
    unsigned f20;
    unsigned f24;
    void SetMode2(int);   // 0x830150
};
struct BoolVec {
    void* v[3];
};
struct GlyphVec {
    unsigned v[3];
    void insert(GlyphLayoutInfo* pos, unsigned n, GlyphLayoutInfo* val);   // 0x96e540
    void resize(unsigned n);                                                // 0x96e6d0
    void* FUN_00899420(void* first, void* last);                            // 0x899420 vector::erase (thiscall)
    unsigned size() const { return (unsigned)(((int)v[1] - (int)v[0]) >> 5); }
};
struct DropShadowText {
    void draw(int* sink, void* a, void* glyphs, unsigned count,
              unsigned color, short flag, unsigned char mode);   // 0x96e740
};
// ---- items of slice s0096e3a0 end

static inline void RaiseTo_0096e3a0(float& value, float minimum)
{
    if (minimum > value)
        value = minimum;
}
// @ 0x0096e3a0
void __cdecl CopyWithQualityAdjustment(ShadowDesc* dst, ShadowDesc* src, int quality)
{
    *dst = *src;
    switch (g_sQuality[quality]) {
    case 0:
        dst->f00 = 0;
        dst->f14 = 0.0f;
        dst->f0c = 0.0f;
        dst->f10 = 0.0f;
        dst->f18 = 0.0f;
        return;
    case 1:
        ++dst->f04;
        if (dst->f04 > 9)
            dst->f04 = 9;
        dst->SetMode2((int)dst->f04);
        dst->f00 = 0;
        dst->f14 = 0.0f;
        dst->f18 = 0.0f;
        if (src->f14 > 0.0f)
            dst->f0c = 1.0f;
        if (src->f18 > 0.0f)
            dst->f10 = 1.0f;
        break;
    case 2:
    case (int)0xcfffffff:
        dst->f04 += 2;
        if (dst->f04 > 9)
            dst->f04 = 9;
        dst->SetMode2((int)dst->f04);
        dst->f00 = 0;
        dst->f14 = (float)iat_floor(src->f14 * 0.5f);
        dst->f18 = (float)iat_floor(src->f18 * 0.5f);
        if (src->f14 > 0.0f)
            RaiseTo_0096e3a0(dst->f14, 1.0f);
        if (src->f18 > 0.0f)
            RaiseTo_0096e3a0(dst->f18, 1.0f);
        break;
    }
}

// @ 0x0096e500
void __cdecl cDropShadowDescriptor_SetQuality(int quality, int index)
{
    if (quality <= 0) {
        g_sQuality[index] = 0;
        return;
    }
    if (quality >= 3) {
        g_sQuality[index] = 3;
        return;
    }
    g_sQuality[index] = quality;
}

// declarations the two GlyphVec methods below need (same as in _at_00960000.cpp)
void operator delete[](void*);  // 0x00f47380
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
extern "C" void* FUN_00c033a0(void* a, void* b, void* c);        // 0xc033a0 uninitialized_copy-ish
extern "C" char kEastlAllocFile[];   // 0x13ebb38 EASTL allocator
extern "C" void  FUN_00898550(void* a, unsigned n, void* v);     // uninitialized_fill_n
extern "C" void  FUN_00c04920(void* sret, void* a, void* b, void* c, void* d); // uninitialized_copy
extern "C" void  FUN_00898520(void* a, void* b, void* v);        // fill
extern "C" void  FUN_00898f90(void* a, void* b, void* c);        // copy_backward

// @ 0x0096e540
void GlyphVec::insert(GlyphLayoutInfo* pos, unsigned n, GlyphLayoutInfo* val)
{
    int begin = (int)v[0];
    int end   = (int)v[1];
    unsigned room = (unsigned)(((int)v[2] - end) >> 5);   // free capacity
    void* it;                                            // iterator result of uninitialized_copy
    if (n <= room) {
        if (n > 0) {
            unsigned before = (unsigned)((end - (int)pos) >> 5);
            GlyphLayoutInfo tmp;
            for (int i = 0; i < 8; i++)
                ((unsigned*)&tmp)[i] = ((unsigned*)val)[i];
            if (n < before) {
                unsigned bytes = n * 0x20;
                unsigned char* mid = (unsigned char*)(end - bytes);
                FUN_00c04920(&it, mid, (void*)end, (void*)end, pos);
                v[1] = (unsigned)(v[1] + bytes);
                FUN_00898f90(pos, mid, (void*)end);
                FUN_00898520(pos, (void*)(bytes + (unsigned)pos), &tmp);
            } else {
                unsigned extra = n - before;
                FUN_00898550((void*)end, extra, &tmp);
                v[1] = (unsigned)(end + extra * 0x20);
                FUN_00c04920(&it, pos, (void*)end, (void*)v[1], pos);
                v[1] = (unsigned)(v[1] + before * 0x20);
                FUN_00898520(pos, (void*)end, &tmp);
            }
        }
    } else {
        unsigned cnt = (unsigned)((end - begin) >> 5);
        unsigned cap = cnt * 2;
        if (cnt == 0) cap = 1;
        unsigned want = cnt + n;
        if (cap > want) want = cap;
        unsigned char* nb;
        if (want == 0)
            nb = 0;
        else
            nb = (unsigned char*)operator new[](want << 5, "EASTL", 0, 0, kEastlAllocFile, 0xd1);
        unsigned char* mid = (unsigned char*)FUN_00c033a0((void*)v[0], pos, nb);
        FUN_00898550(mid, n, val);
        unsigned char* tail = (unsigned char*)FUN_00c033a0(pos, (void*)v[1], mid + n * 0x20);
        if (v[0] != 0 && *(int*)((char*)v[0] - 4) != 0)
            operator delete[]((void*)v[0]);
        v[0] = (unsigned)nb;
        v[1] = (unsigned)tail;
        v[2] = (unsigned)(nb + want * 0x20);
    }
}

// @ 0x0096e6d0
void GlyphVec::resize(unsigned n)
{
    if (n > size()) {
        GlyphLayoutInfo tmp;
        for (int i = 0; i < 8; i++) ((unsigned*)&tmp)[i] = 0;
        insert((GlyphLayoutInfo*)v[1], n - size(), &tmp);
        return;
    }
    FUN_00899420((void*)((unsigned)v[0] + n * 0x20), (void*)v[1]);
}

// @ 0x0096e740
void DropShadowText::draw(int* sink, void* a, void* glyphs, unsigned count, unsigned color, short flag, unsigned char mode)
{
    ((vbvec*)g_vec1c0)->resize(count);
    ((GlyphVec*)g_vec1d4)->resize(count);
    FUN_011e0744(g_vec1c0[0], a, count * 2);
    {
        struct G32 { unsigned d[8]; };
        G32* dst = (G32*)g_vec1d4[0];
        G32* sp = (G32*)glyphs;
        G32* send = sp + count;
        for (; sp != send; ++sp, ++dst)
            *dst = *sp;
    }
    ShadowDesc local;
    local.f00 = 0; local.f04 = 2; local.f08 = 3;
    local.f0c = 0.0f; local.f10 = 0.0f; local.f14 = 0.0f; local.f18 = 0.0f;
    local.f24 = 0;
    local.SetMode2(2);
    CopyWithQualityAdjustment(&local, (ShadowDesc*)this, 0);
    float amp   = *(float*)&local.f20;
    float bias  = *(float*)&local.f1c;
    float rad1  = (float)sqrt((double)(local.f14 * local.f14 + local.f18 * local.f18)) + 1.0f;
    float cu    = (-local.f14 + local.f14) * 0.5f;     // v-range centre
    float cv    = (-local.f18 + local.f18) * 0.5f;     // u-range centre
    float du    = local.f18 - cv, dv = local.f14 - cu;
    float rad2  = dv * dv + du * du + 1.0f;
    unsigned baseColor = local.f24 & 0xffffff;
    float lastP = 0.0f, lastQ = 0.0f;
    for (float u = -local.f14; u <= local.f14; u += 1.0f) {
        float p = u + local.f0c;
        for (float v = -local.f18; v <= local.f18; v += 1.0f) {
            float q = v + local.f10;
            if (p != 0.0f || q != 0.0f) {
                float dp = p - lastP;
                float dq = q - lastQ;
                lastP = p;
                lastQ = q;
                for (unsigned j = 0; j < count; j++) {
                    unsigned char* g = (unsigned char*)g_vec1d4[0] + j * 0x20;
                    *(float*)(g + 4) += dp;
                    *(float*)(g + 8) += dq;
                    *(float*)(g + 0x10) += dp;
                    *(float*)(g + 0x14) += dq;
                    *(float*)(g + 0x18) += dp;
                    *(float*)(g + 0x1c) += dq;
                }
                float ev = v - cv, eu = u - cu;
                float t = (amp / rad1) * (1.0f - (eu * eu + ev * ev) / rad2) + bias;
                if (t < 0.0f) t = 0.0f;
                else if (t > 1.0f) t = 1.0f;
                int alpha = (int)X87RoundToInt64(t * 255.0f);
                (*(void(__thiscall**)(int*, int))((char*)*(void**)sink + 4))(sink, (alpha << 24) + baseColor);
                (*(void(__thiscall**)(int*, void*, void*, unsigned))((char*)*(void**)sink + 0x30))(sink, g_vec1c0[0], g_vec1d4[0], count);
            }
        }
    }
    (*(void(__thiscall**)(int*, unsigned))((char*)*(void**)sink + 4))(sink, color);
    if (mode != 0) {
        unsigned c = (flag == -1) ? 0xff00ff00 : 0xffff0000;
        (*(void(__thiscall**)(int*, unsigned))((char*)*(void**)sink + 4))(sink, c);
    }
    (*(void(__thiscall**)(int*, void*, void*, unsigned))((char*)*(void**)sink + 0x30))(sink, a, glyphs, count);
}

// globals this file uses, with the values the game starts with
extern "C" { void* g_vec1c0[1]; }  // 0x0166b1c0
extern "C" { void* g_vec1d4[1]; }  // 0x0166b1d4
