// slice s007a8a50  --  SP::cTextureManager and text/deque helpers.
// Reconstructed C++ (MSVC x86, cl 15.00 /O2 /MD /Gy /EHsc /TP).
#include "types.h"
#include <intrin.h>

extern "C" void* EASTL_allocator_allocate(unsigned int n, const char* name, int flags,
                                          unsigned debugFlags, const char* file, int line);
extern "C" void  EASTL_allocator_deallocate(void* p); // 0x00f47380
extern "C" long  _InterlockedExchangeAdd(volatile long* addend, long value);
#pragma intrinsic(_InterlockedExchangeAdd)

extern "C" void* g_D3D9Device;                 // 0x016f89d0
extern "C" void* FUN_0067dd60();
extern "C" void* FUN_0067de60_IDGenerator();
extern "C" void* FUN_0067dcd0_GetManager();
extern "C" void  FUN_00690_120_GetStatus(void*);
extern "C" void  FUN_00760c40(void*);
extern "C" void  FUN_0070f520(void*, void*);
extern "C" void  FUN_00782b00();
extern "C" void  FUN_0088f860();
extern "C" void  FUN_0088ffa0(void*, int, int);
extern "C" void  FUN_0092cb00_Memset32(unsigned int, unsigned int, unsigned int);
extern "C" void  FUN_00932e80();
extern "C" unsigned int FUN_00932e80_hash(const char*, unsigned int, int);
extern "C" void* SP_CreateRaster(int, int, int, unsigned int, int);
extern "C" void* SP_CreateRaster2(int, int, int, unsigned int, int);
extern "C" char  FUN_006b4b60();
extern "C" void* FUN_007a8a50(void);
extern "C" void  FUN_007a8310(void);
extern "C" void  RefPtrVec_DoInsertValue();

// forward decls of same-slice helpers
void FUN_007a9080();
void FUN_007a8a50_big();
void FUN_007a84d0_();

// ---- shared 12-byte texture key ------------------------------------------------
struct TextureKey { int mKey; unsigned int mType; int mExtra; };

// ---- cTextureManager (retail wrapper class) ------------------------------------
struct cTextureManager {
    void* vtbl;               // +0x00
    char  pad004[0x24 - 4];
    void* mJob;               // +0x24
    char  pad028[0x2c - 0x28];
    void* mJob2;              // +0x2c
    char  pad030[0x148 - 0x30];

    void GetTexture(int a, int b, int c);        // 007a93c0
    void HasTexture(int a, int b);               // 007a93f0
    int* GetKeyFromTexture(int* out, int tex);   // 007a9420
    void* GetResourceForTexture(void* tex);      // 007a9450
    void CreateTexture();                        // 007a9470
    void CreateTextureEx(int a,int b,int c,int d,int e,unsigned int flags,int f,int g); // 007a94f0
    void RegisterGameTexture(int a, int b);      // 007a9540
    void ReloadTexture(int a, int b);            // 007a95e0
    void CleanupJob();                           // 007a9620
    char WriteTexture(int tex, int extra, char async);  // 007a9730
};

// @ 0x007a93b0
void FUN_007a93b0()
{
    void* d = g_D3D9Device;
    ((void(__stdcall*)(void*))(*(void***)d)[0x14 / 4])(d);
}

// @ 0x007a93c0
void cTextureManager::GetTexture(int a, int b, int c)
{
    TextureKey key;
    key.mKey = a;
    key.mType = 0x2f4e681c;
    key.mExtra = b;
    ((void(__thiscall*)(void*, TextureKey, int))((void**)this->vtbl)[0x1c / 4])(this, key, c);
}

// @ 0x007a93f0
void cTextureManager::HasTexture(int a, int b)
{
    TextureKey key;
    key.mKey = a;
    key.mType = 0x2f4e681c;
    key.mExtra = b;
    ((void(__thiscall*)(void*, TextureKey))((void**)this->vtbl)[0x24 / 4])(this, key);
}

// @ 0x007a9420
int* cTextureManager::GetKeyFromTexture(int* out, int tex)
{
    int base = tex ? tex - 8 : 0;
    out[0] = *(int*)(base + 0x18);
    out[1] = *(int*)(base + 0x1c);
    out[2] = *(int*)(base + 0x20);
    return out;
}

// @ 0x007a9450
void* cTextureManager::GetResourceForTexture(void* tex)
{
    return tex ? *(void**)((char*)tex + 0x1c) : *(void**)((char*)tex + 0x24);
}

