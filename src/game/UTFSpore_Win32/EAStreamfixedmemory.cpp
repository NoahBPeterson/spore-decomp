// src/game/UTFSpore_Win32/EAStreamfixedmemory.cpp -- migrated from slice(s) s0093b9e0, s0093a9d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAStreamfixedmemory.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/IO/IStream.h"
#include <string.h>

// unnamed retail callees and globals (address in the comment)
#include <intrin.h>
#include "EA/IO/MemoryStream.h"
#include "EA/IO/SharedPointer.h"
#include <new>
#include "EA/Allocator/ICoreAllocator.h"

// ---- items of slice s0093a9d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint32;
typedef unsigned int size_type;
namespace EA {
namespace IO {
class FixedMemoryStream : public EA::IO::IStream {
public:
    virtual int          AddRef();
    virtual int          Release();
    virtual uint32       GetType() const;
    virtual int          GetAccessFlags() const;
    virtual int          GetState() const;
    virtual bool         Close();
    virtual size_type    GetSize() const;
    virtual bool         SetSize(size_type size);
    virtual long         GetPosition(EA::IO::PositionType type) const;
    virtual bool         SetPosition(long distance, EA::IO::PositionType type);
    virtual unsigned int GetAvailable() const;
    virtual unsigned int Read(void* pData, unsigned int nSize);
    virtual bool         Flush();
    virtual bool         Write(const void* pData, unsigned int nSize);

    bool SetData(const void* pData, size_type nSize);
    FixedMemoryStream* Init(char* pData, size_type nSize);

    char*     mpData;      // +04
    int       mnRefCount;  // +08
    size_type mnSize;      // +0c
    size_type mnCapacity;  // +10
    size_type mnPosition;  // +14
};
}
}
// ---- items of slice s0093a9d0 end

// @ 0x0093b8e0
namespace EA { namespace IO {
bool FixedMemoryStream::SetData(const void* pData, size_type nSize)
{
    mpData = (char*)pData;
    mnCapacity = nSize;
    mnSize = nSize;
    mnPosition = 0;
    return true;
}
}}  // namespace EA::IO

// @ 0x0093b900
namespace EA { namespace IO {
bool FixedMemoryStream::SetSize(size_type size)
{
    if (size <= mnCapacity) {
        mnSize = size;
        if (mnPosition > size)
            mnPosition = size;
        return true;
    }
    return false;
}
}}  // namespace EA::IO

// @ 0x0093b920
namespace EA { namespace IO {
long FixedMemoryStream::GetPosition(EA::IO::PositionType type) const
{
    switch (type) {
    case kPositionTypeBegin: return (long)mnPosition;
    case kPositionTypeEnd: return (long)mnPosition - (long)mnSize;
    default: return 0;
    }
}
}}  // namespace EA::IO

// @ 0x0093b950
namespace EA { namespace IO {
bool FixedMemoryStream::SetPosition(long distance, EA::IO::PositionType type)
{
    switch (type) {
    case kPositionTypeBegin:
        mnPosition = distance;
        break;
    case kPositionTypeCurrent:
        mnPosition += distance;
        break;
    case kPositionTypeEnd:
        mnPosition = distance + mnSize;
        break;
    }
    if (mnPosition > mnSize) {
        mnPosition = mnSize;
        return false;
    }
    return true;
}
}}  // namespace EA::IO

// @ 0x0093b9a0
namespace EA { namespace IO {
unsigned int FixedMemoryStream::Read(void* pData, unsigned int nSize)
{
    if (nSize > 0) {
        size_type avail = mnSize - mnPosition;
        if (avail != 0) {
            if (nSize > avail)
                nSize = avail;
            memcpy(pData, mpData + mnPosition, nSize);
            mnPosition += nSize;
            return nSize;
        }
    }
    return 0;
}
}}  // namespace EA::IO

// @ 0x0093b9e0
namespace EA { namespace IO {
bool FixedMemoryStream::Write(const void* pData, unsigned int nSize)
{
    if (nSize > 0) {
        size_type pos = mnPosition;
        size_type end = pos + nSize;
        size_type take = nSize;
        if (end > mnCapacity) {
            take = mnSize - pos;
        } else if (mnSize < end) {
            mnSize = end;
        }
        memcpy(mpData + pos, pData, take);
        mnPosition += take;
        return take == nSize;
    }
    return true;
}
}}  // namespace EA::IO

extern void* g_vtbl_FixedMemoryStream;

// @ 0x0093ba40
namespace EA { namespace IO {
FixedMemoryStream* FixedMemoryStream::Init(char* pData, size_type nSize)
{
    mpData = pData;
    *(void**)this = &g_vtbl_FixedMemoryStream;
    mnRefCount = 0;
    mnSize = nSize;
    mnCapacity = nSize;
    mnPosition = 0;
    return this;
}
}}  // namespace EA::IO

// @ 0x0093ba70
void* EA::IO::MemoryStream::GetData() const
{
    return mpSharedPointer ? mpSharedPointer->mpData : 0;
}

// @ 0x0093ba90
int __fastcall FUN_0093ba90(char* self)
{
    return (*(char*)(self + 0x19) == 0) * 2 + 1;
}
