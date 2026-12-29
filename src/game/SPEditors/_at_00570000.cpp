// src/game/SPEditors/_at_00570000.cpp -- migrated from slice(s) s005709b0, s0056fb90 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00570000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/Traits/cFeatureVector.h"
#include <new>
#include <string.h>
#include <math.h>
#include "SP/cObstacleManager.h"
#include "EA/IO/IStream.h"
#include "Spui/cUIHints.h"
extern wchar_t gEmptyString16[];
typedef ObstacleMultimap::InsertResult InsertResult;
struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct VectorU32 {  // defined in SPBake/SPEditorResource.cpp
    bool empty() const;  // 0x00526430
};

// Preserve unused storage from the original inlined /Od helpers.
template<int N> inline void ScratchSlots() { uint32_t slots[N]; }

// ---- items of slice s0056fb90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Elem1cB {                        // 0x1c-byte element: 4-byte key + 0x18-byte payload
    uint32_t key;                       // +0
    struct Payload {
        char b[0x18];
        void DoDestroyValues();         // 0x00553fb0 (thiscall ret 0)
        void AssignFrom(const void* src);  // 0x0050d440 (thiscall ret 4)
    } body;                            // +4
    // An explicit p->~Elem1cB() makes cl /Od emit the destroy call plus the
    // guarded "scalar deleting destructor" tail (operator delete) seen in the original.
    ~Elem1cB() { body.DoDestroyValues(); }
};
Elem1cB* UninitCopyB(Elem1cB* first, Elem1cB* last, Elem1cB* dst);   // 0x00570400 (cdecl)
struct Sub { void Init(); };                                          // @ 0x00571640
struct Big {
    Sub a;                                  // +0
    char padA[0x1c - 1];                    // +1
    Sub b;                                  // +0x1c
    char padB[0x38 - 0x1c - 1];             // +0x1d
    float vx, vy, vz;                       // +0x38
    char padC[0x50 - 0x44];                 // +0x44
    bool flag;                              // +0x50
    char padD[3];                           // +0x51
    int value;                              // +0x54
    Big* Init();                            // @ 0x00570870
};
// ---- items of slice s0056fb90 end

// ---- items of slice s005709b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Allocator {
    const char* mpName;
    Allocator(const char* = 0) {}
};
struct Key12 {
    uint32_t mA;
    uint32_t mB;
    float mC;
    bool operator<(const Key12& rhs) const;      // 0x5715d0
    bool operator==(const Key12& rhs) const;     // 0x571610
};
struct KeyVector {
    Key12* mpBegin;
    Key12* mpEnd;
    Key12* mpCapacity;
    Allocator mAllocator;

    KeyVector(const Allocator& = Allocator()) : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVector();                                                            // 0x5719a0 (frees the buffer)
    Key12* insert(Key12* position, const Key12& value);                      // 0x5718f0
};
struct FeatureVector {};    // TraitData::Intersect (TraitVector.cpp) takes this view
struct cFeatureVector : FeatureVector, KeyVector {
    char pad10[4];                 // +0x10 .. +0x13
    unsigned char mSorted;         // +0x14 (compare/flag byte passed to lower_bound)
    char pad15[3];                 // +0x15 .. +0x17
    float mfLen;                   // +0x18

    cFeatureVector();                                        // 0x571640
    // destruction: run over the elements, then let the base release the buffer.
    ~cFeatureVector()                                        // out of line copy: 0x564470
    {
        for (Key12* p = mpBegin; p < mpEnd; ++p)
            ;
    }
    void clear();                                            // 0x571680
    Key12* begin();                                          // 0x5716c0
    Key12* end();                                            // 0x5716e0
    void ResetResourceType();                                // 0x571700
    void assign(const cFeatureVector& other);                // 0x571720
    float add(const Key12& key, float value);                // 0x571790
    InsertResult insertValue(const Key12& value);            // 0x571840

