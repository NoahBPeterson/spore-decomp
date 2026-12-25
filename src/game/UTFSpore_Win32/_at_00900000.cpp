// src/game/UTFSpore_Win32/_at_00900000.cpp -- migrated from slice(s) s00903390, s00903400, s00902460, s009013e0, s008ff610 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00900000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"

// unnamed retail callees and globals (address in the comment)

extern unsigned gNextRequestId;    // 0x0154db08
#include <string.h>
#include <new>
#include <intrin.h>
#include "EA/XML/XmlTextWriter.h"
#include <stdarg.h>
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "prolog_state.h"
#include "encoding.h"
#include "EA/XML/XmlTextReader.h"
extern wchar_t gEmptyString16[];
struct encoding;
struct prolog_state;
int prolog0(prolog_state *, int, char const *, char const *, encoding const *);
int prolog1(int *, int, char const *, char const *, int *);

namespace EA { namespace IO {
struct MemoryStream_s0093_b9e0 {   // the SetData view defined in EAStreamMemory.cpp
    bool SetData(void* pData, unsigned int nSize, unsigned char copy, unsigned char freeData, void* alloc);  // 0x0093be30
};
}}

// ---- local stand-ins for the canonical global XmlReader (forward-declared in its header) ----
struct Token_s0090_0410 {
    Token_s0090_0410* mpNext;   // +0x00
    int    mToken;              // +0x04
    int    field8;              // +0x08
    int    fieldc;              // +0x0c
    int    field10;             // +0x10
    union {
        int* mpEntries;         // +0x14  (element tokens)
        int  mnValueLength;     // +0x14  (text tokens)
    };
    int    mnEntryCount;        // +0x18
};
namespace EA { namespace Allocator {
class StackAllocator_s0090_0410 {
public:
    unsigned int mnDefaultBlockSize;  // +0x00
    void*  mpCurrentBlock;            // +0x04
    char*  mpCurrentBlockEnd;         // +0x08
    char*  mpCurrentObjectBegin;      // +0x0c
    char*  mpCurrentObjectEnd;        // +0x10
    void*  mpCoreAllocationFunction;  // +0x14
    void*  mpCoreFreeFunction;        // +0x18
    void*  mpCoreFunctionContext;     // +0x1c
    void*  mpTopBookmark;             // +0x20
    void Reset();
    void Init(void* pBlock, unsigned size, void* alloc, void* free, void* ctx); // 0x00928b00
    bool AllocateNewBlock(unsigned size);                                      // 0x00928ba0
    void* Allocate(unsigned size) {
        if ((int)(mpCurrentBlockEnd - mpCurrentObjectBegin) - (int)size < 0) {
            if (!AllocateNewBlock(size))
                return 0;
        }
        char* p = mpCurrentObjectBegin;
        mpCurrentObjectBegin = p + size;
        mpCurrentObjectEnd = p + size;
        return p;
    }
};
}}
#define VFN0(p, off)  (*(void (__thiscall**)(void*))((char*)(*(void**)(p)) + (off)))
#define VFN2C(p, off) (*(char (__thiscall**)(void*, void*, void*))((char*)(*(void**)(p)) + (off)))
#define VFN2(p, off)  (*(void (__thiscall**)(void*, void*, void*))((char*)(*(void**)(p)) + (off)))

// expat callback setters and XmlReader helpers used by InitParser / InitAllocator
extern void __cdecl FUN_00925bf0();                 // 0x00925bf0 (StackAllocator core alloc)
extern void __cdecl FUN_00925c20();                 // 0x00925c20 (StackAllocator core free)
void* FUN_00900900(short* s, EA::Allocator::StackAllocator_s0090_0410* a); // 0x00900900
void* FUN_0090aed0(int a, void* b, int c);          // 0x0090aed0
extern "C" char g_154db1c[];                        // 0x0154db1c
void OnStartElement2(XmlTextReader*, void*, void*, void*);   // 0x00900db0
void OnStartElement(XmlTextReader*, void*, int*);            // 0x00900e60
void OnEndElement(XmlTextReader*, void*);                    // 0x00900f70
void OnCharacterData(XmlTextReader*, void*, int);            // 0x00900ff0
void OnComment(XmlTextReader*, void*);                       // 0x009010c0
void OnPI(XmlTextReader*, void*, void*);                     // 0x00901150
extern void __cdecl FUN_00c2e4e0();                          // 0x00c2e4e0 (bare-ret callback)

