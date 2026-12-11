// Functions near 0x00900410 whose own source file is not known yet.
#include <new>
#include <intrin.h>

typedef unsigned int uint32;
typedef unsigned short uint16;
typedef unsigned char uint8;

#pragma intrinsic(strcmp)
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)

namespace EA { namespace Allocator {
class ICoreAllocator;
class StackAllocator {
public:
    uint32 mnDefaultBlockSize;       // +0x00
    void*  mpCurrentBlock;           // +0x04
    char*  mpCurrentBlockEnd;        // +0x08
    char*  mpCurrentObjectBegin;     // +0x0c
    char*  mpCurrentObjectEnd;       // +0x10
    void*  mpCoreAllocationFunction; // +0x14
    void*  mpCoreFreeFunction;       // +0x18
    void*  mpCoreFunctionContext;    // +0x1c
    void*  mpTopBookmark;            // +0x20

    StackAllocator(void* pBlock = 0, uint32 blockSize = 0xffffffff, void* alloc = 0,
                   void* free = 0, void* ctx = 0);                 // 0x00928cd0
    bool AllocateNewBlock(uint32 size);                            // 0x00928ba0
    void Init(void* pBlock, uint32 size, void* alloc, void* free, void* ctx); // 0x00928b00
    void Reset();                                                  // 0x00928dc0
    void* Allocate(uint32 size) {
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
ICoreAllocator* GetDefaultAllocator();   // 0x00925cb0
}}

struct Token {
    Token* mpNext;       // +0x00
    int    mToken;       // +0x04
    int    field8;       // +0x08
    int    fieldc;       // +0x0c
    int    field10;      // +0x10
    union {
        int* mpEntries;      // +0x14 (element tokens)
        int  mnValueLength;  // +0x14 (text tokens)
    };
    int    mnEntryCount; // +0x18
};

namespace EA { namespace IO {
enum PositionType { kPositionTypeBegin = 0 };
class IStream {
public:
    virtual ~IStream();                                  // slot 0
    virtual int  AddRef();                               // slot 1 (+0x04)
    virtual int  Release();                              // slot 2 (+0x08)
    virtual int  GetType() const;                        // slot 3
    virtual int  GetAccessFlags() const;                 // slot 4
    virtual int  GetState() const;                       // slot 5
    virtual bool Close();                                // slot 6 (+0x18)
    virtual uint32 GetSize() const;                      // slot 7 (+0x1c)
    virtual bool SetSize(uint32 size);                   // slot 8
    virtual int  GetPosition(PositionType type) const;   // slot 9 (+0x24)
    virtual bool SetPosition(int pos, PositionType type);// slot 10 (+0x28)
    virtual uint32 GetAvailable() const;                 // slot 11
    virtual uint32 Read(void* p, uint32 size);           // slot 12 (+0x30)
    virtual bool Flush();                                // slot 13
    virtual bool Write(const void* p, uint32 size);      // slot 14
};
}}

class XmlReader {
public:
    void** vftable;                 // +0x00
    int    mResultCode;             // +0x04
    int    mAllocatorContextName;   // +0x08
    int    mAllocatorContextAlloc;  // +0x0c
    char   mAllocator[0x24];        // +0x10
    EA::IO::IStream* mpInputStream; // +0x34
    Token* mpFirstToken;            // +0x38
    Token* mpLastToken;             // +0x3c
    Token* mpCurrentToken;          // +0x40
    void*  mpSourcePath;            // +0x44
    char   mMemoryStream[0x24];     // +0x48

    int  GetTokenType();
    int  GetTokenCount();
    int  GetEntryA(int idx);
    int  GetEntryB(int idx);
    int  IsAtEnd();
    void FUN_00900610(void* a1, void* a2, void* a3);
    int  FUN_00900720(const uint16* s);
    void FUN_009007b0();
    __declspec(noinline) void* ReadString(EA::Allocator::StackAllocator* pAlloc, uint32* pOut);
    void FUN_009008f0();
    void* FUN_00900970(const void* v);

