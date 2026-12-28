// Link-time stubs for restartstream 0x011e7100 (tools/matching/ltcg.py): the RW4 core was built with /GL and linked with
// /LTCG. The functions below keep the standard calling convention; readcallback gets its stream in eax.
#pragma comment(linker, "/EXPORT:?restartstream@@YAXPAXI@Z")
#pragma comment(linker, "/EXPORT:?startnextrequest@@YAXPAXI@Z")
#pragma comment(linker, "/EXPORT:?filesysAllocatorSlot@@YAPAIXZ")

// The allocator pointer is set from code outside this set.
extern unsigned int g_rwFsAllocator;                                    // 0x016f4b10
unsigned int* filesysAllocatorSlot() { return &g_rwFsAllocator; }
