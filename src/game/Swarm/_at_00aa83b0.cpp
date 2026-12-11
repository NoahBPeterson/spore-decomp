// Functions near 0x00aa83b0 whose own source file is not known yet.
#include "types.h"
#include <math.h>

struct KeyDesc;

struct NodeIter10 {
    int* p;
    NodeIter10(int* q) : p(q) {}
};

// @ 0x00aa8ea0
NodeIter10 __stdcall FUN_00aa8ea0(NodeIter10 param_2)
{
    int* prev = (int*)param_2.p[1];
    int* next = (int*)*param_2.p;
    *prev = (int)next;
    next[1] = (int)prev;
    *param_2.p = 0;
    param_2.p[1] = 0;
    return NodeIter10(next);
}

