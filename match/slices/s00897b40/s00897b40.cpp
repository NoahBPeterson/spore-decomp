// 0x00897b40: offset the three 2D points of each 32-byte entry in [start, end) by (dx, dy) when the
// offset is larger than 0.1 on either axis. ecx = owner (entry array at +0x54); edx unused.
#include <math.h>

struct Entry32 {
    int   mTag;          // +0x00
    float mX0, mY0;      // +0x04
    int   mPad0c;        // +0x0c
    float mX1, mY1;      // +0x10
    float mX2, mY2;      // +0x18
};

// @ 0x00897b40
extern "C" void __fastcall FUN_00897b40(char* self, int edx_unused, float dx, float dy, int start, int end)
{
    if (fabs(dx) > 0.1f || fabs(dy) > 0.1f) {
        Entry32* base = *(Entry32**)(self + 0x54);
        for (Entry32* e = base + start; e < base + end; ++e) {
            e->mX0 += dx;
            e->mY0 += dy;
            e->mX1 += dx;
            e->mY1 += dy;
            e->mX2 += dx;
            e->mY2 += dy;
        }
    }
}
