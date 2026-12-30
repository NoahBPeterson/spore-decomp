// slice s008997f0 (gold8 batch) - EASTL text-layout container helpers.
//
//   0x008997f0  basic_string<wchar_t, EASTLCoreAllocator>::set_capacity
//   0x00899900  vector<AnalysisInfo, EASTLCoreAllocator>::DoInsertValues
//   0x00899c90  ResizableVec<GlyphLayoutInfo>::insert(position, count, value)
//   0x0089a370  ResizableVec<GlyphLayoutInfo>::insert(position, first, last)
//   0x0089a5d0  vector<Typesetter::Item, EASTLCoreAllocator>::push_back()
//   0x0089a660  cvec<unsigned>::DoAllocateAndCopy
//   0x0089a6b0  red-black tree node clone helper
//   0x0089a790  cvec<unsigned short>::DoAllocateAndCopy
//
// The binary's EASTL predates the vendored 1.11 drop: set_capacity still uses the
// "allocate 2*n, copy, swap with a copy of *this" shrink, and the vector insert
// helpers still go through uninitialized_copy / uninitialized_fill_n instead of
// the later _ptr variants.
//
// Compile with /O2 /MT /GS- /GR- /TP /arch:SSE /Iscratch_s00880170_inc.
#include "types.h"
#include <string.h>

// ---------------------------------------------------------------------------
// ICoreAllocator: the first four vtable slots (Alloc at +0x08, Free at +0x0c).
// ---------------------------------------------------------------------------
struct ICoreAllocator {
    virtual void  Slot0();
    virtual void  Slot4();
    virtual void* Alloc(unsigned int size, unsigned int alignment, unsigned int flags);
    virtual void  Free(void* p, unsigned int size);
};

// ---------------------------------------------------------------------------
// 0x0089a660 / 0x0089a790: cvec<T>::DoAllocateAndCopy(count, first, last)
// ---------------------------------------------------------------------------
struct CvecU32 {
    unsigned int*  mpBegin;      // +0x00
    unsigned int*  mpEnd;        // +0x04
    unsigned int*  mpCapacity;   // +0x08
    ICoreAllocator* mpAllocator; // +0x0c
    unsigned int   mFlags;       // +0x10

    unsigned int* DoAllocateAndCopy(unsigned int count, const unsigned int* first, const unsigned int* last);
};

// @ 0x0089a660
unsigned int* CvecU32::DoAllocateAndCopy(unsigned int count, const unsigned int* first, const unsigned int* last)
{
    unsigned int* p = count ? (unsigned int*)mpAllocator->Alloc(count * sizeof(unsigned int), 0, mFlags) : 0;
    memcpy(p, first, (const char*)last - (const char*)first);
    return p;
}

struct CvecU16 {
    unsigned short* mpBegin;      // +0x00
    unsigned short* mpEnd;        // +0x04
    unsigned short* mpCapacity;   // +0x08
    ICoreAllocator* mpAllocator;  // +0x0c
    unsigned int    mFlags;       // +0x10

    unsigned short* DoAllocateAndCopy(unsigned int count, const unsigned short* first, const unsigned short* last);
};

// @ 0x0089a790
unsigned short* CvecU16::DoAllocateAndCopy(unsigned int count, const unsigned short* first, const unsigned short* last)
{
    unsigned short* p = count ? (unsigned short*)mpAllocator->Alloc(count * sizeof(unsigned short), 0, mFlags) : 0;
    memcpy(p, first, (const char*)last - (const char*)first);
    return p;
}

// ---------------------------------------------------------------------------
// 0x0089a5d0: vector<Typesetter::Item>::push_back() (the returned reference is
// discarded by the caller, so the copy in the binary is void).
// ---------------------------------------------------------------------------
struct TypesetterItem {
    unsigned char mData[0x2c];
};

struct VecItem {
    TypesetterItem* mpBegin;      // +0x00
    TypesetterItem* mpEnd;        // +0x04
    TypesetterItem* mpCapacity;   // +0x08
    ICoreAllocator* mpAllocator;  // +0x0c
    unsigned int    mFlags;       // +0x10

    void DoInsertValue(TypesetterItem* position, const TypesetterItem& value);  // 0x00899590
    void PushBackDefault();
};

