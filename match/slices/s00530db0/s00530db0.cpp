// Slice s00530db0: Swarm skin-paint "distribute" effect component
// (cSPSkinPaintDistributeEffect): ctor/dtor, SetWorld, Stop / Clear, IsRunning, plus the
// eastl uninitialized_copy and vector insert-fill helpers. Unoptimized module:
// /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include "types.h"

typedef unsigned int size_t;
template <int N> inline void ScratchSlots() { uint32_t s[N]; }

void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
inline void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, name, flags, debugFlags, file, line); }
void* EASTL_Allocate(void* allocator, size_t size, int align, int flags);   // 0x0042dee0
extern "C" void EASTL_allocator_deallocate(void* p);                        // 0x00f47380

// ---------------------------------------------------------------- pair / vector
struct PairIF {
    int first;
    float second;
    PairIF() : first(0), second(0.0f) {}
};
struct VectorIF {
    PairIF* mpBegin;
    PairIF* mpEnd;
    PairIF* mpCapacity;
    uint32_t mAlloc[2];
    VectorIF() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoInsertValues(PairIF* position, uint32_t n, const PairIF& value);   // @ 0x00530db0
};

// The returned iterator is eastl's generic_iterator wrapper, i.e. a non-POD class (it has its own
// constructors), which is why the retail function returns it through a hidden pointer: at 0x0053120b
// it stores the end iterator into `*(ebp+8)` and hands that pointer back in eax. A trivial one-member
// struct here would be returned in eax instead (cl then returned the raw `dest` value).
struct PairIter {
    PairIF* mIterator;
    PairIter(PairIF* p) : mIterator(p) {}
    PairIF& operator*() const { return *mIterator; }
    PairIter& operator++() { ++mIterator; return *this; }
};
inline bool operator!=(const PairIter& a, const PairIter& b) { return a.mIterator != b.mIterator; }
inline void* operator new(size_t, void* p) { return p; }

// @ 0x005311a0
// uninitialized_copy: construct [first,last) into dest, returning the end iterator.
PairIter uninitialized_copy(PairIter first, PairIter last, PairIter dest)
{
    PairIter currentDest(dest);
    for (; first != last; ++first, ++currentDest) {
        // the new-expression's value lands in a local: retail reserves that frame slot
        PairIF* q = ::new(&*currentDest) PairIF(*first);
    }
    return currentDest;
}

// ---------------------------------------------------------------- @ 0x00530db0
extern "C" void     __cdecl FUN_0052c8f0(PairIF* dst, uint32_t n, const PairIF* value, uint8_t tag);  // 0x0052c8f0 fill_n (retail passes a fourth, unused byte)
extern "C" PairIF*  __cdecl FUN_004554f0(const PairIF* first, const PairIF* last, PairIF* dest);       // 0x004554f0 copy

