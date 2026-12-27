// src/game/SPAudio/AudioPrimitiveAggregate.cpp -- migrated from slice(s) s00a35d20, s00a168c0 by tools/migrate/rewrite.py
// Object file: SPAudio/AudioPrimitiveAggregate.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Audio/IPrimitive.h"
#include "EA/Audio/PrimitiveAggregate.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/Trace/LogReporterVector.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* g_freeList_6d900;
extern "C" char  g_alloc_166d8f0;
extern "C" char paVtbl0, paVtbl1, paVtbl2, vtbl_cEditorResource[];
extern "C" void* const kRefCountBaseVtbl[];
extern "C" float g_aggDefault;     // 0x01552ba0
#include <intrin.h>
#include <string.h>
#include <new>
#include "EA/Allocator/FixedAllocatorBase.h"
void operator delete[](void*);  // 0x00f47380
struct RCObj;
extern "C" RCObj** FUN_00ac97a0(RCObj**, RCObj**, RCObj**) throw(...);  // 0x00ac97a0
using EA::Allocator::FixedAllocatorBase;

// ---- items of slice s00a168c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
struct SystemAT;                       // EA::Audio::System (huge vtable)
extern "C" SystemAT* GetSystemAT() throw(...);               // 0x00a206f0
struct IPrimitive;
struct AggVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    void   DoInsertValue(void** pos, IPrimitive* const& val); // 0x00899480
};
int       FUN_00899480(void*, void*);
extern "C" void*     FUN_006abeb0(u32 size) throw(...);
extern "C" void* g_freeList_6d900;
extern "C" char  g_alloc_166d8f0;
struct IPrimitive {
    virtual void  v00();
    virtual int   v04();                 // AddRef
    virtual void  v08();                 // Release
    virtual void* v0c(u32);
    virtual bool  v10();
    virtual void  v14();
    virtual void  v18();
    virtual void  v1c();
    virtual bool  v20(int);
    virtual void  v24(int);
    virtual void  v28(float value, int mod);   // SetModificationSource(value, mod)
    virtual void  v2c(int);
    virtual int   v30();
    virtual void  v34();
    virtual void  v38();
};
struct PAgg {
    void*  vtbl0;      // +0x00
    void*  vtbl1;      // +0x04
    void*  vtbl2;      // +0x08
    int    mRefCount;  // +0x0c
    void** mpBegin;    // +0x10
    void** mpEnd;      // +0x14
    void** mpCapacity; // +0x18
    void*  m1c;        // +0x1c
    void*  m20;        // +0x20
    void*  m24;        // +0x24
    u8     mBuf[0x28]; // +0x28
    bool   mbDirty;    // +0x50
    u8     pad51[3];
    u32    mMethod;    // +0x54
    int    mModify;    // +0x58
    u32    m5c;        // +0x5c
    float  mValue;     // +0x60
    bool   mb64;       // +0x64
    u8     pad65[3];
    int    m68;        // +0x68

    void*  QueryInterface(u32 id);              // 00a16aa0
    void   SetEnabled(bool b);                  // 00a16a40
    void   OnConfigurePrimitive(void* p);       // 00a16b40
    bool   RemoveElement(IPrimitive* p);        // 00a16b80
    bool   UpdateValueFromChildren();           // 00a16bc0
    void   SetModificationSource(float value, int mod); // 00a16be0
    void*  Destroy(u8 flags);                   // 00a16ca0
    bool   UpdatePrimitives();                  // 00a16da0
    float  CalculateAggregate();    // PrimitiveAggregate_s00a3_5d20::CalculateAggregate, 0xa367a0
};
struct Agg {
    void*  vtbl;       // +0x00 (object+0x04)
    u8     pad0[8];
    void** mpBegin;    // +0x0c (object+0x10)
    void** mpEnd;      // +0x10 (object+0x14)
    void** mpCapacity; // +0x14 (object+0x18)
    u8     pad1[0x34];
    bool   mbDirty;    // +0x4c (object+0x50)
    u8     pad2[3];
    int    m50;        // +0x50 (object+0x54)
    int    mModify;    // +0x54 (object+0x58)

