// src/game/UTFSpore_Win32/EAFileDirectory.cpp -- migrated from slice(s) s0092f220, s0092e3d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAFileDirectory.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/DateTime/DateTime.h"
#include "EA/Allocator/ICoreAllocator.h"

// unnamed retail callees and globals (address in the comment)
extern "C" int64_t __stdcall _alldiv(int, int, int, int);
extern wchar_t gEmptyStr;        // 0x01667bac: shared empty-string storage of eastl::basic_string<wchar_t>
extern "C" wchar_t g_1667bae;     // 0x01667bae: one past it
extern "C" const wchar_t kDot[];     // 0x01436614  L"."
extern const wchar_t kDotDot[];  // 0x0143660c  L".."
#include <time.h>
#include <string.h>
#include <new>
#include <windows.h>
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void AllocateSelf(unsigned int);  // 0x00429760
};
extern "C" int ConcatenatePathComponents(unsigned short*, unsigned short const*, unsigned short const*) throw(...);  // 0x0092fe60
namespace EA { namespace Text { bool WildcardMatch(wchar_t const*, wchar_t const*, bool); } }  // 0x0093d470

// ---- items of slice s0092e3d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int64_t __stdcall _alldiv(int, int, int, int);
struct EntryFindData {
    wchar_t  mName[260];        // +0x000
    char     mIsDirectory;      // +0x208
    char     mOwned;            // +0x209
    wchar_t  mBaseDir[260];     // +0x20a
    wchar_t  mPattern[260];     // +0x412
    char     pad[2];
    HANDLE   mHandle;           // +0x61c
    char     pad2[0x40];
    int64_t  mCreateTime;       // +0x660
    int64_t  mAccessTime;       // +0x668
    int64_t  mWriteTime;        // +0x670
    EntryFindData() { memset(this, 0, sizeof(*this)); }
};
void* operator new(unsigned, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete[](void*);   // 0x00f47380
extern wchar_t gEmptyStr;        // 0x01667bac: shared empty-string storage of eastl::basic_string<wchar_t>
extern "C" wchar_t g_1667bae;     // 0x01667bae: one past it
extern "C" const wchar_t kDot[];     // 0x01436614  L"."
extern const wchar_t kDotDot[];  // 0x0143660c  L".."
static inline wchar_t* CharStringUninitializedCopy(const wchar_t* first, const wchar_t* last, wchar_t* dest);
struct WString {
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08
    int      mAlloc;       // +0x0c
    void assign(const wchar_t* b, const wchar_t* e);            // 0x00423650
    void append(const wchar_t* s);                              // 0x005c3d90
    void insert(wchar_t* p, unsigned n, wchar_t c);
    void insert(wchar_t* p, const wchar_t* first, const wchar_t* last);   // 0x005f7da0
    WString& Erase(unsigned pos, unsigned n);                   // 0x004228e0
    WString() : mpBegin(&gEmptyStr), mpEnd(&gEmptyStr), mpCapacity(&g_1667bae) {}
    WString(const WString& o) {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(o.mpBegin, o.mpEnd);
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd) {
        ((WStr_s0042_92a0*)this)->AllocateSelf((int)(pEnd - pBegin) + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    void DeallocateSelf() {
        wchar_t* b = mpBegin;
        if ((int)((int)mpCapacity - (int)b & 0xfffffffeU) > 2 && b)
            operator delete[](b);
    }
};
wchar_t* CharStringUninitializedFillN(wchar_t* p, unsigned n, wchar_t c);   // 0x00571e20
extern "C" void     FillN_00674170(wchar_t* p, unsigned n, wchar_t c) throw(...);                         // 0x00674170
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* operator new[](unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
extern const char kStringName[];   // 0x013f2150  "EASTL"
extern const char kStringFile[];   // 0x013ebb38  EASTL allocator.h path
struct ICoreAllocator {
    virtual void  v0();
    virtual void  v1();
    virtual void* Alloc(unsigned size, int flags, const char* name);
    virtual void  Free(void* p, unsigned size);
};
static inline wchar_t* CharStringUninitializedCopy(const wchar_t* first, const wchar_t* last, wchar_t* dest) {
    memcpy(dest, first, (last - first) * 2);
    return dest + (last - first);
}
static inline wchar_t* CharTypeMoveBackward(const wchar_t* first, const wchar_t* last, wchar_t* destEnd) {
    unsigned n = (unsigned)(last - first);
    return (wchar_t*)memmove(destEnd - n, first, n * 2);
}
template <class T> static inline const T& MaxAlt0092ea90(const T& a, const T& b) { return a < b ? b : a; }
static inline wchar_t* FillNew0092ea90(wchar_t* pDest, unsigned n, const wchar_t c) {
    wchar_t* const pEnd = pDest + n;
    while (pDest < pEnd)
        *pDest++ = c;
    return pEnd;
}
static inline wchar_t* UninitializedCopy0092ea90(const wchar_t* pFirst, const wchar_t* pLast, wchar_t* pDest) {
    memcpy(pDest, pFirst, (unsigned)(pLast - pFirst) * sizeof(wchar_t));
    return pDest + (pLast - pFirst);
}
static inline unsigned GetNewCapacity0092ea90(unsigned nCapacity) { return nCapacity > 8 ? 2 * nCapacity : 8; }
struct Entry {
    int      mType;       // +0x00  1 = directory, 2 = file
    WString  mName;       // +0x04
    int      pad;         // +0x14
    union {
        uint32_t mTimes[6];   // +0x18  create / write / access, 64-bit seconds each
        int64_t  mTimes64[3];
    };
    Entry() : mType(0) {}
    Entry(const Entry& o);
    ~Entry() { mName.DeallocateSelf(); }
};
struct DequeIter {
    Entry*  mpCurrent;       // +0
    Entry*  mpBegin;         // +4
    Entry*  mpEnd;           // +8
    Entry** mpCurrentArrayPtr;  // +0xc
    DequeIter& operator+=(int n);
    void SetSubarray(Entry** pArrayPtr) {
        mpCurrentArrayPtr = pArrayPtr;
        mpBegin = *pArrayPtr;
        mpEnd = mpBegin + 4;
    }
};
struct Deque {
    Entry**   mpPtrArray;      // +0x00
    unsigned  mnPtrArraySize;  // +0x04
    DequeIter mItBegin;        // +0x08
    DequeIter mItEnd;          // +0x18
    ICoreAllocator* mpAllocator;  // +0x28
    const char* mpName;           // +0x2c

    Deque(ICoreAllocator* pAllocator, const char* pName) {
        mpPtrArray = 0;
        mnPtrArraySize = 0;
        mItBegin.mpCurrent = 0;
        mItBegin.mpBegin = 0;
        mItBegin.mpEnd = 0;
        mItBegin.mpCurrentArrayPtr = 0;
        mItEnd.mpCurrent = 0;
        mItEnd.mpBegin = 0;
        mItEnd.mpEnd = 0;
        mItEnd.mpCurrentArrayPtr = 0;
        mpAllocator = pAllocator;
        mpName = pName;
        DoInit(0);
    }
    ~Deque();                       // 0x005f96c0
    void DoInit(unsigned n);        // 0x005f8840
    Entry& back();
    void push_back();
    void DoPushBack(const Entry& value);
    void DoReallocPtrArray(unsigned nAdditional, int side);
};
static inline const unsigned& max_alt(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
void EnsureTrailingPathSeparator(wchar_t* path, int len);  // 0x0092fe00
static inline void CopyW(wchar_t* d, const wchar_t* s) {
    do {
    } while ((*d++ = *s++) != 0);
}
static __forceinline unsigned StrLen16(const wchar_t* s) {
    const wchar_t* p = s;
    while (*p)
        ++p;
    return (unsigned)(p - s);
}
    void operator delete[](void*); // 0x00f47380
// ---- items of slice s0092e3d0 end

// ---- items of slice s0092f220 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace IO {
class DirectoryIterator { public:
    uint32_t mnListSize;            // +0
    int      mnRecursionIndex;      // +4
    unsigned short* mpBaseDirectory;// +8
    uint32_t mBaseDirectoryLength;  // +0xc

    uint32_t ReadRecursive(const unsigned short* pDir, void* pList, const unsigned short* pFilter,
                           uint32_t flags, char c6, char c7, uint32_t maxDepth, void* p9);
};  // namespace EA::IO
}
}
using EA::IO::DirectoryIterator;
// ---- items of slice s0092f220 end

// @ 0x0092e680
__declspec(noinline) int64_t GetFileTimeEpoch()
{
    SYSTEMTIME st;
    FILETIME ft;
    memset(&st, 0, sizeof(st));
    st.wYear = 1970;
    st.wMonth = 1;
    st.wDay = 1;
    SystemTimeToFileTime(&st, &ft);
    ULARGE_INTEGER ticks;
    ticks.LowPart = ft.dwLowDateTime;
    ticks.HighPart = ft.dwHighDateTime;
    return (int64_t)ticks.QuadPart / 10000000;
}

// @ 0x0092e6e0
static int64_t FileTimeToUnix(const FILETIME* ft)
{
    DWORD lo = ft->dwLowDateTime;
    DWORD hi = ft->dwHighDateTime;
    int64_t secs = _alldiv(lo, hi, 10000000, 0);
    static int64_t sEpoch = GetFileTimeEpoch();
    return secs - sEpoch;
}

// @ 0x0092e730
EntryFindData* EntryFindFirst(const wchar_t* dir, const wchar_t* pattern, EntryFindData* data, bool wantTimes) {
    wchar_t defPattern[2] = { L'*', 0 };
    WIN32_FIND_DATAW fd;
    wchar_t full[260];
    ConcatenatePathComponents((unsigned short*)full, (const unsigned short*)dir, (const unsigned short*)(pattern ? pattern : defPattern));
    if (!data) {
        data = new ("UTF/EAFileDirectory/EntryFindData", 0, 0, 0, 0) EntryFindData();
        data->mOwned = 1;
    }
    HANDLE h = FindFirstFileW(full, &fd);
    if (h != INVALID_HANDLE_VALUE) {
        const wchar_t* s = fd.cFileName;
        wchar_t* d = data->mName;
        CopyW(d, s);
        data->mIsDirectory = (char)((fd.dwFileAttributes >> 4) & 1);
        if (data->mIsDirectory)
            EnsureTrailingPathSeparator(data->mName, -1);
        if (dir) {
            s = dir;
            d = data->mBaseDir;
            CopyW(d, s);
        } else
            data->mBaseDir[0] = 0;
        if (pattern) {
            s = pattern;
            d = data->mPattern;
            CopyW(d, s);
        } else
            data->mPattern[0] = 0;
        data->mHandle = h;
        if (wantTimes) {
            data->mCreateTime = FileTimeToUnix(&fd.ftCreationTime);
            data->mWriteTime = FileTimeToUnix(&fd.ftLastWriteTime);
            data->mAccessTime = FileTimeToUnix(&fd.ftLastAccessTime);
        }
        return data;
    }
    return 0;
}

// @ 0x0092e8e0
EntryFindData* EntryFindNext(EntryFindData* data, bool wantTimes) {
    WIN32_FIND_DATAW fd;
    if (data) {
        HANDLE h = data->mHandle;
        if (FindNextFileW(h, &fd)) {
            const wchar_t* s = fd.cFileName;
            wchar_t* d = data->mName;
            CopyW(d, s);
            data->mIsDirectory = (char)((fd.dwFileAttributes >> 4) & 1);
            if (data->mIsDirectory)
                EnsureTrailingPathSeparator(data->mName, -1);
            if (wantTimes) {
                data->mCreateTime = FileTimeToUnix(&fd.ftCreationTime);
                data->mWriteTime = FileTimeToUnix(&fd.ftLastWriteTime);
                data->mAccessTime = FileTimeToUnix(&fd.ftLastAccessTime);
            }
            return data;
        }
    }
    return 0;
}

// @ 0x0092e9b0
extern "C" void EntryFindFinish(EntryFindData* data) throw(...)
{
    if (data) {
        HANDLE h = data->mHandle;
        if (h && h != INVALID_HANDLE_VALUE)
            FindClose(h);
        if (data->mOwned)
            operator delete[](data); // 0x00f47380
    }
}

// @ 0x0092e9f0
__declspec(noinline) DequeIter& DequeIter::operator+=(int n)
{
    int offset = n + (int)(mpCurrent - mpBegin);
    if ((unsigned)offset < 4) {
        mpCurrent += n;
    } else {
        int sub = (offset + 0x1000000) / 4 - 0x400000;
        SetSubarray(mpCurrentArrayPtr + sub);
        mpCurrent = mpBegin + (offset - sub * 4);
    }
    return *this;
}

// @ 0x0092ea70
__declspec(noinline) Entry& Deque::back()
{
    DequeIter it;
    it.mpCurrent = static_cast<Entry* volatile&>(mItEnd.mpCurrent);
    it.mpBegin = static_cast<Entry* volatile&>(mItEnd.mpBegin);
    it.mpCurrentArrayPtr = static_cast<Entry** volatile&>(mItEnd.mpCurrentArrayPtr);
    if (it.mpCurrent == it.mpBegin) {
        --it.mpCurrentArrayPtr;
        it.mpBegin = *static_cast<Entry* volatile*>(it.mpCurrentArrayPtr);
        it.mpEnd = it.mpBegin + 4;
        return it.mpEnd[-1];
    }
    return it.mpCurrent[-1];
}

// @ 0x0092ea90
__declspec(noinline) void WString::insert(wchar_t* p, unsigned n, wchar_t c)
{
    if (n) {
        if ((unsigned)(mpCapacity - mpEnd) >= (n + 1)) {
            const unsigned nAfter = (unsigned)(mpEnd - p);
            wchar_t* const pOldEnd = mpEnd;
            if (nAfter >= n) {
                UninitializedCopy0092ea90((mpEnd - n) + 1, mpEnd + 1, mpEnd + 1);
                mpEnd += n;
                memmove(p + n, p, ((nAfter - n) + 1) * sizeof(wchar_t));
                FillN_00674170(p, n, c);
            }
            else {
                CharStringUninitializedFillN(mpEnd + 1, n - nAfter - 1, c);
                mpEnd += n - nAfter;
                UninitializedCopy0092ea90(p, pOldEnd + 1, mpEnd);
                mpEnd += nAfter;
                FillN_00674170(p, nAfter + 1, c);
            }
        }
        else {
            const unsigned nOldSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nOldCapacity = (unsigned)((mpCapacity - mpBegin) - 1);
            const unsigned nLength = MaxAlt0092ea90(GetNewCapacity0092ea90(nOldCapacity), nOldSize + n) + 1;
            wchar_t* const pNewBegin = (wchar_t*)operator new[](nLength * sizeof(wchar_t), kStringName, 0, 0, kStringFile, 0xd1);
            wchar_t* pNewEnd = UninitializedCopy0092ea90(mpBegin, p, pNewBegin);
            pNewEnd = FillNew0092ea90(pNewEnd, n, c);
            pNewEnd = UninitializedCopy0092ea90(p, mpEnd, pNewEnd);
            *pNewEnd = 0;
            DeallocateSelf();
            mpBegin = pNewBegin;
            mpEnd = pNewEnd;
            mpCapacity = pNewBegin + nLength;
        }
    }
}

// @ 0x0092ec60
__declspec(noinline) void Deque::DoReallocPtrArray(unsigned nAdditional, int side)
{
    int nUsedBytes = (int)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr);
    int nUsed = (nUsedBytes >> 2) + 1;
    int nTotal = nUsed + nAdditional;
    Entry** pNewBegin;
    if ((unsigned)(nTotal * 2) >= mnPtrArraySize) {
        unsigned nNewSize = mnPtrArraySize + max_alt(mnPtrArraySize, nAdditional) + 2;
        Entry** pNewArray = (Entry**)mpAllocator->Alloc(nNewSize * 4, 0, mpName);
        Entry** src = mItBegin.mpCurrentArrayPtr;
        pNewBegin = pNewArray + ((src - mpPtrArray) + (side == 0 ? nAdditional : 0));
        if (mpPtrArray)
            memcpy(pNewBegin, src, (int)((char*)mItEnd.mpCurrentArrayPtr - (char*)src) + 4);
        if (mpPtrArray)
            mpAllocator->Free(mpPtrArray, mnPtrArraySize * 4);
        mpPtrArray = pNewArray;
        mnPtrArraySize = nNewSize;
    } else {
        pNewBegin = mpPtrArray + ((mnPtrArraySize - nTotal) / 2 + (side == 0 ? nAdditional : 0));
        if (pNewBegin < mItBegin.mpCurrentArrayPtr)
            memcpy(pNewBegin, mItBegin.mpCurrentArrayPtr, nUsedBytes + 4);
        else
            memmove(pNewBegin + (nUsed - ((nUsedBytes + 4) >> 2)), mItBegin.mpCurrentArrayPtr, nUsedBytes + 4);
    }
    mItBegin.SetSubarray(pNewBegin);
    mItEnd.SetSubarray(pNewBegin + nUsed - 1);
}

// @ 0x0092ed90
__declspec(noinline) Entry::Entry(const Entry& o)
: mType(o.mType), mName(o.mName) {
    mTimes[0] = o.mTimes[0];
    mTimes[1] = o.mTimes[1];
    mTimes[2] = o.mTimes[2];
    mTimes[3] = o.mTimes[3];
    mTimes[4] = o.mTimes[4];
    mTimes[5] = o.mTimes[5];
}

// @ 0x0092ee20
__declspec(noinline) void Deque::DoPushBack(const Entry& value)
{
    Entry valueSaved(value);
    if ((mItEnd.mpCurrentArrayPtr - mpPtrArray) + 1 >= (int)mnPtrArraySize)
        DoReallocPtrArray(1, 1);
    mItEnd.mpCurrentArrayPtr[1] = (Entry*)mpAllocator->Alloc(0xc0, 0, mpName);
    if (mItEnd.mpCurrent)
        new (mItEnd.mpCurrent) Entry(valueSaved);
    mItEnd.SetSubarray(mItEnd.mpCurrentArrayPtr + 1);
    mItEnd.mpCurrent = mItEnd.mpBegin;
}

// @ 0x0092eec0
__declspec(noinline) void Deque::push_back()
{
    if (mItEnd.mpCurrent + 1 != mItEnd.mpEnd) {
        Entry* p = mItEnd.mpCurrent++;
        if (p)
            new (p) Entry();
    } else {
        Entry tmp;
        DoPushBack(tmp);
    }
}

// @ 0x0092ef40
unsigned __stdcall DirectoryIteratorRead(const wchar_t* dir, Deque* list, const wchar_t* pattern, unsigned char flags, unsigned maxCount, bool wantTimes)
{
    EntryFindData scratch;
    unsigned n = 0;
    EntryFindData* e = EntryFindFirst(dir, pattern, &scratch, wantTimes);
    if (!e)
        return 0;
    bool full = false;
    do {
        if (n >= maxCount) {
            full = true;
            break;
        }
        if (wcscmp(e->mName, kDot) != 0 && wcscmp(e->mName, kDotDot) != 0) {
            if (e->mIsDirectory) {
                if (flags & 1) {
                    n++;
                    list->push_back();
                    list->back().mType = 1;
                    list->back().mName.assign(e->mName, e->mName + StrLen16(e->mName));
                    list->back().mTimes64[0] = e->mCreateTime;
                    list->back().mTimes64[1] = e->mWriteTime;
                    list->back().mTimes64[2] = e->mAccessTime;
                }
            } else if (flags & 2) {
                n++;
                list->push_back();
                list->back().mType = 2;
                list->back().mName.assign(e->mName, e->mName + StrLen16(e->mName));
                list->back().mTimes64[0] = e->mCreateTime;
                list->back().mTimes64[1] = e->mWriteTime;
                list->back().mTimes64[2] = e->mAccessTime;
            }
        }
    } while (EntryFindNext(e, wantTimes));
    if (!full)
        EntryFindFinish(e);
    if ((flags & 4) && n < maxCount) {
        n++;
        list->push_back();
        list->mItBegin.mpCurrent->mType = 1;
        list->mItBegin.mpCurrent->mName.append(kDot);
    }
    if ((flags & 8) && n < maxCount) {
        n++;
        list->push_back();
        list->mItBegin.mpCurrent->mType = 1;
        list->mItBegin.mpCurrent->mName.append(kDotDot);
    }
    return n;
}

// @ 0x0092f220
uint32_t DirectoryIterator::ReadRecursive(const unsigned short* pDirU, void* pList, const unsigned short* pFilterU, uint32_t flags, char c6, char c7, uint32_t maxDepth, void* p9)
{
    const wchar_t* pDir = reinterpret_cast<const wchar_t*>(pDirU);
    const wchar_t* pFilter = reinterpret_cast<const wchar_t*>(pFilterU);
    Deque* list = static_cast<Deque*>(pList);
    uint32_t oldIndex = mnRecursionIndex;
    int newIndex = oldIndex + 1;
    mnRecursionIndex = newIndex;
    if (oldIndex == 0) {
        mnListSize = 0;
        mpBaseDirectory = (unsigned short*)pDir;
        const wchar_t* p = pDir;
        while (*p++) {}
        uint32_t len = (uint32_t)((char*)p - (char*)(pDir + 1)) >> 1;
        mBaseDirectoryLength = len;
        if (len == 0 || (pDir[len - 1] != '\\' && pDir[len - 1] != '/' && pDir[len - 1] != ':')) {
            mBaseDirectoryLength = len + 1;
        }
    }
    if ((flags & 2) != 0 && (c6 != 0 || newIndex > 1)) {
        if (mnListSize < maxDepth) {
            int n = DirectoryIteratorRead(pDir, list, pFilter, 2, maxDepth - mnListSize, p9 != 0);
            DequeIter it = list->mItEnd;
            it += -n;
            while (it.mpCurrent != list->mItEnd.mpCurrent) {
                mnListSize++;
                Entry* pEntry = it.mpCurrent;
                int oldLength = (int)(pEntry->mName.mpEnd - pEntry->mName.mpBegin);
                const wchar_t* q = pDir;
                while (*q) ++q;
                pEntry->mName.insert(pEntry->mName.mpBegin, pDir, q);
                int added = (int)(pEntry->mName.mpEnd - pEntry->mName.mpBegin) - oldLength;
                if (added != 0) {
                    wchar_t last = pEntry->mName.mpBegin[added - 1];
                    if (last != '\\' && last != '/' && last != ':')
                        pEntry->mName.insert(pEntry->mName.mpBegin + added, 1, L'\\');
                }
                if (c7 == 0)
                    pEntry->mName.Erase(0, mBaseDirectoryLength);
                ++it.mpCurrent;
                if (it.mpCurrent == it.mpEnd) {
                    it.SetSubarray(it.mpCurrentArrayPtr + 1);
                    it.mpCurrent = it.mpBegin;
                }
            }
        }
    }
    if (mnListSize < maxDepth) {
        // the directories found here, scanned one by one below
        Deque dirs(list->mpAllocator, list->mpName);
        DirectoryIteratorRead(pDir, &dirs, 0, 1, 0x100000, p9 != 0);
        DequeIter it = dirs.mItBegin;
        wchar_t buf[0x100];
        while (it.mpCurrent != dirs.mItEnd.mpCurrent) {
            if (mnListSize >= maxDepth) break;
            ConcatenatePathComponents((unsigned short*)buf, (unsigned short const*)pDir, (unsigned short const*)it.mpCurrent->mName.mpBegin);
            if ((flags & 1) != 0 &&
                (pFilter == 0 || EA::Text::WildcardMatch(it.mpCurrent->mName.mpBegin, pFilter, true))) {
                mnListSize++;
                list->push_back();
                Entry* out = &list->back();
                out->mType = 1;
                const wchar_t* q = buf;
                while (*q) ++q;
                out->mName.assign(buf, q);
                out->mTimes[0] = it.mpCurrent->mTimes[0];
                out->mTimes[1] = it.mpCurrent->mTimes[1];
                out->mTimes[2] = it.mpCurrent->mTimes[2];
                out->mTimes[3] = it.mpCurrent->mTimes[3];
                out->mTimes[4] = it.mpCurrent->mTimes[4];
                out->mTimes[5] = it.mpCurrent->mTimes[5];
                if (c7 == 0)
                    out->mName.Erase(0, mBaseDirectoryLength);
            }
            ReadRecursive((const unsigned short*)buf, pList, pFilterU, flags, 1, c7, maxDepth, p9);
            ++it.mpCurrent;
            if (it.mpCurrent == it.mpEnd) {
                it.SetSubarray(it.mpCurrentArrayPtr + 1);
                it.mpCurrent = it.mpBegin;
            }
        }
    }
    uint32_t r = mnListSize;
    mnRecursionIndex--;
    return r;
}