// ---- expat xmlrole token / role constants used by the prolog state machine ----
enum {
  XML_TOK_NONE = -4, XML_TOK_INVALID = 0, XML_TOK_PI = 11, XML_TOK_XML_DECL = 12,
  XML_TOK_COMMENT = 13, XML_TOK_BOM = 14, XML_TOK_PROLOG_S = 15, XML_TOK_DECL_OPEN = 16,
  XML_TOK_DECL_CLOSE = 17, XML_TOK_NAME = 18, XML_TOK_PERCENT = 22,
  XML_TOK_OPEN_BRACKET = 25, XML_TOK_CLOSE_BRACKET = 26, XML_TOK_LITERAL = 27,
  XML_TOK_PARAM_ENTITY_REF = 28, XML_TOK_INSTANCE_START = 29,
  XML_TOK_COND_SECT_OPEN = 33, XML_TOK_COND_SECT_CLOSE = 34,
};
enum {
  XML_ROLE_ERROR = -1, XML_ROLE_NONE = 0,
  XML_ROLE_XML_DECL, XML_ROLE_INSTANCE_START,
  XML_ROLE_DOCTYPE_NONE, XML_ROLE_DOCTYPE_NAME, XML_ROLE_DOCTYPE_SYSTEM_ID,
  XML_ROLE_DOCTYPE_PUBLIC_ID, XML_ROLE_DOCTYPE_INTERNAL_SUBSET, XML_ROLE_DOCTYPE_CLOSE,
  XML_ROLE_GENERAL_ENTITY_NAME, XML_ROLE_PARAM_ENTITY_NAME,
  XML_ROLE_ENTITY_NONE, XML_ROLE_ENTITY_VALUE, XML_ROLE_ENTITY_SYSTEM_ID,
  XML_ROLE_ENTITY_PUBLIC_ID, XML_ROLE_ENTITY_COMPLETE, XML_ROLE_ENTITY_NOTATION_NAME,
  XML_ROLE_NOTATION_NONE, XML_ROLE_NOTATION_NAME, XML_ROLE_NOTATION_SYSTEM_ID,
  XML_ROLE_NOTATION_NO_SYSTEM_ID, XML_ROLE_NOTATION_PUBLIC_ID,
  XML_ROLE_ATTRIBUTE_NAME, XML_ROLE_ATTRIBUTE_TYPE_CDATA, XML_ROLE_ATTRIBUTE_TYPE_ID,
  XML_ROLE_ATTRIBUTE_TYPE_IDREF, XML_ROLE_ATTRIBUTE_TYPE_IDREFS,
  XML_ROLE_ATTRIBUTE_TYPE_ENTITY, XML_ROLE_ATTRIBUTE_TYPE_ENTITIES,
  XML_ROLE_ATTRIBUTE_TYPE_NMTOKEN, XML_ROLE_ATTRIBUTE_TYPE_NMTOKENS,
  XML_ROLE_ATTRIBUTE_ENUM_VALUE, XML_ROLE_ATTRIBUTE_NOTATION_VALUE,
  XML_ROLE_ATTLIST_NONE, XML_ROLE_ATTLIST_ELEMENT_NAME,
  XML_ROLE_IMPLIED_ATTRIBUTE_VALUE, XML_ROLE_REQUIRED_ATTRIBUTE_VALUE,
  XML_ROLE_DEFAULT_ATTRIBUTE_VALUE, XML_ROLE_FIXED_ATTRIBUTE_VALUE,
  XML_ROLE_ELEMENT_NONE, XML_ROLE_ELEMENT_NAME,
  XML_ROLE_CONTENT_ANY, XML_ROLE_CONTENT_EMPTY, XML_ROLE_CONTENT_PCDATA,
  XML_ROLE_GROUP_OPEN, XML_ROLE_GROUP_CLOSE, XML_ROLE_GROUP_CLOSE_REP,
  XML_ROLE_GROUP_CLOSE_OPT, XML_ROLE_GROUP_CLOSE_PLUS,
  XML_ROLE_GROUP_CHOICE, XML_ROLE_GROUP_SEQUENCE,
  XML_ROLE_CONTENT_ELEMENT, XML_ROLE_CONTENT_ELEMENT_REP,
  XML_ROLE_CONTENT_ELEMENT_OPT, XML_ROLE_CONTENT_ELEMENT_PLUS,
  XML_ROLE_PI, XML_ROLE_COMMENT, XML_ROLE_TEXT_DECL, XML_ROLE_IGNORE_SECT,
  XML_ROLE_INNER_PARAM_ENTITY_REF, XML_ROLE_PARAM_ENTITY_REF,
};

