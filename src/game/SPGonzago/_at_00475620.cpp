// Functions near 0x00475620 whose own source file is not known yet.
#include "types.h"

struct Forwarder {
    void FUN_004d04f0(void* first, void* last, unsigned char flag);  // 0x004d04f0
    void FUN_00475620(uint32_t a, uint32_t b);
};

// @ 0x00475620
void Forwarder::FUN_00475620(uint32_t a, uint32_t b)
{
    unsigned char x, y, z, flag;  // frame layout: flag lands at [ebp-3]
    // Use z as the flag parameter (same as Fwd1 uses z)
    FUN_004d04f0((void*)a, (void*)b, z);
}
