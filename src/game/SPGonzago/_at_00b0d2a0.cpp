// Functions near 0x00b0d2a0 whose own source file is not known yet.
#include <intrin.h>

typedef unsigned int   u32;
typedef unsigned char  u8;

extern "C" bool  __cdecl EA_WriteUint32(void* stream, u32* value, int count, int flags); // 0x0093aa70

struct KeySlot {
    u32   mBits;   // +0x00: bits 31/30 = link flags, low 30 = index
    void* mpObj;   // +0x04
};

struct cKeySlotList {
    KeySlot* mpSlots;                       // +0x00
    u8       mPad04[0x08];                  // +0x04
    void**   mpBlocks;                      // +0x0c
    u32      mf10;                          // +0x10
    u32      mnFreeHead;                    // +0x14
    u32      mnLastReleased;                // +0x18
    u8       mPad1c[0x08];                  // +0x1c
    u32      mnActiveSlot;                  // +0x24

    void ReleaseSlot(u32 idx);                              // 0x00b0d2a0
    u32  GetActiveValue();                                  // 0x00b0d350
    KeySlot** RemoveRangeTo(KeySlot** out, KeySlot* pos);   // 0x00b0d500
};

struct TransferObject {
    virtual void AddRef();
    virtual void Release();
    virtual void* AsInterface(u32 id);
};
struct TransferOutput {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void* GetStream(); // +0x18
};
struct TransferWriter {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void EndWrite(); // +0x1c
    virtual TransferOutput* GetOutput(); // +0x20
    virtual void slot24();
    virtual void slot28();
    virtual void WriteObject(void* object); // +0x2c
};
struct TransferVec {
    TransferObject** mpBegin;
    TransferObject** mpEnd;
};

#define VTBL_SKINNER        ((void*)g_145cc18)
#define VTBL_GONZAGO_BASE   ((void*)g_145cbc8)
#define VTBL_GONZAGO_SUB    ((void*)g_145cbc0)
#define VTBL_PAINTSYSTEM    ((void*)g_13eb394)
#define VTBL_LISTENERBASE   ((void*)0x13eb384)
#define ALLOCATOR           ((void*)0x13ebb38)
#define STR_SIMULATOR       ((const char*)0x13f09b4)
#define STR_STOPWATCH       ((const char*)0x145cc8c)

// @ 0x00b0d350
u32 cKeySlotList::GetActiveValue()
{
    if (mnActiveSlot != 0x3fffffffu) {
        void* block = *(void**)((char*)mpBlocks + (mnActiveSlot >> 7) * 4);
        return *(u32*)((char*)block + 4 + (mnActiveSlot & 0x7f) * 8);
    }
    return 0;
}

inline void WriteReferenceCount(u32 count, TransferOutput* output)
{
    void* stream = output->GetStream();
    EA_WriteUint32(stream, &count, 1, 0);
}

void SerializeAgentReferences(TransferWriter* writer, TransferVec* vec);