// ---- expat xmlrole handlers referenced by the prolog state machine ----
extern int __cdecl error(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc);           // 0x00e31100
extern "C" int __cdecl doctype0(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc);       // 0x0090c6b0
extern int __cdecl internalSubset(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc); // 0x0090c240
extern int __cdecl condSect0_real(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc); // 0x0090b570
extern int __cdecl entity5(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc);        // 0x0090b610
extern int __cdecl entity7(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc);        // 0x0090b940
extern int __cdecl entity3(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc);        // 0x0090bc50
extern int __cdecl declClose(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc);      // 0x0090b160
extern int __cdecl attlist7(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc);       // 0x0090b780

#define XmlNameMatchesAscii(enc, p1, e1, p2) \
    (((int (__cdecl *)(const encoding*, const char*, const char*, const char*))(enc)->nameMatchesAscii)(enc, p1, e1, p2))
#define MIN_BYTES_PER_CHAR(enc)  (((const encoding*)(enc))->minBytesPerChar)
extern "C" unsigned char g_0090b160[];  // 0x0090b160
extern "C" unsigned char g_0090b7e0[];  // 0x0090b7e0
extern "C" unsigned char g_00e31100[];  // 0x00e31100
extern "C" unsigned char g_0090bfd0[];  // 0x0090bfd0
extern "C" unsigned char g_0090c5b0[];  // 0x0090c5b0

// ---- expat prolog / xmltok references (address in the comment) ----
extern void __cdecl S_90e31100();               // 0x00e31100  error (IWinProc::GetPriority)
extern const unsigned char namePages[256];      // 0x0143b428
extern const unsigned char nmstrtPages[256];    // 0x0143b328
extern const unsigned int  namingBitmap[];      // 0x0143ae28

// ---- items of slice s008ff610 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IUnk {
    virtual void AddRef();
    virtual void Release();
};
struct IRC {  // refcounted interface (dtor, AddRef, Release)
    virtual void v0(int);
    virtual void AddRef();
    virtual void Release();
};
struct ResourceRequest;
typedef void (__cdecl *ReqCb)(void* evt, void* ctx);
struct ILogListener;

extern unsigned gNextRequestId;    // 0x0154db08
struct RequestNode_s00900310 {      // eastl::intrusive_list_node
    ResourceRequest* mpNext;        // +0
    ResourceRequest* mpPrev;        // +4
    RequestNode_s00900310() { mpNext = mpPrev = 0; }
};
struct String8_s00900310 {          // eastl::string8
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;
    String8_s00900310() : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(); }
    void AllocateSelf() {
        mpBegin = (char*)gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
};
template <class T> struct AutoRefCount_s00900310 {
    T* mpObject;
    AutoRefCount_s00900310() : mpObject(0) {}
};
struct ResourceRequest : RequestNode_s00900310 {
    ILogListener* mpErrorListener;  // +8
    const uint16_t* mpURL;          // +0xc
    String8_s00900310 mType;        // +0x10
    AutoRefCount_s00900310<IUnk> mpResource;  // +0x20
    int mEncoding;                  // +0x24
    int mEncodingSource;            // +0x28
    bool mCacheable;                // +0x2c
    ReqCb mpCallback;               // +0x30
    void* mpContext;                // +0x34
    unsigned mRequestId;            // +0x38
    AutoRefCount_s00900310<IRC> mpStream;     // +0x3c

    ResourceRequest(const uint16_t* url, ILogListener* el);
    bool SetEncoding(int enc, int src);
};
// ---- items of slice s008ff610 end

