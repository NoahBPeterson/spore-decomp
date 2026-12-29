// C++ lifetime context for a native exception-cleanup group. The manifest row
// selects the cleanup entry; the types are lifetime views, not recovered classes.

void NoOp();                                       // 0x00c2e4e0

struct Allocation_s0120f710 {
    unsigned int mOpaque;
    static void* operator new(unsigned int size, void* placement);
    static void operator delete(void* storage, void* placement)
    {
        ((void (*)(void*, void*))NoOp)(storage, placement);
    }
    __forceinline Allocation_s0120f710(void (*initialize)()) { initialize(); }
};
void* AcquirePlacementArgument_0120f710();

// Retail cleanup group 0x0120f710; FuncInfo 0x14fd3c8.
// @ 0x0120f710
void Build_0120f710(void (*initialize)())
{
    new (AcquirePlacementArgument_0120f710()) Allocation_s0120f710(initialize);
}
