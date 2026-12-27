// nSPSkinner::cPaintVarEvalList's destructor.  Its three vectors' destructors are inlined into it.
#include "game/types.h"
#include "nSPSkinner/cPaintVarEvalList.h"

// The destructor eastl::vector.h only declares, as retail inlines it here: destroy the elements,
// then free the storage if the allocator did not hand out a static buffer (the word before it).
template <typename T> struct VectorDtor_s00535660 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    void DoDestroyValues(T* first, T* last) {
        for (; first < last; ++first) {
        }
    }
    void Deallocate(void* p, unsigned int) {
        if (((uint32_t*)p)[-1])
            delete[] (char*)p;
    }
    void DoFree() {
        if (mpBegin)
            Deallocate(mpBegin, (mpCapacity - mpBegin) * sizeof(T));
    }
};

#define VECTOR_DTOR_s00535660(T)                                                  \
    template <> inline eastl::vector<T, eastl::sp_vector_allocator>::~vector()    \
    {                                                                             \
        ((VectorDtor_s00535660<T>*)this)->DoDestroyValues(mpBegin, mpEnd);        \
        ((VectorDtor_s00535660<T>*)this)->DoFree();                               \
    }
VECTOR_DTOR_s00535660(nSPSkinner::cPaintVarEvalList::Modifier)
VECTOR_DTOR_s00535660(nSPSkinner::cPaintVarEvalList::Entry)
VECTOR_DTOR_s00535660(float)

// @ 0x00535660
nSPSkinner::cPaintVarEvalList::~cPaintVarEvalList()
{
}
