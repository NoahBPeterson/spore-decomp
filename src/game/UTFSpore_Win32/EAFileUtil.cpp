// src/game/UTFSpore_Win32/EAFileUtil.cpp
// Object file: UTFSpore_Win32/EAFileUtil.obj. EA::IO::File and EA::IO::Directory helpers over the Win32 API.
// Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/IO/FileUtil.h"
#include "EA/IO/FileStream.h"
#include "SP/DequeStandIns.h"

#include <windows.h>
#include <direct.h>
#include <sys/stat.h>
#include <wchar.h>
#include "rw/core/filesys/DeviceDriver.h"
int GetTempDirectoryPath(wchar_t *);
extern "C" bool EnsureTrailingPathSeparator(unsigned short*, int) throw(...);  // 0x0092fe00

// Helpers the bodies below call, declared the way the rest of this translation unit declares them.
extern "C" int Snprintf16(short* out, unsigned int count, const wchar_t* fmt, ...);   // 0x00939a30
extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64*);         // CRT
namespace EA { namespace IO {
void __cdecl FUN_00930dd0(const wchar_t* path, const wchar_t** outDir,
                          const wchar_t** outName, const wchar_t** outExt); // 0x00930dd0
}}
bool __cdecl RemoveDirectoryRecursive(const wchar_t* path, char recursive); // 0x00932890

bool CreateDirectoryPath(const wchar_t* path);  // 0x00932960

struct ICoreAllocator;
struct Deque;
namespace EA {
namespace IO {
class DirectoryIterator { public:
    DirectoryIterator() : mnListSize(0), mnRecursionIndex(0), mpBaseDirectory(0), mBaseDirectoryLength(0) {}

    uint32_t mnListSize;            // +0x00
    int      mnRecursionIndex;      // +0x04
    wchar_t* mpBaseDirectory;       // +0x08
    uint32_t mBaseDirectoryLength;  // +0x0c

    unsigned Read(const wchar_t* dir, ::Deque* list, const wchar_t* pattern,   // 0x0092ef40
                  unsigned flags, unsigned maxCount, bool wantTimes);
};
}
}
extern "C" ICoreAllocator* __cdecl GetDefaultAllocatorX();                       // 0x00925cb0
namespace EA { namespace IO { wchar_t* __cdecl FUN_00930a30(const wchar_t* src, wchar_t* dst, wchar_t sep); }}  // 0x00930a30
extern "C" int __cdecl ConcatenatePathComponents(wchar_t* dst, const wchar_t* c1, const wchar_t* c2);  // 0x0092fe60

// Stand-in for the EA::IO::FileStream buffer used by CreateTempFileW. The header class has virtuals,
// whose construction emits a vtable store the retail function does not have; these direct calls compile
// to the same out-of-line ctor / Open / Close / dtor the original issues.
struct FileStream_s00932580 {
    EA::IO::FileStream mStream;            // real class, so Close resolves to EA::IO::FileStream::Close (0x00931a70)
};

static inline bool IsPathSeparator(wchar_t c)
{
    return c == L'\\' || c == L'/' || c == L':';
}

// The same test on a promoted value: CreateDirectoryPath compares the whole register.
static inline bool IsPathSeparatorValue(int c)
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

// Declarations used by the slice-s009323c0 functions moved into this file
// (0x009323c0 / 0x009326b0 / 0x00932890). Kept verbatim from the old translation
// unit so the calls and data reads build to the same code as before.
extern "C" __declspec(dllimport) int __stdcall RemoveDirectoryW(const wchar_t*);
extern "C" __declspec(dllimport) unsigned int __stdcall GetWindowsDirectoryW(wchar_t*, unsigned int);
extern "C" __declspec(dllimport) int __stdcall SHGetFolderPathW(void*, int, void*, unsigned int, wchar_t*);
extern "C" uint32_t g_143e6d8[];
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);   // 0x011e0744
namespace EA {
namespace IO {
bool IsFilePathSeparator(int c);  // 0x0088b850
}
}
bool DeleteDirectoryContents(wchar_t* path, uint32_t len);
template <class T> static inline const T& MinAlt(const T& a, const T& b) { return b < a ? b : a; }
struct WString_s0093_23c0 {
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08
    int      mAlloc;       // +0x0c