// @ 0x007a9470
void cTextureManager::CreateTexture()
{
    int buf[3] = { 0, 0, 0 };
    void* gen = FUN_0067de60_IDGenerator();
    // virtual slot 1 through the generator's vtable (the original does mov edx,[eax]; mov edx,[edx+4]);
    // ((void**)gen)[1] read the object's second field, an incrementing ID, and the hybrid called it
    ((void(__thiscall*)(void*, int*, unsigned int, int, int, int, int))(*(void***)gen)[1])
        (gen, buf, 0x2f4e681c, 0, 0, 0x22, 0);
    ((void(__thiscall*)(void*, int, int, int, int, int, int, int, int))((void**)this->vtbl)[0x3c / 4])
        (this, 0x2f4e681c, 0, 0, 0, buf[0], buf[1], buf[2], 0);
}

// @ 0x007a94f0
void cTextureManager::CreateTextureEx(int a, int b, int c, int d, int e, unsigned int flags,
                                      int f, int g)
{
    if (flags & 0x11)
        ((void(__thiscall*)(void*))((void**)this->vtbl)[0x18 / 4])(this);
    void* raster = SP_CreateRaster(c, d, e, flags, f);
    ((void(__thiscall*)(void*, int, int, void*, int))((void**)this->vtbl)[0x4c / 4])
        (this, a, b, raster, g);
}

// @ 0x007a9540
void cTextureManager::RegisterGameTexture(int a, int b)
{
    int buf[3] = { 0, 0, 0 };
    void* gen = FUN_0067de60_IDGenerator();
    // virtual slot 1 through the generator's vtable (the original does mov edx,[eax]; mov edx,[edx+4]);
    // ((void**)gen)[1] read the object's second field, an incrementing ID, and the hybrid called it
    ((void(__thiscall*)(void*, int*, unsigned int, int, int, int, int))(*(void***)gen)[1])
        (gen, buf, 0x2f4e681c, 0, 0, 0x22, 0);
    // forwards the generated key (buf[0], buf[2]) then a, b: the original pushes b, a, buf[2],
    // buf[0]. Passing (a, b, 0, 0) registered textures under the wrong key and the hybrid later
    // called through the ID as if it were a pointer (2026-10-12).
    ((void(__thiscall*)(void*, int, int, int, int))((void**)this->vtbl)[0x4c / 4])
        (this, buf[0], buf[2], a, b);
}

// @ 0x007a95b0
void __stdcall FUN_007a95b0(int tex, char flag)
{
    int base = tex ? tex - 8 : 0;
    if (flag)
        *(unsigned char*)(base + 0xc) |= 8;
    else
        *(unsigned char*)(base + 0xc) &= 0xf7;
}

// @ 0x007a95e0
void cTextureManager::ReloadTexture(int a, int b)
{
    TextureKey key;
    key.mKey = a;
    key.mType = 0x2f4e681c;
    key.mExtra = b;
    ((void(__thiscall*)(void*, TextureKey))((void**)this->vtbl)[0x60 / 4])(this, key);
}

// @ 0x007a9620
void cTextureManager::CleanupJob()
{
    if (this->mJob2)
        ((int(__thiscall*)(void*))FUN_00690_120_GetStatus)(this->mJob2);
    if (this->mJob) {
        void* job = this->mJob;
        ((void(__thiscall*)(void*))(*(void***)job)[1])(job);
        _ReadWriteBarrier();
    }
}
struct DequeIter { int* cur; int* first; int* last; int** map; };
void FUN_007a9680(int** out, int* begin, int* end, int** map, int** mapFirst, int** mapLast)
{
    int* cur = begin;
    int** m = mapFirst;
    while (cur != (int*)mapLast) {
        **out = *cur;
        ++cur;
        (*out)++;
        if (*out == *m) {
            ++m;
            *out = *m;
        }
        if (cur == end) {
            ++m;
            end = *m;
            cur = end;
        }
    }
    out[0] = cur;
    out[1] = *m;
    out[2] = end;
    out[3] = (int*)m;
}

