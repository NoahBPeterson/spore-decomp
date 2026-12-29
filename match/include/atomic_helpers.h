// atomic_helpers.h -- the 64-bit compare-and-swap that Spore's lock-free lists inline (2026-12-25).
//
// The lists keep a node pointer and a change counter in one 8-byte head and swap both at once. Retail inlines the same
// sequence at every site: both operands are read through their addresses, and the zero flag of cmpxchg8b becomes a
// bool, which the caller then tests. The compiler's own _InterlockedCompareExchange64 returns the old value instead,
// so the caller compares the two halves, and no C++ around it gives retail's bytes.
//
// Any __asm needs a maintainer's approval (AGENTS.md, Rules). Do not add to this file without one.
#ifndef MATCH_ATOMIC_HELPERS_H
#define MATCH_ATOMIC_HELPERS_H

#pragma warning(push)
#pragma warning(disable : 4035)  // no return value: the result is left in al

// Stores value in *dest if *dest equals condition, as one atomic step; returns whether it did.
__forceinline bool AtomicSetIfEqual64(volatile unsigned __int64* dest, unsigned __int64 value,
                                      unsigned __int64 condition)
{
    __asm {
        lea  esi, condition
        lea  edi, value
        mov  eax, [esi]
        mov  edx, [esi + 4]
        mov  ebx, [edi]
        mov  ecx, [edi + 4]
        mov  esi, dest
        lock cmpxchg8b [esi]
        mov  eax, 0
        sete al
    }
}

#pragma warning(pop)

#endif  // MATCH_ATOMIC_HELPERS_H
