// Slice s0071f410: SP mesh index-array (cEltArrayRef) stream helpers,
// eastl::vector<SP::cMDSection> insert / resize / range-assign, and the
// SP::cMeshData (0x58) deserializer.  Optimized module:
// /O2 /MD /Gy /EHsc /TP /GS- /arch:SSE /fp:fast.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb938[];
extern "C" char g_13ef094[];
extern "C" char g_140d02c[];
extern "C" char g_14188c0[];

#include "types.h"
#include <string.h>
#include <intrin.h>
#include <new>

typedef unsigned int size_t_;

extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)

// ---------------------------------------------------------------------------
// Allocation (EASTL sp_vector_allocator)
// ---------------------------------------------------------------------------
void* operator new(size_t_ n, const char* name, int flags, unsigned debugFlags,
                   const char* file, int line);            // 0x00f473a0
void  operator delete[](void* p);                          // 0x00f47380
#define ALLOC(n) operator new((n), "Graphics", 0, 0, \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL\\allocator.h", 0xd1)

// ---------------------------------------------------------------------------
// Ref counted buffer (EA::RefCountTemplate<EA::Thread::AtomicInt<int>>)
// ---------------------------------------------------------------------------
struct IRefCount {
    virtual int AddRef();       // slot 0
    virtual int Release();      // slot 1
};

// SP::cEltArrayRef / SP::cIndexArrayRef (0x10)
struct cEltArrayRef {
    int            mNumElts;    // +0x00
    unsigned char* mData;       // +0x04
    unsigned short mEltSize;    // +0x08
    unsigned short mEltStride;  // +0x0a
    IRefCount*     mDataRC;     // +0x0c
};

// ---------------------------------------------------------------------------
// Containers (retail layouts)
// ---------------------------------------------------------------------------
struct cMDSection;

template <typename T>
struct sp_vector {
    T* mpBegin;          // +0x0
    T* mpEnd;            // +0x4
    T* mpCapacity;       // +0x8
    uint32_t mAlloc[2];  // +0xc  sp_vector_allocator
    sp_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    int size() const { return (int)(mpEnd - mpBegin); }
    void Resize_00475260(unsigned n);   // 0x00475260 (sp_vector<cMDElementArray>::resize)
};

// SP::cMDElementArray (0x20)
struct cMDElementArray { uint32_t m[8]; };

// SP::cMDPrimitive (0x14)
struct cMDPrimitive { int mPrimType, mSection, mStart, mEnd, mSubset; };

// SP::cMeshData (retail 0x58, vtable 0x013eb8d0)
struct cMeshData {
    void*   mVtbl;                            // +0x00
    int     mRefCount;                        // +0x04
    sp_vector<cMDElementArray> mEltArrays;    // +0x08
    sp_vector<cMDSection>      mSections;     // +0x1c
    sp_vector<cMDPrimitive>    mPrimitives;   // +0x30
    sp_vector<void*>           mAttachments;  // +0x44
    cMeshData* Ctor_0040d160();               // 0x0040d160 (thiscall; returns this)
};

char Obj13_e290(void* stream, void* self);                        // 0x0071e290
char Obj13_e320(void* stream, void* self);                        // 0x0071e320

// ---------------------------------------------------------------------------
// cIndexArrayRef ctor / copy ctor / copy-assign helpers (out of scope, kept verbatim).
// ---------------------------------------------------------------------------
void Obj15_Init(void* p);                                  // 0x00720070
void Obj15_Assign(void* src, void* dst, int flag);         // 0x0071fce0

// Small record: dword at +0, 16-bit at +8.
struct Obj15 {
    uint32_t m0;        // +0x0
    uint32_t m4;        // +0x4
    uint16_t m8;        // +0x8
};

// 0x18-byte Text::Vertex3D (6 dwords).
struct Vertex3D {
    uint32_t m[6];
};

// @ 0x00720190
void Obj15_ctor(uint32_t a, uint16_t b, Obj15* out)
{
    out->m0 = a;
    out->m8 = b;
    Obj15_Init(out);
}

