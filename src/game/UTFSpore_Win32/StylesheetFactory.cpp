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

// ---- items of slice s008ff610 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CharVec {
    char* mpBegin;
    char* mpEnd;
    void DoInsertValues(char* pos, unsigned n, const char& v);   // 0x004c10e0
};
struct EncodingSniffer {
    char pad[8];
    CharVec buf;    // +8
    int Detect(IStream* s);
};
int __cdecl DetectEncoding(const char* p, unsigned n, int a, int b);   // 0x0093c730
// ---- items of slice s008ff610 end

// @ 0x00900370
int EncodingSniffer::Detect(IStream* s)
{
    unsigned sz = buf.mpEnd - buf.mpBegin;
    if (sz < 0x40) {
        char fill = 0;
        buf.DoInsertValues(buf.mpEnd, 0x40 - sz, fill);
    } else {
        char* nf = buf.mpBegin + 0x40;
        char* last = buf.mpEnd;
        memcpy(nf, last, last - last);
        buf.mpEnd += nf - last;
    }
    s->SetPosition(0, EA::IO::kPositionTypeBegin);
    if (s->Read(buf.mpBegin, 0x40) != 0) {
        s->SetPosition(0, EA::IO::kPositionTypeBegin);
        return DetectEncoding(buf.mpBegin, 0x40, 0, 0);
    }
    return 0;
}

// ---- items of slice s00900410 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint32;
typedef unsigned short uint16;
typedef unsigned char uint8;
extern "C" int __cdecl strcmp(const char*, const char*);
#pragma intrinsic(strcmp)
extern "C" const char* gMimeTextCss;           // 0x0154db10
void __fastcall Fn8e2ed0(void* p);             // 0x008e2ed0 (CSSParser dtor)
void* __cdecl operator_new(unsigned size, const char* name, int, int, int, int); // 0x00f473a0
inline void* operator new(unsigned size, const char* name, int a, int b, int c, int d)
{
    return operator_new(size, name, a, b, c, d);
}
struct CStr {
    char* mpBegin;   // +0x00
    char* mpEnd;     // +0x04
    char* mpCapacity;// +0x08
};
struct ByteVector {  // eastl::vector<unsigned char>, size 0x14
    uint8* mpBegin;     // +0x00
    uint8* mpEnd;       // +0x04
    uint8* mpCapacity;  // +0x08
    uint32 mPad[2];     // +0x0c
    void resize(uint32 n);   // 0x004c0410
};
struct WStr {
    uint16* mpBegin;    // +0x00
    uint16* mpEnd;      // +0x04
    uint16* mpCapacity; // +0x08
    void resize(uint32 n);                                    // 0x00429520
    void clear() {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};
struct ResourceRequest {
    char    pad0[8];
    void*   mpErrorListener;  // +0x08
    void*   mpURL;            // +0x0c
    CStr    mTypeStr;         // +0x10
    char    pad1[0x24 - 0x1c];
    int     mEncoding;        // +0x24
    int     mEncodingSource;  // +0x28
    char    pad2[0x3c - 0x2c];
    EA::IO::IStream* mpStream; // +0x3c
    bool SetEncoding(int enc, int source);  // 0x009002f0
};
class Stylesheet {
public:
    virtual void AddRef();    // slot 0 (+0x00)
    virtual void Release();   // slot 1 (+0x04)
    int  mField4;             // +0x04
    char mAllocator[0x24];    // +0x08
    char mPad[0x70 - 0x2c];
    Stylesheet(void* p);      // 0x008f9db0
};
class CSSParser {
public:
    void* Fn8f3970(void* allocator, uint16* begin, int count);  // 0x008f3970
    bool  Parse(Stylesheet* pSheet);                            // 0x008f9220
    uint32 mPad0[0x48 / 4];
    void*  mpErrorListener;   // +0x48
    uint32 mPad1[2];
};
class StylesheetFactory {
public:
    void**     vftable;          // +0x00
    int        mRefCount;        // +0x04
    ByteVector mConvertBuffer;   // +0x08
    WStr       mDataBuffer;      // +0x1c

    int CreateResource(Stylesheet** ppOut, uint32* pSize, ResourceRequest* req); // 0x00900410
};
namespace EA { namespace Text {
uint32 ConvertEncoding(uint8* src, uint32 srcLen, int srcEnc, WStr* dst); // 0x0093cfb0
}}
// ---- items of slice s00900410 end

// @ 0x00900410
int StylesheetFactory::CreateResource(Stylesheet** ppOut, uint32* pSize, ResourceRequest* req)
{
    StylesheetFactory* t = this;
    if (strcmp(req->mTypeStr.mpBegin, gMimeTextCss) != 0)
        return 3;
    Stylesheet* sheet = new ("StylesheetFactory/Stylesheet", 0, 0, 0, 0) Stylesheet(req->mpURL);
    if (sheet != 0)
        sheet->AddRef();
    EA::IO::IStream* stream = req->mpStream;
    *pSize = stream->GetSize();
    if (req->mEncodingSource > 1) {
        int enc = ((EncodingSniffer*)this)->Detect(stream);
        if (enc != 0)
            req->SetEncoding(enc, 1);
    }
    uint32 size = stream->GetSize();
    bool ok = false;
    if (req->mEncoding == 0x10) {
        t->mDataBuffer.resize(size >> 1);
        if (stream->Read(t->mDataBuffer.mpBegin, size) == size)
            ok = true;
        else
            stream->Close();
    } else {
        t->mConvertBuffer.resize(size);
        if (stream->Read(t->mConvertBuffer.mpBegin, size) == size) {
            t->mDataBuffer.clear();
            EA::Text::ConvertEncoding(t->mConvertBuffer.mpBegin, size, req->mEncoding, &t->mDataBuffer);
            ok = true;
        } else {
            stream->Close();
        }
    }
    if (ok) {
        CSSParser parser;
        parser.Fn8f3970((void*)sheet->mAllocator, t->mDataBuffer.mpBegin,
                        (int)(t->mDataBuffer.mpEnd - t->mDataBuffer.mpBegin));
        parser.mpErrorListener = req->mpErrorListener;
        if (parser.Parse(sheet)) {
            sheet->AddRef();
            *ppOut = sheet;
            Fn8e2ed0(&parser);
            sheet->Release();
            return 0;
        }
        Fn8e2ed0(&parser);
    }
    if (sheet != 0)
        sheet->Release();
    return 1;
}
