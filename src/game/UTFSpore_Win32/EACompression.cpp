// src/game/UTFSpore_Win32/EACompression.cpp -- migrated from slice(s) s0092c510, s0092b840 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EACompression.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <string.h>
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace EA { namespace Util { void WriteToBigEndian(void*, unsigned int, int); } }  // 0x0092c2d0

// ---- items of slice s0092c510 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int DeflateBuf(void * dst, int dstEnd, void const * src, int srcLen, unsigned int flag) throw(...);  // 0x0092c8e0
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
extern "C" void __cdecl __stosd(unsigned long*, unsigned long, unsigned);
extern "C" int   __cdecl ReadBigEndian(void*, int);       // 0x0092c270

#pragma intrinsic(_byteswap_ushort)
#pragma intrinsic(__stosd)
typedef unsigned short ushort;

int __cdecl Refpack_iCompress(uint8_t* dst, const uint8_t* src, int left, int window, int* table, int* link);
void operator delete[](void*);                                      // 0x00f47380
// ---- items of slice s0092c510 end

// @ 0x0092c2d0
namespace EA {
namespace Util {
void EA::Util::WriteToBigEndian(void * dst, unsigned int value, int size)
{
    if (size == 1) { *(unsigned char*)dst = (unsigned char)value; return; }
    if (size == 4) { *(unsigned*)dst = _byteswap_ulong(value); return; }
    unsigned char hi = (unsigned char)(value >> 8);
    if (size == 2) { *(unsigned short*)dst = _byteswap_ushort((unsigned short)value); return; }
    if (size == 3) {
        ((unsigned char*)dst)[0] = (unsigned char)(value >> 16);
        ((unsigned char*)dst)[1] = hi;
        ((unsigned char*)dst)[2] = (unsigned char)value;
    }
}
}
}  // namespace EA::Util

// @ 0x0092c340
// RefPack::DecodeUnchecked: expands `src` into `dst` without bounds checks and returns the unpacked size.
int DecodeUnchecked(unsigned char* dst, unsigned /*hint*/, unsigned char* src)
{
    const unsigned char* in = src;
    unsigned char* out = dst;
    int size = 0;
    if (in) {
        unsigned type = *in++;
        type = (type << 8) + *in++;
        if (type & 0x8000) {             // 4-byte sizes
            if (type & 0x100)            // the packed size comes first
                in += 4;
            size = *in++;
            size = (size << 8) + *in++;
            size = (size << 8) + *in++;
            size = (size << 8) + *in++;
        } else {
            if (type & 0x100)
                in += 3;
            size = *in++;
            size = (size << 8) + *in++;
            size = (size << 8) + *in++;
        }

        for (;;) {
            const unsigned char first = *in++;
            if (!(first & 0x80)) {       // short form: 2 bytes
                const unsigned char second = *in++;
                unsigned run = first & 3;
                while (run--)
                    *out++ = *in++;
                const unsigned char* ref = out - 1 - second - ((first & 0x60) << 3);
                run = ((first & 0x1c) >> 2) + 3 - 1;
                do {
                    *out++ = *ref++;
                } while (run--);
                continue;
            }
            if (!(first & 0x40)) {       // int form: 3 bytes
                const unsigned char second = *in++;
                const unsigned char third = *in++;
                unsigned run = second >> 6;
                while (run--)
                    *out++ = *in++;
                const unsigned char* ref = out - 1 - ((second & 0x3f) << 8) - third;
                run = (first & 0x3f) + 4 - 1;
                do {
                    *out++ = *ref++;
                } while (run--);
                continue;
            }
            if (!(first & 0x20)) {       // very int form: 4 bytes
                const unsigned char second = *in++;
                const unsigned char third = *in++;
                const unsigned char fourth = *in++;
                unsigned run = first & 3;
                while (run--)
                    *out++ = *in++;
                const unsigned char* ref = out - 1 - ((first & 0x10) >> 4 << 16) - (second << 8) - third;
                run = ((first & 0x0c) >> 2 << 8) + fourth + 5 - 1;
                do {
                    *out++ = *ref++;
                } while (run--);
                continue;
            }
            unsigned run = ((first & 0x1f) << 2) + 4;    // literal run
            if (run <= 112) {
                while (run--)
                    *out++ = *in++;
                continue;
            }
            run = first & 3;             // end of data, with up to 3 literals
            while (run--)
                *out++ = *in++;
            break;
        }
    }
    return size;
}

