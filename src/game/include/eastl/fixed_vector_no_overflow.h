// Hand-written: eastl::fixed_vector<T, N, false> (overflow disabled) with its RETAIL layout. A 0x14 header (begin, end,
// capacity and two allocator words the constructor never writes) and the elements' raw storage at +0x14, measured
// from EA::Audio::VoiceContainer (constructor 0x00a34760: mPlugInChain at +0x8 points its begin at +0x1c and its
// capacity 0x168 past it; mBindings at +0x184 points at +0x198). Like the real EASTL the elements are never
// default-constructed. Include it before any fixed_vector<..., false> is instantiated.
#ifndef GAME_EASTL_FIXED_VECTOR_NO_OVERFLOW_H
#define GAME_EASTL_FIXED_VECTOR_NO_OVERFLOW_H
#include "eastl/fixed_vector.h"

namespace eastl {

template <typename T, uint32_t N, typename OA>
class fixed_vector<T, N, false, OA> {
 public:
  T* mpBegin;          // +0x00
  T* mpEnd;            // +0x04
  T* mpCapacity;       // +0x08
  OA mOverflowAllocator;  // +0x0c, never written by the constructor
  void* mpPoolBegin;   // +0x10, never written by the constructor
  char mBuffer[sizeof(T) * N];  // +0x14, raw storage for the elements
  T* GetBuffer() { void* pRaw = mBuffer; return static_cast<T*>(pRaw); }
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  bool empty() const { return mpBegin == mpEnd; }
};

}  // namespace eastl

#endif
