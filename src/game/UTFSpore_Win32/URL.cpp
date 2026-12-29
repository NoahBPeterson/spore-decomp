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
#include "eastl/string.h"
#include "SP/EastlStringStandIns.h"
extern "C" char g_1667bac[];  // 0x01667bac  the shared empty-string buffer
struct D_0047bf30 {  // defined in SPGonzago/_at_0047bf30.cpp
    int FUN_0047bf30(int, int);  // 0x0047bf30
};
namespace SP {
namespace Pollen {
struct cURLParts {  // defined in SPEditors/SPCookie.cpp
    ~cURLParts();   // 0x0060a100
};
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
template <class T> struct EmptyString { static T s[8]; };
}
namespace eastl {
template <class T> T EmptyString<T>::s[8];
}
namespace eastl {
struct cString8 {  // defined in UTFSpore_Win32/Parser.cpp
    int find(const char* p, unsigned int pos) const;  // 0x00841d00
};
}
struct String8Local {  // defined in SPEngine/SPPropertyManager.cpp
    String8Local& assign(const char* p);  // 0x006a4380
    String8Local& operator=(const String8Local& x);  // 0x00579c60 (SPEditors/SPAppModeEditorBase.cpp)
};
struct BasicString {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    char* mpLink;       // +0x0c

    void Destroy();                                                      // 0x00530670 (string dtor)
    void CopyFrom(const BasicString& o);                                // 0x0057cb10

