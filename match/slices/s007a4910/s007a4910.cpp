// Slice s007a4910: reserves vertex and index space in the shared static buffer, locking the index buffer on first use.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

extern "C" char g_15d07b0[];                         // buffer allocator argument
extern "C" void* __cdecl FUN_00762c60(void* alloc, int a, int b, int c, int d, void* e); // 0x00762c60

struct LockedData { unsigned short* mpData; int pad[2]; };
struct IndexBuffer {
    LockedData* Lock(unsigned flags, LockedData& locked); // 0x011f4f20
};

struct cStaticBuffer {
    char pad0[8];
    int mCapVerts;            // +0x08
    char pad0c[4];
    int mUsedVerts;           // +0x10
    char pad14[0x24 - 0x14];
    int mCapIndices;          // +0x24
    IndexBuffer* mpIndexBuf;  // +0x28
    int mUsedIndices;         // +0x2c
    int mField30;             // +0x30
    LockedData mLocked;       // +0x34
    char mbDirty;             // +0x40

    void Flush();                                                           // 0x007a4710
    unsigned GetVertexBuffer(unsigned n, unsigned* pA, unsigned* pB);       // 0x007a47c0
    bool Reserve(unsigned nVerts, unsigned* pA, unsigned* pB, int nIndices, unsigned short** ppIndices);
};

extern cStaticBuffer* g_15ddc84; // the shared instance

// @ 0x007a4910
bool cStaticBuffer::Reserve(unsigned nVerts, unsigned* pA, unsigned* pB, int nIndices, unsigned short** ppIndices)
{
    cStaticBuffer* s = g_15ddc84;
    LockedData* pLocked = &s->mLocked;
    if ((int)nVerts > 0x7fff || nIndices > 0x10000)
        return false;
    if (s->mUsedVerts + (int)nVerts > s->mCapVerts || s->mUsedIndices + nIndices > s->mCapIndices)
        Flush();
    GetVertexBuffer(nVerts, pA, pB);
    if (!s->mpIndexBuf) {
        s->mCapIndices = nIndices;
        s->mpIndexBuf = (IndexBuffer*)FUN_00762c60(g_15d07b0, nIndices / 3, nIndices, 8, 4, 0);
        s->mUsedIndices = 0;
        s->mField30 = 0;
        if (!s->mpIndexBuf->Lock(6, *pLocked))
            return false;
    }
    *ppIndices = pLocked->mpData + s->mUsedIndices;
    s->mUsedIndices += nIndices;
    s->mbDirty = 1;
    return true;
}
