// src/game/SPCreatureAnim/animation_version.cpp -- migrated from slice(s) s009a7810 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/animation_version.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include "game/types.h"
#include "nSPCreatureAnim/latest_version/animation_static_data.h"

struct EventPropEntry {
    uint32_t key;
    int      values[6];
};

// unnamed retail callees and globals (address in the comment)
extern "C" void     operator_new__(void* p, int a, int b);          // 0x011e073e (lib_crt placement init)
extern "C" uint32_t FUN_009a4660(uint32_t mask, uint32_t bits) throw(...);       // 0x009a4660
extern "C" EventPropEntry g_eventPropTable[20];                         // 0x015507a8 (0x1c stride, 20 entries)

namespace nSPCreatureAnim {
namespace converters {
    void ConvertEvent_v11_v12(uint32_t* src, uint32_t* dst);
    void ConvertEvent_v9_v10(uint32_t* src, uint32_t* dst);
}
}

// @ 0x009a8170
// the bits of `bits`, lowest first, placed at the set bits of `mask` (a software pdep)
uint32_t DepositBits(uint32_t mask, uint32_t bits)
{
    uint32_t result = 0;
    uint32_t inBit = 1;
    while ((bits != 0) && (mask != 0)) {
        uint32_t nextMask = mask - 1 & mask;
        result = result | (uint32_t)(-(int32_t)((inBit & bits) != 0) & (nextMask ^ mask));
        bits = bits & ~inBit;
        inBit = inBit * 2;
        mask = nextMask;
    }
    return result;
}

// @ 0x009a81b0
void nSPCreatureAnim::converters::ConvertEvent_v11_v12(uint32_t* src, uint32_t* dst)
{
    *dst = *src;
    uint32_t flags = src[2] & 0xfffeefff;
    dst[10] = flags;
    if ((src[2] & 0x1000) != 0) dst[10] = flags | 0x1000;
    dst[0xb] = src[5];
    dst[0xc] = src[6];
    dst[0xd] = src[7];
    dst[0xe] = src[8];
    dst[0xf] = src[9];
    dst[0x10] = src[10];
    src[10] = 0;
    dst[0x11] = src[0xb];
    dst[0x13] = 0; dst[0x14] = 0; dst[0x15] = 0; dst[0x16] = 0; dst[0x17] = 0;
    _ReadWriteBarrier();
    *dst = *dst & 0xffffa7ff;
    if ((*src & 0x800) != 0) *dst = *dst | 0x4800;
    if ((*src & 0x1800) != 0) *dst = *dst | 0x1000;
    flags = src[1] & 0xfffeefff;
    if ((src[1] & 0x1000) != 0) flags = flags | 0x1000;
    dst[7] = flags; dst[4] = flags; dst[1] = flags;
    dst[8] = src[3]; dst[9] = src[4];
    dst[5] = src[3]; dst[6] = src[4];
    dst[2] = src[3]; dst[3] = src[4];
}

