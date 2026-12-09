// Hand-written: the two eastl::deque instantiations SP::cInteractionAgent holds, as explicit specializations so they
// have the members retail calls out of line (eastl/deque.h is only the DequeBase layout; giving the primary template
// these members would change every file that includes it).  Defined in src/game/SPGonzago/_at_00ab0000.cpp.
// Include this header BEFORE anything that includes SP/cInteractionAgent.h: the agent's members instantiate these
// deques, and a specialization must be seen before the first instantiation.
#ifndef GAME_SP_INTERACTIONDEQUES_H
#define GAME_SP_INTERACTIONDEQUES_H
#ifdef GAME_SP_CINTERACTIONAGENT_H
#error "include SP/InteractionDeques.h before SP/cInteractionAgent.h"
#endif
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "eastl/allocator.h"
#include "eastl/deque.h"
#include "eastl/string.h"

namespace SP { class cInteraction; }

namespace eastl {

// SP::cInteractionAgent::mDebugInteractionDeque: the interaction stack, 64 entries per block.
template <>
class deque<EA::AutoRefCount<SP::cInteraction>, allocator, 64>
    : public DequeBase<EA::AutoRefCount<SP::cInteraction>, allocator, 64> {
public:
  typedef EA::AutoRefCount<SP::cInteraction> value_type;

  deque()
  {
    mpPtrArray = 0;
    mnPtrArraySize = 0;
    mItBegin.mpCurrent = 0;
    mItBegin.mpBegin = 0;
    mItBegin.mpEnd = 0;
    mItBegin.mpCurrentArrayPtr = 0;
    mItEnd.mpCurrent = 0;
    mItEnd.mpBegin = 0;
    mItEnd.mpEnd = 0;
    mItEnd.mpCurrentArrayPtr = 0;
    DoInit(0);
  }
  ~deque();                           // 0x00abf900
  void DoInit(unsigned int n);        // 0x00ca09f0
  void pop_back();                    // 0x00abf980
  int size() const
  {
    return ((mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) - 1) * 64
         + (mItEnd.mpCurrent - mItEnd.mpBegin)
         + (mItBegin.mpEnd - mItBegin.mpCurrent);
  }
  const value_type& back() const
  {
    DequeIterator<value_type, value_type*, value_type&, 64> it;
    it.mpCurrent = mItEnd.mpCurrent;
    it.mpBegin = mItEnd.mpBegin;
    it.mpCurrentArrayPtr = mItEnd.mpCurrentArrayPtr;
    if (it.mpCurrent == it.mpBegin) {
      it.mpBegin = *--it.mpCurrentArrayPtr;
      it.mpCurrent = it.mpBegin + 64;
    }
    --it.mpCurrent;
    return *it.mpCurrent;
  }
};

// SP::cInteractionAgent::mDebugInteractionTransitionDeque: debug strings, 16 per block.
template <>
class deque<basic_string<char, allocator>, allocator, 16>
    : public DequeBase<basic_string<char, allocator>, allocator, 16> {
public:
  typedef basic_string<char, allocator> value_type;

  deque()
  {
    mpPtrArray = 0;
    mnPtrArraySize = 0;
    mItBegin.mpCurrent = 0;
    mItBegin.mpBegin = 0;
    mItBegin.mpEnd = 0;
    mItBegin.mpCurrentArrayPtr = 0;
    mItEnd.mpCurrent = 0;
    mItEnd.mpBegin = 0;
    mItEnd.mpEnd = 0;
    mItEnd.mpCurrentArrayPtr = 0;
    DoInit(0);
  }
  ~deque();                           // 0x00abfcb0
  void DoInit(unsigned int n);        // 0x00abf9e0
  void clear();                       // 0x00abfd40
};

}  // namespace eastl

#endif  // GAME_SP_INTERACTIONDEQUES_H