// @ 0x0089a5d0
void VecItem::PushBackDefault()
{
    TypesetterItem* end = mpEnd;
    if (end < mpCapacity) {
        mpEnd = end + 1;
        if (end)
            memset(end, 0, sizeof(TypesetterItem));
    } else {
        TypesetterItem temp;
        memset(&temp, 0, sizeof(temp));
        DoInsertValue(end, temp);
    }
}

// ---------------------------------------------------------------------------
// 0x0089a6b0: recursive clone of a red-black-tree node chain.
//
// The node's value is a ref-counted pointer constructed in place; MSVC keeps
// the placement-new null check on `&node->mValue`, which is what distinguishes
// the retail inlined allocation block (0x0089a701) from a plain store.
// ---------------------------------------------------------------------------
struct RefCounted {
    virtual void Slot0();     // +0x00
    virtual void Slot4();     // +0x04
    virtual void AddRef();    // +0x08
};

struct RBValue {
    RefCounted* mpPtr;        // +0x00

    RBValue(const RBValue& x) : mpPtr(x.mpPtr)
    {
        if (mpPtr)
            mpPtr->AddRef();
    }
};

inline void* operator new(unsigned int, void* p) { return p; }

struct RBNode {
    RBNode*       mpRight;   // +0x00  free-list next / right child
    RBNode*       mpLeft;    // +0x04  left child
    RBNode*       mpParent;  // +0x08
    unsigned char mColor;    // +0x0c
    unsigned char mPad[3];   // +0x0d
    RBValue       mValue;    // +0x10
};

void* EAOperatorNew(unsigned int size, const char* name, int flags, int alignment, const char* file, int line);  // 0x00f473a0

struct RBTree {
    unsigned char mPad0[0x18];   // +0x00
    RBNode*       mpFreeList;    // +0x18
    unsigned char mPad1[0x0c];   // +0x1c
    unsigned int  mNodeSize;     // +0x28

    __declspec(noinline) RBNode* DoCreateNode(const RBValue* pValue);   // 0x0088c690
    RBNode* DoCreateNodeInline(const RBValue* pValue);
    RBNode* DoCopySubtree(RBNode* pNodeSource, RBNode* pNodeDest);
};

