// src/game/UTFSpore_Win32/_at_00900000.cpp -- migrated from slice(s) s00903390, s00903400, s00902460, s009013e0, s008ff610 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00900000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"

// unnamed retail callees and globals (address in the comment)
extern uint16_t gEmptyStrBuf[1];   // 0x01667bac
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
extern int __cdecl prolog1(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc);        // 0x0090c700
extern int __cdecl doctype0(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc);       // 0x0090c6b0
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
extern void __cdecl S_90c7d0();                 // 0x0090c7d0  prolog0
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
extern uint16_t gEmptyStrBuf[1];   // 0x01667bac
extern unsigned gNextRequestId;    // 0x0154db08
struct ResourceRequest {
    ResourceRequest* mpNext;        // +0
    ResourceRequest* mpPrev;        // +4
    ILogListener* mpErrorListener;  // +8
    const uint16_t* mpURL;          // +0xc
    char* mTypeBegin;               // +0x10
    char* mTypeEnd;                 // +0x14
    char* mTypeCap;                 // +0x18
    int mTypePad;                   // +0x1c
    IUnk* mpResource;               // +0x20
    int mEncoding;                  // +0x24
    int mEncodingSource;            // +0x28
    bool mCacheable;                // +0x2c
    ReqCb mpCallback;               // +0x30
    void* mpContext;                // +0x34
    unsigned mRequestId;            // +0x38
    IRC* mpStream;                  // +0x3c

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
    void FUN_00901440(int a, int b);           // 0x901440
    void FUN_00901480(int a, int b, int c);    // 0x901480
    bool FUN_00901df0();                       // 0x901df0
    bool FUN_00901e40();                       // 0x901e40
    void FUN_00901220();                       // 0x901220 InitParser
    char FUN_00900a30(int a, int b);           // 0x900a30
    char FUN_00900610(int a, int b, int c);    // 0x900610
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
{
    mpErrorListener = el;
    _ReadWriteBarrier();
    mpURL = url;
    _ReadWriteBarrier();
    mpPrev = 0;
    mpNext = 0;
    _ReadWriteBarrier();
    mTypeCap = (char*)gEmptyStrBuf + 1;
    _ReadWriteBarrier();
    mTypeBegin = (char*)gEmptyStrBuf;
    mTypeEnd = (char*)gEmptyStrBuf;
    mpResource = 0;
    _ReadWriteBarrier();
    mEncoding = 8;
    mEncodingSource = 4;
    mCacheable = true;
    mpCallback = 0;
    mpContext = 0;
    _ReadWriteBarrier();
    mRequestId = gNextRequestId;
    gNextRequestId += 1;
    mpStream = 0;
}

// @ 0x00900610
void XmlReader::FUN_00900610(void* a1, void* a2, void* a3)
{
    XmlReader* t = this;
    EA::IO::MemoryStream* ms = (EA::IO::MemoryStream*)((char*)t + 0x48);
    VFN0(ms, 0x04)(ms);
    VFN0(ms, 0x18)(ms);
    ms->SetData(a1, (uint32_t)a2, true, false, 0);
    VFN2(t, 0x08)(t, ms, a3);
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

// @ 0x00900a30
char XmlReader::InitAllocator(EA::IO::IStream* pStream, const uint16_t* pPath)
{
    XmlReader* t = this;
    EA::Allocator::StackAllocator_s0090_0410* a = (EA::Allocator::StackAllocator_s0090_0410*)t->mAllocator;
    a->Reset();
    a->mnDefaultBlockSize = 0x200;
    a->Init(0, 0, (void*)&FUN_00925bf0, (void*)&FUN_00925c20, &t->mAllocatorContextName);
    EA::IO::IStream* old = t->mpInputStream;
    if (pStream != old) {
        if (pStream != 0)
            pStream->AddRef();
        t->mpInputStream = pStream;
        if (old != 0)
            old->Release();
    }
    if (pPath != 0)
        t->mpSourcePath = FUN_00900900((short*)pPath, a);
    return 1;
}

// @ 0x00901220
char XmlTextReader::InitParser()
{
    XmlTextReader* t = this;
    int pos = t->mpInputStream->GetPosition(EA::IO::kPositionTypeBegin);
    uint16_t wc = 0;
    int n = (int)t->mpInputStream->Read(&wc, 2);
    if (n == -1 || (n != 0 && wc == 0))
        return 0;
    t->mpInputStream->SetPosition(pos, EA::IO::kPositionTypeBegin);
    char* buf = (char*)((EA::Allocator::StackAllocator_s0090_0410*)t->mAllocator)->Allocate(0x2000);
    t->mpTokenBufferStart = buf;
    t->mpTokenBufferEnd = buf + 0x2000;
    t->mnTokenBufferBytes = 0;
    t->mnDepth = 0;
    FUN_009032e0(t->mpParser, t);
    FUN_00903300(t->mpParser, (void*)&OnStartElement, (void*)&OnEndElement);
    FUN_00903320(t->mpParser, (void*)&OnCharacterData);
    S_903340(t->mpParser, (void*)&OnComment);
    S_903370(t->mpParser, (void*)&OnStartElement2, (void*)&FUN_00c2e4e0);
    S_903330(t->mpParser, (void*)&OnPI);
    S_903390(t->mpParser, (void*)&FUN_00c2e4e0, (void*)&FUN_00c2e4e0);
    return 1;
}

// @ 0x00901440
namespace EA { namespace XML {
void XmlTextReader::FUN_00901440(int a, int b)
{
    if (FUN_00900a30(a, b))
        m6c = FUN_0090aed0(0, (void*)g_154db1c, 0);
    FUN_00901220();
}
}}

// @ 0x00901480
namespace EA { namespace XML {
void XmlTextReader::FUN_00901480(int a, int b, int c)
{
    if (FUN_00900610(a, b, c))
        m6c = FUN_0090aed0(0, (void*)g_154db1c, 0);
    FUN_00901220();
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

// @ 0x009032e0
extern "C" void XML_SetUserData(int* p, int v) throw(...)
{
    if (p[1] == p[0]) { p[0] = v; p[1] = v; }
    else p[0] = v;
}

// @ 0x00903300
extern "C" void XML_SetElementHandler(char* p, int a, int b) throw(...)
{
    *(int*)(p + 0x34) = a;
    *(int*)(p + 0x38) = b;
}

// @ 0x00903320
extern "C" void XML_SetCharacterDataHandler(char* p, int v) throw(...)
{
    *(int*)(p + 0x3c) = v;
}

// @ 0x00903330
void FUN_00903330(char* p, int v)
{
    *(int*)(p + 0x40) = v;
}

// @ 0x00903340
extern "C" void FUN_00903340(char* p, int v) throw(...)
{
    *(int*)(p + 0x44) = v;
}

// @ 0x00903350
extern "C" void FUN_00903350(char* p, int v) throw(...)
{
    *(int*)(p + 0x50) = v;
    *(char*)(p + 0x134) = 1;
}

// @ 0x00903370
extern "C" void FUN_00903370(char* p, int a, int b) throw(...)
{
    *(int*)(p + 0x54) = a;
    *(int*)(p + 0x58) = b;
}

// @ 0x00903390
void FUN_00903390(Obj_s0090_3390* p, int a, int b)
{
    p->mField64 = a;
    p->mField68 = b;
}

// @ 0x009033d0
int FUN_009033d0(char* p, int v)
{
    int t = *(int*)(p + 0x1e0);
    if (t == 1 || t == 3)
        return 0;
    *(int*)(p + 0x1ec) = v;
    return 1;
}

// @ 0x00903550
int XmlSetParsingState(char* state, char final)
{
    switch (*(int*)(state + 0x1e0)) {
    case 3:
        if (final) {
            *(int*)(state + 0x11c) = 0x21;
            return 0;
        }
        *(int*)(state + 0x1e0) = 2;
        break;
    case 2:
        *(int*)(state + 0x11c) = 0x24;
        return 0;
    default:
        if (final) {
            if (*(char*)(state + 0x1e8)) {
                *(int*)(state + 0x11c) = 0x25;
                return 0;
            }
            *(int*)(state + 0x1e0) = 3;
        }
        else {
            *(int*)(state + 0x1e0) = 2;
        }
        break;
    }
    return 1;
}

// @ 0x009035d0
void XmlGetParsingStatus(char* state, int* out)
{
    out[0] = *(int*)(state + 0x1e0);
    out[1] = *(int*)(state + 0x1e4);
}

// @ 0x009035f0
int XmlGetByteIndex(char* state)
{
    if (*(int*)(state + 0x120) != 0)
        return (*(int*)(state + 0x24) - *(int*)(state + 0x28)) + *(int*)(state + 0x120);
    return -1;
}

// @ 0x00903610
int XmlFlushTailA(char* state)
{
    uint n = *(uint*)(state + 0x120);
    if (n != 0 && n >= *(uint*)(state + 0x128)) {
        char* self = *(char**)(state + 0x90);
        typedef void (__cdecl *ReportFn)(void*, uint, uint, void*);
        ((ReportFn)(*(void**)(self + 0x34)))(
            self, *(uint*)(state + 0x128), n, state + 0x198);
        *(uint*)(state + 0x128) = *(uint*)(state + 0x120);
    }
    return *(int*)(state + 0x198) + 1;
}

// @ 0x00903660
int XmlFlushTailB(char* state)
{
    uint n = *(uint*)(state + 0x120);
    if (n != 0 && n >= *(uint*)(state + 0x128)) {
        char* self = *(char**)(state + 0x90);
        typedef void (__cdecl *ReportFn)(void*, uint, uint, void*);
        ((ReportFn)(*(void**)(self + 0x34)))(
            self, *(uint*)(state + 0x128), n, state + 0x198);
        *(uint*)(state + 0x128) = *(uint*)(state + 0x120);
    }
    return *(int*)(state + 0x19c);
}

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

// @ 0x0090b400
extern "C" int __cdecl FUN_0090b400(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    t1000 = (int)((int)(a8));
    if (t1000 != (int)15) {
        if (t1000 != (int)21) {
            if (t1000 != (int)36) {
                t1001 = (int)((int)(a4));
                if ((int)*(int*)((char*)(t1001) + 16) == (int)0) {
                    if (t1000 == (int)28) {
                        t1002 = (int)((int)59);
                        return (int)(t1002);
                    }
                }
                *(int*)((char*)(t1001)) = (int)((int)g_00e31100);
                t1003 = (int)(t1000 | (int)(-1));
                return (int)(t1003);
            }
            t1004 = (int)((int)(a4));
            *(int*)((char*)(t1004)) = (int)((int)g_0090b160);
            *(int*)((char*)(t1004) + 8) = (int)((int)39);
            t1005 = (int)((int)46);
            return (int)(t1005);
        }
        t1006 = (int)((int)(a4));
        *(int*)((char*)(t1006)) = (int)((int)g_0090b7e0);
    }
    t1007 = (int)((int)39);
    return (int)(t1007);
}

// @ 0x0090b900
int __cdecl entity4(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_PROLOG_S:
        return XML_ROLE_ENTITY_NONE;
    case XML_TOK_LITERAL:
        state->handler = (void(*)())&entity5;
        return XML_ROLE_ENTITY_SYSTEM_ID;
    }
    return common_90af70(state, tok);
}

// @ 0x0090bb20
int __cdecl attlist6(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_PROLOG_S:
        return XML_ROLE_ATTLIST_NONE;
    case XML_TOK_NAME:
        state->handler = (void(*)())&attlist7;
        return XML_ROLE_ATTRIBUTE_NOTATION_VALUE;
    }
    return common_90af70(state, tok);
}

// @ 0x0090bc10
int __cdecl entity1(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_PROLOG_S:
        return XML_ROLE_ENTITY_NONE;
    case XML_TOK_NAME:
        state->handler = (void(*)())&entity7;
        return XML_ROLE_PARAM_ENTITY_NAME;
    }
    return common_90af70(state, tok);
}

// @ 0x0090be40
int __cdecl entity2(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_PROLOG_S:
        return XML_ROLE_ENTITY_NONE;
    case XML_TOK_NAME:
        if (XmlNameMatchesAscii(enc, ptr, end, "SYSTEM")) {
            state->handler = (void(*)())&entity4;
            return XML_ROLE_ENTITY_NONE;
        }
        if (XmlNameMatchesAscii(enc, ptr, end, "PUBLIC")) {
            state->handler = (void(*)())&entity3;
            return XML_ROLE_ENTITY_NONE;
        }
        break;
    case XML_TOK_LITERAL:
        state->handler = (void(*)())&declClose;
        state->role_none = XML_ROLE_ENTITY_NONE;
        return XML_ROLE_ENTITY_VALUE;
    }
    return common_90af70(state, tok);
}

// @ 0x0090c1a0
extern "C" int __cdecl FUN_0090c1a0(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    t1000 = (int)((int)(a8));
    if (t1000 != (int)15) {
        if (t1000 != (int)18) {
            if (t1000 != (int)41) {
                t1001 = (int)((int)(a4));
                if ((int)*(int*)((char*)(t1001) + 16) == (int)0) {
                    if (t1000 == (int)28) {
                        t1002 = (int)((int)59);
                        return (int)(t1002);
                    }
                }
                *(int*)((char*)(t1001)) = (int)((int)g_00e31100);
                t1003 = (int)(t1000 | (int)(-1));
                return (int)(t1003);
            }
        }
        t1004 = (int)((int)(a4));
        *(int*)((char*)(t1004)) = (int)((int)g_0090bfd0);
        t1005 = (int)((int)40);
        return (int)(t1005);
    }
    t1006 = (int)((int)39);
    return (int)(t1006);
}

// @ 0x0090c3d0
int __cdecl condSect0(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_COND_SECT_OPEN:
        state->handler = (void(*)())&condSect0_real;
        return XML_ROLE_NONE;
    case XML_TOK_COND_SECT_CLOSE:
        if (state->includeLevel == 0)
            break;
        state->includeLevel -= 1;
        return XML_ROLE_NONE;
    case XML_TOK_PROLOG_S:
        return XML_ROLE_NONE;
    case XML_TOK_CLOSE_BRACKET:
        break;
    case XML_TOK_NONE:
        if (state->includeLevel)
            break;
        return XML_ROLE_NONE;
    default:
        return internalSubset(state, tok, ptr, end, enc);
    }
    return common_90af70(state, tok);
}