// @ 0x007a9730
char cTextureManager::WriteTexture(int tex, int extra, char async)
{
    int base = tex ? tex - 8 : 0;
    if ((*(unsigned char*)(base + 0xc) & 8) == 0)
        return 1;
    ((void(__thiscall*)(void*, int))(*(void***)this)[0x34 / 4])(this, base + 8);
    TextureKey key;
    key.mKey = *(int*)(base + 0x18);
    key.mType = 0x2f4e681c;
    key.mExtra = *(int*)(base + 0x20);
    char ok;
    if (async != 0) {
        ok = ((char(__cdecl*)(int, int, int, TextureKey*))FUN_006b4b60)
            (*(int*)(base + 0x24), extra, 0, &key);
    }
    else {
        void* rm = FUN_0067dcd0_GetManager();
        ok = ((char(__thiscall*)(void*, int, int, int, int, TextureKey*))(*(void***)rm)[0x20 / 4])
            (rm, *(int*)(base + 0x24), 0, (int)async, 0, &key);
    }
    if (ok && ((*(unsigned char*)(*(int*)(base + 8) + 4) & 0xf) == 8))
        *(unsigned char*)(base + 0xc) &= 0xf7;
    return ok;
}

struct RefPtrSlot {
    int* mPtr;
    RefPtrSlot* Assign(int* value);   // 007a97e0
    void Clear();              // 007a9880
};

#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement)
struct AtomicRefCnt {   // EA::Thread::AtomicInt
    volatile long mValue;
    long GetValue() const { return _InterlockedExchangeAdd((long*)&mValue, 0); }
    long Increment() { return _InterlockedIncrement((long*)&mValue); }
    long Decrement() { return _InterlockedDecrement((long*)&mValue); }
};
struct AtomicRefObj {   // cAtomicRefObject; the count sits at +0x10 here
    char pad0[0x10];
    AtomicRefCnt mRefCount;
    void AddRef() { mRefCount.Increment(); }
    void Release()
    {
        mRefCount.Decrement();
        if (mRefCount.GetValue() < 1)
            mRefCount.Increment();
        else
            mRefCount.GetValue();
    }
};

// @ 0x007a97e0  refptr assignment
RefPtrSlot* RefPtrSlot::Assign(int* value)
{
    int* old = mPtr;
    if (value != old) {
        if (value)
            ((AtomicRefObj*)value)->AddRef();
        mPtr = value;
        if (old)
            ((AtomicRefObj*)old)->Release();
    }
    return this;
}

// @ 0x007a9880  refptr clear
void RefPtrSlot::Clear()
{
    if (mPtr) {
        volatile long* rc = (volatile long*)((char*)mPtr + 0x10);
        _InterlockedExchangeAdd(rc, -1);
        long cur = _InterlockedExchangeAdd(rc, 0);
        if (cur < 1)
            _InterlockedExchangeAdd(rc, 1);
        else
            _InterlockedExchangeAdd(rc, 0);
    }
}

struct DequeOwner {
    char pad[0x4c];
    void RemoveMatching(int* value);   // 007a9840
};

// @ 0x007a9840  remove-first-matching in deque
void DequeOwner::RemoveMatching(int* value)
{
    int param_1 = (int)this;
    int* cur = *(int**)(param_1 + 0x4c);
    int* chunk = *(int**)(param_1 + 0x58);
    int* last = *(int**)(param_1 + 0x54);
    if (cur != *(int**)(param_1 + 0x5c)) {
        while (true) {
            if (*cur == *value)
                *cur = 0;
            ++cur;
            if (cur == last) {
                cur = *(int**)(chunk + 4);
                chunk += 4;
                last = cur + 0x40;
            }
            if (cur == *(int**)(param_1 + 0x5c))
                break;
        }
    }
}

// @ 0x007a98b0  cLoadQueue<...>::StallUntilLoaded
int** StallUntilLoaded(int** out, int* begin, int* first, int* end, int** map, int* stop,
                       int reserved7, int reserved8, int reserved9, int value)
{
    int* cur = begin;
    int* chunk = first;
    int** m = map;
    int* last = end;
    while (cur != stop && *cur != value) {
        ++cur;
        if (cur == last) {
            ++m;
            cur = *m;
            last = cur + 0x40;
            chunk = cur;
        }
    }
    out[2] = last;
    out[3] = (int*)m;
    out[0] = cur;
    out[1] = chunk;
    return out;
}

struct DequeIter2 {
    int* cur; int* first; int* last; int** map;
    DequeIter2& operator+=(int n);   // 007a9a80
};
// @ 0x007a9a80  DequeIterator::operator+=
DequeIter2& DequeIter2::operator+=(int n)
{
    unsigned int off = (unsigned int)(this->cur - this->first) + n;
    if (off < 0x40) {
        this->cur = this->cur + n;
    } else {
        int chunkIndex = (int)((off + 0x1000000 + ((int)(off + 0x1000000) >> 0x1f & 0x3f)) >> 6) - 0x40000;
        int** slot = this->map + chunkIndex;
        this->map = slot;
        int* base = *slot;
        this->first = base;
        this->last = base + 0x40;
        this->cur = this->first + (off + chunkIndex * -0x40);
    }
    return *this;
}