    __forceinline int find(char const *s, unsigned int pos) const {
        return ((const eastl::cString8*)this)->find(s, pos);             // 0x00841d00
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    const char* data() const { return mpBegin; }
    const char* c_str() const { return mpBegin; }
    unsigned int length() const { return (unsigned int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    __forceinline void erase(unsigned int pos, unsigned int n) {
        ((SP::Pollen::String8*)this)->erase(pos, n);                     // 0x0061e200
    }
    // The same as find(p, pos), for the places where cl inlined it.
    __forceinline unsigned int findInline(const char* p, unsigned int pos, unsigned int n) const;
    static const unsigned int& MinAlt(const unsigned int& a, const unsigned int& b) { return b < a ? b : a; }
    // The same as erase(pos, n), for the places where cl inlined it.
    __forceinline void eraseInline(unsigned int pos, unsigned int n) {
        eraseRange(mpBegin + pos, mpBegin + pos + MinAlt(n, size() - pos));
    }
    __forceinline void eraseRange(char* first, char* last) {
        if (first != last) {
            memmove(first, last, (unsigned int)(mpEnd - last) + 1);
            mpEnd -= (last - first);
        }
    }
    const char& operator[](unsigned int i) const { return mpBegin[i]; }
    // Three more of the same functions, for the places where cl called them.
    unsigned int findOutOfLine(char c, unsigned int pos) const {              // 0x00607580
        return ((const eastl::basic_string_s0060_87b0<char, eastl::allocator_s0060_87b0>*)this)->find(c, pos);
    }
    void assignOutOfLine(const char* p, unsigned int n) {                     // 0x0060bcd0
        ((eastl::basic_string_s0060_b730<char, eastl::allocator_s0060_b730>*)this)->assign(p, n);
    }
    void copyOutOfLine(const BasicString& x) { *(String8Local*)this = *(const String8Local*)&x; }   // 0x00579c60
    void push_back(char c) { ((string_s0053_00d0*)this)->push_back(c); }     // 0x005306c0
    void insert(char* p, const char* first, const char* last);               // 0x0068c9e0
    __forceinline void assign(const char* p) { ((String8Local*)this)->assign(p); }  // 0x006a4380
    unsigned int rfind(char c, unsigned int pos) const;                  // 0x00609f40
    static const char* ScanChar(const char* first, const char* last, char c) {
        while ((first != last) && !(*first == c)) ++first;
        return first;
    }
    // From the back; the result is one past the character, or `last` if there is none.
    static const char* ScanCharBack(const char* first, const char* last, const char c) {
        while (first > last) {
            if (*(first - 1) == c)
                return first;
            --first;
        }
        return last;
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
    __declspec(noalias) BasicString* assign(const char* first, const char* last);            // 0x00454cb0
    BasicString& assign(const char* p, unsigned n) { return *assign(p, p + n); }
    BasicString& assign(int n, char c);                                 // 0x0094acc0 (defined here)
    BasicString* append(const char* first, const char* last);   // 0x00455d60
    void resize(int n, char c);                                 // 0x0047bf30
};
namespace eastl {
template <class T>
struct basic_string_s0094_9cc0 : BasicString {
    basic_string_s0094_9cc0() {
        mpBegin = EmptyString<T>::s;
        mpEnd = mpBegin;
        mpCapacity = EmptyString<T>::s + 1;
    }
    basic_string_s0094_9cc0& operator=(const basic_string_s0094_9cc0& o) {
        if (&o != this) assign(o.mpBegin, o.mpEnd);
        return *this;
    }
    __forceinline unsigned int find(const T* s, unsigned int pos) const { return BasicString::find(s, pos); }
    unsigned int  find(T c, unsigned int pos) const;
};
}
namespace eastl {
typedef basic_string_s0094_9cc0<char>    string;
}
namespace eastl {
template <class T> bool operator==(const basic_string<T, allocator>& lhs, const T* rhs);  // 0x00555020
__forceinline bool operator==(const string& lhs, const char* rhs) { return operator==<char>(*(const string8*)&lhs, rhs); }
}
namespace eastl {
template <typename I1, typename I2>
inline I1 find(I1 first, I1 last, const I2& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}
// eastl::search for characters. CanonicalizePath is compiled with its body and that of rfind in view.
// @ 0x00609d90
inline __declspec(noinline) const char* search_char(const char* first1, const char* last1, const char* first2, const char* last2)
{
    if (first2 != last2) {
        const char* temp2 = first2;
        ++temp2;
        if (temp2 == last2)
            return eastl::find(first1, last1, *first2);
        const char* cur1 = first1;
        const char* p2;
        while (first1 != last1) {
            while (first1 != last1 && !(*first1 == *first2))
                ++first1;
            if (first1 != last1) {
                p2 = temp2;
                cur1 = first1;
                if (++cur1 != last1) {
                    while (*cur1 == *p2) {
                        if (++p2 == last2)
                            return first1;
                        if (++cur1 == last1)
                            return last1;
                    }
                    ++first1;
                    continue;
                }
            }
            return last1;
        }
    }
    return first1;
}
}
inline unsigned int BasicString::findInline(const char* p, unsigned int pos, unsigned int n) const
{
    if (pos + n <= size()) {
        const char* const found = eastl::search_char(mpBegin + pos, mpEnd, p, p + n);
        if (found != mpEnd)
            return (unsigned int)(found - mpBegin);
    }
    return 0xffffffffu;
}

// @ 0x00609f40
inline __declspec(noinline) unsigned int BasicString::rfind(char c, unsigned int pos) const
{
    const unsigned int nLength = size();
    if (nLength) {
        const char* const pEnd = mpBegin + MinAlt(nLength - 1, pos) + 1;
        const char* const pResult = ScanCharBack(pEnd, mpBegin, c);
        if (pResult != mpBegin)
            return (unsigned int)((pResult - 1) - mpBegin);
    }
    return 0xffffffffu;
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
// @ 0x0094a4c0  EA::Internet::URL::URL
RetailURL::RetailURL()
    : mbStrictConformance(true), mnMaxComponentLength(0x80), mbParsed(false), mURLType(0) {
}
}
}
namespace EA {
namespace Internet {
// @ 0x0094a560
RetailURL::RetailURL(const char* p)
    : mbStrictConformance(true), mnMaxComponentLength(0x80), mbParsed(false), mURLType(0) {
    if (p) msURL.assign(p, p + strlen(p));
}
}
}
namespace EA {
namespace Internet {
// @ 0x0094a630
RetailURL& RetailURL::operator=(const RetailURL& o) {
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
struct PackStr { void Insert(char* p, const char* a, const char* b); };   // 0x0068c9e0
inline void BasicString::insert(char* p, const char* first, const char* last) { ((PackStr*)this)->Insert(p, first, last); }
inline bool operator==(const BasicString& a, const char* b) { return eastl::operator==<char>(*(const eastl::string8*)&a, b); }
struct URL {
    bool mbStrictConformance;      // +0x00
    int  mnMaxComponentLength;     // +0x04
    bool mbParsed;                 // +0x08
    int  mURLType;                 // +0x0c
    BasicString  msURL;                    // +0x10
    BasicString  msComponent[9];           // +0x20

    URL(const char* s);                        // 0x0094a560

    bool ParseScheme(BasicString& s);          // 0x0094ad40
    bool ParseServerAndPort(BasicString& s);   // 0x0094b050
    bool ParseURLHTTP(BasicString& s);         // 0x0094b2a0
    bool ParseURLFTP(BasicString& s);          // 0x0094b510
    bool Fn94b760(BasicString& s);             // 0x0094b760
    bool Fn94b8e0();                   // 0x0094b8e0
    int  Fn94baa0();                   // 0x0094baa0
    BasicString* GetPart(int i);               // 0x0094baf0

    static bool IsURLRelative(const char* url);                     // 0x0094ba30
    static bool ConvertPathToEncodedForm(const char* path, BasicString& out, const char* extra); // 0x0094b610
};
// A local 8-bit string: starts on the shared empty buffer and frees what it allocated.
struct LocalString8 : BasicString {
    LocalString8() {
        mpBegin = g_1667bac;
        mpEnd = g_1667bac;
        mpCapacity = g_1667bac + 1;
    }
    ~LocalString8() {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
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
// ---- items of slice s0094abe0 end

// ---- items of slice s0094bb50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct MapStr {  // defined in SPGonzago/InteractionAgent.cpp
    ~MapStr();   // 0x00530670
};
// A local copy of a C string, built in place.
struct CopiedString8 : BasicString {
    __forceinline CopiedString8(const char* p)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(p, p + strlen(p));
    }
    inline ~CopiedString8()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    inline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, "EASTL", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = g_1667bac;
            mpCapacity = mpBegin + 1;
        }
    }
    static inline char* CopyRange(const char* pBegin, const char* pEnd, char* pDestination)
    {
        memcpy(pDestination, pBegin, (unsigned)(pEnd - pBegin));
        return pDestination + (pEnd - pBegin);
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CopyRange(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
// A local copy of another string, made and destroyed out of line.
struct ScratchString8 : BasicString {
    inline ScratchString8(const BasicString& x) { CopyFrom(x); }
    inline ~ScratchString8() { ((MapStr*)this)->~MapStr(); }
};
// A local URL: RetailURL itself has no destructor here.
struct LocalURL : EA::Internet::RetailURL {
    inline LocalURL(const char* p) : RetailURL(p) {}
    inline ~LocalURL() { ((SP::Pollen::cURLParts*)this)->~cURLParts(); }
};
struct URL_s0094_bb50 : EA::Internet::RetailURL {
    bool SetFromRelative(char* relative, char* base);
};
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
// Removes the "./" and "/../" steps of a path, and a "." or "/.." at its end.
bool RetailURL::CanonicalizePath(const char* pszPath, string* pstr)
{
    if (pstr->mpBegin != pszPath)
        pstr->assign(pszPath, pszPath + strlen(pszPath));

    if (pstr->length() >= 1) {
        unsigned int pos = 0;
        for (;;) {
            const unsigned int i = pstr->findInline("./", pos, 2);
            if (i >= pstr->length())
                break;
            pos = i + 1;
            if (i == 0 || (*pstr)[i - 1] != '.')
                pstr->eraseInline(i, 2);
        }
    }

    {
        const unsigned int len = pstr->length();
        if (len >= 1 && pstr->mpEnd[-1] == '.' && (len == 1 || pstr->mpEnd[-2] == '/'))
            pstr->erase(len - 1, 1);
    }

    if (pstr->length() >= 4) {
        if (pstr->length() >= 2)
            iswctype((unsigned short)(*pstr)[0], 0x103);
        for (;;) {
            const unsigned int i = pstr->findInline("/../", 0, 4);
            if (i >= pstr->length())
                break;
            if (i == 0) {
                pstr->eraseInline(0, 3);
            } else {
                unsigned int start = i - 1;
                while (start != 0xffffffff && (*pstr)[start] != '/')
                    --start;
                ++start;
                pstr->eraseInline(start, i - start + 4);
            }
        }
    }

    if (pstr->length() >= 4) {
        const unsigned int i = pstr->length() - 3;
        if (pstr->rfind('/', 0xffffffff) == i && (*pstr)[i + 1] == '.' && (*pstr)[i + 2] == '.') {
            unsigned int start = i - 1;
            while (start != 0xffffffff && (*pstr)[start] != '/')
                --start;
            ++start;
            pstr->erase(start, i - start + 3);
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
    mURLType = kURLTypeUndefined;
    msComponent[kScheme].clear();
    if (param.find("URL:", 0) == 0 || param.find("url:", 0) == 0)
        param.eraseInline(0, 4);
    if (param.find("mailto:", 0) == 0) {
        msComponent[kScheme].assign(param.data(), 6);
        param.erase(0, 7);
        return true;
    }

    const unsigned int schemeSize = param.find("://", 0);
    if (schemeSize < param.size()) {
        for (unsigned int i = 0; i < schemeSize; ++i)
            msComponent[kScheme].push_back((char)tolower((unsigned char)param[i]));
        param.eraseInline(0, schemeSize + 1);
    }
    if (msComponent[kScheme].size()) {
        if (msComponent[kScheme] == "http")
            mURLType = kURLTypeHTTP;
        else if (msComponent[kScheme] == "https")
            mURLType = kURLTypeHTTPS;
        else if (msComponent[kScheme] == "file")
            mURLType = kURLTypeFile;
        else if (msComponent[kScheme] == "ftp")
            mURLType = kURLTypeFTP;
        else if (msComponent[kScheme] == "mailto")
            mURLType = kURLTypeMailTo;
    }

    if (mURLType == kURLTypeUndefined) {
        if (!mbStrictConformance) {
            if (param.find("www.", 0) == 0)
                mURLType = kURLTypeHTTP;
            else if (param.find("ftp.", 0) == 0)
                mURLType = kURLTypeFTP;
            param.insert(param.mpBegin, "//", "//" + 2);
        } else {
            mURLType = kURLTypeRelative;
            const unsigned int colon = param.find(':');
            if (colon < param.size() && colon >= 1) {
                unsigned int i;
                for (i = colon - 1; i != 0xffffffffu; --i) {
                    if (!((unsigned char)param[i] <= 0x7f && (iswctype((wchar_t)param[i], _ALPHA | _DIGIT) ||
                                                              param[i] == '+' || param[i] == '.' || param[i] == '-')))
                        break;
                }
                if (i == 0xffffffffu) {
                    mURLType = kURLTypeUnknown;
                    msComponent[kScheme].assign(param.data(), colon);
                    param.erase(0, colon + 1);
                }
            }
        }
    }
    return true;
}

// @ 0x0094b050
bool URL::ParseServerAndPort(BasicString& param)
{
    msComponent[kServer].clear();
    msComponent[kPort].clear();
    if (param.find("//", 0) == 0) {
        param.erase(0, 2);
        const unsigned int size = param.size();
        const char* const data = param.data();
        const int type = mURLType;
        if (type == kURLTypeFile)
            return true;
        const unsigned int colon = param.findOutOfLine(':', 0);
        const unsigned int slash = param.findOutOfLine('/', 0);
        if (slash >= colon && colon < size) {
            unsigned int i = colon + 1;
            unsigned int portSize = 0;
            for (; i < size; ++i, ++portSize) {
                if (!((unsigned char)param[i] <= 0x7f && iswctype((wchar_t)param[i], _DIGIT)))
                    break;
                msComponent[kPort].push_back(param[i]);
            }
            msComponent[kServer].assign(param.data(), colon);
            param.eraseInline(0, colon + portSize + 1);
        } else if (slash < size) {
            msComponent[kServer].assign(data, slash);
            param.erase(0, slash);
        } else {
            if (type == kURLTypeHTTP || type == kURLTypeHTTPS) {
                const unsigned int semicolon = param.findOutOfLine(';', 0);
                if (semicolon < size) {
                    msComponent[kServer].assignOutOfLine(data, semicolon);
                    param.erase(0, semicolon);
                }
                if (!msComponent[kServer].size()) {
                    const unsigned int question = param.findOutOfLine('?', 0);
                    if (question < param.size()) {
                        msComponent[kServer].assignOutOfLine(param.data(), question);
                        param.erase(0, question);
                    }
                }
                if (!msComponent[kServer].size()) {
                    const unsigned int hash = param.findOutOfLine('#', 0);
                    if (hash < param.size()) {
                        msComponent[kServer].assignOutOfLine(param.data(), hash);
                        param.erase(0, hash);
                    }
                }
            }
            if (!msComponent[kServer].size()) {
                msComponent[kServer].copyOutOfLine(param);
                param.clear();
            }
        }
    }
    return true;
}

// @ 0x0094b2a0
bool URL::ParseURLHTTP(BasicString& param)
{
    msComponent[kPath].clear();
    msComponent[kParms].clear();
    msComponent[kQuery].clear();
    msComponent[kFrag].clear();
    if (param.size()) {
        {
            const unsigned int size = param.size();
            const unsigned int semicolon = param.find(';');
            const unsigned int question = param.find('?');
            const unsigned int hash = param.find('#');
            if (semicolon < size && semicolon < question && semicolon < hash) {
                unsigned int end = size;
                if (question < size)
                    end = question;
                else if (hash < size)
                    end = hash;
                if (!msComponent[kPath].size())
                    msComponent[kPath].assignOutOfLine(param.data(), semicolon);
                msComponent[kParms].assign(param.data() + semicolon, end - semicolon);
                param.erase(0, end);
            }
        }
        {
            const unsigned int size = param.size();
            const unsigned int question = param.find('?');
            const unsigned int hash = param.find('#');
            if (question < size && question < hash) {
                const unsigned int end = hash < size ? hash : size;
                if (!msComponent[kPath].size())
                    msComponent[kPath].assign(param.data(), question);
                msComponent[kQuery].assign(param.data() + question, end - question);
                param.erase(0, end);
            }
        }
        const unsigned int hash = param.find('#');
        if (hash < param.size()) {
            if (!msComponent[kPath].size())
                msComponent[kPath].assign(param.data(), hash);
            msComponent[kFrag].assign(param.data() + hash, param.size() - hash);
            param.clear();
        }
        if (!msComponent[kPath].size())
            msComponent[kPath] = param;
    } else if (mURLType != kURLTypeRelative)
        msComponent[kPath].assign(1, '/');
    param.clear();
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
    const char* source = path;
    LocalString8 pathCopy;
    if (path >= out.mpBegin && path <= out.mpEnd) {
        pathCopy.assign(path, path + strlen(path));
        source = pathCopy.c_str();
    }
    out.clear();
    for (unsigned int i = 0, length = (unsigned int)strlen(source); i < length; ++i) {
        const char c = source[i];
        if (((unsigned char)c <= 0x7f && iswctype(c, _ALPHA | _DIGIT)) || strchr("$-_.+!*(),", c) || (extra && strchr(extra, c))) {
            out.push_back(source[i]);
        } else {
            out.push_back('%');
            unsigned int digit = ((c >> 4) & 0xf) + '0';
            if (digit > '9')
                digit += 7;
            out.push_back((char)digit);
            digit = (c & 0xf) + '0';
            if (digit > '9')
                digit += 7;
            out.push_back((char)digit);
        }
    }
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
        ((EA::Internet::RetailURL*)this)->ParseUsernameAndPassword((eastl::string*)&param);
        ParseServerAndPort(param);
        result = ParseURLHTTP(param);
    } else if (t == kURLTypeFile) {
        ParseServerAndPort(param);
        result = ((EA::Internet::RetailURL*)this)->ParseURLFILE((eastl::string*)&param);
    } else if (t == kURLTypeFTP) {
        ((EA::Internet::RetailURL*)this)->ParseUsernameAndPassword((eastl::string*)&param);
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
extern "C" unsigned char g_013cc4f8[];
extern "C" unsigned char g_0142ef10[];
extern "C" unsigned char g_0142ef12[];
struct C_0057cb10_s0094b8e0 { void FUN_0057cb10(unsigned int); };
// @ 0x0094b8e0
bool URL::Fn94b8e0()
{
    int v_l16[4];
    int t1038;
    int t1039;
    int t1002 = (int)this;
    if (mbParsed == 0) {
        ((C_0057cb10_s0094b8e0*)(((int)((int)&v_l16))))->FUN_0057cb10((unsigned int)(((int)(t1002 + 16))));
        ((URL*)t1002)->Fn94b760(*(BasicString*)(((int)((int)&v_l16))));
        int t1015 = (v_l16[0]);
        if (((int)(((int)((v_l16[2]))) - t1015)) > 1) {
            if (t1015 != 0) {
                operator delete[]((void *)t1015);
            }
        }
    }
    int t1020 = t1002 + 32;
    int t1021 = t1002 + 16;
    if (t1020 != t1021) {
        ((BasicString*)t1021)->assign((char const *)(((int)(*(int*)t1020))), (char const *)(((int)(*(int*)((char*)t1020 + 4)))));
    }
    ((string_s0053_00d0*)t1021)->push_back((char)58);
    if ((int)mURLType != 6) {
        ((BasicString*)t1021)->append((char const *)g_0142ef10, (char const *)g_0142ef12);
    }
    if (((int)(((int)(*(int*)((char*)t1002 + 52))) - *(int*)((char*)t1002 + 48))) != 0 || (t1038 = (int)(*(int*)((char*)t1002 + 68)), t1039 = (int)(t1038 - *(int*)((char*)t1002 + 64)), t1039 != 0)) {
        ((BasicString*)t1021)->append((char const *)(((int)(*(volatile int*)((char*)t1002 + 48)))), (char const *)(((int)(*(volatile int*)((char*)t1002 + 52)))));
        if (((int)(((int)(*(int*)((char*)t1002 + 68))) - *(int*)((char*)t1002 + 64))) != 0) {
            ((string_s0053_00d0*)t1021)->push_back((char)58);
            ((BasicString*)t1021)->append((char const *)(((int)(*(int*)((char*)t1002 + 48)))), (char const *)(((int)(*(int*)((char*)t1002 + 52)))));
        }
        ((string_s0053_00d0*)t1021)->push_back((char)64);
    }
    ((BasicString*)t1021)->append((char const *)(((int)(*(int*)((char*)t1002 + 80)))), (char const *)(((int)(*(int*)((char*)t1002 + 84)))));
    int t1068 = *(int*)((char*)t1002 + 96);
    if ((int)((int (__cdecl*)(...))(*(int*)g_013cc4f8))(t1068, 0, 10) != 0) {
        ((BasicString*)t1021)->append((char const *)(((int)(*(int*)((char*)t1002 + 96)))), (char const *)(((int)(*(int*)((char*)t1002 + 100)))));
    }
    ((BasicString*)t1021)->append((char const *)(((int)(*(int*)((char*)t1002 + 112)))), (char const *)(((int)(*(int*)((char*)t1002 + 116)))));
    ((BasicString*)t1021)->append((char const *)(((int)(*(int*)((char*)t1002 + 128)))), (char const *)(((int)(*(int*)((char*)t1002 + 132)))));
    ((BasicString*)t1021)->append((char const *)(((int)(*(int*)((char*)t1002 + 144)))), (char const *)(((int)(*(int*)((char*)t1002 + 148)))));
    ((BasicString*)t1021)->append((char const *)(((int)(*(int*)((char*)t1002 + 160)))), (char const *)(((int)(*(int*)((char*)t1002 + 164)))));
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
    ((SP::Pollen::cURLParts*)&u)->~cURLParts();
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

// Sets this URL from one that may be relative: the parts that `relative` lacks are taken from `base`.
// @ 0x0094bb50
bool URL_s0094_bb50::SetFromRelative(char* relative, char* base)
{
    mbParsed = false;
    mURLType = kURLTypeUndefined;
    msURL.clear();
    msComponent[kScheme].clear();
    msComponent[kPassword].clear();
    msComponent[kServer].clear();
    msComponent[kPort].clear();
    msComponent[kPath].clear();

    if (base && *base) {
        if (relative && *relative) {
            CopiedString8 relativeString(relative);
            LocalURL url(relative);
            ((URL*)&url)->Fn94b760(relativeString);
            url.msURL.clear();

            CopiedString8 baseString(base);
            LocalURL baseURL(base);
            ((URL*)&baseURL)->Fn94b760(baseString);

            if (((URL*)&url)->GetPart(kScheme)->length()) {
                msURL.BasicString::assign(relative);   // it is complete
            } else {
                url.SetComponent(kScheme, ((URL*)&baseURL)->GetPart(kScheme)->mpBegin);
                if (!((URL*)&url)->GetPart(kServer)->length())
                    url.SetComponent(kServer, ((URL*)&baseURL)->GetPart(kServer)->mpBegin);
                if (!((URL*)&url)->GetPart(kUser)->length())
                    url.SetComponent(kUser, ((URL*)&baseURL)->GetPart(kUser)->mpBegin);
                if (!((URL*)&url)->GetPart(kPassword)->length())
                    url.SetComponent(kPassword, ((URL*)&baseURL)->GetPart(kPassword)->mpBegin);
                if (strtoul(url.msComponent[kPort].mpBegin, 0, 10) == 0)
                    ((EA::Internet::URL*)&url)->SetPort(strtoul(baseURL.msComponent[kPort].mpBegin, 0, 10));

                const BasicString* path = ((URL*)&url)->GetPart(kPath);
                if (path->length() >= 1) {
                    if (*path->mpBegin != '/') {
                        // relative to the directory of the base path
                        ScratchString8 fullPath(*((URL*)&baseURL)->GetPart(kPath));
                        const unsigned int slash = fullPath.rfind('/', 0xffffffff);
                        if (slash < fullPath.length())
                            fullPath.erase(slash + 1, fullPath.length() - slash - 1);
                        const BasicString* tail = ((URL*)&url)->GetPart(kPath);
                        fullPath.append(tail->mpBegin, tail->mpEnd);
                        EA::Internet::RetailURL::CanonicalizePath(fullPath.mpBegin, (eastl::string*)&fullPath);
                        url.SetComponent(kPath, fullPath.mpBegin);
                    }
                } else {
                    url.SetComponent(kPath, ((URL*)&baseURL)->GetPart(kPath)->mpBegin);
                    if (!((URL*)&url)->GetPart(kParms)->length()) {
                        url.SetComponent(kParms, ((URL*)&baseURL)->GetPart(kParms)->mpBegin);
                        if (!((URL*)&url)->GetPart(kQuery)->length()) {
                            url.SetComponent(kQuery, ((URL*)&baseURL)->GetPart(kQuery)->mpBegin);
                            if (!((URL*)&url)->GetPart(kFrag)->length())
                                url.SetComponent(kFrag, ((URL*)&baseURL)->GetPart(kFrag)->mpBegin);
                        }
                    }
                }
                ((URL*)&url)->Fn94b8e0();
                RetailURL::operator=(url);
            }
        } else {
            msURL.assign(base, base + strlen(base));
        }
        return true;
    }

    CopiedString8 url(relative);
    if (relative)
        msURL.assign(relative, relative + strlen(relative));
    else
        msURL.clear();
    return ((URL*)this)->Fn94b760(url);
}

