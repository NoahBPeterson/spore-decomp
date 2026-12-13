// slice s00b07050: eastl::vector<cTreeData>::operator=(const vector&) (0x80-byte elements).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include "assign_vector.h"

struct BigElem80 { char pad[0x80]; };

struct BigVec {
    typedef BigElem80 Value;
    Value* mpBegin;
    Value* mpEnd;
    Value* mpCapacity;

    Value* AllocateAndCopy(unsigned n, Value* first, Value* last); // 0x00b053b0
    void DestroyRange(Value* first, Value* last); // 0x00affc90
    static void Free(void* data); // 0x00f47380
    static Value* Copy(Value* first, Value* last, Value* dest); // 0x00b03f10
    static VectorAssignment::Iterator<Value> UninitializedCopy(
        Value* first, Value* last, Value* dest, VectorAssignment::CopyTag); // 0x00b037e0
    BigVec& Assign(const BigVec& x);
};

// @ 0x00b07050
BigVec& BigVec::Assign(const BigVec& x)
{
    return VectorAssignment::assign(*this, x);
}