// (see SP::cTextRenderer::AddGlyphRun at the end of this file)

// ---------------------------------------------------------------------------
// cTextRenderer-side helpers (slice 32's class)

struct cTextRendererCtx {
    void* mBuffer0;   // +0x00
    void* mBuffer1;   // +0x04
    int   mOffset;    // +0x08
    char  pad0c[4];   // +0x0c..0x0f
    void* mRender;    // +0x10
    void* mLayout;    // +0x14
    void* mStyle;     // +0x18
};

struct TextureItemVector {
    int** mpBegin;               // +0x00
    int** mpEnd;                 // +0x04
    int size() const { return (int)(mpEnd - mpBegin); }
    void erase(int** pos);       // 0x00760c40
};
struct TextureManagerV {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void Load(int* texture);   // +0x34
};
struct TextureListOwner {
    uint32_t pad000[0x190 / 4];   // +0x000
    TextureItemVector mItems;     // +0x190
    bool FindAndErase(int* obj);  // 007a9130
};

// @ 0x007a9130
bool TextureListOwner::FindAndErase(int* obj)
{
    int key = *(int*)((char*)obj + 0x34);
    if (key != 0) {
        int count = mItems.size();
        for (int i = 0; i < count; ++i) {
            int* p = mItems.mpBegin[i];
            if ((*(unsigned char*)((char*)p + 4) & 1) == 0)
                ((TextureManagerV*)FUN_0067dd60())->Load(p);
            if (*p == key) {
                mItems.erase(&mItems.mpBegin[i]);
                return true;
            }
        }
    }
    return false;
}

// (see SP::cTextRenderer::DrawString at the end of this file)

// (see SP::cTextRenderer::CreateGlyphCacheTexture at the end of this file)

// @ 0x007a8a50  EA::Text::Render_RenderWare::DrawGlyphs (1569 bytes, __thiscall ret 0x10)
//
// Draws an array of glyph display entries.  Every glyph is looked up in the glyph cache (rendered
// into a cache texture through the font on a miss); consecutive glyphs that share a cache texture
// are batched, and each batch is written as quads (4 vertices of 24 bytes) into the RenderWare
// dynamic vertex buffer.  Flags for this function: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS-
#include <new>
#include <xmmintrin.h>

void __cdecl operator delete[](void* p);                                   // 0x00f47380

namespace DrawGlyphsImpl {

struct TextureInfo {                         // EA::Text::TextureInfo
    char pad[0x34];
    unsigned int mTexture;                   // +0x34
};

struct GlyphTextureInfo {                    // EA::Text::GlyphTextureInfo (0x14)
    TextureInfo* mpTextureInfo;
    float mX1, mY1, mX2, mY2;
};

struct GlyphBitmap {                         // EA::Text::Font::GlyphBitmap
    unsigned int mnWidth;                    // +0x00
    unsigned int mnHeight;                   // +0x04
    char pad08[0x14];
    void* mpData;                            // +0x1c
    unsigned int mBitmapFormat;              // +0x20
    unsigned int mnStride;                   // +0x24
};

struct Font {                                // EA::Text::Font
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual bool RenderGlyphBitmap(const GlyphBitmap** ppBitmap, unsigned int glyphId,
                                   unsigned int renderFlags, float fXFraction, float fYFraction);  // +0x50
    virtual void DoneGlyphBitmap(const GlyphBitmap* pBitmap);                                        // +0x54
};

struct GlyphDisplayEntry {                   // EA::Text::GlyphDisplayEntry (0x28)
    Font* mpFont;                            // +0x00
    float mfPenX, mfPenY;                    // +0x04
    float mfX1, mfY1, mfX2, mfY2;            // +0x0c
    float mfAdvance;                         // +0x1c
    unsigned int mGLA;                       // +0x20
    unsigned short mGlyphId;                 // +0x24
    unsigned short mPad26;
};

struct GlyphCache {                          // EA::Text::GlyphCache_RenderWare
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10();
    virtual bool GetGlyphTextureInfo(Font* pFont, unsigned int glyphId, GlyphTextureInfo& info) const;  // +0x14
    virtual void v18();
    virtual bool AddGlyphTexture(Font* pFont, unsigned int glyphId, const void* pSourceData,
                                 unsigned int nSourceSizeX, unsigned int nSourceSizeY,
                                 unsigned int nSourceStride, unsigned int nSourceFormat,
                                 GlyphTextureInfo& info);                                              // +0x1c
    virtual void v20(); virtual void v24();
    virtual TextureInfo* GetTextureInfo(unsigned int nTextureIndex);                                   // +0x28
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual bool BeginUpdate(TextureInfo* pTextureInfo);                                               // +0x40
    virtual bool EndUpdate(TextureInfo* pTextureInfo);                                                 // +0x44
};

struct CompiledState { void Dispatch();  };                                // rw::graphics::CompiledState, 0x011ee580

struct Vertex {                              // 24-byte dynamic vertex
    float x, y, z;
    unsigned int color;
    float u, v;
};

struct VertexLock {                          // zero-initialised lock record (0x2c bytes)
    float f[5];
    unsigned int d[6];
    VertexLock()
    {
        for (int i = 0; i < 5; ++i) f[i] = 0.0f;
        for (int i = 0; i < 6; ++i) d[i] = 0;
    }
};

// eastl::fixed_vector<GlyphTextureInfo, 256, true> (overflow allowed)
struct GlyphVector {
    GlyphTextureInfo* mpBegin;
    GlyphTextureInfo* mpEnd;
    GlyphTextureInfo* mpCapacity;
    unsigned int mAllocator;
    GlyphTextureInfo* mpPoolBegin;           // +0x10
    unsigned int mPad14;
    GlyphTextureInfo mBuffer[256];           // +0x18