    // out-of-line callee (0x526430), named from the PDB
};
struct WeightPair {
    uint32_t mKey;      // +0x00
    float mVal;         // +0x04
};
struct WeightVector {
    WeightPair* mpBegin;    // +0x00
    WeightPair* mpEnd;      // +0x04
};
struct cTraitQuery {
    char mUnk00[0x1c];              // +0x00
    cFeatureVector mFeatures;       // +0x1c  the query's own feature vector
    WeightVector mWeights;          // +0x38
    char mUnk40[0x10];              // +0x40
    unsigned char mWeighted;        // +0x50  non-zero: weight both inputs first
    char mUnk51[3];                 // +0x51 .. +0x53
    uint32_t mMode;                 // +0x54  similarity operator index

    float Compute(cFeatureVector* a, cFeatureVector* b);   // 0x5709b0
    float Op1(cFeatureVector* a, cFeatureVector* b);       // 0x570c40
    float Op2(cFeatureVector* a, cFeatureVector* b);       // 0x570e50
    float Op3(cFeatureVector* a, cFeatureVector* b);       // 0x571100
};
struct Range { Key12* first; Key12* second; Range() {} };   // user constructor: returned through a hidden pointer, as retail's equal_range does
struct cTraitSet : cFeatureVector {
    Range FUN_00555980(const Key12& key);    // 0x00555980  equal_range
};
extern cTraitSet g_traitSet_15e4a1c;          // 0x15e4a1c  global trait-frequency set
struct TraitData {
    unsigned char mFlag;                                      // +0x00
    TraitData() { mFlag = 0; }
    float Intersect(FeatureVector* a, FeatureVector* b);     // 0x005704c0 (ignores this)
};
// ---- items of slice s005709b0 end

// ---- items of slice s005709b0_g7 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Key12_s0057_09b0__g7 {
    uint32_t mA;    // +0x00
    uint32_t mB;    // +0x04
    float mC;       // +0x08
};
struct cFeatureVector_s0057_09b0__g7 {
    Key12_s0057_09b0__g7* mpBegin;     // +0x00
    Key12_s0057_09b0__g7* mpEnd;       // +0x04
    Key12_s0057_09b0__g7* mpCapacity;  // +0x08
};
// ---- items of slice s005709b0_g7 end

// ---- byte-exact version migrated from slice s00570400 ----
struct C_0050d440 { void FUN_0050d440(unsigned int); };   // 0x0050d440 (thiscall)
#pragma pack(push, 1)
struct Fr0_00570400 {
    int v_l100;
    int v_l96;
    int v_l92;
    int v_l88;
    int dead0[18];
    int v_l12;
    char dead1;
    char dead2;
    char dead3;
    unsigned char v_l5;
};
#pragma pack(pop)

// @ 0x00570e50
float cTraitQuery::Op2(cFeatureVector* a, cFeatureVector* b)
{
    struct H {
        static __forceinline Key12* End(cTraitSet& s) { return s.mpEnd; }
        static __forceinline Key12* Find3(cTraitSet& s, const Key12& k) {
            Range r = s.FUN_00555980(k);
            ScratchSlots<3>();
            if (r.first != r.second)
                return r.first;
            return End(s);
        }
        static __forceinline Key12* Find5(cTraitSet& s, const Key12& k) {
            Range r = s.FUN_00555980(k);
            ScratchSlots<5>();
            if (r.first != r.second)
                return r.first;
            return End(s);
        }
    };
    Key12* p = a->begin();
    Key12* f = b->begin();
    Key12* h = a->end();
    Key12* s = b->end();
    float i = 0.0f;
    float q = 0.0f;
    float n = 0.0f;

    while (p != h && f != s) {
        for (; p != h && f != s && *p < *f; ++p) {
            Key12* pA = p;
            if (H::Find3(g_traitSet_15e4a1c, *pA) != H::End(g_traitSet_15e4a1c))
                i += 1.0f;
        }
        for (; p != h && f != s && *f < *p; ++f) {
            Key12* pB = f;
            if (H::Find3(g_traitSet_15e4a1c, *pB) != H::End(g_traitSet_15e4a1c))
                q += 1.0f;
        }
        for (; *p == *f && p != h && f != s; ++p, ++f) {
            Key12* pC = p;
            if (H::Find5(g_traitSet_15e4a1c, *pC) != H::End(g_traitSet_15e4a1c)) {
                n += 1.0f;
                i += 1.0f;
                q += 1.0f;
            }
        }
    }
    struct TD { unsigned char f; };
    return ((TraitData*)&TD())->Intersect(a, b) * (i + q) / (2.0f * n);
}