RBNode* RBTree::DoCreateNode(const RBValue* pValue)
{
    RBNode* node = mpFreeList;
    if (node)
        mpFreeList = node->mpRight;
    else
        node = (RBNode*)EAOperatorNew(mNodeSize, "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    new (&node->mValue) RBValue(*pValue);
    return node;
}

inline RBNode* RBTree::DoCreateNodeInline(const RBValue* pValue)
{
    RBNode* node = mpFreeList;
    if (node)
        mpFreeList = node->mpRight;
    else {
        unsigned int size = mNodeSize;
        node = (RBNode*)EAOperatorNew(size, "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    new (&node->mValue) RBValue(*pValue);
    return node;
}

// @ 0x0089a6b0
RBNode* RBTree::DoCopySubtree(RBNode* pNodeSource, RBNode* pNodeDest)
{
    RBNode* pNewNodeRoot = DoCreateNode(&pNodeSource->mValue);
    pNewNodeRoot->mpRight  = 0;
    pNewNodeRoot->mpLeft   = 0;
    pNewNodeRoot->mpParent = pNodeDest;
    pNewNodeRoot->mColor   = pNodeSource->mColor;

    if (pNodeSource->mpRight)
        pNewNodeRoot->mpRight = DoCopySubtree(pNodeSource->mpRight, pNewNodeRoot);

    RBNode* pNewNodeLeft;

    for (pNodeSource = pNodeSource->mpLeft, pNodeDest = pNewNodeRoot;
         pNodeSource;
         pNodeSource = pNodeSource->mpLeft, pNodeDest = pNewNodeLeft)
    {
        pNewNodeLeft = DoCreateNodeInline(&pNodeSource->mValue);
        pNewNodeLeft->mpRight  = 0;
        pNewNodeLeft->mpLeft   = 0;
        pNewNodeLeft->mpParent = pNodeDest;
        pNewNodeLeft->mColor   = pNodeSource->mColor;

        pNodeDest->mpLeft = pNewNodeLeft;

        if (pNodeSource->mpRight)
            pNewNodeLeft->mpRight = DoCopySubtree(pNodeSource->mpRight, pNewNodeLeft);
    }

    return pNewNodeRoot;
}

// ---------------------------------------------------------------------------
// Raw-storage helpers shared by the three insert algorithms below.  Each
// `uninitialized_copy` returns an iterator by value (hidden sret pointer) and
// takes the empty false_type tag as a trailing stack slot, which is why the
// retail call sites push five dwords for a four-argument helper.
// ---------------------------------------------------------------------------
struct AnalysisInfo {
    unsigned int mData[3];       // 12 bytes
};

struct GlyphLayoutInfo {
    unsigned int mData[8];       // 32 bytes
};

struct Iter12 {
    AnalysisInfo* mpCurrent;
    Iter12() : mpCurrent(0) {}
};

struct Iter32 {
    GlyphLayoutInfo* mpCurrent;
    Iter32() : mpCurrent(0) {}
};

Iter12 AIUninitCopy12(const AnalysisInfo* first, const AnalysisInfo* last, AnalysisInfo* dest, const void* tag);  // 0x00898b80
void   AIFillN12(AnalysisInfo* dest, unsigned int n, const AnalysisInfo* value);                                  // 0x006e5760
void   AIFill12(AnalysisInfo* first, AnalysisInfo* last, const AnalysisInfo* value);                              // 0x00a177f0
void   AICopyBackward12(AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* dest);                             // 0x00abced0
AnalysisInfo* AICopyRaw12(const AnalysisInfo* first, const AnalysisInfo* last, AnalysisInfo* dest);               // 0x00a11310
struct AINotTrivial {};
Iter12 AIUninitCopyImpl12(const AnalysisInfo* first, const AnalysisInfo* last, AnalysisInfo* dest, AINotTrivial);  // 0x00898b80
static __forceinline AnalysisInfo* AIUninitCopy(AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* dest)
{
    AINotTrivial tag;
    const Iter12 i(AIUninitCopyImpl12(first, last, dest, tag));
    return i.mpCurrent;
}

Iter32 AIUninitCopy32(const GlyphLayoutInfo* first, const GlyphLayoutInfo* last, GlyphLayoutInfo* dest, const void* tag);  // 0x00c04920
void   AIFillN32(GlyphLayoutInfo* dest, unsigned int n, const GlyphLayoutInfo* value);                                      // 0x00898550
void   AIFill32(GlyphLayoutInfo* first, GlyphLayoutInfo* last, const GlyphLayoutInfo* value);                              // 0x00898520
void   AICopyBackward32(const GlyphLayoutInfo* first, const GlyphLayoutInfo* last, GlyphLayoutInfo* dest);                 // 0x00898f90
void   AICopy32(const GlyphLayoutInfo* first, const GlyphLayoutInfo* last, GlyphLayoutInfo* dest);                         // 0x00c06600
GlyphLayoutInfo* AICopyRaw32(const GlyphLayoutInfo* first, const GlyphLayoutInfo* last, GlyphLayoutInfo* dest);            // 0x00c033a0
Iter32 AIUninitCopyImpl32(const GlyphLayoutInfo* first, const GlyphLayoutInfo* last, GlyphLayoutInfo* dest, AINotTrivial);  // 0x00c04920
static __forceinline GlyphLayoutInfo* AIUninitCopy(GlyphLayoutInfo* first, GlyphLayoutInfo* last, GlyphLayoutInfo* dest)
{
    AINotTrivial tag;
    const Iter32 i(AIUninitCopyImpl32(first, last, dest, tag));
    return i.mpCurrent;
}
// Overload set so one DoInsertValues body serves both element types.
static __forceinline void AICopyBackward(AnalysisInfo* f, AnalysisInfo* l, AnalysisInfo* d) { AICopyBackward12(f, l, d); }
static __forceinline void AICopyBackward(GlyphLayoutInfo* f, GlyphLayoutInfo* l, GlyphLayoutInfo* d) { AICopyBackward32(f, l, d); }
static __forceinline void AIFill(AnalysisInfo* f, AnalysisInfo* l, const AnalysisInfo* v) { AIFill12(f, l, v); }
static __forceinline void AIFill(GlyphLayoutInfo* f, GlyphLayoutInfo* l, const GlyphLayoutInfo* v) { AIFill32(f, l, v); }
static __forceinline void AIFillN(AnalysisInfo* d, unsigned int n, const AnalysisInfo* v) { AIFillN12(d, n, v); }
static __forceinline void AIFillN(GlyphLayoutInfo* d, unsigned int n, const GlyphLayoutInfo* v) { AIFillN32(d, n, v); }
static __forceinline AnalysisInfo* AICopyRaw(const AnalysisInfo* f, const AnalysisInfo* l, AnalysisInfo* d) { return AICopyRaw12(f, l, d); }
static __forceinline GlyphLayoutInfo* AICopyRaw(const GlyphLayoutInfo* f, const GlyphLayoutInfo* l, GlyphLayoutInfo* d) { return AICopyRaw32(f, l, d); }

// eastl::vector<T>::DoInsertValues for the two non-trivial element types of this file.
template <class V, class T>
static __forceinline void AIDoInsertValues(V* self, T* position, unsigned int n, const T& value)
{
    if (n <= (unsigned int)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned int nExtra = (unsigned int)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                AIUninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                AICopyBackward(position, pEnd - n, pEnd);
                AIFill(position, position + n, &temp);
            } else {
                AIFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                AIUninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                AIFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(self->mpEnd - self->mpBegin);
        const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)self->mpAllocator->Alloc(nNewSize * sizeof(T), 0, self->mFlags) : 0;
        T* pNewEnd = AICopyRaw(self->mpBegin, position, pNewData);
        AIFillN(pNewEnd, n, &value);
        pNewEnd = AICopyRaw(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin)
            self->mpAllocator->Free(self->mpBegin, (unsigned int)(self->mpCapacity - self->mpBegin) * sizeof(T));
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// ---------------------------------------------------------------------------
// 0x00899900: vector<AnalysisInfo>::DoInsertValues(position, n, value)
// ---------------------------------------------------------------------------
struct VecAnalysis {
    AnalysisInfo*   mpBegin;      // +0x00
    AnalysisInfo*   mpEnd;        // +0x04
    AnalysisInfo*   mpCapacity;   // +0x08
    ICoreAllocator* mpAllocator;  // +0x0c
    unsigned int    mFlags;       // +0x10

    void DoInsertValues(AnalysisInfo* position, unsigned int n, const AnalysisInfo& value);
};

// @ 0x00899900
void VecAnalysis::DoInsertValues(AnalysisInfo* position, unsigned int n, const AnalysisInfo& value)
{
    AIDoInsertValues(this, position, n, value);
}

// ---------------------------------------------------------------------------
// 0x00899c90: ResizableVec<GlyphLayoutInfo>::insert(position, n, value)
// ---------------------------------------------------------------------------
struct VecGlyph {
    GlyphLayoutInfo* mpBegin;      // +0x00
    GlyphLayoutInfo* mpEnd;        // +0x04
    GlyphLayoutInfo* mpCapacity;   // +0x08
    ICoreAllocator*  mpAllocator;  // +0x0c
    unsigned int     mFlags;       // +0x10

    void DoInsertValues(GlyphLayoutInfo* position, unsigned int n, const GlyphLayoutInfo& value);
    void InsertRange(GlyphLayoutInfo* position, const GlyphLayoutInfo* first, const GlyphLayoutInfo* last, AINotTrivial tag);
};

// @ 0x00899c90
void VecGlyph::DoInsertValues(GlyphLayoutInfo* position, unsigned int n, const GlyphLayoutInfo& value)
{
    AIDoInsertValues(this, position, n, value);
}

// ---------------------------------------------------------------------------
// 0x0089a370: ResizableVec<GlyphLayoutInfo>::insert(position, first, last)
// ---------------------------------------------------------------------------
// The range overload of eastl's insert algorithm.
static __forceinline void AIInsertRange(VecGlyph* v, GlyphLayoutInfo* position, GlyphLayoutInfo* first, GlyphLayoutInfo* last)
{
    if (first != last) {
        const unsigned int n = (unsigned)(last - first);
        if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
            const unsigned int nExtra = (unsigned)(v->mpEnd - position);
            GlyphLayoutInfo* const pEnd = v->mpEnd;
            if (n < nExtra) {
                AIUninitCopy(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                AICopyBackward(position, pEnd - n, pEnd);
                AICopy32(first, last, position);
            } else {
                GlyphLayoutInfo* const iTemp = first + nExtra;
                AIUninitCopy(iTemp, last, pEnd);
                v->mpEnd += n - nExtra;
                AIUninitCopy(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                AICopyBackward(first, iTemp, position + nExtra);
            }
        } else {
            const unsigned int nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
            const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            GlyphLayoutInfo* const pNewData = nNewSize ? (GlyphLayoutInfo*)v->mpAllocator->Alloc(nNewSize * sizeof(GlyphLayoutInfo), 0, v->mFlags) : 0;
            GlyphLayoutInfo* pNewEnd = AICopyRaw(v->mpBegin, position, pNewData);
            pNewEnd = AIUninitCopy(first, last, pNewEnd);
            pNewEnd = AICopyRaw(position, v->mpEnd, pNewEnd);
            if (v->mpBegin)
                v->mpAllocator->Free(v->mpBegin, (unsigned)(v->mpCapacity - v->mpBegin) * sizeof(GlyphLayoutInfo));
            v->mpBegin = pNewData;
            v->mpEnd = pNewEnd;
            v->mpCapacity = pNewData + nNewSize;
        }
    }
}

// @ 0x0089a370
void VecGlyph::InsertRange(GlyphLayoutInfo* position, const GlyphLayoutInfo* first, const GlyphLayoutInfo* last, AINotTrivial)
{
    AIInsertRange(this, position, const_cast<GlyphLayoutInfo*>(first), const_cast<GlyphLayoutInfo*>(last));
}

// ---------------------------------------------------------------------------
// 0x008997f0: basic_string<wchar_t>::set_capacity (the pre-1.11 implementation).
// ---------------------------------------------------------------------------
struct WString {
    wchar_t*        mpBegin;      // +0x00
    wchar_t*        mpEnd;        // +0x04
    wchar_t*        mpCapacity;   // +0x08
    ICoreAllocator* mpAllocator;  // +0x0c
    unsigned int    mFlags;       // +0x10

    WString(const WString& x);
    ~WString();

    void RangeInitialize(const wchar_t* first, const wchar_t* last);  // 0x008885b0
    void resize(unsigned int n);                                     // 0x00898a30
    void swap(WString& other);                                       // 0x00898e60
    void set_capacity(unsigned int n);

    wchar_t* DoAllocate(unsigned int n)
    {
        return (wchar_t*)mpAllocator->Alloc(n * sizeof(wchar_t), 0, mFlags);
    }

    static wchar_t* CharStringUninitializedCopy(const wchar_t* first, const wchar_t* last, wchar_t* dest)
    {
        memcpy(dest, first, (unsigned int)(last - first) * sizeof(wchar_t));
        return dest + (last - first);
    }

    void DeallocateSelf()
    {
        int n = (int)(mpCapacity - mpBegin);
        if ((n > 1) && mpBegin)
            mpAllocator->Free(mpBegin, n * sizeof(wchar_t));
    }
};

inline WString::WString(const WString& x)
    : mpBegin(0), mpEnd(0), mpCapacity(0), mpAllocator(x.mpAllocator), mFlags(x.mFlags)
{
    RangeInitialize(x.mpBegin, x.mpEnd);
}

inline WString::~WString()
{
    DeallocateSelf();
}

// @ 0x008997f0
void WString::set_capacity(unsigned int n)
{
    if ((n != (unsigned int)-1) && (n > (unsigned int)(mpEnd - mpBegin))) {
        // grow: allocate exactly n characters, copy the contents, terminate.
        wchar_t* pNewBegin = DoAllocate(n);
        wchar_t* pNewEnd   = CharStringUninitializedCopy(mpBegin, mpEnd, pNewBegin);
        *pNewEnd = 0;
        DeallocateSelf();
        mpBegin    = pNewBegin;
        mpEnd      = pNewEnd;
        mpCapacity = pNewBegin + n;
        return;
    }

    if (n < (unsigned int)(mpEnd - mpBegin))
        resize(n);

    WString temp(*this);
    swap(temp);
}
