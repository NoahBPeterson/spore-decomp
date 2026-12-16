// Slice s0054afe0: SP::Pollen EASTL vector algorithms (uint32 assign, string
// uninitialized_copy, pair copy/copy_backward) and the cAssetMetadata factory.
// Module flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast (no /EHsc).
#include "types.h"

// ---------------------------------------------------------------- externals
void* EAAlloc(void* alloc, int size, int align, int flags);        // 0x42dee0
void  Sub_511f70(void* first, void* last, void* result);           // 0x511f70
void* FUN_0054b510(void** out, char* first, char* last, char* result); // forward
void  operator_delete(void* p);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);

// cAssetMetadata allocation/construction (from slice 51).
struct cAssetMetadata {
    void Ctor();                                                   // 0x550450 (thiscall Meta ctor)
};
void* operator_new_meta(unsigned int n, const char* name, int a, unsigned b, const char* c, int d);

// stub vtable objects used by the factory (see disasm).
struct IObj10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int* GetBounds();       // vtable slot 4
};
struct IHost {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual bool Make(void* a, void* b, int c, int d);  // vtable slot 9
    // The factory method receives the host as `this` (ECX); 4 stack args (ret 0x10).
    bool cAssetMetadataFactory_Create(struct IObj10* param2, struct IMeta** out, int param4, int param5);
};
struct IMeta {
    char pad0[4];              // vptr is at +0; the first payload dword is +8
    uint32_t f2, f3, f4;
    virtual void s0();
    virtual void Delete();          // vtable slot 1
};

// 16-byte header shared by the vectors and string elements.
struct WStr {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    int       mAlloc;
    void AllocateSelf(const void* b, const void* e);                 // 0x00423820
    void AAssign(const void* b, const void* e);                      // 0x00454cb0 (narrow string assign)
};

struct VU32 {
    uint32_t* begin;
    uint32_t* end;
    uint32_t* cap;
    int       alloc;
    void* operator=(VU32* other);
    void* AllocCopy(int n, void* first, void* last);                 // 0x0042e5b0
};

struct VStr {
    WStr* begin;
    WStr* end;
    WStr* cap;
    int   alloc;
    void* FUN_0054b480(int n, void* first, void* last);
};

// eastl::vector<uint32_t> operator= helpers, as retail's /Od body inlines them
namespace vu_54afe0 {
template <int N> inline void ScratchSlots() { unsigned int s[N]; }
inline void copy(const uint32_t* first, const uint32_t* last, uint32_t* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    memcpy(result, first, (unsigned int)((const char*)last - (const char*)first));
}
inline uint32_t* copy_ret(const uint32_t* first, const uint32_t* last, uint32_t* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    return (uint32_t*)memcpy(result, first, (unsigned int)((const char*)last - (const char*)first)) + (last - first);
}
inline void destruct(uint32_t* first, uint32_t* last)
{
    for (; first < last; ++first) {
    }
}
inline void FreeBlock(void* p, unsigned int)
{
    void* pBlock = p;
    operator_delete(pBlock);
}
inline void DoFree(uint32_t* p, unsigned int n)
{
    if (p)
        FreeBlock(p, n * sizeof(uint32_t));
}
}  // namespace vu_54afe0
// @ 0x0054afe0
void* VU32::operator=(VU32* other)
{
    if (other != this) {
        const unsigned int n = (unsigned int)(other->end - other->begin);
        if (n > (unsigned int)(cap - begin)) {
            uint32_t* const pNewData = (uint32_t*)AllocCopy((int)n, other->begin, other->end);
            vu_54afe0::ScratchSlots<13>();
            vu_54afe0::destruct(begin, end);
            vu_54afe0::DoFree(begin, (unsigned int)(cap - begin));
            begin = pNewData;
            cap = begin + n;
        } else if (n > (unsigned int)(end - begin)) {
            vu_54afe0::copy(other->begin, other->begin + (end - begin), begin);
            Sub_511f70(other->begin + (end - begin), other->end, end);
            vu_54afe0::ScratchSlots<17>();
        } else {
            uint32_t* const pNewEnd = vu_54afe0::copy_ret(other->begin, other->end, begin);
            vu_54afe0::destruct(pNewEnd, end);
        }
        end = begin + n;
    }
    return this;
}

