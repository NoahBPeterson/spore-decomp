// eastl::vector<T, fixed_vector_allocator>::DoAssignFromIterator(first, last, random_access_iterator_tag) for two
// fixed-buffer vectors: fixed_string<wchar_t,32,1> elements (0x54 bytes, 0x006731e0) and cAction elements (0x58 bytes,
// 0x00673570).
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /fp:fast

extern "C" void __cdecl FUN_00f47380(void*);                                  // operator delete

template <class T> struct GenericIterator {
    T* mp;
    GenericIterator(T* p) : mp(p) {}
    GenericIterator(const GenericIterator& x) : mp(x.mp) {}
};

struct DetokString { char data[0x54]; };
struct cAction { char data[0x58]; };

struct DetokStringVector {
    DetokString* mpBegin;
    DetokString* mpEnd;
    DetokString* mpCapacity;
    int mAllocator;
    void* mpPoolBegin;                                                        // +0x10: the fixed buffer
    DetokString* DoRealloc(unsigned int n, const DetokString* first, const DetokString* last);   // 0x00673120
    void DoDestroyValues(DetokString* first, DetokString* last);                                 // 0x00672d70
    void DoAssignFromIterator(const DetokString* first, const DetokString* last, int tag);
};

struct cActionVector {
    cAction* mpBegin;
    cAction* mpEnd;
    cAction* mpCapacity;
    int mAllocator;
    void* mpPoolBegin;
    cAction* DoRealloc(unsigned int n, const cAction* first, const cAction* last);   // 0x00673180
    void DoDestroyValues(cAction* first, cAction* last);                             // 0x00672d30
    void DoAssignFromIterator(const cAction* first, const cAction* last, int tag);
};

extern "C" void* __cdecl FUN_00672910(void* first, void* last, void* dest);                         // copy
struct TrivialTag_6731e0 { TrivialTag_6731e0() {} };
template <class P> struct GenIt_6731e0 {
    P mIterator;
    explicit GenIt_6731e0(P p) : mIterator(p) {}
};
GenIt_6731e0<DetokString*> __cdecl FUN_00672c30(GenIt_6731e0<const DetokString*> first, GenIt_6731e0<const DetokString*> last, GenIt_6731e0<DetokString*> dest, TrivialTag_6731e0);   // 0x00672c30
extern "C" void* __cdecl FUN_00672c90(void* first, void* last, void* dest);                         // copy
GenIt_6731e0<cAction*> __cdecl FUN_00672f00(GenIt_6731e0<const cAction*> first, GenIt_6731e0<const cAction*> last, GenIt_6731e0<cAction*> dest, TrivialTag_6731e0);   // 0x00672f00

inline DetokString* UCP_6731e0(const DetokString* first, const DetokString* last, DetokString* result)
{
    const GenIt_6731e0<DetokString*> i(FUN_00672c30(GenIt_6731e0<const DetokString*>(first), GenIt_6731e0<const DetokString*>(last), GenIt_6731e0<DetokString*>(result), TrivialTag_6731e0()));
    return i.mIterator;
}

// @ 0x006731e0
void DetokStringVector::DoAssignFromIterator(const DetokString* first, const DetokString* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        DetokString* const pNewData = DoRealloc(n, first, last);
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            FUN_00f47380(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        DetokString* const pNewEnd = (DetokString*)FUN_00672910((void*)first, (void*)last, mpBegin);
        DoDestroyValues(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const DetokString* const pMid = first + (mpEnd - mpBegin);
        FUN_00672910((void*)first, (void*)pMid, mpBegin);
        mpEnd = UCP_6731e0(pMid, last, mpEnd);
    }
}

inline cAction* UCP_673570(const cAction* first, const cAction* last, cAction* result)
{
    const GenIt_6731e0<cAction*> i(FUN_00672f00(GenIt_6731e0<const cAction*>(first), GenIt_6731e0<const cAction*>(last), GenIt_6731e0<cAction*>(result), TrivialTag_6731e0()));
    return i.mIterator;
}

// @ 0x00673570
void cActionVector::DoAssignFromIterator(const cAction* first, const cAction* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        cAction* const pNewData = DoRealloc(n, first, last);
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            FUN_00f47380(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        cAction* const pNewEnd = (cAction*)FUN_00672c90((void*)first, (void*)last, mpBegin);
        DoDestroyValues(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const cAction* const pMid = first + (mpEnd - mpBegin);
        FUN_00672c90((void*)first, (void*)pMid, mpBegin);
        mpEnd = UCP_673570(pMid, last, mpEnd);
    }
}
