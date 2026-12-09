// src/game/SPGonzago/SPCommParser.cpp -- migrated from slice(s) s00432830, s0041e730 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCommParser.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Variant.h"

// unnamed retail callees and globals (address in the comment)
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
extern float g_defaultFloat;     // 0x015d1168: the value GetFloat returns for a Variant that holds no float
#pragma intrinsic(_InterlockedIncrement)

// The Variant's value storage: the pointed-to array for C-array and raw-pointer variants, else the inline value
// (null for an undefined variant). Inlined into each typed accessor.
static inline const void* VariantStorage(const EA::Variant* v)
{
    if (v->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) { return v->mPointer.mpData; }
    else if (v->mTypeId) return v;
    return 0;
}

// ---- items of slice s00432830 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchange(long volatile* target, long value);
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile* target, long value);
extern "C" long __cdecl _InterlockedDecrement(long volatile* target);
#pragma intrinsic(_InterlockedExchange, _InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)
class Object {
public:
    virtual int   v0();
    virtual int   v1();
    virtual ~Object();                       // scalar deleting destructor (+8)
    volatile long mRef;
    int AddRef();       // 0x00432A50
    int Release();      // 0x00432A70
};
// ---- items of slice s00432830 end

// @ 0x0041ea70
float* EA::Variant::GetFloat() const
{
    if (mTypeId == kTypeFloat || mTypeId == kTypeVoid) { return (float*)VariantStorage(this); }
    return &g_defaultFloat;
}

// @ 0x00432a50
int Object::AddRef()
{
    return _InterlockedIncrement(&mRef);
}
