// src/game/UTFSpore_Win32/StylesheetFactory.cpp -- migrated from slice(s) s008ff610, s00900410 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/StylesheetFactory.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/IO/MemoryStream.h"
#include <new>
#include "EA/Allocator/ICoreAllocator.h"
#include <string.h>
#include <intrin.h>
#include "EA/IO/IStream.h"
using EA::IO::IStream;
#include "eastl/string.h"
#include "EA/XHTML/Style/Stylesheet.h"

// ---- items of slice s008ff610 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* EASTL_Allocate(void* allocator, unsigned int n, unsigned int align, unsigned int offset);   // 0x0042dee0
void operator delete[](void* p);  // 0x00f47380
struct CharVec {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator[2];

    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void DoInsertValues(char* position, unsigned n, const char& value);  // 0x004c10e0
    char* erase(char* first, char* last)
    {
        memcpy(first, last, mpEnd - last);
        mpEnd -= last - first;
        return first;
    }
    void resize(unsigned n)
    {
        if (n > (unsigned)(mpEnd - mpBegin))
            DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), char());
        else
            erase(mpBegin + n, mpEnd);
    }
    char* data() { return mpBegin; }
    char* begin() { return mpBegin; }
    char& operator[](unsigned i) { return mpBegin[i]; }
    bool empty() const { return mpBegin == mpEnd; }
};
// 0x004c10e0. This copy is condensed (its helpers are written inline) and not verified against retail.
__declspec(noinline) void CharVec::DoInsertValues(char* position, unsigned n, const char& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const char temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            char* const pEnd = mpEnd;
            if (n < nExtra) {
                memcpy(mpEnd, mpEnd - n, n);
                mpEnd += n;
                memmove(pEnd - (pEnd - n - position), position, pEnd - n - position);
                memset(position, (unsigned char)temp, n);
            } else {
                memset(mpEnd, (unsigned char)temp, n - nExtra);
                mpEnd += n - nExtra;
                memcpy(mpEnd, position, pEnd - position);
                mpEnd += nExtra;
                memset(position, (unsigned char)temp, pEnd - position);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const unsigned nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        char* const pNewData = nNewSize ? (char*)EASTL_Allocate(&mAllocator, nNewSize, 1, 0) : 0;
        char* pNewEnd = (char*)memcpy(pNewData, mpBegin, position - mpBegin) + (position - mpBegin);
        memset(pNewEnd, (unsigned char)value, n);
        pNewEnd = (char*)memcpy(pNewEnd + n, position, mpEnd - position) + (mpEnd - position);
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
namespace EA { namespace Text {
int DetectEncoding(const unsigned char* p, unsigned count, int, int);   // 0x0093c730
struct WStr;    // defined in UTFSpore_Win32/EATextEncoding.cpp: the string16 ConvertEncoding appends to
unsigned int ConvertEncoding(const wchar_t* pSource, unsigned int nSourceLength, unsigned int sourceEncoding, WStr* pDest);  // 0x0093cfb0
}}
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
extern const char* gMimeTextCss;    // 0x0154db10, "text/css"

// defined in UTFSpore_Win32/ResourceRequest.cpp (only the members used here are named)
struct ILogListener;
struct ResourceRequest {
    ResourceRequest* mpNext;        // +0
    ResourceRequest* mpPrev;        // +4
    ILogListener* mpErrorListener;  // +8
    const wchar_t* mpURL;           // +0xc
    char* mTypeBegin;               // +0x10
    char* mTypeEnd;                 // +0x14
    char* mTypeCap;                 // +0x18
    int mTypePad;                   // +0x1c
    void* mpResource;               // +0x20
    int mEncoding;                  // +0x24
    int mEncodingSource;            // +0x28
    bool mCacheable;                // +0x2c
    void* mpCallback;               // +0x30
    void* mpContext;                // +0x34
    unsigned mRequestId;            // +0x38
    IStream* mpStream;              // +0x3c
    const wchar_t* GetURL() const { return mpURL; }
    bool SetEncoding(int enc, int src);  // 0x009002f0
};

void __fastcall Fn8e2ed0(void* pParser);    // 0x008e2ed0 (CSSParser destructor, UTFSpore_Win32/Document.cpp)

// defined in UTFSpore_Win32/CSSParser.cpp
namespace EA { namespace Allocator { class cStackAllocator; } }
namespace EA { namespace XHTML { namespace Style {
class CSSParser {
public:
    void* InitCount(EA::Allocator::cStackAllocator* pAlloc, wchar_t* begin, int count);  // 0x008f3970
    bool Parse(Stylesheet* pSheet);                                                     // 0x008f9220
    CSSParser(EA::Allocator::StackAllocator& allocator, wchar_t* begin, int count)
    {
        InitCount(reinterpret_cast<EA::Allocator::cStackAllocator*>(&allocator), begin, count);
    }
    ~CSSParser() { Fn8e2ed0(this); }

    char mState[0x48];          // +0x00: URI, token reader and token value
    void* mpErrorListener;      // +0x48
    char mTail[0x18];           // +0x4c
};
}}}  // namespace EA::XHTML::Style

namespace EA { namespace XHTML { namespace Resource {
class StylesheetFactory {
public:
    void* mpVTable;                 // +0x00
    int mnRefCount;                 // +0x04
    CharVec mConvertBuffer;         // +0x08: the raw bytes of the stream
    eastl::string16 mDataBuffer;    // +0x1c: the text as UTF-16

    int Detect(IStream* s);                                                              // 0x00900370
    int CreateResource(Style::Stylesheet** ppOut, uint32_t* pSize, ResourceRequest* req);  // 0x00900410
};
}}}  // namespace EA::XHTML::Resource

// eastl::basic_string::clear()
inline void ClearString(eastl::string16& s)
{
    if (s.mpBegin != s.mpEnd) {
        *s.mpBegin = 0;
        s.mpEnd = s.mpBegin;
    }
}

// Holds a reference on the new sheet until CreateResource returns.
struct StylesheetRef {
    EA::XHTML::Style::Stylesheet* mpSheet;
    StylesheetRef(EA::XHTML::Style::Stylesheet* pSheet) : mpSheet(pSheet) { if (mpSheet) mpSheet->AddRef(); }
    ~StylesheetRef() { if (mpSheet) mpSheet->Release(); }
};
// ---- items of slice s008ff610 end

// @ 0x00900370
int EA::XHTML::Resource::StylesheetFactory::Detect(IStream* s)
{
    mConvertBuffer.resize(0x40);
    s->SetPosition(0, EA::IO::kPositionTypeBegin);
    if (s->Read(mConvertBuffer.data(), 0x40) != 0) {
        s->SetPosition(0, EA::IO::kPositionTypeBegin);
        return EA::Text::DetectEncoding((const unsigned char*)mConvertBuffer.data(), 0x40, 0, 0);
    }
    return 0;
}

// @ 0x00900410
int EA::XHTML::Resource::StylesheetFactory::CreateResource(Style::Stylesheet** ppOut, uint32_t* pSize,
                                                           ResourceRequest* req)
{
    if (strcmp(req->mTypeBegin, gMimeTextCss) == 0) {
        StylesheetRef sheet(new ("StylesheetFactory/Stylesheet", 0, 0, 0, 0) Style::Stylesheet(req->GetURL()));
        IStream* stream = req->mpStream;
        *pSize = stream->GetSize();
        if (req->mEncodingSource > 1) {
            int encoding = Detect(stream);
            if (encoding != 0)
                req->SetEncoding(encoding, 1);
        }
        uint32_t size = stream->GetSize();
        if (req->mEncoding != 0x10) {
            CharVec& bytes = mConvertBuffer;
            bytes.resize(size);
            if (stream->Read(bytes.data(), size) != size) {
                stream->Close();
                return 1;
            }
            eastl::string16& text = mDataBuffer;
            ClearString(text);
            EA::Text::ConvertEncoding((const wchar_t*)bytes.data(), size, req->mEncoding,
                                      (EA::Text::WStr*)&text);
        } else {
            eastl::string16& text = mDataBuffer;
            text.resize(size >> 1);
            if (stream->Read((void*)text.c_str(), size) != size) {
                stream->Close();
                return 1;
            }
        }
        Style::CSSParser parser(sheet.mpSheet->mAllocator, (wchar_t*)mDataBuffer.c_str(),
                                (int)mDataBuffer.length());
        parser.mpErrorListener = req->mpErrorListener;
        if (parser.Parse(sheet.mpSheet)) {
            sheet.mpSheet->AddRef();
            *ppOut = sheet.mpSheet;
            return 0;
        }
        return 1;
    }
    return 3;
}
