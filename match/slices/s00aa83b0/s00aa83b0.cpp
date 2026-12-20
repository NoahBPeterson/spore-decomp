// Swarm particle / path-follow helpers (slice s00aa83b0).
// Built with VS2008 SP1 (cl 15.00.30729.01) at /O2 /arch:SSE.
// The SSE/integer leaves are reconstructed for byte-match; the larger mixed bodies are the
// behaviour-equivalent reconstruction.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include <math.h>

// ---------------------------------------------------------------------------
// Constants from the original image's float pool.
// ---------------------------------------------------------------------------
extern float g_01471064;   // 0x1471064   0.5f
extern float g_01485720;   // 0x1485720   1.0f
extern float g_01485378;   // 0x1485378   0.0f
extern float g_01565620;   // 0x1565620   (large sentinel)

// ---------------------------------------------------------------------------
// Extern helpers (addresses from the original image)
// ---------------------------------------------------------------------------
extern void __cdecl FUN_00a7f5a0(int a, int b, int c, int d, float e, int f, int g, int h, int i, int j, int k); // 0x00a7f5a0
struct KeyDesc;
struct Vec3 { float x, y, z; };
extern void __cdecl FUN_00a81a20(Vec3* v, void* out);                          // 0x00a81a20
extern void __cdecl FUN_00a6c7a0(int a, int b, int* count, void** outPtr, int* outCount); // 0x00a6c7a0
extern void __cdecl FUN_007cdbe0(void* a, void* b);                           // 0x007cdbe0
extern float __cdecl FUN_007cdb90(void* a);                                   // 0x007cdb90

extern void* __cdecl EA_Swarm_SnapParticleToPath(int a, int b, int c, Vec3* d, Vec3* e, int f); // 0x00a79f60

// ---------------------------------------------------------------------------
// thiscall callees modelled as member functions so ecx=this and ret N are reproduced
// ---------------------------------------------------------------------------
struct cRWState
{
    void Init(const KeyDesc* key, const Vec3* vec, bool flag);   // 0x00a79430
};

struct cSPTransformOps
{
    cSPTransformOps* Assign(const void* src);                    // 0x00537dc0
};

struct VTX
{
    void FUN_007cdee0(float* v);                                 // 0x007cdee0
};

struct SwarmPath
{
    void FUN_00aa89d0(float* param_2);                           // 0x00aa89d0
};

// ---------------------------------------------------------------------------
struct BallisticParticle {
    char  pad00[0x08];
    float f08;                      // +0x08
    float f0c;                      // +0x0c
    float f10, f14, f18;            // +0x10 .. +0x18
    float f1c, f20, f24;            // +0x1c .. +0x24
};

struct StepVec3 {
    float x, y, z;
    StepVec3() {}
    StepVec3(float a, float b, float c) : x(a), y(b), z(c) {}
    StepVec3(const StepVec3& v) : x(v.x), y(v.y), z(v.z) {}
    StepVec3 operator*(float s) const { return StepVec3(x * s, y * s, z * s); }
    StepVec3 operator+(const StepVec3& v) const { return StepVec3(x + v.x, y + v.y, z + v.z); }
    StepVec3& operator+=(StepVec3 v) { x += v.x; y += v.y; z += v.z; return *this; }
    StepVec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};

// @ 0x00aa83b0
bool __cdecl StepParticleBallistic(BallisticParticle* o, float dt, char* p3, char* p4)
{
    o->f08 += dt;
    if (o->f08 >= o->f0c)
        return 0;
    StepVec3& pos = *(StepVec3*)&o->f10;
    StepVec3& vel = *(StepVec3*)&o->f1c;
    StepVec3 old = vel;
    vel += *(StepVec3*)(p4 + 0x64) * dt;
    vel *= 1.0f - *(float*)(p3 + 0x160) * dt;
    pos += (vel + old) * (dt * 0.5f);
    return 1;
}