// @ 0x007201b0
void Obj15_copy(const Obj15* src, Obj15* dst)
{
    dst->m0 = src->m0;
    dst->m8 = src->m8;
    Obj15_Init(dst);
}

// @ 0x007201d0
void Obj15_copyAssign(const Obj15* src, Obj15* dst)
{
    dst->m0 = src->m0;
    dst->m8 = src->m8;
    Obj15_Init(dst);
    Obj15_Assign((void*)src, dst, 0);
}

// @ 0x00720250
void CopyVertex3D(Vertex3D* first, Vertex3D* last, Vertex3D* dest)
{
    while (first != last) {
        *dest = *first;
        ++first;
        ++dest;
    }
}

// ---------------------------------------------------------------------------
// @ 0x00720010
// cEltArrayRef buffer allocation: refcounted header (vtbl/refcount) + payload.
// ---------------------------------------------------------------------------
void* AllocEltBuffer(int n)
{
    if (n > 0) {
        if (n < 4)
            n = 4;
        int* p = (int*)operator new(n + 0xc, "Graphics", 0, 0, 0, 0);
        if (p) {
            p[0] = (int)g_13eb938;
            p[1] = (int)g_13ef094;
            _InterlockedExchange((volatile long*)&p[2], 0);
            p[0] = (int)g_140d02c;
            p[1] = (int)g_14188c0;
            return p;
        }
    }
    return 0;
}
void Obj15_Init(void* p);

// ---------------------------------------------------------------------------
// @ 0x0071fce0
// cEltArrayRef::AppendElements: copy src's elements into dst at dstIdx.
// ---------------------------------------------------------------------------
void Obj15_Assign(void* srcv, void* dstv, int dstIdx)
{
    cEltArrayRef* src = (cEltArrayRef*)srcv;
    cEltArrayRef* dst = (cEltArrayRef*)dstv;
    if (src->mNumElts == 0)
        return;
    char* d = (char*)dst->mData + dst->mEltStride * dstIdx;
    char* s = (char*)src->mData;
    if (src->mEltSize == src->mEltStride && dst->mEltSize == dst->mEltStride) {
        memcpy(d, s, src->mEltSize * src->mNumElts);
        return;
    }
    for (int i = 0; i < src->mNumElts; ++i) {
        memcpy(d, s, src->mEltSize);
        d += dst->mEltStride;
        s += src->mEltStride;
    }
}

// ---------------------------------------------------------------------------
// @ 0x0071ff50
// Fill `count` element indices with (base + i), one case per element width.
// ---------------------------------------------------------------------------
void FillEltIndices(int count, cEltArrayRef* dst, int start, int base)
{
    switch (dst->mEltSize) {
    case 1:
        for (int i = 0; i < count; ++i)
            *(char*)((char*)dst->mData + dst->mEltStride * (start + i)) = (char)(base + i);
        break;
    case 2:
        for (int i = 0; i < count; ++i) {
            // Named copy of the counter on the value side: keys the `base + i` lea
            // so the counter takes the SIB base slot (retail `lea edi,[ecx+esi]`).
            int j = i;
            *(short*)((char*)dst->mData + dst->mEltStride * (start + i)) = (short)(base + j);
        }
        break;
    case 4:
        for (int i = 0; i < count; ++i)
            *(int*)((char*)dst->mData + dst->mEltStride * (start + i)) = base + i;
        break;
    }
}

// ---------------------------------------------------------------------------
// @ 0x0071fd60
// Copy src[sIdx, eIdx) into dst at *out, stride aware; *out advances by count.
// ---------------------------------------------------------------------------
void CopyEltRange(cEltArrayRef* src, int sIdx, int eIdx, cEltArrayRef* dst, int* out)
{
    char* s = (char*)src->mData + src->mEltStride * sIdx;
    char* d = (char*)dst->mData + dst->mEltStride * *out;
    int n = eIdx - sIdx;
    if (src->mEltSize == src->mEltStride && dst->mEltSize == dst->mEltStride) {
        memcpy(d, s, src->mEltSize * n);
        *out += n;
        return;
    }
    int i = n;
    if (i > 0) {
        i = n;
        do {
            memcpy(d, s, src->mEltSize);
            d += dst->mEltStride;
            s += src->mEltStride;
        } while (--i);
    }
    *out += n;
}