    bool   RemoveElement(IPrimitive* p);        // 00a16b80
    bool   PushBack(IPrimitive* p);             // 00a16e20
};
extern "C" char paVtbl0, paVtbl1, paVtbl2, vtbl_cEditorResource[];
extern "C" void* const kRefCountBaseVtbl[];
extern "C" float g_aggDefault;     // 0x01552ba0
struct PA_Prim { virtual void p0() {} virtual int p1() { return 0; } };
struct PA_Agg  { virtual void a0() {} };
struct PA_RC   { virtual void r0() {} int mRefCount; PA_RC() { mRefCount = 0; } };
struct PA_FixedVec {
    void** mpBegin;      // +0x00 (+0x10)
    void** mpEnd;        // +0x04 (+0x14)
    void** mpCapacity;   // +0x08 (+0x18)
    void*  m1c;          // +0x0c (+0x1c)
    void*  m20;          // +0x10 (+0x20)
    void*  m24;          // +0x14 (+0x24)
    void*  mBuf[10];     // +0x18 (+0x28..+0x50)
    PA_FixedVec() {
        m20 = mBuf;
        mpBegin = mpEnd = (void**)m20;
        mpCapacity = mpBegin + 10;
    }
    void erase(void** first, void** last) {
        memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
    }
};
struct PAggC : PA_Prim, PA_Agg, PA_RC {
    PA_FixedVec mVec;    // +0x10
    bool   mbDirty;      // +0x50
    u8     pad51[3];
    u32    mMethod;      // +0x54
    int    mModify;      // +0x58
    u32    m5c;          // +0x5c
    float  mValue;       // +0x60
    bool   mb64;         // +0x64
    u8     pad65[3];
    int    m68;          // +0x68

    PAggC(int arg);
};
// ---- items of slice s00a168c0 end

// ---- items of slice s00a35d20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_01453140;         // 0x1453140
extern char g_01453124;         // 0x1453124
extern char g_01453120;         // 0x1453120
extern char g_013ef094;         // 0x13ef094
extern char g_013eb938;         // 0x13eb938
extern "C" char kEastlAllocFile[];       // 0x13ebb38 EASTL allocator.h path
char c_013f2150[] = "EASTL";       // 0x13f2150 "EASTL"
#define VFN(p, off) ((*(void***)(p))[(off) / 4])
void   __fastcall DestroyAutoRefVec(void* self);                                    // 0x7c80c0
namespace EA { namespace COM { class IUnknown32; } }
struct CopyImpl {                                                                    // 0x6782c0
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);
};
namespace EA {
namespace Audio {
class PrimitiveAggregate_s00a3_5d20 { public:
    char pad0[0x10];
    void** mpBegin;                 // +0x10
    void** mpEnd;                   // +0x14
    char pad1[0x38];
    bool mbDirty;                   // +0x50
    unsigned int mMode;             // +0x54
    int mModify;                    // +0x58
    char pad2[4];
    float mValue;                   // +0x60
    char pad3[0x9c];

    float CalculateAggregate();     // 0xa367a0
    bool  ShouldUpdate(u32 b);      // 0xa36750
    void  SetParam(float value, int param_3); // 0xa36990
};
}
}
struct S106 {
    char pad[0x100];
    void pushPair(void** v);            // 0xa35ef0
    void vecInsert(void** pos, void** value); // 0xa36ad0
    bool vecRemove(u32 key);            // 0xa36c80
};
// the destructor's view of S106: three bases (vtables restored to 0x13eb938, 0x13eb938 and 0x13ef094 at +0, +4, +8)
// and the auto-ref vector at +0x10, destroyed by its out-of-line destructor (0x007c80c0)
struct S106Base0 { virtual void Slot0() = 0; ~S106Base0() {} };
struct S106Base1 { virtual void Slot0() = 0; ~S106Base1() {} };
struct S106Base2 { virtual void Slot0() = 0; ~S106Base2() {} };
struct AutoRefVec { void* mBegin; void* mEnd; void* mCap; ~AutoRefVec(); };
struct S106Obj : S106Base0, S106Base1, S106Base2 {
    void* m0c;
    AutoRefVec mVec;    // +0x10
    ~S106Obj();
};
// ---- items of slice s00a35d20 end

