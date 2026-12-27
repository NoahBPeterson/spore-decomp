// The processor's time stamp counter, read as retail's inlined timers read it, for the functions whose bytes the
// __rdtsc() intrinsic does not give (try that first).  Macros, because an inlined function adds a temporary at /Od.
#ifndef MATCH_CLOCK_HELPERS_H
#define MATCH_CLOCK_HELPERS_H

// EA::StdC::Stopwatch: the 64-bit cycle count into the local variable `cycles`, high half first.
#define READ_CPU_CYCLES(cycles) \
    __asm { rdtsc } __asm { mov dword ptr [cycles + 4], edx } __asm { mov dword ptr [cycles], eax }

// Havok's monitor stream: the low 32 bits of the cycle count, stored to any lvalue through a local.
#define READ_CPU_TICKS32(ticks) \
    { unsigned int ticks32_; __asm { rdtsc } __asm { mov ticks32_, eax } (ticks) = ticks32_; }

#endif  // MATCH_CLOCK_HELPERS_H
