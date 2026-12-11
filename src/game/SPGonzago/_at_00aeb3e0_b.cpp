// Functions near 0x00aeb3e0 whose own source file is not known yet.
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

static const char kAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

struct E12 { u32 a; u32 b; void* p; };
struct E12Vec {                                   // same members as class Vector<E12>
  E12* b; E12* e; E12* c;
  void FUN_00aeb5b0(void* value);                 // 0x00aeb5b0 (__thiscall on the vector)
  void FUN_00ae6970();                            // 0x00ae6970 vector dtor
};

void* FUN_00aeae10(void* first, void* last);          // 0x00aeae10 Vec12::erase
void  FUN_00aeae90(E12* pos, E12* value);             // 0x00aeae90 Vec12::DoInsertValue

void* FUN_00aeae10(void* first, void* last);          // 0x00aeae10 Vec12::erase
void  FUN_00aeae90(E12* pos, E12* value);             // 0x00aeae90 Vec12::DoInsertValue

// @ 0x00aeb5b0
void E12Vec::FUN_00aeb5b0(void* value)
{
    E12* end = e;
    if (end < c) {
        e = end + 1;
        if (end) {
            const E12* v = (const E12*)value;
            end->a = v->a;
            end->b = v->b;
            void* p = v->p;
            end->p = p;
            if (p)
                addref(p);
        }
        return;
    }
    (*(void(__thiscall*)(E12Vec*, E12*, E12*))FUN_00aeae90)(this, end, (E12*)value);
}

void __fastcall FUN_00aeb600(void* self);