// eastl's DoInsertValues helpers for PairIF, as retail's /Od body inlines them
namespace if_530db0 {
struct false_type_ { false_type_() {} };
struct has_trivial_relocate_ : false_type_ { has_trivial_relocate_() {} };
struct GenericIterator {   // eastl::generic_iterator<PairIF*>
    PairIF* mIterator;
    explicit GenericIterator(PairIF* const& x) : mIterator(x) {}
};
GenericIterator UninitCopyImpl(GenericIterator first, GenericIterator last, GenericIterator result, false_type_);  // 0x005311a0
void UninitFillNImpl(GenericIterator first, uint32_t n, const PairIF& value, false_type_);                        // 0x0052c8f0
inline void uninitialized_copy(PairIF* first, PairIF* last, PairIF* result)
{
    const GenericIterator i(UninitCopyImpl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
inline void uninitialized_fill_n_ptr(PairIF* first, uint32_t n, const PairIF& value)
{
    UninitFillNImpl(GenericIterator(first), n, value, has_trivial_relocate_());
}
struct copy_backward_impl {
    static PairIF* do_copy(PairIF* first, PairIF* last, PairIF* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
inline void CopyBackward(PairIF* first, PairIF* last, PairIF* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl::do_copy(first, last, dest);
}
inline void fill(PairIF* first, PairIF* last, const PairIF& value)
{
    for (; first != last; ++first)
        *first = value;
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    EASTL_allocator_deallocate(pBlock);
}
inline void DoFree(PairIF* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        FreeBlock(p, n * sizeof(PairIF));
}
}  // namespace if_530db0

// @ 0x00530db0
void VectorIF::DoInsertValues(PairIF* position, uint32_t n, const PairIF& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const PairIF temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            PairIF* const pEnd = mpEnd;
            if (n < nExtra) {
                if_530db0::uninitialized_copy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                if_530db0::CopyBackward(position, pEnd - n, pEnd);
                if_530db0::fill(position, position + n, temp);
            } else {
                if_530db0::uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                if_530db0::uninitialized_copy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                if_530db0::fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        PairIF* const pNewData = nNewSize ? (PairIF*)EASTL_Allocate(mAlloc, nNewSize * sizeof(PairIF), 4, 0) : 0;
        PairIF* pNewEnd = FUN_004554f0(mpBegin, position, pNewData);
        ScratchSlots<8>();
        if_530db0::uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = FUN_004554f0(position, mpEnd, pNewEnd + n);
        ScratchSlots<8>();
        if_530db0::DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// ---------------------------------------------------------------- Swarm component
struct cIComponent {
    cIComponent() {}
    virtual ~cIComponent() {}
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void Stop(int immediate);   // +0x0c
};
struct RefCountTemplate {
    int mRefCount;
    RefCountTemplate() : mRefCount(0) {}
    virtual ~RefCountTemplate() {}
    virtual int AddRef();
    virtual int Release();
};
struct cComponentBase : cIComponent, RefCountTemplate {
    cComponentBase() {}
    virtual ~cComponentBase() {}
    virtual int AddRef();
    virtual int Release();
};

struct cIVisualEffect {
    virtual void e0();
    virtual void e1();
    virtual void e2();
    virtual void Stop(int immediate);   // +0x0c
    virtual bool IsActive();            // +0x10
};

struct VectorAutoRef {
    cIVisualEffect** mpBegin;
    cIVisualEffect** mpEnd;
    cIVisualEffect** mpCapacity;
    uint32_t mAlloc[2];
    VectorAutoRef() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VectorAutoRef();
    cIVisualEffect** erase(cIVisualEffect** first, cIVisualEffect** last);   // 0x00533500
};

void* GetPaintSystem();     // 0x00401080
struct cPaintSystem { bool IsPaused(); };   // IsPaused @ 0x00525a40 (thiscall)

class cSPSkinPaintDistributeEffect : public cComponentBase { public:
    void* mpDesc;                       // +0x0c
    void* mpWorld;                      // +0x10
    int mComponentId;                   // +0x14
    VectorAutoRef mEffectsList;         // +0x18
    bool mNeedsFirstTick;               // +0x2c
    cSPSkinPaintDistributeEffect(void* desc, int componentId);   // @ 0x00531270
    ~cSPSkinPaintDistributeEffect();                             // @ 0x00531310
    void SetWorld(void* world, void* b, void* c);                // @ 0x00531360
    void Clear();                                                // @ 0x00531380
    void Start(void* a);                                         // @ 0x005313c0
    void Stop(int immediate);                                    // @ 0x005313e0
    bool IsRunning();                                            // @ 0x00531470
};

// ---------------------------------------------------------------- @ 0x00531270
cSPSkinPaintDistributeEffect::cSPSkinPaintDistributeEffect(void* desc, int componentId)
    : mpDesc(desc), mpWorld(0), mComponentId(componentId)
{
}

// ---------------------------------------------------------------- @ 0x00531310
cSPSkinPaintDistributeEffect::~cSPSkinPaintDistributeEffect()
{
}

// ---------------------------------------------------------------- @ 0x00531220
cSPSkinPaintDistributeEffect* CreateDistributeEffect(void* desc, int componentId)
{
    return new ("Swarm", 0, 0, 0, 0) cSPSkinPaintDistributeEffect(desc, componentId);
}

// ---------------------------------------------------------------- @ 0x00531360
void cSPSkinPaintDistributeEffect::SetWorld(void* world, void* b, void* c)
{
    (void)b;
    (void)c;
    mpWorld = world;
    mNeedsFirstTick = false;
}

// ---------------------------------------------------------------- @ 0x00531380
void cSPSkinPaintDistributeEffect::Clear()
{
    mEffectsList.erase(mEffectsList.mpBegin, mEffectsList.mpEnd);
    mpWorld = 0;
}

// ---------------------------------------------------------------- @ 0x005313c0
void cSPSkinPaintDistributeEffect::Start(void* a)
{
    (void)a;
    mNeedsFirstTick = true;
}

// ---------------------------------------------------------------- @ 0x005313e0
void cSPSkinPaintDistributeEffect::Stop(int immediate)
{
    GetPaintSystem();
    for (cIVisualEffect** p = mEffectsList.mpBegin; p != mEffectsList.mpEnd; ++p)
        (*p)->Stop(immediate);
    mEffectsList.erase(mEffectsList.mpBegin, mEffectsList.mpEnd);
    mNeedsFirstTick = false;
}

// ---------------------------------------------------------------- @ 0x00531470
bool cSPSkinPaintDistributeEffect::IsRunning()
{
    if (!mNeedsFirstTick) {
        void* p = GetPaintSystem();
        if (!((cPaintSystem*)p)->IsPaused()) {
            for (uint32_t i = 0; i < (uint32_t)(mEffectsList.mpEnd - mEffectsList.mpBegin); ++i) {
                if (mEffectsList.mpBegin[i]->IsActive())
                    return true;
            }
            return false;
        }
    }
    return true;
}
