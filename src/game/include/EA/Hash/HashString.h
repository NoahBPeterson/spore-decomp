// Hand-written: EA::Hash string hashing (FNV-1, 32-bit), defined in src/game/UTFSpore_Win32/EAHashString.cpp.
// Names from the dev build (EA::Hash::FNV1, FNV1_String8, FNV1_String16).
#ifndef GAME_EA_HASH_HASHSTRING_H
#define GAME_EA_HASH_HASHSTRING_H
#include "game/types.h"

namespace EA {
namespace Hash {

// FNV-1 over len bytes, continuing from hash (the basis is 0x811c9dc5).
uint32_t FNV1(const uint8_t* p, int len, uint32_t hash);                  // 0x00932e50

// FNV-1 over a 0-terminated string; mode 0 hashes as is, 1 lower-cases, 2 upper-cases each character.
uint32_t FNV1_String8(const char* str, uint32_t hash, int mode);          // 0x00932e80
uint32_t FNV1_String16(const wchar_t* str, uint32_t hash, int mode);      // 0x00932f30

}  // namespace Hash
}  // namespace EA

#endif  // GAME_EA_HASH_HASHSTRING_H