// ---- items of slice s009013e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(wcslen)
struct ReaderRange {
    unsigned int m00;   // +0x00
    unsigned int m04;   // +0x04
    unsigned int m08;   // +0x08
    unsigned int m0c;   // +0x0c
    unsigned int m10;   // +0x10
    void FUN_00928c40(unsigned int v);   // 0x928c40
};
namespace EA {
namespace XML {
class XmlTextReader {
public:
    char          _pad00[0x10];
    ReaderRange   mRange;     // +0x10
    char          _pad24[0x14];
    int           m38;        // +0x38
    int           m3c;        // +0x3c
    int           m40;        // +0x40
    char          _pad44[0x28];
    void*         m6c;        // +0x6c
    char          _pad70[0x0c];
    int           m7c;        // +0x7c

    bool FUN_009013e0();                       // 0x9013e0
    char SetSource(EA::IO::IStream* pStream, int flags);  // 0x901440
    void FUN_00901480(int a, int b, int c);    // 0x901480
    bool FUN_00901df0();                       // 0x901df0
    bool FUN_00901e40();                       // 0x901e40
};
}
}
extern "C" size_t wcslen(const wchar_t*);
// ---- items of slice s009013e0 end

// ---- items of slice s00903400 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint;
// ---- items of slice s00903400 end

// ---- items of slice s00903390 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Obj_s0090_3390 {
    char pad00[0x64];
    int mField64;  // +0x64
    int mField68;  // +0x68
};
// ---- items of slice s00903390 end

// forward declarations of the expat callback setters defined below (used by InitParser)
void FUN_009032e0(void* parser, void* ctx);                       // 0x009032e0
void FUN_00903300(void* parser, void* start, void* end);          // 0x00903300
void FUN_00903320(void* parser, void* chardata);                  // 0x00903320
void S_903330(void* parser, void* pi);                            // 0x00903330
void S_903340(void* parser, void* comment);                       // 0x00903340
void S_903370(void* parser, void* a, void* b);                    // 0x00903370
void S_903390(void* parser, void* a, void* b);                    // 0x00903390
extern "C" void XML_SetUserData(int* p, int v) throw(...);
extern "C" void XML_SetElementHandler(char* p, int a, int b) throw(...);
extern "C" void XML_SetCharacterDataHandler(char* p, int v) throw(...);
extern "C" void FUN_00903340(char* p, int v) throw(...);
extern "C" void FUN_00903370(char* p, int a, int b) throw(...);
void FUN_00903330(char* p, int v);
void FUN_00903390(Obj_s0090_3390* p, int a, int b);

// @ 0x00900310
ResourceRequest::ResourceRequest(const uint16_t* url, ILogListener* el)
    : mpErrorListener(el), mpURL(url), mEncoding(8), mEncodingSource(4), mCacheable(true), mpCallback(0),
      mpContext(0), mRequestId(gNextRequestId++)
{
}

// @ 0x00900610
char XmlReader::FUN_00900610(void* a1, void* a2, void* a3)
{
    XmlReader* t = this;
    EA::IO::MemoryStream* ms = (EA::IO::MemoryStream*)((char*)t + 0x48);
    VFN0(ms, 0x04)(ms);
    VFN0(ms, 0x18)(ms);
    ((EA::IO::MemoryStream_s0093_b9e0*)ms)->SetData(a1, (uint32_t)a2, 1, 0, 0);
    return VFN2C(t, 0x08)(t, ms, a3);
}

// @ 0x00900660
int XmlReader::GetTokenType()
{
    XmlReader* t = this;
    if (t->mpFirstToken != 0 && t->mpCurrentToken != 0)
        return ((Token_s0090_0410*)t->mpCurrentToken)->mToken;
    return 0;
}

// @ 0x009006a0
int XmlReader::GetTokenCount()
{
    XmlReader* t = this;
    Token_s0090_0410* p = (Token_s0090_0410*)t->mpCurrentToken;
    if (p != 0 && p->mToken == 1)
        return p->mnEntryCount;
    return 0;
}

// @ 0x009006c0
int XmlReader::GetEntryA(int idx)
{
    XmlReader* t = this;
    Token_s0090_0410* p = (Token_s0090_0410*)t->mpCurrentToken;
    if (p != 0 && p->mToken == 1 && idx >= 0 && idx < p->mnEntryCount)
        return p->mpEntries[idx * 2];
    return 0;
}

