// src/game/UTFSpore_Win32/_at_00900000.cpp -- migrated from slice(s) s00903390, s00903400, s00902460, s009013e0, s008ff610 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00900000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Allocator/StackAllocator.h"

// unnamed retail callees and globals (address in the comment)

extern unsigned gNextRequestId;    // 0x0154db08
#include <string.h>
#include <new>
#include <intrin.h>
#include "EA/XML/XmlTextWriter.h"
#include <stdarg.h>
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "EA/XML/XmlTextReader.h"
extern wchar_t gEmptyString16[];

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
#define VFN0(p, off)  (*(void (__thiscall**)(void*))((char*)(*(void**)(p)) + (off)))
#define VFN2C(p, off) (*(char (__thiscall**)(void*, void*, void*))((char*)(*(void**)(p)) + (off)))
#define VFN2(p, off)  (*(void (__thiscall**)(void*, void*, void*))((char*)(*(void**)(p)) + (off)))

// expat callback setters and XmlReader helpers used by InitParser / InitAllocator
extern void __cdecl FUN_00925bf0();                 // 0x00925bf0 (StackAllocator core alloc)
extern void __cdecl FUN_00925c20();                 // 0x00925c20 (StackAllocator core free)
void* FUN_00900900(short* s, EA::Allocator::StackAllocator* a); // 0x00900900
extern "C" void* XML_ParserCreate_MM(int a, void* b, int c);          // 0x0090aed0
extern "C" char g_154db1c[];                        // 0x0154db1c
void OnStartElement2(XmlTextReader*, void*, void*, void*);   // 0x00900db0
void OnStartElement(XmlTextReader*, void*, int*);            // 0x00900e60
void OnEndElement(XmlTextReader*, void*);                    // 0x00900f70
void OnCharacterData(XmlTextReader*, void*, int);            // 0x00900ff0
void OnComment(XmlTextReader*, void*);                       // 0x009010c0
void OnPI(XmlTextReader*, void*, void*);                     // 0x00901150
extern void __cdecl FUN_00c2e4e0();                          // 0x00c2e4e0 (bare-ret callback)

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
    void FUN_00901480(int a, int b, int c);    // 0x901480
    bool FUN_00901df0();                       // 0x901df0
    bool FUN_00901e40();                       // 0x901e40
};
}
}
extern "C" size_t wcslen(const wchar_t*);
// ---- items of slice s009013e0 end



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
    ms->SetData(a1, (uint32_t)a2, true, false, 0);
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

// @ 0x00900690
const wchar_t* XmlReader::Name()
{
    return mpCurrentToken ? *(const wchar_t**)((char*)mpCurrentToken + 8) : 0;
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
char ::XmlTextReader::SetSource(EA::IO::IStream* pStream, int flags)
{
    if (InitAllocator(pStream, (const uint16_t*)flags))
        mpParser = XML_ParserCreate_MM(0, (void*)g_154db1c, 0);
    return InitParser();
}

// @ 0x00901480
namespace EA { namespace XML {
void XmlTextReader::FUN_00901480(int a, int b, int c)
{
    if (((::XmlReader*)this)->FUN_00900610((void*)a, (void*)b, (void*)c))
        m6c = XML_ParserCreate_MM(0, (void*)g_154db1c, 0);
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

// globals this file uses, with the values the game starts with
unsigned gNextRequestId = 1;  // 0x0154db08
