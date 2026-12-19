// Slice s0092e3d0: EA::DateTime helpers, EA::IO directory iteration (EntryFindFirst/Next/Close,
// DirectoryIterator::Read) and the eastl::deque<DirectoryIterator::Entry> support it uses.
#include "types.h"
#include <time.h>
#include <string.h>
#include <new>
#include <windows.h>

extern "C" int64_t __stdcall _alldiv(int, int, int, int);
extern "C" int64_t __stdcall _allmul(int, int, int, int);

// ---------------------------------------------------------------------------------------------
// EA::DateTime::DateTime  (one __int64 count of seconds)
// ---------------------------------------------------------------------------------------------
struct DateTime {
    int64_t mnSeconds;
    int  GetParameter(int which);   // 0x0092df80
    void SetDate(int year, int month, int day, int hour, int minute, int second);   // 0x0092e200
    void Set(int utc);
    void Add(int unit, int amount);
};

// @ 0x0092e3d0  EA::DateTime::DateTime::Set  (current time; utc==1 selects gmtime)
void DateTime::Set(int utc) {
    time_t t = _time64(0);
    tm* p;
    if (utc == 1)
        p = _gmtime64(&t);
    else
        p = _localtime64(&t);
    if (p)
        SetDate(p->tm_year + 1900, p->tm_mon + 1, p->tm_mday, p->tm_hour, p->tm_min, p->tm_sec);
}

// @ 0x0092e440  fields of a struct tm forwarded to SetDate on the DateTime passed second
// (cdecl, two stack args: the original loads ecx from [esp+0x1c] after five pushes = arg 2)
void SetDateFromTm(const tm* p, DateTime* d) {
    d->SetDate(p->tm_year + 1900, p->tm_mon + 1, p->tm_mday, p->tm_hour, p->tm_min, p->tm_sec);
}

// @ 0x0092e470  EA::DateTime::DateTime::Add(unit, amount)
void DateTime::Add(int unit, int amount) {
    switch (unit) {
    case 1: {
        int y = GetParameter(1) + amount;
        SetDate(y, -1, -1, -1, -1, -1);
        break;
    }
    case 2: {
        int years = amount / 12;
        int y = GetParameter(1) + years;
        int m = amount + GetParameter(2) - years * 12;
        if (m < 1) {
            y--;
            m += 12;
        } else if (m > 12) {
            y++;
            m -= 12;
        }
        SetDate(y, m, -1, -1, -1, -1);
        break;
    }
    case 5:
    case 6:
    case 7:
        mnSeconds += (int64_t)(amount * 86400);
        break;
    case 8:
        mnSeconds += (int64_t)(amount * 3600);
        break;
    case 9:
        mnSeconds += (int64_t)(amount * 60);
        break;
    case 10:
        mnSeconds += (int64_t)amount;
        break;
    case 3:
    case 4:
        mnSeconds += (int64_t)(amount * 604800);
        break;
    }
}

// @ 0x0092e5a0  seconds between local time and UTC (rounded down to the hour)
int64_t GetLocalTimeBias() {
    time_t t = _time64(0);
    tm* p = _localtime64(&t);
    if (p)
        ((DateTime*)(p->tm_mon + 1))->SetDate(p->tm_year + 1900, p->tm_mon + 1, p->tm_mday, p->tm_hour, p->tm_min, p->tm_sec);
    int64_t localHours = _alldiv((int)t, (int)(t >> 32), 3600, 0);
    t = _time64(0);
    p = _gmtime64(&t);
    if (p)
        ((DateTime*)(p->tm_mon + 1))->SetDate(p->tm_year + 1900, p->tm_mon + 1, p->tm_mday, p->tm_hour, p->tm_min, p->tm_sec);
    int64_t gmHours = _alldiv((int)t, (int)(t >> 32), 3600, 0);
    return _allmul((int)(localHours - gmHours), (int)((localHours - gmHours) >> 32), 3600, 0);
}

