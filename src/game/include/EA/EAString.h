// Hand-written (not generated): EA::ConvertToString8 / EA::ConvertToString16, defined in
// src/game/UTFSpore_Win32/EAString.cpp (UTFSpore_Win32/EAString.obj). Names from the dev build (symbols/pdb_names.json).
//
// The dev build returns the string by value. Our eastl::basic_string (eastl/string.h) has no constructor or destructor,
// so a by-value return would make cl copy the result through a temporary; the return slot is spelled as the first
// parameter instead (same ABI: the caller passes the result's address first and gets it back in eax).
// Call as   eastl::string16 s; EA::ConvertToString16(&s, pText, (size_t)-1);
#ifndef GAME_EA_EASTRING_H
#define GAME_EA_EASTRING_H
#include "game/types.h"
#include "eastl/string.h"

namespace EA {

// Converts n UTF-16 characters (n == (size_t)-1: up to the terminating 0) to UTF-8 into *pOut. 0x0093c440
eastl::string8* ConvertToString8(eastl::string8* pOut, const wchar_t* p, size_t n);
// 0x0093c570
eastl::string8* ConvertToString8(eastl::string8* pOut, const eastl::string16& s);

// Converts n UTF-8 bytes (n == (size_t)-1: up to the terminating 0) to UTF-16 into *pOut. 0x0093c5a0
eastl::string16* ConvertToString16(eastl::string16* pOut, const char* p, size_t n);
// 0x0093c6d0
eastl::string16* ConvertToString16(eastl::string16* pOut, const eastl::string8& s);

}  // namespace EA

#endif
