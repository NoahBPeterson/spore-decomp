#include "types.h"

// ---------------------------------------------------------------------------
// helpers / declarations
// ---------------------------------------------------------------------------
void* __cdecl EAAllocate(unsigned size, const char* name, int a, int b,
                         const char* file, int line);
void  __cdecl operator delete(void* p);
void  __cdecl FUN_00f47380(void* p);
extern "C" const char g_13ebb38[];

struct E8  {
    float x, y;
    __forceinline E8& operator=(const E8& o) { x = o.x; y = o.y; return *this; }
};
struct E200Head {
    float f0, f1, f2;
    __forceinline E200Head& operator=(const E200Head& o) {
        f0 = o.f0; f1 = o.f1; f2 = o.f2;
        return *this;
    }
};
struct E200Body {
    float f3, f4, f5, f6;
    float f7, f8;
    int   i24;
    float b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, b10;
    int   i54;
    float c0, c1, c2, c3, c4, c5, c6, c7, c8, c9, c10;
    int   i84;
    float d0, d1, d2, d3, d4, d5, d6, d7, d8, d9, d10;
    int   ib4;
    float ab8, abc;
    int   ic0;
    char  cc4;
    __forceinline E200Body& operator=(const E200Body& o) {
        f3 = o.f3; f4 = o.f4; f5 = o.f5; f6 = o.f6;
        f7 = o.f7; f8 = o.f8;
        i24 = o.i24;
        b0 = o.b0;
        b1 = o.b1;
        b2 = o.b2;
        b3 = o.b3;
        b4 = o.b4;
        b5 = o.b5;
        b6 = o.b6;
        b7 = o.b7;
        b8 = o.b8;
        b9 = o.b9;
        b10 = o.b10;
        i54 = o.i54;
        c0 = o.c0;
        c1 = o.c1;
        c2 = o.c2;
        c3 = o.c3;
        c4 = o.c4;
        c5 = o.c5;
        c6 = o.c6;
        c7 = o.c7;
        c8 = o.c8;
        c9 = o.c9;
        c10 = o.c10;
        i84 = o.i84;
        d0 = o.d0;
        d1 = o.d1;
        d2 = o.d2;
        d3 = o.d3;
        d4 = o.d4;
        d5 = o.d5;
        d6 = o.d6;
        d7 = o.d7;
        d8 = o.d8;
        d9 = o.d9;
        d10 = o.d10;
        ib4 = o.ib4;
        ab8 = o.ab8;
        abc = o.abc;
        ic0 = o.ic0;
        cc4 = o.cc4;
        return *this;
    }
};
struct E200 {
    E200Head head;
    E200Body body;
    __forceinline E200& operator=(const E200& o)
    {
        head = o.head;
        body = o.body;
        return *this;
    }
};

struct E48 {
    unsigned d[12];
    E48* Assign(const E48* src);   // 0x00fb29f0 (Rec30 operator=)
};
struct E16 { unsigned d[4]; };
struct E400 { unsigned d[0x64]; };
struct E40 { unsigned d[10]; };
struct E28 { unsigned d[7]; };

// generic vector of trivially-copyable elements
const int kWords200 = (int)(sizeof(E200) / sizeof(int));

struct Vec200 {
    E200* begin;
    E200* end;
    E200* cap;
    E200* erase(E200* first, E200* last);
};

// 40-byte element vector (GlyphDisplayEntry)
struct Vec40 {
    E40*  begin;
    E40*  end;
    E40*  cap;
    E40*  erase(E40* first, E40* last);
};

// 8-byte element vector with allocator
struct Vec8 {
    E8*   begin;
    E8*   end;
    E8*   cap;
    void* buf;
    int   line;
    void  insert(E8* position, const E8* value);
};

// 40-byte element vector used by the original insert helper family
struct Vec28 {
    E28*  begin;
    E28*  end;
    E28*  cap;
    void  insert(E28* position, unsigned n, const E28* value);
};

// 48-byte element vector
struct Vec48 {
    E48*  begin;
    E48*  end;
    E48*  cap;
    void  reserve(unsigned n);
    void  insert(E48* position, const E48* value);
};

struct Mgr {
    char  pad0[8];
    void* child[4];     // +0x08
    char  pad18[0x91 - 0x18];
    char  dirty;        // +0x91
    char  pad92[0x154 - 0x92];
    E16*  begin;        // +0x154
    E16*  end;          // +0x158
    char  pad15c[0x168 - 0x15c];
    unsigned maskA;     // +0x168
    unsigned maskB;     // +0x16c
    void  remove(int id);
};

struct Viewer;
struct Stats { char pad[0x2c]; };