// @ 0x00571640
cFeatureVector::cFeatureVector()
{
    mfLen = 0.0f;
}

// @ 0x00571700
void cFeatureVector::ResetResourceType()
{
    ((VectorU32*)this)->empty();
}

// ---- moved from slice s005718f0 ----
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Variant.h"
#include <intrin.h>

#define PVCAT2_s5700(a, b) a##b
#define PVCAT_s5700(a, b) PVCAT2_s5700(a, b)
#define PV_s5700 virtual void PVCAT_s5700(pv_, __COUNTER__)();
#define PV2_s5700 PV_s5700 PV_s5700
#define PV4_s5700 PV2_s5700 PV2_s5700
#define PV8_s5700 PV4_s5700 PV4_s5700
#define PV16_s5700 PV8_s5700 PV8_s5700

namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

// @ 0x00571ed0
uint32_t __cdecl RandomUint32(uint32_t n)
{
    return SP::sMathRandom.RandomUint32Uniform(n);
}

// The retail Variant::Clear is a member the generated header does not declare; use a derived stand-in.
struct Variant_s00571ee0 : EA::Variant {
    void Clear();
};

// @ 0x00571ee0
void Variant_s00571ee0::Clear()
{
    if (mFlags & 4)
        Destruct(0);
}

namespace EA { namespace IO { bool __cdecl StreamWrite(EA::IO::IStream* s, const void* p, uint32_t n); }}   // 0x93a9a0

// @ 0x00571f10
EA::IO::IStream* __cdecl WriteBool(EA::IO::IStream* s, bool b)
{
    b = (b != 0);
    // retail returns StreamWrite's eax as it is
    return ((EA::IO::IStream* (__cdecl*)(EA::IO::IStream*, const void*, uint32_t))&EA::IO::StreamWrite)(s, &b, 1);
}

namespace EA { namespace IO {
bool __cdecl WriteUint32(EA::IO::IStream* s, const uint32_t* p, uint32_t n, int endian);
} }

struct IStreamHolder_s00571f40 {
    PV4_s5700 PV2_s5700
    virtual EA::IO::IStream* GetStream();     // +0x18
};
struct ISerializer_s00571f40 {
    PV8_s5700
    virtual IStreamHolder_s00571f40* GetHolder();   // +0x20
};
inline bool WriteUint32_s00571f40_inline(EA::IO::IStream* st, uint32_t v)
{
    return EA::IO::WriteUint32(st, &v, 1, 0);
}

// @ 0x00571f40
ISerializer_s00571f40& __cdecl operator<<(ISerializer_s00571f40& s, const uint32_t& v)
{
    WriteUint32_s00571f40_inline(s.GetHolder()->GetStream(), v);
    return s;
}

namespace SP {
struct IGameModes_s00572400 {
    PV2_s5700 PV_s5700
    virtual void Activate(uint32_t id);   // +0x0c
};
struct IGameModeManager_s00572400 {
    PV8_s5700 PV4_s5700 PV2_s5700
    virtual IGameModes_s00572400* GetModes();   // +0x38
};
struct IApp_s00572400 {
    PV16_s5700 PV4_s5700
    virtual IGameModeManager_s00572400* GetModeManager();   // +0x50
};
IApp_s00572400* __cdecl App_s00572400();

}

namespace SP {
struct cAppModeEditorBase_s00572450 {
    char pad0[0x260];
    uint64_t mRange1;            // +0x260
    uint64_t mRange2;            // +0x268
    uint64_t mRange0;            // +0x270

    void SetRanges(const uint64_t& r0, const uint64_t& r1, const uint64_t& r2);
};

}

cUIHints* __cdecl UIManager_s00572550();            // 0x67cac0
namespace SP {
struct cGameState_s00572550 { bool IsReady(); };                // 0x678ed0
cGameState_s00572550* __cdecl GameState_s00572550();            // 0x67caf0
}

// @ 0x00572550
void __cdecl ResetUIIfReady()
{
    if (SP::GameState_s00572550()->IsReady())
        UIManager_s00572550()->SetEnabled(1, 1);
}