// ---------------------------------------------------------------------------
// @ 0x0071fe10
// Copy src's elements into dst at dstIdx, masked to the src format and offset
// by `add` (a per-width case; the equal-stride fast path is a plain memcpy).
// ---------------------------------------------------------------------------
void CopyEltArrayAdd(cEltArrayRef* src, cEltArrayRef* dst, int dstIdx, int add)
{
    if (add == 0 && src->mEltSize == dst->mEltSize && src->mEltSize == src->mEltStride &&
        dst->mEltSize == dst->mEltStride) {
        memcpy((char*)dst->mData + dst->mEltStride * dstIdx, src->mData,
               src->mEltSize * src->mNumElts);
        return;
    }
    const int* mask = (const int*)0x140d018;
    switch (dst->mEltSize) {
    case 1:
        for (int i = 0; i < src->mNumElts; ++i)
            *(char*)((char*)dst->mData + dst->mEltStride * (dstIdx + i)) =
                (char)(((uint8_t)mask[src->mEltSize] & *(const uint8_t*)((char*)src->mData + src->mEltStride * i)) + add);
        break;
    case 2:
        for (int i = 0; i < src->mNumElts; ++i)
            *(short*)((char*)dst->mData + dst->mEltStride * (dstIdx + i)) =
                (short)(((uint16_t)mask[src->mEltSize] & *(const uint16_t*)((char*)src->mData + src->mEltStride * i)) + add);
        break;
    case 4:
        for (int i = 0; i < src->mNumElts; ++i)
            *(int*)((char*)dst->mData + dst->mEltStride * (dstIdx + i)) =
                (mask[src->mEltSize] & *(const int*)((char*)src->mData + src->mEltStride * i)) + add;
        break;
    }
}

// ===========================================================================
// SP::cMDSection machinery (retail 0x8c)
// ===========================================================================
struct cMDFormatEntry { short mElts; short mIndices; };

template <typename T, int N>
struct fixed_vector_base {
    T*       mpBegin;      // +0x00
    T*       mpEnd;        // +0x04
    T*       mpCapacity;   // +0x08
    uint32_t mOverflow;    // +0x0c
    void*    mpPoolBegin;  // +0x10
    uint32_t mUnused;      // +0x14
    uint32_t mBuffer[(sizeof(T) * N) / 4];   // +0x18
    void Resize_0071ef50(unsigned n);   // 0x0071ef50 (fixed_vector_base<cMDFormatEntry, 6>::resize)
    void Resize_004751a0(unsigned n);   // 0x004751a0 (fixed_vector_base<cEltArrayRef, 3>::resize)
    fixed_vector_base()
    {
        mpBegin = mpEnd = (T*)mBuffer;
        mpPoolBegin = mBuffer;
        mpCapacity = (T*)mBuffer + N;
    }
};

// SP::cMDSection (retail 0x8c): mVertIndices(0x10) + mNumVertices(4) + mFormat(0x30) + mEltIndices(0x48)
struct cMDSection {
    cEltArrayRef mVertIndices;                                                // +0x00
    int          mNumVertices;                                                // +0x10
    fixed_vector_base<cMDFormatEntry, 6> mFormat;                             // +0x14
    fixed_vector_base<cEltArrayRef, 3>   mEltIndices;                         // +0x44
    cMDSection();
    ~cMDSection();                                                            // 0x0041f940
    cMDSection(const cMDSection& o);                                          // 0x0042cba0
};

// @ 0x0041f960 (inlined): default cMDSection, the `value` resize passes to DoInsertValues.
cMDSection::cMDSection()
{
    cEltArrayRef& indices = mVertIndices;
    indices.mNumElts = 0;
    indices.mEltSize = 0;
    indices.mEltStride = 0;
    fixed_vector_base<cMDFormatEntry, 6>& format = mFormat;
    fixed_vector_base<cEltArrayRef, 3>& elts = mEltIndices;
    format.mpBegin = (cMDFormatEntry*)format.mBuffer;
    format.mpEnd = format.mpBegin;
    format.mpCapacity = format.mpBegin + 6;
    format.mpPoolBegin = format.mBuffer;
    elts.mpBegin = (cEltArrayRef*)elts.mBuffer;
    elts.mpEnd = elts.mpBegin;
    elts.mpCapacity = elts.mpBegin + 3;
    elts.mpPoolBegin = elts.mBuffer;
}

