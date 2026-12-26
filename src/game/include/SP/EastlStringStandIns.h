// Hand-written (not generated): the names two out-of-line eastl::string functions are defined under, so callers can name
// them without each declaring its own copy of the class.
#ifndef GAME_SP_EASTLSTRINGSTANDINS_H
#define GAME_SP_EASTLSTRINGSTANDINS_H

namespace eastl {
struct allocator_s0060_87b0;
template <typename T, typename A> struct basic_string_s0060_87b0 {  // defined in SPEditors/SPAuthentication.cpp
    unsigned int find(T c, unsigned int pos) const;  // 0x00607580
};
struct allocator_s0060_b730;
template <typename T, typename A> struct basic_string_s0060_b730 {  // defined in SPEditors/SPEncryption.cpp
    basic_string_s0060_b730& assign(const T* p, unsigned int n);  // 0x0060bcd0
};
}

#endif
