// src/game/UTFSpore_Win32/XmlParser.cpp
// EA::XHTML::DOM::XmlParser: Expat-backed XHTML DOM parser.

#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include <wchar.h>

#include "game/types.h"
#include "XML_ParsingStatus.h"
#include "EA/IO/IStream.h"
#include "EA/XHTML/DOM/Document.h"
#include "EA/Thread/Mutex.h"
#include "EA/Allocator/ICoreAllocator.h"
#include <new>
#include "EA/Allocator/StackAllocator.h"
#include <wctype.h>
#include "EA/XHTML/DOM/IFormControlMgr.h"
#include "EA/Text/LineLayout.h"
#include "EA/XHTML/Layout/Page.h"
#include "EA/Text/Typesetter.h"
#include <math.h>
#include "EA/Text/AnalysisInfo.h"
#include "EA/Text/GlyphLayoutInfo.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/GlyphInfo.h"
struct Der4f;
void NoOp();  // 0x00c2e4e0
void operator delete[](void*);  // 0x00f47380
extern "C" int XML_SetParamEntityParsing(char*, int);  // 0x009033d0
extern "C" void XML_GetParsingStatus(char*, int*);  // 0x009035d0
extern "C" int XML_GetCurrentLineNumber(char*);  // 0x00903610
extern "C" int XML_GetCurrentColumnNumber(char*);  // 0x00903660
extern "C" int XML_GetCurrentByteIndex(char*);  // 0x009035f0

namespace EA {
namespace XHTML {

class ErrorListener {
public:
    virtual ~ErrorListener();
    virtual void OnError(int errorCode, const wchar_t* uri, int line, int col, const wchar_t* context);
};

namespace Resource {

class IResourceProvider {
public:
    virtual int  AddRef();
    virtual int  Release();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* LoadEntity(int context, int* outLength); // slot 5 (+0x14)
};

}  // namespace Resource

namespace DOM {

class XmlParser;

}}} struct Element { Element* AppendChild(Element* child); };  // 0x008e4350, UTFSpore_Win32/Element.cpp
namespace EA { namespace XHTML { namespace DOM {

struct DomElement {
    virtual void Finalize();                    // slot 0 (+0x00)
    void         AppendChild(void* child);      // 0x008e4350
    DomElement*  Parent();                      // 0x00ff0420
};
__forceinline void DomElement::AppendChild(void* child) { ((::Element*)this)->AppendChild((::Element*)child); }

}}} struct WideFixedStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mpOverflowAllocator;
    wchar_t* mpPoolBegin;
    wchar_t  mInlineBuffer[256];

    void push_back(unsigned short ch);                 // 0x008e5d10
}; namespace EA { namespace XHTML { namespace DOM { using ::WideFixedStr;

}  // namespace DOM
}  // namespace XHTML
}  // namespace EA

// Retail vtable symbols (address in the comment).
extern "C" char sParserBaseVtable[];            // 0x014357e4
extern "C" char sXmlParserVtable[];             // 0x01437be4  ??_7XmlParser@DOM@XHTML@EA@@6B@

// Expat C API and runtime helpers (address in the comment).
typedef void (*XML_StartElementHandler)(EA::XHTML::DOM::XmlParser* userData, const wchar_t* name, const wchar_t** attrs);
typedef void (*XML_EndElementHandler)(EA::XHTML::DOM::XmlParser* userData);
typedef void (*XML_CharacterDataHandler)(EA::XHTML::DOM::XmlParser* userData, wchar_t* s, int len);
typedef void (*XML_CommentHandler)(void* userData, const wchar_t* data);
typedef void (*XML_DefaultHandler)(void* userData, short* s, int len);
typedef void (*XML_CdataSectionHandler)(void);
typedef int (*XML_ExternalEntityRefHandler)(void* parser, void* context, const char* base, const char* systemId, int publicId);
typedef void (*XML_SkippedEntityHandler)(EA::XHTML::DOM::XmlParser* userData, int entityName, unsigned int isParamEntity);

