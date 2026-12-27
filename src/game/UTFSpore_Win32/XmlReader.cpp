// src/game/UTFSpore_Win32/XmlReader.cpp -- migrated from slice(s) s00900410 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/XmlReader.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/XHTML/Style/Stylesheet.h"
#include "EA/XML/Token.h"

// unnamed retail callees and globals (address in the comment)
extern "C" int __cdecl strcmp(const char*, const char*);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n); // 0x011e0744
#include <new>
#include <intrin.h>
namespace EA {
namespace Allocator {
struct LinearAllocator {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
    bool AllocateNewBlock(unsigned int);  // 0x00928ba0
}; } }
#pragma intrinsic(strcmp)

// ---- items of slice s00900410 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint32;
typedef unsigned short uint16;
namespace EA {
namespace Allocator {
class StackAllocator_s0090_0410 {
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

    StackAllocator_s0090_0410(void* pBlock = 0, uint32 blockSize = 0xffffffff, void* alloc = 0,
                   void* free = 0, void* ctx = 0);                 // 0x00928cd0
    void Init(void* pBlock, uint32 size, void* alloc, void* free, void* ctx); // 0x00928b00
    void Reset();                                                  // 0x00928dc0
    void* Allocate(uint32 size) {
        if ((int)(mpCurrentBlockEnd - mpCurrentObjectBegin) - (int)size < 0) {
            if (!((EA::Allocator::LinearAllocator*)this)->AllocateNewBlock(size))
                return 0;
        }
        char* p = mpCurrentObjectBegin;
        mpCurrentObjectBegin = p + size;
        mpCurrentObjectEnd = p + size;
        return p;
    }
};
}
}
struct Token_s0090_0410 {
    Token_s0090_0410* mpNext;       // +0x00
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
namespace EA {
namespace IO {
enum PositionType_s0090_0410 { kPositionTypeBegin_s0090_0410 = 0 };
}
}
namespace EA {
namespace IO {
class IStream_s0090_0410 {
public:
    virtual ~IStream_s0090_0410();                                  // slot 0
    virtual int  AddRef();                               // slot 1 (+0x04)
    virtual int  Release();                              // slot 2 (+0x08)
    virtual int  GetType() const;                        // slot 3
    virtual int  GetAccessFlags() const;                 // slot 4
    virtual int  GetState() const;                       // slot 5
    virtual bool Close();                                // slot 6 (+0x18)
    virtual uint32 GetSize() const;                      // slot 7 (+0x1c)
    virtual bool SetSize(uint32 size);                   // slot 8
    virtual int  GetPosition(PositionType_s0090_0410 type) const;   // slot 9 (+0x24)
    virtual bool SetPosition(int pos, PositionType_s0090_0410 type);// slot 10 (+0x28)
    virtual uint32 GetAvailable() const;                 // slot 11
    virtual uint32 Read(void* p, uint32 size);           // slot 12 (+0x30)
    virtual bool Flush();                                // slot 13
    virtual bool Write(const void* p, uint32 size);      // slot 14
};
}
}
class XmlReader {
public:
    void** vftable;                 // +0x00
    int    mResultCode;             // +0x04
    int    mAllocatorContextName;   // +0x08
    int    mAllocatorContextAlloc;  // +0x0c
    char   mAllocator[0x24];        // +0x10
    EA::IO::IStream_s0090_0410* mpInputStream; // +0x34
    Token_s0090_0410* mpFirstToken;            // +0x38
    Token_s0090_0410* mpLastToken;             // +0x3c
    Token_s0090_0410* mpCurrentToken;          // +0x40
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
    __declspec(noinline) void* ReadString(EA::Allocator::StackAllocator_s0090_0410* pAlloc, uint32* pOut);
    const wchar_t* ReadText();
    void* FUN_00900970(const void* v);

    XmlReader(void* pAllocator);
    ~XmlReader();
    void* DeletingDtor(char flags);
    char  InitAllocator(EA::IO::IStream_s0090_0410* pStream, const uint16* pPath);
};
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n); // 0x011e0744
extern "C" uint16 g_wcharNull;                 // 0x0141a154
#define VFN0C(p, off) (*(char (__thiscall**)(void*))((char*)(*(void**)(p)) + (off)))
// ---- items of slice s00900410 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" uint16 g_wcharNull;                 // 0x0141a154

