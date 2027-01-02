// src/game/UTFSpore_Win32/DropShadowDescriptor.cpp -- migrated from slice(s) s0096e3a0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/DropShadowDescriptor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" int  g_sQuality[];                  // 0x154f514
extern "C" void* g_vec1c0[];                   // 0x166b1c0 (eastl vector<bool>)
extern "C" void* g_vec1d4[];                   // 0x166b1d4 (eastl vector<GlyphLayoutInfo>)
#include <math.h>
#include "sse_helpers.h"
#include "EA/Text/GlyphLayoutInfo.h"
#include <string.h>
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
    __declspec(noalias) void SetMode2(int);   // 0x830150
};
struct BoolVec {
    void* v[3];
};
struct GlyphVec {
    unsigned v[3];
    void insert(GlyphLayoutInfo* pos, unsigned n, GlyphLayoutInfo* val);   // 0x96e540, BigVec::Insert below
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
        if (src->f18 > 0.0f && dst->f18 < 1.0f)
            dst->f18 = 1.0f;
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

// Declarations the functions below use (from s0096e3a0.cpp).
namespace port_0096e540 {
// minimal EASTL
template <class T>
struct evec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;


    void push_back(const T& v) {
        if (mpEnd < mpCapacity) {
            T* p = mpEnd;
            mpEnd = p + 1;
            if (p)
                ::new ((void*)p) T(v);
        } else {
            DoPushBack(mpEnd, &v);
        }
    }
};
}

namespace port_0096e540 {
struct Big  { uint32_t d[8]; };
}

namespace port_0096e540 {
extern void* operator_new(uint32_t size, const char* name, int flags, int align,
                          const char* file, int line);
}

namespace port_0096e540 {
extern void  operator_delete(void* p);
}

namespace port_0096e540 {
// 0x0096e540  vector<Big>::insert(position, count, value)
struct BigVec : evec<Big> {
    __declspec(noinline) void Insert(Big* position, uint32_t count, const Big* value);  // 0x0096e540
};
}

inline void GlyphVec::insert(GlyphLayoutInfo* pos, unsigned n, GlyphLayoutInfo* val)
{
    ((port_0096e540::BigVec*)this)->Insert((port_0096e540::Big*)pos, n, (const port_0096e540::Big*)val);
}

namespace port_0096e540 {
struct BigIt { Big* mpCurrent; BigIt() : mpCurrent(0) {} };
}

namespace port_0096e540 {
struct BigNotTrivial {};
}

namespace port_0096e540 {
extern BigIt BigUninitCopyImpl(const Big* first, const Big* last, Big* dest, BigNotTrivial);
}

namespace port_0096e540 {
extern Big*  BigUninitCopyPtrImpl(Big* first, Big* last, Big* dest);
}

namespace port_0096e540 {
extern void  BigUninitFillN(Big* dest, uint32_t n, const Big* value);
}

namespace port_0096e540 {
extern Big*  BigCopyBackward(Big* first, Big* last, Big* dest);
}

namespace port_0096e540 {
extern void  BigFill(Big* first, Big* last, const Big* value);
}

