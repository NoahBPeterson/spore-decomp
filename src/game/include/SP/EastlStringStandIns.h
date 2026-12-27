// Hand-written (not generated): the names some out-of-line eastl::string functions are defined under, so callers can name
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
template <class T> struct basic_string_s554170 {  // defined in SPEditors/_at_00550000.cpp
    void rtrim();  // 0x005541e0
};
class allocator_s0056_df80;
template <class T, class A> class basic_string_s0056_df80 {  // instantiated in SPGonzago/SPCastingManager.cpp
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator;
    __declspec(noalias) basic_string_s0056_df80(const basic_string_s0056_df80& x);  // 0x0056e2d0
    ~basic_string_s0056_df80() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
    const T* c_str() const { return mpBegin; }
};
}

#endif
