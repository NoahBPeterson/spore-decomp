// Slice s0109a8d0 -- Havok 3.1
// hkWorldOperationQueue append / dispatch / teardown code.
//
// 0109afe0  hkWorldOperationQueue::enqueue (ret 4)
// 0109b420  hkWorldOperationQueue::~hkWorldOperationQueue
//
// Flags: /vc71 /O2 /MD /Gy /EHsc /TP
#include "types.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) void  __stdcall DeleteCriticalSection(void* cs);
extern "C" __declspec(dllimport) void  __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) void  __stdcall EnterCriticalSection(void* cs);

typedef float    hkReal;
typedef uint8_t  hkUint8;
typedef uint16_t hkUint16;
typedef uint32_t hkUint32;
typedef int32_t  hkInt32;

// ---- Havok TLS / memory ----------------------------------------------------------------------------
extern unsigned long g_hkThreadMemoryTls;                    // 0x016e4174

class hkThreadMemory { public:                                      // TLS object
    hkUint8  pad00[0x20];
    struct Stack {
        char*  m_current;                                    // +0x20
        Stack* m_prev;                                       // +0x24
        char*  m_base;                                       // +0x28
        char*  m_end;                                        // +0x2c
    };
    Stack    m_stack;                                        // +0x20
    int getStackAvailable() const { const Stack& s = m_stack; return (int)(s.m_end - s.m_current) - 0x10; }
    void deallocateChunk(void* p, int size, int cls);        // 0x0107db10
};

class hkMemory { public:                                            // 0x016e4178 (hkMemory::s_instance)
    virtual void  v00();
    virtual void  v04();
    virtual void  v08();
    virtual void  v0c();
    virtual void* allocate(hkUint32 size, hkUint32 align);   // +0x10
    virtual void  deallocate(void* p, hkUint32 size, hkUint32 align);  // +0x14

    int     m_outOfMemoryFlag;                               // +0x04 (set to 1 when OOM)
    int     m_criticalMemorySize;                            // +0x08
    hkUint8 pad0c[0x08];
    int     m_memoryUsed;                                    // +0x14
    hkUint8 pad18[0x10];
    int     m_memoryAvailable;                               // +0x28
};
extern hkMemory* g_hkMemory;                                 // 0x016e4178

// ---- hkArray / hkArrayUtil -------------------------------------------------------------------------
template <class T>
class hkArray { public:
    T*  m_data;                 // +0x0
    int m_size;                 // +0x4
    int m_capacityAndFlags;     // +0x8
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
    int getSize()     const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    T& operator[](int i) { return m_data[i]; }
};

extern "C" void hkArrayUtil_reserveMore(void* array, int sizeElem);               // 0x0107f530
extern "C" void hkArrayUtil_reserveExactly(void* array, int n, int sizeElem);     // 0x0107f4a0
extern "C" void* hkString_memCpy(void* dst, const void* src, unsigned int n);     // 0x0107f440
extern "C" void hkThreadMemory_deallocateChunk(void* mem, void* p, int n, int cls); // 0x0107db10
extern "C" void hkCriticalSection_enter(void* cs);                                // 0x0107f820

// ---- world / step ----------------------------------------------------------------------------------
class hkWorldObject;

// A referenced object header as touched by the ref-count walkers in this slice.
struct hkRefBase {
    virtual void* dtor(hkUint32 flags);   // +0x0  (scalar deleting destructor)
    hkUint16 m_memSizeAndFlags;   // +0x4
    hkUint16 m_referenceCount;    // +0x6
    void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
    void removeReference();
};

// hkWorldObject is exactly hkRefBase for our purposes (25-byte removeReference).
class hkWorldObject : public hkRefBase { public: };
static inline void hkWorldObject_addRef(hkWorldObject* o)
{
    if (o->m_memSizeAndFlags != 0) ++o->m_referenceCount;
}

// 0x14-byte operation record queued in hkWorldOperationQueue.
struct hkWorldOperation {
    hkUint8  m_type;     // +0x0
    hkUint8  pad01[3];
    void*    m_p1;       // +0x4
    void*    m_p2;       // +0x8
    void*    m_p3;       // +0xc
    void*    m_p4;       // +0x10
};

// hkWorldOperationQueue -----------------------------------------------------------------------------
// layout: hkArray<op> @0 (+0x0/+0x4/+0x8), ctx @0xc, delayed hkArray<op> @0x10..0x18,
//         flag @0x1c, hkCriticalSection @0x20 (size 0x20).
class hkCriticalSection { public:
    hkUint8 m_section[0x18];
    int     m_ownerLo;           // +0x18
    int     m_ownerHi;           // +0x1c
    void enter();                // 0x0107f820
    __forceinline void leave()
    {
        m_ownerLo = -1;
        m_ownerHi = -1;
        LeaveCriticalSection(this);
    }
};

// Havok's hkBool (a char with a bool constructor): returned by value through a hidden pointer
class hkBool
{
public:
    hkBool() {}
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
    hkBool& operator=(bool b) { m_bool = b ? 1 : 0; return *this; }
private:
    char m_bool;
};

