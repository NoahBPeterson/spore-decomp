// Functions near 0x00572580 whose own source file is not known yet.
#include <new>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include <intrin.h>
#include "types.h"

#pragma intrinsic(sqrt)
static inline float InlineSqrt(float x) { return (float)sqrt((double)x); }

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8

struct UintArray {
    uint32_t mData[1];
    // @ 0x00572580
    uint32_t* At(int i);
    // @ 0x00572590
    UintArray* Self();
};

uint32_t* UintArray::At(int i) { return &mData[i]; }
UintArray* UintArray::Self() { return this; }

struct AtomicRefCounted {
    void* mpVtbl;
    uint32_t mPad;
    long mnRefCount;       // +0x08
    inline void AddRef() { _InterlockedIncrement(&mnRefCount); }
};

struct IRefCount {
    virtual int AddRef();     // +0x00
    virtual int Release();    // +0x04
};

struct IObject {
    virtual void* Cast(uint32_t id);   // +0x00
    virtual int AddRef();              // +0x04
    virtual int Release();             // +0x08
};

struct ObjectPtr {
    IObject* mp;
    ObjectPtr(const ObjectPtr& x);
};

// @ 0x005725d0
ObjectPtr::ObjectPtr(const ObjectPtr& x) : mp(x.mp)
{
    if (mp)
        mp->AddRef();
}

struct IRefCountPtr {
    IRefCount* mp;
    IRefCountPtr(IRefCount* p);
};

namespace EA {
template <typename T>
class RectT { public:
    T mLeft, mTop, mRight, mBottom;
    RectT& operator=(const RectT& r);
};

template class RectT<float>;
}

struct RefCounted {
    virtual ~RefCounted();
    int mnRefCount;        // +0x04
    inline void AddRef() { ++mnRefCount; }
    inline void Release() {
        if (--mnRefCount == 0) {
            mnRefCount = 1;
            delete this;
        }
    }
};

namespace SP {
template <int N>
class MessageBasicRC { public:
    union Data {
        void* mpVoid;
        IRefCount* mpRC;
        uint64_t mUint64;
    };
    void* mpVtbl;
    int mnRefCount;
    Data mData[N];        // +0x08
    uint32_t mId;
    uint32_t mPad;
    uint32_t mRCFlags;

    void SetIRefCount(int i, IRefCount* p);
};

template class MessageBasicRC<5>;
}

struct IStream;
namespace EA { namespace IO {
uint32_t __cdecl WriteUint32(IStream* s, const uint32_t* p, uint32_t n, int endian);
} }

struct IStreamHolder {
    PV4 PV2
    virtual IStream* GetStream();     // +0x18
};
struct ISerializer {
    PV8
    virtual IStreamHolder* GetHolder();   // +0x20
};

inline uint32_t WriteUint32(IStream* st, uint32_t v) { return EA::IO::WriteUint32(st, &v, 1, 0); }

bool __cdecl WriteUint32Value(ISerializer* s, const uint32_t* v);

// @ 0x005728f0  find_first_of over reverse iterators (find_last_of helper)

inline wchar_t ToLower16(wchar_t c)
{
    if (c <= 0xff)
        return (wchar_t)tolower((uint8_t)c);
    return c;
}

int __cdecl CompareI16(const wchar_t* a, const wchar_t* b, uint32_t n);

namespace EA { namespace Random {
class RandomLinearCongruential {
public:
    uint32_t mnSeed;
    double RandomDoubleUniform();
};
} }
extern EA::Random::RandomLinearCongruential sMathRandom;

inline float RandomRangeInline(float a, float b)
{
    const double lo = a;
    const double hi = b;
    const double r = sMathRandom.RandomDoubleUniform();
    const double d = lo + (hi - lo) * r;
    if (d >= hi)
        return (float)hi;
    if (d < lo)
        return (float)lo;
    return (float)d;
}

float __cdecl RandomRange(float a, float b);

namespace EA { namespace Messaging {
struct IHandler;
struct IServer;
bool RemoveHandler(IServer* server, IHandler* handler, const uint32_t* ids, uint32_t count, int priority);

struct HandlerRegistration {
    IServer* mpServer;
    IHandler* mpHandler;
    const uint32_t* mpIds;
    uint32_t mnCount;
    int mnPriority;
    void Unregister();
};

} }

