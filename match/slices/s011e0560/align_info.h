#pragma once

// RenderWare arena alignment state shared by the two original object profiles.
struct AlignInfo {
    unsigned int current;
    unsigned int alignment;
    unsigned int AlignUpTo(const AlignInfo* other);
    unsigned int Advance(const AlignInfo* other);
    // Appends a block: rounds up to its alignment, keeps the larger alignment, then adds its size.
    __forceinline void Append(const AlignInfo& part)
    {
        unsigned int cur = current;
        const unsigned int align = part.alignment;
        if (align > 1) {
            const unsigned int mask = align - 1;
            cur += mask;
            cur &= ~mask;
        }
        current = cur;
        alignment = alignment > part.alignment ? alignment : part.alignment;
        current = part.current + cur;
    }
};
