// Slice s00f34dd0 -- EASTL vector<cSPTransform>::insert (single element).
//
//   0x00f34dd0  vecT38::insert(position, value)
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
extern "C" cSPTransform* __cdecl FUN_00f33a80(cSPTransform* first, cSPTransform* last, cSPTransform* dest);                // 0x00f33a80

inline void* operator new(unsigned int, void* p) { return p; }

struct vecT38 {
    cSPTransform* mpBegin;          // +0x00
    cSPTransform* mpEnd;            // +0x04
    cSPTransform* mpCapacity;       // +0x08
    void* mAllocator;               // +0x0c
    cSPTransform* DoAllocate(uint n) { return n ? (cSPTransform*)EAAllocate(n * 0x38, g_13f09b4, 0, 0, g_13ebb38, 0xd1) : 0; }
    void DoFree(cSPTransform* p) { if (p && ((int*)p)[-1]) FUN_00f47380(p); }
    void insert(cSPTransform* position, const cSPTransform* value);     // 0x00f34dd0
};

// @ 0x00f34dd0
void vecT38::insert(cSPTransform* position, const cSPTransform* value)
{
    if (mpEnd != mpCapacity) {
        const cSPTransform* v = value;
        if (value >= position && value < mpEnd)
            v = value + 1;
        if (mpEnd)
            new(mpEnd) cSPTransform(*(mpEnd - 1));
        FUN_00f33a80(position, mpEnd - 1, mpEnd);
        position->Assign(v);
        mpEnd += 1;
        return;
    }
    uint oldSize = (uint)(mpEnd - mpBegin);
    uint newSize = oldSize ? oldSize * 2 : 1;
    cSPTransform* pNewData = DoAllocate(newSize);
    cSPTransform* oldBegin = mpBegin;
    cSPTransform* p = FUN_005f4d00(oldBegin, position, pNewData);
    if (p) new(p) cSPTransform(*value);
    cSPTransform* pNewEnd = FUN_005f4d00(position, mpEnd, p + 1);
    DoFree(mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + newSize;
}