// ---- items of slice s00a36d60 begin (PAggX ctor)
extern "C" char  g_014426a0;      // 0x014426a0 PA_Agg base vtable
extern "C" float g_01553084;      // 0x01553084 PAggX default value
// every vector of intrusive pointers folds onto this erase (0x00e25bd0)
typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> LogVec;
static __forceinline void EraseRefs(void* vec, void* first, void* last)
{
    ((LogVec*)vec)->erase((LogVec::iterator)first, (LogVec::iterator)last);
}
struct IPrimVec_s00a36d60 {
    EA::AutoRefCount<EA::Trace::ILogReporter>* mpBegin;    // +0x00
    EA::AutoRefCount<EA::Trace::ILogReporter>* mpEnd;      // +0x04
    EA::AutoRefCount<EA::Trace::ILogReporter>* mpCapacity; // +0x08
    void* m0c;        // +0x0c
    void* m10;        // +0x10
    void* m14;        // +0x14
    u8    mBuf[0x28]; // +0x18
    void  push_back(const void* v);   // 0x00a36ce0
};
struct PAggX_s00a36d60 {
    void*    vtbl0;      // +0x00
    void*    vtbl1;      // +0x04
    void*    vtbl2;      // +0x08
    int      mRefCount;  // +0x0c
    IPrimVec_s00a36d60 mVec; // +0x10 (0x40 bytes -> +0x50)
    bool  mbDirty;    // +0x50
    u8    pad51[3];
    u32   mMethod;    // +0x54
    int   mModify;    // +0x58
    u32   m5c;        // +0x5c
    float mValue;     // +0x60
    bool  mb64;       // +0x64
    u8    pad65[3];
    int   m68;        // +0x68

    PAggX_s00a36d60(int arg);
};
// ---- items of slice s00a36d60 end

// Stand-in view of the aggregate through its second base (object+0x04), used by PushBack.
struct AggSub_s00a36e80 {
    void*    vtbl;       // +0x00 (object+0x04)
    u8       pad1[8];
    IPrimVec_s00a36d60 mVec;   // +0x0c (object+0x10) 0x40 bytes -> +0x4c
    bool     mbDirty;    // +0x4c (object+0x50)
    u8       pad3[7];
    int      mModify;    // +0x54 (object+0x58)

    bool  PushBack(IPrimitive* p);   // 0x00a36e80
};

__forceinline float PAgg::CalculateAggregate()
{
    return reinterpret_cast<EA::Audio::PrimitiveAggregate_s00a3_5d20*>(this)->CalculateAggregate();
}

// @ 0x00a16a40
void PAgg::SetEnabled(bool b)
{
    if (b) {
        SystemAT* s = GetSystemAT();
        ((void (__thiscall*)(void*, void*))((*(void***)s)[0x19c / 4]))(s, this);
        mb64 = true;
        return;
    }
    if (mb64) {
        SystemAT* s = GetSystemAT();
        ((void (__thiscall*)(void*, void*))((*(void***)s)[0x1a0 / 4]))(s, this);
        mb64 = false;
    }
}

// @ 0x00a16ad0
void* FUN_00a16ad0(u32 size)
{
    if (size == 0x6c) {
        do {
            void* p = g_freeList_6d900;
            if (p != 0) {
                g_freeList_6d900 = *(void**)p;
                return p;
            }
        } while (((FixedAllocatorBase*)&g_alloc_166d8f0)->AddCore(0, 0));
        return 0;
    }
    return FUN_006abeb0(size);
}

