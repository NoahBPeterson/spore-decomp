// Functions near 0x00f347e0 whose own source file is not known yet.
#include "types.h"
#include <new>

typedef unsigned int uint;
void* EAAllocate(unsigned int bytes, const char* name, int a, int b, int c, int d);  // 0x00f473a0
void  EAFree(void* p);                                                                 // 0x00f47380

struct cSPTransform {
    unsigned short mFlags;          // +0x00
    unsigned short mModCount;       // +0x02
    float mTranslation[3];          // +0x04
    float mScale;                   // +0x10
    float mRotation[9];             // +0x14
    cSPTransform();
    cSPTransform(const cSPTransform& other) throw();      // 0x00538000
    cSPTransform& operator=(const cSPTransform& other);   // 0x00537dc0
    cSPTransform* Assign(const void* src);                // 0x00537dc0
};

struct IV4Ref {
    virtual int AddRef();
    virtual int Release();
};
struct V4 {
    IV4Ref* mpObj;                  // +0x00
    unsigned int mA;                // +0x04
    unsigned int mB;                // +0x08
    float mScale;                   // +0x0c
    void Assign(const V4* o) throw();       // V4::assign 0x00f00b00
};
inline V4* V4ConstructAt(V4* dst, const V4* src)
{
    if (dst) {
        dst->mpObj = src->mpObj;
        if (dst->mpObj)
            dst->mpObj->AddRef();
        dst->mA = src->mA;
        dst->mB = src->mB;
        dst->mScale = src->mScale;
    }
    return dst;
}
inline void V4DestroyOne(V4* p)
{
    if (p->mpObj)
        p->mpObj->Release();
}

V4* CopyT10(V4* first, V4* last, V4* dest) throw();          // 0x00f33a10

struct vecT38 {
    cSPTransform* mpBegin;          // +0x00
    cSPTransform* mpEnd;            // +0x04
    cSPTransform* mpCapacity;       // +0x08
    void* mAllocator;               // +0x0c
    cSPTransform* DoAllocate(uint n) { return n ? (cSPTransform*)EAAllocate(n * 0x38, "Simulator", 0, 0, 0x13ebb38, 0xd1) : 0; }
    void DoFree(cSPTransform* p) { if (p && ((int*)p)[-1]) EAFree(p); }
    cSPTransform* erase(cSPTransform* first, cSPTransform* last);   // 0x00f34cb0
    void insert(cSPTransform* position, const cSPTransform* value); // 0x00f34dd0
    void insert(cSPTransform* position, uint n, const cSPTransform* value); // 0x00f350c0
};

struct NounEntry {
    void* mpNoun;      // +0x00
    char* mpDef;       // +0x04
};

struct CLayoutObj {
    char pad0[0x160];
    int m160;                    // +0x160
    vecT38 mTransforms;          // +0x164
    char pad1[0x190 - 0x16c];
    void* mpModel;               // +0x190
    void* mpCur;                 // +0x198
    V4* mV4begin;                // +0x19c
    V4* mV4end;                  // +0x1a0
    char pad2[0x1b0 - 0x1a4];
    NounEntry* mpNoun;           // +0x1b0
    unsigned int mIdx;           // +0x1b4
    unsigned char mFlag;         // +0x1b8
    void Rebuild();              // 0x00f34660
    void SetField(int value);    // 0x00f352c0
    void Refresh();              // 0x00f347e0
    void Remove();               // 0x00f352e0
};

// @ 0x00f352c0
void CLayoutObj::SetField(int value)
{
    m160 = value;
    Rebuild();
}

