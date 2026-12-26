// C++ lifetime context for a native exception-cleanup group. The manifest row
// selects the cleanup entry; the types are lifetime views, not recovered classes.

void NoOp();                                       // 0x00c2e4e0

struct Allocation_s0120f980 {
    unsigned int mOpaque;
    static void* operator new(unsigned int size, void* placement);
    static void operator delete(void* storage, void* placement)
    {
        ((void (*)(void*, void*))NoOp)(storage, placement);
    }
    __forceinline Allocation_s0120f980(void (*initialize)()) { initialize(); }
};

// Retail cleanup group 0x0120f980; FuncInfo 0x14fd6c4.
// @ 0x0120f980
void Build_0120f980(void* placement, void (*initialize)())
{
    new (placement) Allocation_s0120f980(initialize);
}
