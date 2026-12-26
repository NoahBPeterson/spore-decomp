// The dynamic index-buffer pool's acquire: a free node of the wanted size, else a new (or re-created) buffer.
// Built with the 2003 compiler (/vc71). Kept apart from its callers in rwgdrvindexbuffer.cpp: cl changes their code
// when it sees this body.

struct IDirect3DDevice9;
extern "C" int __fastcall FUN_011fd610(char* self, int edx_unused);   // 0x011fd610, the pool's allocate

static inline void* VSlot(void* obj, int byteOff) {
    return ((void**)(*(void***)obj))[byteOff / 4];
}
typedef void (__stdcall* PFN_Release)(void*);

// dynamic index-buffer slot (FUN_011f5fa0)
struct IBNode_s011f5fa0 {
    void*    pResource;           // +0
    unsigned mSize;               // +4
    unsigned mValid;              // +8
    unsigned mFieldC;             // +0xc
    IBNode_s011f5fa0* pNext;      // +0x10
};
extern IBNode_s011f5fa0* g_170a804[2];   // 0x0170a804 (format 0x65) / 0x0170a808 (0x66)
// the 20-byte memory-block pool of rwgdrvindexbuffer.cpp
class MemBlock {
public:
    unsigned m_width;      // +0x00 element stride
    unsigned m_capacity;   // +0x04
    void*    m_base;       // +0x08
    unsigned m_count;      // +0x0c
    void*    m_tail;       // +0x10
};
extern MemBlock g_170a848[2];            // 0x0170a848 / 0x0170a85c node pools
extern IDirect3DDevice9* g_d3dDevice;    // 0x016f89d0
struct IDirect3DDevice9_s011f5fa0 {
    virtual long __stdcall Slot00() = 0;
    virtual long __stdcall Slot01() = 0;
    virtual long __stdcall Slot02() = 0;
    virtual long __stdcall Slot03() = 0;
    virtual long __stdcall Slot04() = 0;
    virtual long __stdcall Slot05() = 0;
    virtual long __stdcall Slot06() = 0;
    virtual long __stdcall Slot07() = 0;
    virtual long __stdcall Slot08() = 0;
    virtual long __stdcall Slot09() = 0;
    virtual long __stdcall Slot10() = 0;
    virtual long __stdcall Slot11() = 0;
    virtual long __stdcall Slot12() = 0;
    virtual long __stdcall Slot13() = 0;
    virtual long __stdcall Slot14() = 0;
    virtual long __stdcall Slot15() = 0;
    virtual long __stdcall Slot16() = 0;
    virtual long __stdcall Slot17() = 0;
    virtual long __stdcall Slot18() = 0;
    virtual long __stdcall Slot19() = 0;
    virtual long __stdcall Slot20() = 0;
    virtual long __stdcall Slot21() = 0;
    virtual long __stdcall Slot22() = 0;
    virtual long __stdcall Slot23() = 0;
    virtual long __stdcall Slot24() = 0;
    virtual long __stdcall Slot25() = 0;
    virtual long __stdcall Slot26() = 0;
    virtual long __stdcall CreateIndexBuffer(unsigned length, unsigned usage, unsigned format, int pool, void** buffer, void* shared) = 0;
};

// @ 0x011f5fa0
int FUN_011f5fa0(unsigned length, int format, void** ppResource, unsigned f4)
{
    int idx = (format != 0x65) ? 1 : 0;
    IBNode_s011f5fa0* best = 0;
    IBNode_s011f5fa0* n;
    for (n = g_170a804[idx]; n; n = n->pNext) {
        if (n->mValid == 0) {
            if (n->mSize == length)
                break;
            if (best == 0 || best->mSize < length)
                best = n;
        }
    }
    long hr = 0;
    if (n != 0) {
        n->mValid = 1;
        *ppResource = n->pResource;
    } else {
    if (best != 0) {
        (*(PFN_Release)VSlot(best->pResource, 8))(best->pResource);
    } else {
        best = (IBNode_s011f5fa0*)((void*(__fastcall*)(void*))&FUN_011fd610)(&g_170a848[idx]);
        if (best == 0)
            return (int)0x8007000e;
        best->pNext = g_170a804[idx];
        g_170a804[idx] = best;
    }
    hr = ((IDirect3DDevice9_s011f5fa0*)g_d3dDevice)->CreateIndexBuffer(length, 0x208, (unsigned)format, 0, &best->pResource, 0);
    if (hr >= 0) {
        best->mFieldC = f4;
        best->mValid  = 1;
        best->mSize   = length;
        *ppResource = best->pResource;
    }
    }
    return (int)hr;
}
