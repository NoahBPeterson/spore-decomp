// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// cKeySlot::operator=: one entry of the sparse key list (bit 31 = no object, else a ref-counted pointer).
struct cSlotObject {
    virtual void AddRef();
    virtual void Release();
};
struct cSlotValue {
    void Assign(cSlotValue* rhs);   // 0x00ac9480
    cSlotObject* mpObject;
};
struct cKeySlot {
    unsigned int mFlags;
    cSlotValue mpValue;
    cKeySlot& operator=(const cKeySlot& rhs);
};

// @ 0x00b0d050 ??4cKeySlot@@QAEAAU0@ABU0@@Z
cKeySlot& cKeySlot::operator=(const cKeySlot& rhs)
{
    bool bRhsEmpty = (rhs.mFlags >> 31) & 1;
    if (bRhsEmpty) {
        bool bEmpty = ((mFlags >> 31) & 1) != 0;
        if (!bEmpty && mpValue.mpObject != 0) {
            mpValue.mpObject->Release();
            mFlags = rhs.mFlags;
            return *this;
        }
    } else if (!bRhsEmpty && ((mFlags >> 31) & 1) != 0) {
        if (&mpValue != 0) {
            mpValue.mpObject = rhs.mpValue.mpObject;
            if (mpValue.mpObject != 0) {
                mpValue.mpObject->AddRef();
                mFlags = rhs.mFlags;
                return *this;
            }
        }
    } else {
        mpValue.Assign((cSlotValue*)&rhs.mpValue);
    }
    mFlags = rhs.mFlags;
    return *this;
}

#include "../../../src/game/include/eastl/memory.h"

// @ 0x00b0d210
template cKeySlot* eastl::copy_backward_impl::do_copy<cKeySlot>(cKeySlot*, cKeySlot*, cKeySlot*);

// @ 0x00b0d1d0
template cKeySlot* eastl::copy_impl::do_copy<cKeySlot>(cKeySlot*, cKeySlot*, cKeySlot*);