// ---------------------------------------------------------------------------
// A cMDSection as assignment sees it (0x8c bytes).
struct SectionRef {
    IRefCount* mp;
    SectionRef& operator=(const SectionRef& x)
    {
        IRefCount* const p = x.mp;
        IRefCount* const old = mp;
        if (p != old) {
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct ForwardTag { ForwardTag() {} };
static inline uint32_t* CopyWords(uint32_t* first, uint32_t* last, uint32_t* dest)
{
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}
static inline void DestructWords(uint32_t* first, uint32_t* last) { for (; first < last; ++first) {} }
struct SectionFormat {                      // fixed_vector<cMDFormatEntry, 6>
    uint32_t *mpBegin, *mpEnd, *mpCapacity;
    uint32_t mRest[9];
    void erase(uint32_t* first, uint32_t* last)
    {
        DestructWords(CopyWords(last, mpEnd, first), mpEnd);
        mpEnd -= last - first;
    }
    void DoAssign(const uint32_t* first, const uint32_t* last, ForwardTag);   // 0x0042cd50
    SectionFormat& operator=(const SectionFormat& x)
    {
        if (this != &x) {
            erase(mpBegin, mpEnd);
            DoAssign(x.mpBegin, x.mpEnd, ForwardTag());
        }
        return *this;
    }
};
struct SectionIndices {                     // fixed_vector<cEltArrayRef, 3>
    cEltArrayRef *mpBegin, *mpEnd, *mpCapacity;
    uint32_t mRest[15];
    void erase(cEltArrayRef* first, cEltArrayRef* last);                              // 0x004772a0
    void DoAssign(const cEltArrayRef* first, const cEltArrayRef* last, ForwardTag);   // 0x0042d020
    SectionIndices& operator=(const SectionIndices& x)
    {
        if (this != &x) {
            erase(mpBegin, mpEnd);
            DoAssign(x.mpBegin, x.mpEnd, ForwardTag());
        }
        return *this;
    }
};
struct SectionRecord {
    uint32_t       mData;          // +0x00
    uint32_t       mNumElts;       // +0x04
    uint16_t       mEltSize;       // +0x08
    uint16_t       mEltStride;     // +0x0a
    SectionRef     mBuffer;        // +0x0c
    uint32_t       mNumVertices;   // +0x10
    SectionFormat  mFormat;        // +0x14
    SectionIndices mEltIndices;    // +0x44
    __forceinline SectionRecord& operator=(const SectionRecord& x)
    {
        mData = x.mData;
        mNumElts = x.mNumElts;
        mEltSize = x.mEltSize;
        mEltStride = x.mEltStride;
        mBuffer = x.mBuffer;
        mNumVertices = x.mNumVertices;
        mFormat = x.mFormat;
        mEltIndices = x.mEltIndices;
        return *this;
    }
};

// @ 0x0071f410
SectionRecord* CopySections(const SectionRecord* first, const SectionRecord* last, SectionRecord* dest)
{
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}

// ===========================================================================
// eastl::vector<SP::cMDSection> helpers (out of line, live in this module)
// ===========================================================================
cMDSection* UninitCopySections(cMDSection* first, cMDSection* last, cMDSection* dst);    // 0x007192a0
void DestroySectionRange(cMDSection* first, cMDSection* last, cMDSection* dst);          // 0x00716380
void FillSectionRange(cMDSection* dst, unsigned n, const cMDSection& v, cMDSection* ref); // 0x0071f280
void MoveSectionRange(cMDSection* ref, cMDSection* first, cMDSection* last,
                      cMDSection* end, cMDSection* dst);                                 // 0x0071f200
void AssignSectionRange(cMDSection* first, cMDSection* last, void* tmp);                 // 0x0071f300
cMDSection* CopyBackwardSections(cMDSection* first, cMDSection* last, cMDSection* end);  // 0x00719890

struct SectionVec {
    cMDSection* mpBegin;     // +0x00
    cMDSection* mpEnd;       // +0x04
    cMDSection* mpCapacity;  // +0x08
    void DoInsertValues(cMDSection* position, unsigned n, const cMDSection& value);
    void erase(cMDSection* first, cMDSection* last);   // 0x0071f520
    void resize(unsigned n);
    int size() const { return (int)(mpEnd - mpBegin); }
};

// ---------------------------------------------------------------------------
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIterSec { cMDSection* mpCurrent; InsertIterSec() : mpCurrent(0) {} };
struct InsertTagSec {};
// 0x0071f200. Its body is here, as in the original template: cl then knows that it does not keep the address of the result, so the
// result can share a stack slot with the tag.
__declspec(noinline) InsertIterSec InsertUninitCopy(const cMDSection* first, const cMDSection* last, cMDSection* dest, InsertTagSec)
{
    InsertIterSec cur;
    cur.mpCurrent = dest;
    for (; first != last; ++first, ++cur.mpCurrent) {
        cMDSection* const p = cur.mpCurrent;
        new (p) cMDSection(*first);
    }
    return cur;
}
void InsertUninitFillN(cMDSection* dest, unsigned n, const cMDSection* value, InsertTagSec);   // 0x0071f280
void InsertCopyBackward(cMDSection* first, cMDSection* last, cMDSection* destEnd);   // 0x00719890
void InsertFill(cMDSection* first, cMDSection* last, const cMDSection* value);   // 0x0071f300
cMDSection* InsertUninitMove(cMDSection* first, cMDSection* last, cMDSection* dest);   // 0x007192a0
cMDSection* InsertDestroyMoved(cMDSection* first, cMDSection* last, cMDSection* dest);   // 0x00716380
static __forceinline cMDSection* UninitCopyTail(cMDSection* first, cMDSection* last, cMDSection* dest)
{
    InsertTagSec tag;
    const InsertIterSec i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(cMDSection* dest, unsigned n, const cMDSection* value)
{
    InsertTagSec tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline cMDSection* UninitMoveTail(cMDSection* first, cMDSection* last, cMDSection* dest)
{
    cMDSection* const result = InsertUninitMove(first, last, dest);
    InsertDestroyMoved(first, last, dest);
    return result;
}

// @ 0x0071f590
// eastl::vector<cMDSection>::DoInsertValues(position, n, value).
// ---------------------------------------------------------------------------
void SectionVec::DoInsertValues(cMDSection* position, unsigned n, const cMDSection& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const cMDSection temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            cMDSection* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, mpEnd);
                mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        cMDSection* const pNewData = nNewSize ? (cMDSection*)ALLOC(nNewSize * sizeof(cMDSection)) : 0;
        cMDSection* pNewEnd = UninitMoveTail(mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((const int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// ---------------------------------------------------------------------------
// @ 0x0071f7e0
// eastl::vector<cMDSection>::resize(n): append default cMDSections or erase.
// ---------------------------------------------------------------------------
void SectionVec::resize(unsigned n)
{
    if (n > (unsigned)size()) {
        cMDSection value;
        DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), value);
    } else {
        cMDSection* first = mpBegin + n;
        erase(first, mpEnd);
    }
}

// ---------------------------------------------------------------------------
// @ 0x0071f8f0
// SP::cMeshData (0x58) deserializer: format tag 3/4, elt arrays, sections
// (with vertex index count, index format table, element index arrays) then
// primitives; returns the fresh cMeshData through *out.
// ---------------------------------------------------------------------------
extern "C" char FUN_0093a780(void* s, void* buf, int n, int pad);   // ReadInt32
extern "C" char FUN_0093a700(void* s, void* buf, int n, int pad);   // ReadUInt16
extern "C" char FUN_0093a6c0(void* s, void* buf, int n);            // ReadBytes
extern "C" char FUN_0093a890(void* s, int size, int count);         // HasRoom


// Owning reference to a cMeshData held on the stack (EA::AutoRefCount).
struct MeshRef {
    cMeshData* mp;
    void Release_00472520();   // 0x00472520 (the holder's destructor, thiscall)
};

static __forceinline bool ReadMeshBody(void* stream, cMeshData* md, unsigned short format)
{
    int nEltArrays;
    if (!FUN_0093a780(stream, &nEltArrays, 1, 0) ||
        !FUN_0093a890(stream, 0x10, nEltArrays)) {
        return false;
    }
    md->mEltArrays.Resize_00475260(nEltArrays);
    for (int i = 0; i < nEltArrays; ++i) {
        cMDElementArray* ea = &md->mEltArrays.mpBegin[i];
        unsigned int v;
        if (!FUN_0093a6c0(stream, &v, 4))
            return false;
        ea->m[0] = v & 0xff;
        ea->m[1] = (v >> 8) & 0xff;
        ea->m[2] = (v >> 16) & 0xff;
        ea->m[3] = v >> 24;
        if (format < 4) {
            if (!Obj13_e320(stream, (char*)ea + 0x10))
                return false;
        } else {
            if (!Obj13_e290(stream, (char*)ea + 0x10))
                return false;
        }
    }

    int nSections;
    if (!FUN_0093a780(stream, &nSections, 1, 0) ||
        !FUN_0093a890(stream, nSections, 1))
        return false;

    ((SectionVec*)&md->mSections)->resize((unsigned)nSections);
    for (int i = 0; i < nSections; ++i) {
        cMDSection* sec = &md->mSections.mpBegin[i];
        if (format < 4) {
            if (!Obj13_e320(stream, sec))
                return false;
        } else {
            if (!Obj13_e290(stream, sec))
                return false;
        }
        if (!FUN_0093a780(stream, &sec->mNumVertices, 1, 0))
            return false;
        unsigned char nIdx;
        if (!FUN_0093a6c0(stream, &nIdx, 1))
            return false;
        if (!FUN_0093a890(stream, 4, nIdx))
            return false;
        sec->mFormat.Resize_0071ef50(nIdx);
        if (!FUN_0093a700(stream, sec->mFormat.mpBegin,
                          ((char*)sec->mFormat.mpEnd - (char*)sec->mFormat.mpBegin) >> 1,
                          0))
            return false;
        if (!FUN_0093a6c0(stream, &nIdx, 1))
            return false;
        sec->mEltIndices.Resize_004751a0(nIdx);
        for (int j = 0; j < nIdx; ++j) {
            cEltArrayRef* ref = (cEltArrayRef*)((char*)sec->mEltIndices.mpBegin + j * 0x10);
            if (format < 4) {
                if (!Obj13_e320(stream, ref))
                    return false;
            } else {
                if (!Obj13_e290(stream, ref))
                    return false;
            }
        }
    }

    int nPrims;
    if (!FUN_0093a780(stream, &nPrims, 1, 0) ||
        !FUN_0093a890(stream, 0x14, nPrims))
        return false;
    ((SectionVec*)&md->mPrimitives)->resize((unsigned)nPrims);
    if (!FUN_0093a6c0(stream, md->mPrimitives.mpBegin, nPrims * 0x14))
        return false;
    return true;
}

bool MeshDataLoad(void* stream, cMeshData** out)
{
    unsigned short format = 0;
    if (!FUN_0093a700(stream, &format, 1, 0) || (unsigned)(format - 3) > 1)
        return false;

    cMeshData* md = (cMeshData*)operator new(0x58, "Graphics", 0, 0, 0, 0);
    if (md)
        md = md->Ctor_0040d160();
    MeshRef ref;
    ref.mp = md;
    if (md)
        _InterlockedIncrement((volatile long*)&md->mRefCount);

    if (!ReadMeshBody(stream, md, format)) {
        ref.Release_00472520();
        return false;
    }
    *out = md;
    _InterlockedIncrement((volatile long*)&md->mRefCount);
    ref.Release_00472520();
    return true;
}

// ---------------------------------------------------------------------------
// Ref-counted (owning) view of a cEltArrayRef: copy AddRefs, dtor Releases.
// ---------------------------------------------------------------------------
struct cIndexArrayRef {
    int            mNumElts;    // +0x00
    unsigned char* mData;       // +0x04
    unsigned short mEltSize;    // +0x08
    unsigned short mEltStride;  // +0x0a
    IRefCount*     mDataRC;     // +0x0c
    cIndexArrayRef(const cEltArrayRef& s)
        : mNumElts(s.mNumElts), mData(s.mData), mEltSize(s.mEltSize),
          mEltStride(s.mEltStride), mDataRC(s.mDataRC)
    {
        if (mDataRC)
            mDataRC->AddRef();
    }
    ~cIndexArrayRef()
    {
        if (mDataRC)
            mDataRC->Release();
    }
};

// ---------------------------------------------------------------------------
// @ 0x00720200
// Copy a range of 0x18-byte elements (null destination tolerated).
// ---------------------------------------------------------------------------
void Obj15_20200(Vertex3D* first, Vertex3D* last, Vertex3D* dest)
{
    if (first == last)
        return;
    do {
        if (dest)
            *dest = *first;
        ++first;
        ++dest;
    } while (first != last);
}

// ---------------------------------------------------------------------------
// 0x00720070: the same code as 0x00720070, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00720070 {
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
struct RefPtr {
    RefObject* mpObject;
    RefPtr& operator=(const RefPtr& x) { return operator=(x.mpObject); }
    RefPtr& operator=(RefObject* p)
    {
        if (p != mpObject) {
            RefObject* const pOld = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
};
struct Block : RefObject {
    int mnRefCount;                 // +0x04
    int mnSize;                     // +0x08
    char mData[4];                 // +0x0c
};
struct Stream {
    int            mnCount;
    void*          mpData;          // +0x04
    unsigned short mnStride;        // +0x08
    unsigned short mnStep;          // +0x0a
    RefPtr         mpBlock;         // +0x0c
    int GetSize() const { return mnCount * mnStride; }
};
Block* __cdecl CreateBlock(int nSize);                              // 0x00720010

// @ 0x00720070
void __cdecl CreateData(Stream* pStream)
{
    if (pStream->mnCount > 0) {
        const int nStride = pStream->mnStride;
        Block* const pBlock = CreateBlock(pStream->mnCount * nStride);
        pStream->mpData = pBlock->mData;
        pStream->mpBlock = pBlock;
        pStream->mnStep = pStream->mnStride;
    } else {
        pStream->mpData = 0;
        pStream->mpBlock = 0;
    }
}
}  // namespace port_00720070

// ---------------------------------------------------------------------------
// 0x007200f0: the same code as 0x007200f0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_007200f0 {
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
struct RefPtr {
    RefObject* mpObject;
    RefPtr(const RefPtr& x) : mpObject(x.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~RefPtr()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct Stream {
    int            mnCount;
    void*          mpData;          // +0x04
    unsigned short mnStride;        // +0x08
    unsigned short mnStep;          // +0x0a
    RefPtr         mpBlock;         // +0x0c
};
void __cdecl CreateData(Stream* pStream);                           // 0x00720070
void __cdecl CopyData(const Stream* pSource, Stream* pStream, int nStart);       // 0x0071fce0
extern "C" void* __cdecl memcpy(void* pDest, const void* pSource, unsigned nSize);
#pragma intrinsic(memcpy)
__declspec(noinline) void __cdecl CopyData(const Stream* pSource, Stream* pStream, int nStart)
{
    if (pSource->mnCount == 0)
        return;
    char* pDest = (char*)pStream->mpData + pStream->mnStride * nStart;
    const char* p = (const char*)pSource->mpData;
    if (pSource->mnStep == pSource->mnStride && pStream->mnStep == pStream->mnStride) {
        memcpy(pDest, p, pSource->mnStep * pSource->mnCount);
        return;
    }
    for (int i = 0; i < pSource->mnCount; ++i) {
        memcpy(pDest, p, pSource->mnStep);
        pDest += pStream->mnStride;
        p += pSource->mnStride;
    }
}

// @ 0x007200f0
void __cdecl Rebuild(Stream* pStream)
{
    if (pStream->mpData) {
        Stream old(*pStream);
        CreateData(pStream);
        CopyData(&old, pStream, 0);
    }
}
}  // namespace port_007200f0
