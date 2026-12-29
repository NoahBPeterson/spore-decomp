// slice s006525d0: EASTL sort/heap + vector machinery for SP::cSPAssetGridEntry
// (the 0x20-byte retail grid entry) plus SP::cSPUIAssetGrid::UpdateStatsText.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include "types.h"

// ---------------------------------------------------------------------------
// Refcounted object interface. AddRef/Release are virtual; definitions live in
// earlier slices, so calls are emitted as (masked) relocations.
// ---------------------------------------------------------------------------
struct IRefCount {
    virtual int AddRef();
    virtual int Release();
};

// m0c's object carries its refcount base at +0x10 (secondary IRefCount base);
// m10's is the primary vtable.  Modelled with smart-pointer members so cl
// generates the element copy ctor/dtor itself (matching the original inline
// AddRef/Release interleaving).
struct EntryPrimary { virtual void v(); char pad0[0xc]; };
struct EntryView : EntryPrimary, IRefCount {};   // IRefCount at +0x10
struct EntryData : IRefCount {};                  // IRefCount at +0x0

template <typename T>
struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~AutoRefCount() {
        if (mpObject)
            mpObject->Release();
    }
    AutoRefCount& operator=(const AutoRefCount&);
};

struct GridEntry {
    void* m00;                       // +0x00
    void* m04;                       // +0x04
    void* m08;                       // +0x08
    AutoRefCount<EntryView> m0c;     // +0x0c  (refcount base at +0x10)
    AutoRefCount<EntryData> m10;     // +0x10
    float m14;                       // +0x14
    float m18;                       // +0x18
    bool  m1c;                       // +0x1c
    bool  m1d;                       // +0x1d
    GridEntry() {}
    GridEntry& operator=(const GridEntry&);   // 0x0064f450
};

// ---------------------------------------------------------------------------
// External helpers (defined in earlier slices).
// ---------------------------------------------------------------------------
extern "C" void  EASTL_allocator_deallocate(void* p);                                   // 0xf47380
extern "C" void* EASTL_allocator_allocate(unsigned n, const char* name, int a, int b,
                                          const char* file, int line);                  // 0xf473a0
GridEntry* CopyRange(GridEntry* first, GridEntry* last, GridEntry* dest);               // 0x64f890
GridEntry* UninitializedCopy(GridEntry* first, GridEntry* last, GridEntry* dest);       // 0x64f7c0
GridEntry* UninitializedFillN(GridEntry* dest, unsigned n, const GridEntry& value, GridEntry*);  // 0x64f8d0
GridEntry* DestroyRange(GridEntry* first, GridEntry* last, GridEntry* dest);            // 0x64f840
void       CopyBackward(GridEntry* first, GridEntry* last, GridEntry* destEnd);         // 0x64f950
void       FillRange(GridEntry* first, GridEntry* last, const GridEntry& value);        // 0x651670

// ---------------------------------------------------------------------------
// eastl::vector<GridEntry, sp_vector_allocator> members.
// ---------------------------------------------------------------------------
struct GridVec {
    GridEntry* mpBegin;     // +0
    GridEntry* mpEnd;       // +4
    GridEntry* mpCapacity;  // +8

    void DoDestroyValues(GridEntry* first, GridEntry* last);                     // 0x0064f410
    GridEntry* ReallocateAndCopy(unsigned n, GridEntry* first, GridEntry* last); // 0x00651540
    GridVec& operator=(const GridVec& x);                                        // 0x00652ba0
    void DoInsertValues(GridEntry* position, unsigned n, const GridEntry& value); // 0x00652c90
    GridEntry* erase(GridEntry* position);                                       // 0x006534c0
    void swap(GridVec& other);                                                    // 0x00653510
};