    uint32_t copy(wchar_t* destination, uint32_t n) const {
        const uint32_t count = MinAlt(n, (uint32_t)(mpEnd - mpBegin));
        memcpy(destination, mpBegin, count * sizeof(wchar_t));
        return count;
    }
};
struct Entry {
    int      mType;      // +0x00  1 = directory, 2 = file
    WString_s0093_23c0  mName;      // +0x04
    int      mPad;       // +0x14
    int64_t  mTimes[3];  // +0x18  create / write / access, seconds
};
struct DequeIter {
    Entry*  mpCurrent;          // +0x00
    Entry*  mpBegin;            // +0x04
    Entry*  mpEnd;              // +0x08
    Entry** mpCurrentArrayPtr;  // +0x0c

    DequeIter() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
    DequeIter(const DequeIter& x) : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    DequeIter& operator++() {
        if (++mpCurrent == mpEnd) {
            ++mpCurrentArrayPtr;
            mpBegin = *mpCurrentArrayPtr;
            mpEnd = mpBegin + 4;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    bool operator!=(const DequeIter& other) const { return mpCurrent != other.mpCurrent; }
    Entry& operator*() const { return *mpCurrent; }
};
namespace mig_42ab80 {
struct DirectoryEntryDeque {
    Entry**         mpPtrArray;      // +0x00
    unsigned        mnPtrArraySize;  // +0x04
    DequeIter       mItBegin;        // +0x08
    DequeIter       mItEnd;          // +0x18
    ICoreAllocator* mpAllocator;     // +0x28
    const char*     mpName;          // +0x2c

    DirectoryEntryDeque() : mpPtrArray(0), mnPtrArraySize(0) {}
    void Destroy();                     // 0x005f96c0
};
typedef DirectoryEntryDeque Deque_ab80;
} using ::mig_42ab80::Deque_ab80;
using ::mig_42ab80::DirectoryEntryDeque;
// mig_42ab80's DoInit name is bound to the copy at 0x0042ab80; this file's callers reach the one at 0x005f8840.
struct Deque_005f8840 : Deque_ab80 { void DoInit(unsigned n); };   // 0x005f8840

// The allocator of the directory list: the default core allocator under an optional name.
struct ListAllocator {
    ICoreAllocator* mpAllocator;
    const char*     mpName;
    ListAllocator(const char* name = 0) : mpAllocator(GetDefaultAllocatorX()), mpName(name) {}
};
struct DirectoryList : DirectoryEntryDeque {
    DirectoryList(const ListAllocator& allocator = ListAllocator());  // 0x005f9680
    ~DirectoryList();                                                 // 0x005f96c0
};
struct EmptyDirectoryList : DirectoryEntryDeque {
    __forceinline EmptyDirectoryList(const ListAllocator& allocator = ListAllocator()) {
        mpAllocator = allocator.mpAllocator;
        mpName = allocator.mpName;
        reinterpret_cast<eastl::DequeBase_s005f_7da0<eastl::DequeEntry48, eastl::core_allocator_adapter, 4>*>(this)->DoInit(0);
    }
    ~EmptyDirectoryList() { Destroy(); }
};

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
    if (*path != 0) {
        const size_t len = wcslen(path);
        const int last = path[len - 1];
        if (last == '\\' || last == '/' || last == ':') {
            // Makes a copy without the trailing separator, then passes the original path anyway.
            wchar_t trimmed[260];
            wcscpy(trimmed, path);
            trimmed[len - 1] = 0;
            return CreateDirectoryW(path, 0) != 0;
        }
        return CreateDirectoryW(path, 0) != 0;
    }
    return false;
}

// @ 0x009323c0
extern "C" int GetSystemPath(int type, wchar_t* buf, bool checkExists) throw(...)
{
    bool ok = true;
    switch (type) {
    case 1:
        ok = GetTempPathW(MAX_PATH, buf) != 0;
        break;
    case 2:
        ok = GetWindowsDirectoryW(buf, MAX_PATH) != 0;
        break;
    case 5: {
        wchar_t modulePath[MAX_PATH];
        if (GetModuleFileNameW(GetModuleHandleA(0), modulePath, MAX_PATH) == 0)
            return -1;
        wchar_t* tail;
        if (GetFullPathNameW(modulePath, MAX_PATH, buf, &tail) == 0)
            return -1;
        *tail = 0;
        break;
    }
    default: {
        const uint32_t flags = checkExists ? 0x8000 : 0;
        uint32_t csidl = g_143e6d8[type * 2];
        if (csidl == 0 || SHGetFolderPathW(0, csidl | flags, 0, 0, buf) < 0) {
            csidl = g_143e6d8[type * 2 + 1];
            if (csidl == 0)
                return -1;
            if (SHGetFolderPathW(0, csidl | flags, 0, 0, buf) < 0)
                return -1;
        }
        const size_t len = wcslen(buf);
        if (len != 0 && !EA::IO::IsFilePathSeparator(buf[len - 1])) {
            if (len >= MAX_PATH - 1)
                return -1;
            buf[len] = L'\\';
            buf[len + 1] = 0;
        }
        break;
    }
    }

    if (ok && checkExists) {
        if (buf == 0 || buf[0] == 0)
            return -1;
        const DWORD attributes = GetFileAttributesW(buf);
        if (attributes == INVALID_FILE_ATTRIBUTES || (attributes & FILE_ATTRIBUTE_DIRECTORY) == 0)
            return -1;
    }
    return ok ? (int)wcslen(buf) : -1;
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
        if (GetTempDirectoryPath(tmp) == 0)
            return false;
        dir = tmp;
    }
    char fsbuf[0x22c];
    for (uint32_t i = 0; i < 5000; i++, t--) {
        int n = Snprintf16((short*)path, 0x104, L"%ls%ls%lld%ls", dir, prefix, t, suffix);
        if (n >= 0x104)
            return false;
        FileStream_s00932580* fs = (FileStream_s00932580*)fsbuf;
        fs->mStream.EA::IO::FileStream::FileStream(path);
        if (fs->mStream.EA::IO::FileStream::Open(3, 1, 1, 0)) {
            fs->mStream.EA::IO::FileStream::Close();
            fs->mStream.EA::IO::FileStream::~FileStream();
            return true;
        }
        fs->mStream.EA::IO::FileStream::~FileStream();
    }
    return false;
}