// ---------------------------------------------------------------------------
// @ 0x00aa85c0
// ---------------------------------------------------------------------------
void __fastcall FUN_00aa85c0(char* self)
{
    int* piVar1;
    if (*(uint8_t*)(self + 0xc) != 0)
        ((void (__thiscall*)(void*, int))((void**)(*(void**)self))[0xc / 4])(self, 1);

    if (0 <= *(int*)(self + 0x228))
    {
        void* P = *(void**)(self + 0x24);
        piVar1 = (int*)((int (__thiscall*)(void*))((void**)(*(void**)P))[0x20 / 4])(P);
        ((void (__thiscall*)(int*, int))((void**)(*(void**)piVar1))[0x30 / 4])(piVar1, *(int*)(self + 0x228));
    }
    if (0 <= *(int*)(self + 0x22c))
    {
        void* P = *(void**)(self + 0x24);
        piVar1 = (int*)((int (__thiscall*)(void*))((void**)(*(void**)P))[0x20 / 4])(P);
        ((void (__thiscall*)(int*, int))((void**)(*(void**)piVar1))[0x1c / 4])(piVar1, *(int*)(self + 0x22c));
    }
    if (*(void**)(self + 0x1a8) != 0)
    {
        ((void (__thiscall*)(void*))((void**)(*(void**)*(void**)(self + 0x1a8)))[0xc / 4])(*(void**)(self + 0x1a8));
        void* p = *(void**)(self + 0x1a8);
        if (p != 0)
        {
            *(void**)(self + 0x1a8) = 0;
            ((void (__thiscall*)(void*))((void**)(*(void**)p))[4 / 4])(p);
        }
    }
    if (*(void**)(self + 0x1ac) != 0)
    {
        ((void (__thiscall*)(void*))((void**)(*(void**)*(void**)(self + 0x1ac)))[0xc / 4])(*(void**)(self + 0x1ac));
        void* p = *(void**)(self + 0x1ac);
        if (p != 0)
        {
            *(void**)(self + 0x1ac) = 0;
            ((void (__thiscall*)(void*))((void**)(*(void**)p))[4 / 4])(p);
        }
    }
    if (*(void**)(self + 0x1b0) != 0)
    {
        ((void (__thiscall*)(void*))((void**)(*(void**)*(void**)(self + 0x1b0)))[0xc / 4])(*(void**)(self + 0x1b0));
        void* p = *(void**)(self + 0x1b0);
        if (p != 0)
        {
            *(void**)(self + 0x1b0) = 0;
            ((void (__thiscall*)(void*))((void**)(*(void**)p))[4 / 4])(p);
        }
    }
    *(int*)(self + 0x1c) = 0;
    *(int*)(self + 0x24) = 0;
}
// ---------------------------------------------------------------------------
struct SwarmObj
{
    char          pad00[0xc];
    uint8_t       flag0c;         // +0x0c
    uint8_t       flag0d;         // +0x0d
    char          pad0e[0x1c - 0xe];
    int           int1c;          // +0x1c
    char          pad20[0x38 - 0x20];
    uint8_t       flag38;         // +0x38

    void __thiscall FUN_00aa86a0(int param_2);   // 0x00aa86a0
};

