// eastl::vector with the RETAIL layout: begin/end/capacity plus an 8-byte allocator slot for every
// allocator (0x14 in total; dev was 0x10 with a 4-byte eastl::allocator).  The second word of the
// slot is never written by the constructors (tools/migrate/leafsizes.py).  Hand-maintained.
#ifndef GAME_EASTL_VECTOR_H
#define GAME_EASTL_VECTOR_H
#include "game/types.h"
#include "eastl/allocator.h"
#include <new>

namespace eastl {

template <typename A, int N> struct vector_allocator_slot { A mAllocator; unsigned char mPad[8 - N]; };
template <typename A> struct vector_allocator_slot<A, 8> { A mAllocator; };

template <typename T, typename A = allocator>
struct VectorBase { private:
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  vector_allocator_slot<A, sizeof(A)> mAllocatorSlot;   // +0xc, 8 bytes
};

template <typename T, typename A = allocator>
class vector : public VectorBase<T, A> {
 public:
  typedef T value_type;
  typedef T* iterator;
  typedef const T* const_iterator;
  // Out of line in retail (fix pass 4): the destructor of a vector of AutoRefCount<T> is one folded function, 0x5c7f10
  // (`~SharedLibraryRegistry` 0x936740 ends `lea ecx,[esi+8]; jmp 0x5c7f10`), and erase(first, last) of the same element
  // kind is 0x5c2170 (`SharedLibraryRegistry::Shutdown` 0x936e10: `push [esi+0xc]; push [esi+8]; lea ecx,[esi+8]; call
  // 0x5c2170`).  Declared, not defined: every user calls them.
  ~vector();
  iterator erase(iterator first, iterator last);
  // Out of line when the vector is full: one folded copy per element kind, 0x00aea5d0 for vectors of AutoRefCount<T>
  // (RemoveNoun 0x00b225d0 and Cleanup 0x00b22bc0 call it; 0x00b05b40 inlines the fast path of the same shape).
  void DoInsertValue(iterator pos, const T& value);                      // 0x00aea5d0
  void push_back(const T& value) {
    if (this->mpEnd < this->mpCapacity) {
      T* p = this->mpEnd++;
      if (p) new (p) T(value);
    } else {
      DoInsertValue(this->mpEnd, value);
    }
  }
  iterator begin() { return this->mpBegin; }
  iterator end() { return this->mpEnd; }
  uint32_t size() const { return (uint32_t)(this->mpEnd - this->mpBegin); }
  bool empty() const { return this->mpBegin == this->mpEnd; }
  T& operator[](uint32_t i) { return this->mpBegin[i]; }
  const T& operator[](uint32_t i) const { return this->mpBegin[i]; }
};

}  // namespace eastl

#endif
