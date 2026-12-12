// Functions near 0x00898e10 whose own source file is not known yet.
#include "game/types.h"
#include "SPCreatureAnim/GaitRecord.h"

struct AllocObj {
    virtual void* f0();                             // +0x00
    virtual void* f1();                             // +0x04
    virtual void* allocate(unsigned size, int align, void* tag);   // +0x08
};

struct UninitIter { void* p; UninitIter(void* q) : p(q) {} };
UninitIter __cdecl FUN_00c04920(void* first, void* last, void* dest, UninitTag tag);

struct Reporter {
    void* m00;                                      // +0x00
    void* m04;                                      // +0x04
    void* m08;                                      // +0x08
    void* m0c;                                      // +0x0c  allocator object
    void* m10;                                      // +0x10  allocation tag

    void* Build(int count, void* a, void* b);       // 0x00898e10
};

// @ 0x00898e10
void* Reporter::Build(int count, void* a, void* b)
{    void* buf;
    if (count != 0)
    {
        AllocObj* alloc = (AllocObj*)m0c;
        void* tag = m10;
        buf = alloc->allocate((unsigned)(count << 5), 0, tag);
    }
    else
    {
        buf = 0;
    }
    UninitTag tag;
    FUN_00c04920(a, b, buf, tag);
    return buf;}
