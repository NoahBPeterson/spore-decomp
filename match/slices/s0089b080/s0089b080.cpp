// Slice s0089b080 -- release the dynamic arrays of a render object.
//
//  0x0089b080  Obj0089b080::Clear(): for each of the four {begin, end} vectors the
//              object owns, run the trivial-type destroy (a zero-byte memcpy) and
//              rewind the end pointer to begin; the two middle vectors have real
//              destructors (0xd018d0 / 0x899420).  Then zero the seven handles at
//              +0x90..+0xa4.
#include "types.h"

// compile with /O2 /MD /Gy /TP /arch:SSE /fp:fast

extern "C" void* __cdecl memset(void* dst, int c, unsigned size);
#pragma intrinsic(memset)
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned size);   // 0x011e0744
// A vector of a trivially destructible type (EASTL layout, 0x14 bytes): clear() is
// erase(begin(), end()), whose move of the tail is a zero-byte memcpy.
template <class T> struct TrivialVec {
    T*    mpBegin;
    T*    mpEnd;
    T*    mpCapacity;
    void* mAllocator[2];
    void clear()
    {
        T* first = mpBegin;
        T* last = mpEnd;
        memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
    }
};
struct VecD018d0 {   // +0x40; clear() erases through 0xd018d0
    int*  mpBegin;
    int*  mpEnd;
    int*  mpCapacity;
    void* mAllocator[2];
    void FUN_00d018d0(int* first, int* last);   // 0x00d018d0 (erase)
    void clear() { FUN_00d018d0(mpBegin, mpEnd); }
};
struct Vec899420 {   // +0x54 (AnalysisInfoVec)
    int*  mpBegin;
    int*  mpEnd;
    int*  mpCapacity;
    void* mAllocator[2];
    void FUN_00899420(int* first, int* last);   // 0x00899420 (erase)
};

struct Obj0089b080 {
    char  pad0[0x2c];
    TrivialVec<short> m2c;   // +0x2c
    VecD018d0 m40;           // +0x40
    Vec899420 m54;           // +0x54
    TrivialVec<int> m68;     // +0x68
    TrivialVec<int> m7c;     // +0x7c
    int   mHandles[6];   // +0x90

    void Clear();
};

// @ 0x0089b080
void Obj0089b080::Clear()
{
    m2c.clear();
    m40.clear();
    m54.FUN_00899420(m54.mpBegin, m54.mpEnd);
    m68.clear();
    m7c.clear();
    memset(mHandles, 0, sizeof(mHandles));
}