struct hkWorldOperationQueue {
    hkArray<hkWorldOperation> m_ops;         // +0x0
    void*             m_ctx;             // +0xc
    hkArray<hkWorldOperation> m_delayedOps;  // +0x10
    hkBool            m_deferring;       // +0x1c
    hkUint8           pad1d[3];
    hkCriticalSection m_criticalSection; // +0x20

    ~hkWorldOperationQueue();                   // 0x0109b420
    void push(const hkWorldOperation& op);      // 0x0109afe0
};

// ------------------------------------------------------------------ bodies

// @ 0x0109afe0
// hkWorldOperationQueue::push: append a copy of `op` to the pending-operation array and
// bump the per-type reference counts / deep-copy sub-arrays the operation owns.  this = queue.
void hkWorldOperationQueue::push(const hkWorldOperation& op)
{
    hkWorldOperationQueue* self = this;

    self->m_criticalSection.enter();

    if (self->m_ops.m_size == (self->m_ops.m_capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore(&self->m_ops, 0x14);

    int idx = self->m_ops.m_size;
    hkWorldOperation* base = self->m_ops.m_data;
    self->m_ops.m_size = idx + 1;
    ++*(int*)((char*)self->m_ctx + 0x88);

    hkWorldOperation* dst = base + idx;
    hkString_memCpy(dst, &op, 0x14);

    switch (dst->m_type) {
    case 1: case 2: case 3: case 4:
    case 8: case 9: case 0xa: case 0xb:
    case 0xd: case 0xe:
    case 0x12: case 0x13:
    case 0x15:
    case 0x17: case 0x18: case 0x19: case 0x1a: case 0x1b: case 0x1c:
    case 0x20: case 0x21: case 0x22:
        hkWorldObject_addRef((hkWorldObject*)dst->m_p1);
        break;

    case 5:
        hkWorldObject_addRef((hkWorldObject*)dst->m_p1);
        hkWorldObject_addRef((hkWorldObject*)dst->m_p2);
        break;

    case 6:
    case 7:
    case 0xf:
    case 0x10:
    case 0x16: {
        hkUint16 n = *(hkUint16*)((char*)dst + 8);
        void* buf = g_hkMemory->allocate((hkUint32)n << 2, 4);
        dst->m_p1 = buf;
        hkString_memCpy(buf, *(void**)((char*)&op + 4), (hkUint32)n << 2);
        void** it = (void**)dst->m_p1;
        void** end = it + n;
        for (; it < end; ++it)
            hkWorldObject_addRef((hkWorldObject*)*it);
        break;
    }

    case 0xc:
        hkWorldObject_addRef((hkWorldObject*)dst->m_p1);
        hkWorldObject_addRef((hkWorldObject*)dst->m_p2);
        if (self->m_deferring) {
            if (self->m_delayedOps.m_size == (self->m_delayedOps.m_capacityAndFlags & 0x3fffffff))
                hkArrayUtil_reserveMore(&self->m_delayedOps, 0x14);
            hkWorldOperation* d = self->m_delayedOps.m_data + self->m_delayedOps.m_size;
            *(hkUint32*)((char*)d + 0)  = *(hkUint32*)((char*)dst + 0);
            *(hkUint32*)((char*)d + 4)  = *(hkUint32*)((char*)dst + 4);
            *(hkUint32*)((char*)d + 8)  = *(hkUint32*)((char*)dst + 8);
            *(hkUint32*)((char*)d + 0xc) = *(hkUint32*)((char*)dst + 0xc);
            *(hkUint32*)((char*)d + 0x10) = *(hkUint32*)((char*)dst + 0x10);
            ++self->m_delayedOps.m_size;
            --self->m_ops.m_size;
        }
        break;

    case 0x11:
        hkWorldObject_addRef((hkWorldObject*)dst->m_p1);
        {
            void* p = g_hkMemory->allocate(0x20, 0x24);
            if (p == 0) {
                dst->m_p2 = 0;
            } else {
                const hkUint32* s = *(const hkUint32**)((char*)&op + 8);
                hkUint32* d = (hkUint32*)p;
                d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
                d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
                dst->m_p2 = p;
            }
        }
        break;

    case 0x1d:
        hkWorldObject_addRef((hkWorldObject*)dst->m_p1);
        goto dec_counters;

    case 0x1e:
        ((hkRefBase*)dst->m_p1)->removeReference();
dec_counters:
        --self->m_ops.m_size;
        --*(int*)((char*)self->m_ctx + 0x88);
        break;

    default:
        break;
    }

    self->m_criticalSection.leave();
}

// @ 0x0109b420
hkWorldOperationQueue::~hkWorldOperationQueue()
{
    DeleteCriticalSection(&m_criticalSection);
    if ((m_delayedOps.m_capacityAndFlags & 0x80000000) == 0) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        mem->deallocateChunk(m_delayedOps.m_data,
            ((m_delayedOps.m_capacityAndFlags & 0x3fffffff) * 5) * 4, 0x14);
    }
    if ((m_ops.m_capacityAndFlags & 0x80000000) == 0) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        mem->deallocateChunk(m_ops.m_data,
            ((m_ops.m_capacityAndFlags & 0x3fffffff) * 5) * 4, 0x14);
    }
}
