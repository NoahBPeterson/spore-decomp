// src/game/include/EA/XML/XmlTextReader.h -- hand-written (not generated): the expat-backed XML token reader (retail
// 0x00900410..0x009013e0).  Moved as is from src/game/SPGonzago/MemoryMan.cpp so callers can name the class; the layout
// is the retail one.  XmlReader is EA::XML::XmlReader in the dev build; the classes stay in the global namespace here
// because the token struct (Token, 0x20 bytes) is the file-local retail layout, not the generated EA::XML::Token.
#ifndef GAME_EA_XML_XMLTEXTREADER_H
#define GAME_EA_XML_XMLTEXTREADER_H
#include "game/types.h"
#include "EA/IO/IStream.h"

struct Token;
namespace EA { namespace Allocator { class StackAllocator_s0090_0410; } }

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
    const wchar_t* Name();                               // 0x00900690
    int  GetTokenCount();
    int  GetEntryA(int idx);
    int  GetEntryB(int idx);
    int  IsAtEnd();
    __declspec(noinline) char FUN_00900610(void* a1, void* a2, void* a3);
    int  FUN_00900720(const uint16_t* s);
    void FUN_009007b0();
    const wchar_t* GetAttribute(const wchar_t* name);    // 0x00900720, by its definition's name
    void EndElement();                                   // 0x009007b0, by its definition's name
    __declspec(noinline) void* ReadString(EA::Allocator::StackAllocator_s0090_0410* pAlloc, uint32_t* pOut);
    const wchar_t* ReadText();                           // 0x009008f0
    void* FUN_00900970(const void* v);   // 0x00900970

    XmlReader(void* pAllocator);
    __declspec(noinline) ~XmlReader();
    void* DeletingDtor(char flags);
    char  InitAllocator(EA::IO::IStream* pStream, const uint16_t* pPath);
};
class XmlTextReader : public XmlReader {
public:
    void*  mpParser;             // +0x6c
    bool   mbEndOfStream;        // +0x70
    int    mnDepth;              // +0x74
    void*  mpTokenBufferStart;   // +0x78
    char*  mpTokenBufferEnd;     // +0x7c
    uint32_t mnTokenBufferBytes;   // +0x80
    uint32_t mnFlags;              // +0x84

    int  MapError(int err);
    char Read();
    bool NextToken();
    char SetSource(EA::IO::IStream* pStream, int flags);   // 0x00901440

    XmlTextReader(void* pAllocator);
    ~XmlTextReader();
    XmlTextReader* DeletingDtor(char flags);
    char InitParser();
};

#endif  // GAME_EA_XML_XMLTEXTREADER_H
