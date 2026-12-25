#include "vector_copy.h"
// src/game/SPGonzago/SPGameBehaviorManager.cpp -- migrated from slice(s) s00b0d2a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGameBehaviorManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
struct S_00b0d0d0;  // defined in SPGonzago/SmallFunctions3.cpp (0x00b0d0d0)
struct S_00b0d0d0** __cdecl FUN_00b0d0d0(struct S_00b0d0d0** first, struct S_00b0d0d0** last, struct S_00b0d0d0** dest);  // 0x00b0d0d0
#include <intrin.h>
void operator delete[](void*);  // 0x00f47380

// ---- items of slice s00b0d2a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
struct ObjVec {                             // +0 begin, +4 end, +8 capacity
    void** mpBegin;
    void** mpEnd;
    void** mpCap;

    void InsertN(void* at, u32 count, void** val);          // 0x00b0d710
    ObjVec* AssignVec(ObjVec* other);                       // 0x00b0ddd0
    void* EraseRange(void** first, void** last);            // 0x00b0dec0
};
struct E_00afb1a0;
void __stdcall FUN_00afb1a0(E_00afb1a0*, E_00afb1a0*);  // 0x00afb1a0
struct VecGrowStub {
    __forceinline void Assign(void** a, void** b)       // 0x00afb1a0
    {
        ((void(__thiscall*)(void*, E_00afb1a0*, E_00afb1a0*))FUN_00afb1a0)(this, (E_00afb1a0*)a, (E_00afb1a0*)b);
    }
    void* Realloc(u32 n, void** a, void** b);           // 0x00b0d2f0
    void GrowOne(void** at, void** val);                // 0x00b0df20
};
extern "C" void  __cdecl FUN_00dc6730(void* a, void* b, void* c, void* d, void* e = 0);
// ---- items of slice s00b0d2a0 end

// @ 0x00b0ddd0
ObjVec* ObjVec::AssignVec(ObjVec* other)
{
    typedef VectorCopy::Iterator<void*> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_00dc6730(void**, void**, void**, VectorCopy::Tag); // 0x00dc6730

    if (other != this) {
        const unsigned n = other->mpEnd - other->mpBegin;
        if (n > unsigned(mpCap - mpBegin)) {
            void** data = (void**)((VecGrowStub*)this)->Realloc(n, other->mpBegin, other->mpEnd);
            ((VecGrowStub*)this)->Assign(mpBegin, mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                operator delete[](mpBegin);
            mpBegin = data;
            mpCap = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            FUN_00b0d0d0((struct S_00b0d0d0**)other->mpBegin, (struct S_00b0d0d0**)(other->mpBegin + (mpEnd - mpBegin)), (struct S_00b0d0d0**)mpBegin);
            void** dest = mpEnd;
            void** last = other->mpEnd;
            void** first = other->mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_00dc6730(first, last, dest, VectorCopy::Tag());
        } else {
            void** tail = (void**)FUN_00b0d0d0((struct S_00b0d0d0**)other->mpBegin, (struct S_00b0d0d0**)other->mpEnd, (struct S_00b0d0d0**)mpBegin);
            ((VecGrowStub*)this)->Assign(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return this;
}
