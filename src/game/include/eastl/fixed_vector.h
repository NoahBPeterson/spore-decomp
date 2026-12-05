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

// Elements with a constructor (smart pointers). Like the real EASTL, the elements live in raw storage and are never
// default-constructed: a `T mBuffer[N]` would make every constructor of the owner zero the whole buffer, which retail's
// owners (e.g. XHTML Page 0x008ec790) do not do. Same layout as the primary template.
template <typename U, uint32_t N, bool bOverflow, typename OA>
class fixed_vector<EA::AutoRefCount<U>, N, bOverflow, OA> {
 public:
  typedef EA::AutoRefCount<U> T;
  T* mpBegin;          // +0x00
  T* mpEnd;            // +0x04
  T* mpCapacity;       // +0x08
  OA mOverflowAllocator;  // +0x0c
  void* mpPoolBegin;   // +0x10
  uint32_t mUnknown14; // +0x14, never written by the constructor (as in the primary template)
  char mBuffer[sizeof(T) * N];  // +0x18, raw storage for the elements
  T* GetBuffer() { void* pRaw = mBuffer; return static_cast<T*>(pRaw); }
  uint32_t size() const { return mpEnd - mpBegin; }
  bool empty() const;
};

}  // namespace eastl

#endif
