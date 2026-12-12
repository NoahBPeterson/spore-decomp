// Havok 3.1 object constructor: a hkReferencedObject holding an hkArray<hkUint16> that is sized from a
// stream's virtual query and filled with 0xFFFF.
#include "types.h"

extern "C" char g_14a4a2c[];                                  // vtable
extern "C" void FUN_0107f4a0(void* array, int numElem, int sizeElem);   // hkArrayUtil::_reserveExactly

struct hkUint16Array {
    unsigned short* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline void init() { m_data = 0; m_size = 0; m_capacityAndFlags = 0x80000000; }
    __forceinline void setSize(int n)
    {
        int oldSize = m_size;
        if (n > oldSize) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            if (cap < n) {
                int want = n;
                if (want < cap * 2) want = cap * 2;
                FUN_0107f4a0(this, want, 2);
            }
            for (int i = oldSize; i < n; i++) m_data[i] = 0xffff;
        }
        m_size = n;
    }
};

struct hkSizedSource {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int getCount(int* out);                          // slot 7 (+0x1c)
};

struct hkIdArray {
    void* m_vtable;
    short m_memSizeAndFlags;
    short m_referenceCount;
    void* m_owner;
    hkUint16Array m_ids;

    hkIdArray(hkSizedSource** src, int, int, void* owner);
};

// @ 0x010dcbe0
hkIdArray::hkIdArray(hkSizedSource** src, int, int, void* owner)
{
    m_referenceCount = 1;
    m_owner = owner;
    m_vtable = g_14a4a2c;
    m_ids.init();
    if (owner) {
        int count[2];
        (*src)->getCount(&count[0]);
        m_ids.setSize(count[0]);
    }
}