// @ 0x00a16b80
bool Agg::RemoveElement(IPrimitive* p)
{
    void** it = mpBegin;
    void** end = mpEnd;
    for (; it != end; ++it) {
        if (*it == (void*)p) {
            *it = *(end - 1);
            --mpEnd;
            p->v04();
            mbDirty = true;
            return true;
        }
    }
    return false;
}

// @ 0x00a16bc0
bool PAgg::UpdateValueFromChildren()
{
    if (mpBegin != mpEnd)
        mValue = CalculateAggregate();
    return true;
}

// @ 0x00a16be0
void PAgg::SetModificationSource(float value, int mod)
{
    if (mod != 0 && mModify == mod)
        return;
    bool dirty = mbDirty;
    void** begin = mpBegin;
    mModify = mod;
    void** end = mpEnd;
    for (void** it = begin; it != end; ++it) {
        IPrimitive* e = (IPrimitive*)*it;
        e->v28(value, mod);
        if (e->v20(0))
            dirty = true;
    }
    if (dirty) {
        mValue = CalculateAggregate();
        --mModify;
        mbDirty = true;
    }
}

// @ 0x00a16ca0
void* PAgg::Destroy(u8 flags)
{
    vtbl0 = &paVtbl0;
    vtbl1 = &paVtbl1;
    vtbl2 = &paVtbl2;
    _ReadWriteBarrier();
    void* p = (void*)mpBegin;
    if (p != 0 && p != m20)
        operator delete[](p);
    vtbl2 = (void*)kRefCountBaseVtbl;
    vtbl1 = vtbl_cEditorResource;
    vtbl0 = vtbl_cEditorResource;
    if (flags & 1) {
        vtbl0 = g_freeList_6d900;
        g_freeList_6d900 = this;
    }
    return this;
}

static const union { u32 u; float f; } kInf_a16d00 = { 0x7f800000u };
// @ 0x00a16d00
PAggC::PAggC(int arg)
{
    mModify = 0;
    m5c = 0;
    mb64 = false;
    mbDirty = true;
    mMethod = 0xd256aaba;
    mValue = kInf_a16d00.f;
    m68 = arg;
    PA_FixedVec& v = mVec;
    v.erase(v.mpBegin, v.mpEnd);
}

// @ 0x00a16da0
bool PAgg::UpdatePrimitives()
{
    void** end;
    void** it;
    ((void (__thiscall*)(PAgg*, int))((void**)vtbl0)[0x2c / 4])(this, 0);
    end = mpEnd;
    for (it = mpBegin; it != end; ++it) {
        void* e = *it;
        int a = ((int (__thiscall*)(void*))(*(void***)e)[0x30 / 4])(e);
        if (a == ((int (__thiscall*)(PAgg*))((void**)vtbl0)[0x30 / 4])(this))
            ((void (__thiscall*)(void*))(*(void***)e)[0x14 / 4])(e);
        ((void (__thiscall*)(void*))(*(void***)e)[0x04 / 4])(e);
    }
    // vector erase(begin, end): memcpy(begin, end, end - end), then shrink by (end - begin)
    void** last = mpEnd;
    void** first = mpBegin;
    memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
    mpEnd -= (last - first);
    return true;
}

// @ 0x00a16e20
bool Agg::PushBack(IPrimitive* p)
{    IPrimitive* prim = *(IPrimitive* volatile*)&p;
    prim->v00();
    AggVec* vec = (AggVec*)&mpBegin;
    if (vec->mpEnd < vec->mpCapacity) {
        void** slot = vec->mpEnd;
        vec->mpEnd = slot + 1;
        if (slot) {
            *slot = prim;
            --mModify;
            mbDirty = true;
            return true;
        }
    } else {
        vec->DoInsertValue(vec->mpEnd, p);
    }
    --mModify;
    mbDirty = true;
    return true;}