    GlyphVector() : mpBegin(mBuffer), mpEnd(mBuffer), mpCapacity(mBuffer + 256), mpPoolBegin(mBuffer) {}
    ~GlyphVector() { if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
    void DoInsertValue(GlyphTextureInfo* position, const GlyphTextureInfo& value);   // 0x007a8910
    GlyphTextureInfo& push_back()
    {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) GlyphTextureInfo();
        } else {
            DoInsertValue(mpEnd, GlyphTextureInfo());
        }
        return *(mpEnd - 1);
    }
    __forceinline void erase_front(GlyphTextureInfo* last)
    {
        GlyphTextureInfo* first = mpBegin;
        if (first != last) {
            GlyphTextureInfo* dst = first;
            for (GlyphTextureInfo* src = last; src != mpEnd; ++src, ++dst)
                *dst = *src;
            mpEnd -= (last - first);
        }
    }
};

struct AppPropertiesInner { char pad[0x110]; int mField110; };
struct AppProperties { char pad[0x3c]; AppPropertiesInner* mpInner; };
extern AppProperties* sAppProperties;                                      // 0x015fd918

void SetTransform(const __m128* pRows, int nRows);                          // 0x005291f0 (cdecl)
void SetTexture(int stage, unsigned int texture);                           // 0x011f1280 (cdecl)
void SetPrimitive(int a, int b);                                            // 0x006ddde0 (cdecl)
int  LockVertices(int nBytes, Vertex** ppVertices, int* pStride, VertexLock* pLock);   // 0x006dde90 (cdecl)
void CommitVertices();                                                      // 0x006ddee0 (cdecl)
void UnlockVertices(VertexLock* pLock);                                     // 0x006ddef0 (cdecl)
extern unsigned int gRasterDelta;                                           // 0x016f8b00

struct Render_RenderWare {
    char pad000[0xa37c];
    GlyphCache* mpGlyphCache;                // +0xa37c
    CompiledState** mppCompiledState;        // +0xa380
    int DrawGlyphs(const GlyphDisplayEntry* pGDEArray, unsigned int nGDECount, const unsigned int* pColorArray, bool bPerGlyphColor);   // 0x007a8a50
};