void SwarmObj::FUN_00aa86a0(int param_2)
{
    char* self = (char*)this;
    int run = 0;
    if (param_2 == 0)
    {
        run = 1;
    }
    else
    {
        int iVar2 = *(int*)(self + 0x1c);
        if (*(uint16_t*)(iVar2 + 0x80) == 0)
        {
            run = 1;
        }
        else
        {
            uint32_t uVar1 = *(uint32_t*)(iVar2 + 8);
            if (((uVar1 >> 2) & 1) != 0 || ((uVar1 >> 0x1c) & 1) != 0)
                run = 1;
        }
    }
    if (run)
    {
                if ((*(uint8_t*)(self + 0xc) == 0) || (*(uint8_t*)(self + 0xd) != 0))
                {
                    *(uint8_t*)(self + 0xd) = 0;
                    *(uint8_t*)(self + 0xc) = 1;
                }
                *(double*)(self + 0x40) = 0.0;
                *(double*)(self + 0x30) = 0.0;
                *(uint32_t*)(self + 0x130) = *(uint32_t*)(self + 0xc4);
                *(uint32_t*)(self + 0x134) = *(uint32_t*)(self + 0xc8);
                int iVar = *(int*)(self + 0x1c);
                *(uint32_t*)(self + 0x138) = *(uint32_t*)(self + 0xcc);
                *(uint32_t*)(self + 0x48) = 0;
                *(float*)(self + 0x58) = 0.0f;
                *(uint32_t*)(self + 0x5c) = *(uint32_t*)(iVar + 0x13c);
                *(uint32_t*)(self + 0x60) = *(uint32_t*)(iVar + 0x140);
                *(uint32_t*)(self + 0x64) = *(uint32_t*)(iVar + 0x144);
                {
                    uint32_t uv = *(uint32_t*)(iVar + 8);
                    if (((uv >> 0x13) & 1) != 0)
                    {
                        Vec3 local_c;
                        FUN_007cdbe0(&local_c, (void*)(iVar + 0x2c));
                        ((cRWState*)(self + 0x68))->Init((const KeyDesc*)(*(int*)(self + 0x1c) + 0x200),
                                                         &local_c,
                                                         ((uv >> 0x14) & 1) != 0);
                    }
                }
                {
                    int iv = *(int*)(self + 0x1c);
                    if (*(float*)(iv + 0x1c) < 0.0f)
                    {
                        if (*(float*)(iv + 0x24) < 0.0f)
                            *(uint32_t*)(self + 0x94) = 0;
                        else
                            *(float*)(self + 0x94) = FUN_007cdb90((void*)(iv + 0x24));
                    }
                    else
                    {
                        *(float*)(self + 0x94) = FUN_007cdb90((void*)(iv + 0x1c));
                    }
                }
                *(uint8_t*)(self + 0x38) = (param_2 != 0);
                if (-1 < *(int*)(self + 0x22c))
                {
                    void* P = *(void**)(self + 0x24);
                    int* piVar3 = (int*)((int (__thiscall*)(void*))((void**)(*(void**)P))[0x20 / 4])(P);
                    ((void (__thiscall*)(int*, int, int))((void**)(*(void**)piVar3))[0x24 / 4])(piVar3, *(int*)(self + 0x22c), *(uint8_t*)(self + 0xe));
                    return;
                }
                if (-1 < *(int*)(self + 0x228))
                {
                    void* P = *(void**)(self + 0x24);
                    int* piVar3 = (int*)((int (__thiscall*)(void*))((void**)(*(void**)P))[0x20 / 4])(P);
                    ((void (__thiscall*)(int*, int, int))((void**)(*(void**)piVar3))[0x38 / 4])(piVar3, *(int*)(self + 0x228), *(uint8_t*)(self + 0xe));
                }
    }
}

// ---------------------------------------------------------------------------
// @ 0x00aa8840
// ---------------------------------------------------------------------------
struct HandleReference {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0a();
    virtual void slot0b();
    virtual void slot0c();
    virtual void AddRef(); // +0x34
    virtual void Release(); // +0x38
};
struct HandleTarget {
    char pad00[8];
    HandleReference reference;
    char pad0c[0x220];
    bool dirty; // +0x22c
};
struct HandleObj {
    char pad00[0x220];
    HandleTarget* cur;
    void FUN_00aa8840(HandleReference* value);
};
void HandleObj::FUN_00aa8840(HandleReference* value)
{
    HandleTarget* next = value ? (HandleTarget*)((char*)value - 8) : 0;
    HandleTarget* previous = cur;
    if (next != previous) {
        if (next) next->reference.AddRef();
        cur = next;
        if (previous) previous->reference.Release();
    }
    cur->dirty = true;
}

// ---------------------------------------------------------------------------
// ---------------------------------------------------------------------------
struct SwarmEmitter
{
    void __thiscall FUN_00aa88c0(int param_2, int param_3);   // 0x00aa88c0
};