// @ 0x009a8290
void nSPCreatureAnim::converters::ConvertEvent_v9_v10(uint32_t* src, uint32_t* dst)
{
    struct Bits {
        static __forceinline uint32_t Extract(uint32_t mask, uint32_t bits) {
            uint32_t res = 0;
            for (uint32_t bit = 1; bits != 0 && mask != 0; bit <<= 1) {
                uint32_t nextMask = (mask - 1) & mask;
                uint32_t lowBit = nextMask ^ mask;
                res |= ((lowBit & bits) != 0) ? bit : 0;
                bits &= ~lowBit;
                mask = nextMask;
            }
            return res;
        }
        static __forceinline uint32_t Deposit(uint32_t mask, uint32_t bits) {
            uint32_t res = 0;
            for (uint32_t bit = 1; bits != 0 && mask != 0; bit <<= 1) {
                uint32_t nextMask = (mask - 1) & mask;
                uint32_t lowBit = nextMask ^ mask;
                res |= ((bit & bits) != 0) ? lowBit : 0;
                bits &= ~bit;
                mask = nextMask;
            }
            return res;
        }
    };
    operator_new__(dst, 0, 0x60);
    dst[7] = src[1];
    dst[9] = src[2];
    dst[10] = src[3];
    uint32_t srcFlags = *src;
    src[3] = 0;
    *dst |= Bits::Deposit(0xc0, Bits::Extract(0x420, srcFlags));
    uint32_t dstFlags = *dst;
    if ((*src & 0x201) == 0x201) {
        if ((*src & 0x800) != 0) {
            *(float*)(dst + 0xb) = *(float*)(src + 4);
            *dst = dstFlags | 0x200;
        }
    } else {
        dst[0xb] = src[5];
        uint32_t extracted = FUN_009a4660(0x6000, *src);
        *dst = DepositBits(0x300, extracted) | dstFlags;
    }
    switch (*src & 0xc0) {
    case 0:
        *dst |= 0x20;
        break;
    case 0x80:
        *dst |= 0x10;
        break;
    }
    if ((*src & 0x100) != 0) *dst |= 8;
    if ((*src & 0x10000) != 0) *dst |= 0x400;

    switch (*src & 0x201) {
    case 0x200:
        *dst |= 2;
        // fall through
    case 0:
        dst[1] |= 2;
        return;
    case 0x201:
        *dst |= 3;
        dst[1] |= 0x12;
        dst[2] |= 0x4015;
        return;
    case 1:
        {
            *dst |= 1;
            uint32_t d0 = *dst;
            switch (*src & 6) {
            case 0:
                dst[1] |= 9;
                if ((*src & 0x1000) != 0)
                    dst[1] |= 0x180;
                return;
            case 6:
                dst[1] |= 0x2000;
                // fall through
            case 2:
                {
                    dst[1] |= 2;
                    uint32_t d1 = dst[1];
                    switch (*src & 0x8008) {
                    case 8:
                        dst[1] = d1 | 0x200;
                        break;
                    case 0x8000:
                        dst[1] = d1 | 0x400;
                        break;
                    }
                }
                break;
            case 4:
                {
                    dst[1] |= 0x15;
                    uint32_t d1 = dst[1];
                    switch (*src & 0x8008) {
                    case 8:
                        dst[1] = d1 | 0x200;
                        break;
                    case 0x8000:
                        dst[1] = d1 | 0x400;
                        break;
                    }
                }
                break;
            default:
                return;
            }
            if ((*src & 0x1000) != 0) dst[1] |= 0x180;
            if ((*src & 0x10) != 0) *dst = d0 | 0x800;
        }
        break;
    }
}

// 0x009a85c0: not byte-exact; the byte-exact version is the lifted one in match/slices/s009a85c0/s009a85c0.cpp
int* FindEventPropertyEntry(uint32_t* event, uint32_t* outCount) // 0x009a85c0
{
    uint32_t key = *event & 0x100003;
    if (key == 0) {
        key = event[1];
    } else if (key == 1) {
        key = 0x746f6f72;
    } else {
        if (outCount != 0) *outCount = 0;
        return 0;
    }

    uint32_t mode = *event & 0x801c00;
    if ((mode == 0x1800) || (mode == 0x1c00))
        key = event[2];

    for (int i = 0; i < 20; ++i) {
        if (g_eventPropTable[i].key == key) {
            if (outCount != 0) {
                uint32_t c = 0;
                while (c < 6 && g_eventPropTable[i].values[c] != 0)
                    ++c;
                *outCount = c;
            }
            return g_eventPropTable[i].values;
        }
    }

    if (outCount != 0) *outCount = 0;
    return 0;
}

// @ 0x009a8670
namespace nSPCreatureAnim {
unsigned long ComputeAnimationStaticDataSizeBytesForVersion(latest_version::animation_static_data * anim)
{
    uint32_t sizeBytes = anim->SizeBytes;
    uint32_t version = anim->Version;
    if (version >= 0xe) return sizeBytes;
    if (version <= 9) {
        sizeBytes = (anim->NumEvents * 0x60 + 3 + sizeBytes) & 0xfffffffc;
    }
    if (version <= 0xd) {
        sizeBytes = (sizeBytes + 0x203) & 0xfffffffc;
    }
    return sizeBytes;
}
}  // namespace nSPCreatureAnim