// ---- moved from slice s00572580 ----
struct AtomicRefCounted_s005725b0 {
    void* mpVtbl;
    uint32_t mPad;
    long mnRefCount;       // +0x08
    inline void AddRef() { _InterlockedIncrement(&mnRefCount); }
};
struct AtomicRefPtr_s005725b0 {
    AtomicRefCounted_s005725b0* mp;
    AtomicRefPtr_s005725b0(AtomicRefCounted_s005725b0* p);
};

// @ 0x005725b0
AtomicRefPtr_s005725b0::AtomicRefPtr_s005725b0(AtomicRefCounted_s005725b0* p) : mp(p)
{
    if (mp)
        mp->AddRef();
}

struct String16_s005726c0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void clear();
};

// ---- moved from slice s00576140 ----
namespace SP {
struct cResourceKey_s00576440 { uint32_t instanceID, typeID, groupID; };
struct cEditorLaunchData_s00576140 {
    char pad0[0xc];
    int mEditorID;                    // +0xc
    char pad10[0x65 - 0x10];
    bool mb65;
    char pad66[0x6e - 0x66];
    bool mbShowBackground;           // +0x6e
};
struct cSPEditorModel_s00576140 {
    char pad0[0x58];
    int mModelType;                  // +0x58
};
struct cGameView_s00576440 {
    void AddLayer(cResourceKey_s00576440 key, void* handler, int a, float x, float y, float z, int b, int c);  // 0x67aaf0
    void ClearLayers();                                                                // 0x67a120
};
cGameView_s00576440* GameViewA_s00576440();   // 0x67cac0
cGameView_s00576440* GameViewB_s00576440();   // 0x67caf0
extern cResourceKey_s00576440 kBackgroundLayerA_s00576440;   // 0x0150cfe8
extern cResourceKey_s00576440 kBackgroundLayerB_s00576440;   // 0x0150d024

class cAppModeEditorBase_s00576140 {
public:
    char pad0[0x1c];
    uint32_t mLayerHandler;                       // +0x1c
    char pad20[0x98 - 0x20];
    void* mEditorSaveModelPtr;                    // +0x98
    char pad9c[0x1cc - 0x9c];
    cEditorLaunchData_s00576140* mLaunchData;     // +0x1cc
    char pad1d0[0x4f0 - 0x1d0];
    int mBackgroundEnabled[6];                    // +0x4f0

