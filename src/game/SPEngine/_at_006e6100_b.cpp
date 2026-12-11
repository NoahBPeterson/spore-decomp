// Functions near 0x006e6100 whose own source file is not known yet.
#include "types.h"
#include <math.h>

struct Manager {
    void* vtbl;
};

extern "C" void* FUN_0067dd60();

typedef int(__thiscall* VirtualFn1)(void*, int);
typedef void(__thiscall* VirtualFn2)(void*, int, int);
typedef void(__thiscall* VirtualFn3)(void*, int, int, int);

// @ 0x006e65e0
void __stdcall CallManager3(int a, int b)
{
    Manager* m = (Manager*)FUN_0067dd60();
    VirtualFn3 fn = (VirtualFn3)((void**)m->vtbl)[0x20 / 4];
    fn(m, a, b, 0);
}

extern "C" void* FUN_00f473a0(unsigned int, const char*, int, int, int, int);        // operator new (EAAllocate)

// @ 0x006e6df0
extern "C" float* Normalize3(float* out, const float* in) throw(...)
{
    float inv = 1.0f / sqrtf(in[0] * in[0] + in[1] * in[1] + in[2] * in[2] + 1e-08f);
    out[0] = in[0] * inv;
    out[1] = inv * in[1];
    out[2] = inv * in[2];
    return out;
}

static inline const float& MaxComponent(const float& a, const float& b)
{
    return a < b ? b : a;
}

static inline void SetVector3(float* out, const float& x, const float& y, const float& z)
{
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

// @ 0x006e6e30
extern "C" void MaxVector3(float* out, const float* a, const float* b) throw(...)
{
    SetVector3(out, MaxComponent(a[0], b[0]), MaxComponent(a[1], b[1]),
        MaxComponent(a[2], b[2]));
}

void AbsArray9(const float* in, float* out);

namespace __equiv_ann {
}