extern "C" void* XML_ParserCreate(const char* encoding);                        // 0x0090af20
extern "C" void  XML_ParserReset(void* parser, const char* encoding);           // 0x0090a870
extern "C" void* XML_ExternalEntityParserCreate(void* parser, void* context, const char* encoding); // 0x0090ac10
extern "C" void  XML_ParserFree(void* parser);
extern "C" int   XML_Parse(void* parser, const char* s, int len, int isFinal);
extern "C" void* XML_GetBuffer(void* parser, int len);                          // 0x00903400
extern "C" int   XML_ParseBuffer(void* parser, int len, int isFinal);           // 0x00904580
extern "C" void  XML_DefaultCurrent(void* parser);
extern "C" int   XML_GetErrorCode(void* parser) throw(...);                                // 0x00903b40
extern "C" void  XML_SetUserData(void* parser, void* userData);                 // 0x009032e0
extern "C" void  XML_SetElementHandler(void* parser, XML_StartElementHandler start, XML_EndElementHandler end); // 0x00903300
extern "C" void  XML_SetCharacterDataHandler(void* parser, XML_CharacterDataHandler handler); // 0x00903320
extern "C" void  XML_SetCommentHandler(void* parser, XML_CommentHandler handler) throw(...); // 0x00903340
extern "C" void  XML_SetDefaultHandlerExpand(void* parser, XML_DefaultHandler handler) throw(...); // 0x00903350
extern "C" void  XML_SetDoctypeDeclHandler(void* parser, XML_CdataSectionHandler start, XML_CdataSectionHandler end) throw(...); // 0x00903370
extern "C" void  XML_SetExternalEntityRefHandler(void* parser, XML_ExternalEntityRefHandler handler); // 0x009033b0
extern "C" void  XML_SetSkippedEntityHandler(void* parser, XML_SkippedEntityHandler handler); // 0x009033c0

struct AttrSrc;
struct DocumentExt {  // defined in UTFSpore_Win32/Document.cpp
    Der4f* CreateDer4f(wchar_t const*, int, bool);
    void*  CreateNodeA(const wchar_t* s, int len, bool convert);
    void*  CreateElement(const wchar_t* name, const AttrSrc* attrs, unsigned nAttrs, bool convert);
};
// Declarations the functions below use (from _at_008e0000.cpp).
// ---- items of slice s008efad0 end

// ---- items of slice s008e5930 begin (lift source stand-ins by address) ----
// Callees defined in other modules (address in the comment).
namespace EA {
namespace XHTML {
namespace DOM {

__declspec(noinline) wchar_t LookupStandardHTMLEntity(wchar_t const *entity);              // 0x008e5580
void CommentHandler(void* user, const wchar_t* s);                              // 0x008e5930
extern "C" void Fn8e5980(void* self, short* p, int n) throw(...);                               // 0x008e5980

}}} // EA::XHTML::DOM

// @ 0x008e5930
void EA::XHTML::DOM::CommentHandler(void* user, const wchar_t* s)
{
    int a4 = (int)user;
    int a8 = (int)s;
    int t1003;
    int t1006;
    int t1010;
    int t1011;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1006 = (int)((int)(a8));
    t1010 = (int)wcslen((const wchar_t*)(t1006));
    t1011 = (int)((DocumentExt*)(t1003))->CreateDer4f((const wchar_t *)((unsigned int)((int)(a8))), (unsigned int)(t1010), (unsigned int)((int)1));
    ((::Element*)(((int)(*(int*)((char*)((int)(a4)) + 540)))))->AppendChild((::Element*)((unsigned int)(t1011)));
    XML_DefaultCurrent(*(void**)((char*)a4 + 544));
    _ReadWriteBarrier();
    return;
}

namespace EA { namespace XHTML { namespace DOM {

class XmlParser {
public:
    void*           mpVtbl;             // +0x000
    Document*       mpDocument;         // +0x004
    WideFixedStr mTextBuffer;        // +0x008 .. +0x21b
    DomElement*     mpCurrentElement;   // +0x21c
    void*           mpExpatParser;      // +0x220
    unsigned char   mbInWhitespace;     // +0x224
    int             mBytesParsed;       // +0x228
    wchar_t         mLineBuffer[258];   // +0x22c .. +0x42f
    int             mLineCharCount;     // +0x430
    int             mLineIndex;         // +0x434
    unsigned char   mbLineWrapped;      // +0x438