// Deletes everything in the directory `path`, then the directory itself.  `path` is a buffer of MAX_PATH characters: the
// names are appended to it and its first `length` characters are left as they were.
// @ 0x009326b0
bool DeleteDirectoryContents(wchar_t* path, uint32_t length)
{
    EA::IO::DirectoryIterator iterator;
    EmptyDirectoryList entries;
    uint32_t prefix = length;
    bool result = true;
    if (iterator.Read(path, (Deque*)&entries, 0, 3, 0x100000, false) != 0) {
        if (prefix != 0 && !IsPathSeparatorValue(path[prefix - 1]) && path[prefix - 1] != L':' && prefix < MAX_PATH - 1)
            path[prefix++] = L'\\';
        for (DequeIter it = entries.mItBegin, end = entries.mItEnd; it != end; ++it) {
            const Entry& entry = *it;
            const uint32_t nameLength = (uint32_t)(entry.mName.mpEnd - entry.mName.mpBegin);
            if (length + nameLength <= MAX_PATH - 1) {
                entry.mName.copy(path + prefix, nameLength);
                path[prefix + nameLength] = 0;
                if (entry.mType == 1) {
                    if (!DeleteDirectoryContents(path, prefix + nameLength))
                        result = false;
                } else {
                    if (!DeleteFileW(path))
                        result = false;
                }
            } else {
                result = false;
            }
        }
    }
    path[length] = 0;
    if (!RemoveDirectoryRecursive(path, false))
        result = false;
    return result;
}

