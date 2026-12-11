// Functions near 0x009cfd40 whose own source file is not known yet.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <math.h>
#include <xmmintrin.h>

struct SA {
    void*    q0_0;                // +0x00 pointer used by 009d0460/009d0b10
    void*    p04;                 // +0x04 pointer
    char     pad08[0x48 - 0x08];
    float    f48;                 // +0x48
    float    f4c;                 // +0x4c
    char     pad50[0x58 - 0x50];
    int      f58;                 // +0x58
    char     pad5c[0x6c - 0x5c];
    float    f6c;                 // +0x6c
    char     pad70[0x7c - 0x70];
    float    f7c;                 // +0x7c
    float    f80;                 // +0x80
    float    f84;                 // +0x84
    float    f88, f8c, f90, f94, f98;
    float    f9c;                 // +0x9c
    float    fa0;                 // +0xa0
    float    fa4;                 // +0xa4
    char     padA8[0xc8 - 0xa8];
    void*    fC8;                 // +0xc8
    char     padCC[0x114 - 0xcc];
    float    f114;                // +0x114
    char     pad118[0x350 - 0x118];
    float    f350;                // +0x350
    float    f354;                // +0x354
    float    f358;                // +0x358
    char     pad35c[0x434 - 0x35c];
    float    f434;                // +0x434

    void   Integrate(float dt, float* v, void* a3);                    // ?Bone_IntegrateVelocity@@..
    float* FA90(float* out, void* p, float a, float b, float c, float d);   // 0x009cfa90
    float* F370(float* out, void* p, float a, float b, float c);            // 0x009ce370
};

// @ 0x009d0c10  FUN_009d0c10
struct HostI {
    char  pad[4];
    SA**  begin;                  // +0x04
    SA**  end;                    // +0x08
    bool FUN_009d0c10();
};

bool HostI::FUN_009d0c10()
{
    unsigned n = (unsigned)(end - begin);
    _ReadWriteBarrier();
    if (n != 2)
        return false;
    SA** p = begin;
    for (unsigned i = 0; i < n; i++, p++) {
        SA*  e = *p;
        int** pp = (int**)e->fC8;
        int* q = *pp;
        struct Bone468 { char pad0[0x1fc]; int parent; char pad1[0x430 - 0x200]; int id; char pad2[0x468 - 0x434]; };
        Bone468* arr = *(Bone468**)((char*)q + 0x384);
        Bone468* bone = &arr[e->f58];
        if (bone->id != arr[bone->parent].parent)
            return false;
    }
    return true;
}