namespace port_0096e540 {
static __forceinline Big* BigUninitCopy(Big* first, Big* last, Big* dest)
{
    BigNotTrivial tag;
    const BigIt i(BigUninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
}

namespace port_0096e540 {
static __forceinline Big* BigUninitCopyPtr(Big* first, Big* last, Big* dest) { return BigUninitCopyPtrImpl(first, last, dest); }
}

namespace port_0096e540 {
template <class V, class T>
static __forceinline void BigDoInsertValues(V* self, T* position, uint32_t n, const T* pvalue)
{
    if (n <= (uint32_t)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = *pvalue;
            const uint32_t nExtra = (uint32_t)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                BigUninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                BigCopyBackward(position, pEnd - n, pEnd);
                BigFill(position, position + n, &temp);
            } else {
                BigUninitFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                BigUninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                BigFill(position, pEnd, &temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(self->mpEnd - self->mpBegin);
        const uint32_t nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const uint32_t nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator_new(nNewSize * sizeof(T), "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        T* pNewEnd = BigUninitCopyPtr(self->mpBegin, position, pNewData);
        BigUninitFillN(pNewEnd, n, pvalue);
        pNewEnd = BigUninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && *(int*)((char*)self->mpBegin - 4) != 0)
            operator_delete(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}

namespace port_0096e540 {
// @ 0x0096e540
void BigVec::Insert(Big* position, uint32_t count, const Big* value)
{
    BigDoInsertValues(this, position, count, value);
}
}

// @ 0x0096e6d0
void GlyphVec::resize(unsigned n)
{
    unsigned oldSize = size();
    if (n > oldSize) {
        GlyphLayoutInfo tmp;
        memset(&tmp, 0, sizeof(tmp));
        insert((GlyphLayoutInfo*)v[1], n - size(), &tmp);
        return;
    }
    FUN_00899420((void*)((unsigned)v[0] + n * 0x20), (void*)v[1]);
}

// @ 0x0096e740
void DropShadowText::draw(int* sink, void* a, void* glyphs, unsigned count, unsigned color, short flag, unsigned char mode)
{
    class Sink {
    public:
        virtual void v00() = 0;
        virtual void SetColor(unsigned color) = 0;
        virtual void v08() = 0;
        virtual void v0c() = 0;
        virtual void v10() = 0;
        virtual void v14() = 0;
        virtual void v18() = 0;
        virtual void v1c() = 0;
        virtual void v20() = 0;
        virtual void v24() = 0;
        virtual void v28() = 0;
        virtual void v2c() = 0;
        virtual void Draw(void* indices, void* vertices, unsigned count) = 0;
    };
    ((vbvec*)g_vec1c0)->resize(count);
    ((GlyphVec*)g_vec1d4)->resize(count);
    memcpy(g_vec1c0[0], a, count * 2);
    {
        struct G32 { unsigned d[8]; };
        G32* dst = (G32*)g_vec1d4[0];
        G32* sp = (G32*)glyphs;
        G32* const send = sp + count;
        while (sp != send) {
            const G32& from = *sp;
            G32* const next = dst + 1;
            ++sp;
            *dst = from;
            dst = next;
        }
    }
    ShadowDesc local;
    local.f00 = 0; local.f04 = 2; local.f08 = 3;
    local.f14 = 0.0f; local.f18 = 0.0f; local.f0c = 0.0f; local.f10 = 0.0f;
    local.f24 = 0;
    local.SetMode2(2);
    CopyWithQualityAdjustment(&local, (ShadowDesc*)this, 0);
    // both arms are the same: the test emits nothing, but it makes the glyph vector's begin pointer live into the
    // two glyph loops, which then lose their alignment pad as in retail
    double extent;
    if (g_vec1d4[0])
        extent = local.f14 * local.f14 + local.f18 * local.f18;
    else
        extent = local.f14 * local.f14 + local.f18 * local.f18;
    float rad1  = (float)sqrt(extent) + 1.0f;
    const float minU = -local.f14;
    const float cu = (minU + local.f14) * 0.5f;
    const float minV = -local.f18;
    const float cv = (minV + local.f18) * 0.5f;
    const float du = local.f18 - cv;
    const float dv = local.f14 - cu;
    float rad2  = dv * dv + du * du + 1.0f;
    unsigned baseColor = local.f24 & 0xffffff;
    float lastP = 0.0f, lastQ = 0.0f;
    for (float u = minU; u <= local.f14; u += 1.0f) {
        for (float v = minV; v <= local.f18; v += 1.0f) {
            float p = u + local.f0c;
            float q = v + local.f10;
            if (p != 0.0f || q != 0.0f) {
                const float newP = p, newQ = q;
                p = lastP;
                q = lastQ;
                lastP = newP;
                lastQ = newQ;
                p = newP - p;
                q = newQ - q;
                for (unsigned j = 0; j < count; j++) {
                    GlyphLayoutInfo& f = ((GlyphLayoutInfo*)g_vec1d4[0])[j];
                    f.mfPenX += p;
                    f.mfPenY += q;
                    f.mfX1 += p;
                    f.mfY1 += q;
                    f.mfX2 += p;
                    f.mfY2 += q;
                }
                float ev = v - cv, eu = u - cu;
                const float falloff = 1.0f - (eu * eu + ev * ev) / rad2;
                __assume(falloff <= 1.0f);
                float t = (*(float*)&local.f20 / rad1) * falloff + *(float*)&local.f1c;
                if (t < 0.0f) t = 0.0f;
                else if (t > 1.0f) t = 1.0f;
                int alpha = (int)X87RoundToInt64(t * 255.0f);
                ((Sink*)sink)->SetColor((alpha << 24) + baseColor);
                ((Sink*)sink)->Draw(g_vec1c0[0], g_vec1d4[0], count);
            }
        }
    }
    ((Sink*)sink)->SetColor(color);
    if (mode != 0) {
        if ((unsigned short)flag == 0xffff)
            ((Sink*)sink)->SetColor(0xff00ff00);
        else
            ((Sink*)sink)->SetColor(0xffff0000);
    }
    ((Sink*)sink)->Draw(a, glyphs, count);
}

// globals this file uses, with the values the game starts with
extern "C" { void* g_vec1c0[1]; }  // 0x0166b1c0
extern "C" { void* g_vec1d4[1]; }  // 0x0166b1d4
