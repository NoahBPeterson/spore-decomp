// src/game/UTFSpore_Win32/EAFilePath.cpp -- migrated from slice(s) s00931460, s00930180, s0092f220 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAFilePath.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <wchar.h>
#include "EA/IO/FileStream.h"
#include <windows.h>
#include <string.h>
#include <direct.h>
#include <sys/stat.h>
struct WStrErase {  // defined in UTFSpore_Win32/DocURL.cpp
    int* Fn8e3a70(unsigned int, unsigned int);  // 0x008e3a70
};
void operator delete[](void*);  // 0x00f47380

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void WString_insert2(void*, const void*, unsigned);

// ---- items of slice s0092f220 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void WString_insert2(void*, const void*, unsigned);
extern "C" bool EnsureTrailingPathSeparator(unsigned short* path, int length) throw(...);
extern "C" int  ConcatenatePathComponents(unsigned short* dst, const unsigned short* c1, const unsigned short* c2) throw(...);
namespace EA {
namespace IO {
class FilePath { public:
    unsigned short mPath[520];
    bool SafeReplace(const unsigned short* a, const unsigned short* b,
                     const unsigned short* c, const unsigned short* d,
                     unsigned short e, unsigned short f);
};
}  // namespace EA::IO
}
using EA::IO::FilePath;
// ---- items of slice s0092f220 end

// ---- items of slice s00930180 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) wchar_t* _wgetdcwd(int drive, wchar_t* buffer, int maxlen);
extern "C" __declspec(dllimport) int _getdrive(void);
typedef unsigned int uint32;
namespace EA {
namespace IO {
}} void SplitPathPtrs(unsigned short* path, void** pFile, void** pExt, void** pEnd);  // 0x00930070
__forceinline void SplitPathPtrs(const wchar_t* path, const wchar_t** pDir, const wchar_t** pName, const wchar_t** pExt)
{
    SplitPathPtrs(reinterpret_cast<unsigned short*>(const_cast<wchar_t*>(path)), reinterpret_cast<void**>(const_cast<wchar_t**>(pDir)),
                  reinterpret_cast<void**>(const_cast<wchar_t**>(pName)), reinterpret_cast<void**>(const_cast<wchar_t**>(pExt)));
}
namespace EA { namespace IO { using ::SplitPathPtrs;
}
}
namespace EA {
namespace IO {
bool IsFilePathSeparator(wchar_t c);
}
}
namespace EA {
namespace IO {
namespace Directory { int GetCurrentWorkingDirectory(wchar_t* buf); }  // 0x00932370
}
}
namespace EA {
namespace IO {
void FullPath(wchar_t* dest, const wchar_t* src, uint32 unused, int mode);
}
}
namespace EA {
namespace IO {
wchar_t* FullPath(wchar_t* dest, const wchar_t* src, const wchar_t* base, int mode);
}
}
namespace EA {
namespace IO {
class FilePath_s0093_0180
{
public:
    wchar_t mPath[520];                                 // +0x0, size 0x410

    void AppendDirectory();  // 0x00930f90 (EA::IO::FilePath::AppendDirectory)
    const wchar_t* GetExtension();  // 0x00930c10 (EA::IO::FilePath::GetExtension)
    uint32 GetDirectory(wchar_t* buffer, uint32 maxLen);  // 0x00930c30 (EA::IO::FilePath::GetDirectory)
    uint32 GetFileName(wchar_t* buffer, uint32 maxLen);  // 0x00930cb0 (EA::IO::FilePath::GetFileName)
    uint32 GetDriveAndDirectory(wchar_t* buffer, uint32 maxLen);  // 0x00930d20 (EA::IO::FilePath::GetDriveAndDirectory)
    void ReplacePathComponent(int param_2, int param_3, const wchar_t* src, bool flag);  // 0x00930fc0 (EA::IO::FilePath::ReplacePathComponent)
    wchar_t* SetPath(const wchar_t* src);
};
}
}
namespace EA {
namespace IO {
}
}
// ---- items of slice s00930180 end

// ---- items of slice s00931460 begin (TODO(rewrite): local stubs, replace by canonical classes)
const wchar_t* kReservedDeviceNames[23] = {  // 0x0154e028: the reserved device names
    L"con", L"prn", L"aux", L"clock$", L"nul",
    L"com1", L"com2", L"com3", L"com4", L"com5", L"com6", L"com7", L"com8", L"com9",
    L"lpt1", L"lpt2", L"lpt3", L"lpt4", L"lpt5", L"lpt6", L"lpt7", L"lpt8", L"lpt9",
};
struct FixedPathString {
    void make_lower();                                         // 0x005e8e80
};
extern "C" __declspec(noinline) const wchar_t* FUN_00930ba0(const wchar_t* first, const wchar_t* last, const wchar_t* setFirst, const wchar_t* setLast) throw(...);  // 0x00930ba0
static inline unsigned CharStrlen(const wchar_t* s) {
    const wchar_t* p = s;
    while (*p)
        ++p;
    return (unsigned)(p - s);
}
// ---- items of slice s00931460 end

