// src/game/UTFSpore_Win32/EAFileUtil.cpp
// Object file: UTFSpore_Win32/EAFileUtil.obj. EA::IO::File and EA::IO::Directory helpers over the Win32 API.
// Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/IO/FileUtil.h"
#include "EA/IO/FileStream.h"

#include <windows.h>
#include <direct.h>
#include <sys/stat.h>
#include <wchar.h>
extern "C" bool EnsureTrailingPathSeparator(unsigned short*, int) throw(...);  // 0x0092fe00

// Helpers the bodies below call, declared the way the rest of this translation unit declares them.
int Snprintf16(short* out, unsigned int count, const wchar_t* fmt, ...);   // 0x00939a30
extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64*);         // CRT
int __cdecl FUN_00932190(wchar_t* out);                                    // 0x00932190
bool __cdecl FUN_009322e0(const wchar_t* path);                            // 0x009322e0
void __cdecl FUN_00930dd0(const wchar_t* path, const wchar_t** outDir,
                          const wchar_t** outName, const wchar_t** outExt); // 0x00930dd0
uint32_t __cdecl RemoveDirectoryRecursive(const wchar_t* path, char recursive); // 0x00932890

bool CreateDirectoryPath(const wchar_t* path);  // 0x00932960

// Recursive directory copy (0x00932b20) walks an eastl::deque<Entry> filled by
// DirectoryIterator::Read.  The container types are declared here, the way the
// rest of this translation unit declares the helpers it calls; their bodies live in
// other translation units, so the suffixed names stay local to this file.
struct ICoreAllocator;
struct WString_s00932b20 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAlloc;
};
struct Entry_s00932b20 {
    int      mType;      // 1 = directory, 2 = file
    WString_s00932b20 mName;
    int      mPad;
    int64_t  mTimes[3];
};
struct DequeIter_s00932b20 {
    Entry_s00932b20*  mpCurrent;
    Entry_s00932b20*  mpBegin;
    Entry_s00932b20*  mpEnd;
    Entry_s00932b20** mpCurrentArrayPtr;