void SwarmEmitter::FUN_00aa88c0(int param_2, int param_3)
{
    char* self = (char*)this;
    int iVar1 = *(int*)(self + 0x24);
    float* pfVar2 = *(float**)(iVar1 + 0x88);
    float fVar6 = *(float*)(self + 0x198) * *(float*)(param_2 + 0x28);

    if (pfVar2 != *(float**)(iVar1 + 0x8c))
    {
        volatile float ratio = *(float*)(param_2 + 8) / *(float*)(param_2 + 0xc);
        int iVar3 = (int)((*(int*)(iVar1 + 0x8c) - (int)pfVar2) >> 2) - 1;
        float fVar4;
        if (iVar3 == 0)
        {
            fVar4 = *pfVar2;
        }
        else
        {
            float fVar5 = (float)(unsigned)iVar3;
            fVar5 = fVar5 * ratio;
            iVar3 = (int)fVar5;
            int iv = *(int*)(iVar1 + 0x88);
            fVar5 = fVar5 - (float)iVar3;
            fVar4 = *(float*)(iv + iVar3 * 4);
            if (fVar5 > g_01485378)
                fVar4 = (*(float*)(iv + 4 + iVar3 * 4) - fVar4) * fVar5 + fVar4;
        }
        fVar6 = fVar4 * fVar6;
    }

    FUN_00a7f5a0(*(int*)(self + 0x28), *(int*)(self + 0x2c), (int)(self + 0x1e4),
                 *(int*)(self + 0x1fc), *(float*)(self + 0x110) * fVar6, param_3,
                 param_2 + 0x10, param_2 + 0x1c, *(char*)(self + 0x16) == 0,
                 (int)(self + 0x100), 0);
}

// ---------------------------------------------------------------------------
// @ 0x00aa89d0
// ---------------------------------------------------------------------------
void SwarmPath::FUN_00aa89d0(float* param_2)
{
    char* c = (char*)this;
    float fVar7 = param_2[0] - *(float*)(c + 0x104);
    float fVar6 = param_2[1] - *(float*)(c + 0x108);
    float fVar5 = param_2[2] - *(float*)(c + 0x10c);
    Vec3 v;
    uint32_t local_24[9];

    if (*(float*)(c + 0x110) != 1.0f)
    {
        float fVar4 = 1.0f / *(float*)(c + 0x110);
        fVar7 = fVar4 * fVar7;
        fVar6 = fVar6 * fVar4;
        fVar5 = fVar5 * fVar4;
    }
    float fVar4 = fVar6;
    float fVar3 = fVar7;
    if ((*(uint8_t*)(c + 0x100) & 2) != 0)
    {
        fVar3 = (*(float*)(c + 0x11c) * fVar5 + *(float*)(c + 0x118) * fVar6) + *(float*)(c + 0x114) * fVar7;
        fVar4 = (*(float*)(c + 0x128) * fVar5 + *(float*)(c + 0x124) * fVar6) + *(float*)(c + 0x120) * fVar7;
        fVar5 = (*(float*)(c + 0x134) * fVar5 + *(float*)(c + 0x130) * fVar6) + *(float*)(c + 0x12c) * fVar7;
    }
    v.x = fVar3 - *(float*)(c + 0xcc);
    v.y = fVar4 - *(float*)(c + 0xd0);
    v.z = fVar5 - *(float*)(c + 0xd4);
    if (*(float*)(c + 0xd8) != 1.0f)
    {
        float fVar = 1.0f / *(float*)(c + 0xd8);
        v.x = fVar * v.x;
        v.y = v.y * fVar;
        v.z = v.z * fVar;
    }
    if ((*(uint8_t*)(c + 0xc8) & 2) != 0)
    {
        float ox = v.x, oy = v.y, oz = v.z;
        v.x = (*(float*)(c + 0xe4) * oz + *(float*)(c + 0xe0) * oy) + *(float*)(c + 0xdc) * ox;
        v.y = (*(float*)(c + 0xf0) * oz + *(float*)(c + 0xec) * oy) + ox * *(float*)(c + 0xe8);
        v.z = (*(float*)(c + 0xfc) * oz + *(float*)(c + 0xf8) * oy) + *(float*)(c + 0xf4) * ox;
    }
    fVar7 = (*(float*)(*(int*)(c + 0x24) + 0x14) + *(float*)(*(int*)(c + 0x24) + 0x10)) * 0.5f;
    fVar6 = (fVar7 * fVar7) * 0.5f;
    v.z = v.z - *(float*)(c + 0x6c) * fVar6;
    v.y = v.y - *(float*)(c + 0x68) * fVar6;
    v.x = v.x - *(float*)(c + 0x64) * fVar6;
    fVar6 = (float)sqrt(((double)v.z * v.z + (double)v.y * v.y) + (double)v.x * v.x);
    if (0.0f < fVar6)
    {
        float fVar = 1.0f / fVar6;
        v.x = v.x * fVar;
        v.y = v.y * fVar;
        v.z = v.z * fVar;
    }
    FUN_00a81a20(&v, local_24);
    *(uint16_t*)(c + 0xc8) = *(uint16_t*)(c + 0xc8) | 2;
    *(int16_t*)(c + 0xca) = *(int16_t*)(c + 0xca) + 1;
    for (int i = 0; i < 9; i++)
        ((uint32_t*)(c + 0xdc))[i] = local_24[i];
    *(float*)(c + 0x160) =
        ((1.0f / fVar7) /
         ((*(float*)(*(int*)(c + 0x24) + 0x48) + *(float*)(*(int*)(c + 0x24) + 0x44)) * 0.5f)) * fVar6;
}