// Stand-in classes shared with the callers (SPAppConfigManager.cpp declares PathObj,
// SPThumbnailImportExport.cpp declares PathBuf).  The member names, classes and signatures
// must agree across the translation units so the decorated names match.
struct PathObj {                                   // @ 0x00930f60, 0x00930bf0
    wchar_t mPath[520];
    const wchar_t* GetFirst();                     // @ 0x00930bf0
};
struct PathBuf {                                   // @ 0x0092fcc0
    wchar_t mPath[520];
    bool AssignWImpl(const wchar_t* path);         // @ 0x00930da0
    void AssignW(const wchar_t* path);             // caller spelling (SPThumbnailImportExport.cpp)
    void SetNameImpl(const wchar_t* src, bool flag);  // @ 0x00931100
    void SetName(const wchar_t* src, int flag);    // caller spelling (SPThumbnailImportExport.cpp)
};

static inline bool IsSepChar(int c) { return c == '\\' || c == '/' || c == ':'; }

// @ 0x0092fcd0
bool EA::IO::FilePath::SafeReplace(const unsigned short* arg0, const unsigned short* arg1, const unsigned short* arg2, const unsigned short* arg3, unsigned short ch0, unsigned short ch1)
{
    if (arg1 == 0) {
        arg1 = arg0 + wcslen((const wchar_t*)arg0);
    }
    if (arg3 == 0) {
        arg3 = arg2 + wcslen((const wchar_t*)arg2);
    }
    int n2 = (int)(arg3 - arg2);
    int base = (int)(arg0 - mPath);
    int n1 = (int)wcslen((const wchar_t*)arg1);
    if (n2 != 0) {
        if (*arg2 == ch0) ch0 = 0;
        if (arg3[-1] == ch1) ch1 = 0;
    }
    unsigned extra = 0;
    if (ch0 != 0) extra = 1;
    if (ch1 != 0) extra++;
    if ((unsigned)(extra + n1 + base + 1 + n2) > 0x208) return false;
    unsigned short* dst = (unsigned short*)arg0 + extra + n2;
    memmove(dst, arg1, n1 * 2 + 2);
    if (ch0) {
        *(unsigned short*)arg0 = ch0;
        arg0++;
        memcpy((void*)arg0, arg2, n2 * 2);
    } else {
        memcpy((void*)arg0, arg2, n2 * 2);
    }
    if (ch1) dst[-1] = ch1;
    return true;
}

// @ 0x0092fe00
extern "C" bool EnsureTrailingPathSeparator(unsigned short* path, int length) throw(...)
{    if (length == -1) {
        length = (int)wcslen((const wchar_t*)path);
    }
    if (length != 0) {
        unsigned int c = path[length - 1];
        if (c == '\\' || c == '/' || c == ':') return false;
    }
    path[length] = '\\';
    path[length + 1] = 0;
    return true;}

static inline bool IsTrailingPathSeparator(const unsigned short* componentEnd)
{
    const unsigned int c = componentEnd[-1];
    return c == '\\' || c == '/' || c == ':';
}

// @ 0x0092fe60
extern "C" int ConcatenatePathComponents(unsigned short* dst, const unsigned short* c1, const unsigned short* c2) throw(...)
{
    unsigned short* p = dst;
    const unsigned short* start = c1;
    if (c1) {
        while ((*p++ = *c1++) != 0) {}
        --p;
        if (*start != 0 && (p == dst || !IsTrailingPathSeparator(p)))
            *p++ = '\\';
    }
    if (c2) {
        while ((*p++ = *c2++) != 0) {}
        --p;
    } else {
        *p = 0;
    }
    return static_cast<int>(p - dst);
}

