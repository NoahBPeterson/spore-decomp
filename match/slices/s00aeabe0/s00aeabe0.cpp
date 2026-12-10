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
    void* Erase(Ref* first, Ref* last);                    // 0x00e25bd0
    void Reserve(unsigned int n);                          // 0x00d01790
    void push_back(const Ref& value) {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) Ref(value);
        } else {
            DoInsertValueEnd(mpEnd, value);
        }
    }
};
struct IA { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void* GetB(); };
struct IStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Done();                                                    // vt+0x1c
    virtual IA* GetA();                                                     // vt+0x20
    virtual void v9();
    virtual void Fetch(unsigned int id, IRefCounted** out, int flag);       // vt+0x28
};
extern "C" void __cdecl FUN_0093a780(void* b, int* pCount, int one, int zero);   // 0x0093a780

// @ 0x00aeabe0
extern "C" void __cdecl FUN_00aeabe0(IStream* s, RefVector* v)
{
    v->Erase(v->mpBegin, v->mpEnd);
    int count = 0;
    void* b = s->GetA()->GetB();
    FUN_0093a780(b, &count, 1, 0);
    v->Reserve(count);
    for (unsigned int i = 0; i < (unsigned int)count; ++i) {
        Ref r;
        s->Fetch(0x37abb49, &r.mpObject, 0);
        v->push_back(r);
    }
    s->Done();
}

// @ 0x00b05de0
extern "C" void __cdecl FUN_00b05de0(IStream* s, RefVector* v)
{
    v->Erase(v->mpBegin, v->mpEnd);
    int count = 0;
    void* b = s->GetA()->GetB();
    FUN_0093a780(b, &count, 1, 0);
    v->Reserve(count);
    for (unsigned int i = 0; i < (unsigned int)count; ++i) {
        Ref r;
        s->Fetch(0x2c9cc8e, &r.mpObject, 0);
        v->push_back(r);
    }
    s->Done();
}
