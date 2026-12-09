// Hand-written: containers and ref-counted holders defined with src/game/SPBake/SPEditorExportUtilities.cpp, declared
// here so their callers can name them (IntVecObj::GetView 0x004728e0, RefCountVector<CountedRef, 4>::resize 0x00473270).
#ifndef GAME_SP_EDITORUTILS_EXPORTCONTAINERS_H
#define GAME_SP_EDITORUTILS_EXPORTCONTAINERS_H
#include "game/types.h"

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)

namespace ExportContainers {
// Reserves N unused 4-byte stack slots: the retail frames of these /Od functions hold slots for inlined temporaries.
template <int N> inline void ReserveSlots() { uint32_t s[N]; (void)s; }
template <> inline void ReserveSlots<0>() {}
}

extern "C" char kEditorResourceVtbl[];             // 0x013eb938
extern "C" char kRefCountBaseVtbl[];               // 0x013ef094
extern "C" char kIntVecRefVtbl[];                  // 0x013ef098
extern "C" char kIntVecObjVtbl[];                  // 0x013ef09c

void* EASTL_Allocate(void* alloc, uint32_t n, uint32_t align, uint32_t flags); // 0x0042dee0
void  EASTL_Deallocate(void* p);                   // 0x00f47380

struct VectorAlloc {
    uint32_t mDummy;
    void deallocate(void* p, uint32_t) { void* q = p; EASTL_Deallocate(q); }
};

struct cCountedModel { int Release(); };           // 0x0040f360

struct cObjBase {
    void* mVtbl;
    cObjBase() { mVtbl = (void*)kEditorResourceVtbl; }
    ~cObjBase() { mVtbl = (void*)kEditorResourceVtbl; }
};
struct cRefCountedBase {
    void* mVtbl;
    volatile long mRefCount;
    cRefCountedBase()
    {
        mVtbl = (void*)kRefCountBaseVtbl;
        long volatile* pRef = &mRefCount;
        _InterlockedExchange(pRef, 0);
    }
    ~cRefCountedBase() { mVtbl = (void*)kRefCountBaseVtbl; }
};
struct cIntVec {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    void Init() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    void FreeBase();                               // 0x00425990
    ~cIntVec()
    {
        ExportContainers::ReserveSlots<3>();
        for (int* p = mpBegin; p < mpEnd; ++p) {}
        FreeBase();
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cRefTarget { virtual void AddRef(); };
struct cRefPtr {
    cRefTarget* mPtr;
    cRefPtr& operator=(void* p)
    {
        mPtr = (cRefTarget*)p;
        if (mPtr != 0)
            mPtr->AddRef();
        return *this;
    }
};
struct cBufView {
    int count;
    char* data;
    unsigned short maskIdx;
    unsigned short stride;
    cRefPtr ref;
};
struct IntVecObj : cObjBase, cRefCountedBase {
    cIntVec mVec;                                  // +0x0c
    uint32_t mAllocWords[2];                       // +0x18..+0x1f
    int mField20;                                  // +0x20
    IntVecObj();                                   // 0x00472860
    ~IntVecObj();
    cBufView* GetView(cBufView* pView);            // 0x004728e0
};

struct CountedRef {
    cCountedModel* mpObject;
    CountedRef() : mpObject(0) {}
    ~CountedRef() { if (mpObject) mpObject->Release(); }
    static void operator delete(void* p) { EASTL_Deallocate(p); }
};
template <class T> struct ResizeHoles { enum { N = 6 }; };
template <> struct ResizeHoles<CountedRef> { enum { N = 15 }; };
template <class T> T* uninitialized_copy_ptr(T* first, T* last, T* dest);
template <class T> inline void DestructRange(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}
template <class T> inline T* CopyRefRange(T* first, T* last, T* dest)
{
    const bool from = false, left = false, pos = false;
    (void)from; (void)left; (void)pos;
    { uint32_t unused[2]; (void)unused; }
    T* pSource = first;
    T* pDest = dest;
    for (; pSource != last; ++pSource, ++pDest)
        *pDest = *pSource;
    return pDest;
}
template <class T, int A>
struct RefCountVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    VectorAlloc mAllocator;
    T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), A, 0) : 0; }
    void DoFree(T* p, uint32_t n) { if (p && ((int*)p)[-1]) mAllocator.deallocate(p, n); }
    void DoInsertValues(T* pos, uint32_t n, const T& v);
    void erase(T* first, T* last);                 // 0x00621f50
    void insert(T* pos, uint32_t n, const T& v) { DoInsertValues(pos, n, v); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void resize(uint32_t n)
    {
        if (n > size()) {
            insert(mpEnd, n - size(), T());
            ExportContainers::ReserveSlots<ResizeHoles<T>::N>();
        } else {
            erase(mpBegin + n, mpEnd);
        }
    }
};

#endif  // GAME_SP_EDITORUTILS_EXPORTCONTAINERS_H
