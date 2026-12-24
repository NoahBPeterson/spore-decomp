// src/game/SPCreatureAnim/SPAppModeCreatureAnimViewer.cpp -- migrated from slice(s) s00a0d2d0 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/SPAppModeCreatureAnimViewer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include "eastl/string.h"
namespace EA { eastl::string16* ConvertToString16(eastl::string16* pOut, const char* src, size_t count); }   // 0x0093c5a0
struct saKeyVector { saKeyVector& operator=(const saKeyVector& o); };   // 0x00a0b110 (SPCreatureAnimManager.cpp)
extern wchar_t gEmptyString16[];
struct Rec_s00a0_bcf0;
struct ItemVec_s00a0_bcf0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    void DoInsertValues(Rec_s00a0_bcf0*, unsigned int, Rec_s00a0_bcf0 const&);  // 0x00a0be60
};
namespace EA {
namespace ArgScript {
struct cArguments {  // defined in UTFSpore_Win32/Arguments.cpp
    char const* const const* MainArguments(int) const;  // 0x00838320
    char const* const const* OptionArguments(char const*, int);  // 0x00838330
}; } }
void operator delete[](void*);  // 0x00f47380
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void AllocateSelf(unsigned int);  // 0x00429760
};
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30

// ---- items of slice s00a0d2d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct WideStr {                                                     // DynamicString, 16 bytes
    uint16_t* begin;                                                 // +0x00
    uint16_t* end;                                                   // +0x04
    uint16_t* cap;                                                   // +0x08
    void*     a0c;                                                   // +0x0c
};
typedef WideStr WStr;
void* __cdecl WCopy(void* dst, const void* src, uint n);             // 0x011e0744
void  __stdcall FUN_00a0be60(void* end, uint count, const void* value);// 0x00a0be60
extern "C" __declspec(dllimport) uint16_t* __cdecl wcsrchr(const uint16_t* s, uint16_t c); // 0x013cc458
struct KFBase {                                                      // 0x14-byte sub-object
    uint32_t w[5];
    void operator=(const KFBase& o) { *(saKeyVector*)this = *(const saKeyVector*)&o; }   // 0x00a0b110
};
struct KF {                                                          // 0x18 element
    KFBase b;                                                        // +0x00
    float  prob;                                                     // +0x14
};
struct RecDtor { void dtor(void* b, void* e); };                     // 0x00a0bc90
struct Rec {                                                         // 0x1c record
    float    f0;                                                     // +0x00
    float    f4;                                                     // +0x04
    uint32_t f8;                                                     // +0x08
    WideStr  s;                                                      // +0x0c
    void ctorFrom(const Rec& o);                                     // 0x00a093b0
};
struct KVec {                                                        // vector<KF>
    KF* begin;                                                       // +0x00
    KF* end;                                                         // +0x04
    KF* cap;                                                         // +0x08
    void* copyCtor(const KVec& src);                                 // 0x00a0d350
    KVec& operator=(const KVec& o);                                  // 0x00a0dd90
    void  resize(uint a);                                            // 0x00a0e0b0
    void  insertAt(KF* pos, uint count, const KF& value);            // 0x00a0da40
};
struct RecVec {                                                      // vector<Rec>
    Rec* begin;                                                      // +0x00
    Rec* end;                                                        // +0x04
    Rec* cap;                                                        // +0x08
    uint size() const { return (uint)(end - begin); }
    void erase(Rec* f, Rec* l);                                      // 0x00a0bc90
    void resize(uint a);                                             // 0x00a0d660
    void growAt(Rec* end, const Rec& value);                         // 0x00a0bcf0
};
struct Parser {
};
struct Host2 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
    virtual void  v35(void* x);                                      // +0x8c
virtual void  v36();
virtual void v37();
    virtual float v38(const char* s);                                // +0x98
    virtual void  v39();
    virtual uint  v40(const char* s);                                // +0xa0
};
struct S {
    uint32_t id;                                                     // +0x00
    WideStr  s;                                                      // +0x04
    float    f14;                                                    // +0x14
    float    f18;                                                    // +0x18
    uint8_t  b1c, b1d, b1e;                                          // +0x1c,1d,1e
    uint32_t f20;                                                    // +0x20
    uint32_t f24;                                                    // +0x24
    uint32_t f28;                                                    // +0x28
    KVec     vec;                                                    // +0x2c
    S(const S& o);                                                   // 0x00a0d7a0
    S& operator=(const S& o);                                        // 0x00a0df30
    void reset();                                                    // 0x00a0e250
};
struct ObjA {                                                        // this+0xc -> this
    uint8_t pad00[0x38];                                             // +0x00
    RecVec* pv;                                                      // +0x38
};
struct Cheat {
    uint8_t pad00[0x04];                                             // +0x00
    Host2*  f04;                                                     // +0x04
    uint8_t pad08[0x04];                                             // +0x08
    ObjA*   f0c;                                                     // +0x0c
    void Execute_880(void* parser);                                  // 0x00a0d880
};
// ---- items of slice s00a0d2d0 end

