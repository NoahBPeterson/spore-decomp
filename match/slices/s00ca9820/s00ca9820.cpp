// Slice s00ca9820 -- ref-counted slot vector range erase.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

// Ref-counted object used by the 16-byte slot vector.
class cRefObj16 {
public:
    virtual void v000();                                 // +0x00
    virtual void v004();                                 // +0x04
    virtual void Release();                              // +0x08
};

// One 16-byte slot: payload pointer plus padding.
struct tSlot16 {
    cRefObj16* mpObj;                                    // +0x00
    uint8_t    pad004[0x0c];                             // +0x04 .. +0x0f
};

// Ref-counted object used by the 24-byte slot vector.
class cRefObj24 {
public:
    virtual void v000();                                 // +0x00
    virtual void Release();                              // +0x04
};

// One 24-byte slot: payload pointer plus padding.
struct tSlot24 {
    cRefObj24* mpObj;                                    // +0x00
    uint8_t    pad004[0x14];                             // +0x04 .. +0x17
};

extern tSlot16* __cdecl FUN_00ca0e80(tSlot16* pLast, tSlot16* pEnd, tSlot16* pFirst); // 0x00ca0e80
extern tSlot24* __cdecl FUN_00ca0da0(tSlot24* pLast, tSlot24* pEnd, tSlot24* pFirst); // 0x00ca0da0

// Vector of 16-byte slots.
class cSlotVector16 {
public:
    tSlot16* Erase(tSlot16* pFirst, tSlot16* pLast);

    tSlot16* mpBegin;                                    // +0x00
    tSlot16* mpEnd;                                      // +0x04
    tSlot16* mpCapacity;                                 // +0x08
};

// Vector of 24-byte slots.
class cSlotVector24 {
public:
    tSlot24* Erase(tSlot24* pFirst, tSlot24* pLast);

    tSlot24* mpBegin;                                    // +0x00
    tSlot24* mpEnd;                                      // +0x04
    tSlot24* mpCapacity;                                 // +0x08
};

namespace SP {

class cVehicle {
public:
    void DestroyVehicle();
};

} // namespace SP

using namespace SP;

// @ 0xca9820 FUN_00ca9820
void __cdecl FUN_00ca9820()
{
}

// @ 0xca9b00 cSlotVector24::Erase
tSlot24* __thiscall cSlotVector24::Erase(tSlot24* pFirst, tSlot24* pLast)
{
    tSlot24* pNewEnd = FUN_00ca0da0(pLast, mpEnd, pFirst);
    tSlot24* pEnd = mpEnd;
    for (tSlot24* p = pNewEnd; p < pEnd; ++p) {
        if (p->mpObj)
            p->mpObj->Release();
    }
    mpEnd -= (int32_t)(pLast - pFirst);
    return pFirst;
}

// @ 0xca9b70 FUN_00ca9b70
void __cdecl FUN_00ca9b70()
{
}

// @ 0xca9cc0 cSlotVector16::Erase
tSlot16* __thiscall cSlotVector16::Erase(tSlot16* pFirst, tSlot16* pLast)
{
    tSlot16* pNewEnd = FUN_00ca0e80(pLast, mpEnd, pFirst);
    tSlot16* pEnd = mpEnd;
    for (tSlot16* p = pNewEnd; p < pEnd; ++p) {
        if (p->mpObj)
            p->mpObj->Release();
    }
    mpEnd -= (int32_t)(pLast - pFirst);
    return pFirst;
}

// @ 0xcaa0c0 FUN_00caa0c0
void __cdecl FUN_00caa0c0()
{
}

// @ 0xcaa1c0 FUN_00caa1c0
void __cdecl FUN_00caa1c0()
{
}

// @ 0xcaa360 SP::cVehicle::DestroyVehicle
void __thiscall cVehicle::DestroyVehicle()
{
}

// ---------------------------------------------------------------------------
// 0x00ca9d20: the same code as 0x00b84e90, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00ca9d20 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                        // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct RefObject {
    virtual void Method0();
    virtual void AddRef();
    virtual void Release();
};
struct ObjectPtr {
    RefObject* mpObject;
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct Element {
    ObjectPtr mObject;      // +0x00
    int       m04;
    int       m08;
    bool      mbFlag;       // +0x0c
    Element& operator=(const Element& x);
};
Element* UninitializedMoveStart(Element* first, Element* last, Element* dest);
Element* UninitializedMoveCommit(Element* first, Element* last, Element* dest);
Element* CopyBackward(Element* first, Element* last, Element* resultEnd);
static __forceinline Element* UninitializedMove(Element* first, Element* last, Element* dest)
{
    Element* const result = UninitializedMoveStart(first, last, dest);
    UninitializedMoveCommit(first, last, dest);
    return result;
}
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void DoInsertValue(Element* position, const Element& value);
};

// @ 0x00ca9d20
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* const pNewData = nNewSize ? (Element*)Allocate(nNewSize * sizeof(Element), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        Element* pNewEnd = UninitializedMove(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        ++pNewEnd;
        pNewEnd = UninitializedMove(position, mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_00ca9d20

// ---------------------------------------------------------------------------
// 0x00ca9e90: the same code as 0x00ca9e90, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00ca9e90 {
struct Object {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void AddRef();          // +0x60
    virtual void Release();         // +0x64
};
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct Compare {
    float mfX, mfY, mfZ, mfRadius;
    Compare(const Compare& x) : mfX(x.mfX), mfY(x.mfY), mfZ(x.mfZ), mfRadius(x.mfRadius) {}
};
const ObjectPtr& __cdecl Median(const ObjectPtr& a, const ObjectPtr& b, const ObjectPtr& c, Compare compare);        // 0x00ca0c70
ObjectPtr* __cdecl GetPartition(ObjectPtr* first, ObjectPtr* last, ObjectPtr pivot, Compare compare);       // 0x00ca8920
void __cdecl PartialSort(ObjectPtr* first, ObjectPtr* middle, ObjectPtr* last, Compare compare);            // 0x00ca89b0

// @ 0x00ca9e90
void __cdecl QuickSort(ObjectPtr* first, ObjectPtr* last, int nRecursion, Compare compare)
{
    while (((last - first) > 28) && (nRecursion > 0)) {
        ObjectPtr* const position = GetPartition(first, last, Median(*first, *(first + (last - first) / 2), *(last - 1), compare), compare);
        QuickSort(position, last, --nRecursion, compare);
        last = position;
    }
    if (nRecursion == 0)
        PartialSort(first, last, last, compare);
}
}  // namespace port_00ca9e90