// @ 0x0092fee0
int StripPathComponent(unsigned short* path, int component)
{
    unsigned short* p = path;
    switch (component) {
    case 1: {
        unsigned short* last = path;
        while (*p) {
            if (*p == '\\' || *p == '/' || *p == ':') {
                if (*p == ':' && (p[1] == 0 || ((p[1] == '\\' || p[1] == '/' || p[1] == ':') && p[2] == 0))) {
                    *path = 0;
                    return 0;
                }
            }
            ++p;
        }
        (void)last;
        return (int)(p - path);
    }
    case 2: case 4: case 8: case 0x10: {
        unsigned short* prev = path - 1;
        unsigned short* cur = path;
        unsigned short* cut = prev;
        while (*cur) {
            unsigned short c = *cur;
            if (c == '\\' || c == '/' || c == ':') {
                cut = cur;
            }
            prev = cur;
            ++cur;
        }
        if (component < 8 && prev + 1 == cur) cut = prev;
        cut[1] = 0;
        return (int)(cut + 1 - path);
    }
    case 0x20: {
        unsigned short* prev = path - 1;
        unsigned short* cur = path;
        unsigned short* cut = prev;
        while (*cur) {
            if (*cur == '\\' || *cur == '/' || *cur == ':') {
                cur++;
                continue;
            }
            if (*cur == '.') cut = cur;
            prev = cur;
            ++cur;
        }
        if (prev < cut) { *cut = 0; prev = cut; }
        return (int)(prev - path);
    }
    default: {
        unsigned short* start = path + 1;
        while (*path++) {}
        return (int)(path - start);
    }
    }
}

// @ 0x00930070
__declspec(noinline) void SplitPathPtrs(unsigned short* path, void** pFile, void** pExt, void** pEnd)
{
    unsigned short* firstSep = 0;
    unsigned short* lastSep = 0;
    unsigned short* dot = 0;
    unsigned short* p = path;
    unsigned short c = *p;
    while (c) {
        int ci = c;
        if (ci == '\\' || ci == '/' || ci == ':') {
            if (firstSep == 0) firstSep = p;
            lastSep = p;
            dot = 0;
        }
        if (c == '.') dot = p;
        c = *++p;
    }
    *pFile = path;
    if (path[0] == '\\' && path[1] == '\\') {
        p = path + 2;
        int seps = 0;
        while (*p) {
            if (*p == '\\') {
                if (++seps == 2) break;
            } else if (IsSepChar(*p)) {
                break;
            }
            ++p;
        }
        *pFile = p;
        if (lastSep && lastSep < p) lastSep = *p ? p : 0;
        if (dot && dot < p) dot = 0;
    } else if (firstSep && *firstSep == ':') {
        *pFile = firstSep + 1;
    }
    *pExt = *pFile;
    if (lastSep) *pExt = lastSep + 1;
    if (dot) {
        *pEnd = dot;
        return;
    }
    *pEnd = p;
    while (*(unsigned short*)*pEnd) *pEnd = (unsigned short*)*pEnd + 1;
}

// @ 0x00930180
namespace EA { namespace IO {
void SplitPath(const wchar_t* path, wchar_t* drive, wchar_t* dir, wchar_t* filename, wchar_t* ext)
{
    const wchar_t* pDir;
    const wchar_t* pName;
    const wchar_t* pExt;
    SplitPathPtrs(path, &pDir, &pName, &pExt);

    const size_t kMaxLength = 0xff;
    const size_t nDrive = (pDir - path) > kMaxLength ? kMaxLength : (pDir - path);
    const size_t nDir = (pName - pDir) > kMaxLength ? kMaxLength : (pName - pDir);
    const size_t nName = (pExt - pName) > kMaxLength ? kMaxLength : (pExt - pName);
    const size_t nExt = wcslen(pExt) > kMaxLength ? kMaxLength : wcslen(pExt);

    if (drive) {
        wcsncpy(drive, path, nDrive);
        drive[nDrive] = 0;
    }
    if (dir) {
        wcsncpy(dir, pDir, nDir);
        dir[nDir] = 0;
    }
    if (filename) {
        wcsncpy(filename, pName, nName);
        filename[nName] = 0;
    }
    if (ext) {
        wcsncpy(ext, pExt, nExt);
        ext[nExt] = 0;
    }
}
}}  // namespace EA::IO