// @ 0x0092e680  FILETIME epoch (1970-01-01) in seconds
__declspec(noinline) static int64_t GetFileTimeEpoch() {
    SYSTEMTIME st;
    FILETIME ft;
    memset(&st, 0, sizeof(st));
    st.wYear = 1970;
    st.wMonth = 1;
    st.wDayOfWeek = 0;
    st.wDay = 1;
    SystemTimeToFileTime(&st, &ft);
    return _alldiv(ft.dwLowDateTime, ft.dwHighDateTime, 10000000, 0);
}

// @ 0x0092e6e0  FILETIME -> seconds since 1970 (epoch computed once)
static int64_t FileTimeToUnix(const FILETIME* ft) {
    DWORD lo = ft->dwLowDateTime;
    DWORD hi = ft->dwHighDateTime;
    int64_t secs = _alldiv(lo, hi, 10000000, 0);
    static int64_t sEpoch = GetFileTimeEpoch();
    return secs - sEpoch;
}

// ---------------------------------------------------------------------------------------------
// EA::IO entry search
// ---------------------------------------------------------------------------------------------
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

void  EnsureTrailingPathSeparator(wchar_t* path, int len);
void  ConcatenatePathComponents(wchar_t* out, const wchar_t* dir, const wchar_t* name);
void* operator new(unsigned, const char*, int, int, int, int);
void  operator delete[](void*);   // 0x00f47380

static inline void CopyW(wchar_t* d, const wchar_t* s) {
    do {
    } while ((*d++ = *s++) != 0);
}

