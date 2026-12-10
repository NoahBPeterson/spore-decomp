// EA::Allocator::FixedAllocatorBase::Malloc: pop a block from the free list, growing the pool with AddCore when empty.
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /GS- /fp:fast

struct FreeBlock { FreeBlock* mpNext; };

struct FixedAllocatorBase {
    char pad[0x10];
    FreeBlock* mpFree;                         // +0x10
    bool AddCore(void* pCore, unsigned int n); // 0x00926650
    void* Malloc();
};

// @ 0x004fde40
void* FixedAllocatorBase::Malloc()
{
    for (;;) {
        if (mpFree) {
            FreeBlock* p = mpFree;
            mpFree = p->mpNext;
            return p;
        }
        if (!AddCore(0, 0))
            break;
    }
    return 0;
}
