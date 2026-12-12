// Functions near 0x004fcae0 whose own source file is not known yet.
#include "types.h"
#include <cmath>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;


extern int vtbl_Simulator_cCreatureAbility[];
extern int PTR_FUN_013f11b8[];

template <int N> inline void ScratchSlots() { uint32_t s[N]; }

struct Pod16 { void* p0; void* p1; float f; void* p2; };

struct Vec24 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void push_back(const void* val);                                      // 0x004fd570
    int  size() const { return (int)(mpEnd - mpBegin) / 0x18; }
    void f_004fd940();                                                    // 0x004fd940 (ecx = this)
    void f_0050e690(void* begin, void* end);                              // 0x0050e690 (ecx = this)
    void insert(void* pos, const void* value);                            // 0x004fd6d0
};

struct Vec16 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void push_back(const void* val);                                      // 0x004fd5e0
    int  size() const { return (int)(mpEnd - mpBegin) >> 4; }
    void f_00554b10();                                                    // 0x00554b10 (ecx = this)
    void f_00548690(void* begin, void* end);                              // 0x00548690 (ecx = this)
    void f_004fd9a0(void* pos, const void* val);                          // 0x004fd9a0 (ecx = this)
};

struct Owner;
struct Stepper;

struct Ability {
    void* vptr;                                   // +0
    int m4;                                       // +4
    Vec24 mVec8;                                  // +8
    int m14, m18;                                 // +0x14,+0x18
    Vec16 mVec1c;                                 // +0x1c

    Ability();
    ~Ability();
    int Add(const Vector3* pos, float a, float b, int c);
    int Add2(void* a, void* b, float c, void* d);
    void Dispose();
    void Steppers(Owner* owner);                   // 0x004fd380
};

// @ 0x004fcae0
Ability::Ability()
{    uint32_t dead[1];
    *(int**)this = vtbl_Simulator_cCreatureAbility;
    *(int*)((char*)this + 4) = 0;
    *(int**)this = PTR_FUN_013f11b8;
    {
        int* p = (int*)((char*)this + 8);
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
    }
    {
        int* q = (int*)((char*)this + 0x1c);
        q[0] = 0;
        q[1] = 0;
        q[2] = 0;
    }
}

void* EASTL_Allocate(void* allocator, int size, int align, int flags);   // 0x0042dee0

struct Vec3f {
    float x, y, z;
    Vec3f() {}
    Vec3f(const Vec3f& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3f& operator=(const Vec3f& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Owner {
    char pad[0xc];
    float mScale;                                                // +0xc
    void Emit(const Vec3f* pos, float a, float b, int c);        // 0x004f8a40 (ret 0x10)
};

struct Stepper {
    void Run(Owner* owner, float k0, Vec3f* pA, float pSpeed, float p5, Vec3f* pB, float p7,
             float p8, int p9);
};

