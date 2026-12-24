// src/game/UTFSpore_Win32/URL.cpp -- migrated from slice(s) s0094bb50, s0094abe0, s00949cc0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/URL.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Internet/URL.h"
#include "EA/Internet/INetFileCache.h"
#include <string.h>
#include <wchar.h>
#include <stdlib.h>
#include <ctype.h>
#include <wctype.h>
#include "EA/Sockets/DatagramSocket.h"
#include "EA/Sockets/IPAddress.h"
#include "EA/Sockets/Manager.h"
#include "EA/Sockets/StreamSocket.h"
#include "WSAData.h"
#include <new>
struct D_0047bf30 {  // defined in SPGonzago/_at_0047bf30.cpp
    int FUN_0047bf30(int, int);  // 0x0047bf30
};
namespace SP {
namespace Pollen {
struct String8 {  // defined in SPGonzago/SPGonzagoDebug.cpp
    SP::Pollen::String8* erase(unsigned int, unsigned int);  // 0x0061e200
}; } }
void operator delete[](void*);  // 0x00f47380
struct string_s0053_00d0 {  // defined in SPGonzago/InteractionAgent.cpp
    void push_back(char);  // 0x005306c0
};
int Sprintf8(char*, char const*, ...);  // 0x00938470

// ---- items of slice s00949cc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
struct allocator_s0094_9cc0 { int mAlloc; };
}
namespace eastl {
template <class T> struct EmptyString { static T s[8]; };
}
namespace eastl {
template <class T> T EmptyString<T>::s[8];
}
namespace eastl {
template <class T>
struct basic_string_s0094_9cc0 {
    T* mpBegin;                 // +0
    T* mpEnd;                   // +4
    T* mpCapacity;              // +8
    allocator_s0094_9cc0 mAllocator;       // +0xc

    basic_string_s0094_9cc0() {
        mpBegin = EmptyString<T>::s;
        mpEnd = mpBegin;
        mpCapacity = EmptyString<T>::s + 1;
    }
    basic_string_s0094_9cc0& operator=(const basic_string_s0094_9cc0& o) {
        if (&o != this) assign(o.mpBegin, o.mpEnd);
        return *this;
    }
    basic_string_s0094_9cc0& assign(const T* first, const T* last);
    basic_string_s0094_9cc0& append(const T* first, const T* last);
    basic_string_s0094_9cc0& erase(unsigned int pos, unsigned int n);
    unsigned int  find(const T* s, unsigned int pos) const;
    unsigned int  find(T c, unsigned int pos) const;
    unsigned int  rfind(T c, unsigned int pos) const;
    void clear() {
        if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; }
    }
    unsigned int length() const { return (unsigned int)(mpEnd - mpBegin); }
    const T* c_str() const { return mpBegin; }
    bool empty() const { return mpBegin == mpEnd; }
};
}
namespace eastl {
typedef basic_string_s0094_9cc0<char>    string;
}
namespace eastl {
bool operator==(const string& lhs, const char* rhs);
}
namespace eastl {
const char* search_char(const char* first, const char* last,
                        const char* pBegin, const char* pEnd);
}
using eastl::string;
namespace EA {
namespace Internet {
class RetailURL {
public:
    bool   mbStrictConformance;      // +0x00
    int    mnMaxComponentLength;     // +0x04
    bool   mbParsed;                 // +0x08
    int    mURLType;                 // +0x0c
    string msURL;                    // +0x10
    string msComponent[9];           // +0x20

    RetailURL();
    RetailURL(const char* p);
    RetailURL& operator=(const RetailURL& o);

    void SetURL(const char* p, bool b);
    void SetComponent(int index, const char* p);
    void SetPort(unsigned int port);  // 0x0094a750 (EA::Internet::URL::SetPort)
    unsigned int GetPort();
    bool ParseUsernameAndPassword(string* pstr);  // 0x0094a9f0 (EA::Internet::URL::ParseUsernameAndPassword)
    bool ParseURLFILE(string* pstr);  // 0x0094aae0 (EA::Internet::URL::ParseURLFILE)
    static bool CanonicalizePath(const char* pszPath, string* pstr);  // 0x0094a7a0 (EA::Internet::URL::CanonicalizePath)
};
}
}
namespace EA {
namespace Internet {
inline RetailURL::RetailURL()
    : mbStrictConformance(true), mnMaxComponentLength(0x80), mbParsed(false), mURLType(0) {
}
}
}
namespace EA {
namespace Internet {
inline RetailURL::RetailURL(const char* p)
    : mbStrictConformance(true), mnMaxComponentLength(0x80), mbParsed(false), mURLType(0) {
    if (p) msURL.assign(p, p + strlen(p));
}
}
}
namespace EA {
namespace Internet {
inline RetailURL& RetailURL::operator=(const RetailURL& o) {
    if (&o != this) {
        mbStrictConformance = o.mbStrictConformance;
        mnMaxComponentLength = o.mnMaxComponentLength;
        mbParsed = o.mbParsed;
        mURLType = o.mURLType;
        msURL = o.msURL;
        for (int i = 0; i < 9; ++i)
            msComponent[i] = o.msComponent[i];
    }
    return *this;
}
}
}
// ---- items of slice s00949cc0 end