// @ 0x009006f0
int XmlReader::GetEntryB(int idx)
{
    XmlReader* t = this;
    Token_s0090_0410* p = (Token_s0090_0410*)t->mpCurrentToken;
    if (p != 0 && p->mToken == 1 && idx >= 0 && idx < p->mnEntryCount)
        return p->mpEntries[idx * 2 + 1];
    return 0;
}

// @ 0x00901440
namespace EA { namespace XML {
char XmlTextReader::SetSource(EA::IO::IStream* pStream, int flags)
{
    if (((::XmlReader*)this)->InitAllocator(pStream, (const uint16_t*)flags))
        m6c = FUN_0090aed0(0, (void*)g_154db1c, 0);
    return ((::XmlTextReader*)this)->InitParser();
}
}}

// @ 0x00901480
namespace EA { namespace XML {
void XmlTextReader::FUN_00901480(int a, int b, int c)
{
    if (((::XmlReader*)this)->FUN_00900610((void*)a, (void*)b, (void*)c))
        m6c = FUN_0090aed0(0, (void*)g_154db1c, 0);
    ((::XmlTextReader*)this)->InitParser();
}
}}

// @ 0x00901df0
namespace EA { namespace XML {
bool XmlTextReader::FUN_00901df0()
{
    int p = m38;
    if (p == 0)
        return false;
    if (m3c == 0) {
        m3c = p;
        m40 = p;
        while (*(int*)m3c != 0) {
            m3c = *(int*)m3c;
        }
    } else if (m40 != 0) {
        m40 = *(int*)m40;
    }
    return m40 != 0;
}
}}  // namespace EA::XML

// @ 0x00901e40
namespace EA { namespace XML {
bool XmlTextReader::FUN_00901e40()
{
    if (m38 == 0)
        return false;
    if (m3c == 0)
        return false;
    return m40 != 0;
}
}}  // namespace EA::XML

// @ 0x0090af70
// xmlrole.c prolog2 handler: state machine for the prolog after the XML declaration.
static int __cdecl common_90af70(prolog_state* state, int tok)
{
    if (state->documentEntity == 0 && tok == 0x1c)
        return 0x3b;
    state->handler = (void(*)())&S_90e31100;
    return -1;
}

int __cdecl prolog2(prolog_state* state, int tok,
                    const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case 0xf:  // XML_TOK_PROLOG_S
        return 0;
    case 0xb:  // XML_TOK_PI
        return 0x37;
    case 0xd:  // XML_TOK_COMMENT
        return 0x38;
    case 0x1d: // XML_TOK_INSTANCE_START
        state->handler = (void(*)())&S_90e31100;
        return 2;
    }
    return common_90af70(state, tok);
}

// @ 0x0090aff0
int __cdecl doctype5(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_PROLOG_S:
        return XML_ROLE_DOCTYPE_NONE;
    case XML_TOK_DECL_CLOSE:
        state->handler = (void(*)())&prolog2;
        return XML_ROLE_DOCTYPE_CLOSE;
    }
    return common_90af70(state, tok);
}

// @ 0x0090c7d0
int __cdecl prolog0(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_PROLOG_S:
        state->handler = (void(*)())&prolog1;
        return XML_ROLE_NONE;
    case XML_TOK_XML_DECL:
        state->handler = (void(*)())&prolog1;
        return XML_ROLE_XML_DECL;
    case XML_TOK_PI:
        state->handler = (void(*)())&prolog1;
        return XML_ROLE_PI;
    case XML_TOK_COMMENT:
        state->handler = (void(*)())&prolog1;
        return XML_ROLE_COMMENT;
    case XML_TOK_BOM:
        return XML_ROLE_NONE;
    case XML_TOK_DECL_OPEN:
        if (!XmlNameMatchesAscii(enc, ptr + 2 * MIN_BYTES_PER_CHAR(enc), end, "DOCTYPE"))
            break;
        state->handler = (void(*)())&doctype0;
        return XML_ROLE_DOCTYPE_NONE;
    case XML_TOK_INSTANCE_START:
        state->handler = (void(*)())&error;
        return XML_ROLE_INSTANCE_START;
    }
    return common_90af70(state, tok);
}

