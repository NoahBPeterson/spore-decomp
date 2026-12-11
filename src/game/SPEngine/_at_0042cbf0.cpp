// Functions near 0x0042cbf0 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>
struct WString_s0042_dee0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void reserve(unsigned int);  // 0x0042e610
};

typedef unsigned int size_t;
typedef unsigned short char16;

extern void __cdecl EASTL_allocator_deallocate(void* p);   // 0x00f47380
inline void dealloc_wrap(void* p) { EASTL_allocator_deallocate(p); }

inline void padfn11() { uint32_t pad[11]; }
inline void padfn3() { uint32_t pad[3]; }
inline void padfn13() { uint32_t pad[13]; }
inline void padfn5() { uint32_t pad[5]; }

struct FixedAlloc {
    int mName;
    void* mpPool;
    inline FixedAlloc(void* buf) { mpPool = buf; }
    inline FixedAlloc(const FixedAlloc& o) { mpPool = o.mpPool; }
    inline void deallocate(void* p) { void* q = p; dealloc_wrap(q); }
};

template<class T>
struct VectorBase {
    T *mpBegin, *mpEnd, *mpCapacity;
    FixedAlloc mAlloc;
    inline VectorBase(const FixedAlloc& a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAlloc(a) {}
};

struct IdHandle { uint32_t v; };

inline IdHandle* id_copy_impl(const IdHandle* first, const IdHandle* last, IdHandle* result) {
    for (; first != last; ++result, ++first) *result = *first;
    return result;
}
inline IdHandle* id_copy(const IdHandle* first, const IdHandle* last, IdHandle* result) {
    bool x, y, z; x = false; y = false; z = false;
    return id_copy_impl(first, last, result);
}
extern IdHandle* __cdecl id_uninitialized_copy(const IdHandle* f, const IdHandle* l, IdHandle* d);  // 0x004d0b90

struct IRefCounted {
    virtual void AddRef();
    virtual void Release();
};
struct SmartPtr {
    IRefCounted* mp;
    ~SmartPtr() { if (mp) mp->Release(); }
};
struct HandleEntry {
    uint32_t id0, id1;
    uint16_t w0, w1;
    SmartPtr ref;
    HandleEntry& operator=(const HandleEntry& o);    // 0x00424f70
};

inline HandleEntry* entry_copy_impl(const HandleEntry* first, const HandleEntry* last, HandleEntry* result) {
    for (; first != last; ++result, ++first) *result = *first;
    return result;
}
inline HandleEntry* entry_copy(const HandleEntry* first, const HandleEntry* last, HandleEntry* result) {
    bool x, y, z; x = false; y = false; z = false;
    return entry_copy_impl(first, last, result);
}
inline HandleEntry* entry_copy_mid(const HandleEntry* first, const HandleEntry* last, HandleEntry* result) {
    bool x, y, z; x = false; y = false; z = false;
    padfn3();
    return entry_copy_impl(first, last, result);
}
extern HandleEntry* __cdecl entry_uninitialized_copy(const HandleEntry* f, const HandleEntry* l, HandleEntry* d);  // 0x0042e410

struct WString {
    char16 *mpBegin, *mpEnd, *mpCapacity;
    WString& append(size_t n, char16 c);
    static inline size_t GetNewCapacity(size_t cap) { return (cap > 8) ? (cap * 2) : 8; }
};
template<class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }

inline void FillImpl(char16* dest, const size_t& n, char16 c) {
    char16* p = dest;
    char16* const pEnd = dest + n;
    while (p < pEnd) { *p = c; ++p; }
}
inline void FillN(char16* dest, size_t n, char16 c) { FillImpl(dest, n, c); }

// @ 0x0042d2e0
WString& WString::append(size_t n, char16 c) {
    struct AppendFill {
        static __forceinline void Run(char16* dest, const size_t& n, char16 c) {
            char16* pEnd = dest;
            char16* const p = dest + n;
            while (pEnd < p) {
                *pEnd = c;
                ++pEnd;
            }
        }

        static __forceinline void RunN(char16* dest, size_t n, char16 c) {
            Run(dest, n, c);
        }
    };

    const size_t nSize = size_t(mpEnd - mpBegin);
    const size_t nCap = size_t(mpCapacity - mpBegin) - 1;
    if (nSize + n > nCap) {
        const size_t nNeed = nSize + n;
        ((::WString_s0042_dee0*)this)->reserve(Max(GetNewCapacity(nCap), nNeed));
    }
    if (n > 0) {
        AppendFill::RunN(mpEnd + 1, n - 1, c);
        *mpEnd = c;
        mpEnd += n;
        *mpEnd = 0;
    }
    return *this;
}

// @ 0x0042d3f0
extern "C" const char16* RFindChar(const char16* first, const char16* last, char16 c) throw(...) {
    const char16* p = last;
    while (--p >= first) {
        if (*p == c) return p;
    }
    return last;
}

struct RefObj {
    int vtbl;
    int refCount;
    void Release();     // Resource::ThreadedObject::Release, 0x00404f90
    inline void AddRef() { int pad[3]; _InterlockedIncrement((long*)&refCount); }
};
struct IntrusivePtr {
    RefObj* mp;
    inline IntrusivePtr& operator=(const IntrusivePtr& x) { return Assign(x.mp); }
    inline IntrusivePtr& Assign(RefObj* p) {
        if (p != mp) {
            RefObj* const pTemp = mp;
            if (p) p->AddRef();
            mp = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};

inline void fill_impl(IntrusivePtr* first, IntrusivePtr* last, const IntrusivePtr& v) {
    for (; first != last; ++first) *first = v;
}
void FillIntrusivePtrs(IntrusivePtr* first, IntrusivePtr* last, const IntrusivePtr& v);

inline IntrusivePtr* copy_ptrs_impl(const IntrusivePtr* first, const IntrusivePtr* last, IntrusivePtr* result) {
    for (; first != last; ++result, ++first) *result = *first;
    return result;
}
IntrusivePtr* CopyIntrusivePtrs(const IntrusivePtr* first, const IntrusivePtr* last, IntrusivePtr* result);

