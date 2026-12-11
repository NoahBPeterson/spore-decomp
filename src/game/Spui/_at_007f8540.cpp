// Functions near 0x007f8540 whose own source file is not known yet.
#include <intrin.h>
#include "types.h"
#include <string.h>
#include <new>

struct AInfo8c {                 // cSPUIAnimationSequence::cAnimInfo, size 0x8c
    void* vf;                    // +0
    void* animVf;                // +4
    void* animAction;            // +8
    void* timerVf;               // +0xc
    void* mpTimeFunction;        // +0x10
    char mData[0x70];            // +0x14
    void* mpObject;              // +0x84
    uint32_t mType;              // +0x88
};

struct IRef {                   // intrusive-refcounted interface: slot 0 AddRef, slot 1 Release
    virtual void AddRef();
    virtual void Release();
    IRef* AddRefChain() { AddRef(); return this; }   // chained at the call site
};
typedef void (__cdecl *AnimActionFn)(void* self, float a, float b, int c, int d);

struct AInfo88 {                 // cSPUIAnimator::cAnimationInfo, size 0x88
    IRef* mpObject;              // +0
    uint32_t mType;              // +4
    void* animVf;                // +8
    AnimActionFn animAction;     // +0xc
    void* timerVf;               // +0x10
    IRef* mpTimeFunction;        // +0x14
    uint32_t mData[(0x88 - 0x18) / 4];  // +0x18

    void CopyFrom(const AInfo88* src);  // 0x007f6d90 (copy-construct in place)
    void AssignBody(const void* src);   // 0x007f6ff0 (called on &animVf)
};

struct Vec88 {                   // eastl::vector<cAnimationInfo, sp_vector_allocator>: size 0x10
    AInfo88* mpBegin;
    AInfo88* mpEnd;
    AInfo88* mpCapacity;
    void*    mAlloc;
    Vec88() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoDestroy(AInfo88* first, AInfo88* last);          // 0x007f78c0
    void PushBackSlow(AInfo88* end, const AInfo88* value);  // 0x007f8820
    int size() const { return (int)((char*)mpEnd - (char*)mpBegin) / 0x88; }
};

extern "C" AInfo8c* __cdecl do_copy_animinfo(AInfo8c* first, AInfo8c* last, AInfo8c* dst);

extern "C" void* __cdecl EA_operator_new(unsigned int size, const char* name, int a, int b, int c, int d);
void* operator new(size_t, const char* name, int a, int b, int c, int d);

struct AInfo8cCtor { void build(const void* value); };   // 0x007f6df0 (ecx = element)
inline AInfo8c* InfoCtor(AInfo8c* p, const void* value) {
    ((AInfo8cCtor*)p)->build(value);
    return p;
}
struct AInfo8cBuf { void* w[0x8c / 4]; };   // 0x8c-byte element-sized scratch buffer

extern char VtblCAnimInfo;                  // 0x014153bc: cAnimInfo's own vtable
inline void InfoDefault(AInfo8c* p) {
    void** w = (void**)p;
    w[0] = &VtblCAnimInfo;
    w[1] = (void*)0x13f6400;
    w[3] = (void*)0x13f63fc;
    w[4] = 0;
    w[0x84 / 4] = 0;
}

inline void DestroyInfo(AInfo8c* p) {
    ((void(__thiscall*)(void*, int))(*(void**)(*(void**)p)))(p, 0);
}

struct Vec8c;

struct Vec8c {
    AInfo8c* mpBegin;            // +0
    AInfo8c* mpEnd;              // +4
    AInfo8c* mpCapacity;         // +8
    void*    mAlloc;             // +0xc

    int size() const { return (int)((char*)mpEnd - (char*)mpBegin) / 0x8c; }
    int capacity() const { return (int)((char*)mpCapacity - (char*)mpBegin) / 0x8c; }
    bool empty() const { return mpBegin == mpEnd; }
    AInfo8c* begin() { return mpBegin; }
    AInfo8c& front() { return *mpBegin; }

    AInfo8c* erase(AInfo8c* first, AInfo8c* last);
    AInfo8c* erase(AInfo8c* pos);
    void     insert(AInfo8c* pos, uint32_t n, const AInfo8c* value);   // 0x007f85b0
    AInfo8c* insert(AInfo8c* pos, const AInfo8c* value);               // 0x007f89f0
    void     resize(uint32_t n);                                       // 0x007f8b50
    void     reserve(uint32_t n);                                      // 0x007f90f0
};

// @ 0x007f8540
AInfo8c* Vec8c::erase(AInfo8c* first, AInfo8c* last) {
    AInfo8c* end = mpEnd;
    AInfo8c* newEnd = do_copy_animinfo(last, end, first);
    AInfo8c* oldEnd = mpEnd;     // read again after the copy
    for (AInfo8c* p = newEnd; p < oldEnd; p += 1) {
        DestroyInfo(p);
    }
    mpEnd -= (last - first);
    return first;
}

class cSPUIAnimator { public:
    // vptr at +0 (virtual destructor, slot 0)
    Vec88    mAnimationInfos;    // +4 (begin, end, capacity, allocator)
    float    mLastUpdate;        // +0x14
    float    mF18;               // +0x18
    bool     mB1c;               // +0x1c

    cSPUIAnimator() : mF18(0.0f), mB1c(false) {}
    virtual ~cSPUIAnimator();

    int size()  const { return (int)((char*)mAnimationInfos.mpEnd - (char*)mAnimationInfos.mpBegin) / 0x88; }
    int cap()   const { return (int)((char*)mAnimationInfos.mpCapacity - (char*)mAnimationInfos.mpBegin) / 0x88; }

    void callAction(int i, int a, int b, int c, int d) {
        AInfo88* e = mAnimationInfos.mpBegin + i;
        ((void(__thiscall*)(void*, int, int, int, int))(e->animAction))((char*)e + 8, a, b, c, d);
    }

    bool Empty();                // 0x007f6340
    void Update();               // 0x007f63b0
    void AddAnimation(void* anim, IRef* obj, int type);
    void ClearAll();

    static void* operator new(size_t n, const char* name, int a, int b, int c, int d) {
        return EA_operator_new((unsigned int)n, name, a, b, c, d);
    }
};