// @ 0x009302b0  EA::IO::SplitDirectory: the components of a path, last one first, each with a trailing separator
namespace EA { namespace IO {
static __forceinline bool IsSeparator(int c) { return c == L'\\' || c == L'/' || c == L':'; }
enum { kMaxDirectoryLength = 260 };                 // characters in each entry of the output array

uint32 SplitDirectory(const wchar_t* path, wchar_t* out, uint32 maxCount)
{
    const uint32 length = (uint32)wcslen(path);
    if (length != 0) {
        uint32 count = 0;
        int remaining = (int)length - 1;            // characters still to be split off, without a trailing separator
        int i = (int)length - 1;

        if (IsSeparator(path[i]))
            --i;
        if (!out)
            maxCount = 0xffffffff;                  // only count the components

        for (; i >= 0 && maxCount > count + 1; --i) {
            const bool separator = IsSeparator(path[i]);
            if (separator || i == 0) {
                uint32 n;
                if (separator) {
                    n = remaining - i;
                    if (out)
                        wcsncpy(out + count * kMaxDirectoryLength, path + i + 1, n);
                    remaining = i;
                } else {
                    n = remaining;
                    if (out)
                        wcsncpy(out + count * kMaxDirectoryLength, path, n);
                    remaining = 0;
                }
                if (n - 1 > 0xfe)                   // empty, or too long
                    return 0;
                if (out) {
                    wchar_t* const end = out + count * kMaxDirectoryLength + n;
                    if (IsSeparator(end[-1]))
                        end[0] = 0;
                    else {
                        end[0] = L'\\';
                        end[1] = 0;
                    }
                }
                ++count;
            }
        }

        bool fits = true;
        if ((uint32)remaining > 0 && maxCount > count) {    // what is left is the root
            if ((uint32)remaining < 256) {
                if (out) {
                    wcsncpy(out + count * kMaxDirectoryLength, path, remaining);
                    wchar_t* const end = out + count * kMaxDirectoryLength + remaining;
                    if (IsFilePathSeparator(end[-1]))
                        end[0] = 0;
                    else {
                        end[0] = L'\\';
                        end[1] = 0;
                    }
                }
                ++count;
            } else
                fits = false;
        }
        if (fits)
            return count;
    }
    return 0;
}
}}  // namespace EA::IO

// @ 0x00930480
namespace EA { namespace IO {
__declspec(noinline) void FullPath(wchar_t* dest, const wchar_t* src, uint32 unused, int mode)
{
    wchar_t buf[522];
    size_t n;
    buf[0] = 0;

    if ((uint32)(mode - 3) > 2) {
        Directory::GetCurrentWorkingDirectory(buf);
        n = wcslen(buf);
        if (!IsFilePathSeparator(buf[n - 1])) {
            buf[n] = L'\\';
            buf[n + 1] = 0;
        }
    } else {
        bool fromDrive = false;
        wchar_t c0 = src[0];
        if (c0 == 0 || src[1] == 0) {
            fromDrive = true;
        } else {
            bool done = false;
            if (c0 == L'\\' || c0 == L'/' || c0 == L':') {
                if (IsFilePathSeparator(src[1])) {
                    buf[0] = L'\\';
                    buf[1] = L'\\';
                    buf[2] = 0;
                    src += 2;
                    done = true;
                }
            }
            if (!done) {
                if (src[1] != L':') {
                    fromDrive = true;
                } else {
                    wchar_t w = (wchar_t)towlower(c0);
                    if ((unsigned)(w - 0x61) > 0x19) {
                        fromDrive = true;
                    } else {
                        w = (wchar_t)towlower(src[0]);
                        uint32 drive = (uint32)(w - 0x61);
                        wchar_t c1 = src[2];
                        src += 2;
                        if ((c1 == L'\\' || c1 == L'/' || c1 == L':') && (int)drive >= 0) {
                            if (drive < 0x1a)
                                buf[0] = (wchar_t)(drive + L'a');
                            else
                                buf[0] = L'c';
                            buf[1] = L':';
                            buf[2] = L'\\';
                            buf[3] = 0;
                            src += 1;
                        } else if (c1 == L'\\' || c1 == L'/' || c1 == L':') {
                            if (drive < 0x1a)
                                buf[0] = (wchar_t)(drive + L'a');
                            else
                                buf[0] = L'c';
                            buf[1] = L':';
                            buf[2] = L'\\';
                            buf[3] = 0;
                            src += 1;
                        } else {
                            // _wgetdcwd(drive+1, buf, 0x209)
                            if (_wgetdcwd((int)drive + 1, buf, 0x209) == 0)
                                Directory::GetCurrentWorkingDirectory(buf);
                            n = wcslen(buf);
                            if (!IsFilePathSeparator(buf[n - 1])) {
                                buf[n] = L'\\';
                                buf[n + 1] = 0;
                            }
                        }
                    }
                }
            }
        }
        if (fromDrive) {
            int drive = _getdrive() - 1;
            wchar_t c1 = src[0];
            if ((c1 == L'\\' || c1 == L'/' || c1 == L':') && drive >= 0) {
                if ((unsigned)drive < 0x1a)
                    buf[0] = (wchar_t)(drive + L'a');
                else
                    buf[0] = L'c';
                buf[1] = L':';
                buf[2] = L'\\';
                buf[3] = 0;
                src += 1;
            } else {
                if (_wgetdcwd(drive + 1, buf, 0x209) == 0)
                    Directory::GetCurrentWorkingDirectory(buf);
                n = wcslen(buf);
                if (!IsFilePathSeparator(buf[n - 1])) {
                    buf[n] = L'\\';
                    buf[n + 1] = 0;
                }
            }
        }
    }

    FullPath(dest, src, buf, mode);
}
}}  // namespace EA::IO