struct il2c_gm0_s00900800 { int m(); };
typedef int (il2c_gm0_s00900800::*il2c_gp0_s00900800)();
struct il2c_vc1_s00900800 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
extern "C" unsigned char g_0141a154[];
// @ 0x00900800
void* XmlReader::ReadString(EA::Allocator::StackAllocator_s0090_0410* pAlloc, uint32* pOut)
{
    int t1004, t1022, t1023, t1043, t1047, t1048;
    if ((int)mpCurrentToken == 0) {
        t1004 = 0;
        return (void*)t1004;
    }
    if (*(int*)((char*)mpCurrentToken + 4) == 1) {
        if ((unsigned char)(((int)(((il2c_gm0_s00900800*)this)->*(*(il2c_gp0_s00900800*)&(*(int*)((char*)vftable + 12))))())) == 0) {
            t1004 = 0;
            return (void*)t1004;
        }
    }
    int t1011 = *(int*)&mpCurrentToken;
    while (t1011 != 0) {
        if (*(int*)((char*)t1011 + 4) != 4) {
            break;
        }
        int t1016 = *(volatile int*)&mpCurrentToken;
        int t1018 = *(int*)((char*)t1016 + 12);
        int t1019 = *(int*)((char*)pAlloc + 16);
        int t1020 = ((int)(*(int*)((char*)t1016 + 20))) + ((int)(*(int*)((char*)t1016 + 20)));
        if ((unsigned int)(((int)(t1019 + t1020))) <= (unsigned int)*(int*)((char*)pAlloc + 8) || (t1022 = (int)pAlloc, t1023 = (int)((EA::Allocator::LinearAllocator*)t1022)->AllocateNewBlock((unsigned int)t1020), (unsigned char)t1023 != (unsigned char)0)) {
            memcpy((void*)((unsigned int)(((int)(*(int*)((char*)pAlloc + 16))))), (const void*)t1018, t1020);
            *(int*)((char*)pAlloc + 16) += t1020;
        }
        if ((unsigned char)(((int)((il2c_vc1_s00900800*)this)->s3())) == 0) {
            t1043 = 0;
            return (void*)t1043;
        }
        t1011 = *(int*)&mpCurrentToken;
    }
    int t1039 = (unsigned int)(((int)(((int)(*(int*)((char*)pAlloc + 16))) - *(int*)((char*)pAlloc + 12)))) >> 1;
    *(int*)(char*)pOut = t1039;
    if (t1039 == 0) {
        t1043 = 0;
        return (void*)t1043;
    }
    int t1045 = *(int*)((char*)pAlloc + 16);
    if ((unsigned int)(((int)(t1045 + 2))) <= (unsigned int)*(int*)((char*)pAlloc + 8) || (t1047 = (int)pAlloc, t1048 = (int)((EA::Allocator::LinearAllocator*)t1047)->AllocateNewBlock(2), (unsigned char)t1048 != (unsigned char)0)) {
        *(unsigned short*)((char*)(((int)(*(int*)((char*)pAlloc + 16))))) = (unsigned short)(((unsigned short)((unsigned short)(*(unsigned short*)g_0141a154))));
        *(int*)((char*)pAlloc + 16) += 2;
    }
    int t1054 = *(int*)((char*)pAlloc + 8);
    int t1055 = *(int*)((char*)pAlloc + 12);
    int t1057 = ((int)(((int)(*(int*)((char*)pAlloc + 16))) + 7)) & (-8);
    *(int*)((char*)pAlloc + 16) = t1057;
    if ((unsigned int)t1057 > t1054) {
        *(int*)((char*)pAlloc + 16) = t1054;
    }
    *(int*)((char*)pAlloc + 12) = (int)(((int)(*(volatile int*)((char*)pAlloc + 16))));
    return (void*)t1055;
}

// @ 0x009008f0
const wchar_t* XmlReader::ReadText()
{
    uint32 local;
    return (const wchar_t*)ReadString((EA::Allocator::StackAllocator_s0090_0410*)this->mAllocator, &local);
}
