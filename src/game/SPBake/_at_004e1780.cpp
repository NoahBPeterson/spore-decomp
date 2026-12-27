// eastl::vector<SP::FunctionalMatch::Constraint>::~vector, built unoptimised.
#include "SP/SpeciesManagerTypes.h"

void operator delete[](void* p);   // 0x00f47380

#pragma optimize("y", off)
// the element's own storage is left alone (flags 0): the test stays in unoptimised code
__forceinline void FreeElement_s004e1780(int p, int fl) { if (fl & 1) operator delete[]((void*)p); }

// @ 0x004e1780
SP::ConstraintVector::~ConstraintVector()
{
    int v_l12_40;
    int v_l8;
    int dead_0[3];
    v_l12_40 = (int)mpEnd;
    v_l8 = (int)mpBegin;
    for (; (unsigned int)v_l8 < (unsigned int)v_l12_40; v_l8 = v_l8 + 36) {
        ((SP::ConstraintVector*)(v_l8 + 16))->SP::ConstraintVector::~ConstraintVector();
        FreeElement_s004e1780(v_l8, 0);
    }
}
