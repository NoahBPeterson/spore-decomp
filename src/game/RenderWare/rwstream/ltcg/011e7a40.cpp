// Link-time stubs for the Stream functions of this slice (tools/matching/ltcg.py): the RW4 core was built with /GL +
// link /LTCG. These two callees live in s011e5a10.cpp and take arguments in registers; the bodies below repeat their
// behaviour so that link /LTCG picks the same registers. They are stubs, not decompilations.
struct AsyncOp_s011e8640 { void SetPriority(int prio); };
struct Mutex { int Lock(unsigned int* timeout); int Unlock(); };
extern unsigned int g_timeout_14f6558;
struct StreamImpl { void FreeRequest(void* rec); };
__declspec(noinline) void StreamImpl::FreeRequest(void* rec)
{
    char* const self = (char*)this;
    char* const r = (char*)rec;
    if (r == *(char**)(self + 0x8c))
        *(char**)(self + 0x8c) = *(char**)(r + 0xc);
    else
        *(char**)(*(char**)(r + 8) + 0xc) = *(char**)(r + 0xc);
    if (r == *(char**)(self + 0x94))
        *(char**)(self + 0x94) = *(char**)(r + 8);
    else
        *(char**)(*(char**)(r + 0xc) + 8) = *(char**)(r + 8);
    if (r == *(char**)(self + 0x90))
    {
        char* next = *(char**)(r + 0xc);
        if (next == 0)
            next = *(char**)(r + 8);
        *(char**)(self + 0x90) = next;
    }
    *(int*)(r + 4) = 0;
    *(char**)(r + 0xc) = *(char**)(self + 0x98);
    *(char**)(self + 0x98) = r;
}
__declspec(noinline) void DecBufferUsage(void* self, unsigned int n)
{
    char* const impl = (char*)self;
    ((Mutex*)(impl + 4))->Lock(&g_timeout_14f6558);
    const int old = *(int*)(impl + 0x7c);
    const int now = old - n;
    *(int*)(impl + 0x7c) = now;
    ((Mutex*)(impl + 4))->Unlock();
    const int limit = *(int*)(impl + 0x74);
    if (old >= limit && now < limit)
    {
        *(char*)(impl + 0x78) = 1;
        if (*(int*)(impl + 0x68) == 1)
            ((AsyncOp_s011e8640*)(impl + 0x1b0))->SetPriority(*(int*)(impl + 0x70));
    }
}
#pragma comment(linker, "/EXPORT:?Kill@Stream@@QAEXXZ")
#pragma comment(linker, "/EXPORT:?CancelRequest@Stream@@QAEXI@Z")