// @ 0x00a0d660
void RecVec::resize(uint a)
{
    if (a > size()) {
        Rec tmp;
        tmp.f0 = 1.0f;
        tmp.s.begin = (uint16_t*)gEmptyString16;
        tmp.s.end   = (uint16_t*)gEmptyString16;
        tmp.s.cap   = (uint16_t*)(gEmptyString16 + 1);
        tmp.f4 = -1.0f;
        tmp.f8 = 0;
        ((::ItemVec_s00a0_bcf0*)this)->DoInsertValues((Rec_s00a0_bcf0*)(end), a - size(), (*(Rec_s00a0_bcf0 const*)&(tmp)));
        if ((int)(((char*)tmp.s.cap - (char*)tmp.s.begin) & 0xfffffffe) > 2 && tmp.s.begin != 0)
            operator delete[](tmp.s.begin);
    } else {
        erase(begin + a, end);
    }
}

// eastl string16 copy: RangeInitialize(x.mpBegin, x.mpEnd) = AllocateSelf(n + 1), CharStringUninitializedCopy
// (memmove thunk, returns dst + n), terminator.
struct S16_a0d7a0 {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    static __forceinline uint16_t* CharStringUninitializedCopy(const uint16_t* pSource, const uint16_t* pSourceEnd, uint16_t* pDestination)
    {
        WCopy(pDestination, pSource, (uint)(pSourceEnd - pSource) * sizeof(uint16_t));
        return pDestination + (pSourceEnd - pSource);
    }
    __forceinline void CopyFrom(const S16_a0d7a0& x)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        const uint16_t* const pBegin = x.mpBegin;
        const uint16_t* const pEnd = x.mpEnd;
        ((WStr_s0042_92a0*)this)->AllocateSelf((int)(pEnd - pBegin) + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
// @ 0x00a0d7a0
S::S(const S& o)
{
    id = o.id;
    ((S16_a0d7a0*)&s)->CopyFrom((const S16_a0d7a0&)o.s);
    f14 = o.f14;
    f18 = o.f18;
    b1c = o.b1c;
    b1d = o.b1d;
    b1e = o.b1e;
    f20 = o.f20;
    f24 = o.f24;
    f28 = o.f28;
    vec.copyCtor(o.vec);
}

// @ 0x00a0d850
void __cdecl FUN_00a0d850(KF* first, KF* last, const KF* value)
{
    for (; first != last; ++first) {
        first->b = value->b;
        first->prob = value->prob;
    }
}

// @ 0x00a0d880
void Cheat::Execute_880(void* parser)
{
    const char** a = ((const char**)((EA::ArgScript::cArguments*)parser)->MainArguments(1));

    RecVec* v = (RecVec*)(*(char**)((char*)f0c + 0x3c) - 0x18);
    v->resize((uint)(v->end - v->begin) + 1);

    Rec* last = v->end - 1;
    WStr tmp;
    WStr* r = (WStr*)EA::ConvertToString16((eastl::string16*)&tmp, a[0], (size_t)-1);
    if (r != &last->s)
        ((eastl::string16*)&last->s)->assign((const wchar_t*)r->begin, (const wchar_t*)r->end);
    if ((int)(((char*)tmp.cap - (char*)tmp.begin) & 0xfffffffe) > 2 && tmp.begin != 0)
        operator delete[](tmp.begin);

    uint id;
    const char** o = ((const char**)((EA::ArgScript::cArguments*)parser)->OptionArguments("instanceId", 1));
    if (o != 0) {
        id = f04->v40(o[0]);
    } else {
        uint16_t* str = last->s.begin;
        uint16_t* pw = wcsrchr(str, '/');
        if (pw != 0)
            pw = pw + 1;
        else
            pw = str;
        id = EA::Hash::FNV1_String16((wchar_t const*)pw, 0x811c9dc5, 1);
    }
    last->f8 = id;

    const char** ds = ((const char**)((EA::ArgScript::cArguments*)parser)->OptionArguments("durationScale", 1));
    if (ds != 0)
        last->f0 = f04->v38(ds[0]);

    const char** du = ((const char**)((EA::ArgScript::cArguments*)parser)->OptionArguments("duration", 1));
    if (du != 0)
        last->f4 = f04->v38(du[0]);
}
