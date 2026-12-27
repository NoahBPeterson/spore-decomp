// The editor's model-mesh upload job (BM::BuildJob): constructor and implicit destructor.
// Unoptimised editor module: /Od /Ob1 /MD /Gy /TP.
#include "game/types.h"
#include "SP/cJob.h"

extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)

namespace Resource_s0040_4660 {
struct ThreadedObject_s0040_4660 { virtual int Release(); };       // 0x00404f90
}
namespace mig_s00425240 { struct ObjectVector { void Free(); }; }  // 0x00425990
struct RawVec8 { void dealloc(); };                                // 0x0045daf0
struct Vec124 { void Free(); };                                    // 0x00424b40
struct TransformVec_s0041e090 { void clearDtors(); };              // 0x0041e090
struct R004748c0 { void F(); };                                    // 0x004748c0
struct cAtomicRefCounted { int AddRef(); };                        // 0x00461290
namespace SP { struct CEditorResourceThunk { virtual int f(void* p); }; }   // 0x00561150
struct Range7c_s004777e0 { void DestroyRange7c(char* first, char* last); };   // 0x004777e0
// 0x8c-byte subobject.
struct SubObject {
    uint32_t mData[0x8c / 4];
    SubObject();                                                   // 0x00460f80
    ~SubObject();                                                  // 0x00418a10
};

namespace {

// /Od reserves a stack slot for an unused local of an inlined callee; at function scope it lands at
// the bottom of the frame.
template <int N>
inline void ScratchSlots_s00469590()
{
    uint32_t s[N];
}

struct ModelMesh_s00469590 {
    virtual int AddRef();                 // 0x00461290
    virtual int Release();                // 0x00472970
};

struct Holder_s00469590 {
    virtual int AddRef();
    virtual int Release();
};

// EA::Thread::AtomicInt<int>: the constructor stores with an interlocked exchange.
struct AtomicInt_s00469590 {
    volatile long mValue;
    AtomicInt_s00469590(long n = 0) { _InterlockedExchange(&mValue, n); }
};

// IRefCount-like primary base (vtable 0x13eb938).  Its destructor is the only user-declared
// destructor in the primary chain: the 0x13f1ab0 layer's is implicit, which is why the complete
// destructor restores 0x13eb938 and not 0x13f1ab0.
struct UploadIRef_s00469590 {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~UploadIRef_s00469590() {}
};

// cILayer-like base (vtable 0x13f1ab0); implicit constructor and destructor.
struct UploadLayer_s00469590 : UploadIRef_s00469590 {
    virtual void DrawLayer() = 0;
};

// Refcount base (vtable 0x13ef094) with the counter at +0x04 of the subobject.
struct UploadRef_s00469590 {
    virtual ~UploadRef_s00469590() {}
    AtomicInt_s00469590 mRefCount;
};

struct MeshObjRef_s00469590 {
    ModelMesh_s00469590* p;
    MeshObjRef_s00469590() : p(0) {}
    ~MeshObjRef_s00469590()
    {
        if (p)
            p->Release();
    }
};

struct HolderRef_s00469590 {
    Holder_s00469590* p;
    HolderRef_s00469590() : p(0) {}
    ~HolderRef_s00469590()
    {
        ScratchSlots_s00469590<3>();
        if (p)
            p->Release();
    }
};

// 0x14-byte vector with 0x38-byte elements: the inline constructor zeroes the three pointers.
struct TransformVec_s00469590 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    TransformVec_s00469590() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~TransformVec_s00469590() { ((TransformVec_s0041e090*)this)->clearDtors(); }
};

// 0x14-byte vector of eastl::string16.
struct StrVec_s00469590 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    StrVec_s00469590() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~StrVec_s00469590() { ((R004748c0*)this)->F(); }
};

struct ThreadedRef_s00469590 {
    Resource_s0040_4660::ThreadedObject_s0040_4660* p;
    ThreadedRef_s00469590() : p(0) {}
    ~ThreadedRef_s00469590()
    {
        ScratchSlots_s00469590<3>();
        if (p)
            p->Resource_s0040_4660::ThreadedObject_s0040_4660::Release();
    }
};

struct Vector3_s00469590 {
    float x, y, z;
};

struct JobRef_s00469590 {
    SP::cJob* p;
    JobRef_s00469590() : p(0) {}
    ~JobRef_s00469590()
    {
        if (p)
            p->SP::cJob::Release();
    }
};