int Render_RenderWare::DrawGlyphs(const GlyphDisplayEntry* pGDEArray, unsigned int nGDECount, const unsigned int* pColorArray, bool bPerGlyphColor)
{
    if (nGDECount) {
        GlyphVector glyphArray;
        unsigned int color = pColorArray[0];
        unsigned int nColorIndex = 0;
        TextureInfo* pCurrentTexture = 0;
        float fOffset = (sAppProperties->mpInner->mField110 != 0) ? 0.5f : 0.0f;

        VertexLock lock;
        __m128 rows[4];
        rows[0] = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
        rows[1] = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
        rows[2] = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
        rows[3] = _mm_set_ps(0.0f, 0.0f, 0.0f, 0.0f);
        SetTransform(rows, 4);

        const GlyphDisplayEntry* pEnd = pGDEArray + nGDECount;
        const GlyphDisplayEntry* pBatchBegin = pGDEArray;
        for (const GlyphDisplayEntry* pGDE = pGDEArray; pGDE < pEnd; ++pGDE) {
            const GlyphDisplayEntry* pNext = pGDE + 1;
            GlyphTextureInfo* pInfo = &glyphArray.push_back();

            if (!mpGlyphCache->GetGlyphTextureInfo(pGDE->mpFont, pGDE->mGlyphId, *pInfo)) {
                const GlyphBitmap* pBitmap;
                if (pGDE->mpFont->RenderGlyphBitmap(&pBitmap, pGDE->mGlyphId, 0, 0.0f, 0.0f)) {
                    GlyphCache* pCache = mpGlyphCache;
                    pCache->BeginUpdate(pCache->GetTextureInfo(0));
                    mpGlyphCache->AddGlyphTexture(pGDE->mpFont, pGDE->mGlyphId, pBitmap->mpData,
                                                  pBitmap->mnWidth, pBitmap->mnHeight, pBitmap->mnStride,
                                                  pBitmap->mBitmapFormat, *pInfo);
                    pCache = mpGlyphCache;
                    pCache->EndUpdate(pCache->GetTextureInfo(0));
                    pGDE->mpFont->DoneGlyphBitmap(pBitmap);
                }
            }

            TextureInfo* pTexture = pInfo->mpTextureInfo;
            bool bNewTexture = (pCurrentTexture != 0 && pCurrentTexture != pTexture);
            const GlyphDisplayEntry* pBatchEnd = pGDE;
            bool bLast = (pNext == pEnd);
            if (bLast)
                pBatchEnd = pNext;

            if (bNewTexture || bLast) {
                int nGlyphs = (int)(pBatchEnd - pBatchBegin);
                pCurrentTexture = pTexture;
                (*mppCompiledState)->Dispatch();
                SetTexture(0, pTexture->mTexture);
                gRasterDelta |= 1;
                SetPrimitive(3, 2);

                int nDone = 0;
                const GlyphTextureInfo* pCached = glyphArray.mpBegin;
                while (nDone < nGlyphs) {
                    Vertex* pVertex;
                    int nStride;
                    int nVerts = LockVertices((nGlyphs - nDone) * 4, (Vertex**)&pVertex, &nStride, &lock);
                    int nQuads = nVerts / 4;
                    if (nQuads == 0 || nStride != 0x18)
                        break;
                    const GlyphDisplayEntry* pQuadEnd = pBatchBegin + nQuads;
                    for (; pBatchBegin != pQuadEnd; ++pBatchBegin, ++pCached) {
                        if (bPerGlyphColor)
                            color = pColorArray[nColorIndex++];
                        pVertex[0].x = (float)(int)pBatchBegin->mfX1 - fOffset;
                        pVertex[0].y = (float)(int)pBatchBegin->mfY1 - fOffset;
                        pVertex[0].z = 0.0f;
                        pVertex[0].color = color;
                        pVertex[0].u = pCached->mX1;
                        pVertex[0].v = pCached->mY1;
                        pVertex[1].x = (float)(int)pBatchBegin->mfX2 - fOffset;
                        pVertex[1].y = (float)(int)pBatchBegin->mfY1 - fOffset;
                        pVertex[1].z = 0.0f;
                        pVertex[1].color = color;
                        pVertex[1].u = pCached->mX2;
                        pVertex[1].v = pCached->mY1;
                        pVertex[2].x = (float)(int)pBatchBegin->mfX2 - fOffset;
                        pVertex[2].y = (float)(int)pBatchBegin->mfY2 - fOffset;
                        pVertex[2].z = 0.0f;
                        pVertex[2].color = color;
                        pVertex[2].u = pCached->mX2;
                        pVertex[2].v = pCached->mY2;
                        pVertex[3].x = (float)(int)pBatchBegin->mfX1 - fOffset;
                        pVertex[3].y = (float)(int)pBatchBegin->mfY2 - fOffset;
                        pVertex[3].z = 0.0f;
                        pVertex[3].color = color;
                        pVertex[3].u = pCached->mX1;
                        pVertex[3].v = pCached->mY2;
                        pVertex += 4;
                    }
                    CommitVertices();
                    nDone += nQuads;
                }
                UnlockVertices(&lock);
                glyphArray.erase_front(glyphArray.mpBegin + nDone);
            }
        }
    }
    return 0;
}

}  // namespace DrawGlyphsImpl

