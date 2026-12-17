// Functions near 0x01133a80 whose own source file is not known yet.
#include "types.h"
#include <xmmintrin.h>
namespace EA { namespace Allocator { class ICoreAllocator; } }
namespace rw {
namespace audio {
namespace core {
struct System {  // defined in cmn/system.cpp.cpp
    void* Alloc(unsigned int, char const*, unsigned int, EA::Allocator::ICoreAllocator*);  // 0x0112c820
}; } } }

class System
{
public:
	void  Free(void* p, int flags);                                  // 0x0112c850
};

// @ 0x01133a80  

// @ 0x01133ad0  

// @ 0x01133b60  get first used node

// @ 0x01133b70  free every node block

// @ 0x01133bd0  

// @ 0x01133c30  

// @ 0x01133c90  shrink: release fully-used blocks

// @ 0x01133e30  free every used node back to the free list

// @ 0x01133ed0  

// @ 0x01133f00  

// @ 0x01133f40  destructor-like: notify, free storage, free self

// @ 0x01133f80  allocate a 0x10-byte object owned by sys
extern "C" void* __cdecl FUN_01133f80_01133f80(System* sys) throw(...)
{
	void* p = ((rw::audio::core::System*)sys)->Alloc(0x10, 0, 0x10, 0);
	void*& obj = p;
	if (obj != 0)
	{
		*(int*)((char*)obj + 0) = 0;
		*(int*)((char*)obj + 4) = 0;
		*(int*)((char*)obj + 8) = 0;
		*(System**)((char*)obj + 0xc) = sys;
		return obj;
	}
	return 0;
}

// @ 0x01133fc0  rw::audio::core::DecoderRegistry::DecoderFactory
void* __cdecl FUN_01133fc0(int* desc, int param_2, int param_3, System* param_4);

// @ 0x011341c0  

// @ 0x01134200  dst[i] = src[i] * scale

// @ 0x011342c0  dst[i] += src[i] * scale

// @ 0x01134380  Xas1 decoder create event

// @ 0x011343b0  Xas1 decode block

// @ 0x01134700  Pcm16Big decoder create event

// @ 0x01134740  big-endian 16-bit samples -> float

// @ 0x01134880  unrolled big-endian 16-bit -> float

// @ 0x011349a0  Pcm16Big decode block

struct BitReader {
    uint8_t  pad0[0x20];
    uint8_t* mRead;
    uint8_t  pad24[8];
    uint32_t mBits;
    int      mCnt;
    uint32_t ReadBits(int n);
};

// @ 0x01134a60
uint32_t BitReader::ReadBits(int n)
{
    while (mCnt < n) {
        uint8_t b = *mRead;
        uint32_t term = (uint32_t)b << (0x18 - mCnt);
        uint8_t* p = mRead + 1;
        mBits |= term;
        mRead = p;
        mCnt = mCnt + 8;
    }
    mCnt -= n;
    uint32_t result = mBits >> (0x20 - n);
    mBits <<= n;
    return result;
}


