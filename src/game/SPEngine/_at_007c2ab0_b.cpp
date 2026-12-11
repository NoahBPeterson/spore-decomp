// Functions near 0x007c2ab0 whose own source file is not known yet.
#include "types.h"
#include <xmmintrin.h>
#include <string.h>

// @ 0x007c3b70  64-byte (4x __m128) aligned copy, this=dst, arg=src, ret 4
struct Mat4 {
    __m128 a, b, c, d;                 // 4 x 16 bytes
    void CopyMat4(const Mat4* src);
};

void Mat4::CopyMat4(const Mat4* src)
{
    a = src->a;
    b = src->b;
    c = src->c;
    d = src->d;
}

struct HNode { unsigned key; int value; HNode* next; };

static inline unsigned DXT_Expand565(unsigned c)
{
    unsigned t = (c & 0xf800) * 0x20 + (c & 0x1f);
    return (((c & 0x7e0) * 0x20 + ((c & 0x7e0) >> 1)) & 0xff00) + (((t >> 2) + t * 8) & 0xff00ff);
}

void ConvertDXT3ToARGB8888(uint8_t* dst, int dstStride, const uint8_t* src, int srcStride, int width, int height);

// @ 0x007c2ee0  DXT5 variant (interpolated alpha)

#include <string.h>

void* __cdecl operator new(size_t size, const char* tag, int, int, int, int);   // 0x00f473a0
inline void* operator new(size_t, void* p) { return p; }
void __cdecl operator_delete_array(void* p);                                    // 0x00f47380

static const unsigned kSaveAreaId = 0x011ac198;      // save-area key (an id value; points into .text, not data)

namespace __equiv_ann {
}