static inline int Lesser(int a, int b) { return a < b ? a : b; }
static inline int Greater(int a, int b) { return a > b ? a : b; }
static inline uint32_t HashOf(const uint8_t* p) { return ((p[0] << 8) | p[2]) ^ (p[1] << 4); }
static inline uint32_t MatchLength(const uint8_t* a, const uint8_t* b, uint32_t most)
{
    uint32_t n;
    for (n = 0; n < most && *a++ == *b++; ++n)
        ;
    return n;
}

// Packs `left` bytes at `src` in EA's refpack format: runs of plain bytes and references back into what was already
// packed, found through a table of the last place each hash was seen and a chain of earlier ones.  Returns the packed
// size; with no `dst` it only measures.
// @ 0x0092c510
int __cdecl Refpack_iCompress(uint8_t* dst, const uint8_t* src, int left, int window, int* table, int* link)
{
    uint32_t run = 0;   // plain bytes from `from` that are not written yet
    const uint8_t* from = src;
    const uint8_t* at = src;
    uint8_t* to = dst;
    memset(table, -1, 65536 * sizeof(int));
    left -= 4;
    while (left >= 0) {
        uint32_t bestOffset = 0;
        uint32_t bestLength = 2;
        uint32_t bestCost = 2;
        uint32_t most = Lesser(left, 1028);
        uint32_t hash = HashOf(at);
        int spotted = table[hash];
        int here = at - src;
        int lowest = Greater(here - window, 0);
        if (spotted >= lowest) {
            do {
                const uint8_t* old = src + spotted;
                if (at[bestLength] == old[bestLength]) {
                    const uint32_t length = MatchLength(at, old, most);
                    if (length > bestLength) {
                        uint32_t offset = (uint32_t)(at - old) - 1;
                        uint32_t cost;
                        if (offset < 1024 && length <= 10)
                            cost = 2;
                        else if (offset < 16384 && length <= 67)
                            cost = 3;
                        else
                            cost = 4;
                        if (length - cost + 4 > bestLength - bestCost + 4) {
                            bestLength = length;
                            bestCost = cost;
                            bestOffset = offset;
                            if (bestLength >= 1028)
                                break;
                        }
                    }
                }
                spotted = link[spotted & window];
            } while (spotted >= lowest);
        }
        if (bestCost < bestLength && left >= 4) {
            while (run > 3) {
                uint32_t part = Lesser(112, run & ~3);
                run -= part;
                if (dst) {
                    *to++ = (uint8_t)(0xdf + (part >> 2));
                    memcpy(to, from, part);
                } else {
                    ++to;
                }
                from += part;
                to += part;
            }
            if (bestCost == 2) {
                if (dst) {
                    *to++ = (uint8_t)(((bestOffset >> 3) & 0xe0) + ((bestLength - 3) << 2) + run);
                    *to++ = (uint8_t)bestOffset;
                } else {
                    to += 2;
                }
            } else if (bestCost == 3) {
                if (dst) {
                    *to++ = (uint8_t)(0x80 + (bestLength - 4));
                    *to++ = (uint8_t)((run << 6) + (bestOffset >> 8));
                    *to++ = (uint8_t)bestOffset;
                } else {
                    to += 3;
                }
            } else {
                if (dst) {
                    *to++ = (uint8_t)(0xc0 + ((bestOffset >> 16) << 4) + (((bestLength - 5) >> 8) << 2) + run);
                    *to++ = (uint8_t)(bestOffset >> 8);
                    *to++ = (uint8_t)bestOffset;
                    *to++ = (uint8_t)(bestLength - 5);
                } else {
                    to += 4;
                }
            }
            if (run) {
                if (dst)
                    memcpy(to, from, run);
                to += run;
                run = 0;
            }
            for (int n = 0; n < (int)bestLength; ++n) {
                hash = HashOf(at);
                int spot = at - src;
                link[spot & window] = table[hash];
                table[hash] = spot;
                ++at;
            }
            from = at;
            left -= bestLength;
        } else {
            link[here & window] = table[hash];
            table[hash] = here;
            ++run;
            ++at;
            --left;
        }
    }
    left += 4;
    run += left;
    while (run > 3) {
        uint32_t part = Lesser(112, run & ~3);
        run -= part;
        if (dst) {
            *to++ = (uint8_t)(0xdf + (part >> 2));
            memcpy(to, from, part);
        } else {
            ++to;
        }
        from += part;
        to += part;
    }
    if (dst)
        *to = (uint8_t)(0xfc + run);
    ++to;
    if (run) {
        if (dst)
            memcpy(to, from, run);
        to += run;
    }
    return to - dst;
}

