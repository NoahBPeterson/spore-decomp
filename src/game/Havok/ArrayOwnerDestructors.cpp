// Destructors of Havok shapes and agents whose only own member to free is one hkArray. The class's own vtable store is
// gone (a destructor called from the deleting one of the same class); what is left frees the array and installs the
// base table.
#include "game/types.h"
#include "hkThreadMemory.h"

extern "C" const char g_13ef094[];                       // hkBaseObject's vtable
extern uint32_t g_hkThreadMemoryTls;                     // 0x016e4174
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(uint32_t index);

enum { HK_MEMORY_CLASS_ARRAY = 0x14 };

template <class T>
struct hkOwnedArray
{
    T* m_data;
    int m_size;
    int m_capacityAndFlags;                              // bit 31: the array does not own its memory

    void release()
    {
        if ((static_cast<unsigned int>(m_capacityAndFlags) & 0x80000000u) == 0)
        {
            hkThreadMemory* memory = static_cast<hkThreadMemory*>(TlsGetValue(g_hkThreadMemoryTls));
            memory->deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * sizeof(T), HK_MEMORY_CLASS_ARRAY);
        }
    }
};

struct hkKeyAgentPair { uint32_t m_key; void* m_agent; };

// hkStorageSampledHeightFieldShape (the finish hook at 0x010c5d10 names the class): the fields its destructor uses.
struct hkStorageSampledHeightFieldShapeStorage
{
    const void* m_vtable;                                // +0x00
    unsigned short m_memSizeAndFlags;                    // +0x04
    short m_referenceCount;                              // +0x06
    uint32_t m_other[22];                        // +0x08
    hkOwnedArray<float> m_storage;                    // +0x60

    void destroy();
};

// @ 0x010c5d60
void hkStorageSampledHeightFieldShapeStorage::destroy()
{
    m_storage.release();
    m_vtable = g_13ef094;
}

// hkMultiRayConvexAgent: the fields its destructor uses.
struct hkMultiRayConvexAgentStorage
{
    const void* m_vtable;                                // +0x00
    unsigned short m_memSizeAndFlags;                    // +0x04
    short m_referenceCount;                              // +0x06
    uint32_t m_other[1];                        // +0x08
    hkOwnedArray<uint16_t> m_proxyIds;                    // +0x0c

    void destroy();
};

// @ 0x010cfcb0
void hkMultiRayConvexAgentStorage::destroy()
{
    m_proxyIds.release();
    m_vtable = g_13ef094;
}

// hkListAgent: the fields its destructor uses.
struct hkListAgentStorage
{
    const void* m_vtable;                                // +0x00
    unsigned short m_memSizeAndFlags;                    // +0x04
    short m_referenceCount;                              // +0x06
    uint32_t m_other[1];                        // +0x08
    hkOwnedArray<uint32_t> m_agents;                    // +0x0c

    void destroy();
};

// @ 0x010def60
void hkListAgentStorage::destroy()
{
    m_agents.release();
    m_vtable = g_13ef094;
}

// hkMultiSphereAgent: the fields its destructor uses.
struct hkMultiSphereAgentStorage
{
    const void* m_vtable;                                // +0x00
    unsigned short m_memSizeAndFlags;                    // +0x04
    short m_referenceCount;                              // +0x06
    uint32_t m_other[1];                        // +0x08
    hkOwnedArray<hkKeyAgentPair> m_agents;                    // +0x0c

    void destroy();
};

// @ 0x010e6790
void hkMultiSphereAgentStorage::destroy()
{
    m_agents.release();
    m_vtable = g_13ef094;
}