// external helpers used by the render walk
void __cdecl   F48a60();
void __stdcall F7c3d30(void* a, void* b, void* c, void* d);
void __cdecl   F777ae0(int a, void* b, int c);
void __stdcall Faef10(unsigned a, void* b, int c, unsigned d);

E8*   __cdecl UninitCopy8Destruct(E8* first, E8* last, E8* dst);
E28*  __cdecl CopyElems28(E28* first, E28* last, E28* dst);
E28*  __cdecl FillElems28(E28* dst, unsigned n, const E28* val);
void  __cdecl MoveElems28(E28* first, E28* last, E28* dst);
E48*  __cdecl CopyE48(E48* first, E48* last, E48* dst);
void  __cdecl FUN_00762a30(void* p);

// element of the 8-entry raster-state table built on the stack by the render walk
struct MeshHolder {
    unsigned d[4];
    MeshHolder();    // 0x00faed90 (cTerrainMeshListHolder ctor)
    void Clear();    // 0x00fc2830 (RasterState::Clear)
};

struct Renderer {
    int walk(Viewer* v, int a, Stats* s);
    void BuildFaceTransform(void* arg);                     // 0x00fb1780
    void FUN_00faf4e0(int type, MeshHolder* out, unsigned v);   // 0x00faf4e0
};

struct Clip { char pad[0x14]; int id; void* obj; };
struct RenderNode { char pad[0x154]; };

// ---------------------------------------------------------------------------
// 0x00fb2ac0  copy(first,last,result) with hidden result slot
// ---------------------------------------------------------------------------
// @ 0x00fb2ac0
void* __cdecl CopyR200(void** out, E200* first, E200* last, E200* result)
{
    *out = result;
    if (first != last) {
        do {
            if (result) *result = *first;
            ++first;
            ++result;
        } while (first != last);
        *out = result;
    }
    return result;
}

// @ 0x00fb2ca0
void __cdecl Fill200(E200* dst, unsigned count, const E200* src)
{
    E200* p = dst;
    for (; count > 0; --count, ++p)
        if (p) *p = *src;
}

// ---------------------------------------------------------------------------
// 0x00fb2e70  copy_backward over [first,last) into result
// ---------------------------------------------------------------------------
// @ 0x00fb2e70
E200* __cdecl CopyB200(E200* first, E200* last, E200* result, E200* dummy)
{
    (void)dummy;
    if (first != last) {
        do {
            if (result) *result = *first;
            ++first;
            ++result;
        } while (first != last);
    }
    return result;
}

// ---------------------------------------------------------------------------
struct E200Raw { unsigned d[50]; };

static inline E200* Copy200Raw(E200* first, E200* last, E200* result)
{
    for (; first != last; ++result, ++first)
        *(E200Raw*)result = *(E200Raw*)first;
    return result;
}

static inline void Destruct200Raw(E200* first, E200* last)
{
    for (; first < last; ++first)
        ;
}

// @ 0x00fb3240   (__thiscall, callee pops the two pointer arguments)
E200* Vec200::erase(E200* first, E200* last)
{
    E200* const position = Copy200Raw(last, end, first);
    Destruct200Raw(position, end);
    end -= (last - first);
    return first;
}

// ---------------------------------------------------------------------------
// 0x00fb32b0  vector<E40>::erase
// ---------------------------------------------------------------------------
// @ 0x00fb32b0
E40* Vec40::erase(E40* first, E40* last)
{
    E40* i = first;
    E40* j = last;
    while (j != end) {
        *i = *j;
        ++i;
        ++j;
    }
    int n = (int)(last - first);
    end = end + n;
    return first;
}

// ---------------------------------------------------------------------------
// 0x00fb3320  vector<E8>::insert(position, value)
// ---------------------------------------------------------------------------
// @ 0x00fb3320
void Vec8::insert(E8* position, const E8* value)
{
    if (end != cap) {
        if (value >= position && value < end)
            value += 1;
        if (end)
            *end = *(end - 1);
        E8* p = end;
        while (p != position) {
            p[-1] = p[-2];
            --p;
        }
        *position = *value;
        end = end + 1;
        return;
    }
    unsigned count = (unsigned)(end - begin);
    unsigned cap2 = count ? count * 2 : 1;
    E8* nb;
    if (cap2)
        nb = (E8*)EAAllocate(cap2 * 8, "Simulator", 0, 0,
                             (const char*)0x13ebb38, 0xd1);
    else
        nb = 0;
    E8* q = UninitCopy8Destruct(begin, position, nb);
    if (q)
        *q = *value;
    E8* ne = UninitCopy8Destruct(position, end, q + 1);
    if (begin && begin != (E8*)buf)
        operator delete(begin);
    begin = nb;
    end = ne;
    cap = nb + cap2;
}