namespace EA { namespace Audio {
struct Valued {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual float GetValue();       // +0x1c
};
} }

// @ 0x00a367a0
namespace EA { namespace Audio {
__declspec(noinline) float PrimitiveAggregate_s00a3_5d20::CalculateAggregate()
{
    const int n = (int)(mpEnd - mpBegin);
    if (n <= 0)
        return 0;
    if (n == 1)
        return ((Valued**)mpBegin)[0]->GetValue();
    float acc = 0;
    switch (mMode) {
    case 0x3e7e124d: // maximum
        acc = ((Valued**)mpBegin)[0]->GetValue();
        for (int i = 1; i < n; ++i) {
            const float v = ((Valued**)mpBegin)[i]->GetValue();
            if (v > acc)
                acc = v;
        }
        break;
    case 0x3b83da79: // first
        acc = ((Valued**)mpBegin)[0]->GetValue();
        break;
    case 0x1d3454e5: // last
        acc = ((Valued**)mpEnd)[-1]->GetValue();
        break;
    case 0x467e1ea3: // minimum
        acc = ((Valued**)mpBegin)[0]->GetValue();
        for (int i = 1; i < n; ++i) {
            const float v = ((Valued**)mpBegin)[i]->GetValue();
            if (v < acc)
                acc = v;
        }
        break;
    case 0xf524f3a6: // average
        for (int i = 0; i < n; ++i)
            acc += ((Valued**)mpBegin)[i]->GetValue();
        if (n > 1)
            acc /= n;
        break;
    case 0xd256aaba: // product
        acc = ((Valued**)mpBegin)[0]->GetValue();
        for (int i = 1; i < n; ++i)
            acc *= ((Valued**)mpBegin)[i]->GetValue();
        break;
    }
    return acc;
}
}}  // namespace EA::Audio

// @ 0x00a36990
namespace EA { namespace Audio {
void PrimitiveAggregate_s00a3_5d20::SetParam(float value, int param_3)
{
    if (mModify == param_3) return;
    mModify = param_3;
    void** end = mpEnd;
    void** begin = mpBegin;
    u8 flag = mbDirty;
    for (; begin != end; ++begin) {
        void* e = *begin;
        ((void(__thiscall*)(void*, float, int))VFN(e, 0x28))(e, value, param_3);
        if (((bool(__thiscall*)(void*, int))VFN(e, 0x20))(e, 0)) flag = 1;
    }
    if (flag) {
        mValue = CalculateAggregate();
        --mModify;
        mbDirty = 1;
    }
}
}}  // namespace EA::Audio

// @ 0x00a36a10
S106Obj::~S106Obj()
{
}