// @ 0x0090c480
int __cdecl doctype4(prolog_state* state, int tok, const char* ptr, const char* end, const encoding* enc)
{
    switch (tok) {
    case XML_TOK_PROLOG_S:
        return XML_ROLE_DOCTYPE_NONE;
    case XML_TOK_OPEN_BRACKET:
        state->handler = (void(*)())&internalSubset;
        return XML_ROLE_DOCTYPE_INTERNAL_SUBSET;
    case XML_TOK_DECL_CLOSE:
        state->handler = (void(*)())&prolog2;
        return XML_ROLE_DOCTYPE_CLOSE;
    }
    return common_90af70(state, tok);
}

// @ 0x0090c6b0
extern "C" int __cdecl FUN_0090c6b0(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    t1000 = (int)((int)(a8));
    if (t1000 != (int)15) {
        if (t1000 != (int)18) {
            if (t1000 != (int)41) {
                t1001 = (int)((int)(a4));
                if ((int)*(int*)((char*)(t1001) + 16) == (int)0) {
                    if (t1000 == (int)28) {
                        t1002 = (int)((int)59);
                        return (int)(t1002);
                    }
                }
                *(int*)((char*)(t1001)) = (int)((int)g_00e31100);
                t1003 = (int)(t1000 | (int)(-1));
                return (int)(t1003);
            }
        }
        t1004 = (int)((int)(a4));
        *(int*)((char*)(t1004)) = (int)((int)g_0090c5b0);
        t1005 = (int)((int)4);
        return (int)(t1005);
    }
    t1006 = (int)((int)3);
    return (int)(t1006);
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
    state->handler = (void(*)())&S_90c7d0;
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

// @ 0x0090cd70
// expat normal encoding: check that a PI target is "xml" (case-insensitive); a mixed-case
// spelling is rejected.  MINBPC is 1 for the single-byte (normal) scanner.
int normal_checkPiTarget(const encoding* enc, const char* ptr, const char* end, int* tokPtr)
{
    int upper = 0;
    *tokPtr = 0xb;  // XML_TOK_PI
    if (end - ptr != 3)
        return 1;
    switch (*ptr) {
    case 0x78: break;        // 'x'
    case 0x58: upper = 1; break; // 'X'
    default: return 1;
    }
    ++ptr;
    switch (*ptr) {
    case 0x6d: break;        // 'm'
    case 0x4d: upper = 1; break; // 'M'
    default: return 1;
    }
    ++ptr;
    switch (*ptr) {
    case 0x6c: break;        // 'l'
    case 0x4c: upper = 1; break; // 'L'
    default: return 1;
    }
    if (upper)
        return 0;
    *tokPtr = 0xc;  // XML_TOK_XML_DECL
    return 1;
}

// globals this file uses, with the values the game starts with
unsigned gNextRequestId = 1;  // 0x0154db08
