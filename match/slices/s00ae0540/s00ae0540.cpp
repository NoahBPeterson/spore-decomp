// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
#include <new>
struct IRefCounted {
    virtual int AddRef();
    virtual int Release();
};
template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(const AutoRefCount& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
};
typedef AutoRefCount<IRefCounted> Ref;
struct RefVector {
    Ref* mpBegin;       // +0x00
    Ref* mpEnd;         // +0x04
    Ref* mpCapacity;    // +0x08
    void DoInsertValueEnd(Ref* where, const Ref& value);   // 0x00aea5d0
    void push_back(const Ref& value) {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) Ref(value);
        } else {
            DoInsertValueEnd(mpEnd, value);
        }
    }
};
struct IProvider {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual IRefCounted* Get(unsigned int id);
};
struct Container : IProvider {
    RefVector mItems;           // +0x04
};

// @ 0x00ae0540
extern "C" void __cdecl FUN_00ae0540(void* unused, Container* c)
{
    IRefCounted* raw = 0;
    if (c) {
        raw = c->Get(0x2a0349a);
    }
    Ref p(raw);
    c->mItems.push_back(p);
}
