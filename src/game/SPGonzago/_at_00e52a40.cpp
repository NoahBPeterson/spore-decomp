// Functions near 0x00e52a40 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>

// @ 0x00e52a40
int FUN_00e52a40(int a, int b)
{
    int sum = a + b;
    int upper = 0x13;
    b = 0;                          // reuse the parameter home as the lower bound
    int* p;
    if (sum < 0)
        p = &b;
    else
        p = &sum;
    _ReadWriteBarrier();
    if (*p > upper)
        p = &upper;
    return *p;
}