// 0x0054b400: not byte-exact; the byte-exact version is the lifted one in match/slices/s0054b400/s0054b400.cpp
void* FUN_0054b400(char* first, char* last, char* result)
{
    char* dst = result;
    while (first != last) {
        if (dst != 0) {
            *(uint32_t*)(dst + 0) = 0;
            *(uint32_t*)(dst + 4) = 0;
            *(uint32_t*)(dst + 8) = 0;
            ((WStr*)dst)->AllocateSelf(*(void**)(first + 0), *(void**)(first + 4));
        }
        first += 0x10;
        dst += 0x10;
    }
    return dst;
}

// 0x0054b480: not byte-exact; the byte-exact version is the lifted one in match/slices/s0054b480/s0054b480.cpp
void* VStr::FUN_0054b480(int n, void* first, void* last)
{
    void* buf = (n == 0) ? 0 : EAAlloc(&alloc, n << 4, 4, 0);
    void* out;
    FUN_0054b510(&out, (char*)first, (char*)last, (char*)buf);
    return buf;
}

// 0x0054b510: not byte-exact; the byte-exact version is the lifted one in match/slices/s0054b510/s0054b510.cpp
void* FUN_0054b510(void** out, char* first, char* last, char* result)
{
    char* dst = result;
    while (first != last) {
        if (dst != 0) {
            *(uint32_t*)(dst + 0) = 0;
            *(uint32_t*)(dst + 4) = 0;
            *(uint32_t*)(dst + 8) = 0;
            ((WStr*)dst)->AllocateSelf(*(void**)(first + 0), *(void**)(first + 4));
        }
        first += 0x10;
        dst += 0x10;
    }
    *out = dst;
    return out;
}

// 0x0054b5b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0054b5b0/s0054b5b0.cpp
char* FUN_0054b5b0(char* first, char* last, char* result)
{
    char* dst = result;
    for (char* src = first; src != last; src = src + 0x14) {
        *(uint32_t*)dst = *(uint32_t*)src;
        if (src + 4 != dst + 4) {
            ((WStr*)(dst + 4))->AAssign(*(void**)(src + 4), *(void**)(src + 8));
        }
        dst = dst + 0x14;
    }
    return dst;
}

// 0x0054b630: not byte-exact; the byte-exact version is the lifted one in match/slices/s0054b630/s0054b630.cpp
char* FUN_0054b630(char* first, char* last, char* result)
{
    char* dst = result;
    char* src = last;
    while (src != first) {
        src = src - 0x14;
        dst = dst - 0x14;
        *(uint32_t*)dst = *(uint32_t*)src;
        if (src + 4 != dst + 4) {
            ((WStr*)(dst + 4))->AAssign(*(void**)(src + 4), *(void**)(src + 8));
        }
    }
    return dst;
}

// @ 0x0054b6f0
bool IHost::cAssetMetadataFactory_Create(IObj10* param2, IMeta** out, int param4, int param5)
{
    IMeta* meta = (IMeta*)operator_new_meta(0xd8, "Pollinator/cAssetMetadata", 0, 0, 0, 0);
    if (meta == 0) {
        meta = 0;
    } else {
        ((cAssetMetadata*)meta)->Ctor();
    }
    meta->s0();
    int* p = param2->GetBounds();
    meta->f2 = p[0];
    meta->f3 = p[1];
    meta->f4 = p[2];
    // The original tests Make's raw AL and returns a normalised 0/1.
    bool ok = this->Make(param2, meta, param4, param5) != 0;
    if (!ok) {
        meta->Delete();
    } else {
        *out = meta;
    }
    return ok;
}
