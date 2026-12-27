// Intrusive reference release of the generic Object base (built without optimization).
extern "C" long __cdecl _InterlockedExchange(long volatile* target, long value);
extern "C" long __cdecl _InterlockedDecrement(long volatile* target);
#pragma intrinsic(_InterlockedExchange, _InterlockedDecrement)

class Object {
public:
    virtual int v0();
    virtual int v1();
    virtual ~Object();                       // scalar deleting destructor (+8)
    volatile long mRef;
    int Release();
};

// @ 0x00432a70
int Object::Release()
{
    int n = _InterlockedDecrement(&mRef);
    if (n == 0) {
        _InterlockedExchange(&mRef, 1);
        delete this;
    }
    return n;
}
