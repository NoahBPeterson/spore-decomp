// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// eastl adjust_heap over an array of reference-counted pointers (the vehicle's "closest objects"
// set): sift the hole at `position` down to a leaf, then promote the value back up from there.
#include "types.h"

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV8 PV PV PV PV PV PV PV PV

#define VCALL0(o, off) (((void(__thiscall*)(void*))((void**)*(void***)(o))[(off) / 4])(o))

// Reference-counted base of the objects in the set: AddRef at +0x60, Release at +0x64.
struct RefCounted {
    PV8 PV8 PV8
    virtual void AddRef();    // +0x60
    virtual void Release();   // +0x64
};

// The compare functor: a position, copied field by field like the original's copy constructor.
struct DistanceCompare {
    float x, y, z, w;
    DistanceCompare(const DistanceCompare& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    bool IsCloser(void* a, void* b);   // 0x00c9f490 (ret 8)
};

// Owns one reference; a copy takes its own.
struct RefArg {
    RefCounted* p;
    RefArg(const RefArg& o) : p(o.p) { if (p) p->AddRef(); }
    ~RefArg() { if (p) p->Release(); }
};

void PromoteHeap(RefCounted** first, int topPosition, int position, RefArg value, DistanceCompare cmp);   // 0x00ca0f60

// @ 0x00ca44f0
void AdjustHeap(RefCounted** first, int topPosition, int heapSize, int position, RefArg value, DistanceCompare cmp)
{
    int child = 2 * position + 2;
    while (child < heapSize) {
        if (cmp.IsCloser(first[child], first[child - 1]))
            --child;
        RefCounted* src = first[child];
        RefCounted* old = first[position];
        if (src != old) {
            if (src)
                VCALL0(src, 0x60);
            first[position] = src;
            if (old)
                VCALL0(old, 0x64);
        }
        position = child;
        child = 2 * child + 2;
    }
    if (child == heapSize) {
        RefCounted* src = first[child - 1];
        RefCounted* old = first[position];
        if (src != old) {
            if (src)
                VCALL0(src, 0x60);
            first[position] = src;
            if (old)
                VCALL0(old, 0x64);
        }
        position = child - 1;
    }
    PromoteHeap(first, topPosition, position, value, cmp);
}
