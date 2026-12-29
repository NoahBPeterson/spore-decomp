#pragma once
// Fills in an input strategy's UI state machine from code: names the states and adds the transitions
// (eastl::string arguments inlined the way retail does it).
#include "game/types.h"
#include <string.h>
#include "EA/ArgScript/cCommandBase.h"

extern char gEmptyString[];  // 0x01667bac: shared empty string
void __cdecl operator delete[](void*);

namespace eastl {
class allocator_s0057_bfb0;
template <typename T, typename Allocator>
struct basic_string_s0057_bfb0 {  // defined in SPEditors/SPAppModeEditorBase.cpp
    void RangeInitialize(const T* p);  // 0x0057cc10
};
class string_allocator_s0107_c4b0 {
public:
    string_allocator_s0107_c4b0() {}
    void* allocate(size_t n, int flags = 0);
    void deallocate(void* p, size_t) { operator delete[](p); }
};
// eastl::string as retail inlines it here
class string_s00b1c8d0 {
public:
    // The last strings of the function call the out-of-line RangeInitialize; kDeferred selects that.
    enum DeferredTag { kDeferred };
    __forceinline string_s00b1c8d0(const char* p, const string_allocator_s0107_c4b0& alloc = string_allocator_s0107_c4b0())
        : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(alloc) { RangeInitialize(p, p + strlen(p)); }
    __forceinline string_s00b1c8d0(const char* p, DeferredTag) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        ((basic_string_s0057_bfb0<char, allocator_s0057_bfb0>*)this)->RangeInitialize(p);
    }
    ~string_s00b1c8d0() { DeallocateSelf(); }

private:
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        AllocateSelf((size_t)(pEnd - pBegin) + 1);
        mpEnd = UninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    static __forceinline char* UninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
    {
        memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource));
        return pDestination + (pSourceEnd - pSource);
    }
    void AllocateSelf()
    {
        mpBegin = gEmptyString;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    __forceinline void AllocateSelf(size_t n)
    {
        if (n > 1) {
            mpBegin = (char*)mAllocator.allocate(n);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else
            AllocateSelf();
    }
    void DeallocateSelf()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            mAllocator.deallocate(mpBegin, (size_t)(mpCapacity - mpBegin));
    }
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    string_allocator_s0107_c4b0 mAllocator;
};
}
typedef eastl::string_s00b1c8d0 Comment;

struct cStateMachineHost { void DeclareState(int state, const char* name); };  // 0x00b1c080
struct cStateMachineHost_s00b1c8d0 {
    void AddTransition(int, int, int, int, int, int, int, int, int, int, const eastl::string_s00b1c8d0&, bool);  // 0x00b1c8d0
};
struct cArgCommandCtor { void* Init(int machine); };  // 0x00b198d0
struct StateMachine;
// Fills in a strategy's state machine; the parser of the machine files does the work.
struct StateBuilder : cStateMachineHost_s00b1c8d0
{
    uint32_t mCommand[4];
    StateMachine* mpMachine;
    StateBuilder(StateMachine* machine) { ((cArgCommandCtor*)this)->Init((int)machine); }
    ~StateBuilder() { ((EA::ArgScript::cCommandBase*)this)->EA::ArgScript::cCommandBase::~cCommandBase(); }
    void SetStateName(int state, const char* name) { ((cStateMachineHost*)this)->DeclareState(state, name); }
};
