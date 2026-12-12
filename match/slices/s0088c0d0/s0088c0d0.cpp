// @ 0x0088c0d0
#include <new>
#include <string.h>
#include <stddef.h>

extern "C" void* FUN_011e0744(void* dst, const void* src, size_t n);

struct WText16 {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  unsigned mAllocator;
  void FUN_00429760(size_t n);   // 0x00429760 AllocateSelf
  WText16(const WText16& o) {
    mpBegin = 0; mpEnd = 0; mpCapacity = 0;
    size_t n = o.mpEnd - o.mpBegin;
    const wchar_t* b = o.mpBegin;
    FUN_00429760(n + 1);
    wchar_t* d = mpBegin;
    FUN_011e0744(d, b, n * 2);
    mpEnd = d + n;
    *mpEnd = 0;
  }
};

struct WTextPair {
  WText16 first;
  WText16 second;
  WTextPair(const WText16& a, const WText16& b);
};

// @ 0x0088c0d0
WTextPair::WTextPair(const WText16& a, const WText16& b) : first(a), second(b) {}
