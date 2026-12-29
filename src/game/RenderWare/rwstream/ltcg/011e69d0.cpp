// Link-time stubs for rw::core::filesys::Stream::QueueFile 0x011e69d0 (tools/matching/ltcg.py): the RW4 core was built with
// /GL + link /LTCG. The target and startnextrequest have the standard convention, so they are exported; only /GL
// code calls queuerequest, so link /LTCG passes it the queue in edi and the request in esi.
// It repeats the hand-written version in match/slices/s011e5a10/s011e5a10.cpp, which gives the register use.
#pragma comment(linker, "/EXPORT:?Stream_QueueFile@@YIIPAXHPBD_KII@Z")
#pragma comment(linker, "/EXPORT:?startnextrequest@@YAXPAXI@Z")
typedef unsigned int u32;
struct Mutex
{
    int Lock(unsigned int* timeout);                    // 0x011ec170
    int Unlock();                                       // 0x011ec230
};
extern unsigned int g_timeout_14f6558;

__declspec(noinline) void queuerequest(void* self, void* request)      // 0x011e66d0
{
    char* q = (char*)self;
    u32* r = (u32*)request;
    r[1] = 1;
    r[3] = 0;
    ((Mutex*)(q + 4))->Lock(&g_timeout_14f6558);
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
    ((Mutex*)(q + 4))->Unlock();
}