// @ 0x00930670
namespace EA { namespace IO {
__declspec(noinline) wchar_t* FullPath(wchar_t* dest, const wchar_t* src, const wchar_t* base, int mode)
{
    if (src == 0)
        return 0;
    if (base == 0)
        return (wchar_t*)FullPath(dest, (const wchar_t*)src, (const wchar_t*)0x104, mode);

    const wchar_t* pEnd = src + wcslen(src);
    const wchar_t* pSeek = src;
    wchar_t* out = dest;

    const wchar_t* b0 = base;
    const wchar_t* b1 = base;
    const wchar_t* b2 = base;
    bool copyBase = true;
    if (pSeek == pEnd) {
        SplitPathPtrs((const wchar_t*)base, &b0, &b1, &b2);
        const wchar_t* q = b0;
        if (*b0 == L'\\' || *b0 == L'/' || *b0 == L':')
            q = b0 + 1;
        pSeek = q;
        if (base == q)
            copyBase = false;
    }

    if (copyBase) {
        do {
            wchar_t* prev = out;
            wchar_t c = *b2++;
            if (c == L'/')
                c = L'\\';
            if (prev == dest + 0x104) {
                dest[0x103] = 0;
                return 0;
            }
            *prev = c;
            out = prev + 1;
        } while (b2 != pSeek);

        if (!IsFilePathSeparator(out[-1])) {
            if (out == dest + 0x104) {
                dest[0x103] = 0;
                return 0;
            }
            *out = L'\\';
            out = out + 1;
        }
    }

    if (out == dest + 0x104) {
        dest[0x103] = 0;
        return 0;
    }
    *out = 0;

    // now append src with . and .. processing
    {
        const wchar_t* dirStart;
        const wchar_t* nameStart;
        const wchar_t* extStart;
        SplitPathPtrs(dest, &dirStart, &nameStart, &extStart);
        bool bVar11 = (dirStart == dest);
        const wchar_t* cur = dirStart;
        if (*cur == L'\\' || *cur == L'/' || *cur == L':')
            cur = cur + 1;
        bool skip = false;
        char atStart = 1;

        do {
            wchar_t c = *pSeek++;
            if (c == L'\\' || c == L'/' || c == L':') {
                if (atStart == 0) {
                    atStart = 1;
                    if (c == L'/')
                        c = L'\\';
                    if (out == dest + 0x104) {
                        dest[0x103] = 0;
                        return 0;
                    }
                    *out++ = c;
                }
                continue;
            }
            if (c == L'.') {
                if (atStart != 0) {
                    wchar_t nx = *pSeek;
                    if (nx == 0 || IsFilePathSeparator(nx)) {
                        if (dirStart < out && IsFilePathSeparator(out[-1]))
                            continue;
                    } else if (nx == L'.' &&
                               ((pSeek[1] == 0 || IsFilePathSeparator(pSeek[1])) && !skip)) {
                        const wchar_t* ps = out;
                        if (dirStart < out) {
                            int i = 0;
                            do {
                                if (IsFilePathSeparator(ps[-1]) && (++i > 1))
                                    break;
                                ps--;
                            } while (dirStart < ps);
                        }
                        if (!((*ps == L'.' && ps[1] == L'.') &&
                              !(ps[2] != 0 && !IsFilePathSeparator(ps[2])))) {
                            if (ps == dirStart)
                                skip = bVar11;
                            out = (wchar_t*)ps;
                            continue;   // loop back with pSeek already advanced
                        }
                    }
                }
                skip = false;
            } else {
                skip = false;
            }
            atStart = 0;
            if (out == dest + 0x104) {
                dest[0x103] = 0;
                return 0;
            }
            *out++ = c;
            if (c == 0)
                return dest;
        } while (true);
    }
}
}}  // namespace EA::IO

// @ 0x00930950
namespace EA { namespace IO {
bool FUN_00930950(const wchar_t* path, int len)
{
    if ((uint32)(len - 3) <= 2) {
        int iVar1 = iswctype(path[0], 0x103);
        if (((iVar1 != 0) && path[1] == L':' && path[2] == L'\\') ||
            (path[0] == L'\\' && path[1] == L'\\'))
            return true;
    } else if (path[0] == L'\\') {
        return true;
    }
    return false;
}
}}  // namespace EA::IO