    DequeIter_s00932b20& operator++() {
        if (++mpCurrent == mpEnd) {
            ++mpCurrentArrayPtr;
            mpBegin = *mpCurrentArrayPtr;
            mpEnd = mpBegin + 4;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    bool operator!=(const DequeIter_s00932b20& other) const { return mpCurrent != other.mpCurrent; }
    Entry_s00932b20& operator*() const { return *mpCurrent; }
};
struct Deque_s00932b20 {
    Entry_s00932b20** mpPtrArray;
    unsigned int      mnPtrArraySize;
    DequeIter_s00932b20 mItBegin;
    DequeIter_s00932b20 mItEnd;
    ICoreAllocator*   mpAllocator;
    const char*       mpName;

    void InitAlloc(ICoreAllocator* a);  // 0x005f9680
    void Destroy();                     // 0x005f96c0
};
struct DirectoryIterator_s00932b20 {
    uint32_t mnListSize;
    int      mnRecursionIndex;
    wchar_t* mpBaseDirectory;
    uint32_t mBaseDirectoryLength;

    unsigned Read(const wchar_t* dir, Deque_s00932b20* list, const wchar_t* pattern,
                  unsigned flags, unsigned maxCount, bool wantTimes);  // 0x0092ef40
};
extern "C" ICoreAllocator* __cdecl GetDefaultAllocatorX();                       // 0x00925cb0
wchar_t* __cdecl FUN_00930a30(const wchar_t* src, wchar_t* dst, wchar_t sep);    // 0x00930a30
int __cdecl ConcatenatePathComponents(wchar_t* dst, const wchar_t* c1, const wchar_t* c2);  // 0x0092fe60

// Stand-in for the EA::IO::FileStream buffer used by CreateTempFileW. The header class has virtuals,
// whose construction emits a vtable store the retail function does not have; these direct calls compile
// to the same out-of-line ctor / Open / Close / dtor the original issues.
struct FileStream_s00932580 {
    void Construct(const wchar_t* path);   // 0x00931e10
    void Destroy();                        // 0x00931e70
    bool Open(int a, int b, int c, int d); // 0x009318f0
    EA::IO::FileStream mStream;            // real class, so Close resolves to EA::IO::FileStream::Close (0x00931a70)
};

static inline bool IsPathSeparator(wchar_t c)
{
    return c == L'\\' || c == L'/' || c == L':';
}

// Cached temp path, empty until GetTempDirectoryPath first fills it.
extern "C" wchar_t gTempPath[];   // 0x01668f28

// Appends a path separator when missing. Defined at 0x0092fe00 (EAFilePath.cpp).

// Win32 constants the bodies below name. Values are the ones the retail code uses.
namespace {
const DWORD kTempBufferChars = 0x100;        // GetTempPathW / GetLongPathNameW buffer
const int kCwdBufferChars = 0xff;            // _wgetcwd buffer
const DWORD kMoveReplaceAndCopy = 3;         // MOVEFILE_REPLACE_EXISTING | MOVEFILE_COPY_ALLOWED

// SetAttributes mask bits. The names are guesses from the bit values; the bodies match regardless.
const int kMaskWritable = 0x2;               // guess: clears or sets FILE_ATTRIBUTE_READONLY, inverted
const int kMaskUnsupportedA = 0x8;           // returns false
const int kMaskUnsupportedB = 0x10;          // returns false
const int kMaskArchive = 0x20;               // guess: FILE_ATTRIBUTE_ARCHIVE
const int kMaskHidden = 0x40;                // guess: FILE_ATTRIBUTE_HIDDEN
const int kMaskSystem = 0x80;                // guess: FILE_ATTRIBUTE_SYSTEM
}  // namespace

// @ 0x00931fa0
namespace EA {
namespace IO {
namespace File {

bool Exists(wchar_t const * path)
{
    if (!path || !*path)
        return false;
    DWORD a = GetFileAttributesW(path);
    return a != INVALID_FILE_ATTRIBUTES && (a & FILE_ATTRIBUTE_DIRECTORY) == 0;
}

// @ 0x00931fd0
bool Remove(wchar_t const * path)
{
    return DeleteFileW(path) != 0;
}

// @ 0x00931ff0
bool Move(wchar_t const * from, wchar_t const * to, bool overwrite)
{
    if (!overwrite && to && *to) {
        DWORD a = GetFileAttributesW(to);
        if (a != INVALID_FILE_ATTRIBUTES && (a & FILE_ATTRIBUTE_DIRECTORY) == 0)
            return false;
    }
    return MoveFileExW(from, to, kMoveReplaceAndCopy) != 0;
}

// @ 0x00932060
unsigned int GetSize(wchar_t const * path)
{
    WIN32_FIND_DATAW fd;
    DWORD size = INVALID_FILE_SIZE;
    HANDLE h = FindFirstFileW(path, &fd);
    if (h != INVALID_HANDLE_VALUE) {
        size = fd.nFileSizeLow;
        FindClose(h);
    }
    return size;
}

// @ 0x009320a0
bool SetAttributes(wchar_t const * path, int mask, bool set)
{
    DWORD orig = GetFileAttributesW(path);
    DWORD a = orig;
    if (mask & kMaskWritable) {
        if (set)
            a &= ~FILE_ATTRIBUTE_READONLY;
        else
            a |= FILE_ATTRIBUTE_READONLY;
    }
    if (mask & kMaskUnsupportedA)
        return false;
    if (mask & kMaskUnsupportedB)
        return false;
    if (mask & kMaskArchive) {
        if (set)
            a |= FILE_ATTRIBUTE_ARCHIVE;
        else
            a &= ~FILE_ATTRIBUTE_ARCHIVE;
    }
    if (mask & kMaskHidden) {
        if (set)
            a |= FILE_ATTRIBUTE_HIDDEN;
        else
            a &= ~FILE_ATTRIBUTE_HIDDEN;
    }
    if (mask & kMaskSystem) {
        if (set)
            a |= FILE_ATTRIBUTE_SYSTEM;
        else
            a &= ~FILE_ATTRIBUTE_SYSTEM;
    }
    if (a == orig)
        return true;
    return SetFileAttributesW(path, a) != 0;
}

// @ 0x00932030
bool Copy(const wchar_t* from, const wchar_t* to, bool overwrite)
{
    return CopyFileW(from, to, !overwrite) != 0;
}

// @ 0x00932130
int64_t GetTime(const wchar_t* path, FileTimeType type)
{
    struct _stat64i32 st;
    if (_wstat64i32(path, &st) == 0) {
        if (type == kFileTimeTypeCreation)
            return st.st_ctime;
        if (type == kFileTimeTypeLastModification)
            return st.st_mtime;
        if (type == kFileTimeTypeLastAccess)
            return st.st_atime;
    }
    return 0;
}

}  // namespace File
}  // namespace IO
}  // namespace EA

// @ 0x00932190
int GetTempDirectoryPath(wchar_t* out)
{
    if (gTempPath[0]) {
        const wchar_t* s = gTempPath;
        wchar_t* d = out;
        do {
        } while ((*d++ = *s++) != 0);
        return (int)wcslen(out);
    }
    DWORD n = GetTempPathW(kTempBufferChars, out);
    if (n != 0) {
        n = GetLongPathNameW(out, out, kTempBufferChars);
        if (EnsureTrailingPathSeparator((unsigned short*)out, -1))
            n = n + 1;
        return n;
    }
    return -1;
}

// @ 0x00932220
namespace EA {
namespace IO {
int GetDriveSerialNumber(wchar_t const * path, wchar_t * out)
{
    wchar_t volume[MAX_PATH];
    DWORD serial;
    DWORD flags;
    if (GetVolumePathNameW(path, volume, MAX_PATH) &&
        GetVolumeInformationW(volume, 0, 0, &serial, 0, &flags, 0, 0)) {
        wsprintfW(out, L"%04X-%04X", serial >> 16, serial & 0xffff);
        return 10;
    }
    *out = 0;
    return 0;
}
}  // namespace IO
}  // namespace EA

// @ 0x00932370
namespace EA {
namespace IO {
namespace Directory {
int GetCurrentWorkingDirectory(wchar_t * out)
{
    if (_wgetcwd(out, kCwdBufferChars)) {
        EnsureTrailingPathSeparator((unsigned short*)out, -1);
        return (int)wcslen(out);
    }
    return -1;
}
}  // namespace Directory
}  // namespace IO
}  // namespace EA

// @ 0x009322b0
namespace EA {
namespace IO {
namespace Directory {
bool Exists(const wchar_t* path)
{
    if (!path || !*path)
        return false;
    DWORD a = GetFileAttributesW(path);
    return a != INVALID_FILE_ATTRIBUTES && (a & FILE_ATTRIBUTE_DIRECTORY) != 0;
}
}  // namespace Directory
}  // namespace IO
}  // namespace EA

// @ 0x009322e0
bool DirectoryCreate(const wchar_t* path)
{
    wchar_t tmp[260];
    if (*path != 0) {
        unsigned last = path[wcslen(path) - 1];
        if (last == '\\' || last == '/' || last == ':') {
            tmp[wcslen(path)] = 0;
            return CreateDirectoryW(path, 0) != 0;
        }
        return CreateDirectoryW(path, 0) != 0;
    }
    return false;
}

// @ 0x00932580
bool CreateTempFileW(wchar_t* path, const wchar_t* dir, const wchar_t* prefix, const wchar_t* suffix)
{
    __int64 t = _time64(0);
    if (prefix == 0)
        prefix = L"temp";
    if (suffix == 0)
        suffix = L".tmp";
    if (dir == 0) {
        wchar_t tmp[260];
        if (FUN_00932190(tmp) == 0)
            return false;
        dir = tmp;
    }
    char fsbuf[0x22c];
    for (uint32_t i = 0; i < 5000; i++, t--) {
        int n = Snprintf16((short*)path, 0x104, L"%ls%ls%lld%ls", dir, prefix, t, suffix);
        if (n >= 0x104)
            return false;
        FileStream_s00932580* fs = (FileStream_s00932580*)fsbuf;
        fs->Construct(path);
        if (fs->Open(3, 1, 1, 0)) {
            fs->mStream.EA::IO::FileStream::Close();
            fs->Destroy();
            return true;
        }
        fs->Destroy();
    }
    return false;
}

// @ 0x00932960
bool CreateDirectoryPath(const wchar_t* path)
{
    wchar_t buf[260];
    const wchar_t* s = path;
    wchar_t* d = buf;
    while ((*d++ = *s++) != 0)
        ;

    const wchar_t* pDir;
    const wchar_t* pName;
    const wchar_t* pExt;
    FUN_00930dd0(buf, &pDir, &pName, &pExt);

    wchar_t* pEnd = (wchar_t*)pDir;
    if (*pDir != 0) {
        do {
            pEnd++;
        } while (*pEnd != 0);
        if (pEnd > pDir && IsPathSeparator(pEnd[-1]))
            pEnd--;
    }

    wchar_t* p = pEnd;
    if (pDir < pEnd) {
        for (;;) {
            if (buf[0] != 0) {
                uint32_t a = GetFileAttributesW(buf);
                if (a != 0xffffffff && (a & 0x10) != 0)
                    break;
            }
            if (p <= pDir)
                break;
            bool found = false;
            do {
                wchar_t c = p[-1];
                p--;
                if (IsPathSeparator(c)) {
                    found = true;
                    break;
                }
            } while (p > pDir);
            if (!found)
                break;
            while (p > pDir && IsPathSeparator(p[-1]))
                p--;
            *p = 0;
            if (p <= pDir)
                break;
        }
    }

    bool result = true;
    if (p == pDir && *p != 0) {
        result = FUN_009322e0(buf);
        if (!result)
            return result;
    }
    wchar_t* f = p;
    for (;;) {
        if (f >= pEnd)
            return result;
        if (*f == 0) {
            *f = L'\\';
            if (f >= pEnd)
                return result;
            if (!FUN_009322e0(buf)) {
                result = false;
                for (; f > p; f--) {
                    if (*f == L'\\') {
                        *f = 0;
                        RemoveDirectoryRecursive(buf, 0);
                    }
                }
                return result;
            }
        } else {
            f++;
        }
    }
}

// @ 0x00932ae0
bool EnsureDirectoryExists(const wchar_t* dir)
{
    if (dir == 0 || *dir == 0)
        return false;
    unsigned int a = GetFileAttributesW(dir);
    if (a != 0xffffffff && (a & 0x10) != 0)
        return true;
    return CreateDirectoryPath(dir);
}

// @ 0x00932b20
bool CopyDirectoryTree(const wchar_t* src, const wchar_t* dst, char recursive, int overwrite)
{
    wchar_t sPath[260];
    wchar_t dPath[260];
    FUN_00930a30(src, sPath, L'\\');
    FUN_00930a30(dst, dPath, L'\\');
    if (sPath[0] == 0)
        return false;
    uint32_t a = GetFileAttributesW(sPath);
    if (a == 0xffffffff || (a & 0x10) == 0)
        return false;
    if (dPath[0] == 0)
        return false;
    uint32_t b = GetFileAttributesW(dPath);
    if (!(b != 0xffffffff && (b & 0x10) != 0)) {
        if (!CreateDirectoryPath(dPath))
            return false;
    }

    DirectoryIterator_s00932b20 it = {};
    ICoreAllocator* alloc = GetDefaultAllocatorX();
    Deque_s00932b20 list;
    list.InitAlloc(alloc);

    bool ok = it.Read(sPath, &list, 0, 2 + (recursive != 0), 0x100000, 0) != 0;
    if (ok) {
        for (DequeIter_s00932b20 i = list.mItBegin; i != list.mItEnd; ++i) {
            Entry_s00932b20& e = *i;
            wchar_t sFile[260];
            wchar_t dFile[260];
            ConcatenatePathComponents(sFile, sPath, e.mName.mpBegin);
            ConcatenatePathComponents(dFile, dPath, e.mName.mpBegin);
            if (e.mType == 1 && recursive != 0) {
                if (!CopyDirectoryTree(sFile, dFile, (char)overwrite, 1))
                    ok = false;
            } else if (e.mType == 2) {
                if (!CopyFileW(sFile, dFile, overwrite == 0))
                    ok = false;
            }
        }
    }
    list.Destroy();
    return ok;
}
