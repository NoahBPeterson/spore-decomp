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

struct DequeIterU32 {
    uint32_t*  mpCurrent;
    uint32_t*  mpBegin;
    uint32_t*  mpEnd;
    uint32_t** mpCurrentArrayPtr;

    DequeIterU32(const DequeIterU32& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}

    uint32_t& operator*() const { return *mpCurrent; }
    DequeIterU32& operator++()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 0x40;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    bool operator!=(const DequeIterU32& x) const { return mpCurrent != x.mpCurrent; }
};

// eastl::deque<uint32_t> with 256-byte subarrays
struct DequeU32 {
    uint32_t     pad0[2];
    DequeIterU32 mItBegin;    // +8
    DequeIterU32 mItEnd;      // +0x18
};

bool Write_00ca4420(ISerializerWriteStream* pStream, void* pData);

static inline bool WriteValue(EA::IO::IStream* stream, uint32_t value)
{
    return EA::IO::WriteUint32(stream, &value, 1, 0);
}

// @ 0x00ca4420
bool Write_00ca4420(ISerializerWriteStream* pStream, void* pData)
{
    DequeU32* d = (DequeU32*)pData;
    uint32_t n = (uint32_t)((d->mItEnd.mpCurrent - d->mItEnd.mpBegin)
               + (((d->mItEnd.mpCurrentArrayPtr - d->mItBegin.mpCurrentArrayPtr) - 1) << 6)
               + (d->mItBegin.mpEnd - d->mItBegin.mpCurrent));
    WriteValue(pStream->GetRecord()->GetStream(), n);

    DequeIterU32 it = d->mItBegin;
    DequeIterU32 itEnd = d->mItEnd;
    for (; it != itEnd; ++it)
    {
        uint32_t value = *it;
        WriteValue(pStream->GetRecord()->GetStream(), value);
    }
    return pStream->Close();
}

}
