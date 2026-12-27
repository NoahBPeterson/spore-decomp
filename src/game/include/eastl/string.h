// eastl::basic_string with the RETAIL layout: begin/end/capacity + the allocator (0x10 with
// eastl::allocator, same as dev; 0x14 with EASTLCoreAllocator).  Hand-maintained.
#ifndef GAME_EASTL_STRING_H
#define GAME_EASTL_STRING_H
#include "game/types.h"
#include "eastl/allocator.h"

namespace eastl {

template <typename T, typename A> class basic_string;
// assign(pBegin, pEnd) returns *this in the wchar_t instantiation (retail 0x00423650); the char one is called as void.
template <typename T, typename A> struct string_assign_result { typedef void type; };
template <typename A> struct string_assign_result<wchar_t, A> { typedef basic_string<wchar_t, A>& type; };

template <typename T, typename A = allocator>
class basic_string {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;
  const T* c_str() const { return mpBegin; }
  bool empty() const { return mpBegin == mpEnd; }
  uint32_t length() const { return (uint32_t)(mpEnd - mpBegin); }
  // library instantiations, defined elsewhere in the image (not here): assign(pBegin, pEnd) is 0x00454cb0 for char and
  // 0x00423650 for wchar_t (the byte-exact SP::GetPropertyAsString8/16 call them)
  typename string_assign_result<T, A>::type assign(const T* pBegin, const T* pEnd);
  // append(pBegin, pEnd) is 0x00455d60 for char and 0x00429580 for wchar_t, sprintf(fmt, ...) 0x00472fe0 / 0x0041e050
  // (symbols/pdb_names.json, callee-single; ArgumentSpec AddArgDocs 0x839c00 and INetFileCache Init 0x949cc0 call append)
  basic_string& append(const T* pBegin, const T* pEnd);
  // assign(p) (NUL-terminated) is 0x006a4380 for char (pdb_names callee-single; slice s0083c900 declares it there)
  basic_string& assign(const T* p);
  basic_string& sprintf(const T* pFormat, ...);
  // wchar_t instantiations: assign(x) 0x0057cb60 (retail's out-of-line copy assignment, `if (&x != this)
  // assign(x.mpBegin, x.mpEnd)`; declared as assign, not operator=, because a user-declared operator= makes the class
  // non-POD and `member()` would stop zero-initialising it), resize 0x00429520, erase(first, last) 0x0042e2f0,
  // append_sprintf_va 0x004234b0
  basic_string& assign(const basic_string& x);
  void resize(uint32_t n);
  T* erase(T* pBegin, T* pEnd);
  basic_string& append(uint32_t n, T c);   // wchar_t: fill-append
  basic_string& append_sprintf_va(const T* pFormat, char* arguments);  // char* is the x86 va_list
};

typedef basic_string<char> string8;
typedef basic_string<wchar_t> string16;

// A string16 member whose destructor retail inlines in its owner's destructor (SP::cSPEditorVerbIconData::mHotKeyString,
// 0x0059efa0): the buffer is freed when it holds more than the one terminator.  eastl/wide_string.h has the other bodies.
class owned_string16 : public basic_string<wchar_t> {
 public:
  ~owned_string16() {
    if (mpCapacity - mpBegin > 1 && mpBegin)
      delete[] mpBegin;
  }
};

}  // namespace eastl

#endif