// ===========================================================================
// SP::cTextRenderer  --  0x007a9080 AddGlyphRun / 0x007a91b0 DrawString /
//                        0x007a9280 CreateGlyphCacheTexture
//
// Layout (from EnsureBuffers 0x007a8310 and Init 0x007a84d0):
//   +0x0000  unsigned char* mGlyphRuns   new(0x14000,"Graphics") = 0x800 * 0x28 glyph entries
//   +0x0004  unsigned int*  mColors      new(0x2000, "Graphics") = 0x800 * 4
//   +0x0008  int            mNumRuns
//   +0x000c  bool           mInitialised
//   +0x0010  Render_RenderWare* mRenderer   (DrawGlyphs `this`; a font lives at +0xa000)
//   +0x0014  FontRunner*    mFont           (`this` for 0x0088f860 / 0x0088ffa0)
//   +0x0018  unsigned char* mStyle          (colour array at +0x224)
//   +0x001c  bool           mStyleDirty
//   +0x0190  eastl::vector<AutoRefCount<SP::cTextureInstance>> mTextures
// ===========================================================================

namespace SP {

// __thiscall 0x0088f860 -- builds `n` 0x28-byte glyph-display entries for the string into `dest`.
// `this` is the font owner; argument 5 is the font (0 => take *(this->[0x1c]+0x10)).
// __thiscall 0x0088ffa0 -- resets the font/settings owner (this).
struct FontRunner {
    int  MakeGlyphRun(const unsigned short* s, unsigned n, float x, float y,
                      void* font, void* dest);          // 0x0088f860
    void Reset(void* a, void* b, void* c);              // 0x0088ffa0
};

// EA::AutoRefCount<SP::cTextureInstance> -- the instance refcount lives at +8.
struct TextureRef {
    int* mpObject;
    explicit TextureRef(int* p) : mpObject(p)
    {
        if (p)
            _InterlockedExchangeAdd((volatile long*)((char*)p + 8), 1);
    }
    ~TextureRef()
    {
        if (mpObject) {
            volatile long* rc = (volatile long*)((char*)mpObject + 8);
            _InterlockedExchangeAdd(rc, -1);
            long cur = _InterlockedExchangeAdd(rc, 0);
            if (cur < 1)
                _InterlockedExchangeAdd(rc, 1);
            else
                _InterlockedExchangeAdd(rc, 0);
        }
    }
};

// eastl::vector<AutoRefCount<SP::cTextureInstance>> (the tail of cTextRenderer)
struct TextureVector {
    int** mpBegin;
    int** mpEnd;
    int** mpCapacity;
    void DoInsertValue(int** position, const TextureRef& value);   // 0x00425a80
};

class cTextRenderer { public:
    unsigned char* mGlyphRuns;      // +0x0000
    unsigned int*  mColors;         // +0x0004
    int            mNumRuns;        // +0x0008
    unsigned char  mInitialised;    // +0x000c
    char  pad0d[3];
    DrawGlyphsImpl::Render_RenderWare* mRenderer;   // +0x0010
    FontRunner*    mFont;           // +0x0014
    unsigned char* mStyle;          // +0x0018
    unsigned char  mStyleDirty;     // +0x001c
    char  pad1d[0x190 - 0x1d];
    int** mpVecBegin;               // +0x0190
    int** mpVecEnd;                 // +0x0194
    int** mpVecCapacity;            // +0x0198

    void AddGlyphRun(const unsigned short* s, unsigned n, float x, float y);   // 0x007a9080
    void DrawString(float x, float y, const unsigned short* s);                // 0x007a91b0
    unsigned int CreateGlyphCacheTexture(void* p);                             // 0x007a9280

    void EnsureBuffers();           // 0x007a8310
    void Init();                    // 0x007a84d0
};

}  // namespace SP

// @ 0x007a9080  SP::cTextRenderer::AddGlyphRun
void SP::cTextRenderer::AddGlyphRun(const unsigned short* s, unsigned n, float x, float y)
{
    if (n > 0x800)
        return;

    if (mNumRuns + n > 0x800) {
        if (mNumRuns > 0)
            mRenderer->DrawGlyphs((const DrawGlyphsImpl::GlyphDisplayEntry*)mGlyphRuns,
                                  (unsigned int)mNumRuns, mColors, true);
        mNumRuns = -1;
        EnsureBuffers();
    }

    void* font = (void*)*(int*)(*(int*)((char*)mFont + 0x1c) + 0x10);
    int nMade = mFont->MakeGlyphRun(s, n, x, y, font, (char*)mGlyphRuns + mNumRuns * 0x28);
    FUN_0092cb00_Memset32((unsigned int)((char*)mColors + mNumRuns * 4),
                          *(unsigned int*)((char*)mStyle + 0x224), (unsigned int)nMade);
    mNumRuns += nMade;
}