// @ 0x009309b0
namespace EA { namespace IO {
extern "C" wchar_t* FUN_009309b0(wchar_t* dest, const wchar_t* src, const wchar_t* arg3, int arg4) throw(...)
{
    if (FUN_00930950(src, 4)) {
        if (wcslen(src) < 0x103) {
            wcscpy(dest, src);
            return dest;
        }
        return 0;
    }
    return FullPath(dest, src, arg3, arg4);
}
}}  // namespace EA::IO

// @ 0x00930a30
namespace EA { namespace IO {
wchar_t* FUN_00930a30(const wchar_t* src, wchar_t* dst, wchar_t sep)
{
    const wchar_t* p = src;
    wchar_t* out = dst;
    while (*p) {
        const wchar_t c = *p;
        if (IsSepChar(c) && c != L':')
            *out = sep;
        else
            *out = c;
        ++p;
        ++out;
    }
    if (p == src || !IsSepChar(p[-1]))
        *out++ = sep;
    *out = 0;
    return dst;
}
}}

// @ 0x00930ab0
namespace EA { namespace IO {
bool IsSubdirectory(const wchar_t* parent, const wchar_t* child, int mode)
{
    bool bVar1 = true;
    const wchar_t* pwVar5 = parent;
    wchar_t wVar4 = parent[0];
    if (wVar4 != 0) {
        if (mode == 2 || mode == 3 || mode == 4 || (bVar1 = true, mode == 5))
            bVar1 = false;
        do {
            pwVar5 = parent;
            wchar_t wVar3 = child[0];
            if (wVar3 == 0)
                return false;
            if (wVar4 == L'\\' || wVar4 == L'/' || wVar4 == L':') {
                if (wVar3 != L'\\' && wVar3 != L'/' && wVar3 != L':')
                    return false;
            } else if (bVar1) {
                if (wVar3 != wVar4)
                    return false;
            } else {
                if ((wchar_t)towlower(wVar3) != (wchar_t)towlower(wVar4))
                    return false;
            }
            wVar4 = pwVar5[1];
            child = child + 1;
            parent = pwVar5 + 1;
        } while (wVar4 != 0);

        wVar4 = *pwVar5;
        if (((wVar4 != L'\\' && wVar4 != L'/' && wVar4 != L':')) &&
            (*child != 0 && !IsFilePathSeparator(*child)))
            return false;
    }
    return true;
}
}}  // namespace EA::IO

// @ 0x00930ba0
namespace EA { namespace IO {
extern "C" __declspec(noinline) const wchar_t* FUN_00930ba0(const wchar_t* first, const wchar_t* last, const wchar_t* setFirst, const wchar_t* setLast) throw(...)
{
    for (; first != last; ++first) {
        const wchar_t* ps = setFirst;
        while (ps != setLast && *first != *ps)
            ++ps;
        if (ps == setLast)
            return first;
    }
    return last;
}
}}  // namespace EA::IO

// @ 0x00930bf0
const wchar_t* PathObj::GetFirst()
{
    const wchar_t* a;
    const wchar_t* b;
    const wchar_t* c;
    EA::IO::SplitPathPtrs((const wchar_t*)this, &a, &b, &c);
    return b;
}

// @ 0x00930c10
namespace EA { namespace IO {
const wchar_t* FilePath_s0093_0180::GetExtension()
{
    const wchar_t* a;
    const wchar_t* b;
    const wchar_t* c;
    SplitPathPtrs(mPath, &a, &b, &c);
    return c;
}
}}  // namespace EA::IO

// @ 0x00930c30
namespace EA { namespace IO {
uint32 FilePath_s0093_0180::GetDirectory(wchar_t* buffer, uint32 maxLen)
{
    const wchar_t* a;
    const wchar_t* b;
    const wchar_t* c;
    SplitPathPtrs(mPath, &a, &b, &c);
    uint32 n = (uint32)(((int)(c != 0 ? c : b + wcslen(b)) - (int)b) >> 1);
    if (n < maxLen) {
        memcpy(buffer, b, n * 2);
        *(wchar_t*)(n * 2 + (int)buffer) = 0;
    }
    return n;
}
}}  // namespace EA::IO

static inline uint32 CopyRangeTo(const wchar_t* first, const wchar_t* last, wchar_t* buffer, uint32 maxLen)
{
    if (last == 0)
        last = first + wcslen(first);
    uint32 n = (uint32)(last - first);
    if (n < maxLen) {
        memcpy(buffer, first, n * 2);
        *(wchar_t*)(n * 2 + (int)buffer) = 0;
    }
    return n;
}

// @ 0x00930cb0
namespace EA { namespace IO {
uint32 FilePath_s0093_0180::GetFileName(wchar_t* buffer, uint32 maxLen)
{
    const wchar_t* a;
    const wchar_t* b;
    const wchar_t* c;
    SplitPathPtrs(mPath, &a, &b, &c);
    return CopyRangeTo(b, 0, buffer, maxLen);
}
}}  // namespace EA::IO