// ---------------------------------------------------------------------------
// @ 0x00aa8d30
// ---------------------------------------------------------------------------
int __cdecl FUN_00aa8d30(int param_1, int param_2, uint32_t* param_3, int param_4)
{
    int iVar3;
    int iStack_4 = 0;

    FUN_00a6c7a0(param_2 + 0x110, (*(uint32_t*)(param_2 + 8) >> 0x15) & 1, &iStack_4, (void**)&param_3, &param_4);
    (void)param_1;

    iVar3 = (*(int*)(param_2 + 0x1b0) - *(int*)(param_2 + 0x1ac)) / 0x58;
    for (int off = 0; iVar3 > 0; iVar3--, off += 0x58)
    {
        uint32_t uVar1 = *(uint32_t*)(off + 8 + *(int*)(param_2 + 0x1ac));
        uint32_t uVar2 = *(uint32_t*)(off + 0xc + *(int*)(param_2 + 0x1ac));
        if ((uVar1 & uVar2) != 0xffffffff)
        {
            iStack_4++;
            if (param_4 > 0)
            {
                *param_3 = uVar1;
                param_3[1] = uVar2;
                param_3[2] = 7;
                param_3 += 4;
                param_4--;
            }
        }
    }
    {
        uint32_t uVar1 = *(uint32_t*)(param_2 + 0x1ec);
        if ((*(uint32_t*)(param_2 + 0x1e8) & uVar1) != 0xffffffff)
        {
            iStack_4++;
            if (param_4 > 0)
            {
                *param_3 = *(uint32_t*)(param_2 + 0x1e8);
                param_3[1] = uVar1;
                param_3[2] = 5;
                param_3 += 4;
                param_4--;
            }
        }
    }
    {
        uint32_t uVar1 = *(uint32_t*)(param_2 + 0x1f4);
        if ((*(uint32_t*)(param_2 + 0x1f0) & uVar1) != 0xffffffff)
        {
            iStack_4++;
            if (param_4 > 0)
            {
                *param_3 = *(uint32_t*)(param_2 + 0x1f0);
                param_3[1] = uVar1;
                param_3[2] = 5;
                param_3 += 4;
                param_4--;
            }
        }
    }
    {
        uint32_t uVar1 = *(uint32_t*)(param_2 + 0x1fc);
        if ((*(uint32_t*)(param_2 + 0x1f8) & uVar1) != 0xffffffff)
        {
            iStack_4++;
            if (param_4 > 0)
            {
                *param_3 = *(uint32_t*)(param_2 + 0x1f8);
                param_3[1] = uVar1;
                param_3[2] = 5;
            }
        }
    }
    return iStack_4;
}

