// Functions near 0x004c0410 whose own source file is not known yet.
#include "types.h"

struct Elem8c { uint32_t d[0x23]; };   // 0x8c bytes; out-of-line copy ctor is 0x47b950
struct Elem38 { uint32_t d[0xe]; };    // 0x38 bytes
struct Container {
    int* mBegin;         // +0
    int* mEnd;           // +4
    int* mCapacity;      // +8
    char mAllocator[4];  // +0xc
    Elem8c* FUN_004c0680(Elem8c* first, Elem8c* last);
    Elem38* FUN_004c0730(Elem38* first, Elem38* last);
    void FUN_004c0bd0(Elem8c* position, uint32_t n, const Elem8c& value);
};

  // @ 0x42dee0
                                                           // @ 0xf47380
                          // @ 0x4c1ce0
                 // @ 0x4c2320
 // @ 0x4c22a0
                // @ 0x47b950

Elem8c* Container::FUN_004c0680(Elem8c* first, Elem8c* last) {
    bool bOutputIsPointer;
    bool bInputIsPointer;
    bool bHasTrivialCopy;
    Elem8c* end = (Elem8c*)mEnd;
    Elem8c* dst = first;
    for (Elem8c* src = last; src != end; src = (Elem8c*)((char*)src + 0x8c)) {
        *dst = *src;
        dst = (Elem8c*)((char*)dst + 0x8c);
    }
    for (Elem8c* p = dst; p < (Elem8c*)mEnd; p = (Elem8c*)((char*)p + 0x8c)) {
    }
    mEnd = (int*)((char*)mEnd - ((char*)last - (char*)first));
    (void)bOutputIsPointer; (void)bInputIsPointer; (void)bHasTrivialCopy;
    return first;
}

struct WriterOps {
    void FUN_0042bfa0(uint32_t a, uint32_t* b);   // 0x42bfa0
};

   // @ 0x4c1920
              // @ 0x4c1b80

  // @ 0x939950

struct Rec24 { uint32_t key; uint32_t rest[5]; };
struct KeyLess24 {
    inline bool operator()(const Rec24& a, const uint32_t& b) const { return a.key < b; }
};

// @ 0x004c0600
extern "C" uint32_t* FUN_004c0600(uint32_t* begin, uint32_t* end, uint32_t* key) throw(...) {
    // eastl::lower_bound over 0x18-byte records keyed by their first dword
    int d = (int)((Rec24*)end - (Rec24*)begin);
    while (d > 0) {
        Rec24* i = (Rec24*)begin;
        int d2 = d >> 1;
        KeyLess24 compare;
        i += d2;
        if (compare(*i, *key)) {
            begin = (uint32_t*)++i;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return begin;
}
