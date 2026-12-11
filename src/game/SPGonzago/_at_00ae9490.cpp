// Functions near 0x00ae9490 whose own source file is not known yet.
#pragma intrinsic(_ReadWriteBarrier)

#include "types.h"

typedef unsigned int   u32;

typedef void* (__thiscall *tc0_t)(void*);
typedef void* (__thiscall *tc1_t)(void*, int);
typedef void* (__thiscall *tc2_t)(void*, int, int);
typedef void* (__thiscall *tc3_t)(void*, int, int, int);
typedef void* (__thiscall *tc4_t)(void*, int, int, int, int);
static inline void* vt0(void* p, int slot) { return ((tc0_t*)(*(void***)p))[slot](p); }
static inline void* vt1(void* p, int slot, int a) { return ((tc1_t*)(*(void***)p))[slot](p, a); }
static inline void* vt2(void* p, int slot, int a, int b) { return ((tc2_t*)(*(void***)p))[slot](p, a, b); }
static inline void* vt3(void* p, int slot, int a, int b, int c) { return ((tc3_t*)(*(void***)p))[slot](p, a, b, c); }
static inline void* vt4(void* p, int slot, int a, int b, int c, int d) { return ((tc4_t*)(*(void***)p))[slot](p, a, b, c, d); }
static inline void  addref(void* p) { if (p) vt0(p, 0); }
static inline void  relref(void* p) { if (p) vt0(p, 1); }

#define E(e, off)  (*(void**)((char*)(e) + (off)))
#define EI(e, off) (*(int*)((char*)(e) + (off)))

extern "C" bool EA_WriteUint32(void* s, const u32* p, int n, int flags);   // 0x0093aa70

struct E12 {
    u32   a;      // +0x00
    u32   b;      // +0x04
    void* p;      // +0x08

    E12* Init(u32 a_, u32 b_, void* p_);   // 0x00ae9640
    bool Write(void* stream);              // 0x00ae9680
    bool Read(void* stream);               // 0x00ae9700
};

struct Vec12 {
    E12* mpBegin;
    E12* mpEnd;
    E12* mpCapacity;
};

// @ 0x00ae9ed0
extern "C" bool visit_vec(void* visitor, Vec12* v) throw(...)
{
    E12* p = v->mpBegin;
    E12* end = v->mpEnd;
    if (p == end)
        return true;
    do
    {
        if (p)
        {
            void* q = p->p;
            if (q)
                vt1(q, 0x1c / 4, (int)visitor);
        }
        p = (E12*)((char*)p + 0xc);
    } while (p != end);
    return true;
}

struct MsgData { u32 lo; u32 hi; };