// @ 0x00930d20
namespace EA { namespace IO {
uint32 FilePath_s0093_0180::GetDriveAndDirectory(wchar_t* buffer, uint32 maxLen)
{
    const wchar_t* a;
    const wchar_t* b;
    const wchar_t* c;
    SplitPathPtrs(mPath, &a, &b, &c);
    uint32 n = (uint32)(((int)(b != 0 ? b : mPath + wcslen(mPath)) - (int)mPath) >> 1);
    if (n < maxLen) {
        memcpy(buffer, mPath, n * 2);
        *(wchar_t*)(n * 2 + (int)buffer) = 0;
    }
    return n;
}
}}  // namespace EA::IO

// @ 0x00930da0
bool PathBuf::AssignWImpl(const wchar_t* path)
{
    uint32 local_4 = 0;
    EA::IO::FUN_009309b0(mPath, path, (const wchar_t*)&local_4, 4);
    return true;
}

void PathBuf::AssignW(const wchar_t* path)
{
    AssignWImpl(path);
}

// @ 0x00930dd0
namespace EA { namespace IO {
void FUN_00930dd0(const wchar_t* path, const wchar_t** outDir, const wchar_t** outName, const wchar_t** outExt)
{
    const wchar_t* a;
    const wchar_t* b;
    const wchar_t* c;
    SplitPathPtrs(path, &a, &b, &c);
    *outDir = a;
    *outName = b;
    *outExt = c;
}
}}  // namespace EA::IO

// @ 0x00930f60
namespace EA { namespace IO {
wchar_t* FilePath_s0093_0180::SetPath(const wchar_t* src)
{
    uint32 local_4;
    mPath[0] = 0;
    local_4 = 0;
    FUN_009309b0(mPath, src, (const wchar_t*)&local_4, 4);
    return mPath;
}
}}  // namespace EA::IO

// @ 0x00930f90
namespace EA { namespace IO {
void FilePath_s0093_0180::AppendDirectory()
{
    const wchar_t* a;
    const wchar_t* b;
    const wchar_t* c;
    SplitPathPtrs(mPath, &a, &b, &c);
    *(wchar_t*)b = 0;
}
}}  // namespace EA::IO

// @ 0x00930fc0
namespace EA { namespace IO {
void FilePath_s0093_0180::ReplacePathComponent(int param_2, int param_3, const wchar_t* src, bool flag)
{
    // comp[] = { whole path, directory, name, extension, null }.  Both the source
    // and the destination side are addressed by the requested component index
    // (index 4 is a permanent null, which is how FUN_00931100 strips a component:
    // ReplacePathComponent(2, 4, ...)).  The source components are read before the
    // destination split overwrites the same array.
    const wchar_t* comp[5];
    comp[0] = 0; comp[1] = 0; comp[2] = 0; comp[3] = 0; comp[4] = 0;
    // When flag is false the source side of the replace is the path itself and
    // its end is a null (retail keeps src in esi and zero in edi across the call).
    const wchar_t* pFVar4 = src;
    const wchar_t* pFVar5 = 0;

    if (flag) {
        comp[0] = src;
        SplitPathPtrs(src, &comp[1], &comp[2], &comp[3]);
        pFVar4 = comp[param_2];
        pFVar5 = comp[param_3];
    }

    comp[0] = mPath;
    comp[1] = 0; comp[2] = 0; comp[3] = 0; comp[4] = 0;
    SplitPathPtrs(mPath, &comp[1], &comp[2], &comp[3]);
    wchar_t uVar3 = 0;
    wchar_t uVar2 = 0;
    if (pFVar5 != pFVar4) {
        if (param_2 == 3)
            uVar3 = L'.';
        if (param_3 == 2)
            uVar2 = L'\\';
    }
    // Retail hands the second split the three dead argument slots (param_3, src,
    // flag) as its out-pointers, in reverse: arg4 = param_3 slot gets the extension,
    // arg3 = src slot gets the name and arg2 = flag slot gets the directory.  So the
    // array's out-of-range neighbours 7, 8 and 9 hold ext, name and dir.  Component
    // indices come from the caller unvalidated, so reproduce that aliasing here;
    // every other index reads the plain array entry.
    reinterpret_cast<FilePath*>(this)->SafeReplace(
        (const unsigned short*)((param_2 >= 7 && param_2 <= 9) ? comp[10 - param_2] : comp[param_2]),
        (const unsigned short*)((param_3 >= 7 && param_3 <= 9) ? comp[10 - param_3] : comp[param_3]),
        (const unsigned short*)pFVar4, (const unsigned short*)pFVar5, uVar3, uVar2);
}
}}  // namespace EA::IO

