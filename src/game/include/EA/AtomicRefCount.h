// The interlocked reference count, EA::RefCountTemplate<EA::Thread::AtomicInt<int> >, with its AddRef and Release inline as
// retail has them wherever an EA::IO::SharedPointer is shared (0x0093bf70, 0x0093c000, 0x008108a0).  Hand-maintained.
#ifndef GAME_EA_ATOMICREFCOUNT_H
#define GAME_EA_ATOMICREFCOUNT_H
#include "EA/RefCountTemplate.h"
#include "EA/Thread/AtomicInt.h"
extern "C" long _InterlockedIncrement(volatile long*);
extern "C" long _InterlockedDecrement(volatile long*);
#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement)
namespace EA {
template <> inline int RefCountTemplate<Thread::AtomicInt<int> >::AddRef()
{
    return _InterlockedIncrement((volatile long*)&mRefCount.mValue);
}
template <> inline int RefCountTemplate<Thread::AtomicInt<int> >::Release()
{
    const int count = _InterlockedDecrement((volatile long*)&mRefCount.mValue);
    if (count != 0)
        return count;
    mRefCount.SetValue(1);
    delete this;
    return 0;
}
}  // namespace EA
#endif
