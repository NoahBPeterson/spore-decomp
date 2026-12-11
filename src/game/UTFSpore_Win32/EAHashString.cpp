#include "game/types.h"
#include "EA/Variant.h"
#include "EA/Hash/HashString.h"
#include <ctype.h>
#include <wctype.h>

// Retail global at 0x015d1160: the default int returned when a property has no integer storage.
extern "C" int g_defaultInt;  // 0x015d9c68

// FNV-1 32-bit parameters.
static const uint32_t kFnvPrime = 0x01000193;

// The int value of a property's Variant (EA::Variant::GetInt), as the retail-only typed accessors are written:
// stored in place, or behind mPointer.mpData when the value is an array or raw pointer.
static inline const void* VariantStorage(const EA::Variant* v)
{
    if (v->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) { return v->mPointer.mpData; }
    else if (v->mTypeId) return v;
    return 0;
}

// The second type id the int accessor accepts (0x10).
static const unsigned short kTypeIntAlt = 0x10;

// @ 0x0041e990
int* EA::Variant::GetInt() const
{
    if (mTypeId == kTypeInt32 || mTypeId == kTypeIntAlt) { return (int*)VariantStorage(this); }
    return &g_defaultInt;
}

namespace EA {
namespace Hash {

// @ 0x00932e50
uint32_t FNV1(const uint8_t* p, int len, uint32_t hash)
{
    const uint8_t* end = p + len;
    for (; p < end; p++) {
        hash = hash * kFnvPrime ^ (uint32_t)*p;
    }
    return hash;
}

// @ 0x00932e80
uint32_t FNV1_String8(const char* str, uint32_t hash, int mode)
{
    uint32_t c;
    switch (mode) {
    case 0: while ((c = (uint8_t)*str++) != 0) hash = hash * kFnvPrime ^ c; break;
    case 1: while ((c = (uint8_t)*str++) != 0) hash = hash * kFnvPrime ^ (uint32_t)tolower((unsigned char)c); break;
    case 2: while ((c = (uint8_t)*str++) != 0) hash = hash * kFnvPrime ^ (uint32_t)toupper((unsigned char)c); break;
    }
    return hash;
}

// @ 0x00932f30
uint32_t FNV1_String16(const wchar_t* str, uint32_t hash, int mode)
{
    uint32_t c;
    switch (mode) {
    case 0: while ((c = (uint16_t)*str++) != 0) hash = hash * kFnvPrime ^ c; break;
    case 1: while ((c = (uint16_t)*str++) != 0) hash = hash * kFnvPrime ^ (uint32_t)(uint16_t)towlower((uint16_t)c); break;
    case 2: while ((c = (uint16_t)*str++) != 0) hash = hash * kFnvPrime ^ (uint32_t)(uint16_t)towupper((uint16_t)c); break;
    }
    return hash;
}

}  // namespace Hash
}  // namespace EA
extern "C" int g_defaultInt = 0;  // 0x015d9c68
