// Functions near 0x009fca70 whose own source file is not known yet.
#include "types.h"
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};

typedef unsigned int   uint32;

extern void*  EAAllocate(uint32 size, const char* tag, int a, int b, const char* file, int line); // 0x00f473a0
extern void   ElemFree(void* p);                       // 0x00f47380  operator delete
extern void*  DoInsertValue(void* dst, const void* src, uint32 n);   // 0x011e0744  memcpy-like
extern void   ElemRangeInitialize(void* self, uint32 n);        // 0x00475ab0  thiscall

extern char   g_1667bac[];   // 0x01667bac  eastl::gEmptyString16 sentinel (used by address)

struct Elem14 {
    void* b;            // +0x00  string begin
    void* e;            // +0x04  string end
    void* c;            // +0x08  string capacity end
    uint32 pad;         // +0x0c
    uint32 val;         // +0x10  packed fourcc
    Elem14() {}
    Elem14(const Elem14& o);                                    // 0x009fc440
    ~Elem14() { if ((char*)c - (char*)b > 1 && b != 0) ElemFree(b); }
    Elem14& operator=(const Elem14& o) { if (&o != this) ((::BasicString*)this)->assign((char const*)o.b, (char const*)o.e); val = o.val; return *this; }
    void RangeInitialize(uint32 n) { ElemRangeInitialize(this, n); }
};
typedef bool (*ElemCmp)(const Elem14&, const Elem14&);

#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

__forceinline void ElemInitCopy(Elem14* d, const Elem14& s)
{
    uint32 n = (uint32)((char*)s.e - (char*)s.b);
    d->b = d->e = d->c = 0;
    if (n + 1 > 1) {
        d->b = EAAllocate(n + 1, "Anim/partscaps/untagged", 0, 0, ALLOC_FILE, 0xd1);
        d->c = (char*)d->b + (n + 1);
    } else {
        d->b = g_1667bac;
        d->c = g_1667bac + 1;
    }
    d->e = d->b;
    DoInsertValue(d->b, s.b, n);
    d->e = (char*)d->b + n;
    *(char*)d->e = 0;
    d->val = s.val;
}

inline Elem14::Elem14(const Elem14& o) { ElemInitCopy(this, o); }

// @ 0x009fca70
extern "C" Elem14* copy_backward_elem(Elem14* first, Elem14* last, Elem14* result) throw(...)
{
    while (last != first) {
        --last;
        --result;
        *result = *last;
    }
    return result;
}

void swap_elem(Elem14* a, Elem14* b);

struct AllocState_009fdab0 { uint32 mWords[4]; };

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);

template <class T> inline T* CopyRange_009fdab0(const T* first, const T* last, T* destination)
{
    return (T*)memcpy(destination, first, (uint32)((const char*)last - (const char*)first)) + (last - first);
}

struct VecStorage_009fdab0 {
    uint32* begin;
    uint32* end;
    uint32* cap;
    AllocState_009fdab0 alloc;
    VecStorage_009fdab0() {}
    VecStorage_009fdab0(uint32 count, const AllocState_009fdab0& allocSrc); // 0x004aa350
};

typedef int   (__thiscall *Fn_iv)(void*);
typedef int   (__thiscall *Fn_ii)(void*, int);
typedef float (__thiscall *Fn_fi)(void*, int);
typedef void  (__thiscall *Fn_vp)(void*, void*);
#define VT(o) (*(void***)(o))