// @ 0x0092e730  EA::IO::EntryFindFirst
EntryFindData* EntryFindFirst(const wchar_t* dir, const wchar_t* pattern, EntryFindData* data, bool wantTimes) {
    wchar_t defPattern[2] = { L'*', 0 };
    WIN32_FIND_DATAW fd;
    wchar_t full[260];
    ConcatenatePathComponents(full, dir, pattern ? pattern : defPattern);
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

// @ 0x0092e8e0  EA::IO::EntryFindNext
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

// @ 0x0092e9b0  EA::IO::EntryFindFinish
void EntryFindFinish(EntryFindData* data) {
    if (data) {
        HANDLE h = data->mHandle;
        if (h && h != INVALID_HANDLE_VALUE)
            FindClose(h);
        if (data->mOwned)
            operator delete[](data); // 0x00f47380
    }
}

// ---------------------------------------------------------------------------------------------
// EASTL pieces used by EA::IO::DirectoryIterator (wide string, deque<Entry>)
// ---------------------------------------------------------------------------------------------
extern wchar_t gEmptyStr;        // 0x01667bac: shared empty-string storage of eastl::basic_string<wchar_t>
extern wchar_t gEmptyStrEnd;     // 0x01667bae: one past it
extern const wchar_t kDot[];     // 0x01436614  L"."
extern const wchar_t kDotDot[];  // 0x0143660c  L".."

struct WString {
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08
    int      mAlloc;       // +0x0c
    void AllocateSelf(unsigned n);                              // 0x00429760
    void assign(const wchar_t* b, const wchar_t* e);            // 0x00423650
    void append(const wchar_t* s);                              // 0x005c3d90
    void insert(wchar_t* p, unsigned n, wchar_t c);
    WString() : mpBegin(&gEmptyStr), mpEnd(&gEmptyStr), mpCapacity(&gEmptyStrEnd) {}
    WString(const WString& o) {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        const wchar_t* src = o.mpBegin;
        int n = (int)(o.mpEnd - src);
        AllocateSelf(n + 1);
        wchar_t* dst = mpBegin;
        memcpy(dst, src, n * 2);
        mpEnd = dst + n;
        *mpEnd = 0;
    }
    void DeallocateSelf() {
        wchar_t* b = mpBegin;
        if ((int)((int)mpCapacity - (int)b & 0xfffffffeU) > 2 && b)
            operator delete[](b);
    }
};

wchar_t* CharStringUninitializedFillN(wchar_t* p, unsigned n, wchar_t c);   // 0x00571e20
void     fill_n(wchar_t* p, unsigned n, wchar_t c);                         // 0x00674170
void* operator new(unsigned size, const char* name, int flags, int dbgFlags, const char* file, int line);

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

// EA::IO::DirectoryIterator::Entry (0x30 bytes)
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

// @ 0x0092ed90  Entry::Entry(const Entry&)
__declspec(noinline) Entry::Entry(const Entry& o) : mType(o.mType), mName(o.mName) {
    mTimes[0] = o.mTimes[0];
    mTimes[1] = o.mTimes[1];
    mTimes[2] = o.mTimes[2];
    mTimes[3] = o.mTimes[3];
    mTimes[4] = o.mTimes[4];
    mTimes[5] = o.mTimes[5];
}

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

// @ 0x0092e9f0  eastl::DequeIterator<Entry,...>::operator+=
__declspec(noinline) DequeIter& DequeIter::operator+=(int n) {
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

// eastl::deque<EA::IO::DirectoryIterator::Entry, EASTLCoreAllocator, 8>
struct Deque {
    Entry**   mpPtrArray;      // +0x00
    unsigned  mnPtrArraySize;  // +0x04
    DequeIter mItBegin;        // +0x08
    DequeIter mItEnd;          // +0x18
    ICoreAllocator* mpAllocator;  // +0x28
    const char* mpName;           // +0x2c

    Entry& back();
    void push_back();
    void DoPushBack(const Entry& value);
    void DoReallocPtrArray(unsigned nAdditional, int side);
};

// @ 0x0092ea70  Deque::back = eastl::deque::back
__declspec(noinline) Entry& Deque::back() {
    Entry* c = mItEnd.mpCurrent;
    Entry* b = mItEnd.mpBegin;
    Entry** arr = mItEnd.mpCurrentArrayPtr;
    if (c == b)
        return (*(arr - 1))[3];
    return c[-1];
}

static inline const unsigned& max_alt(const unsigned& a, const unsigned& b) { return a < b ? b : a; }

// @ 0x0092ee20  eastl::deque<Entry>::DoPushBack
__declspec(noinline) void Deque::DoPushBack(const Entry& value) {
    Entry valueSaved(value);
    if ((mItEnd.mpCurrentArrayPtr - mpPtrArray) + 1 >= (int)mnPtrArraySize)
        DoReallocPtrArray(1, 1);
    mItEnd.mpCurrentArrayPtr[1] = (Entry*)mpAllocator->Alloc(0xc0, 0, mpName);
    if (mItEnd.mpCurrent)
        new (mItEnd.mpCurrent) Entry(valueSaved);
    mItEnd.SetSubarray(mItEnd.mpCurrentArrayPtr + 1);
    mItEnd.mpCurrent = mItEnd.mpBegin;
}

// @ 0x0092eec0  eastl::deque<Entry>::push_back()
__declspec(noinline) void Deque::push_back() {
    if (mItEnd.mpCurrent + 1 != mItEnd.mpEnd) {
        Entry* p = mItEnd.mpCurrent++;
        if (p)
            new (p) Entry();
    } else {
        Entry tmp;
        DoPushBack(tmp);
    }
}

// ---------------------------------------------------------------------------
// 0x0092ec60: the same code as 0x00ac4060, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0092ec60 {
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dest, const void* src, unsigned size);
void* __cdecl MoveBytes(void* dest, const void* src, unsigned size);     // 0x011e0744
struct IAllocator {
    virtual void  Method0();
    virtual void  Method1();
    virtual void* Allocate(unsigned size, int flags, void* arena);        // +0x08
    virtual void  Deallocate(void* p, unsigned size);                     // +0x0c
};
enum Side { kSideFront, kSideBack };
struct Element { char mData[0xc0]; };
struct DequeIterator {
    Element*  mpCurrent;            // +0x00
    Element*  mpBegin;              // +0x04
    Element*  mpEnd;                // +0x08
    Element** mpCurrentArrayPtr;    // +0x0c
    void SetSubarray(Element** pCurrentArrayPtr)
    {
        mpCurrentArrayPtr = pCurrentArrayPtr;
        mpBegin = *pCurrentArrayPtr;
        mpEnd = mpBegin + 1;
    }
};
// eastl::deque<Element> with one element per subarray
struct Deque {
    Element**     mpPtrArray;       // +0x00
    unsigned      mnPtrArraySize;   // +0x04
    DequeIterator mItBegin;         // +0x08
    DequeIterator mItEnd;           // +0x18
    IAllocator*   mpAllocator;      // +0x28
    void*         mpArena;          // +0x2c
    void DoReallocPtrArray(unsigned nAdditionalCapacity, Side allocationSide);
};
static inline const unsigned& Max(const unsigned& a, const unsigned& b) { return a < b ? b : a; }

// @ 0x0092ec60
void Deque::DoReallocPtrArray(unsigned nAdditionalCapacity, Side allocationSide)
{
    const unsigned nUsedPtrCount = (unsigned)(mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 1;
    const unsigned nNeeded = nUsedPtrCount + nAdditionalCapacity;
    Element** pPtrArrayBegin;
    if (mnPtrArraySize <= 2 * nNeeded) {
        const unsigned nNewPtrArraySize = mnPtrArraySize + Max(mnPtrArraySize, nAdditionalCapacity) + 2;
        Element** const pNewPtrArray = (Element**)mpAllocator->Allocate(nNewPtrArraySize * sizeof(Element*), 0, mpArena);
        Element** const pOldPtrArray = mpPtrArray;
        pPtrArrayBegin = pNewPtrArray + (mItBegin.mpCurrentArrayPtr - pOldPtrArray) + (allocationSide == kSideFront ? nAdditionalCapacity : 0);
        if (pOldPtrArray)
            MoveBytes(pPtrArrayBegin, mItBegin.mpCurrentArrayPtr, (unsigned)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + sizeof(void*));
        if (mpPtrArray)
            mpAllocator->Deallocate(mpPtrArray, mnPtrArraySize * sizeof(Element*));
        mpPtrArray = pNewPtrArray;
        mnPtrArraySize = nNewPtrArraySize;
    } else {
        pPtrArrayBegin = mpPtrArray + ((mnPtrArraySize - nNeeded) / 2) + (allocationSide == kSideFront ? nAdditionalCapacity : 0);
        if (pPtrArrayBegin < mItBegin.mpCurrentArrayPtr)
            MoveBytes(pPtrArrayBegin, mItBegin.mpCurrentArrayPtr, (unsigned)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + sizeof(void*));
        else
            memmove(pPtrArrayBegin + (nUsedPtrCount - ((int)((unsigned)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + sizeof(void*)) >> 2)), mItBegin.mpCurrentArrayPtr, (unsigned)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + sizeof(void*));
    }
    mItBegin.SetSubarray(pPtrArrayBegin);
    mItEnd.SetSubarray(pPtrArrayBegin + (nUsedPtrCount - 1));
}
}  // namespace port_0092ec60

static __forceinline unsigned StrLen16(const wchar_t* s) {
    const wchar_t* p = s;
    while (*p)
        ++p;
    return (unsigned)(p - s);
}

// ---------------------------------------------------------------------------
// 0x0092ea90: the same code as 0x0092ea90, for the type used here.
// ---------------------------------------------------------------------------
void __cdecl operator delete[](void* p) throw();                    // 0x00f47380
void* __cdecl operator new[](unsigned nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);   // 0x00f473a0
extern "C" void* __cdecl memcpy(void* pDest, const void* pSource, unsigned n);
extern "C" __declspec(dllimport) void* __cdecl memmove(void* pDest, const void* pSource, unsigned n);
extern const char kStringFile[];                                     // 0x013ebb38
extern const char kStringName[];                                     // 0x013f2150
namespace port_0092ea90 {
template <class T> static inline const T& MaxAlt(const T& a, const T& b) { return a < b ? b : a; }
wchar_t* __cdecl AssignN(wchar_t* pDest, unsigned n, wchar_t c);    // 0x00674170
wchar_t* __cdecl UninitializedFillN(wchar_t* pDest, unsigned n, wchar_t c);                                 // 0x00571e20
static inline wchar_t* FillNew(wchar_t* pDest, unsigned n, const wchar_t c)
{
    wchar_t* const pEnd = pDest + n;
    while (pDest < pEnd)
        *pDest++ = c;
    return pEnd;
}
static inline wchar_t* UninitializedCopy(const wchar_t* pFirst, const wchar_t* pLast, wchar_t* pDest)
{
    memcpy(pDest, pFirst, (unsigned)(pLast - pFirst) * sizeof(wchar_t));
    return pDest + (pLast - pFirst);
}
// eastl::basic_string<wchar_t>
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mnAllocator;
    static wchar_t* DoAllocate(unsigned n) { return (wchar_t*)operator new[](n * sizeof(wchar_t), kStringName, 0, 0, kStringFile, 0xd1); }
    static unsigned GetNewCapacity(unsigned nCapacity) { return nCapacity > 8 ? 2 * nCapacity : 8; }
    void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    void insert(wchar_t* position, unsigned n, wchar_t c);
};

// @ 0x0092ea90
void WString::insert(wchar_t* position, unsigned n, wchar_t c)
{
    if (n) {
        if ((unsigned)(mpCapacity - mpEnd) >= (n + 1)) {
            const unsigned nAfter = (unsigned)(mpEnd - position);
            wchar_t* const pOldEnd = mpEnd;
            if (nAfter >= n) {
                UninitializedCopy((mpEnd - n) + 1, mpEnd + 1, mpEnd + 1);
                mpEnd += n;
                memmove(position + n, position, ((nAfter - n) + 1) * sizeof(wchar_t));
                AssignN(position, n, c);
            }
            else {
                UninitializedFillN(mpEnd + 1, n - nAfter - 1, c);
                mpEnd += n - nAfter;
                UninitializedCopy(position, pOldEnd + 1, mpEnd);
                mpEnd += nAfter;
                AssignN(position, nAfter + 1, c);
            }
        }
        else {
            const unsigned nOldSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nOldCapacity = (unsigned)((mpCapacity - mpBegin) - 1);
            const unsigned nLength = MaxAlt(GetNewCapacity(nOldCapacity), nOldSize + n) + 1;
            wchar_t* const pNewBegin = DoAllocate(nLength);
            wchar_t* pNewEnd = UninitializedCopy(mpBegin, position, pNewBegin);
            pNewEnd = FillNew(pNewEnd, n, c);
            pNewEnd = UninitializedCopy(position, mpEnd, pNewEnd);
            *pNewEnd = 0;
            DeallocateSelf();
            mpBegin = pNewBegin;
            mpEnd = pNewEnd;
            mpCapacity = pNewBegin + nLength;
        }
    }
}
}  // namespace port_0092ea90

// @ 0x0092ef40  EA::IO::DirectoryIterator::Read
unsigned __stdcall DirectoryIteratorRead(const wchar_t* dir, Deque* list, const wchar_t* pattern,
                                         unsigned char flags, unsigned maxCount, bool wantTimes) {
    EntryFindData scratch;
    unsigned n = 0;
    EntryFindData* e = EntryFindFirst(dir, pattern, &scratch, wantTimes);
    if (!e)
        return 0;
    do {
        if (n >= maxCount)
            goto done;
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
    EntryFindFinish(e);
done:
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
// --- equivalence checker address annotations
    void operator delete[](void*); // 0x00f47380

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
struct DateTime {
    void GetParameter(int); // 0x0092df80
    void SetDate(int, int, int, int, int, int); // 0x0092e200
};
}