    XmlParser(Document* doc);                                                   // 0x008e5ea0
    ~XmlParser();                                                               // 0x008e5ca0

    void     RecordContextChars(short* p, int n);                               // 0x008e5600
    wchar_t* GetErrorContext();                                                 // 0x008e5670
    int      ReportError(void* parser, const wchar_t* uri);                     // 0x008e5730
    void     FlushText(char trimTrailing);                                      // 0x008e59a0
    int      Parse(const char* s, int len, unsigned char isFinal);              // 0x008e5a20
    void     AppendCharacterData(wchar_t* data, int count);                     // 0x008e5da0
    void     ReInitParser();                                                    // 0x008e5fb0
    int      Parse(EA::IO::IStream* stream);                                    // 0x008e60a0

    static int ExternalEntityRefHandler(void* top, void* entity, const char* base, const char* sysid, int ctx); // 0x008e5a70
    static void StartElementHandler(XmlParser* parser, const wchar_t* name, const wchar_t** attrs); // 0x008e5b90
    static void EndElementHandler(XmlParser* parser);                           // 0x008e5c50
    static void CharacterDataHandler(XmlParser* parser, wchar_t* data, int count); // 0x008e5e20
    static void SkippedEntityHandler(XmlParser* parser, int name, unsigned int isparam); // 0x008e5e50
};

// @ 0x008e5600
void XmlParser::RecordContextChars(short* p, int n)
{
    while (static_cast<unsigned int>(n) > 0) {
        wchar_t s = static_cast<wchar_t>(*p);
        if (s == 10 || s == 0xd) {
            mbLineWrapped = 0;
            mLineIndex = 0;
        } else {
            mLineBuffer[mLineIndex] = s;
            mLineIndex++;
            p++;
            if (static_cast<unsigned int>(mLineIndex) >= 0x100) {
                mbLineWrapped = 1;
                mLineIndex = 0;
            }
        }
        n--;
        mLineCharCount++;
    }
}

#pragma function(memcpy)
// @ 0x008e5670
__declspec(noinline) wchar_t* XmlParser::GetErrorContext()
{
    if (mbLineWrapped != 0) {
        int idx = mLineIndex - 0x40;
        if (idx >= 0) {
            memcpy(mLineBuffer, mLineBuffer + idx, 0x80);
            mLineIndex = 0x40;
        } else {
            memcpy(mLineBuffer - idx, mLineBuffer, idx * 2 + 0x80);
            memcpy(mLineBuffer, mLineBuffer + idx + 0x100, idx * -2);
            mLineIndex = 0x40;
        }
    } else if (static_cast<unsigned int>(mLineIndex) > 0x40) {
        memcpy(mLineBuffer, mLineBuffer + mLineIndex - 0x40, 0x80);
        mLineIndex = 0x40;
    }
    mLineBuffer[mLineIndex] = 0;
    return mLineBuffer;
}
#pragma intrinsic(memcpy)

// @ 0x008e5730
int XmlParser::ReportError(void* parser, const wchar_t* uri)
{
    int tag;
    switch (XML_GetErrorCode(parser)) {
    case 1:  tag = 0x2320000; break;
    case 3:  tag = 0x2320002; break;
    case 4:  tag = 0x2320003; break;
    case 5:  tag = 0x2320004; break;
    case 6:  tag = 0x2320005; break;
    case 7:  tag = 0x2320006; break;
    case 8:  tag = 0x2320007; break;
    case 9:  tag = 0x2320008; break;
    case 10: tag = 0x2320009; break;
    case 11: tag = 0x232000a; break;
    case 12: tag = 0x232000b; break;
    case 13: tag = 0x232000c; break;
    case 14: tag = 0x232000d; break;
    case 15: tag = 0x232000e; break;
    case 16: tag = 0x232000f; break;
    case 17: tag = 0x2320010; break;
    case 18: tag = 0x2320011; break;
    case 19: tag = 0x2320012; break;
    case 20: tag = 0x2320013; break;
    case 22: tag = 0x2320014; break;
    case 24: tag = 0x2320015; break;
    case 27: tag = 0x2320016; break;
    case 28: tag = 0x2320016; break;
    case 29: tag = 0x2320017; break;
    case 30: tag = 0x2320018; break;
    case 31: tag = 0x2320019; break;
    case 32: tag = 0x232001a; break;
    default: tag = 0x2320001; break;
    }
    ErrorListener* sink = mpDocument->mpErrorListener;
    if (sink != 0) {
        int byteIdx = XML_GetCurrentByteIndex((char*)mpExpatParser);
        if (byteIdx > 0) {
            int line = XML_GetCurrentLineNumber((char*)parser);
            int col = XML_GetCurrentColumnNumber((char*)parser);
            sink->OnError(tag, uri, line, col, GetErrorContext());
            return tag;
        }
        sink->OnError(tag, uri, 0, 0, 0);
    }
    return tag;
}

// @ 0x008e5980
extern "C" void Fn8e5980(void* self, short* p, int n) throw(...)
{
    ((EA::XHTML::DOM::XmlParser*)self)->RecordContextChars(p, n);
}

// @ 0x008e59a0
__declspec(noinline) void XmlParser::FlushText(char trimTrailing)
{
    if (mpCurrentElement == 0)
        return;
    if (static_cast<unsigned int>(mTextBuffer.mpEnd - mTextBuffer.mpBegin) <= 0)
        return;
    _ReadWriteBarrier();
    unsigned int n = static_cast<unsigned int>(mTextBuffer.mpEnd - mTextBuffer.mpBegin);
    wchar_t* begin = mTextBuffer.mpBegin;
    if (trimTrailing != 0) {
        if (n > 0) {
            wchar_t* p = begin + n - 1;
            do {
                if (*p != 0x20)
                    break;
                n--;
                p--;
            } while (n > 0);
        }
        begin[n] = 0;
    }
    if (n > 0) {
        Text* text = (Text*)((::DocumentExt*)mpDocument)->CreateNodeA(begin, n, true);
        mpCurrentElement->AppendChild(text);
    }
    if (mTextBuffer.mpBegin != mTextBuffer.mpEnd) {
        *mTextBuffer.mpBegin = 0;
        mTextBuffer.mpEnd = mTextBuffer.mpBegin;
    }
}

// @ 0x008e5a20
int XmlParser::Parse(const char* s, int len, unsigned char isFinal)
{
    int rc = 0;
    if (XML_Parse(mpExpatParser, s, len, isFinal) == 0) {
        Document* document = mpDocument;
        const wchar_t* uri = document->mpDocumentURI;
        rc = ReportError(mpExpatParser, uri);
    }
    mBytesParsed = mBytesParsed + len;
    return rc;
}

// @ 0x008e5a70
int XmlParser::ExternalEntityRefHandler(void* top, void* entity, const char* base, const char* sysid, int ctx)
{
    XmlParser* self = *static_cast<XmlParser**>(top);
    Document* doc = self->mpDocument;
    if (self->mpCurrentElement != 0) {
        if (static_cast<unsigned int>(self->mTextBuffer.mpEnd - self->mTextBuffer.mpBegin) > 0) {
            _ReadWriteBarrier();
            unsigned int n = static_cast<unsigned int>(self->mTextBuffer.mpEnd - self->mTextBuffer.mpBegin);
            if (n != 0) {
                Text* text = (Text*)((::DocumentExt*)doc)->CreateNodeA(self->mTextBuffer.mpBegin, n, true);
                self->mpCurrentElement->AppendChild(text);
            }
            if (self->mTextBuffer.mpBegin != self->mTextBuffer.mpEnd) {
                *self->mTextBuffer.mpBegin = 0;
                self->mTextBuffer.mpEnd = self->mTextBuffer.mpBegin;
            }
        }
    }
    if (ctx != 0) {
        Resource::IResourceProvider* provider = doc->mpResourceProvider;
        if (provider == 0)
            return 1;
        void* stream = provider->LoadEntity(ctx, &ctx);
        if (stream != 0) {
            int rc = 0;
            void* parser = XML_ExternalEntityParserCreate(top, entity, 0);
            if (parser != 0) {
                XML_SetElementHandler(parser, 0, 0);
                XML_SetCharacterDataHandler(parser, 0);
                XML_SetCommentHandler(parser, 0);
                XML_SetDoctypeDeclHandler(parser, 0, 0);
                XML_SetUserData(parser, self);
                XML_SetParamEntityParsing((char*)parser, 2);
                if (XML_Parse(parser, static_cast<const char*>(stream), ctx, 1) == 0)
                    rc = XML_GetErrorCode(parser);
                XML_ParserFree(parser);
            }
            return rc == 0;
        }
        return 1;
    }
    self->mbInWhitespace = 0;
    return 0;
}

// @ 0x008e5b90
void XmlParser::StartElementHandler(XmlParser* parser, const wchar_t* name, const wchar_t** attrs)
{
    Document* doc = parser->mpDocument;
    if (parser->mpCurrentElement != 0) {
        if (static_cast<unsigned int>(parser->mTextBuffer.mpEnd - parser->mTextBuffer.mpBegin) > 0) {
            _ReadWriteBarrier();
            unsigned int n = static_cast<unsigned int>(parser->mTextBuffer.mpEnd - parser->mTextBuffer.mpBegin);
            if (n != 0) {
                Text* text = (Text*)((::DocumentExt*)doc)->CreateNodeA(parser->mTextBuffer.mpBegin, n, true);
                parser->mpCurrentElement->AppendChild(text);
            }
            if (parser->mTextBuffer.mpBegin != parser->mTextBuffer.mpEnd) {
                *parser->mTextBuffer.mpBegin = 0;
                parser->mTextBuffer.mpEnd = parser->mTextBuffer.mpBegin;
            }
        }
    }

    int count = 0;
    const wchar_t** p = attrs;
    while (*p != 0) {
        p++;
        count++;
    }
    Element* elem = (Element*)((::DocumentExt*)doc)->CreateElement(name, (const AttrSrc*)attrs, static_cast<unsigned int>(count / 2), true);
    if (elem != 0) {
        if (doc->mpDocumentElement == 0)
            doc->SetDocumentElement(elem);
        else
            parser->mpCurrentElement->AppendChild(elem);
        parser->mpCurrentElement = static_cast<DomElement*>(static_cast<void*>(elem));
    }
    parser->mbInWhitespace = 1;
    XML_DefaultCurrent(parser->mpExpatParser);
}

// @ 0x008e5c50
void XmlParser::EndElementHandler(XmlParser* parser)
{
    parser->FlushText(1);
    if (parser->mpCurrentElement != 0) {
        parser->mpCurrentElement->Finalize();
        parser->mpCurrentElement = parser->mpCurrentElement->Parent();
    }
    parser->mbInWhitespace = 0;
    XML_DefaultCurrent(parser->mpExpatParser);
    _ReadWriteBarrier();
}

// @ 0x008e5ca0
XmlParser::~XmlParser()
{
    void* px = mpExpatParser;
    mpVtbl = sXmlParserVtable;
    if (px != 0) {
        XML_ParserFree(px);
        mpExpatParser = 0;
    }
    wchar_t* b = mTextBuffer.mpBegin;
    wchar_t* cap = mTextBuffer.mpCapacity;
    int byteSpan = static_cast<const char*>(static_cast<const void*>(cap))
                 - static_cast<const char*>(static_cast<const void*>(b));
    if ((byteSpan & ~1) > 2 && b != 0 && b != mTextBuffer.mpPoolBegin) {
        operator delete[](b);
    }
    mpVtbl = sParserBaseVtable;
}

// @ 0x008e5da0
void XmlParser::AppendCharacterData(wchar_t* data, int count)
{
    for (; count > 0; count--) {
        wchar_t ch = *data;
        if (ch == 0x20 || ch == 9 || ch == 0xc || ch == 0xd || ch == 10 || ch == 0x200b) {
            if (mbInWhitespace == 0) {
                mTextBuffer.push_back(0x20);
                mbInWhitespace = 1;
            }
        } else {
            mTextBuffer.push_back(ch);
            mbInWhitespace = 0;
        }
        data++;
    }
}

// @ 0x008e5e20
void XmlParser::CharacterDataHandler(XmlParser* parser, wchar_t* data, int count)
{
    parser->AppendCharacterData(data, count);
    XML_DefaultCurrent(parser->mpExpatParser);
}

// @ 0x008e5e50
void XmlParser::SkippedEntityHandler(XmlParser* parser, int name, unsigned int isparam)
{
    if (isparam == 0) {
        wchar_t ch = LookupStandardHTMLEntity((const wchar_t *)name);
        if (ch != 0) {
            parser->AppendCharacterData(&ch, 1);
        }
    }
    XML_DefaultCurrent(parser->mpExpatParser);
}

// @ 0x008e5ea0
XmlParser::XmlParser(Document* doc)
{
    mpDocument = doc;
    wchar_t* inlineBuf = mTextBuffer.mInlineBuffer;
    mpVtbl = sXmlParserVtable;
    _ReadWriteBarrier();
    mTextBuffer.mpPoolBegin = inlineBuf;
    mTextBuffer.mpEnd = inlineBuf;
    mTextBuffer.mpBegin = inlineBuf;
    _ReadWriteBarrier();
    mTextBuffer.mpCapacity = inlineBuf + 256;
    _ReadWriteBarrier();
    *inlineBuf = 0;
    mpCurrentElement = 0;
    mpExpatParser = 0;
    mbInWhitespace = 1;
    mBytesParsed = 0;
    mLineCharCount = 0;
    mLineIndex = 0;
    mbLineWrapped = 0;
    mpExpatParser = XML_ParserCreate(0);
    XML_SetElementHandler(mpExpatParser, &StartElementHandler, &EndElementHandler);
    XML_SetCharacterDataHandler(mpExpatParser, &CharacterDataHandler);
    XML_SetCommentHandler(mpExpatParser, &CommentHandler);
    XML_SetDoctypeDeclHandler(mpExpatParser, (void (__cdecl*)(void))&NoOp, (void (__cdecl*)(void))&NoOp);
    XML_SetExternalEntityRefHandler(mpExpatParser, &ExternalEntityRefHandler);
    XML_SetDefaultHandlerExpand(mpExpatParser, &Fn8e5980);
    XML_SetSkippedEntityHandler(mpExpatParser, &SkippedEntityHandler);
    XML_SetUserData(mpExpatParser, this);
    XML_SetParamEntityParsing((char*)mpExpatParser, 1);
    mbInWhitespace = 1;
}

// @ 0x008e5fb0
void XmlParser::ReInitParser()
{
    if (mpExpatParser == 0)
        return;
    XML_ParsingStatus status;
    XML_GetParsingStatus((char*)mpExpatParser, (int*)&status);
    if (status.parsing == 0)
        return;
    XML_ParserReset(mpExpatParser, 0);
    XML_SetElementHandler(mpExpatParser, &StartElementHandler, &EndElementHandler);
    XML_SetCharacterDataHandler(mpExpatParser, &CharacterDataHandler);
    XML_SetCommentHandler(mpExpatParser, &CommentHandler);
    XML_SetDoctypeDeclHandler(mpExpatParser, (void (__cdecl*)(void))&NoOp, (void (__cdecl*)(void))&NoOp);
    XML_SetExternalEntityRefHandler(mpExpatParser, &ExternalEntityRefHandler);
    XML_SetDefaultHandlerExpand(mpExpatParser, &Fn8e5980);
    XML_SetSkippedEntityHandler(mpExpatParser, &SkippedEntityHandler);
    XML_SetUserData(mpExpatParser, this);
    XML_SetParamEntityParsing((char*)mpExpatParser, 1);
}

// @ 0x008e60a0
int XmlParser::Parse(EA::IO::IStream* stream)
{
    int rc = 0;
    ReInitParser();
    for (;;) {
        void* buf = XML_GetBuffer(mpExpatParser, 0x1000);
        bool bSuccess = buf != 0;
        int isFinal = 1;
        if (bSuccess) {
            int n = static_cast<int>(stream->Read(buf, 0x1000));
            isFinal = n != 0x1000;
            bSuccess = n != -1 && XML_ParseBuffer(mpExpatParser, n, isFinal) == 1;
        }
        if (!bSuccess) {
            const wchar_t* uri = mpDocument->mpDocumentURI;
            rc = ReportError(mpExpatParser, uri);
            break;
        }
        if (isFinal == 1)
            break;
    }
    return rc;
}

}  // namespace DOM
}  // namespace XHTML
}  // namespace EA
