// Functions near 0x00ed2600 whose own source file is not known yet.
extern "C" char kEastlAllocFile[];

#include "types.h"

void* __cdecl operator_new(unsigned, const char*, int, int, const char*, int);  // 0xf473a0

struct Singleton;

struct SingletonVtbl {
    void* mSlot00;                                   // +0x00
    void (__thiscall* mSlot04)(void*, void*, int);   // +0x04
    void (__thiscall* mSlot08)(void*, void*);        // +0x08
};
struct Singleton { SingletonVtbl* mpVtbl; };

struct Pal {
    void* f_ed1f40(void*);
    void  f_ed3120(int, int);
    void* f_280f0();
    void  f_dfbba0();
    void  f_ed3350(int a);
    void  f_ed33a0(int a);
};

struct BigInner {
    char mData[0x27e0];
    BigInner(const BigInner& x);              // 0x00dff1a0
    BigInner& operator=(const BigInner& x);   // 0x00dfee80
};

struct BigElem {
    int      mKey;    // +0x00
    int      mPad04;  // +0x04
    BigInner mInner;  // +0x08
    BigElem(const BigElem& x) : mKey(x.mKey), mInner(x.mInner) {}
    BigElem& operator=(const BigElem& x) { mKey = x.mKey; mInner = x.mInner; return *this; }
};

void __stdcall FUN_00ed2970(int* a, int* b);                              // 0x00ed2970
int   FUN_00ed34a0(int a, int b, int c);                                  // 0x00ed34a0
inline void* SpNew(size_t n) { return operator_new((unsigned)n, "Simulator", 0, 0, (const char*)&kEastlAllocFile, 0xd1); }
void  FUN_00ed3570(BigElem* first, BigElem* last, BigElem* dst);           // 0x00ed3570

inline void Pal::f_ed3120(int, int) {}

void __stdcall FUN_00ed2970(int* a, int* b)
{
    for (; a < b; a = (int*)((char*)a + 0x14)) {
        int p = a[1];
        if (p) ((void(__thiscall*)(int))(*(int**)p)[3])(p);
        p = a[0];
        if (p) ((void(__thiscall*)(int))(*(int**)p)[2])(p);
    }
}

// The 0x00ed2970 range destructor is also reached through the vector stand-ins
// used by SPUIFeedEdit.cpp and _at_00ed0000.cpp.  These members emit the same
// decorated names those translation units call; their bodies run the identical
// loop (the `this` pointer is unused).
struct TaskNode20;
struct TaskNodeVec { void DestroyRange(TaskNode20* first, TaskNode20* last); };  // 0x00ed2970
struct ObjVec { void Destroy(int* begin, int* end); };                          // 0x00ed2970

void __thiscall TaskNodeVec::DestroyRange(TaskNode20* a, TaskNode20* b)
{
    int* first = (int*)a;
    int* last = (int*)b;
    for (; first < last; first = (int*)((char*)first + 0x14)) {
        int p = first[1];
        if (p) ((void(__thiscall*)(int))(*(int**)p)[3])(p);
        p = first[0];
        if (p) ((void(__thiscall*)(int))(*(int**)p)[2])(p);
    }
}

void __thiscall ObjVec::Destroy(int* a, int* b)
{
    for (; a < b; a = (int*)((char*)a + 0x14)) {
        int p = a[1];
        if (p) ((void(__thiscall*)(int))(*(int**)p)[3])(p);
        p = a[0];
        if (p) ((void(__thiscall*)(int))(*(int**)p)[2])(p);
    }
}

int* __cdecl FUN_00ed29b0(int* a, int* b, int* key);

int __cdecl FUN_00ed34a0(int a, int b, int c);

struct ElemB { ElemB *CopyCtor(ElemB *src); };

int* __cdecl FUN_00ed3570(int* first, int* last, int* dst);
int* __cdecl FUN_00ed3570(int* first, int* last, int* dst)
{
    while (last != first) {
        last = (int*)((char*)last - 0x27e8);
        dst  = (int*)((char*)dst  - 0x27e8);
        *dst = *last;
        ((ElemB*)((char*)dst + 8))->CopyCtor((ElemB*)((char*)last + 8));
    }
    return dst;
}
