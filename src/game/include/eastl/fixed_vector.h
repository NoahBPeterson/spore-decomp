// eastl::fixed_vector with the RETAIL layout: a 0x18 header (begin/end/capacity, the overflow
// allocator, the pool pointer, one word the constructor never writes) and the buffer at +0x18
// (aligned to T).  Measured for bOverflow = true; the no-overflow form is not measured.
// Hand-maintained.
#ifndef GAME_EASTL_FIXED_VECTOR_H
#define GAME_EASTL_FIXED_VECTOR_H
#include "game/types.h"
#include "eastl/allocator.h"

namespace EA { template <typename T> class AutoRefCount; }

namespace eastl {

// EASTL's fixed_vector keeps its elements in raw aligned storage and never default-constructs them. A plain
// `T mBuffer[N]` would, for an element with a constructor such as EA::AutoRefCount, make every constructor of the
// owner zero the whole buffer (retail's owners, e.g. XHTML Page 0x008ec790, do not).
template <typename T, uint32_t N>
struct fixed_buffer {
  unsigned char mBytes[sizeof(T) * N];
  union Alias { void* mpRaw; T* mpTyped; };  // the buffer has no T object until the owner constructs one
  T* data() { Alias a; a.mpRaw = mBytes; return a.mpTyped; }
  const T* data() const { Alias a; a.mpRaw = const_cast<unsigned char*>(mBytes); return a.mpTyped; }
  operator T*() { return data(); }
  operator const T*() const { return data(); }
  T& operator[](uint32_t i) { return data()[i]; }
  const T& operator[](uint32_t i) const { return data()[i]; }
};

template <typename T, uint32_t N, bool bOverflow = true, typename OA = allocator>
class fixed_vector {
 public:
  T* mpBegin;          // +0x00
  T* mpEnd;            // +0x04
  T* mpCapacity;       // +0x08
  OA mOverflowAllocator;  // +0x0c
  void* mpPoolBegin;   // +0x10
  uint32_t mUnknown14; // +0x14, never written by the constructor
  T mBuffer[N];        // +0x18
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  bool empty() const;
};

// Elements with a constructor (smart pointers): same layout, uninitialised storage.
template <typename U, uint32_t N, bool bOverflow, typename OA>
class fixed_vector<EA::AutoRefCount<U>, N, bOverflow, OA> {
 public:
  typedef EA::AutoRefCount<U> T;
  T* mpBegin;          // +0x00
  T* mpEnd;            // +0x04
  T* mpCapacity;       // +0x08
  OA mOverflowAllocator;  // +0x0c
  void* mpPoolBegin;   // +0x10
  uint32_t mUnknown14; // +0x14, never written by the constructor
  fixed_buffer<T, N> mBuffer;  // +0x18
  uint32_t size() const { return mpEnd - mpBegin; }
  bool empty() const;
};

}  // namespace eastl

#endif