// ---- items of slice s0094abe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct BasicString {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    char* mpLink;       // +0x0c

    void CopyFrom(const BasicString& o);                                // 0x0057cb10

    int find(char const *s, unsigned int pos) const;   // 0x00841d00
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    const char* data() const { return mpBegin; }
    static const char* ScanChar(const char* first, const char* last, char c) {
        while ((first != last) && !(*first == c)) ++first;
        return first;
    }
    unsigned int find(char c, unsigned int position = 0) const {
        if (position < size()) {
            const char* const p = ScanChar(mpBegin + position, mpEnd, c);
            if (p != mpEnd)
                return (unsigned int)(p - mpBegin);
        }
        return 0xffffffffu;
    }
    BasicString& operator=(const BasicString& x) {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    BasicString& FUN_00454cb0(const char* first, const char* last);     // 0x00454cb0
    BasicString& assign(const char* first, const char* last) { return FUN_00454cb0(first, last); }
    BasicString& assign(const char* p, unsigned n) { return assign(p, p + n); }
    BasicString& assign(int n, char c);                                 // 0x0094acc0 (defined here)
    void append(const char* first, const char* last);           // 0x00455d60
    void resize(int n, char c);                                 // 0x0047bf30
};
struct PackStr { void Insert(char* p, const char* a, const char* b); };   // 0x0068c9e0
struct URL {
    bool mbStrictConformance;      // +0x00
    int  mnMaxComponentLength;     // +0x04
    bool mbParsed;                 // +0x08
    int  mURLType;                 // +0x0c
    BasicString  msURL;                    // +0x10
    BasicString  msComponent[9];           // +0x20

    URL(const char* s);                        // 0x0094a560
    void Fn60a100();                           // 0x0060a100 (dtor)

    bool ParseScheme(BasicString& s);          // 0x0094ad40
    bool ParseServerAndPort(BasicString& s);   // 0x0094b050
    bool ParseURLHTTP(BasicString& s);         // 0x0094b2a0
    bool ParseURLFTP(BasicString& s);          // 0x0094b510
    bool Fn94b760(BasicString& s);             // 0x0094b760
    bool Fn94b8e0();                   // 0x0094b8e0
    int  Fn94baa0();                   // 0x0094baa0
    BasicString* GetPart(int i);               // 0x0094baf0
    bool ParseUsernameAndPassword(BasicString& s);   // 0x0094a9f0
    bool ParseURLFILE(BasicString& s);               // 0x0094aae0

    static bool IsURLRelative(const char* url);                     // 0x0094ba30
    static bool ConvertPathToEncodedForm(const char* path, BasicString& out, const char* extra); // 0x0094b610
};
enum { kScheme = 0, kUser = 1, kPassword = 2, kServer = 3, kPort = 4, kPath = 5, kParms = 6, kQuery = 7, kFrag = 8 };
enum {
    kURLTypeUndefined = 0, kURLTypeUnknown = 1, kURLTypeHTTP = 2, kURLTypeHTTPS = 3,
    kURLTypeFile = 4, kURLTypeFTP = 5, kURLTypeMailTo = 6, kURLTypeRelative = 7
};
static __forceinline void StrClear(BasicString* s) {
    if (s->mpBegin != s->mpEnd) {
        *s->mpBegin = 0;
        s->mpEnd = s->mpBegin;
    }
}
static bool StrEquals(const BasicString* s, const char* c) {
    const char* p = s->mpBegin;
    while (p != s->mpEnd && *c && *p == *c) { ++p; ++c; }
    return p == s->mpEnd && *c == 0;
}
static unsigned int FindChar(const BasicString* s, char ch) {
    const char* p = s->mpBegin;
    const char* e = s->mpEnd;
    while (p != e) {
        if (*p == ch) return (unsigned int)(p - s->mpBegin);
        ++p;
    }
    return 0xffffffffu;
}
// ---- items of slice s0094abe0 end

// ---- items of slice s0094bb50 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
class allocator_s0094_bb50 { public: int mAlloc; };
}
namespace eastl {
template <class T>
struct basic_string_s0094_bb50 {
    T* mpBegin;                 // +0x00
    T* mpEnd;                   // +0x04
    T* mpCapacity;              // +0x08
    allocator_s0094_bb50 mAllocator;       // +0x0c

    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    unsigned int length() const { return (unsigned int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }

    void AssignRange(const T* first, const T* last);  // 0x00454cb0
    void AssignCStr(const T* p);                      // 0x006a4380
    void Append(const T* first, const T* last);       // 0x00455d60
    void CopyFrom(const basic_string_s0094_bb50& o);             // 0x0057cb10
    unsigned int RFind(T c, unsigned int pos) const;  // 0x00609f40
    void Erase(unsigned int pos, unsigned int n);     // 0x0061e200
    void Destroy();                                   // 0x00530670
};
}
namespace eastl {
typedef basic_string_s0094_bb50<char> string_s0094_bb50;
}
struct URL_s0094_bb50 {
    bool          mbStrictConformance;    // +0x00
    int           mnMaxComponentLength;   // +0x04
    bool          mbParsed;               // +0x08
    int           mURLType;               // +0x0c
    eastl::string_s0094_bb50 msURL;                  // +0x10
    eastl::string_s0094_bb50 msComponent[9];         // +0x20

    void Construct(const char* p);                 // 0x0094a560
    void Destroy();                                // 0x0060a100
    URL_s0094_bb50& Assign(const URL_s0094_bb50& o);                     // 0x0094a630
    bool ParseURL(eastl::string_s0094_bb50* pstr);            // 0x0094b760
    static void CanonicalizePath(const char* pszPath, eastl::string_s0094_bb50* pstr);  // 0x0094a7a0

