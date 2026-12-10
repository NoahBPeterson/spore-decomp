// Slice s00f350c0 -- EASTL vector<cSPTransform>::insert (n copies).
//
//   0x00f350c0  vecT38::insert(position, n, value)
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int uint;

extern "C" void* __cdecl EAAllocate(unsigned int size, const char* name, int a, int b, const void* c, int d);   // 0x00f473a0
extern "C" void  __cdecl FUN_00f47380(void* p);                                                               // 0x00f47380 operator delete
extern "C" char g_13ebb38[];                                // 0x013ebb38 allocator tag
extern "C" char g_13f09b4[];                                // 0x013f09b4 "Simulator"

struct cSPTransformOps {
    cSPTransformOps* Assign(const void* src);               // 0x00537dc0
};

// 0x38-byte element: cSPTransform. Real copy ctor (0x00538000), trivial dtor.
struct cSPTransform {
    unsigned short mFlags;          // +0x00
    unsigned short mModCount;       // +0x02
    float mTranslation[3];          // +0x04
    float mScale;                   // +0x10
    float mRotation[9];             // +0x14
    cSPTransform(const cSPTransform& other) throw();        // 0x00538000
    void Assign(const void* src) { ((cSPTransformOps*)this)->Assign(src); }
};

extern "C" cSPTransform* __cdecl FUN_005f4d00(const cSPTransform* first, const cSPTransform* last, cSPTransform* dest);    // 0x005f4d00
extern "C" void __cdecl FUN_00f337a0(cSPTransform** out, cSPTransform* first, cSPTransform* last, cSPTransform* dest, cSPTransform* position);   // 0x00f337a0
extern "C" void __cdecl FUN_00f338c0(cSPTransform* dest, uint n, const cSPTransform* value, cSPTransform* position);                         // 0x00f338c0
extern "C" void __cdecl FUN_00f33f60(cSPTransform* first, cSPTransform* last, const cSPTransform* value);                                   // 0x00f33f60
extern "C" cSPTransform* __cdecl FUN_00f33a80(cSPTransform* first, cSPTransform* last, cSPTransform* dest);                // 0x00f33a80

inline void* operator new(unsigned int, void* p) { return p; }

struct vecT38 {
    cSPTransform* mpBegin;          // +0x00
    cSPTransform* mpEnd;            // +0x04
    cSPTransform* mpCapacity;       // +0x08
    void* mAllocator;               // +0x0c
    cSPTransform* DoAllocate(uint n) { return n ? (cSPTransform*)EAAllocate(n * 0x38, g_13f09b4, 0, 0, g_13ebb38, 0xd1) : 0; }
    void DoFree(cSPTransform* p) { if (p && ((int*)p)[-1]) FUN_00f47380(p); }
    void insert(cSPTransform* position, uint n, const cSPTransform* value);     // 0x00f350c0
};

// @ 0x00f350c0
void vecT38::insert(cSPTransform* position, uint n, const cSPTransform* value)
{
    if (n <= (uint)(mpCapacity - mpEnd)) {
        if (n != 0) {
            cSPTransform tmp(*value);
            cSPTransform* oldEnd = mpEnd;
            uint elemsAfter = (uint)(oldEnd - position);
            cSPTransform* r;
            if (n < elemsAfter) {
                cSPTransform* moveFirst = oldEnd - n;
                FUN_00f337a0(&r, moveFirst, oldEnd, oldEnd, position);
                mpEnd += n;
                FUN_00f33a80(position, moveFirst, oldEnd);
                FUN_00f33f60(position, position + n, &tmp);
            } else {
                FUN_00f338c0(oldEnd, n - elemsAfter, &tmp, position);
                mpEnd += n - elemsAfter;
                FUN_00f337a0(&r, position, oldEnd, mpEnd, position);
                mpEnd += elemsAfter;
                FUN_00f33f60(position, oldEnd, &tmp);
            }
        }
    } else {
        uint oldSize = (uint)(mpEnd - mpBegin);
        uint newSize = oldSize ? oldSize * 2 : 1;
        if (newSize <= oldSize + n)
            newSize = oldSize + n;
        cSPTransform* pNewData = DoAllocate(newSize);
        cSPTransform* p = FUN_005f4d00(mpBegin, position, pNewData);
        FUN_00f338c0(p, n, value, position);
        cSPTransform* pNewEnd = FUN_005f4d00(position, mpEnd, p + n);
        DoFree(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + newSize;
    }
}
