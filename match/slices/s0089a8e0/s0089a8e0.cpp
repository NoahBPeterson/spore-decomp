// eastl::vector<uint32_t>::insert(pos, n, value): the fill insert, with an inline buffer at mpPool.
typedef unsigned int uint32_t;
typedef unsigned int uint;

extern "C" char g_13ebb38[];   // EASTL allocator file name
extern "C" char g_13f2150[];   // allocator name
extern "C" void* __cdecl FUN_00f473a0(uint size, const char* name, int a, int b, const char* file, int line);  // operator new
extern "C" void __cdecl FUN_00f47380(void* p);                                                               // operator delete
extern "C" void* __cdecl FUN_011e0744(void* dst, const void* src, uint n);                                   // memcpy
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, uint n);   // 0x013cc480 msvcr90!memmove

struct u32vector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t* mpPool;

    void insert(uint32_t* pos, uint n, const uint32_t& value);
};

// @ 0x0089a8e0
void u32vector::insert(uint32_t* pos, uint n, const uint32_t& value)
{
    if (n <= (uint)(mpCapacity - mpEnd)) {
        if (n > 0) {
            uint32_t temp = value;
            uint32_t* oldEnd = mpEnd;
            uint elemsAfter = (uint)(oldEnd - pos);
            if (n < elemsAfter) {
                uint32_t* src = oldEnd - n;
                FUN_011e0744(oldEnd, src, (uint)((char*)oldEnd - (char*)src));
                mpEnd += n;
                memmove(oldEnd - (src - pos), pos, (uint)((char*)src - (char*)pos));
                for (uint32_t* p = pos; p != pos + n; ++p)
                    *p = temp;
            } else {
                uint extra = n - elemsAfter;
                for (uint i = 0; i < extra; ++i)
                    oldEnd[i] = temp;
                mpEnd += extra;
                FUN_011e0744(mpEnd, pos, (uint)((char*)oldEnd - (char*)pos));
                mpEnd += elemsAfter;
                for (uint32_t* p = pos; p != oldEnd; ++p)
                    *p = temp;
            }
        }
        return;
    }

    uint size = (uint)(mpEnd - mpBegin);
    uint grow = (size > 0) ? size * 2 : 1;
    uint newCap = (grow > size + n) ? grow : size + n;
    uint32_t* newBegin = 0;
    if (newCap)
        newBegin = (uint32_t*)FUN_00f473a0(newCap * 4, g_13f2150, 0, 0, g_13ebb38, 0xd1);
    uint32_t* d = (uint32_t*)FUN_011e0744(newBegin, mpBegin, (uint)((char*)pos - (char*)mpBegin))
                  + (pos - mpBegin);
    for (uint i = 0; i < n; ++i)
        d[i] = value;
    uint32_t* newEnd = (uint32_t*)FUN_011e0744(d + n, pos, (uint)((char*)mpEnd - (char*)pos))
                       + (mpEnd - pos);
    if (mpBegin && mpBegin != mpPool)
        FUN_00f47380(mpBegin);
    mpBegin = newBegin;
    mpEnd = newEnd;
    mpCapacity = newBegin + newCap;
}