    cSPEditorModel_s00576140* SaveModel() { return (cSPEditorModel_s00576140*)mEditorSaveModelPtr; }
    int GetEditorCategory();
    void UpdateBackgroundLayer();
};

// @ 0x00576140
int cAppModeEditorBase_s00576140::GetEditorCategory()
{
    int result = 6;
    if (mLaunchData) {
        switch (mLaunchData->mEditorID) {
        case 0x1d2ec0a0: case 0x1d2ec0a4: case 0x1d2ec0a5: case 0x1d2ec0a6: case 0x1d2ec0a7:
        case 0x3615a30b:
            result = 0;
            break;
        case 0xb7af8ff8: case 0x281f5960: case 0x290adace: case 0x312e9d6a: case 0x465c50ba:
        case 0x5bf8f774:
            result = 1;
            break;
        case 0x8707be7d: case 0x99e92f05: case 0xbdd15f3d: case 0xd817cd63: case 0x4e3f7777:
        case 0x72c49181:
            result = 2;
            break;
        case 0x8f963dcb: case 0x96b24187: case 0x99f87089: case 0x9ad7d4aa: case 0xbc1041e6:
        case 0xc15695da: case 0xf670aa43: case 0x1a4e0708: case 0x1f2a25b6: case 0x2090a11b:
        case 0x2a5147a9: case 0x441cd3e6: case 0x449c040f: case 0x7d433fad:
            result = 3;
            break;
        case 0x9adf00a9: case 0xa56567f7: case 0x156276d1: case 0x247e2615: case 0x37e82da1:
            result = 4;
            break;
        case 0xe46c381e: case 0xfd4902bd:
            result = 5;
            break;
        }
    } else {
        switch (SaveModel()->mModelType) {
        case 0xdfad9f51:
            result = 0;
            break;
        case 0x9ea3031a:
            result = 1;
            break;
        case 0x99e92f05: case 0xbdd15f3d: case 0x47c10953: case 0x4e3f7777: case 0x72c49181:
            result = 2;
            break;
        case 0x8f963dcb: case 0x98e03c0d: case 0x9ad7d4aa: case 0xbc1041e6: case 0xc0b74287:
        case 0xc15695da: case 0xf670aa43: case 0x1a4e0708: case 0x1f2a25b6: case 0x2090a11b:
        case 0x2a5147a9: case 0x441cd3e6: case 0x449c040f: case 0x7d433fad:
            result = 3;
            break;
        case 0xccc35c46: case 0x372e2c04: case 0x4178b8e8: case 0x65672ade:
            result = 4;
            break;
        default: break;
        }
    }
    return result;
}

// @ 0x00576440
void cAppModeEditorBase_s00576140::UpdateBackgroundLayer()
{
    if (GameViewB_s00576440() && mLaunchData && mLaunchData->mbShowBackground) {
        int category = GetEditorCategory();
        if (category < 6 && mBackgroundEnabled[category] == 1) {
            GameViewB_s00576440()->ClearLayers();
            switch (GetEditorCategory()) {
            case 0:
                GameViewB_s00576440()->AddLayer(kBackgroundLayerA_s00576440, &mLayerHandler, 0, -1.0f, -1.0f, 0.0f, 0, 0);
                break;
            case 1:
                GameViewB_s00576440()->AddLayer(kBackgroundLayerB_s00576440, &mLayerHandler, 0, -1.0f, -1.0f, 0.0f, 0, 0);
                break;
            default:
                return;
            }
            ((cUIHints*)GameViewA_s00576440())->SetEnabled(0, 1);   // 0x67c420
        }
    }
}

struct Vector3_s00576550 {
    float x, y, z;
    Vector3_s00576550() {}
    Vector3_s00576550(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
inline Vector3_s00576550 operator-(const Vector3_s00576550& a, const Vector3_s00576550& b)
{
    return Vector3_s00576550(a.x - b.x, a.y - b.y, a.z - b.z);
}
extern Vector3_s00576550 sHoverCenter_s00576550;   // 0x015e4f18
class cAppModeEditorBase_s00576550 {
public:
    PV16_s5700 PV_s5700
    virtual uint32_t GetEditorID();     // +0x44
    char pad4[0x31c - 4];
    int mEditorMode;                    // +0x31c
    char pad320[0x59c - 0x320];
    uint32_t mHoverResult;              // +0x59c
    float mHoverRadius;                 // +0x5a0

    uint32_t PickHover(const Vector3_s00576550& pos);
};

// @ 0x00576550
uint32_t cAppModeEditorBase_s00576550::PickHover(const Vector3_s00576550& pos)
{
    if (GetEditorID() == 0x465c50ba && mEditorMode == 2)
        return 0;
    Vector3_s00576550 d = pos - sHoverCenter_s00576550;
    if (d.y * d.y + d.z * d.z + d.x * d.x < mHoverRadius * mHoverRadius)
        return mHoverResult;
    return 0;
}
}

namespace eastl {
class allocator_s00576750 { public: allocator_s00576750(const char* = 0) {} };
template <typename T, typename Allocator = allocator_s00576750>
class basic_string_s00576750 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    explicit basic_string_s00576750(const Allocator& a);
};
}

// @ 0x00576750
template <>
eastl::basic_string_s00576750<char>::basic_string_s00576750(const eastl::allocator_s00576750&)
    : mpBegin(((char*)gEmptyString16)), mpEnd(((char*)gEmptyString16)), mpCapacity(((char*)gEmptyString16) + 1)
{
}

// @ 0x00576770
template <>
eastl::basic_string_s00576750<wchar_t>::basic_string_s00576750(const eastl::allocator_s00576750&)
    : mpBegin((wchar_t*)((char*)gEmptyString16)), mpEnd((wchar_t*)((char*)gEmptyString16)), mpCapacity((wchar_t*)((char*)gEmptyString16) + 1)
{
}

// ---- moved from slice s0057bfb0 ----
extern "C" char g_13eb938[];
extern "C" char g_13ef094[];
void operator delete[](void* p);
void operator delete(void* p);

namespace SP {
struct cEditorNamedResource_s0057ccf0 {
    char pad0[0xc];
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void* ScalarDelete(unsigned int flags);
};

}
