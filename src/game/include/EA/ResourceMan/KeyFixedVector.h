// A fixed vector of 16 resource keys on the stack, as 0x006b10a0 builds it. eastl::fixed_vector's buffer is raw
// storage in retail, so the elements are the key's three words, which have no constructor.
#ifndef GAME_EA_RESOURCEMAN_KEYFIXEDVECTOR_H
#define GAME_EA_RESOURCEMAN_KEYFIXEDVECTOR_H
#include <new>
#include "game/types.h"
#include "eastl/fixed_vector.h"
#include "EA/ResourceMan/Key.h"

void operator delete[](void*);   // 0x00f47380

namespace mig_s00425a80 {        // the growth path, defined in SPGonzago/_at_00420000.cpp
struct Rec12 { uint32_t a, b, c; };
struct Vec12 { void DoInsertValue(Rec12* position, const Rec12& value); };   // 0x00425d30
}

namespace EA { namespace ResourceMan {

struct KeyFixedVector : eastl::fixed_vector<mig_s00425a80::Rec12, 16> {
  typedef mig_s00425a80::Rec12 Words;
  KeyFixedVector() {
    mpPoolBegin = mBuffer;
    mpBegin = mpEnd = mBuffer;
    mpCapacity = mBuffer + 16;
  }
  ~KeyFixedVector() {
    for (Words* p = mpBegin; p < mpEnd; ++p)
      p->~Words();
    if (mpBegin && mpBegin != mpPoolBegin)
      operator delete[](mpBegin);
  }
  void push_back(const Key& key) {
    const Words& words = reinterpret_cast<const Words&>(key);
    if (mpEnd < mpCapacity)
      ::new (static_cast<void*>(mpEnd++)) Words(words);
    else
      reinterpret_cast<mig_s00425a80::Vec12*>(this)->DoInsertValue(mpEnd, words);
  }
  bool IsEmpty() const { return mpBegin == mpEnd; }
  const Key* GetKeys() const { return reinterpret_cast<const Key*>(mpBegin); }
};

}}  // namespace EA::ResourceMan
#endif