// @ 0x0092c8e0
namespace EA {
namespace Refpack {
extern "C" int DeflateBuf(void * dst, int dstEnd, void const * src, int srcLen, unsigned int flag) throw(...)
{
    int src_v = (int)src;
    int dst_v = (int)dst;
    (void)dstEnd;
    unsigned int hdr = 0x10fb;
    int hsize = 3;
    int maxOff = 0x1ffff;
    if (srcLen >= 0x1000000) { hdr = 0x90fb; hsize = 4; }
    if ((flag & 1) == 0) { hdr |= 0x4000; maxOff = 0x3fff; }
    uint32_t* hash = new("EACompression/HashTable/uint[]", 0, 0, 0, 0) uint32_t[0x10000];
    uint32_t* link = new("EACompression/Link/uint[]", 0, 0, 0, 0) uint32_t[maxOff + 1];
    int r;
    if (dst_v != 0) {
        *(unsigned short*)dst_v = _byteswap_ushort((unsigned short)hdr);
        EA::Util::WriteToBigEndian((void*)(dst_v + 2), srcLen, hsize);
        r = Refpack_iCompress((uint8_t*)(dst_v + 2 + hsize), (const uint8_t*)src_v, srcLen, maxOff, (int*)hash, (int*)link);
    } else {
        r = Refpack_iCompress(0, (const uint8_t*)src_v, srcLen, maxOff, (int*)hash, (int*)link);
    }
    operator delete[](hash);
    operator delete[](link);
    return r + hsize + 2;
}
}
}  // namespace EA::Refpack

// @ 0x0092c9f0
int __stdcall Refpack_CompressData(int a1, int a2, int a3, int a4, unsigned a5)
{
    if (a3 != 0)
        return DeflateBuf((void*)a3, a4, (void const*)a1, a2, ~(a5 >> 1) & 1);
    if (a5 & 1)
        return ((unsigned)(a2 * 0x14) >> 4) + 0x20;
    return DeflateBuf(0, 0, (void const*)a1, a2, ~(a5 >> 1) & 1);
}

// @ 0x0092ca60
#pragma inline_depth(0)
uint32_t __stdcall Refpack_Decompress(ushort* src, int a2, int a3, uint32_t a4, int a5)
{
    ushort b = _byteswap_ushort(*src);
    if ((b & 0x1fff) == 0x10fb) {
        uint32_t v = (uint32_t)ReadBigEndian(src + 1, ((b & 0x8000) == 0x8000) ? 4 : 3);
        if (a3 == 0)
            return v;
        if (v <= a4)
            return (uint32_t)DecodeUnchecked((unsigned char*)a3, (unsigned)a4, (unsigned char*)src);
    }
    return 0xffffffff;
}
#pragma inline_depth()
