// A wide string with the eastl::basic_string<wchar_t> bodies in sight.
// Retail's callers were compiled with the string template visible, so cl knows that the out-of-line members do not keep
// the string's address: it then holds mpBegin in a register across later calls, up to the destructor.  With the members
// only declared (eastl/string.h) it reloads the pointers instead.  Use this class for a local string that retail
// constructs and destroys in line.  Hand-maintained.
#ifndef GAME_EASTL_WIDE_STRING_H
#define GAME_EASTL_WIDE_STRING_H
#include <string.h>
#include "eastl/string.h"
#include "EA/Allocator/GlobalOperators.h"

extern wchar_t gEmptyString16[];   // 0x01667bac

namespace eastl {

class wide_string : public basic_string<wchar_t, allocator> {
 public:
  wide_string() { SetEmpty(); }
  wide_string(const wchar_t* text) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; RangeInitialize(text); }
  ~wide_string() { DeallocateSelf(); }

  wide_string& operator=(const wchar_t* text) { return assign(text, text + CharStrlen(text)); }
  wide_string& assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
  wide_string& append(const wchar_t* first, const wchar_t* last);   // 0x00429580
  wchar_t* erase(wchar_t* first, wchar_t* last);                    // 0x0042e2f0

  static uint32_t CharStrlen(const wchar_t* text) {
    const wchar_t* end = text;
    while (*end)
      ++end;
    return (uint32_t)(end - text);
  }

 private:
  wide_string(const wide_string&);
  wide_string& operator=(const wide_string&);

  void SetEmpty() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
  void DeallocateSelf() {
    if (mpCapacity - mpBegin > 1 && mpBegin)
      operator delete[](mpBegin);
  }
  static wchar_t* Allocate(uint32_t n) {
    return (wchar_t*)operator new[](n * sizeof(wchar_t), "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  }
  void AllocateSelf(uint32_t n);                                    // 0x00429760
  void RangeInitialize(const wchar_t* text);                        // 0x00579a90
};

__declspec(noinline) inline void wide_string::AllocateSelf(uint32_t n)
{
  if (n > 1) {
    mpBegin = Allocate(n);
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
  } else {
    SetEmpty();
  }
}

__declspec(noinline) inline void wide_string::RangeInitialize(const wchar_t* text)
{
  const uint32_t n = CharStrlen(text);
  AllocateSelf(n + 1);
  memcpy(mpBegin, text, n * sizeof(wchar_t));
  mpEnd = mpBegin + n;
  *mpEnd = 0;
}

__declspec(noinline) inline wchar_t* wide_string::erase(wchar_t* first, wchar_t* last)
{
  if (first != last) {
    memmove(first, last, (mpEnd - last + 1) * sizeof(wchar_t));
    mpEnd -= last - first;
  }
  return first;
}

__declspec(noinline) inline wide_string& wide_string::append(const wchar_t* first, const wchar_t* last)
{
  if (first != last) {
    const uint32_t oldSize = (uint32_t)(mpEnd - mpBegin);
    const uint32_t n = (uint32_t)(last - first);
    const uint32_t capacity = (uint32_t)(mpCapacity - mpBegin) - 1;
    if (oldSize + n > capacity) {
      const uint32_t doubled = capacity > 8 ? capacity * 2 : 8;
      const uint32_t length = (doubled > oldSize + n ? doubled : oldSize + n) + 1;
      wchar_t* const buffer = Allocate(length);
      memcpy(buffer, mpBegin, oldSize * sizeof(wchar_t));
      memcpy(buffer + oldSize, first, n * sizeof(wchar_t));
      buffer[oldSize + n] = 0;
      DeallocateSelf();
      mpBegin = buffer;
      mpEnd = buffer + oldSize + n;
      mpCapacity = buffer + length;
    } else {
      memcpy(mpEnd, first, n * sizeof(wchar_t));
      mpEnd += n;
      *mpEnd = 0;
    }
  }
  return *this;
}

__declspec(noinline) inline wide_string& wide_string::assign(const wchar_t* first, const wchar_t* last)
{
  const uint32_t n = (uint32_t)(last - first);
  const uint32_t size = (uint32_t)(mpEnd - mpBegin);
  if (n <= size) {
    memcpy(mpBegin, first, n * sizeof(wchar_t));
    erase(mpBegin + n, mpEnd);
  } else {
    memcpy(mpBegin, first, size * sizeof(wchar_t));
    append(first + size, last);
  }
  return *this;
}

}  // namespace eastl

#endif
