// Functions near 0x00454330 whose own source file is not known yet.
#include <math.h>
#include <new>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;


struct RbNode;
struct RbNodeBase {                    // rbtree node header
    RbNodeBase* mpLeft;                // +0x000
    RbNodeBase* mpRight;               // +0x004
    RbNodeBase* mpParent;              // +0x008
};
struct RbNode : RbNodeBase {           // node value: pair<const unsigned, unsigned> at +0x10
    char     mColor;                   // +0x00c
    char     pad00d[3];
    unsigned mKey;                     // +0x010
    unsigned mValue;                   // +0x014
};

struct SPVecFloat_s004553b0 {  // defined in SPBake/_at_004553b0_b.cpp
    void VectorPushBack3(float* position, const float& value);  // 0x00455660
};
struct FloatVector {                   // eastl::vector<float, sp_vector_allocator>
    float* mpBegin;                    // +0x000
    float* mpEnd;                      // +0x004
    float* mpCapacity;                 // +0x008
    int mAllocator[2];                 // +0x00c
    void push_back(const float& value);
};

// @ 0x004547f0
#pragma optimize("y", off)
void FloatVector::push_back(const float& value)
{
    if (mpEnd < mpCapacity)
        new (mpEnd++) float(value);
    else
        ((SPVecFloat_s004553b0*)this)->VectorPushBack3(mpEnd, value);
}
#pragma optimize("", on)

// @ 0x00454b80  (vector<ptr> resize)

// @ 0x00454c00  (cross product)
extern "C" Vector3* __cdecl Vec3_Cross_00454b80(Vector3* out, const Vector3* a, const Vector3* b) throw(...)
{
    Vector3 r;
    r.x = a->y * b->z - b->y * a->z;
    r.y = a->z * b->x - a->x * b->z;
    r.z = a->x * b->y - a->y * b->x;
    out->x = r.x;
    out->y = r.y;
    out->z = r.z;
    return out;
}

struct BasicString { char* mpBegin; char* mpEnd; char* mpCapacity;
    BasicString* assign(const char* first, const char* last);
    BasicString* append(const char* first, const char* last);   // 0x00455d60
    char*        erase(char* first, char* last);                // 0x0045f080
};