struct NodeIter10 {
    int* p;
    NodeIter10(int* q) : p(q) {}
};

// ---------------------------------------------------------------------------
// @ 0x00aa8ea0
// ---------------------------------------------------------------------------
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

// ---------------------------------------------------------------------------
// @ 0x00aa8ed0
// ---------------------------------------------------------------------------
struct SwarmEd0
{
    void __thiscall FUN_00aa8ed0(int param_1, int param_2);   // 0x00aa8ed0
};

void SwarmEd0::FUN_00aa8ed0(int param_1, int param_2)
{
    char* self = (char*)this;
    uint16_t uVar4 = *(uint16_t*)(self + 0xfa);
    uint16_t uVar5 = *(uint16_t*)(self + 0xc2);

    ((cSPTransformOps*)(self + 0xc0))->Assign((const void*)param_1);
    ((cSPTransformOps*)(self + 0xf8))->Assign((const void*)param_2);

    if ((uint32_t)uVar4 + (uint32_t)uVar5 !=
        (uint32_t)*(uint16_t*)(self + 0xfa) + (uint32_t)*(uint16_t*)(self + 0xc2))
    {
        if (*(int*)(self + 0x1d8) != 0)
            ((SwarmPath*)(self - 8))->FUN_00aa89d0(*(float**)(self + 0x1d8));

        float fVar2 = *(float*)(self + 0xb4);
        float fVar6 = *(float*)(self + 0xb8);
        float fVar7 = *(float*)(self + 0xbc);
        *(uint8_t*)(self + 0x1f0) = 0;
        *(uint32_t*)(self + 0xb4) = *(uint32_t*)(self + 0xc4);
        *(uint32_t*)(self + 0xb8) = *(uint32_t*)(self + 0xc8);
        *(uint32_t*)(self + 0xbc) = *(uint32_t*)(self + 0xcc);
        ((VTX*)(self + 0xf8))->FUN_007cdee0((float*)(self + 0xb4));

        float fVar3 = *(float*)(self + 0x98);
        fVar6 = *(float*)(self + 0xb8) - fVar6;
        fVar7 = *(float*)(self + 0xbc) - fVar7;
        if (fVar3 != g_01565620 && fVar3 != -g_01565620)
        {
            *(float*)(self + 0x98) = fVar3 + (*(float*)(self + 0xb4) - fVar2);
            *(float*)(self + 0x9c) = fVar6 + *(float*)(self + 0x9c);
            *(float*)(self + 0xa0) = fVar7 + *(float*)(self + 0xa0);
            *(float*)(self + 0xa4) = *(float*)(self + 0xa4) + (*(float*)(self + 0xb4) - fVar2);
            *(float*)(self + 0xa8) = fVar6 + *(float*)(self + 0xa8);
            *(float*)(self + 0xac) = fVar7 + *(float*)(self + 0xac);
        }
    }
}

// ---------------------------------------------------------------------------
// 0x00aa84c0: the same code as 0x00aa84c0, for the type used here.
// ---------------------------------------------------------------------------
#include <math.h>
#include "sse_helpers.h"
namespace port_00aa84c0 {
struct Vec3 {
    float x, y, z;
};
struct CopyT : Vec3 { CopyT() {} CopyT(const Vec3& v) { x = v.x; y = v.y; z = v.z; } };
struct VecT : Vec3 { VecT() {} VecT(float a, float b, float c) { x = a; y = b; z = c; } };
extern "C" void __cdecl FUN_00a79f60(void* a1, float a2, void* a3,
                                     const void* a4, const void* a5, void* a6);
static __forceinline VecT Add(const float* a, const float* b) { return VecT(a[0] + b[0], a[1] + b[1], a[2] + b[2]); }
static __forceinline VecT Scl(const Vec3& a, const float& s) { return VecT(a.x * s, a.y * s, a.z * s); }
static __forceinline VecT Mul(const Vec3& a, const float& s) { return VecT(s * a.x, s * a.y, s * a.z); }

// @ 0x00aa84c0
void __cdecl SnapToPath(void* a1, float t, void* a3, void* a4)
{
    char* src = (char*)a3;
    char* own = (char*)a4;
    void* list = own + 0x214;
    if (*(int*)(own + 0x214) == *(int*)(own + 0x218))
        list = src + 0x25c;
    void* p = a1 ? (void*)((char*)a1 + 8) : 0;
    const CopyT c = Scl(Add((float*)(src + 0x38), (float*)(src + 0x2c)), 0.5f);
    const CopyT pos = Mul(c, *(float*)(src + 0x44));
    const CopyT off = Scl(Add((float*)(src + 0x4c), (float*)(src + 0x58)), 0.5f);
    FUN_00a79f60(p, t, list, &off, &pos, own + 0xc8);
}
}  // namespace port_00aa84c0

