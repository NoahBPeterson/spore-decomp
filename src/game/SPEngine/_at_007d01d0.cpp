// Functions near 0x007d01d0 whose own source file is not known yet.
// @ 0x007d01d0
#include "types.h"
#include <intrin.h>

struct InnerD {
    char pad[0x40];
    void allegianceUpdate(int, int);          // 0x007d00e0
};

struct W2 {
    InnerD* m;                 // +0x00
    void f(int a, int b);
};

void W2::f(int a, int b)
{
    m->allegianceUpdate(a, b);
    _ReadWriteBarrier();
}
