// src/game/UTFSpore_Win32/EAFileDirectory.cpp -- migrated from slice(s) s0092f220, s0092e3d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAFileDirectory.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/DequeStandIns.h"
#include "game/types.h"
#include "eastl/string.h"
#include "EA/DateTime/DateTime.h"
#include "EA/Allocator/ICoreAllocator.h"

// unnamed retail callees and globals (address in the comment)
extern "C" int64_t __stdcall _alldiv(int, int, int, int);
extern "C" wchar_t g_1667bae;     // 0x01667bae: one past it
extern "C" const wchar_t kDot[];     // 0x01436614  L"."
extern const wchar_t kDotDot[];  // 0x0143660c  L".."
#include <time.h>
#include <string.h>
#pragma intrinsic(wcscmp)
#include <new>
#include <windows.h>
extern wchar_t gEmptyString16[];
extern "C" char const kEastlAllocFile[];
wchar_t * Memset16(wchar_t *, int, wchar_t);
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
extern "C" wchar_t g_1667bae;     // 0x01667bae: one past it
extern "C" const wchar_t kDot[];     // 0x01436614  L"."
extern const wchar_t kDotDot[];  // 0x0143660c  L".."
static inline wchar_t* CharStringUninitializedCopy(const wchar_t* first, const wchar_t* last, wchar_t* dest);
struct WStr6 {
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08
    int      mAlloc;       // +0x0c
    void assign(const wchar_t* b, const wchar_t* e) {           // 0x00423650
        ((eastl::basic_string<wchar_t>*)this)->assign(b, e);
    }
    void append(const wchar_t* s);                              // 0x005c3d90
    void insert(wchar_t* p, unsigned n, wchar_t c);
    void insert(wchar_t* p, const wchar_t* first, const wchar_t* last);   // 0x005f7da0
    WStr6& Erase(unsigned pos, unsigned n);                   // 0x004228e0
    WStr6() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(&g_1667bae) {}
    WStr6(const WStr6& o) {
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
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const wchar_t* c_str() const { return mpBegin; }
    wchar_t& operator[](unsigned n) { return mpBegin[n]; }
    WStr6& insert(unsigned position, const wchar_t* p);
    WStr6& insert(unsigned position, unsigned n, wchar_t c) { insert(mpBegin + position, n, c); return *this; }
    void DeallocateSelf() {
        wchar_t* b = mpBegin;
        if ((int)((int)mpCapacity - (int)b & 0xfffffffeU) > 2 && b)
            operator delete[](b);
    }
};
extern "C" void     FillN_00674170(wchar_t* p, unsigned n, wchar_t c) throw(...);                         // 0x00674170
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* operator new[](unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
extern "C" char const kEastlTag[];   // 0x013f2150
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
    WStr6  mName;       // +0x04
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
    DequeIter() {}
    DequeIter(const DequeIter& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    Entry& operator*() const { return *mpCurrent; }
    DequeIter& operator++() {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 4;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    bool operator!=(const DequeIter& x) const { return mpCurrent != x.mpCurrent; }
    // Written out: ReadRecursive's second loop needs mpCurrent as the only new value here (register priorities).
    DequeIter operator++(int) {
        DequeIter t(*this);
        if (++mpCurrent == mpEnd) {
            mpCurrent = *++mpCurrentArrayPtr;
            mpBegin = mpCurrent;
            mpEnd = mpCurrent + 4;
        }
        return t;
    }
};
static inline bool IsFilePathSeparator(int c) { return c == '\\' || c == '/' || c == ':'; }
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
        reinterpret_cast<eastl::DequeBase_s005f_7da0<eastl::DequeEntry48, eastl::core_allocator_adapter, 4>*>(this)->DoInit(0);
    }
    ~Deque();                       // 0x005f96c0
    Entry& back();
    void push_back();
    void DoPushBack(const Entry& value);
    void DoReallocPtrArray(unsigned nAdditional, int side);
};
static inline const unsigned& max_alt(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
extern "C" void EnsureTrailingPathSeparator(wchar_t* path, int len);  // 0x0092fe00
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
inline WStr6& WStr6::insert(unsigned position, const wchar_t* p) { insert(mpBegin + position, p, p + StrLen16(p)); return *this; }
    void operator delete[](void*); // 0x00f47380
// ---- items of slice s0092e3d0 end

// ---- items of slice s0092f220 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Deque;
namespace EA {
namespace IO {
class DirectoryIterator { public:
    uint32_t mnListSize;            // +0
    int      mnRecursionIndex;      // +4
    unsigned short* mpBaseDirectory;// +8
    uint32_t mBaseDirectoryLength;  // +0xc

    unsigned Read(const wchar_t* dir, ::Deque* list, const wchar_t* pattern, unsigned flags,
                  unsigned maxCount, bool wantTimes);  // 0x0092ef40
    uint32_t ReadRecursive(const wchar_t* pDir, ::Deque* pList, const wchar_t* pFilter, uint32_t flags,
                           bool bIncludeBaseDirectory, bool bFullPaths, uint32_t nMaxCount, bool bReadTimes);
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
__declspec(noinline) void WStr6::insert(wchar_t* p, unsigned n, wchar_t c)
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
                Memset16(mpEnd + 1, n - nAfter - 1, c);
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
            wchar_t* const pNewBegin = (wchar_t*)operator new[](nLength * sizeof(wchar_t), kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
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

extern "C" unsigned char g_013cc1f4[];
// @ 0x0092ef40
unsigned DirectoryIterator::Read(const wchar_t* dir, Deque* list, const wchar_t* pattern, unsigned flags, unsigned maxCount, bool wantTimes)
{
    int t1002;
    int v_l1656[414];
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    unsigned char t1017;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1024;
    int t1026;
    unsigned char t19;
    int t1028;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t26;
    int t1044;
    int t1045;
    int t1049;
    int t1050;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1065;
    unsigned char t33;
    int t1066;
    int t1070;
    int t1071;
    int t1074;
    int t1075;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t40;
    int t1082;
    int t1083;
    int t1087;
    int t1088;
    int t1091;
    int t1092;
    int t1093;
    int t1094;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1103;
    int t1104;
    int t1105;
    int t1107;
    unsigned char t55;
    int t1114;
    int t1118;
    int t1119;
    int t1120;
    unsigned char t61;
    int t1124;
    int t1128;
    int t1129;
    int t1130;
    int t1137;
    int t1140;
    t1002 = (int)((int)&v_l1656);
    memset((void*)((unsigned int)(t1002)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)1656)));
    t1010 = (int)((int)&v_l1656);
    t1011 = (int)((int)0);
    t1012 = (int)EntryFindFirst(dir, pattern, (EntryFindData*)t1010, wantTimes);
    t1015 = (int)(t1012);
    if (t1015 != (int)0) {
        t1017 = (unsigned char)((unsigned char)flags);
        t1019 = (int)((int)list);
        while ((unsigned int)(t1011) < (unsigned int)((int)maxCount)) {
            t1020 = (int)((int)kDot);
            t1021 = (int)(t1015);
            t1022 = (int)wcscmp((const wchar_t*)(t1021), (const wchar_t*)(t1020));
            if (t1022 != (int)0) {
                t1020 = (int)((int)kDotDot);
                t1024 = (int)(t1015);
                t1026 = (int)wcscmp((const wchar_t*)(t1024), (const wchar_t*)(t1020));
                if (t1026 != (int)0) {
                    if ((unsigned char)*(unsigned char*)((char*)(t1015) + 520) != (unsigned char)0) {
                        t19 = (unsigned char)(t1017 & (unsigned char)1);
                        if (t19 != (unsigned char)0) {
                            t1028 = (int)(t1019);
                            t1011 = (int)(t1011 + (int)1);
                            ((Deque*)t1028)->push_back();
                            t1032 = (int)(t1019);
                            t1033 = (int)&((Deque*)t1032)->back();
                            t1036 = (int)(t1019);
                            *(int*)((char*)(t1033)) = (int)((int)1);
                            t1037 = (int)&((Deque*)t1036)->back();
                            t1040 = (int)(t1037 + (int)4);
                            t1041 = (int)(t1015);
                            if ((unsigned short)*(unsigned short*)((char*)(t1015)) != (unsigned short)0) {
                                do {
                                    t1041 = (int)(t1041 + (int)2);
                                } while ((unsigned short)*(unsigned short*)((char*)(t1041)) != (unsigned short)0);
                            }
                            t1042 = (int)(t1041 - t1015);
                            t1043 = (int)(t1042 >> (int)1);
                            t26 = (int)(t1043 * (int)2);
                            t1044 = (int)(t1015 + t26);
                            t1045 = (int)(t1040);
                            ((eastl::basic_string<wchar_t>*)t1045)->assign((const wchar_t*)t1015, (const wchar_t*)t1044);
                            t1049 = (int)(t1019);
                            t1050 = (int)&((Deque*)t1049)->back();
                            t1053 = (int)(*(int*)((char*)(t1015) + 1632));
                            *(int*)((char*)(t1050) + 24) = (int)(t1053);
                            t1054 = (int)(*(int*)((char*)(t1015) + 1636));
                            t1055 = (int)(t1019);
                            *(int*)((char*)(t1050) + 28) = (int)(t1054);
                            t1056 = (int)&((Deque*)t1055)->back();
                            t1059 = (int)(*(int*)((char*)(t1015) + 1648));
                            *(int*)((char*)(t1056) + 32) = (int)(t1059);
                            t1060 = (int)(*(int*)((char*)(t1015) + 1652));
                            t1061 = (int)(t1019);
                            *(int*)((char*)(t1056) + 36) = (int)(t1060);
                            t1062 = (int)&((Deque*)t1061)->back();
                            t1020 = (int)(*(int*)((char*)(t1015) + 1640));
                            *(int*)((char*)(t1062) + 40) = (int)(t1020);
                            t1065 = (int)(*(int*)((char*)(t1015) + 1644));
                            *(int*)((char*)(t1062) + 44) = (int)(t1065);
                        }
                    } else {
                        t33 = (unsigned char)(t1017 & (unsigned char)2);
                        if (t33 != (unsigned char)0) {
                            t1066 = (int)(t1019);
                            t1011 = (int)(t1011 + (int)1);
                            ((Deque*)t1066)->push_back();
                            t1070 = (int)(t1019);
                            t1071 = (int)&((Deque*)t1070)->back();
                            t1074 = (int)(t1019);
                            *(int*)((char*)(t1071)) = (int)((int)2);
                            t1075 = (int)&((Deque*)t1074)->back();
                            t1078 = (int)(t1075 + (int)4);
                            t1079 = (int)(t1015);
                            if ((unsigned short)*(unsigned short*)((char*)(t1015)) != (unsigned short)0) {
                                do {
                                    t1079 = (int)(t1079 + (int)2);
                                } while ((unsigned short)*(unsigned short*)((char*)(t1079)) != (unsigned short)0);
                            }
                            t1080 = (int)(t1079 - t1015);
                            t1081 = (int)(t1080 >> (int)1);
                            t40 = (int)(t1081 * (int)2);
                            t1082 = (int)(t1015 + t40);
                            t1083 = (int)(t1078);
                            ((eastl::basic_string<wchar_t>*)t1083)->assign((const wchar_t*)t1015, (const wchar_t*)t1082);
                            t1087 = (int)(t1019);
                            t1088 = (int)&((Deque*)t1087)->back();
                            t1091 = (int)(*(int*)((char*)(t1015) + 1632));
                            *(int*)((char*)(t1088) + 24) = (int)(t1091);
                            t1092 = (int)(*(int*)((char*)(t1015) + 1636));
                            *(int*)((char*)(t1088) + 28) = (int)(t1092);
                            t1093 = (int)(t1019);
                            t1094 = (int)&((Deque*)t1093)->back();
                            t1097 = (int)(*(int*)((char*)(t1015) + 1648));
                            *(int*)((char*)(t1094) + 32) = (int)(t1097);
                            t1098 = (int)(*(int*)((char*)(t1015) + 1652));
                            *(int*)((char*)(t1094) + 36) = (int)(t1098);
                            t1099 = (int)(t1019);
                            t1100 = (int)&((Deque*)t1099)->back();
                            t1103 = (int)(*(int*)((char*)(t1015) + 1640));
                            *(int*)((char*)(t1100) + 40) = (int)(t1103);
                            t1020 = (int)(*(int*)((char*)(t1015) + 1644));
                            *(int*)((char*)(t1100) + 44) = (int)(t1020);
                        }
                    }
                }
            }
            t1104 = (int)((int)wantTimes);
            t1105 = (int)EntryFindNext((EntryFindData*)t1015, wantTimes);
            if (t1105 != (int)0) {
                continue;
            }
            t1107 = (int)(*(int*)((char*)(t1015) + 1564));
            if (t1107 != (int)0) {
                if (t1107 != (int)(-1)) {
                    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc1f4))((unsigned int)(t1107));
                }
            }
            if ((unsigned char)*(unsigned char*)((char*)(t1015) + 521) != (unsigned char)0) {
                operator delete[]((void*)t1015);
            }
            break;
        }
        t55 = (unsigned char)(t1017 & (unsigned char)4);
        if (t55 != (unsigned char)0) {
            if ((unsigned int)(t1011) < (unsigned int)((int)maxCount)) {
                t1114 = (int)(t1019);
                t1011 = (int)(t1011 + (int)1);
                ((Deque*)t1114)->push_back();
                t1118 = (int)(*(int*)((char*)(t1019) + 8));
                *(int*)((char*)(t1118)) = (int)((int)1);
                t1119 = (int)(*(int*)((char*)(t1019) + 8));
                t1120 = (int)(t1119 + (int)4);
                ((WStr6*)t1120)->append(kDot);
            }
        }
        t61 = (unsigned char)(t1017 & (unsigned char)8);
        if (t61 != (unsigned char)0) {
            if ((unsigned int)(t1011) < (unsigned int)((int)maxCount)) {
                t1124 = (int)(t1019);
                t1011 = (int)(t1011 + (int)1);
                ((Deque*)t1124)->push_back();
                t1128 = (int)(*(int*)((char*)(t1019) + 8));
                *(int*)((char*)(t1128)) = (int)((int)1);
                t1129 = (int)(*(int*)((char*)(t1019) + 8));
                t1130 = (int)(t1129 + (int)4);
                ((WStr6*)t1130)->append(kDotDot);
            }
        }
        t1137 = (int)(t1011);
        t1011 = (int)(t1137);
    }
    return t1011;
}

// @ 0x0092f220
uint32_t DirectoryIterator::ReadRecursive(const wchar_t* pDir, ::Deque* pList, const wchar_t* pFilter, uint32_t flags,
                                          bool bIncludeBaseDirectory, bool bFullPaths, uint32_t nMaxCount, bool bReadTimes)
{
    if (mnRecursionIndex++ == 0) {
        mnListSize = 0;
        mpBaseDirectory = (unsigned short*)pDir;
        mBaseDirectoryLength = wcslen(pDir);
        if (!mBaseDirectoryLength || !IsFilePathSeparator(pDir[mBaseDirectoryLength - 1]))
            ++mBaseDirectoryLength;
    }
    if ((flags & 2) && (bIncludeBaseDirectory || mnRecursionIndex > 1)) {
        if (mnListSize < nMaxCount) {
            const int nCount = (int)Read(pDir, pList, pFilter, 2, nMaxCount - mnListSize, bReadTimes);
            DequeIter it(pList->mItEnd);
            for (it += -nCount; it != pList->mItEnd; ++it) {
                ++mnListSize;
                Entry& entry = *it;
                const unsigned nLength = entry.mName.size();
                entry.mName.insert(0, pDir);
                const unsigned nAdded = entry.mName.size() - nLength;
                if (nAdded && !IsFilePathSeparator(entry.mName[nAdded - 1]))
                    entry.mName.insert(nAdded, 1, L'\\');
                if (!bFullPaths)
                    entry.mName.Erase(0, mBaseDirectoryLength);
            }
        }
    }
    if (mnListSize < nMaxCount) {
        // the directories found here, scanned one by one below
        Deque dirs(pList->mpAllocator, pList->mpName);
        Read(pDir, &dirs, 0, 1, 0x100000, bReadTimes);
        for (DequeIter it(dirs.mItBegin); it != dirs.mItEnd && mnListSize < nMaxCount; it++) {
            const Entry& entry = *it;
            wchar_t path[260];
            ConcatenatePathComponents((unsigned short*)path, (unsigned short const*)pDir, (unsigned short const*)entry.mName.c_str());
            if ((flags & 1) && (!pFilter || EA::Text::WildcardMatch(entry.mName.c_str(), pFilter, true))) {
                ++mnListSize;
                pList->push_back();
                Entry& out = pList->back();
                out.mType = 1;
                out.mName.assign(path, path + StrLen16(path));
                out.mTimes[0] = entry.mTimes[0];
                out.mTimes[1] = entry.mTimes[1];
                out.mTimes[2] = entry.mTimes[2];
                out.mTimes[3] = entry.mTimes[3];
                out.mTimes[4] = entry.mTimes[4];
                out.mTimes[5] = entry.mTimes[5];
                if (!bFullPaths)
                    out.mName.Erase(0, mBaseDirectoryLength);
            }
            ReadRecursive(path, pList, pFilter, flags, true, bFullPaths, nMaxCount, bReadTimes);
        }
    }
    --mnRecursionIndex;
    return mnListSize;
}
