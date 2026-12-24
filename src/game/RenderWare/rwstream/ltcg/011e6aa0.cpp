// Link-time stubs for rw::core::filesys::Stream::QueueMem 0x011e6aa0 (tools/matching/ltcg.py): the RW4 core was built with
// /GL + link /LTCG. The target and startnextrequest have the standard convention, so they are exported; only /GL
// code calls the two request-list helpers, so link /LTCG passes them the queue in edi and the request in esi.
// The helpers repeat the hand-written versions in match/slices/s011e5a10/s011e5a10.cpp, which give the register use.
#pragma comment(linker, "/EXPORT:?Stream_QueueMem@@YIIPAXHIHII@Z")
#pragma comment(linker, "/EXPORT:?startnextrequest@@YAXPAXI@Z")
typedef unsigned int u32;
struct EAMutex
{
    void Lock(const int* pTimeout);                      // 0x011ec170
    int Unlock();                                       // 0x011ec230
};
extern const int g_timeout_14f6558;
extern u32 g_requestIdCounter;                           // 0x016f4b14

__declspec(noinline) u32* getfreerequest(void* self)      // 0x011e6660
{
    char* q = (char*)self;
    ((EAMutex*)(q + 4))->Lock(&g_timeout_14f6558);
    u32* r = *(u32**)(q + 0x98);
    if (r == 0)
    {
        ((EAMutex*)(q + 4))->Unlock();
        return r;
    }
    *(u32*)(q + 0x98) = r[3];
    g_requestIdCounter += 0x100;
    if (g_requestIdCounter == 0)
        g_requestIdCounter = 0x100;
    *r = (*r & 0xff) | g_requestIdCounter;
    ((EAMutex*)(q + 4))->Unlock();
    return r;
}

__declspec(noinline) void queuerequest(void* self, void* request)      // 0x011e66d0
{
    char* q = (char*)self;
    u32* r = (u32*)request;
    r[1] = 1;
    r[3] = 0;
    ((EAMutex*)(q + 4))->Lock(&g_timeout_14f6558);
    if (*(u32**)(q + 0x94) == 0)
    {
        r[2] = 0;
        *(u32**)(q + 0x8c) = r;
        *(u32**)(q + 0x90) = r;
        *(u32**)(q + 0x94) = r;
    }
    else
    {
        r[2] = *(u32*)(q + 0x94);
        (*(u32**)(q + 0x94))[3] = (u32)r;
        *(u32**)(q + 0x94) = r;
    }
    ((EAMutex*)(q + 4))->Unlock();
}

// Globals this file owns
u32 g_requestIdCounter;   // 0x016f4b14