    bool FUN_0094bb50(char* a, char* b);
};
static void EaStrAssign(eastl::string_s0094_bb50& s, const char* p) {
    unsigned int n = (unsigned int)strlen(p);
    unsigned int size = n + 1;
    if (size < 2) {
        s.mpBegin = (char*)0x01667bac;
        s.mpCapacity = (char*)0x01667bad;
    } else {
        s.mpBegin = (char*)operator new[](size, "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
        s.mpCapacity = s.mpBegin + size;
    }
    memcpy(s.mpBegin, p, n);
    s.mpEnd = s.mpBegin + n;
    *s.mpEnd = 0;
}
static void EaStrFree(eastl::string_s0094_bb50& s) {
    if ((int)(s.mpCapacity - s.mpBegin) > 1 && s.mpBegin != 0)
        operator delete[](s.mpBegin);
}
// ---- items of slice s0094bb50 end

// @ 0x0094a6a0
namespace EA { namespace Internet {
void RetailURL::SetURL(const char* p, bool b)
{
    if (b) mbParsed = false;
    if (p != 0)
        msURL.assign(p, p + strlen(p));
    else
        msURL.clear();
}
}}  // namespace EA::Internet

// @ 0x0094a6f0
namespace EA { namespace Internet {
void RetailURL::SetComponent(int index, const char* p)
{
    if (p != 0)
        msComponent[index].assign(p, p + strlen(p));
    else
        msComponent[index].clear();
}
}}  // namespace EA::Internet

// @ 0x0094a750
void EA::Internet::URL::SetPort(unsigned int port)
{
    char buf[20];
    Sprintf8(buf, "%u", port);
    msComponent[4].assign(buf, buf + strlen(buf));
}

// @ 0x0094a7a0
namespace EA { namespace Internet {
bool RetailURL::CanonicalizePath(const char* pszPath, string* pstr)
{
    if (pstr->mpBegin != pszPath)
        pstr->assign(pszPath, pszPath + strlen(pszPath));

    if (pstr->length() >= 1) {
        unsigned int pos = 0;
        for (;;) {
            const char* begin = pstr->mpBegin;
            const char* end = pstr->mpEnd;
            unsigned int len = (unsigned int)(end - begin);
            unsigned int idx;
            if (pos + 2 > len) {
                idx = 0xffffffff;
            } else {
                const char* found = (const char*)eastl::search_char(
                    begin + pos, end, "./", "./" + 2);
                idx = (found == end) ? 0xffffffff : (unsigned int)(found - begin);
            }
            if (idx >= len)
                break;
            pos = idx + 1;
            if (idx != 0 && begin[idx - 1] == '.')
                continue;
            unsigned int remaining = len - idx;
            unsigned int n = (remaining < 2) ? remaining : 2;
            const char* dst = begin + idx;
            const char* src = begin + idx + n;
            if (dst != src) {
                memmove((void*)dst, src, (unsigned int)(end - src) + 1);
                pstr->mpEnd = (char*)(pstr->mpEnd + (dst - src));
            }
        }
    }

    {
        const char* end = pstr->mpEnd;
        unsigned int len = (unsigned int)(end - pstr->mpBegin);
        if (len >= 1 && end[-1] == '.' && (len == 1 || end[-2] == '/'))
            pstr->erase(len - 1, 1);
    }

    {
        const char* begin = pstr->mpBegin;
        const char* end = pstr->mpEnd;
        unsigned int len = (unsigned int)(end - begin);
        if (len >= 4) {
            if (len >= 2)
                iswctype((unsigned short)begin[0], 0x103);
            for (;;) {
                begin = pstr->mpBegin;
                end = pstr->mpEnd;
                unsigned int l = (unsigned int)(end - begin);
                unsigned int idx;
                if (l < 4) {
                    idx = 0xffffffff;
                } else {
                    const char* found = (const char*)eastl::search_char(
                        begin, end, "/../", "/../" + 4);
                    idx = (found == end) ? 0xffffffff : (unsigned int)(found - begin);
                }
                if (idx >= l)
                    break;
                if (idx == 0) {
                    unsigned int remaining = l;
                    unsigned int n = (remaining < 3) ? remaining : 3;
                    const char* dst = begin;
                    const char* src = begin + n;
                    if (dst != src) {
                        memmove((void*)dst, src, (unsigned int)(end - src) + 1);
                        pstr->mpEnd = (char*)(pstr->mpEnd + (dst - src));
                    }
                } else {
                    unsigned int start = idx - 1;
                    while (start != 0xffffffff && begin[start] != '/')
                        --start;
                    ++start;
                    unsigned int remaining = l - start;
                    unsigned int n2 = (idx - start) + 4;
                    unsigned int n = (remaining < n2) ? remaining : n2;
                    const char* dst = begin + start;
                    const char* src = begin + start + n;
                    if (dst != src) {
                        memmove((void*)dst, src, (unsigned int)(end - src) + 1);
                        pstr->mpEnd = (char*)(pstr->mpEnd + (dst - src));
                    }
                }
            }
        }
    }

    {
        const char* begin = pstr->mpBegin;
        unsigned int len = (unsigned int)(pstr->mpEnd - begin);
        if (len >= 4) {
            unsigned int last = len - 3;
            if (pstr->rfind('/', 0xffffffff) == last && begin[last + 1] == '.'
                && begin[last + 2] == '.') {
                unsigned int i = last - 1;
                while (i != 0xffffffff && begin[i] != '/')
                    --i;
                pstr->erase(i + 1, (last - (i + 1)) + 3);
            }
        }
    }
    return true;
}
}}  // namespace EA::Internet

namespace EA { namespace Internet {
// Inline character search, used for the '@' that ends the user-info part.
inline const char* FindCharacter(const char* first, const char* last, char value)
{
    while (first != last && *first != value)
        ++first;
    return first;
}

inline unsigned int FindAtSign(const string& s)
{
    if (s.length() != 0) {
        const char* p = FindCharacter(s.mpBegin, s.mpEnd, '@');
        if (p != s.mpEnd)
            return (unsigned int)(p - s.mpBegin);
    }
    return 0xffffffff;
}

// @ 0x0094a9f0
bool RetailURL::ParseUsernameAndPassword(string* pstr)
{
    msComponent[1].clear();
    msComponent[2].clear();
    if (pstr->find("//", 0) == 0) {
        const unsigned int at = FindAtSign(*pstr);
        const unsigned int len = pstr->length();
        if (at < len) {
            msComponent[1].assign(pstr->mpBegin, pstr->mpBegin + at);
            pstr->erase(0, at + 1);
            const unsigned int colon = msComponent[1].find(':', 0);
            if (colon < msComponent[1].length()) {
                // The password is the rest of the user-info after the colon.
                const char* first = msComponent[1].mpBegin + colon + 1;
                msComponent[2].assign(first, first + (msComponent[1].length() - colon) - 1);
                msComponent[1].erase(colon, msComponent[1].length() - colon);
            }
        }
    }
    return true;
}
}}  // namespace EA::Internet

// @ 0x0094aae0
namespace EA { namespace Internet {
bool RetailURL::ParseURLFILE(string* pstr)
{
    if (msComponent[3] == "localhost")
        msComponent[3].clear();
    if (pstr->length() >= 3 && pstr->mpBegin[0] == '/' && iswctype(pstr->mpBegin[1], 0x103)
        && pstr->mpBegin[2] == ':')
        pstr->erase(0, 1);
    else if (pstr->mpBegin[1] == '\\' && pstr->mpBegin[2] == '\\')
        pstr->erase(0, 1);
    msComponent[6].clear();
    msComponent[7].clear();
    msComponent[8].clear();
    msComponent[5] = *pstr;
    pstr->clear();
    return true;
}
}}  // namespace EA::Internet

// @ 0x0094abe0
bool EA::Internet::URL::ParseURLMailTo(eastl::basic_string<char, eastl::allocator> & param)
{
    eastl::basic_string<char,eastl::allocator>* p5 = &msComponent[kPath];
    if (p5->mpBegin != p5->mpEnd) {
        *p5->mpBegin = 0;
        p5->mpEnd = p5->mpBegin;
    }
    if (msComponent[kParms].mpBegin != msComponent[kParms].mpEnd) {
        *msComponent[kParms].mpBegin = 0;
        msComponent[kParms].mpEnd = msComponent[kParms].mpBegin;
    }
    if (msComponent[kQuery].mpBegin != msComponent[kQuery].mpEnd) {
        *msComponent[kQuery].mpBegin = 0;
        msComponent[kQuery].mpEnd = msComponent[kQuery].mpBegin;
    }
    if (msComponent[kFrag].mpBegin != msComponent[kFrag].mpEnd) {
        *msComponent[kFrag].mpBegin = 0;
        msComponent[kFrag].mpEnd = msComponent[kFrag].mpBegin;
    }
    if (&param != p5)
        p5->assign(param.mpBegin, param.mpEnd);
    if (param.mpBegin != param.mpEnd) {
        *param.mpBegin = 0;
        param.mpEnd = param.mpBegin;
    }
    return (int)(p5->mpEnd - p5->mpBegin) != 0;
}

// @ 0x0094ac90
bool EA::Internet::URL::ParseURLUnknown(eastl::basic_string<char, eastl::allocator> & param)
{
    eastl::basic_string<char,eastl::allocator>* p5 = &msComponent[kPath];
    if (&param != p5)
        p5->assign(param.mpBegin, param.mpEnd);
    if (param.mpBegin != param.mpEnd) {
        *param.mpBegin = 0;
        param.mpEnd = param.mpBegin;
    }
    return true;
}

// @ 0x0094acc0
BasicString& BasicString::assign(int n, char c)
{
    unsigned int sz = (unsigned int)(mpEnd - mpBegin);
    if ((unsigned int)n <= sz) {
        memset(mpBegin, (int)c, n);
        char* end = mpEnd;
        char* dst = mpBegin + n;
        if (dst != end) {
            memmove(dst, end, (unsigned int)(mpEnd - end) + 1);
            mpEnd = mpEnd + (dst - end);
        }
        return *this;
    }
    memset(mpBegin, (int)c, (unsigned int)(mpEnd - mpBegin));
    resize((int)(mpBegin - mpEnd) + n, c);
    return *this;
}

// @ 0x0094ad40
bool URL::ParseScheme(BasicString& param)
{
    BasicString* c0 = &msComponent[kScheme];
    mURLType = kURLTypeUndefined;
    if (c0->mpBegin != c0->mpEnd) {
        *c0->mpBegin = 0;
        c0->mpEnd = c0->mpBegin;
    }

    if (param.find("URL:", 0) == 0 || param.find("url:", 0) == 0) {
        unsigned int sz = (unsigned int)(param.mpEnd - param.mpBegin);
        unsigned int k = sz < 4 ? sz : 4;
        ((SP::Pollen::String8*)&param)->erase(0, k);
    }

    if (param.find("mailto:", 0) == 0) {
        c0->assign(param.mpBegin, param.mpBegin + 6);
        ((SP::Pollen::String8*)&param)->erase(0, 7);
        return true;
    }

    unsigned int u = param.find("://", 0);
    if (u < (unsigned int)(param.mpEnd - param.mpBegin)) {
        for (unsigned int i = 0; i < u; ++i)
            ((string_s0053_00d0*)c0)->push_back((char)tolower((unsigned char)param.mpBegin[i]));
        unsigned int sz = (unsigned int)(param.mpEnd - param.mpBegin);
        unsigned int k = sz < u + 1 ? sz : u + 1;
        ((SP::Pollen::String8*)&param)->erase(0, k);
    }

    if (c0->mpEnd != c0->mpBegin) {
        if (StrEquals(c0, "http")) mURLType = kURLTypeHTTP;
        else if (StrEquals(c0, "https")) mURLType = kURLTypeHTTPS;
        else if (StrEquals(c0, "file")) mURLType = kURLTypeFile;
        else if (StrEquals(c0, "ftp")) mURLType = kURLTypeFTP;
        else if (StrEquals(c0, "mailto")) mURLType = kURLTypeMailTo;
    }
    if (mURLType != kURLTypeUndefined)
        return true;

    if (!mbStrictConformance) {
        if (param.find("www.", 0) == 0) mURLType = kURLTypeHTTP;
        else if (param.find("ftp.", 0) == 0) mURLType = kURLTypeFTP;
        ((PackStr*)&param)->Insert(param.mpBegin, "//", "");
        return true;
    }

    mURLType = kURLTypeRelative;
    {
        unsigned int sz = (unsigned int)(param.mpEnd - param.mpBegin);
        unsigned int uc = FindChar(&param, ':');
        if (uc >= sz)
            return true;
        if (uc < 1)
            return true;
        int i = (int)uc - 1;
        if (i != -1) {
            for (;;) {
                unsigned char ch = (unsigned char)param.mpBegin[i];
                if (ch > 0x7f)
                    break;
                char c = (char)ch;
                if (iswctype((wint_t)(unsigned char)c, 0x107) || c == '+' || c == '.' || c == '-') {
                    if (--i == -1)
                        break;
                    continue;
                }
                break;
            }
            if (i != -1)
                return true;
        }
        mURLType = kURLTypeUnknown;
        msURL.assign(param.mpBegin, param.mpBegin + uc);
        ((SP::Pollen::String8*)&param)->erase(0, uc + 1);
    }
    return true;
}

// @ 0x0094b050
bool URL::ParseServerAndPort(BasicString& param)
{
    BasicString* c3 = &msComponent[kServer];
    BasicString* c4 = &msComponent[kPort];
    if (c3->mpBegin != c3->mpEnd) { *c3->mpBegin = 0; c3->mpEnd = c3->mpBegin; }
    if (c4->mpBegin != c4->mpEnd) { *c4->mpBegin = 0; c4->mpEnd = c4->mpBegin; }

    if (param.find("//", 0) == 0) {
        ((SP::Pollen::String8*)&param)->erase(0, 2);
        unsigned int sz = (unsigned int)(param.mpEnd - param.mpBegin);
        if (mURLType == kURLTypeFile)
            return true;
        unsigned int colon = FindChar(&param, ':');
        unsigned int slash = FindChar(&param, '/');
        if (colon < slash && colon < sz) {
            unsigned int i = colon + 1;
            unsigned int n = 0;
            while (i < sz) {
                char c = param.mpBegin[i];
                if (c > 0x7f) break;   // (c >= 0x80 sign-extends negative; original breaks)
                if (!iswctype((wint_t)(unsigned char)c, 4)) break;
                ((string_s0053_00d0*)c4)->push_back(param.mpBegin[i]);
                ++i; ++n;
            }
            c3->assign(param.mpBegin, param.mpBegin + colon);
            ((SP::Pollen::String8*)&param)->erase(0, colon + n + 1);
            return true;
        }
        if (slash < sz) {
            c3->assign(param.mpBegin, param.mpBegin + slash);
            ((SP::Pollen::String8*)&param)->erase(0, slash);
            return true;
        }
        if (mURLType == kURLTypeHTTP || mURLType == kURLTypeHTTPS) {
            unsigned int semi = FindChar(&param, ';');
            if (semi < sz) {
                c3->assign(param.mpBegin, param.mpBegin + semi);
                ((SP::Pollen::String8*)&param)->erase(0, semi);
            }
            if (c3->mpEnd == c3->mpBegin) {
                unsigned int q = FindChar(&param, '?');
                if (q < (unsigned int)(param.mpEnd - param.mpBegin)) {
                    c3->assign(param.mpBegin, param.mpBegin + q);
                    ((SP::Pollen::String8*)&param)->erase(0, q);
                }
            }
            if (c3->mpEnd == c3->mpBegin) {
                unsigned int h = FindChar(&param, '#');
                if (h < (unsigned int)(param.mpEnd - param.mpBegin)) {
                    c3->assign(param.mpBegin, param.mpBegin + h);
                    ((SP::Pollen::String8*)&param)->erase(0, h);
                }
            }
        }
        if (c3->mpEnd == c3->mpBegin) {
            c3->assign(param.mpBegin, param.mpEnd);
            if (param.mpBegin != param.mpEnd) { *param.mpBegin = 0; param.mpEnd = param.mpBegin; }
        }
    }
    return true;
}

// @ 0x0094b2a0
bool URL::ParseURLHTTP(BasicString& param)
{
    BasicString* c5 = &msComponent[kPath];
    if (c5->mpBegin != c5->mpEnd) { *c5->mpBegin = 0; c5->mpEnd = c5->mpBegin; }
    if (msComponent[kParms].mpBegin != msComponent[kParms].mpEnd) { *msComponent[kParms].mpBegin = 0; msComponent[kParms].mpEnd = msComponent[kParms].mpBegin; }
    if (msComponent[kQuery].mpBegin != msComponent[kQuery].mpEnd) { *msComponent[kQuery].mpBegin = 0; msComponent[kQuery].mpEnd = msComponent[kQuery].mpBegin; }
    if (msComponent[kFrag].mpBegin != msComponent[kFrag].mpEnd) { *msComponent[kFrag].mpBegin = 0; msComponent[kFrag].mpEnd = msComponent[kFrag].mpBegin; }

    if (param.mpBegin == param.mpEnd) {
        if (mURLType != kURLTypeRelative)
            c5->assign(1, '/');
    } else {
    {
        unsigned int sz = (unsigned int)(param.mpEnd - param.mpBegin);
        unsigned int semi = FindChar(&param, ';');
        unsigned int q = FindChar(&param, '?');
        unsigned int h = FindChar(&param, '#');
        if (semi < sz && semi < q && semi < h) {
            unsigned int e = q < sz ? q : sz;
            if (h < e) e = h;
            if (c5->mpEnd == c5->mpBegin)
                c5->assign(param.mpBegin, param.mpBegin + semi);
            msComponent[kParms].assign(param.mpBegin + semi, param.mpBegin + e);
            ((SP::Pollen::String8*)&param)->erase(0, e);
        }
    }
    {
        unsigned int sz = (unsigned int)(param.mpEnd - param.mpBegin);
        unsigned int q = FindChar(&param, '?');
        unsigned int h = FindChar(&param, '#');
        if (q < sz && q < h) {
            unsigned int e = h < sz ? h : sz;
            if (c5->mpEnd == c5->mpBegin)
                c5->assign(param.mpBegin, param.mpBegin + q);
            msComponent[kQuery].assign(param.mpBegin + q, param.mpBegin + e);
            ((SP::Pollen::String8*)&param)->erase(0, e);
        }
    }
    {
        unsigned int sz = (unsigned int)(param.mpEnd - param.mpBegin);
        unsigned int h = FindChar(&param, '#');
        if (h < sz) {
            if (c5->mpEnd == c5->mpBegin)
                c5->assign(param.mpBegin, param.mpBegin + h);
            msComponent[kFrag].assign(param.mpBegin + h, param.mpEnd);
            if (param.mpBegin != param.mpEnd) { *param.mpBegin = 0; param.mpEnd = param.mpBegin; }
        }
    }
    if (c5->mpEnd == c5->mpBegin && &param != c5)
        c5->assign(param.mpBegin, param.mpEnd);
    }
    if (param.mpBegin != param.mpEnd) { *param.mpBegin = 0; param.mpEnd = param.mpBegin; }
    return true;
}

// @ 0x0094b510
bool URL::ParseURLFTP(BasicString& param)
{
    msComponent[kPath].clear();
    msComponent[kParms].clear();
    msComponent[kQuery].clear();
    msComponent[kFrag].clear();
    if (!param.size())
        param.assign(1, '/');
    else {
        const unsigned int n = param.find(';');
        if (n < param.size()) {
            msComponent[kPath].assign(param.data(), n);
            msComponent[kParms].assign(param.data() + n, param.size() - n);
        } else
            msComponent[kPath] = param;
    }
    param.clear();
    return true;
}

// @ 0x0094b610
bool URL::ConvertPathToEncodedForm(const char* path, BasicString& out, const char* extra)
{
    BasicString local;
    local.mpBegin = (char*)0x01667bac;
    local.mpEnd = (char*)0x01667bac;
    local.mpCapacity = (char*)0x01667bad;
    if (path >= out.mpBegin && path <= out.mpEnd) {
        local.assign(path, path + strlen(path));
        path = local.mpBegin;
    }
    StrClear(&out);
    unsigned int len = (unsigned int)strlen(path);
    for (unsigned int i = 0; i < len; ++i) {
        unsigned char b = (unsigned char)path[i];
        if (b < 0x80 && iswctype((wint_t)b, 0x107)) {
            ((string_s0053_00d0*)&out)->push_back(path[i]);
            continue;
        }
        int v = (int)(signed char)path[i];
        if (strchr("$-_.+!*(),", v) || (extra && strchr(extra, v))) {
            ((string_s0053_00d0*)&out)->push_back(path[i]);
            continue;
        }
        ((string_s0053_00d0*)&out)->push_back('%');
        int hi = (v >> 4) & 0xf;
        hi += 0x30;
        if (hi > 0x39) hi += 7;
        ((string_s0053_00d0*)&out)->push_back((char)hi);
        int lo = (v & 0xf) + 0x30;
        if (lo > 0x39) lo += 7;
        ((string_s0053_00d0*)&out)->push_back((char)lo);
    }
    if (local.mpCapacity - local.mpBegin > 1 && local.mpBegin)
        operator delete[](local.mpBegin);
    return true;
}

// @ 0x0094b760
bool URL::Fn94b760(BasicString& param)
{
    bool result = false;
    mURLType = kURLTypeUndefined;
    StrClear(&msComponent[kScheme]);
    StrClear(&msComponent[kUser]);
    StrClear(&msComponent[kPassword]);
    StrClear(&msComponent[kServer]);
    StrClear(&msComponent[kPath]);
    StrClear(&msComponent[kParms]);
    StrClear(&msComponent[kQuery]);
    StrClear(&msComponent[kFrag]);
    StrClear(&msComponent[kPort]);

    ParseScheme(param);
    int t = mURLType;
    if (t == kURLTypeHTTP || t == kURLTypeHTTPS) {
        ParseUsernameAndPassword(param);
        ParseServerAndPort(param);
        result = ParseURLHTTP(param);
    } else if (t == kURLTypeFile) {
        ParseServerAndPort(param);
        result = ParseURLFILE(param);
    } else if (t == kURLTypeFTP) {
        ParseUsernameAndPassword(param);
        ParseServerAndPort(param);
        result = ParseURLFTP(param);
    } else if (t == kURLTypeMailTo) {
        result = ((EA::Internet::URL&)*this).ParseURLMailTo((eastl::basic_string<char,eastl::allocator>&)param);
    } else if (t == kURLTypeRelative) {
        ParseServerAndPort(param);
        result = ParseURLHTTP(param);
    } else if (t == kURLTypeUnknown) {
        result = ((EA::Internet::URL&)*this).ParseURLUnknown((eastl::basic_string<char,eastl::allocator>&)param);
    }
    mbParsed = result;
    return result;
}

static const char kURLSlashes_0094b8e0[] = "//";
// @ 0x0094b8e0
bool URL::Fn94b8e0()
{
    if (!mbParsed) {
        BasicString tmp;
        tmp.CopyFrom(msURL);
        Fn94b760(tmp);
        if (tmp.mpCapacity - tmp.mpBegin > 1 && tmp.mpBegin)
            operator delete[](tmp.mpBegin);
    }
    BasicString* pScheme = &msComponent[kScheme];
    BasicString* pURL = &msURL;
    if (pScheme != pURL)
        pURL->assign(pScheme->mpBegin, pScheme->mpEnd);
    ((string_s0053_00d0*)pURL)->push_back(':');
    if (mURLType != kURLTypeMailTo)
        pURL->append(kURLSlashes_0094b8e0, kURLSlashes_0094b8e0 + 2);

    if (msComponent[kUser].size() != 0 ||
        msComponent[kPassword].size() != 0) {
        pURL->append(msComponent[kUser].mpBegin, msComponent[kUser].mpEnd);
        if (msComponent[kPassword].size() != 0) {
            ((string_s0053_00d0*)pURL)->push_back(':');
            pURL->append(msComponent[kUser].mpBegin, msComponent[kUser].mpEnd);
        }
        ((string_s0053_00d0*)pURL)->push_back('@');
    }
    pURL->append(msComponent[kServer].mpBegin, msComponent[kServer].mpEnd);
    if (strtoul(msComponent[kPort].mpBegin, 0, 10) != 0)
        pURL->append(msComponent[kPort].mpBegin, msComponent[kPort].mpEnd);
    pURL->append(msComponent[kPath].mpBegin, msComponent[kPath].mpEnd);
    pURL->append(msComponent[kParms].mpBegin, msComponent[kParms].mpEnd);
    pURL->append(msComponent[kQuery].mpBegin, msComponent[kQuery].mpEnd);
    pURL->append(msComponent[kFrag].mpBegin, msComponent[kFrag].mpEnd);
    return true;
}

// @ 0x0094ba30
bool URL::IsURLRelative(const char* url)
{
    URL u(url);
    if (!u.mbParsed) {
        BasicString tmp;
        tmp.CopyFrom(u.msURL);
        u.Fn94b760(tmp);
        if (tmp.mpCapacity - tmp.mpBegin > 1 && tmp.mpBegin)
            operator delete[](tmp.mpBegin);
    }
    bool r = (u.mURLType == kURLTypeRelative);
    u.Fn60a100();
    return r;
}

// @ 0x0094baa0
int URL::Fn94baa0()
{
    if (!mbParsed) {
        BasicString tmp;
        tmp.CopyFrom(msURL);
        Fn94b760(tmp);
        if (tmp.mpCapacity - tmp.mpBegin > 1 && tmp.mpBegin)
            operator delete[](tmp.mpBegin);
    }
    return mURLType;
}

// @ 0x0094baf0
BasicString* URL::GetPart(int which)
{
    if (!mbParsed) {
        BasicString tmp;
        tmp.CopyFrom(msURL);
        Fn94b760(tmp);
        if (tmp.mpCapacity - tmp.mpBegin > 1 && tmp.mpBegin)
            operator delete[](tmp.mpBegin);
    }
    return (BasicString*)((which + 2) * 0x10 + (char*)this);
}

// @ 0x0094bb50
bool URL_s0094_bb50::FUN_0094bb50(char* a, char* b)
{
    mbParsed = false;            // +0x08
    mURLType = 0;                // +0x0c
    msURL.clear();               // +0x10
    msComponent[0].clear();      // +0x20
    msComponent[2].clear();      // +0x40
    msComponent[3].clear();      // +0x50
    msComponent[4].clear();      // +0x60
    msComponent[5].clear();      // +0x70

    // b is null or empty: parse `a` straight into this object.
    if (b == 0 || *b == 0) {
        eastl::string_s0094_bb50 tmp;
        EaStrAssign(tmp, a);
        if (a != 0)
            msURL.AssignRange(a, a + strlen(a));
        else
            msURL.clear();
        bool r = ParseURL(&tmp);
        EaStrFree(tmp);
        return r;
    }

    // a is null or empty: keep `b` verbatim.
    if (a == 0 || *a == 0) {
        msURL.AssignRange(b, b + strlen(b));
        return true;
    }

    // Both present: parse each side, then resolve the relative URL.
    URL_s0094_bb50 urlA;
    URL_s0094_bb50 urlB;

    eastl::string_s0094_bb50 ta;
    EaStrAssign(ta, a);
    urlA.Construct(a);
    urlA.ParseURL(&ta);
    urlA.msURL.clear();

    eastl::string_s0094_bb50 tb;
    EaStrAssign(tb, b);
    urlB.Construct(b);
    urlB.ParseURL(&tb);

    if (!((eastl::string_s0094_bb50*)((URL*)&urlA)->GetPart(0))->empty()) {
        msURL.AssignCStr(a);
    } else {
        ((EA::Internet::RetailURL*)&urlA)->SetComponent(0, ((eastl::string_s0094_bb50*)((URL*)&urlB)->GetPart(0))->mpBegin);

        if (((eastl::string_s0094_bb50*)((URL*)&urlA)->GetPart(3))->empty())
            ((EA::Internet::RetailURL*)&urlA)->SetComponent(3, ((eastl::string_s0094_bb50*)((URL*)&urlB)->GetPart(3))->mpBegin);
        if (((eastl::string_s0094_bb50*)((URL*)&urlA)->GetPart(1))->empty())
            ((EA::Internet::RetailURL*)&urlA)->SetComponent(1, ((eastl::string_s0094_bb50*)((URL*)&urlB)->GetPart(1))->mpBegin);
        if (((eastl::string_s0094_bb50*)((URL*)&urlA)->GetPart(2))->empty())
            ((EA::Internet::RetailURL*)&urlA)->SetComponent(2, ((eastl::string_s0094_bb50*)((URL*)&urlB)->GetPart(2))->mpBegin);

        unsigned long port = strtoul(urlA.msComponent[4].mpBegin, 0, 10);
        if (port == 0) {
            port = strtoul(urlB.msComponent[4].mpBegin, 0, 10);
            ((EA::Internet::URL*)&urlA)->SetPort((unsigned int)port);
        }

        eastl::string_s0094_bb50* c5 = ((eastl::string_s0094_bb50*)((URL*)&urlA)->GetPart(5));
        if ((int)(c5->mpEnd - c5->mpBegin) >= 1) {
            if (*c5->mpBegin != '/') {
                eastl::string_s0094_bb50 path;
                path.CopyFrom(*((eastl::string_s0094_bb50*)((URL*)&urlB)->GetPart(5)));
                unsigned int pos = path.RFind('/', 0xffffffff);
                unsigned int plen = path.length();
                if (pos < plen)
                    path.Erase(pos + 1, (plen - pos) - 1);
                eastl::string_s0094_bb50* ac5 = ((eastl::string_s0094_bb50*)((URL*)&urlA)->GetPart(5));
                path.Append(ac5->mpBegin, ac5->mpEnd);
                URL_s0094_bb50::CanonicalizePath(path.mpBegin, &path);
                ((EA::Internet::RetailURL*)&urlA)->SetComponent(5, path.mpBegin);
                path.Destroy();
            }
        } else {
            ((EA::Internet::RetailURL*)&urlA)->SetComponent(5, ((eastl::string_s0094_bb50*)((URL*)&urlB)->GetPart(5))->mpBegin);
            if (((eastl::string_s0094_bb50*)((URL*)&urlA)->GetPart(6))->empty()) {
                ((EA::Internet::RetailURL*)&urlA)->SetComponent(6, ((eastl::string_s0094_bb50*)((URL*)&urlB)->GetPart(6))->mpBegin);
                if (((eastl::string_s0094_bb50*)((URL*)&urlA)->GetPart(7))->empty()) {
                    ((EA::Internet::RetailURL*)&urlA)->SetComponent(7, ((eastl::string_s0094_bb50*)((URL*)&urlB)->GetPart(7))->mpBegin);
                    if (((eastl::string_s0094_bb50*)((URL*)&urlA)->GetPart(8))->empty())
                        ((EA::Internet::RetailURL*)&urlA)->SetComponent(8, ((eastl::string_s0094_bb50*)((URL*)&urlB)->GetPart(8))->mpBegin);
                }
            }
        }

        ((URL*)&urlA)->Fn94b8e0();
        Assign(urlA);
    }

    urlB.Destroy();
    EaStrFree(tb);
    urlA.Destroy();
    EaStrFree(ta);
    return true;
}
