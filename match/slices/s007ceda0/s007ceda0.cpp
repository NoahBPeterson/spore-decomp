// Flags: /O2 /MD /Gy /EHsc /TP /GS-
// Releases the reference counted object held at +8: decrement its count, then undo the
// decrement again if the count fell below one (the object is not freed here).
#include <intrin.h>

struct RefCounted {
    int           mUnused0;
    int           mUnused4;
    volatile long mnRefCount;   // +0x08
};

struct RefHolder {
    int         mUnused0;
    int         mUnused4;
    RefCounted* mpObject;       // +0x08

    void ReleaseObject();
};

// @ 0x007ceda0
void RefHolder::ReleaseObject()
{
    RefCounted* object = mpObject;
    if (object) {
        volatile long* count = &object->mnRefCount;
        _InterlockedDecrement(count);
        if (_InterlockedExchangeAdd(count, 0) < 1)
            _InterlockedIncrement(count);
        else
            _InterlockedExchangeAdd(count, 0);
    }
}
