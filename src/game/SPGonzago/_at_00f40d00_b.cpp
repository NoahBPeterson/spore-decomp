// Functions near 0x00f40d00 whose own source file is not known yet.
#include "types.h"

struct SortedIntMap { void* FUN_00c797b0(void* pos, const void* value); };   // 0x00c797b0 (thiscall, pops 8)

bool  __fastcall FUN_00f40ed0(int, int, int, int, int, int);  // thiscall(this, a0..a3)
void  __fastcall FUN_00f41890(int, int, int*);
extern "C" unsigned* __cdecl LowerBoundId(unsigned* first, unsigned* last, const unsigned* key, unsigned char flag) throw(...);   // 0x00d01260

static inline void  vc0(void* o, int off) { ((void(__cdecl*)(void*))((void**)*(void***)o)[off/4])(o); }
static inline void* vcp0(void* o, int off) { return ((void*(__cdecl*)(void*))((void**)*(void***)o)[off/4])(o); }
static inline void  vcv1(void* o, int off, int a) { ((void(__cdecl*)(void*,int))((void**)*(void***)o)[off/4])(o,a); }
static inline void  vcv3(void* o, int off, int a, int b, int c) { ((void(__cdecl*)(void*,int,int,int))((void**)*(void***)o)[off/4])(o,a,b,c); }

static inline char  vc_c(void* o, int off)  { return ((char (__fastcall*)(void*,int))(*(void***)o)[off/4])(o,0); }
static inline void  vc_v(void* o, int off)  { ((void (__fastcall*)(void*,int))(*(void***)o)[off/4])(o,0); }
static inline void* vc_p(void* o, int off)  { return ((void*(__fastcall*)(void*,int))(*(void***)o)[off/4])(o,0); }
static inline void* vc_p1(void* o, int off, int a) { return ((void*(__fastcall*)(void*,int,int))(*(void***)o)[off/4])(o,0,a); }

struct TimerArg { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };

// @ 0x00f41aa0
int* __fastcall FUN_00f41aa0(int* p, int dummy, int* key) {
    (void)dummy;
    unsigned* e = (unsigned*)p[1];
    unsigned* b = (unsigned*)*p;
    unsigned* it = LowerBoundId(b, e, (const unsigned*)key, *(unsigned char*)((char*)p + 0x14));
    if (it == e || (unsigned)*key < *it) {
        unsigned k = (unsigned)*key;
        unsigned tmp[2];
        tmp[0] = k;
        tmp[1] = 0;
        if (it != e && k < *it)
            it = LowerBoundId(b, it, tmp, *(unsigned char*)((char*)p + 0x14));
        else
            it = LowerBoundId(it, e, tmp, *(unsigned char*)((char*)p + 0x14));
        if (it == e || k < *it)
            it = (unsigned*)((SortedIntMap*)p)->FUN_00c797b0(it, tmp);
    }
    return (int*)(it + 1);
}

void __fastcall FUN_00f41b30(int* a, int dummy, int* b);

bool __fastcall FUN_00f40ed0(int self, int dummy, int a, int b, int c, int d);

void __fastcall FUN_00f41890(int self, int dummy, int* node);

