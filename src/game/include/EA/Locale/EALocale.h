// Hand-written: EA::Locale number and time formatting and the locale lookup helpers defined in
// src/game/UTFSpore_Win32/EALocale.cpp, for callers that name them.
#ifndef GAME_EA_LOCALE_EALOCALE_H
#define GAME_EA_LOCALE_EALOCALE_H
#include "game/types.h"

// A locale id split into its parts.
struct LocInfo {
    uint32_t lcid;
    uint16_t base;
    uint16_t script;
};

// A wide string with begin/end/capacity pointers (the EA::Locale::LocaleFormatter element text).
struct LocBuf {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    LocBuf& AppendElement(const wchar_t* first, const wchar_t* last); // 0x0068cc10
    LocBuf* Assign(const wchar_t* s);                                 // 0x0087e080
};

// Looks up info->base among the built-in locales and copies its name into out; false if none.
bool Locale_FindByLcid(const LocInfo* info, LocBuf* out);  // 0x0087e130

namespace EA { namespace Locale {

// Each writes the formatted text into pBuffer (at most bufferCapacity characters) and returns its length, or -1.
// pFormatOverride (may be 0) overrides elements of the locale's format.
int SetTimeString(int hour, int minute, int second, wchar_t* pBuffer, int bufferCapacity,
                  const wchar_t* pFormatOverride);                                          // 0x00881730
int SetNumberString(int64_t value, wchar_t* pBuffer, int bufferCapacity);                  // 0x00881ae0
int SetNumberString(double value, wchar_t* pBuffer, int bufferCapacity,
                    const wchar_t* pFormatOverride);                                        // 0x00881ea0

}}  // namespace EA::Locale

#endif