// ---- element-vector insert at 0x00a36ad0 (same code as 0x00b84e90) ----
namespace port_a36ad0 {
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
struct Element {
    RefObject* mpObject;
    Element(const Element& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Element() { if (mpObject) mpObject->Release(); }
    Element& operator=(const Element& x)
    {
        RefObject* const pNew = x.mpObject;
        RefObject* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    int      mAllocator;    // +0x0c
    Element* mpPoolBegin;   // +0x10
};
static __forceinline Element* Relocate(Element* first, Element* last, Element* dest)
{
    return (Element*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
}  // namespace port_a36ad0

// @ 0x00a36ad0
void S106::vecInsert(void** pos, void** value)
{
    using namespace port_a36ad0;
    ElementVector* vec = (ElementVector*)this;
    Element* position = (Element*)pos;
    const Element& v = *(Element*)value;
    if (vec->mpEnd != vec->mpCapacity) {
        const Element* pValue = &v;
        if (pValue >= position && pValue < vec->mpEnd)
            ++pValue;
        ::new ((void*)vec->mpEnd) Element(*(vec->mpEnd - 1));
        FUN_00ac97a0((RCObj**)position, (RCObj**)(vec->mpEnd - 1), (RCObj**)vec->mpEnd);
        *position = *pValue;
        ++vec->mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(vec->mpEnd - vec->mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(Element);
            pNewData = (Element*)operator new[](nBytes, c_013f2150, 0, 0, kEastlAllocFile, 0xd1);
        } else {
            pNewData = 0;
        }
        Element* pNewEnd = Relocate(vec->mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(v);
        ++pNewEnd;
        pNewEnd = Relocate(position, vec->mpEnd, pNewEnd);
        if (vec->mpBegin && vec->mpBegin != vec->mpPoolBegin)
            operator delete[](vec->mpBegin);
        vec->mpBegin = pNewData;
        vec->mpEnd = pNewEnd;
        vec->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00a36c80
bool S106::vecRemove(u32 key)
{
    char* self = (char*)this;
    u32* p = *(u32**)(self + 0xc);
    u32* end = *(u32**)(self + 0x10);
    for (; p != end; ++p) {
        if (*p == key) {
            _ReadWriteBarrier();
            u32* next = p + 1;
            u32* last = *(u32**)(self + 0x10);
            if (next < last) {
                typedef EA::AutoRefCount<EA::COM::IUnknown32> Ref;
                CopyImpl::do_copy((Ref*)next, (Ref*)last, (Ref*)p);
            }
            --*(u32**)(self + 0x10);
            EA::Audio::IPrimitive* e = **(EA::Audio::IPrimitive***)(self + 0x10);
            if (e) e->Release();
            *(u8*)(self + 0x4c) = 1;
            return true;
        }
    }
    return false;
}

// 0x01553084: the default value, a file-static float that holds infinity in the image; the compiler reads it before
// the field stores because nothing else can write it.
static float sAggDefault_00a36d60 = 3.402823466e+38f * 2.0f;
// The aggregate as a real class: three bases with destructors (an interface, the primitive base with vtable
// 0x014426a0 and the counted base with vtable 0x013ef094) and a vector with room for ten references inside the object.
struct __declspec(novtable) AggIface_00a36d60 {
    virtual void a0();
    virtual ~AggIface_00a36d60();
};
struct AggPrimitive_00a36d60 {
    virtual void b0() = 0;
    virtual ~AggPrimitive_00a36d60();
};
struct AggRefCount_00a36d60 {
    virtual void c0() = 0;
    virtual ~AggRefCount_00a36d60();
    int mnRefCount;   // +0x0c
    AggRefCount_00a36d60() : mnRefCount(0) {}
};
struct AggVector_00a36d60 {              // +0x10, 0x40 bytes
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mAllocator;
    char* mpBuffer;                // +0x10
    void* mPad14;
    char  mBuffer[0x28];           // +0x18
    AggVector_00a36d60() { char* buffer = mBuffer; mpBuffer = buffer; mpEnd = buffer; mpBegin = buffer; mpCapacity = buffer + 0x28; }
    ~AggVector_00a36d60();
    void erase(char* first, char* last) { EraseRefs(this, first, last); }
    void clear() { erase(mpBegin, mpEnd); }
};
struct Aggregate_00a36d60 : AggIface_00a36d60, AggPrimitive_00a36d60, AggRefCount_00a36d60 {
    AggVector_00a36d60 mVec;   // +0x10
    bool  mbDirty;       // +0x50
    u32   mMethod;       // +0x54
    int   mModify;       // +0x58
    u32   m5c;           // +0x5c
    float mValue;        // +0x60
    bool  mb64;          // +0x64
    int   m68;           // +0x68
    Aggregate_00a36d60(int arg);
    virtual void a0() = 0;
    virtual void b0() = 0;
    virtual void c0() = 0;
};

// @ 0x00a36d60
Aggregate_00a36d60::Aggregate_00a36d60(int arg)
    : mbDirty(true), mMethod(0xd256aaba), mModify(0), m5c(0), mValue(sAggDefault_00a36d60), mb64(false), m68(arg)
{
    mVec.clear();
}
// stand-ins for PAggX::UpdatePrimitives, copied verbatim from _at_00a30000.cpp so it builds to the same bytes
struct IPrimVec_s00a3_6d60 {
    void* mpBegin;   // +0x00
    void* mpEnd;     // +0x04
    void* mpCapacity;// +0x08
    void* m0c;       // +0x0c
    void* m10;       // +0x10
    void* m14;       // +0x14
    u8    mBuf[0x28];// +0x18
    void  push_back(const void* v);          // 0x00a36ce0
    void  erase(void* first, void* last) { EraseRefs(this, first, last); }
};

struct IPrimitive_s00a3_6d60 {
    virtual void  v00();                 // +0x00 AddRef
    virtual int   v04();                 // +0x04 Release
    virtual void  v08();
    virtual void* v0c(u32);
    virtual bool  v10();
    virtual void  v14();
    virtual void  v18();
    virtual float v1c();
    virtual bool  v20(int);
    virtual void  v24(int);
    virtual void  v28(float value, int mod);
    virtual void  v2c(int);
    virtual int   v30();
    virtual void  v34();
    virtual void  v38();
};

struct PAggX_s00a3_6d60 {
    void*    vtbl0;      // +0x00
    void*    vtbl1;      // +0x04
    void*    vtbl2;      // +0x08
    int      mRefCount;  // +0x0c
    IPrimVec_s00a3_6d60 mVec;       // +0x10  (0x40 bytes -> ends at +0x50)
    bool  mbDirty;    // +0x50
    u8    pad51[3];
    u32   mMethod;    // +0x54
    int   mModify;    // +0x58
    u32   m5c;        // +0x5c
    float mValue;     // +0x60
    bool  mb64;       // +0x64
    u8    pad65[3];
    int   m68;        // +0x68

    PAggX_s00a3_6d60(int arg);
    bool  UpdatePrimitives();       // 0xa36e10
};

struct il2c_vc0_s00a36e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc1_s00a36e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc2_s00a36e10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
};
// @ 0x00a36e10
bool PAggX_s00a3_6d60::UpdatePrimitives()
{
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 20);
    int t1004 = t1002 + 16;
    int t1006 = *(int*)t1004;
    int v_l8 = t1003;
    if (t1006 != t1003) {
        do {
            t1003 = *(int*)t1006;
            int t1012 = t1003;
            int t1013 = (int)((il2c_vc0_s00a36e10*)t1012)->s12();
            t1012 = t1013;
            t1013 = t1002;
            if (t1012 == ((int)((il2c_vc1_s00a36e10*)t1013)->s12())) {
                t1012 = t1003;
                ((il2c_vc2_s00a36e10*)t1012)->s5();
            }
            t1006 = t1006 + 4;
        } while (t1006 != v_l8);
        t1004 = t1004;
    }
    t1002 = *(int*)((char*)t1004 + 4);
    t1006 = *(int*)t1004;
    ((LogVec*)t1004)->erase((LogVec::iterator)t1006, (LogVec::iterator)t1002);
    return true;
}

// @ 0x00a36e80
bool AggSub_s00a36e80::PushBack(IPrimitive* p)
{
    {
        struct PrimRef {
            IPrimitive* mp;
            __forceinline PrimRef(IPrimitive* x) : mp(x) { if (mp) mp->v00(); }
            __forceinline ~PrimRef() { IPrimitive* x = mp; if (x) x->v04(); }
        } ref(p);
        mVec.push_back((const void*)&ref.mp);
    }
    --mModify;
    mbDirty = true;
    return true;
}

// globals this file uses, with the values the game starts with
extern "C" char g_alloc_166d8f0 = 0;  // 0x0166d8f0
extern "C" void* g_freeList_6d900 = 0;  // 0x0166d900
