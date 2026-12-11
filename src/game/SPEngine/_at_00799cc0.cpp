// Functions near 0x00799cc0 whose own source file is not known yet.
#include <intrin.h>
#include <math.h>
#include <xmmintrin.h>

const char *const ALLOC_PATH =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

struct SharedObject {           // vtable pointer, then the shared count
    void **mVtable;             // +0x00
    int mRefCount;              // +0x04
};

struct SplitRecordBuffer {
    void* mBegin;
    void* mEnd;
    void* mCapacity;
    void DestroyRange(void* first, void* last); // 0x01023030
    __forceinline void destroy();
};

static __forceinline void ReleaseShared(SharedObject *object)
{
    if (object == 0) {
        return;
    }
    int refs = object->mRefCount;
    object->mRefCount = refs - 1;
    if (refs == 1) {
        object->mRefCount = 1;
        ((void (__thiscall *)(SharedObject *, int))object->mVtable[0])(object, 1);
    }
}

extern int V_13ebc60;

extern void FUN_00f47380(void *block);

static __forceinline void FreeDebugBlock(void *block)
{
    if ((block != 0) && (((const int *)block)[-1] != 0)) {
        FUN_00f47380(block);
    }
}

extern void FUN_00798e40(int, float, void *, void *, void *);

extern int FUN_0079a5a0(int, int);
extern int FUN_0079a630(int, int);

int FUN_0079a5a0(int param_1, int param_2);

int FUN_0079a630(int param_1, int param_2);

struct Transform_0079aaa0 {
    int pad[14];
    Transform_0079aaa0& operator=(const Transform_0079aaa0& rhs); // 0x00537dc0
};

struct Inner_0079aaa0 {
    unsigned char m04;
    Transform_0079aaa0 m08;
    Transform_0079aaa0 m40;
};

struct Elem_0079aaa0 {
    int m00;
    Inner_0079aaa0 mInner;
};

// @ 0x0079aaa0
extern "C" Elem_0079aaa0 *FUN_0079aaa0(Elem_0079aaa0 *first, Elem_0079aaa0 *last, Elem_0079aaa0 *dest) throw(...)
{
    while (last != first) {
        *--dest = *--last;
    }
    return dest;
}

void FUN_0079ab90(int param_1, int param_2, int param_3, int param_4);

__forceinline void SplitRecordBuffer::destroy()
{
    DestroyRange(mBegin, mEnd);
    FreeDebugBlock(mBegin);
}

namespace __equiv_ann {
}