    XmlReader(void* pAllocator);
    ~XmlReader();
    void* DeletingDtor(char flags);
    char  InitAllocator(EA::IO::IStream* pStream, const uint16* pPath);
};

class XmlTextReader : public XmlReader {
public:
    void*  mpParser;             // +0x6c
    bool   mbEndOfStream;        // +0x70
    int    mnDepth;              // +0x74
    void*  mpTokenBufferStart;   // +0x78
    void*  mpTokenBufferEnd;     // +0x7c
    uint32 mnTokenBufferBytes;   // +0x80
    uint32 mnFlags;              // +0x84

    int  MapError(int err);
    char Read();

    XmlTextReader(void* pAllocator);
    ~XmlTextReader();
    XmlTextReader* DeletingDtor(char flags);
    char InitParser();
};

void OnStartElement2(XmlTextReader* t, void* a2, void* a3, void* a4);   // 0x00900db0
void OnStartElement(XmlTextReader* t, void* a2, int* a3);               // 0x00900e60
void OnEndElement(XmlTextReader* t, void* a2);                          // 0x00900f70
void OnCharacterData(XmlTextReader* t, void* a2, int a3);               // 0x00900ff0
void OnComment(XmlTextReader* t, void* a2);                             // 0x009010c0
void OnPI(XmlTextReader* t, void* a2, void* a3);                        // 0x00901150

void* FUN_00900900(short* s, EA::Allocator::StackAllocator* a); // 0x00900900

#define VFN0(p, off) (*(void (__thiscall**)(void*))((char*)(*(void**)(p)) + (off)))
#define VFN0C(p, off) (*(char (__thiscall**)(void*))((char*)(*(void**)(p)) + (off)))
#define VFN2(p, off) (*(void (__thiscall**)(void*, void*, void*))((char*)(*(void**)(p)) + (off)))
#define VFN1a(p, off) (*(void (__thiscall**)(void*, void*))((char*)(*(void**)(p)) + (off)))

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

namespace EA { namespace Text {
uint32 ConvertEncoding(uint8* src, uint32 srcLen, int srcEnc, WStr* dst); // 0x0093cfb0
}}

// @ 0x00900d90
int XmlReader::IsAtEnd()
{
    XmlReader* t = this;
    if (t->mpCurrentToken == 0 && *(char*)((char*)t + 0x70) != 0)
        return 1;
    return 0;
}

// @ 0x00900720
int XmlReader::FUN_00900720(const uint16* s)
{
    XmlReader* t = this;
    Token* p = t->mpCurrentToken;
    if (p != 0 && p->mToken == 1) {
        for (int i = 0; i < p->mnEntryCount; i++) {
            const uint16* a = (const uint16*)p->mpEntries[i * 2];
            if (wcscmp((const wchar_t*)a, (const wchar_t*)s) == 0)
                return p->mpEntries[i * 2 + 1];
        }
    }
    return 0;
}

// @ 0x009007b0
void XmlReader::FUN_009007b0()
{
    XmlReader* t = this;
    if (t->mpCurrentToken == 0)
        return;
    int depth = t->mpCurrentToken->field10;
    if (t->mpCurrentToken->mToken == 1 && !VFN0C(t, 0x0c)(t))
        return;
    Token* p = t->mpCurrentToken;
    if (p == 0)
        return;
    do {
        if (!VFN0C(t, 0x0c)(t))
            break;
        if (p->field10 <= depth)
            break;
        p = t->mpCurrentToken;
    } while (p != 0);
}

void* FUN_00900900(short* s, EA::Allocator::StackAllocator* a);

// @ 0x00900d90 
static void AppendTok(XmlTextReader* t, Token* p)
{
    if (t->mpLastToken != 0) {
        t->mpLastToken->mpNext = p;
        t->mpLastToken = p;
    } else {
        t->mpFirstToken = p;
        t->mpLastToken = p;
    }
}

void OnStartElement2(XmlTextReader* t, void* a2, void* a3, void* a4);

void OnStartElement(XmlTextReader* t, void* a2, int* a3);

void OnEndElement(XmlTextReader* t, void* a2);

void OnCharacterData(XmlTextReader* t, void* a2, int a3);

void OnComment(XmlTextReader* t, void* a2);

void OnPI(XmlTextReader* t, void* a2, void* a3);

namespace __equiv_ann {
}