// ---------------------------------------------------------------------------
// 0x00aa88c0: the same code as 0x00aa88c0, for the type used here.
// ---------------------------------------------------------------------------
#include <math.h>
#include "sse_helpers.h"
namespace port_00aa88c0 {
typedef unsigned char byte;
extern "C" void __cdecl FUN_00a7f5a0(void* a1, void* a2, void* a3, int a4,
                                     float a5, void* a6, void* a7, void* a8,
                                     bool a9, void* a10, int a11);
static __forceinline float Between(const float& a, const float& b, float t) { return (b - a) * t + a; }
struct cSwarmParams {
    char mPad000[8];
    float mTime;                 // 0x08
    float mDuration;             // 0x0c
    char mPad010[0x28 - 0x10];
    float mScale;                // 0x28
};
struct FloatValue {
    float v;
    FloatValue() {}
    FloatValue(float a) { v = a; }
};
struct FloatCurve {
    const float* mBegin;
    const float* mEnd;
    bool empty() const { return mBegin == mEnd; }
    unsigned int size() const { return (unsigned int)(mEnd - mBegin); }
};
struct cSwarmEmitterInfo {
    char       mPad000[0x88];
    FloatCurve mCurve;           // 0x88
};
static __forceinline float SampleFloatCurve(const FloatCurve& curve, FloatValue t)
{
    const unsigned int last = curve.size() - 1;
    if (last == 0)
        return *curve.mBegin;
    const float place = (float)last * t.v;
    const int index = SseTruncToInt(place);
    const float fraction = place - (float)index;
    if (fraction > 0.0f)
        return Between(curve.mBegin[index], curve.mBegin[index + 1], fraction);
    return curve.mBegin[index];
}
static __forceinline int LoadValue(const int& member) { return member ? member : 0; }
struct cSwarmEmitter {
    void*  m_vtbl;
    char   m_pad04[0x16 - 0x04];
    byte   m_16;                       // 0x16
    char   m_pad17[0x24 - 0x17];
    void*  m_owner;                    // 0x24
    void*  m_28;                       // 0x28
    void*  m_2c;                       // 0x2c
    char   m_pad30[0x100 - 0x30];
    char   m_100[0x10];                // 0x100
    float  m_110;                      // 0x110
    char   m_pad114[0x198 - 0x114];
    float  m_198;                      // 0x198
    char   m_pad19c[0x1e4 - 0x19c];
    char   m_1e4[0x18];                // 0x1e4
    int    m_1fc;                      // 0x1fc
    void Update(void* p, void* arg);
};

// @ 0x00aa88c0
void cSwarmEmitter::Update(void* p, void* arg)
{
    const cSwarmEmitterInfo* info = (const cSwarmEmitterInfo*)m_owner;
    const cSwarmParams* q = (const cSwarmParams*)p;
    float v = m_198 * q->mScale;
    if (!info->mCurve.empty())
        v = v * SampleFloatCurve(info->mCurve, FloatValue(q->mTime / q->mDuration));
    const FloatValue scale(m_110);
    FUN_00a7f5a0(m_28, m_2c, m_1e4, LoadValue(m_1fc), scale.v * v, arg,
                 (char*)p + 0x10, (char*)p + 0x1c, m_16 == 0,
                 m_100, 0);
}
}  // namespace port_00aa88c0