// @ 0x00932890
bool RemoveDirectoryRecursive(const wchar_t* path, char recursive) throw(...)
{
    if (recursive != 0) {
        wchar_t buf[260];
        const wchar_t* s = path;
        wchar_t* d = buf;
        while ((*d++ = *s++) != 0)
            ;
        return DeleteDirectoryContents(buf, (uint32_t)wcslen(buf));
    }
    const size_t nStrlen = wcslen(path);
    int last = path[nStrlen - 1];
    if (!(last == L'\\' || last == L'/' || last == L':'))
        return 0 != RemoveDirectoryW(path);
    // Windows rejects a directory path that ends in a separator: copy the path without it
    // (the copy is never read, as in the original) and retry.
    wchar_t copy[260];
    wcscpy(copy, path);
    copy[nStrlen - 1] = L'\0';
    return 0 != RemoveDirectoryW(path);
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
    EA::IO::FUN_00930dd0(buf, &pDir, &pName, &pExt);

    // The directory part, without its trailing separator.
    wchar_t* pStart = (wchar_t*)pDir;
    wchar_t* pEnd = pStart;
    if (*pStart != 0) {
        do {
            pEnd++;
        } while (*pEnd != 0);
        if (pEnd > pStart && IsPathSeparatorValue(pEnd[-1]))
            pEnd--;
    }

    // Cut components off the end until what is left exists.
    wchar_t* p = pEnd;
    while (p > pStart) {
        if (buf[0] != 0) {
            uint32_t a = GetFileAttributesW(buf);
            if (a != 0xffffffff && (a & 0x10) != 0)
                break;
        }
        bool found = false;
        while (p > pStart) {
            if (IsPathSeparatorValue(*--p)) {
                found = true;
                break;
            }
        }
        if (!found)
            break;
        while (p > pStart && IsPathSeparatorValue(p[-1]))
            p--;
        *p = 0;
    }

    bool result = true;
    if (p == pStart && *p != 0)
        result = DirectoryCreate(buf);
    if (result) {
        // Put the separators back one at a time, creating each level.
        wchar_t* f = p;
        for (;;) {
            while (f < pEnd) {
                if (*f == 0) {
                    *f = L'\\';
                    break;
                }
                f++;
            }
            if (f >= pEnd)
                break;
            if (!DirectoryCreate(buf)) {
                result = false;
                for (; f > p; f--) {
                    if (*f == L'\\') {
                        *f = 0;
                        RemoveDirectoryRecursive(buf, 0);
                    }
                }
                break;
            }
        }
    }
    return result;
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

// Copies the files of `source` into `destination`, which is created when missing, and with `recursive` its directories too.
// As in the retail code, a nested call gets `overwrite` as its `recursive` and always overwrites.
// @ 0x00932b20
bool CopyDirectoryTree(const wchar_t* source, const wchar_t* destination, bool recursive, bool overwrite)
{
    wchar_t sourceDirectory[260];
    wchar_t destinationDirectory[260];
    EA::IO::FUN_00930a30(source, sourceDirectory, L'\\');
    EA::IO::FUN_00930a30(destination, destinationDirectory, L'\\');

    bool result = EA::IO::Directory::Exists(sourceDirectory);
    if (result) {
        result = EnsureDirectoryExists(destinationDirectory);
        if (result) {
            EA::IO::DirectoryIterator iterator;
            DirectoryList entries;
            result = iterator.Read(sourceDirectory, (Deque*)&entries, 0, recursive ? 3 : 2, 0x100000, false) != 0;
            if (result) {
                for (DequeIter it = entries.mItBegin; it != entries.mItEnd; ++it) {
                    const Entry& entry = *it;
                    wchar_t sourcePath[260];
                    wchar_t destinationPath[260];
                    ConcatenatePathComponents(sourcePath, sourceDirectory, entry.mName.mpBegin);
                    ConcatenatePathComponents(destinationPath, destinationDirectory, entry.mName.mpBegin);
                    if (entry.mType == 1 && recursive) {
                        if (!CopyDirectoryTree(sourcePath, destinationPath, overwrite, true))
                            result = false;
                    } else if (entry.mType == 2) {
                        if (!CopyFileW(sourcePath, destinationPath, !overwrite))
                            result = false;
                    }
                }
            }
        }
    }
    return result;
}

// The line ending the settings file writers use.
extern const wchar_t kEndLine[3] = L"\r\n";  // 0x0143e78c
