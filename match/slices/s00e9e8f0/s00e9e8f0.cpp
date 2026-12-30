// eastl::vector<EA::AutoRefCount<T>, sp_vector_allocator>::DoInsertValue (0x00e9e8f0).  A reallocation moves the
// elements bitwise.
//
// Flags: /O2 /MD /Gy /TP
#include "types.h"
#include <new>
#include <string.h>

struct IUnknown32 {
    virtual void v00();
    virtual void v04();
    virtual void AddRef();      // +0x08
    virtual void Release();     // +0x0c
};

// EA::AutoRefCount
template <typename T>
class AutoRefCount {
public:
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount& operator=(const AutoRefCount& x) { return operator=(x.mpObject); }
    AutoRefCount& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }

    T* mpObject;
};

typedef AutoRefCount<IUnknown32> value_type;

void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line); // 0x00f473a0
void __cdecl EAFree(void* p);                                                                        // 0x00f47380
extern "C" value_type* copy_backward_ref(value_type* first, value_type* last, value_type* destEnd);  // 0x00662870

inline value_type* MoveElements(value_type* first, value_type* last, value_type* dest)
{
    return (value_type*)memcpy(dest, first, (size_t)((uintptr_t)last - (uintptr_t)first)) + (last - first);
}

struct RefVector {
    value_type* mpBegin;
    value_type* mpEnd;
    value_type* mpCapacity;

    size_t GetNewCapacity(size_t n) { return (n > 0) ? (2 * n) : 1; }
    value_type* DoAllocate(size_t n)
    {
        return n ? (value_type*)operator new[](n * sizeof(value_type), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    }
    void DoInsertValue(value_type* position, const value_type& value);
};

// @ 0x00e9e8f0
void RefVector::DoInsertValue(value_type* position, const value_type& value)
{
    if (mpEnd != mpCapacity) {
        const value_type* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;

        ::new (mpEnd) value_type(*(mpEnd - 1));
        copy_backward_ref(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t nPrevSize = (size_t)(mpEnd - mpBegin);
        const size_t nNewSize = GetNewCapacity(nPrevSize);
        value_type* const pNewData = DoAllocate(nNewSize);

        value_type* pNewEnd = MoveElements(mpBegin, position, pNewData);
        ::new (pNewEnd) value_type(value);
        pNewEnd = MoveElements(position, mpEnd, ++pNewEnd);
        if (mpBegin)
            EAFree(mpBegin);

        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
