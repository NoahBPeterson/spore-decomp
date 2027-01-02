// cpuid_helpers.h -- the cpuid and bsr pieces of Spore's processor count, 0x006b7d50 (2026-12-28).
//
// Retail's function follows Intel's published sample for counting cores and logical processors, which reads single
// registers after cpuid and measures a mask with a 16-bit bsr. The __cpuid intrinsic stores all four registers, and
// _BitScanReverse is a 32-bit bsr, so C++ gives another size (775 bytes instead of 813).
//
// Any __asm needs a maintainer's approval (AGENTS.md, Rules). Do not add to this file without one.
#ifndef MATCH_CPUID_HELPERS_H
#define MATCH_CPUID_HELPERS_H

// edx of cpuid leaf 1 through a caller variable (a 6-instruction helper): the processor feature flags
// (MMX is bit 23). Separate single-instruction blocks keep each instruction on its own line.
#define CPUID_LEAF1_EDX(out) do { \
    __asm { mov eax, 1 } \
    __asm { xor edx, edx } \
    __asm { xor ecx, ecx } \
    __asm { xor ebx, ebx } \
    __asm { cpuid } \
    __asm { mov out, edx } \
} while (0)

// ebx of cpuid leaf 1: the initial APIC id (bits 24 to 31) and the logical processors per package (bits 16 to 23)
__forceinline unsigned int CpuidLeaf1Ebx()
{
    unsigned int regEbx = 0;
    __asm {
        mov  eax, 1
        cpuid
        mov  regEbx, ebx
    }
    return regEbx;
}

// eax of cpuid leaf 4 (the cores per package less one are bits 26 to 31), or 0 where the processor has no leaf 4
__forceinline unsigned int CpuidLeaf4Eax()
{
    unsigned int regEax = 0;
    __asm {
        xor  eax, eax
        cpuid
        cmp  eax, 4
        jl   single_core
        mov  eax, 4
        mov  ecx, 0
        cpuid
        mov  regEax, eax
        jmp  multi_core
    single_core:
        xor  eax, eax
    multi_core:
    }
    return regEax;
}

// the number of bits that count different values need
__forceinline unsigned int BitWidthOfCount(unsigned int count)
{
    unsigned int width, value = count;
    __asm {
        mov  eax, value
        mov  ecx, 0
        mov  width, ecx
        dec  eax
        bsr  cx, ax
        jz   done
        inc  cx
        mov  width, ecx
    done:
    }
    return width;
}

// The vendor's 12 characters from cpuid leaf 0 (ebx, edx, ecx) into a caller's char array, with the three registers
// saved around it, as 0x006b8680 has them.
#define CPUID_LEAF0_VENDOR(out) do { \
    __asm { push ebx } \
    __asm { push ecx } \
    __asm { push edx } \
    __asm { xor eax, eax } \
    __asm { cpuid } \
    __asm { mov dword ptr out[0], ebx } \
    __asm { mov dword ptr out[4], edx } \
    __asm { mov dword ptr out[8], ecx } \
    __asm { pop ecx } \
    __asm { pop ebx } \
    __asm { pop edx } \
} while (0)

#endif  // MATCH_CPUID_HELPERS_H
