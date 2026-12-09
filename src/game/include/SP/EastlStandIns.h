// Hand-written (not generated): the EASTL-shaped stand-in vectors and strings SPBake/SPEditorSpeciesManager.cpp defines
// vector<void*>::resize (0x004cd3c0), the pointer-vector DoInsertValues (0x004cea40), vector<Word32>::DoAssignFromIterator (0x004d04f0)
// and string::sprintf (0x004e0850) against, moved out of that file so callers can name them.
#ifndef GAME_SP_EASTLSTANDINS_H
#define GAME_SP_EASTLSTANDINS_H
#include "game/types.h"
#include "eastl/allocator.h"

void EASTLFree(void* p);                                             // 0x00F47380
void* EASTLAlloc(void* allocator, uint32_t n, uint32_t align, uint32_t offset);  // 0x0042DEE0
void* allocate_memory(void* a, unsigned int n, unsigned int alignment, unsigned int alignmentOffset);

namespace eastl {
struct random_access_iterator_tag { random_access_iterator_tag() {} };
}
namespace eastl {
struct Word32 { uint32_t mValue; };
}
namespace eastl {
struct sp_vector_allocator_s004c_d1b0 {
    const char* mpName;
    uint32_t mFlags;
};
}
namespace eastl {
template <class T> class vector_s004c_d1b0 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s004c_d1b0 mAllocator;

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T* erase(T* first, T* last);  // 0x00621f50 (eastl::vector::erase)
    void DoInsertValues(T* position, uint32_t n, const T& value);
    void DoInsertValue(T* position, const T& value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
    void insert(T* position, uint32_t n, const T& value) { DoInsertValues(position, n, value); }
    void resize(uint32_t n);
    void resize(uint32_t n, const T& value);
    void push_back(const T& value);
    void push_back();
    void DoFree();
    T* DoAllocate(uint32_t n) { return n ? (T*)EASTLAlloc(&mAllocator, n * sizeof(T), 4, 0) : 0; }
    void DoFree(T* p, uint32_t n) { if (p) deallocate(p, n * sizeof(T)); }
    static void deallocate(void* p, uint32_t) { if (*((uint32_t*)p - 1)) FreeBlock(p); }
    static void FreeBlock(void* p) { void* pBlock = p; EASTLFree(pBlock); }
    ~vector_s004c_d1b0();
};
}
namespace eastl {
template <> void vector_s004c_d1b0<void*>::resize(uint32_t n);   // 0x004cd3c0
}
namespace eastl {
template <class T> class vector_s004c_f770 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator mAllocator;

    inline uint32_t GetNewCapacity(uint32_t currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    inline T* DoAllocate(uint32_t n) { return n ? (T*)EASTLAlloc(&mAllocator, n * sizeof(T), 4, 0) : 0; }
    inline void DoFree(T* p, uint32_t n) { if (p) deallocate(p, n * sizeof(T)); }
    static void deallocate(void* p, uint32_t) { if (*((uint32_t*)p - 1)) FreeBlock(p); }
    static void FreeBlock(void* p) { void* pBlock = p; EASTLFree(pBlock); }
    void DoInsertValues(T* position, uint32_t n, const T& value);
    T* DoRealloc(uint32_t n, const T* first, const T* last);                 // 0x0042E5B0
    template <class II> void DoAssignFromIterator(II first, II last, random_access_iterator_tag);
};
}
namespace eastl {
template <> template <> void vector_s004c_f770<Word32>::DoAssignFromIterator<const Word32*>(const Word32* first, const Word32* last, random_access_iterator_tag);   // 0x004d04f0
}
namespace vp_e770 {
typedef void* VecT;
struct VectorAllocator {
    inline void deallocate(void* p, unsigned int n) {
        if (((void**)p)[-1])
            delete[] (char*)p;
    }
};
struct VectorPtr {
    VecT* mpBegin;
    VecT* mpEnd;
    VecT* mpCapacity;
    static VectorAllocator sAllocator;
    char mAllocator[4];

    inline unsigned int GetNewCapacity(unsigned int currentCapacity) {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
    inline VecT* DoAllocate(unsigned int n) {
        return n ? (VecT*)allocate_memory(&mAllocator, n * sizeof(VecT), 4, 0) : 0;
    }
    inline void DoFree(VecT* p, unsigned int n) {
        if (p)
            sAllocator.deallocate(p, n * sizeof(VecT));
    }
    void DoInsertValues(VecT* position, unsigned int n, const VecT& value);
};
}  // namespace vp_e770
namespace SP {
class string {
public:
    string& sprintf(const char* pFormat, ...);
    void sprintf_va_list(const char* pFormat, char* arguments);   // 0x004234B0
};
}

#endif  // GAME_SP_EASTLSTANDINS_H