// @ 0x0090c8d0
void __cdecl XmlPrologStateInit(prolog_state* state)
{
    state->handler = (void(*)())&prolog0;
    state->documentEntity = 1;
    state->includeLevel = 0;
    state->inEntityValue = 0;
}

// @ 0x0090c8f0
int __cdecl utf8_isName2(const encoding* enc, const char* p)
{
    return namingBitmap[(namePages[((((const unsigned char*)p)[0]) >> 2) & 7] << 3)
                        + (((((const unsigned char*)p)[0]) & 3) << 1)
                        + (((((const unsigned char*)p)[1]) >> 5) & 1)]
           & (1 << ((((const unsigned char*)p)[1]) & 0x1f));
}

// @ 0x0090c930
int __cdecl utf8_isName3(const encoding* enc, const char* p)
{
    return namingBitmap[(namePages[(((((const unsigned char*)p)[0]) & 0xf) << 4)
                                  + (((((const unsigned char*)p)[1]) >> 2) & 0xf)] << 3)
                        + (((((const unsigned char*)p)[1]) & 3) << 1)
                        + (((((const unsigned char*)p)[2]) >> 5) & 1)]
           & (1 << ((((const unsigned char*)p)[2]) & 0x1f));
}

// @ 0x0090c980
int __cdecl utf8_isNmstrt2(const encoding* enc, const char* p)
{
    return namingBitmap[(nmstrtPages[((((const unsigned char*)p)[0]) >> 2) & 7] << 3)
                        + (((((const unsigned char*)p)[0]) & 3) << 1)
                        + (((((const unsigned char*)p)[1]) >> 5) & 1)]
           & (1 << ((((const unsigned char*)p)[1]) & 0x1f));
}

// @ 0x0090c9c0
int __cdecl utf8_isNmstrt3(const encoding* enc, const char* p)
{
    return namingBitmap[(nmstrtPages[(((((const unsigned char*)p)[0]) & 0xf) << 4)
                                   + (((((const unsigned char*)p)[1]) >> 2) & 0xf)] << 3)
                        + (((((const unsigned char*)p)[1]) & 3) << 1)
                        + (((((const unsigned char*)p)[2]) >> 5) & 1)]
           & (1 << ((((const unsigned char*)p)[2]) & 0x1f));
}

// @ 0x0090ca10
int __cdecl utf8_isInvalid2(const encoding* enc, const char* p)
{
    return ((const unsigned char*)p)[0] < 0xc2
           || (((const unsigned char*)p)[1] & 0x80) == 0
           || (((const unsigned char*)p)[1] & 0xc0) == 0xc0;
}

// UTF-8 validity tests, from expat's xmltok.c (Unicode 3.2 table 3.1B).
#define UTF8_INVALID3(p) \
  (((p)[2] & 0x80) == 0 \
   || ((p)[0] == 0xef && (p)[1] == 0xbf ? (p)[2] > 0xbd : ((p)[2] & 0xc0) == 0xc0) \
   || ((p)[0] == 0xe0 \
       ? (p)[1] < 0xa0 || ((p)[1] & 0xc0) == 0xc0 \
       : ((p)[1] & 0x80) == 0 \
         || ((p)[0] == 0xed ? (p)[1] > 0x9f : ((p)[1] & 0xc0) == 0xc0)))

#define UTF8_INVALID4(p) \
  (((p)[3] & 0x80) == 0 || ((p)[3] & 0xc0) == 0xc0 \
   || ((p)[2] & 0x80) == 0 || ((p)[2] & 0xc0) == 0xc0 \
   || ((p)[0] == 0xf0 \
       ? (p)[1] < 0x90 || ((p)[1] & 0xc0) == 0xc0 \
       : ((p)[1] & 0x80) == 0 \
         || ((p)[0] == 0xf4 ? (p)[1] > 0x8f : ((p)[1] & 0xc0) == 0xc0)))

// @ 0x0090ca30
int __cdecl utf8_isInvalid3(const encoding* enc, const char* p)
{
    return UTF8_INVALID3((const unsigned char*)p);
}

// @ 0x0090cab0
int __cdecl utf8_isInvalid4(const encoding* enc, const char* p)
{
    return UTF8_INVALID4((const unsigned char*)p);
}

// globals this file uses, with the values the game starts with
unsigned gNextRequestId = 1;  // 0x0154db08