// __thiscall 0x0088f860 helper (inlined by the original at both DrawString sites).
static __forceinline unsigned int StrLenW(const unsigned short* s)
{
    const unsigned short* e = s;
    while (*e++)
        ;
    return (unsigned int)(e - s) - 1;
}

// @ 0x007a91b0  SP::cTextRenderer::DrawString
void SP::cTextRenderer::DrawString(float x, float y, const unsigned short* s)
{
    if (!mInitialised)
        Init();
    if (mStyleDirty) {
        mFont->Reset(mStyle, 0, 0);
        mStyleDirty = 0;
    }

    const unsigned short* e0 = s;
    if (mNumRuns >= 0) {
        const unsigned short* e = e0;
        const unsigned short* e1 = e + 1;
        while (*e++)
            ;
        unsigned n = (unsigned)(e - e1);
        AddGlyphRun(s, n, x, y);
    } else {
        const unsigned short* e = e0;
        while (*e++)
            ;
        unsigned n = (unsigned)(e - e0) - 1;
        void* font = (void*)*(int*)(*(int*)((char*)mFont + 0x1c) + 0x10);
        int nMade = ((FontRunner*)((char*)mRenderer + 0xa000))->MakeGlyphRun(
                        s, n, x, y, font, (void*)mRenderer);
        mRenderer->DrawGlyphs((const DrawGlyphsImpl::GlyphDisplayEntry*)mRenderer, (unsigned int)nMade,
                              (const unsigned int*)((char*)mStyle + 0x224), false);
    }
}

// @ 0x007a9280  SP::cTextRenderer::CreateGlyphCacheTexture
unsigned int SP::cTextRenderer::CreateGlyphCacheTexture(void* p)
{
    *(int*)((char*)p + 0x44) = 3;

    void* mgr = FUN_0067dd60();
    unsigned int seed = (unsigned int)(*(unsigned char*)0x01634c78) | 0x40222900u;
    unsigned int h = FUN_00932e80_hash("GlyphCache", 0x811c9dc5, 1);
    int param48 = *(int*)((char*)p + 0x48);
    unsigned int tex = ((unsigned int(__thiscall*)(void*, unsigned int, unsigned int, int, int,
                            int, int, int, int))((void**)*(void**)mgr)[0x3c / 4])
        (mgr, h, seed, param48, param48, 1, 8, 0x33545844, 0);
    (*(int*)0x01634c78)++;

    {
        TextureRef value((int*)tex);
        if (mpVecEnd < mpVecCapacity) {
            *mpVecEnd++ = value.mpObject;
            if (value.mpObject)
                _InterlockedExchangeAdd((volatile long*)((char*)value.mpObject + 8), 1);
        } else {
            ((TextureVector*)&mpVecBegin)->DoInsertValue(mpVecEnd, value);
        }
    }

    if (((*(unsigned char*)((char*)tex + 4)) & 1) == 0) {
        void* mgr2 = FUN_0067dd60();
        ((void(__thiscall*)(void*, void*))((void**)mgr2)[0x34 / 4])(mgr2, (void*)tex);
    }

    return *(unsigned int*)tex;
}

// ---------------------------------------------------------------------------
// 0x007a9680: the same code as 0x009962a0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_007a9680 {
// eastl::deque<unsigned, allocator, 64>::iterator
struct DequeIterator {
    unsigned*  mpCurrent;            // +0x00
    unsigned*  mpBegin;              // +0x04
    unsigned*  mpEnd;                // +0x08
    unsigned** mpCurrentArrayPtr;    // +0x0c
    enum { kSubarraySize = 64 };
};

// @ 0x007a9680
DequeIterator CopyDequeRange(DequeIterator first, DequeIterator last, DequeIterator result)
{
    while (first.mpCurrent != last.mpCurrent) {
        *result.mpCurrent = *first.mpCurrent;
        result.mpCurrent += 1;
        if (result.mpCurrent == result.mpEnd) {
            result.mpCurrentArrayPtr += 1;
            result.mpBegin = *result.mpCurrentArrayPtr;
            result.mpEnd = result.mpBegin + DequeIterator::kSubarraySize;
            result.mpCurrent = result.mpBegin;
        }
        first.mpCurrent += 1;
        if (first.mpCurrent == first.mpEnd) {
            first.mpCurrentArrayPtr += 1;
            first.mpBegin = *first.mpCurrentArrayPtr;
            first.mpEnd = first.mpBegin + DequeIterator::kSubarraySize;
            first.mpCurrent = first.mpBegin;
        }
    }
    return result;
}
}  // namespace port_007a9680