// ---------------------------------------------------------------------------
// 0x00fb3430  vector<E28>::insert(position, n, value)
// ---------------------------------------------------------------------------
// 0x28-byte element: nine floats and a byte.
struct InsertElem28 {
    float a, b, c, d, e, f, g, h, i;
    unsigned char mFlag;
    InsertElem28(const InsertElem28& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f), g(o.g), h(o.h), i(o.i), mFlag(o.mFlag) {}
};
struct InsertVec28 { InsertElem28 *mpBegin, *mpEnd, *mpCapacity; };
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIter28 { InsertElem28* mpCurrent; InsertIter28() : mpCurrent(0) {} };
struct InsertTag28 {};
InsertIter28 InsertUninitCopy(const InsertElem28* first, const InsertElem28* last, InsertElem28* dest, InsertTag28);   // 0x00fb05e0
void InsertUninitFillN(InsertElem28* dest, unsigned n, const InsertElem28* value, InsertTag28);   // 0x00fb0650
void InsertCopyBackward(InsertElem28* first, InsertElem28* last, InsertElem28* destEnd);   // 0x00fb3210
void InsertFill(InsertElem28* first, InsertElem28* last, const InsertElem28* value);   // 0x00952790
InsertElem28* InsertUninitMove(InsertElem28* first, InsertElem28* last, InsertElem28* dest);   // 0x00fb06b0
static __forceinline InsertElem28* UninitCopyTail(InsertElem28* first, InsertElem28* last, InsertElem28* dest)
{
    InsertTag28 tag;
    const InsertIter28 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertElem28* dest, unsigned n, const InsertElem28* value)
{
    InsertTag28 tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline InsertElem28* UninitMoveTail(InsertElem28* first, InsertElem28* last, InsertElem28* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void InsertValues28(InsertVec28* v, InsertElem28* position, unsigned n, const InsertElem28& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertElem28 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertElem28* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertElem28* const pNewData = nNewSize ? (InsertElem28*)EAAllocate(nNewSize * sizeof(InsertElem28), "Simulator", 0, 0, g_13ebb38, 0xd1) : 0;
        InsertElem28* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator delete(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00fb3430
void Vec28::insert(E28* position, unsigned n, const E28* value)
{
    InsertValues28((InsertVec28*)this, (InsertElem28*)position, n, *(const InsertElem28*)value);
}

// ---------------------------------------------------------------------------
// 0x00fb3660  Mgr::remove(id)
// ---------------------------------------------------------------------------
// The layers of a quad: an id, an object and the 64 cells the layer touches.
struct QuadLayer
{
    int   mId;
    void* mObject;
    unsigned __int64 mCells;
};
static __forceinline QuadLayer* CopyLayers(QuadLayer* first, QuadLayer* last, QuadLayer* out)
{
    for (; first != last; ++out, ++first)
        *out = *first;
    return out;
}
struct QuadLayers
{
    QuadLayer* mpBegin;
    QuadLayer* mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline QuadLayer& operator[](int i) { return mpBegin[i]; }
    __forceinline QuadLayer* erase(QuadLayer* position)
    {
        if (position + 1 < mpEnd)
            CopyLayers(position + 1, mpEnd, position);
        --mpEnd;
        return position;
    }
};
struct LayeredQuad
{
    char         m_pad00[8];
    LayeredQuad* mpChildren[4];  // +0x08
    char         m_pad18[0x79];
    char         mChanged;       // +0x91
    char         m_pad92[0xc2];
    QuadLayers   mLayers;        // +0x154
    char         m_pad15c[0xc];
    unsigned __int64 mCells;   // +0x168
};

// @ 0x00fb3660
void Mgr::remove(int id)
{
    LayeredQuad* const quad = (LayeredQuad*)this;
    unsigned __int64 cells = 0;
    const int count = quad->mLayers.size();
    for (int i = 0; i < count; ++i)
    {
        if (quad->mLayers[i].mId == id)
        {
            for (int c = 0; c < 4; ++c)
                if (quad->mpChildren[c])
                    ((Mgr*)quad->mpChildren[c])->remove(id);

            if (quad->mLayers[i].mObject)
            {
                FUN_00762a30(quad->mLayers[i].mObject);
                quad->mLayers[i].mObject = 0;
            }

            for (int rest = i + 1; rest < count; ++rest)
                cells |= quad->mLayers[rest].mCells;

            if (quad->mCells != cells)
            {
                quad->mCells = cells;
                quad->mChanged = 1;
            }
            quad->mLayers.erase(&quad->mLayers[i]);
            return;
        }
        cells |= quad->mLayers[i].mCells;
    }
}

// ---------------------------------------------------------------------------
// 0x00fb37d0  vector<E48>::reserve(n)
// ---------------------------------------------------------------------------
// @ 0x00fb37d0
void Vec48::reserve(unsigned n)
{
    int space = (int)((char*)cap - (char*)begin);
    int used = space / (int)sizeof(E48);
    if (n <= (unsigned)used) return;
    E48* nb = n ? (E48*)EAAllocate(n * sizeof(E48), "Simulator", 0, 0,
                                   g_13ebb38, 0xd1) : 0;
    E48* ne = CopyE48(begin, end, nb);
    if (begin && *(int*)((char*)begin - 4))
        FUN_00f47380(begin);
    space = (int)((char*)end - (char*)begin);
    used = space / (int)sizeof(E48);
    begin = nb;
    end = nb + used;
    cap = nb + n;
    (void)ne;
}

// ---------------------------------------------------------------------------
// 0x00fb3880  vector<E48>::insert(position, value)
// ---------------------------------------------------------------------------
// @ 0x00fb3880
void Vec48::insert(E48* position, const E48* value)
{
    if (end != cap) {
        if (value >= position && value < end)
            value += 1;
        if (end)
            end->Assign(end - 1);
        E48* p = end;
        while (p != position) {
            p[-1] = p[-2];
            --p;
        }
        *position = *value;
        end = end + 1;
        return;
    }
    unsigned used = (unsigned)(((char*)end - (char*)begin) / sizeof(E48));
    unsigned want = used ? used * 2 : 1;
    E48* nb = want ? (E48*)EAAllocate(want * sizeof(E48), "Simulator", 0, 0,
                                      (const char*)0x13ebb38, 0xd1) : 0;
    E48* a = CopyE48(begin, position, nb);
    if (a)
        a->Assign(value);
    E48* ne = CopyE48(position, end, a + 1);
    if (begin && *(int*)((char*)begin - 4))
        operator delete(begin);
    begin = nb;
    end = ne;
    cap = nb + want;
}

// ---------------------------------------------------------------------------
// 0x00fb3040  render walk
// ---------------------------------------------------------------------------
// @ 0x00fb3040
int Renderer::walk(Viewer* v, int arg3, Stats* stats)
{
    char buf[0x9c];
    (void)buf;
    BuildFaceTransform(v);
    F48a60();
    int count = (int)((*(int*)((char*)this + 0x158) - *(int*)((char*)this + 0x154)) >> 4);
    if (count <= 0) {
        stats->pad[0x20] += 0;
        return 0;
    }
    int off = 0;
    do {
        Clip* c = (Clip*)(*(int*)((char*)this + 0x154) + off);
        if (c->obj) {
            unsigned char loc[0x14];
            (void)loc;
            F7c3d30(v, loc, 0, 0);
            int type = 6;
            int flags = *(int*)((char*)c->obj + 0xb8) >> 1;
            if (flags & 1) {
                type = 9;
            } else {
                int m = *(int*)((char*)c->obj + 0x70);
                if (m == 1) type = 7;
                else if (m == 2) type = 8;
            }
            MeshHolder holders[8];
            FUN_00faf4e0(type, holders, **(unsigned**)((char*)c->obj + 0x128));
            void* o = c->obj;
            *(float*)((char*)o + 0xbc) = *(float*)((char*)o + 0x40);
            *(float*)((char*)o + 0xc0) = *(float*)((char*)o + 0x44);
            *(float*)((char*)o + 0xc4) = *(float*)((char*)o + 0x48);
            *(float*)((char*)o + 0xc8) = *(float*)((char*)o + 0x4c);
            if (*(int*)((char*)o + 0x70) == 9)
                *(float*)((char*)o + 0xc8) = 1.0f;
            F777ae0(0x304, (char*)o + 0xbc, 0);
            Faef10(*(unsigned*)(*(int*)((char*)this + 0x94)),
                   *(void**)((char*)c + 4), 0, *(unsigned*)((char*)c->obj + 8));
            stats->pad[0x24] += *(int*)((char*)c->obj + 8);
            stats->pad[0x28] += 1;
            F777ae0(0x304, 0, 0);
            for (int j = 7; j >= 0; --j)
                holders[j].Clear();
        }
        off += 0x10;
        --count;
    } while (count);
    stats->pad[0x20] += *(int*)(*(int*)((char*)this + 0x94) + 0xc);
    return 0;
}