// ---------------------------------------------------------------------------
// 0x00aa86a0: the same code as 0x00aa86a0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00aa86a0 {
struct Vec3 {
    float x, y, z;
};
struct KeyDesc;
struct Vector2_s004d_f2d0 {
    float lo, hi;
};
namespace SP {
    float RandomInRange(const Vector2_s004d_f2d0& r);   // 0x004df2d0
}
class cRWState {
public:
    void Init(const KeyDesc*, const Vec3*, bool);       // 0x00a79430
};
extern "C" void __cdecl FUN_007cdbe0(void* out, const void* in);
struct SwarmInfo {
    char pad00[8];
    unsigned int mFlags;        // +0x08
    char pad0c[0x10];
    Vector2_s004d_f2d0 mAlpha;  // +0x1c
    Vector2_s004d_f2d0 mBeta;   // +0x24
    int mRotation[0x15];        // +0x2c
    unsigned short mEmitCount;  // +0x80
    char pad82[0xba];
    Vec3 mOrigin;               // +0x13c
    char pad148[0xb8];
    char mKey[4];               // +0x200
    bool Has(int bit) const { return (mFlags >> bit) & 1; }
};
struct SwarmIds { int a, b, c; };
struct SwarmEffects {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void StartGroup(int id, bool hard);     // +0x24
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void StartSound(int id, bool hard);     // +0x38
};
struct SwarmSystem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual SwarmEffects* Effects();                // +0x20
};
struct SwarmEmitterView {
    char pad00[0xc];
    bool mActive, mStopping, mHard;   // +0x0c
    char pad0f[0xd];
    SwarmInfo* mpInfo;                // +0x1c
    char pad20[4];
    SwarmSystem* mpSystem;            // +0x24
    char pad28[8];
    double mAge;                      // +0x30
    bool mLoop;                       // +0x38
    double mTime;                     // +0x40
    int mCycle;                       // +0x48
    char pad4c[0xc];
    float mCarry;                     // +0x58
    Vec3 mOrigin;                     // +0x5c
    cRWState mState;                  // +0x68
    char pad69[0x2b];
    float mAlpha;                     // +0x94
    char pad98[0x2c];
    SwarmIds mIds;                    // +0xc4
    char padD0[0x60];
    SwarmIds mCurrentIds;             // +0x130
    char pad13c[0xec];
    int mSound, mGroup;               // +0x228
};
struct cSwarmEmitter {
    void Reset(int arg);
};

// @ 0x00aa86a0
void cSwarmEmitter::Reset(int arg)
{
    SwarmEmitterView* f = (SwarmEmitterView*)this;
    if (arg != 0 && f->mpInfo->mEmitCount > 0 && !f->mpInfo->Has(2) && !f->mpInfo->Has(0x1c))
        return;
    if (!f->mActive || f->mStopping) {
        f->mStopping = false;
        f->mActive = true;
    }
    f->mTime = 0.0;
    f->mAge = 0.0;
    f->mCurrentIds = f->mIds;
    f->mCycle = 0;
    f->mCarry = 0.0f;
    f->mOrigin = f->mpInfo->mOrigin;
    if (f->mpInfo->Has(0x13)) {
        const unsigned int flags = f->mpInfo->mFlags; Vec3 v;
        FUN_007cdbe0(&v, f->mpInfo->mRotation);
        f->mState.Init((const KeyDesc*)f->mpInfo->mKey, &v, (flags >> 0x14) & 1);
    }

    if (f->mpInfo->mAlpha.lo >= 0.0f)
        f->mAlpha = SP::RandomInRange(f->mpInfo->mAlpha);
    else if (f->mpInfo->mBeta.lo >= 0.0f)
        f->mAlpha = SP::RandomInRange(f->mpInfo->mBeta);
    else
        f->mAlpha = 0.0f;

    f->mLoop = arg != 0;
    if (f->mGroup >= 0)
        f->mpSystem->Effects()->StartGroup(f->mGroup, f->mHard);
    else if (f->mSound >= 0)
        f->mpSystem->Effects()->StartSound(f->mSound, f->mHard);
}
}  // namespace port_00aa86a0
