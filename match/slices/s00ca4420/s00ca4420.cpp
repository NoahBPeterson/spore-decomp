// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// Vehicle serializer: write a deque<uint32_t> (count, then each element) to an object-database stream.
#include "types.h"

namespace EA { namespace IO { struct IStream; } }
namespace EA { namespace IO { bool WriteUint32(IStream* stream, const void* data, int count, int endian); } } // 0x0093aa70

namespace Simulator {

struct IRecord { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
                 virtual EA::IO::IStream* GetStream(); };   // +0x18
struct ISerializerWriteStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool Close();            // +0x1c
    virtual IRecord* GetRecord();    // +0x20
};

// eastl::deque<uint32_t> with 256-byte subarrays
struct DequeU32 {
    uint32_t  pad0[2];
    uint32_t* itBeginCur;     // +8
    uint32_t* itBeginBegin;   // +0xc
    uint32_t* itBeginEnd;     // +0x10
    uint32_t** itBeginArr;    // +0x14
    uint32_t* itEndCur;       // +0x18
    uint32_t* itEndBegin;     // +0x1c
    uint32_t* itEndEnd;       // +0x20
    uint32_t** itEndArr;      // +0x24
};

bool Write_00ca4420(ISerializerWriteStream* pStream, void* pData);

// @ 0x00ca4420
bool Write_00ca4420(ISerializerWriteStream* pStream, void* pData)
{
    DequeU32* d = (DequeU32*)pData;
    uint32_t n = (d->itEndCur - d->itEndBegin) + (((d->itEndArr - d->itBeginArr) - 1) << 6) + (d->itBeginEnd - d->itBeginCur);
    EA::IO::WriteUint32(pStream->GetRecord()->GetStream(), &n, 1, 0);

    uint32_t* cur = d->itBeginCur;
    uint32_t* end = d->itBeginEnd;
    uint32_t** arr = d->itBeginArr;
    uint32_t* last = d->itEndCur;
    while (cur != last) {
        n = *cur;
        EA::IO::WriteUint32(pStream->GetRecord()->GetStream(), &n, 1, 0);
        ++cur;
        if (cur == end) {
            ++arr;
            cur = *arr;
            end = cur + 0x40;
        }
    }
    return pStream->Close();
}

}