// @ 0x00652ba0  vector::operator=(const vector&)
GridVec& GridVec::operator=(const GridVec& x) {
    if (this != &x) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            GridEntry* pNewData = ReallocateAndCopy(n, x.mpBegin, x.mpEnd);
            DoDestroyValues(mpBegin, mpEnd);
            if (mpBegin && ((unsigned*)mpBegin)[-1])
                EASTL_allocator_deallocate(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewData + n;
            mpCapacity = pNewData + n;
        } else if ((unsigned)(mpEnd - mpBegin) < n) {
            CopyRange(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            UninitializedCopy(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            mpEnd = mpBegin + n;
        } else {
            CopyRange(x.mpBegin, x.mpEnd, mpBegin);
            DoDestroyValues(mpBegin + n, mpEnd);
            mpEnd = mpBegin + n;
        }
    }
    return *this;
}

// @ 0x00652c90  vector::DoInsertValues(position, n, value)
void GridVec::DoInsertValues(GridEntry* position, unsigned n, const GridEntry& value) {
    if (n == 0)
        return;
    if ((unsigned)(mpCapacity - mpEnd) < n) {
        const unsigned nSize = (unsigned)(mpEnd - mpBegin);
        unsigned nNew = nSize + n;
        unsigned grow = nSize * 2;
        if (nSize == 0)
            grow = 1;
        if (nNew < grow)
            nNew = grow;
        GridEntry* pNewData =
            (GridEntry*)EASTL_allocator_allocate(nNew * sizeof(GridEntry), "Editor", 0, 0,
                                                 "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\"
                                                 "SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\"
                                                 "EASTL/allocator.h",
                                                 0xd1);
        GridEntry* pNewEnd = UninitializedCopy(mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, value, 0);
        pNewEnd += n;
        UninitializedCopy(position, mpEnd, pNewEnd);
        if (mpBegin && ((unsigned*)mpBegin)[-1])
            EASTL_allocator_deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + nSize + n;
        mpCapacity = pNewData + nNew;
    } else {
        GridEntry temp(value);
        const unsigned nEnd = (unsigned)(mpEnd - position);
        if (n < nEnd) {
            UninitializedCopy(mpEnd - n, mpEnd, mpEnd);
            CopyBackward(position, mpEnd - n, mpEnd);
            mpEnd += n;
            FillRange(position, position + n, temp);
        } else {
            UninitializedFillN(mpEnd, n - nEnd, temp, 0);
            mpEnd += n - nEnd;
            UninitializedCopy(position, mpEnd - n, mpEnd);
            mpEnd += nEnd;
            FillRange(position, mpEnd - n, temp);
        }
    }
}

// @ 0x006534c0  vector::erase(position)
GridEntry* GridVec::erase(GridEntry* position) {
    if ((position + 1) < mpEnd)
        CopyRange(position + 1, mpEnd, position);
    mpEnd -= 1;
    mpEnd->~GridEntry();
    return position;
}

// @ 0x00653510  vector::swap(vector&)
void GridVec::swap(GridVec& other) {
    if (mpBegin == 0 || ((unsigned*)mpBegin)[-1] != 0 ||
        other.mpBegin == 0 || ((unsigned*)other.mpBegin)[-1] != 0) {
        GridEntry* t0 = mpBegin; mpBegin = other.mpBegin; other.mpBegin = t0;
        GridEntry* t1 = mpEnd; mpEnd = other.mpEnd; other.mpEnd = t1;
        GridEntry* t2 = mpCapacity; mpCapacity = other.mpCapacity; other.mpCapacity = t2;
    } else {
        GridVec temp;
        temp = *this;
        *this = other;
        other = temp;
        temp.DoDestroyValues(temp.mpBegin, temp.mpEnd);
        if (temp.mpBegin && ((unsigned*)temp.mpBegin)[-1])
            EASTL_allocator_deallocate(temp.mpBegin);
    }
}

// ---------------------------------------------------------------------------
// @ 0x006528f0  SP::cSPUIAssetGrid::UpdateStatsText
// ---------------------------------------------------------------------------
struct cString {
    wchar_t* mpBegin;      // +0
    wchar_t* mpEnd;        // +4
    wchar_t* mpCapacity;   // +8
    void*    mAllocator;   // +0xc
    cString();
    ~cString();
    void Load(unsigned int hash, int flags, const wchar_t* fmt);
    const wchar_t* c_str() const;
    cString& operator=(const wchar_t* s);
};

extern void* g_uiCtx;                                    // 0x015ee298
extern "C" void* AssetBrowser();                         // 0x00401030
extern "C" void  WString_Assign(cString* dst, const wchar_t* first, const wchar_t* last);  // 0x00423650
extern "C" void* FUN_00644a70(void*);                    // 0x00644a70

struct StatsGrid {
    char pad00[0x14];
    bool mIsVisible;                 // +0x14
    char pad15[0x1ac - 0x15];
    unsigned int mA;                 // +0x1ac
    unsigned int mB;                 // +0x1b0
    unsigned int mCount;             // +0x1b4
    void Scrollbar(unsigned a, unsigned b, unsigned c, unsigned d);  // 0x0064e980
    void UpdateStatsText();
};

void StatsGrid::UpdateStatsText() {
    if (!mIsVisible)
        return;
    if (!AssetBrowser())
        return;

    cString msg;
    *(unsigned int*)((char*)g_uiCtx + 0x28) = mA;
    *(unsigned int*)((char*)g_uiCtx + 0x2c) = mB;
    if (mA == mB)
        msg.Load(0x21671745, 0x30003, L"*Displaying n items.*");
    else
        msg.Load(0x21671745, 0x30005, L"*Displaying n of n items.*");

    const wchar_t* p = msg.c_str();
    const wchar_t* e = p;
    while (*e)
        ++e;
    WString_Assign(&msg, p, e);

    if (mCount == 0) {
        msg = L"";
    }

    unsigned int selected = 0;
    void* browser = AssetBrowser();
    unsigned int browserFlags = *(unsigned int*)((char*)browser + 0x20);
    void* items = FUN_00644a70(browser);
    int num = (*(int*)((char*)items + 4) - *(int*)items) / 0x14;  // element size 0x14
    if (browserFlags != 1 && num > 0) {
        *(unsigned int*)((char*)g_uiCtx + 0x34) = (unsigned int)num;
        cString sel;
        sel.Load(0x6f5943eb, 0x2000002, L"*Selected n items.*");
        msg = sel.c_str();
        if (browserFlags > 1 && (unsigned int)num > browserFlags)
            selected = 1;
        else
            selected = 0;
    }
    Scrollbar(mA, mB, selected, 0);
    msg.c_str();
}

// ---------------------------------------------------------------------------
// 0x006527b0: the same code as 0x006527b0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_006527b0 {
struct FirstBase {
    virtual void Slot00() = 0;
    int mnData04[3];
};
struct RefCounted {
    virtual int AddRef() = 0;
};
struct First : FirstBase, RefCounted {
};
struct Second : RefCounted {
};
struct FirstPtr {
    First* mpObject;
    FirstPtr(const FirstPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct SecondPtr {
    Second* mpObject;
    SecondPtr(const SecondPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct Key {
    int mnInstance, mnType, mnGroup;
};
struct Pair {
    int mnFirst, mnSecond;
};
struct HeapEntry {
    int  mnData00;
    Pair mPair;
    FirstPtr  mpFirst;                  // +0x0c
    SecondPtr mpSecond;                 // +0x10
    float  mfData14, mfData18;
    bool   mbData1c, mbData1d;
};
typedef bool (__cdecl* HeapCompare)(const HeapEntry& a, const HeapEntry& b);
void __cdecl adjust_heap(HeapEntry* first, int nTop, int nSize, int nPosition, HeapEntry value, HeapCompare compare);  // 0x006516a0

// @ 0x006527b0
// eastl::make_heap<HeapEntry*, HeapCompare>
void __cdecl make_heap(HeapEntry* first, HeapEntry* last, HeapCompare compare)
{
    const int nSize = (int)(last - first);
    if (nSize >= 2) {
        int nParent = ((nSize - 2) >> 1) + 1;
        do {
            --nParent;
            adjust_heap(first, nParent, nSize, nParent, *(first + nParent), compare);
        } while (nParent != 0);
    }
}
}  // namespace port_006527b0

// ---------------------------------------------------------------------------
// 0x006533d0: the same code as 0x006533d0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_006533d0 {
struct FirstBase {
    virtual void Slot00() = 0;
    int mnData04[3];
};
struct RefCounted {
    virtual int AddRef() = 0;
};
struct First : FirstBase, RefCounted {
};
struct Second : RefCounted {
};
struct FirstPtr {
    First* mpObject;
    FirstPtr(const FirstPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct SecondPtr {
    Second* mpObject;
    SecondPtr(const SecondPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct Key {
    int mnInstance, mnType, mnGroup;
};
struct Pair {
    int mnFirst, mnSecond;
};
struct HeapEntry {
    int  mnData00;
    Pair mPair;
    FirstPtr  mpFirst;                  // +0x0c
    SecondPtr mpSecond;                 // +0x10
    float  mfData14, mfData18;
    bool   mbData1c, mbData1d;
};
typedef bool (__cdecl* HeapCompare)(const HeapEntry& a, const HeapEntry& b);
void __cdecl adjust_heap(HeapEntry* first, int nTop, int nSize, int nPosition, HeapEntry value, HeapCompare compare);  // 0x006525d0

// @ 0x006533d0
// eastl::make_heap<HeapEntry*, HeapCompare>
void __cdecl make_heap(HeapEntry* first, HeapEntry* last, HeapCompare compare)
{
    const int nSize = (int)(last - first);
    if (nSize >= 2) {
        int nParent = ((nSize - 2) >> 1) + 1;
        do {
            --nParent;
            adjust_heap(first, nParent, nSize, nParent, *(first + nParent), compare);
        } while (nParent != 0);
    }
}
}  // namespace port_006533d0