// @ 0x00931100
void PathBuf::SetNameImpl(const wchar_t* src, bool flag)
{
    ((EA::IO::FilePath_s0093_0180*)this)->ReplacePathComponent(2, 4, src, flag);
}

void PathBuf::SetName(const wchar_t* src, int flag)
{
    SetNameImpl(src, flag != 0);
}

// @ 0x00931250
namespace EA { namespace IO {
namespace {
// eastl::fixed_string<wchar_t, 260>
struct FixedPath {
    wchar_t* mpBegin;                    // +0x00
    wchar_t* mpEnd;                      // +0x04
    wchar_t* mpCapacity;                 // +0x08
    int      mOverflowAllocator;         // +0x0c
    wchar_t* mpPoolBegin;                // +0x10
    wchar_t  mBuffer[260];               // +0x14

    FixedPath()
    {
        mpPoolBegin = mBuffer;
        mBuffer[0]  = 0;
        mpBegin = mpEnd = mpPoolBegin;
        mpCapacity = mpBegin + 260;
    }
    explicit FixedPath(const wchar_t* pString)
    {
        Init();
        assign(pString, pString + CharStrlen(pString));
    }
    FixedPath(const FixedPath& x)
    {
        Init();
        assign(x.mpBegin, x.mpEnd);
    }
    ~FixedPath()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    void push_back(wchar_t c);           // 0x00930ed0
    void resize(size_t n);               // 0x009310a0

    static const size_t npos = (size_t)-1;
    void Init()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 260;
        *mpBegin = 0;
    }
    void assign(const wchar_t* pBegin, const wchar_t* pEnd);   // 0x0088c3d0
    size_t find(wchar_t c, size_t position = 0) const
    {
        if (position < size()) {
            const wchar_t* pResult = mpBegin + position;
            while (pResult != mpEnd && *pResult != c)
                ++pResult;
            if (pResult != mpEnd)
                return (size_t)(pResult - mpBegin);
        }
        return npos;
    }
    size_t find_first_not_of(const wchar_t* pSet) const
    {
        const wchar_t* pResult = FUN_00930ba0(mpBegin, mpEnd, pSet, pSet + CharStrlen(pSet));
        if (pResult != mpEnd)
            return (size_t)(pResult - mpBegin);
        return npos;
    }
    void MakeLower() { ((FixedPathString*)this)->make_lower(); }
    void erase(size_t position, size_t n = npos) { ((WStrErase*)this)->Fn8e3a70(position, n); }
};
// eastl::operator==(const basic_string<T>&, const T*).  The body is visible here, as in the original header: the
// compiler then knows the call leaves the string unchanged.
template <typename T>
__declspec(noinline) bool operator==(const FixedPath& a, const T* p)   // 0x006ab760
{
    const size_t n = CharStrlen(p);
    return a.size() == n && memcmp(a.mpBegin, p, n * sizeof(T)) == 0;
}
__forceinline bool IsReservedCharacter(wchar_t c)
{
    return c == L'<' || c == L'>' || c == L':' || c == L'\\' || c == L'/' || c == L'"' || c == L'|' || c == L'*' || c == L'?';
}
}
bool MakeFileNameValid(const wchar_t* pSource, wchar_t* pDestination)
{
    FixedPath name;
    for (; *pSource; ++pSource) {
        if (!IsReservedCharacter(*pSource))
            name.push_back(*pSource);
    }
    if (name.size() > 256)
        name.resize(256);
    wcscpy(pDestination, name.mpBegin);
    return name.size() > 0;
}
}}  // namespace EA::IO

// @ 0x00931460
namespace EA { namespace IO {
bool IsFileNameValid(const wchar_t* pName, int nFileSystem)
{
    FixedPath name(pName);
    const size_t nLength = name.size();
    if (nLength <= 256) {
        for (size_t i = 0; i < nLength; ++i) {
            if (IsReservedCharacter(name.mpBegin[i]))
                return false;
        }
        if (nFileSystem == 2 || nFileSystem == 3 || nFileSystem == 4 || nFileSystem == 5) {
            FixedPath baseName(name);
            baseName.MakeLower();
            const size_t nDot = baseName.find(L'.');
            if (nDot != FixedPath::npos)
                baseName.erase(nDot);
            for (size_t i = 0; i < sizeof(kReservedDeviceNames) / sizeof(kReservedDeviceNames[0]); ++i) {
                if (baseName == kReservedDeviceNames[i])
                    return false;
            }
        }
        if (name.find_first_not_of(L". ") == FixedPath::npos)
            return false;
    }
    return true;
}
}}  // namespace EA::IO