// eastl::fixed_vector's destructor destroys the live range inline (trivial element destructors leave
// an empty loop at /Od) and then calls the out-of-line storage base destructor.
template <class T>
inline void Destruct_s00469590(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}

// 0x38-byte fixed_vector<uint32_t, 8>: three pointers, two allocator words, a zeroed flag and
// 8 inline elements at +0x18.
struct U32Vec_s00469590 {
    uint32_t* mpBegin;                    // +0x00
    uint32_t* mpEnd;                      // +0x04
    uint32_t* mpCapacity;                 // +0x08
    uint32_t mAllocator[2];               // +0x0c
    uint32_t mFlag;                       // +0x14
    uint32_t mStorage[8];                 // +0x18
    U32Vec_s00469590();                   // 0x00472740
    ~U32Vec_s00469590()
    {
        Destruct_s00469590(mpBegin, mpEnd);
        ((mig_s00425240::ObjectVector*)this)->Free();
    }
};

// 0x58-byte fixed_vector of 8-byte spans.
struct SizedSpan_s00469590 {
    int mCount;
    void* mpData;
};

// 0x1f18-byte fixed vector of 64 0x7c-byte elements (inline storage at +0x18); the destructor is
// inline: destroy the range, then free.
struct BigVec_s00469590 {
    uint32_t* mpBegin;                    // +0x00
    uint32_t* mpEnd;                      // +0x04
    uint32_t* mpCapacity;                 // +0x08
    uint32_t mAllocator[2];               // +0x0c
    uint32_t mFlags;                      // +0x14
    uint32_t mStorage[0x1f00 / 4];        // +0x18
    BigVec_s00469590();                   // 0x00472800
    ~BigVec_s00469590()
    {
        ((Range7c_s004777e0*)this)->DestroyRange7c((char*)mpBegin, (char*)mpEnd);
        ((Vec124*)this)->Free();
    }
};

}  // namespace

// 0x58-byte fixed_vector of 8-byte spans, under the name its constructor is defined by.
struct FixedBuf_004727a0 {
    SizedSpan_s00469590* mpBegin;         // +0x00
    SizedSpan_s00469590* mpEnd;           // +0x04
    SizedSpan_s00469590* mpCapacity;      // +0x08
    uint32_t mAllocator[2];               // +0x0c
    uint32_t mFlag;                       // +0x14
    SizedSpan_s00469590 mStorage[8];      // +0x18
    FixedBuf_004727a0();                  // 0x004727a0
    ~FixedBuf_004727a0()
    {
        Destruct_s00469590(mpBegin, mpEnd);
        ((RawVec8*)this)->dealloc();
    }
};

namespace BM {

// The destructor is compiler-generated from the members and bases.
// @ 0x00469790
class BuildJob : public UploadLayer_s00469590, public UploadRef_s00469590 {
public:
    virtual int AddRef() { return ((cAtomicRefCounted*)this)->AddRef(); }
    virtual int Release();                // 0x00472970
    virtual void DrawLayer() { ((SP::CEditorResourceThunk*)this)->SP::CEditorResourceThunk::f(0); }

    MeshObjRef_s00469590 mpMesh;          // +0x00c
    HolderRef_s00469590 mpHolder;         // +0x010
    SubObject mSeven;                     // +0x014
    TransformVec_s00469590 mXforms;       // +0x0a0
    StrVec_s00469590 mStrings;            // +0x0b4
    ThreadedRef_s00469590 mThread;        // +0x0c8
    Vector3_s00469590 mOffset;            // +0x0cc
    uint32_t mInstanceID;                 // +0x0d8
    uint32_t mTypeID;                     // +0x0dc
    JobRef_s00469590 mJob;                // +0x0e0
    uint8_t* mBytesBegin;                 // +0x0e4
    uint8_t* mBytesEnd;                   // +0x0e8
    U32Vec_s00469590 mPartRanges;         // +0x0ec
    U32Vec_s00469590 mVertexCounts;       // +0x124
    FixedBuf_004727a0 mSpans;             // +0x15c
    BigVec_s00469590 mBig;                // +0x1b4

    BuildJob();
};


// @ 0x00469590
// The retail frame has two unused slots around the member-initialisation temporaries: `p30` occupies
// the top one and the inlined ScratchSlots local the bottom one.
BuildJob::BuildJob()
{
    int p30;
    ScratchSlots_s00469590<1>();
}

}  // namespace BM