namespace Simulator {
class cThemeMusicManagerBase {
public:
    cThemeMusicManagerBase() : mField04(0) {}
    virtual ~cThemeMusicManagerBase();
    uint32_t mField04;
};

class cThemeMusicManager : public cThemeMusicManagerBase {
public:
    cThemeMusicManager();
    virtual ~cThemeMusicManager();
    uint32_t mField08;
    uint32_t mField0C;
    uint32_t mField10;
    bool mbField14;
    bool mbField15;
    uint32_t mField18;
    uint32_t mField1C;
    uint32_t mField20;
    uint32_t mField24;
    uint32_t mField28;
};

}

struct ComplexityEntry {      // 0x8c bytes
    int mCost;                // +0x00
    uint32_t pad04[3];
    int mBakeCost;            // +0x10
    uint32_t pad14[(0x8c - 0x14) / 4];
};

struct EntryVector {
    ComplexityEntry* mpBegin;
    ComplexityEntry* mpEnd;
    int size() const { return mpEnd - mpBegin; }
    const ComplexityEntry& operator[](int i) const { return mpBegin[i]; }
};

struct ComplexityBlock {
    char pad0[0x1c];
    EntryVector mEntries;         // +0x1c
    int GetEntryCount();
};

struct BlockPtrVector {
    ComplexityBlock** mpBegin;
    ComplexityBlock** mpEnd;
    ComplexityBlock** mpCapacity;
    int size() const { return mpEnd - mpBegin; }
    ComplexityBlock* operator[](int i) const { return mpBegin[i]; }
    int GetSize();
};

template <typename T> inline const T& max_alt(const T& a, const T& b) { return (a < b) ? b : a; }

// @ 0x00572b30  (/arch:SSE /fp:fast)
float __cdecl GetComplexityFraction(const BlockPtrVector& blocks);

namespace EA { namespace Hash { uint32_t FNV1_String16(const wchar_t* s, uint32_t seed, int lowercase); } }

uint32_t __cdecl IDFromName16(const wchar_t* name);

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Point3 { float x, y, z; };

struct CollisionFilter {
    uint32_t mTypes[2];
    uint32_t mA, mB, mC;
    uint8_t mMode;
    bool mbFlag;
    CollisionFilter() { mTypes[0] = 0; mTypes[1] = 0; mA = 0; mB = 0; mC = 0; mbFlag = false; }
    void SetType(uint32_t i) { if (i < 64) mTypes[i >> 5] |= 1u << (i & 31); }
};

struct ICollider {
    PV8 PV
    virtual int Raycast(const Vector3* start, const Vector3* end, int a, Vector3* hit, Vector3* normal,
                        CollisionFilter* filter, int b, int c);   // +0x24
};
struct IModelManager {
    PV8 PV2
    virtual uint32_t GetTypeIndex(uint32_t id, int flags);   // +0x28
};
struct cCreature { void SetVisible(int); };      // 0xa04a90
namespace SP {
IModelManager* ModelManager();
class cSPPlayMode { public: float GetHeightOffset(); };
struct cCreatureStructure { char pad0[0x2c]; Point3 mOffset; };
class cSPEditorAnimatedCreatureManager { public:
    cCreatureStructure* GetCreatureStructure(uint32_t id);
    ::cCreature* GetCreature(uint32_t id);
};
}

struct cEditorGround {
    char pad0[0x7c];
    SP::cSPPlayMode* mpPlayMode;     // +0x7c
    char pad80[4];
    ICollider* mpCollider84;         // +0x84
    char pad88[4];
    ICollider* mpCollider8C;         // +0x8c
    char pad90[0x31c - 0x90];
    int mEditorMode;                 // +0x31c
    char pad320[0x360 - 0x320];
    SP::cSPEditorAnimatedCreatureManager* mpCreatureMgr;   // +0x360
    uint32_t mCreatureId;            // +0x364
};

struct IWindowManager {
    PV16 PV16 PV
    virtual int IsModal();                        // +0x84
};
namespace SP { IWindowManager* WindowManager(); }

struct cCursorMgr {
    uint32_t GetCursor();        // 0x8013c0
    void SetCursor(uint32_t id); // 0x801bb0
};

