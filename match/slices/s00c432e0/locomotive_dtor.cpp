// SP::cLocomotiveObject::~cLocomotiveObject (0x00c432e0).
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"

void EAFree(void* p);                                        // 0x00f47380

namespace SP {

struct cILocomotion {
    virtual void AddRef();
    virtual void Release();
};

// EA::AutoRefCount
template <typename T>
class AutoRefCount {
public:
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }

    void Reset()
    {
        T* const pTemp = mpObject;
        if (pTemp) {
            mpObject = 0;
            pTemp->Release();
        }
    }

    T* mpObject;
};

// eastl::vector with the sp allocator: the block is freed when the count in front of it is not zero.
struct sp_vector {
    ~sp_vector()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            EAFree(mpBegin);
    }

    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
};

// eastl::basic_string's shape with an inline buffer.
struct FixedBuffer {
    ~FixedBuffer()
    {
        if (mpBegin && mpBegin != mpInlineBuffer)
            EAFree(mpBegin);
    }

    void*    mpBegin;
    void*    mpEnd;
    void*    mpCapacity;
    uint32_t mUnknown0c;
    void*    mpInlineBuffer;                                 // +0x10
};

// spstl::sp_fixed_vector<EA::AutoRefCount<cSpatialObject>, 128>
struct NeighborVector {
    ~NeighborVector();                                       // 0x00ad92d0

    uint32_t mUnknown00[0x218 / 4];
};

struct cSpatialObject {
    virtual ~cSpatialObject();                               // 0x00c8a420

    uint32_t mUnknown04[0xd0 / 4];
};

struct cAStarClient {
    virtual ~cAStarClient();                                 // 0x00ac5430

    void* mQueueEntry;
};

class cLocomotiveObject : public cSpatialObject, public cAStarClient {
public:
    virtual ~cLocomotiveObject();

    sp_vector                  mExternalForces;                    // +0x0dc
    uint32_t                   mUnknown0e8[(0xf0 - 0xe8) / 4];
    FixedBuffer                mBuffer0f0;                   // +0x0f0
    uint32_t                   mUnknown104[(0x1f4 - 0x104) / 4];
    sp_vector                  mGoalWaypoints;               // +0x1f4
    uint32_t                   mUnknown200[(0x278 - 0x200) / 4];
    NeighborVector             mNeighbors;                   // +0x278
    sp_vector                  mSteeringFunctions;           // +0x490
    uint32_t                   mUnknown49c[(0x4b8 - 0x49c) / 4];
    sp_vector                  mPathInQueue;                 // +0x4b8
    uint32_t                   mUnknown4c4[(0x4cc - 0x4c4) / 4];
    AutoRefCount<cILocomotion> mpLocomotion;                 // +0x4cc
};

// @ 0x00c432e0
cLocomotiveObject::~cLocomotiveObject()
{
    mpLocomotion.Reset();
}

}  // namespace SP
