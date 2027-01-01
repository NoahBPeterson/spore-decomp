// src/game/SPBake/SPEditorBlock.cpp -- migrated from slice(s) s00448fa0, s00437b00, s00447150, s00439110, s00451ef0, s00450f70, s0044f7c0, s0044f420, s0044e460, s0044d4f0, s0044bcf0, s0044ae00, s00449ed0, s00448380, s00446ff0, s00441440, s00441080, s00440110, s0043f3a0, s0043e3f0, s0043d690, s0043cad0, s0043bbc0, s0043ac40, s0043a460, s00438440 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorBlock.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "hkVector4.h"
#include "hkThreadMemory.h"
#include "sse_helpers.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "SP/cSPEditorBlock.h"
#include "SP/SPEditorBlockMath.h"
#include "SP/cMWModel.h"
#include "SP/cPropertyList.h"
#include "cSPBoundingBox.h"
#include "SP/cSPEditorHandle.h"
#include "SP/cSPEditorHandleDeform.h"
#include "SP/cSPEditorHandleRotationRing.h"
#include "SP/cSPEditorModel.h"
#include "cSPVector3.h"
#include <math.h>
#include <xmmintrin.h>   // also switches /arch:SSE scalar float codegen to SSE at /Od
#include "EA/ArgScript/cIParser.h"
#include "SP/cEffectsRenderer.h"
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include "EA/Audio/Sound.h"
#include "SP/cSPEditorHandleBallConnector.h"
#include "SP/cSPEditorHandleRotationBall.h"
#include <stddef.h>
#include <float.h>
#include "SP/cSPEditorSnapVector.h"
#include "EA/Swarm/cIComponent.h"
#include "eastl/map.h"
#include "cSPTransform.h"
#include <xmmintrin.h>
#include "EA/COM/IUnknown32.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cSPEditorBlockSnap.h"
#include "SP/PropertyHelpers.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "SP/cSPEditorBlockSpine.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "SP/cIModelManager.h"

// Several partial views of one object live in this file; these forward a call from one view to the view that defines it.
template <class T> __forceinline T* ViewAs(void* object) { return static_cast<T*>(object); }
template <class T> __forceinline const T* ViewAsConst(const void* object) { return static_cast<const T*>(object); }

extern float const g_f1470f1c;   // 0x01470f1c
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern unsigned long g_hkThreadMemoryTlsIndex;
void* CopyRangeRet(void* a, void* b, void* c);
extern const rw::math::fpu::Vector3Template<float,0> kZeroVec;
void TransposeInto(float *, float *);
struct Basis;
struct V3;
int ClassifyAgainstSymmetryPlane(V3 *, float, float, float, Basis *);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Counted {  // defined in SPGonzago/SPFruitManager.cpp
    int Release();  // 0x0040f360
};
struct FadeController {  // defined in SPGonzago/SPUISpace.cpp
    void Update(float);  // 0x00433b30
};
extern "C" bool GetPropertyAsKey_006a1250(const void* list, unsigned int key, void* out) throw(...);  // 0x006a1250
struct cSPEditorBlock_s004a_7c30;
bool BlockBlocked(cSPEditorBlock_s004a_7c30* block);  // 0x004a7e60
struct BitOwner;
bool FUN_0049b340(BitOwner* block);  // 0x0049b340
namespace SP {
struct cSPEditorModel_s004a_d550 {  // defined in Swarm/GameEffect.cpp
    void Update();  // 0x004ae250
}; }
struct VectorU32 {  // defined in SPBake/SPEditorResource.cpp
    __forceinline bool empty() const { return ((const VectorU32*)this)->empty(); }  // 0x00526430
};
extern "C" bool NotEqual(void const*, void const*) throw(...);  // 0x0041dd90
namespace SP { class cISPEditorTactilityManager; }
namespace SP { ::SP::cISPEditorTactilityManager* EditorTactilityManager(); }  // 0x00401060
void KillSeti(int);  // 0x004a88d0
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
using EA::COM::IUnknown32;

// ---- items of slice s00438440 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
} namespace SP { namespace W1G2_55 { struct ResKey3 { uint32_t a, b, c; }; }} namespace SP { using ::SP::W1G2_55::ResKey3;
}
namespace SP {
struct TripleVec { ResKey3* begin; ResKey3* end; };
}
namespace SP {
struct KeyOwner {
    __forceinline void GetKey(ResKey3* out);            // 00440B90
};
}
namespace SP {
struct PropertyList {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
    virtual bool HasProperty(uint32_t id);   // vtable +0x1C
};
}
namespace SP {
struct Node {
    bool Check();                        // 004ADC40
};
}
namespace SP {
class IMessageManager;
}
namespace SP {
struct LinkTarget {
    virtual void AddRef();               // vtable +0x00
    virtual void Release();              // vtable +0x04
};
}
namespace SP {
struct LinkRec {
    void*  field0;                       // +0x00
    LinkTarget*    field4;               // +0x04
    char   pad8[0x3C];
    int32_t field44;                     // +0x44
};
}
namespace SP {
struct EntityVec {
    IMessageManager** begin;
    IMessageManager** end;
    void push_back(IMessageManager* const& v);  // 004541F0
    void erase(IMessageManager** it);           // 00454330
};
}
namespace SP {
struct BitSet60 {
    uint32_t data[2];
    bool Get(int i) {
        if (i < 60) return (data[i >> 5] & (1u << (i % 32))) != 0;
        return false;
    }
    uint32_t GetWord(uint32_t i) const { return data[i >> 5]; }
    bool testw(uint32_t i) const {
        if (i < 60) return (GetWord(i) & (1u << (i % 32))) != 0;
        return false;
    }
    void Set(int i, bool v);             // 00435A10
};
}
namespace SP {
class IMessageManager { public:
    virtual void slot0();                // vtable +0x00
    virtual void AddRef();               // vtable +0x04
    virtual void Release();              // vtable +0x08

    char            pad04[8];            // +0x04
    PropertyList*   props;               // +0x0C
    char            pad10[0xC];          // +0x10
    uint32_t        keyA;                // +0x1C
    uint32_t        keyB;                // +0x20
    char            pad24[4];            // +0x24
    Node*           node;                // +0x28
    char            pad2c[0x33C - 0x2C];
    IMessageManager* link33c;// +0x33C
    EntityVec       entities;            // +0x340
    char            pad348[0x378 - 0x348];
    LinkRec*        linkRec;             // +0x378
    char            pad37c[0x3E0 - 0x37C];
    IMessageManager* link3e0;// +0x3E0
    IMessageManager* GetLink3e0() { return link3e0; }
    IMessageManager* link3e4;// +0x3E4
    char            pad3e8[0x774 - 0x3E8];
    TripleVec       vec774;              // +0x774 (each vector spans 0x78 bytes)
    char            pad77c[0x7EC - 0x77C];
    TripleVec       vec7ec;              // +0x7EC
    char            pad7f4[0x864 - 0x7F4];
    TripleVec       vec864;              // +0x864
    char            pad86c[0x8DC - 0x86C];
    TripleVec       vec8dc;              // +0x8DC
    char            pad8e4[0x954 - 0x8E4];
    TripleVec       vec954;              // +0x954
    char            pad95c[0x9CC - 0x95C];
    TripleVec       vec9cc;              // +0x9CC
    char            pad9d4[0xABC - 0x9D4];
    TripleVec       vecabc;              // +0xABC
    char            padac4[0xDC8 - 0xAC4];
    BitSet60        bits;                // +0xDC8

    bool FindEntry(KeyOwner* owner, int type);   // 00438440
    bool HasZeroKey(int type);                   // 004385E0
    void AddChildBlock(IMessageManager* e);      // 00438700
    void Attach(IMessageManager* e);            // 004388B0
    void RefreshLinked(IMessageManager* e);     // 00438A40
    void Detach(IMessageManager* e);            // 00438B10
    void SetLink3e0(IMessageManager* p);        // 00438CC0
    void SetLink3e4(IMessageManager* p);        // 00438DF0
    ResKey3 GetKey(int type, int sub);                        // 00438F20
    void SetFlag(int index, bool value);                     // 00435A10
    void SetLink(IMessageManager* p);           // 00435FD0
    int  GetCount();                                         // 0044F220
};
}
namespace SP {
}
namespace SP {
}
// ---- items of slice s00438440 end

// ---- items of slice s0043a460 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Vec3 { float x, y, z; };
}
namespace SP {
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
}
namespace SP {
class cSPEditorBlock_s0043_a460;
}
namespace SP {
enum eBlockUIState_s0043_a460 { kUIState0_s0043_a460 = 0, kUIState1_s0043_a460, kUIState2_s0043_a460, kUIState3_s0043_a460, kUIState4_s0043_a460, kUIState5_s0043_a460 };
}
namespace SP {
struct BlockRef_s0043_a460 {
    cSPEditorBlock_s0043_a460* mBlock;
    BlockRef_s0043_a460(cSPEditorBlock_s0043_a460* p) : mBlock(p) {}
    cSPEditorBlock_s0043_a460* operator->() const { return mBlock; }
    bool operator==(const BlockRef_s0043_a460& o) const { return mBlock == o.mBlock; }
};
}
namespace SP {
struct EmptyAllocator {
    EmptyAllocator() {}
    EmptyAllocator(const EmptyAllocator& x);          // 0x00429360
};
}
namespace SP {
} namespace mig5ac950 { using namespace ::SP; struct PileList {
    BlockRef_s0043_a460*      mBegin;      // +0x00
    BlockRef_s0043_a460*      mEnd;        // +0x04
    BlockRef_s0043_a460*      mCapacity;   // +0x08
    EmptyAllocator mAllocator;  // +0x0C

    PileList(const EmptyAllocator& a = EmptyAllocator())
        : mBegin(0), mEnd(0), mCapacity(0), mAllocator(a) {}
    BlockRef_s0043_a460* begin() const { return mBegin; }
    BlockRef_s0043_a460* end() const { return mEnd; }
    int size() const { return (int)(mEnd - mBegin); }
    BlockRef_s0043_a460& operator[](int i) const { return mBegin[i]; }
    void erase(BlockRef_s0043_a460* first, BlockRef_s0043_a460* last);      // 0x00454280
    ~PileList();                                   // 0x00453EB0
}; } namespace SP { using ::mig5ac950::PileList;
}
namespace SP {
BlockRef_s0043_a460* Remove(BlockRef_s0043_a460* first, BlockRef_s0043_a460* last, const BlockRef_s0043_a460& value);   // 0x004549B0
}
namespace SP {
struct BitSet60_s0043_a460 {
    uint32_t data[2];
    bool Get(int i) {
        if (i < 60) return (data[i >> 5] & (1u << (i % 32))) != 0;
        return false;
    }
    bool test(uint32_t n) const {
        uint32_t w;
        bool r;
        if (n < 60u) {
            w = data[n / 32];
            r = (w & (1u << (n % 32))) != 0;
        } else {
            r = false;
        }
        return r;
    }
};
}
namespace SP {
struct Model;
template <class T> struct Ptr_s0043_a460 {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct StatePair_43ab90 { uint32_t a, b; };
}
namespace SP {
struct KeyVec {
    void* begin;
    void* end;
    __forceinline bool empty() const { return ((const VectorU32*)this)->empty(); }   // 0x00526430
};
}
namespace SP {
class cSPEditorBlock_s0043_a460 { public:
    char     pad00[0x10];
    Ptr_s0043_a460<Model> mModel;    // +0x10
    char     pad14[0x38 - 0x14];
    uint8_t  f38;                    // +0x38
    uint8_t  f39;                    // +0x39
    char     pad3a[2];
    uint32_t f3c;                    // +0x3C
    uint32_t f40;                    // +0x40
    uint32_t f44;                    // +0x44
    char     pad48[0x1C0 - 0x48];
    float    mBaseJointScale;        // +0x1C0
    float    mUniformScale;          // +0x1C4
    char     pad1c8[0x1D8 - 0x1C8];
    float    f1d8;                   // +0x1D8
    char     pad1dc[0x3E0 - 0x1DC];
    void*    p3e0;                   // +0x3E0
    char     pad3e4[0x3F4 - 0x3E4];
    char     tbl3f4[12];             // +0x3F4
    char     tbl400[12];             // +0x400
    char     pad40c[0xA44 - 0x40C];
    KeyVec   keys;                   // +0xA44
    char     padA4c[0xDC8 - 0xA4C];
    BitSet60_s0043_a460 bits;                   // +0xDC8

    __forceinline bool F43ac40(int type, uint8_t a, uint8_t b);         // 0043AC40 (hex name, so the symbol check reads 0x0043ac40)
    bool F5a0();                                          // 0043A5A0
    bool F5c0();                                          // 0043A5C0
    float Length1();                                      // 0043A460
    Vec3* GetVec1(Vec3* out);                             // 0043A490
    float Length2();                                      // 0043A500
    Vec3* GetVec2(Vec3* out);                             // 0043A530
    bool SetUIState(eBlockUIState_s0043_a460 state, bool b1, bool b2, bool b3);   // 0x0043A5E0
    void F830(uint8_t p);                                 // 0043A830
    int  GetSkinIdentifierForPicking();                   // 0043A870 0x0043a870
    void F9a0(uint8_t a, uint8_t b);                      // 0043A9A0
    bool F9e0(uint8_t a, uint8_t b);                      // 0043A9E0
    bool Fb90(uint8_t p);                                 // 0043AB90
    void SetPartActive(int a, uint8_t b);                        // 0043CFC0
    __forceinline void F448a80();                                       // 00448A80
    void F448690(Vec4 v);                                 // 00448690
    __forceinline void F_0043cad0();                                     // 0043CAD0
};
}
namespace SP {
void BuildPileList(cSPEditorBlock_s0043_a460* block, PileList* piles, int flag);   // 0x0048C790
}
namespace SP {
extern const Vec4 g_v4_a;   // 015D21B8
}
namespace SP {
extern const Vec4 g_v4_b;   // 015D21D4
}
// ---- items of slice s0043a460 end

// ---- items of slice s0043ac40 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
template <class T> struct AutoRef_s0043_ac40 {      // EA::AutoRefCount<T>
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
}
namespace SP {
struct Bitset32_s0043_ac40 {                         // eastl::bitset<32> (BitsetBase<1>)
    uint32_t mWord[1];
    uint32_t& DoGetWord(size_t) { return mWord[0]; }
    void set(size_t i, bool value) {
        if (i < 32) {
            if (value)
                DoGetWord(i) |= 1u << (i % 32);
            else
                DoGetWord(i) &= ~(1u << (i % 32));
        }
    }
};
}
namespace SP {
struct Model {
    char     pad0[4];
    Bitset32_s0043_ac40 flags;   // +0x04
    char     pad8[0x5C - 8];
    uint8_t  state;              // +0x5C
};
}
namespace SP {
struct ModelState {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9();
    virtual void SetState(int flag, int state);   // vtbl +0x28
};
}
namespace SP {
struct State {
    uint8_t  a;      // +0
    uint8_t  b;      // +1
    uint16_t pad;    // +2
    int32_t  type;   // +4
};                   // size 8
inline bool operator==(const State& x, const State& y)
{
    return x.a == y.a && x.b == y.b && x.type == y.type;
}
}
namespace SP {
struct cSPEditorBlock_s0043_ac40 {
    char        pad00[0x10];
    AutoRef_s0043_ac40<Model> mModel;      // +0x10
    char        pad14[0x38 - 0x14];
    State       cur;         // +0x38
    State       prev;        // +0x40
    char        pad48[0x3EC - 0x48];
    AutoRef_s0043_ac40<ModelState> p3ec;   // +0x3EC
    AutoRef_s0043_ac40<Model> p3f0;        // +0x3F0

    bool F3AC40(int type, uint8_t a, uint8_t b);
};
}

__forceinline bool SP::cSPEditorBlock_s0043_a460::F43ac40(int type, uint8_t a, uint8_t b) { return ViewAs< ::SP::cSPEditorBlock_s0043_ac40>(this)->F3AC40(type, a, b); }
// ---- items of slice s0043ac40 end

// ---- items of slice s0043bbc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kMinTolerance;         // 0.01f
extern const float kMaxTolerance;         // 0.13f
namespace eastl {
template<class T> struct vector_s0043_bbc0 {
    T* mpBegin; T* mpEnd; T* mpCapacity; int mAllocator;
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
};
}
namespace eastl {
template<int N> class bitset { public:
    uint32_t mWord[(N + 31) / 32];
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    uint32_t DoGetWord(uint32_t i) const { return mWord[i >> 5]; }
    bool test(uint32_t i) const {
        if (i < N) return (DoGetWord(i) & (1u << (i % 32))) != 0;
        return false;
    }
    __forceinline void set(uint32_t i, bool value) {
        if (i < N) {
            if (value) DoGetWord(i) |= 1u << (i % 32);
            else DoGetWord(i) &= ~(1u << (i % 32));
        }
    }
};
}
namespace EA {
template<class T> struct AutoRefCount_s0043_bbc0 {
    T* mpObject;
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
using eastl::vector_s0043_bbc0;
using eastl::bitset;
using EA::AutoRefCount_s0043_bbc0;
struct cSPVector3_s0043_bbc0 {
    float x, y, z;
    cSPVector3_s0043_bbc0() {}
    cSPVector3_s0043_bbc0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cSPVector3_s0043_bbc0(const cSPVector3_s0043_bbc0& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
cSPVector3_s0043_bbc0 operator-(const cSPVector3_s0043_bbc0& a, const cSPVector3_s0043_bbc0& b);   // 0x41db10
struct cSPMatrix3_s0043_bbc0 {                      // rw::math::fpu::Matrix33Template<float,0>
    cSPVector3_s0043_bbc0 r[3];
    cSPMatrix3_s0043_bbc0() {}
    cSPMatrix3_s0043_bbc0(const cSPMatrix3_s0043_bbc0& o);     // Matrix3::Assign (0x41cb40), out of line
    const cSPVector3_s0043_bbc0& operator[](int i) const { return r[i]; }
};
struct cSPBoundingBox_s0043_bbc0 {
    cSPVector3_s0043_bbc0 mMin, mMax;
    cSPBoundingBox_s0043_bbc0();                                  // BoundingBox_Reset 0x409c00
    cSPBoundingBox_s0043_bbc0(const cSPBoundingBox_s0043_bbc0& o);           // 0x511140
    void Extend(const cSPVector3_s0043_bbc0& p);                  // BoundingBox::Extend 0x41bd50
    bool IsEmpty() const { return mMin[0] > mMax[0]; }
    void Add(const cSPBoundingBox_s0043_bbc0& o);                 // 0x43f050
    cSPVector3_s0043_bbc0 GetCorner(uint32_t mask) const;         // 0x43f290
};
namespace SP {
struct cPropertyList_s0043_bbc0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool HasProperty(uint32_t id);  // 0x006a2470 (SP::cPropertyList::HasProperty)
};
}
namespace SP {
bool GetPropertyAsKey(cPropertyList_s0043_bbc0* p, uint32_t id, uint32_t out);
}
namespace SP {
struct cMWModel_s0043_bbc0 { char pad[0x44]; bitset<64> mGroups; };
}
namespace SP {
struct S_004adbc0 {
    float GetScale();       // 0x4adaa0
    bool Func4adb80();      // 0x4adb80
    bool F_004adb80();      // 0x4adbc0
    bool Func4adc40();      // 0x4adc40 (symmetry enabled?)
};
}
namespace SP {
struct cSPEditorHandle_s0043_bbc0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void Update();                 // vtable +0x2c
};
}
namespace SP {
struct cSPEditorHandleRotationRing_s0043_bbc0 : cSPEditorHandle_s0043_bbc0 {
    char pad[0x92 - 4]; bool mbHidden;     // +0x92
    bool IsHidden() const { return mbHidden; }
};
}
namespace SP {
struct cSPEditorHandleRotationBall_s0043_bbc0 : cSPEditorHandle_s0043_bbc0 {};
}
namespace SP {
struct cSPEditorHandleDeform_s0043_bbc0 : cSPEditorHandle_s0043_bbc0 {
    char pad04[0x8c - 4];
    uint32_t mAnimationID;                 // +0x8c  (mData.mAnimationID)
    cSPVector3_s0043_bbc0 mStartPt;                   // +0x90
    cSPVector3_s0043_bbc0 mEndPt;                     // +0x9c
    char padA8[0x180 - 0xa8];
    float mDelta;                          // +0x180
    char pad184[0x1d4 - 0x184];
    bool mIsHiddenHandle;                  // +0x1d4
    bool mDoNotPlaceHandle;                // +0x1d5
    float GetDelta() const { return mDelta; }
};
}
namespace SP {
struct EditorPart;
}
namespace SP {
struct BlockList : vector_s0043_bbc0<AutoRefCount_s0043_bbc0<EditorPart> > { bool Func526430(); };  // SP::GetResourceTypeFromModelType (folded)
}
namespace SP {
struct cSPFadeController {               // at +0xdd0
    bool IsActive();                     // FadeController::IsActive 0x4340c0
    void Stop();                         // FadeController::Stop 0x434120
    void Start(uint32_t a, float t);     // 0x4342f0
};
}
cSPMatrix3_s0043_bbc0 MatA(SP::EditorPart* o, cSPMatrix3_s0043_bbc0 m);   // 0x49e880
cSPMatrix3_s0043_bbc0 MatB(SP::EditorPart* o);                 // 0x494270
float Vec3_AngleBetween(const cSPVector3_s0043_bbc0& a, const cSPVector3_s0043_bbc0& b);   // 0x454aa0
namespace SP {
struct EditorPart {
    char pad00[0x0c];
    AutoRefCount_s0043_bbc0<cPropertyList_s0043_bbc0> mPropList;                     // +0x0c
    AutoRefCount_s0043_bbc0<cMWModel_s0043_bbc0> mModel;                             // +0x10
    char pad14[0x28 - 0x14];
    S_004adbc0* mEditorModel;                              // +0x28
    char pad2c[0x48 - 0x2c];
    cSPVector3_s0043_bbc0 mPosition;                                      // +0x48
    char pad54[0x154 - 0x54];
    AutoRefCount_s0043_bbc0<cSPEditorHandleRotationRing_s0043_bbc0> mRotationRingHandles[3];   // +0x154
    AutoRefCount_s0043_bbc0<cSPEditorHandleRotationBall_s0043_bbc0> mRotationBallHandle;       // +0x160
    char pad164[0x1b0 - 0x164];
    int mBoneLengthHandleIndex;                                // +0x1b0
    int mEndJointHandleIndex;                                  // +0x1b4, -1 if there is none
    int mBaseJointHandleIndex;                                 // +0x1b8, -1 if there is none
    int mMiddleHandleIndex;                                    // +0x1bc, -1 if there is none
    char pad1c0[0x1d4 - 0x1c0];
    float mField1d4;                                           // +0x1d4
    float mScale;                                              // +0x1d8
    char pad1dc[0x218 - 0x1dc];
    float mRangeMin;                                           // +0x218
    float mRangeMax;                                           // +0x21c
    float mTolA, mTolB, mTol228, mTolC;                        // +0x220
    char pad230[0x340 - 0x230];
    BlockList mChildBlockList;                                 // +0x340
    char pad350[0x3c9 - 0x350];
    bool mField3c9;                                            // +0x3c9
    char pad3ca[0x3e0 - 0x3ca];
    AutoRefCount_s0043_bbc0<EditorPart> mSymmetricBlock;              // +0x3e0
    char pad3e4[0x3ec - 0x3e4];
    AutoRefCount_s0043_bbc0<EditorPart> mField3ec;                    // +0x3ec
    char pad3f0[0x448 - 0x3f0];
    float mField448;                                           // +0x448
    float mField44c;                                           // +0x44c
    char pad450[0x604 - 0x450];
    uint32_t mField604;                                        // +0x604
    uint32_t mField608;                                        // +0x608
    char pad60c[0x6cc - 0x60c];
    vector_s0043_bbc0<AutoRefCount_s0043_bbc0<cSPEditorHandleDeform_s0043_bbc0> > mDeformationHandles;   // +0x6cc
    char pad6dc[0x704 - 0x6dc];
    vector_s0043_bbc0<float> mSavedHandleDeltas;                          // +0x704
    char pad714[0x73c - 0x714];
    vector_s0043_bbc0<uint32_t> mSavedHandleAnimIDs;                      // +0x73c
    char pad74c[0xdc8 - 0x74c];
    bitset<60> mFlags;                                         // +0xdc8
    cSPFadeController mFader;                                  // +0xdd0
    char padfade[0xde4 - 0xdd1];
    uint32_t mFadeArg;                                         // +0xde4
    char padde8[0xdf4 - 0xde8];
    int mFadeId;                                               // +0xdf4

    float GetRangeMin() const { return mRangeMin; }
    float GetRangeMax() const { return mRangeMax; }
    S_004adbc0* GetEditorModel() const { return mEditorModel; }

    // slice s0043bbc0
    bool IsPinnedOrLocked(int);
    void F_43bc40(float v);
    bool F_43bc70(float a, float b);
    bool F_43bcf0(float a, float b);
    void F_43bd50(cSPVector3_s0043_bbc0 v, float s);
    bool F_43bd80(cSPMatrix3_s0043_bbc0 m, float s);
    bool GetResourceKey(uint32_t out);
    void F_43bf90(uint32_t bit, bool on);
    int F_43c040();
    int F_43c0a0();
    int F_43c120(uint32_t id);
    cSPEditorHandleDeform_s0043_bbc0* F_43c1a0();
    cSPEditorHandleDeform_s0043_bbc0* F_43c1e0();
    cSPEditorHandleDeform_s0043_bbc0* F_43c210();
    cSPEditorHandleDeform_s0043_bbc0* F_43c240();
    cSPEditorHandleDeform_s0043_bbc0* F_43c270(int i);
    float F_43c2d0(uint32_t i);
    uint32_t F_43c340(uint32_t i);
    int F_43c3d0(cSPEditorHandleDeform_s0043_bbc0* c);
    bool F_43c450(cSPEditorHandleDeform_s0043_bbc0* c, float f, float* a, bool b);
    bool F_43c510();
    void F_43c710();
    bool F_43ca10();
    void F_43d690(int idx, float f, float* a, bool b, bool one);   // 0x43d690
    // slice s0043e3f0
    void UpdateHandlePreviewDeform(float dt, uint32_t index);
    void F_43e760(uint32_t index);
    void F_43e7e0(uint32_t index, bool b);
    bool IsAnimating(int id);
    bool F_43e920();
    void F_43e940(uint32_t a, uint32_t b, int id);
    void F_43e9c0();
    void F_43ea20();
    void ResetAnimation(int id);
    void F_43eaa0(int id);
    void F_43eae0(float v);
    void F_43eb50(float v);
    bool F_43ebc0();
    bool F_43ecb0();
    cSPBoundingBox_s0043_bbc0 F_43eef0();
    float F_43f250();
    float F_43eed0();                      // 0x43eed0
    float F_43f3a0();                      // 0x43f3a0
    void F_440110(float v);                // 0x440110
    void F_440390(float v);                // 0x440390
    void F_449ce0();                       // 0x449ce0
    cSPBoundingBox_s0043_bbc0 GetBBox(bool a, bool b, bool c);   // SP::cSPEditorBlock::GetBBox 0x44ae00
};
}
// ---- items of slice s0043bbc0 end

// ---- items of slice s0043cad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cSPEditorBlockPart {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
    virtual void SetState(int a, int b);   // vtbl +0x30
};
}
namespace SP {
} struct S_004adb80 {
    bool Check();
    float F3adb80();
    float F3adbc0();
    bool F_004adb80();   // 0x004adb80: the byte at +0x4c
    bool F_004adbc0();   // 0x004adbc0: the byte at +0x4d
}; namespace SP { using ::S_004adb80;
}
namespace SP {
bool  Sub_4ADB80();                       // 004ADB80
}
namespace SP {
bool  Sub_4ADBC0();                       // 004ADBC0
}
namespace SP {
}
namespace SP {
} namespace SP { namespace EditorUtils { void RefreshLimbSkins(SP::cSPEditorBlock_s004a_5970 *self, bool v); }} namespace SP { using ::SP::EditorUtils::RefreshLimbSkins;  // 004A6660
}
namespace SP {
}
namespace SP {
void* Sub_41DCA0(void* out, void* table, const float* key);  // 0041DCA0
}
// ---- items of slice s0043cad0 end

// ---- items of slice s0043d690 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Blk_s0043_d690 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
    virtual void SetState(int a, int b);      // +0x30
    virtual void Refresh();                    // +0x14
};
}
namespace SP {
class IModelWorld;
class cMWModel_s0043_d690;
class cSPEditorHandleDeform_s0048_09a0;
}
namespace SP {
// AutoRefCount<T> and vector<AutoRefCount<T> > stand-ins (the model world, model and deformation handles).
template<class T> struct AutoRef_3e0f0 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct HandleRefVec_3e0f0 {
    AutoRef_3e0f0<cSPEditorHandleDeform_s0048_09a0>* mpBegin;
    AutoRef_3e0f0<cSPEditorHandleDeform_s0048_09a0>* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    AutoRef_3e0f0<cSPEditorHandleDeform_s0048_09a0>& operator[](int i) { return mpBegin[i]; }
};
struct cSPEditorBlockStub {
    char     pad00[0x10];
    cMWModel_s0043_d690* mModel;   // +0x10
    char     pad14[0x18 - 0x14];
    IModelWorld* p18;       // +0x18
    char     pad1c[0x154 - 0x1c];
    Blk_s0043_d690*     slots[3];      // +0x154
    char     pad160[0x1A8 - 0x160];
    uint8_t  f1a8;          // +0x1A8
    char     pad1a9[0x1B0 - 0x1A9];
    int      f1b0;          // +0x1B0
    char     pad1b4[0x330 - 0x1B4];
    int      f330;          // +0x330
    char     pad334[0x3F0 - 0x334];
    void*    p3f0;          // +0x3F0
    char     pad3f4[0x40C - 0x3F4];
    Vec3     v40c;          // +0x40C
    char     pad418[0x43C - 0x418];
    int      f43c;          // +0x43C
    float    f440;          // +0x440
    float    f444;          // +0x444
    char     pad448[0x6CC - 0x448];
    union {
        HandleRefVec_3e0f0 handles;      // +0x6CC
        struct {
            void** vec6cc;      // +0x6CC
            void** vec6d0;      // +0x6D0
        };
    };
    char     pad6d4[0xDC8 - 0x6D4];
    uint32_t flags0;        // +0xDC8
    uint32_t flags1;        // +0xDCC

    int  F3d690(int idx, int a3, int a4, char a5, char a6);  // 0043D690
    Vec3* GetSocketConnectorPosition(Vec3* out);             // 0043E080
    bool FindUnusedAnimIndex(int* out);                                   // 0043E0F0
    void F3e2b0();                                           // 0043E2B0
};
}
namespace SP {
extern "C" void* Unchecked_idl0(void* out, void* v, void* matrix) throw(...);   // 0x0041DAF0: v * m, out by value return
extern "C" void* ScaleInPlace(void* v, const float* s) throw(...);              // 0x0041DBA0 (_ScaleInPlace)
}
namespace SP {
template <int N> inline void ScratchSlots() { uint32_t slots[N]; }
}
namespace SP {
struct Vector3 {
    float x, y, z;
    Vector3& operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
}
namespace SP {
struct Vector3P {
    float x, y, z;
    Vector3P(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
};
}
namespace SP {
Vector3 operator*(const float& s, const Vector3& v);           // 0x0041DE40
}
namespace SP {
Vector3 operator-(const Vector3& a, const Vector3& b);         // 0x0041DB10
}
namespace SP {
Vector3 operator+(const Vector3& a, const Vector3& b);         // 0x0041DC10
}
namespace SP {
struct Matrix3 { float m[9]; };
}
namespace SP {
struct Transform {
    uint16_t mFlags;        // +0x00
    uint16_t mChangeCount;  // +0x02
    Vector3P mOffset;       // +0x04
    float mScale;           // +0x10
    Matrix3 mRotation;      // +0x14

    Transform();                                   // 0x00409930
    Transform(const Transform& other);             // 0x0040ce80
    const Vector3P& GetOffset() const { return mOffset; }
    float GetScale() const { return mScale; }
    Transform& operator=(const Transform& other);  // 0x00537dc0
    Transform* Assign(const Transform* src);       // 0x00537dc0 (the out-of-line copy)
    void Accumulate(const Transform& other);       // 0x0040CCB0
    void AccumulateScaled(const Transform& other); // 0x0040CD80
    void SetOffset(const Vector3P& offset)
    {
        mOffset = offset;
        mFlags |= 4;
        mChangeCount++;
    }
};
}
namespace SP {
struct BoneTransform { float m[12]; };
}
namespace SP {
void BoneTransformToTransform(const BoneTransform* src, Transform* dst);  // 0x00732270
}
namespace SP {
template <int N>
struct bitset_s0043_d690 {
    uint32_t mWord[(N + 31) / 32];
    __forceinline bool test(uint32_t n) const
    {
        if (n < N) {
            const uint32_t word = mWord[n >> 5];
            return (word & (1u << (n % 32))) != 0;
        }
        return false;
    }
};
}
namespace SP {
template <class T, int N>
struct fixed_vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[3];
    uint32_t mBuffer[(N * sizeof(T)) / 4];

    explicit fixed_vector(unsigned int n);  // 0x0041d510
    ~fixed_vector()
    {
        for (T* p = mpBegin; p < mpEnd; ++p)
            p->~T();
        DoFree();
    }
    void DoFree();                          // 0x00428130
    int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline bool empty() const { return ((const VectorU32*)this)->empty(); }                     // 0x00526430 (ICF-shared)
    T& operator[](int i) { return mpBegin[i]; }
    T* data() { return mpBegin; }
};
}
namespace SP {
// fixed_vector<BoneTransform, 64> (the 12-float bone transforms, 64 inline), written out so its out-of-line members carry their addresses
struct BoneTransformVec64 {
    BoneTransform* mpBegin;
    BoneTransform* mpEnd;
    BoneTransform* mpCapacity;
    uint32_t mAllocator[3];
    uint32_t mBuffer[(64 * sizeof(BoneTransform)) / 4];

    explicit BoneTransformVec64(unsigned int n);   // 0x0041d510
    ~BoneTransformVec64() { DoFree(); }
    void DoFree();                                 // 0x00428130
    BoneTransform* data() { return mpBegin; }
};
}
namespace SP {
template <class T>
struct AutoRefCount {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
namespace SP {
class IModelWorld;
}
namespace SP {
struct BoxBuf_s0043_cad0 {                   // 0x18-byte bounding box
    float v[6];
    Vec3* GetCenter(Vec3& out) const;       // 0x00409b90
};
// A position returned by value; its copy from a transform's offset assigns each component.
struct Position_s0043_cad0 {
    float x, y, z;
    Position_s0043_cad0() {}
    Position_s0043_cad0(const Vector3P& v) { x = v.x; y = v.y; z = v.z; }
};
Vector3P operator*(const Vector3P& v, const float& s);   // 0x0041dca0
Vector3P operator+(const Vector3P& a, const Vector3P& b);   // 0x0041dc10
struct Box_s0043_cad0 {                      // the same box, with the by-value forms of its methods
    Vector3P mMin, mMax;
    // 0x00409b90. Defined inline in retail's header but never expanded: each call site still reserves the
    // 0x20 bytes of its locals in the caller's frame.
    Position_s0043_cad0 GetCenter() const { return (mMin + mMax) * 0.5f; }
};
struct EditorBlock {
    BoxBuf_s0043_cad0* GetBBox(BoxBuf_s0043_cad0* out, int a, int b, int c);   // 0x0044ae00
    char        pad00[0x10];
    AutoRefCount<cMWModel_s0043_d690> mModel;      // +0x10
    char        pad14[0x18 - 0x14];
    AutoRefCount<IModelWorld> p18;        // +0x18
    char        pad1c[0x28 - 0x1c];
    S_004adb80*       node;        // +0x28
    char        pad2c[0x154 - 0x2c];
    cSPEditorBlockPart*        slots[3];    // +0x154
    cSPEditorBlockPart*        slot160;     // +0x160
    char        pad164[0x1B0 - 0x164];
    int         f1b0;        // +0x1B0
    char        pad1b4[0x24C - 0x1B4];
    Transform   mCSnapBoneTransform1;   // +0x24c
    Transform   mCSnapBoneTransform2;   // +0x284
    int         f2bc;        // +0x2BC
    char        pad2c0[0x2F8 - 0x2C0];
    Transform   m2f8;        // +0x2F8
    char        pad330[0x3EC - 0x330];
    void*       p3ec;        // +0x3EC
    char        pad3f0[0x6CC - 0x3F0];
    void**      vec6cc;      // +0x6CC
    void**      vec6d0;      // +0x6D0
    char        pad6d4[0xDC8 - 0x6D4];
    union {
        bitset_s0043_d690<60> mBooleanAttributes;   // +0xDC8
        struct {
            uint32_t flags0;   // +0xDC8
            uint32_t flags1;   // +0xDCC
        };
    };

    cSPEditorBlockPart* GetSlot(int i);                 // 0043CE00
    void F3cad0();                       // 0043CAD0
    void HideHiddenHandles();                    // 0043CE40
    void SetPartActive(cSPEditorBlockPart* pKeep, bool bHandles);   // 0043CFC0
    Box_s0043_cad0 GetBox(int a, int b, int c);   // 0x0044ae00
    Transform GetModelTransform();
    Position_s0043_cad0 F3d240(bool p3);  // 0043D240
    void F3d420();                       // 0043D420
};
}

__forceinline void SP::cSPEditorBlock_s0043_a460::F_0043cad0() { ViewAs< ::SP::EditorBlock>(this)->F3cad0(); }
namespace SP {
class cMWModel_s0043_d690;
}
namespace SP {
class IModelWorld {
public:
virtual int AddRef();
virtual int Release();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
    virtual int GetAnimCount(cMWModel_s0043_d690* model, int group);                  // 0x68
    virtual void GetAnimIDs(cMWModel_s0043_d690* model, uint32_t* ids, int group);    // 0x6c
virtual void v70();
    virtual void MoveToTime(cMWModel_s0043_d690* model, uint32_t animID, float time, int animationGroup);   // 0x74
virtual void v78();
virtual void v7c();
    virtual void GetAnimationRange(cMWModel_s0043_d690* model, uint32_t animID, float* start, float* end, int animationGroup);  // 0x80
    virtual int GetNumBones(cMWModel_s0043_d690* model);                              // 0x84
    virtual void v88();
    virtual int GetBoneTransforms(cMWModel_s0043_d690* model, BoneTransform* dst);    // 0x8c
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void vd8();
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void ve8();
virtual void vec();
virtual void vf0();
virtual void vf4();
virtual void vf8();
virtual void vfc();
virtual void v100();
virtual void v104();
    virtual Transform* GetMeshTransform(cMWModel_s0043_d690* model);                  // 0x108
};
}
namespace SP {
class cMWModel_s0043_d690 {
public:
    IModelWorld* mpWorld;   // +0x00
    uint32_t mFlags;        // +0x04
    Transform mTransform;   // +0x08
};
// The model's transform with the block's own transform at +0x2f8 accumulated onto it. Forced inline: retail
// expands it in 0x0043d240, and the compiler declines to on its own.
__forceinline Transform EditorBlock::GetModelTransform()
{
    cMWModel_s0043_d690* pModel = mModel;
    Transform t(pModel->mTransform);
    t.Accumulate(m2f8);
    return t;
}
}
namespace SP {
class SnapBlock;
}
namespace SP {
class cSPEditorHandle_s0043_d690 {
public:
    virtual int AddRef();          // 0x00
    virtual int Release();         // 0x04 0x0051e380
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void Update();         // 0x14
};
}
struct cSPEditorHandleDeform_s0048_09a0 { void SetWeight(float weight); };  // 0x004809A0, SPBake/SmallFunctions.cpp
namespace SP {
class cSPEditorHandleDeform_s0048_09a0 : public cSPEditorHandle_s0043_d690 {
public:
    uint32_t pad04[(0x8c - 4) / 4];
    uint32_t mAnimID;               // +0x8c
    uint32_t pad90[(0xb4 - 0x90) / 4];
    cSPEditorHandleDeform_s0048_09a0* mpSymmetricHandle;  // +0xb4
    uint32_t padb8[(0x180 - 0xb8) / 4];
    float mWeight;                  // +0x180
};
}
namespace SP {
class SnapBlock {
public:
    uint32_t pad00[0x10 / 4];
    AutoRefCount<cMWModel_s0043_d690> mpModel;                  // +0x10
    uint32_t pad14;
    AutoRefCount<IModelWorld> mpModelWorld;          // +0x18
    uint32_t pad1c[(0x48 - 0x1c) / 4];
    Vector3 mPosition;                               // +0x48
    uint32_t pad54[(0x154 - 0x54) / 4];
    AutoRefCount<cSPEditorHandle_s0043_d690> mAxisHandles[3];   // +0x154
    uint32_t pad160[(0x1a8 - 0x160) / 4];
    bool field_1A8;                                  // +0x1a8
    uint8_t pad1a9[3];
    uint32_t pad1ac;
    int mSelectedMorphHandle;                        // +0x1b0
    uint32_t pad1b4[(0x2c0 - 0x1b4) / 4];
    Transform mCSnapBoneTransform1;                  // +0x2c0
    Transform mCSnapBoneTransform2;                  // +0x2f8
    int mCSnapBoneIndex;                             // +0x330
    uint32_t pad334[(0x340 - 0x334) / 4];
    fixed_vector<AutoRefCount<SnapBlock>, 8> mChildren;  // +0x340
    uint32_t pad378[(0x3f0 - 0x378) / 4];
    AutoRefCount<cMWModel_s0043_d690> mpSocketConnectorModel;   // +0x3f0
    Vector3 mModelMinSocketConnectorOffset;          // +0x3f4
    Vector3 mModelMaxSocketConnectorOffset;          // +0x400
    Vector3 mSocketConnectorOffset;                  // +0x40c
    uint32_t pad418[(0x6cc - 0x418) / 4];
    fixed_vector<AutoRefCount<cSPEditorHandleDeform_s0048_09a0>, 8> mMorphHandles;  // +0x6cc
    uint32_t pad704[(0xdc8 - 0x704) / 4];
    bitset_s0043_d690<60> mBooleanAttributes;                   // +0xdc8

    bool SetMorphHandleWeight(int index, float weight, int arg3, bool updateChildren, bool updateSymmetric);
    void UpdateMorphs();                                   // 0x0043D420
    Vector3 GetSocketConnectorPosition();                  // 0x0043E080
    void SetBooleanAttribute(int index, bool value);       // 0x00435A10
    void UpdateBoundingBox();                              // 0x0044D570
    void SyncTransform(bool b);                            // 0x00437400 (on a child block)
    void UpdateOthers(int index, bool b);                  // 0x00437310
    int FindMorphHandleIndex(cSPEditorHandleDeform_s0048_09a0* handle);   // 0x0043C3D0
};
}
// ---- items of slice s0043d690 end

// ---- items of slice s0043e3f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_15d257c = 0.0f;
namespace eastl {
template<class T> struct vector_s0043_e3f0 {
    T* mpBegin; T* mpEnd; T* mpCapacity; int mAllocator;
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
};
}
namespace eastl {
template<int N> struct bitset_s0043_e3f0 {
    uint32_t mWord[(N + 31) / 32];
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    uint32_t DoGetWord(uint32_t i) const { return mWord[i >> 5]; }
    bool test(uint32_t i) const {
        if (i < N) return (DoGetWord(i) & (1u << (i % 32))) != 0;
        return false;
    }
    __forceinline void set(uint32_t i, bool value) {
        if (i < N) {
            if (value) DoGetWord(i) |= 1u << (i % 32);
            else DoGetWord(i) &= ~(1u << (i % 32));
        }
    }
};
}
namespace EA {
template<class T> struct AutoRefCount_s0043_e3f0 {
    T* mpObject;
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
using eastl::vector_s0043_e3f0;
using eastl::bitset_s0043_e3f0;
using EA::AutoRefCount_s0043_e3f0;
struct BoundsVec3 {
    float x, y, z;
    BoundsVec3() {}
    BoundsVec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    BoundsVec3(const BoundsVec3& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
BoundsVec3 operator-(const BoundsVec3& a, const BoundsVec3& b);   // 0x41db10
BoundsVec3 FUN_0041db10(const BoundsVec3& a, const BoundsVec3& b);   // 0x0041db10 (operator-)
extern "C" float VectorLength(const BoundsVec3& v) throw(...);    // VectorLength 0x40ae50 (_VectorLength)
struct cSPMatrix3_s0043_e3f0 {                      // rw::math::fpu::Matrix33Template<float,0>
    BoundsVec3 r[3];
    cSPMatrix3_s0043_e3f0() {}
    cSPMatrix3_s0043_e3f0(const cSPMatrix3_s0043_e3f0& o);     // Matrix3::Assign (0x41cb40), out of line
    const BoundsVec3& operator[](int i) const { return r[i]; }
};
struct BoundsBox {
    BoundsVec3 mMin, mMax;
    BoundsBox();                                  // BoundingBox_Reset 0x409c00
    BoundsBox(const BoundsBox& o);           // 0x511140
    void Extend(const BoundsVec3& p);                  // BoundingBox::Extend 0x41bd50
    bool IsEmpty() const { return mMin[0] > mMax[0]; }
    void Add(const BoundsBox& o);                 // 0x43f050
    BoundsVec3 GetCorner(uint32_t mask) const;         // 0x43f290
    BoundsVec3& GetCenter(BoundsVec3& out) const;   // 0x00409b90
};
namespace SP {
struct cPropertyList_s0043_e3f0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool HasProperty(uint32_t id);  // 0x006a2470 (SP::cPropertyList::HasProperty)
};
}
namespace SP {
struct cMWModel_s0043_e3f0 { char pad[0x44]; bitset_s0043_e3f0<64> mGroups; };
}
namespace SP {
struct cSPEditorModel_s0043_e3f0 {
    float GetScale();       // 0x4adaa0
    bool Func4adb80();      // 0x4adb80
    bool F_004adb80();      // 0x4adbc0
    bool Func4adc40();      // 0x4adc40 (symmetry enabled?)
};
}
namespace SP {
struct cSPEditorHandle_s0043_e3f0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void Update();                 // vtable +0x2c
};
}
namespace SP {
struct cSPEditorHandleRotationRing_s0043_e3f0 : cSPEditorHandle_s0043_e3f0 {
    char pad[0x92 - 4]; bool mbHidden;     // +0x92
    bool IsHidden() const { return mbHidden; }
};
}
namespace SP {
struct cSPEditorHandleRotationBall_s0043_e3f0 : cSPEditorHandle_s0043_e3f0 {};
}
namespace SP {
struct cSPEditorHandleDeform_s0043_e3f0 : cSPEditorHandle_s0043_e3f0 {
    char pad04[0x8c - 4];
    uint32_t mAnimationID;                 // +0x8c  (mData.mAnimationID)
    BoundsVec3 mStartPt;                   // +0x90
    BoundsVec3 mEndPt;                     // +0x9c
    char padA8[0x180 - 0xa8];
    float mDelta;                          // +0x180
    char pad184[0x1d4 - 0x184];
    bool mIsHiddenHandle;                  // +0x1d4
    bool mDoNotPlaceHandle;                // +0x1d5
    float GetDelta() const { return mDelta; }
};
}
namespace SP {
struct cSPEditorBlock_s004a_c610;
}
namespace SP {
struct BlockList_s0043_e3f0 : vector_s0043_e3f0<AutoRefCount_s0043_e3f0<cSPEditorBlock_s004a_c610> > { bool Func526430(); };  // SP::GetResourceTypeFromModelType (folded)
}
namespace SP {
struct cSPEditorBlock_s004a_c610 {
    char pad00[0x0c];
    AutoRefCount_s0043_e3f0<cPropertyList_s0043_e3f0> mPropList;                     // +0x0c
    AutoRefCount_s0043_e3f0<cMWModel_s0043_e3f0> mModel;                             // +0x10
    char pad14[0x28 - 0x14];
    cSPEditorModel_s0043_e3f0* mEditorModel;                              // +0x28
    char pad2c[0x48 - 0x2c];
    BoundsVec3 mPosition;                                      // +0x48
    char pad54[0x154 - 0x54];
    AutoRefCount_s0043_e3f0<cSPEditorHandleRotationRing_s0043_e3f0> mRotationRingHandles[3];   // +0x154
    AutoRefCount_s0043_e3f0<cSPEditorHandleRotationBall_s0043_e3f0> mRotationBallHandle;       // +0x160
    char pad164[0x1b0 - 0x164];
    int mBoneLengthHandleIndex;                                // +0x1b0
    int mEndJointHandleIndex;                                  // +0x1b4, -1 if there is none
    int mBaseJointHandleIndex;                                 // +0x1b8, -1 if there is none
    int mMiddleHandleIndex;                                    // +0x1bc, -1 if there is none
    char pad1c0[0x1d4 - 0x1c0];
    float mField1d4;                                           // +0x1d4
    float mScale;                                              // +0x1d8
    char pad1dc[0x218 - 0x1dc];
    float mRangeMin;                                           // +0x218
    float mRangeMax;                                           // +0x21c
    float mTolA, mTolB, mTol228, mTolC;                        // +0x220
    char pad230[0x340 - 0x230];
    BlockList_s0043_e3f0 mChildBlockList;                                 // +0x340
    char pad350[0x3c9 - 0x350];
    bool mField3c9;                                            // +0x3c9
    char pad3ca[0x3e0 - 0x3ca];
    AutoRefCount_s0043_e3f0<cSPEditorBlock_s004a_c610> mSymmetricBlock;              // +0x3e0
    char pad3e4[0x3ec - 0x3e4];
    AutoRefCount_s0043_e3f0<cSPEditorBlock_s004a_c610> mField3ec;                    // +0x3ec
    char pad3f0[0x448 - 0x3f0];
    float mField448;                                           // +0x448
    float mField44c;                                           // +0x44c
    char pad450[0x604 - 0x450];
    uint32_t mField604;                                        // +0x604
    uint32_t mField608;                                        // +0x608
    char pad60c[0x6cc - 0x60c];
    vector_s0043_e3f0<AutoRefCount_s0043_e3f0<cSPEditorHandleDeform_s0043_e3f0> > mDeformationHandles;   // +0x6cc
    char pad6dc[0x704 - 0x6dc];
    vector_s0043_e3f0<float> mSavedHandleDeltas;                          // +0x704
    char pad714[0x73c - 0x714];
    vector_s0043_e3f0<uint32_t> mSavedHandleAnimIDs;                      // +0x73c
    char pad74c[0xdc8 - 0x74c];
    bitset_s0043_e3f0<60> mFlags;                                         // +0xdc8
    cSPFadeController mFader;                                  // +0xdd0
    char padfade[0xde4 - 0xdd1];
    uint32_t mFadeArg;                                         // +0xde4
    char padde8[0xdf4 - 0xde8];
    int mFadeId;                                               // +0xdf4

    float GetRangeMin() const { return mRangeMin; }
    float GetRangeMax() const { return mRangeMax; }
    cSPEditorModel_s0043_e3f0* GetEditorModel() const { return mEditorModel; }

    // slice s0043bbc0
    bool IsPinnedOrLocked(int);  // 0x0043bbc0 (SP::cSPEditorBlock::IsPinnedOrLocked)
    void F_43bc40(float v);  // 0x0043bc40 (SP::cSPEditorBlock::F_43bc40)
    bool F_43bc70(float a, float b);  // 0x0043bc70 (SP::cSPEditorBlock::F_43bc70)
    bool F_43bcf0(float a, float b);  // 0x0043bcf0 (SP::cSPEditorBlock::F_43bcf0)
    void F_43bd50(BoundsVec3 v, float s);  // 0x0043bd50 (SP::cSPEditorBlock::F_43bd50)
    bool F_43bd80(cSPMatrix3_s0043_e3f0 m, float s);  // 0x0043bd80 (SP::cSPEditorBlock::F_43bd80)
    bool GetResourceKey(uint32_t out);  // 0x0043bf20 (SP::cSPEditorBlock::GetResourceKey)
    void F_43bf90(uint32_t bit, bool on);  // 0x0043bf90 (SP::cSPEditorBlock::F_43bf90)
    int F_43c040();  // 0x0043c040 (SP::cSPEditorBlock::F_43c040)
    int F_43c0a0();  // 0x0043c0a0 (SP::cSPEditorBlock::F_43c0a0)
    int F_43c120(uint32_t id);  // 0x0043c120 (SP::cSPEditorBlock::F_43c120)
    cSPEditorHandleDeform_s0043_e3f0* F_43c1a0();  // 0x0043c1a0 (SP::cSPEditorBlock::F_43c1a0)
    cSPEditorHandleDeform_s0043_e3f0* F_43c1e0();  // 0x0043c1e0 (SP::cSPEditorBlock::F_43c1e0)
    cSPEditorHandleDeform_s0043_e3f0* F_43c210();  // 0x0043c210 (SP::cSPEditorBlock::F_43c210)
    cSPEditorHandleDeform_s0043_e3f0* F_43c240();  // 0x0043c240 (SP::cSPEditorBlock::F_43c240)
    cSPEditorHandleDeform_s0043_e3f0* F_43c270(int i);  // 0x0043c270 (SP::cSPEditorBlock::F_43c270)
    float F_43c2d0(uint32_t i);  // 0x0043c2d0 (SP::cSPEditorBlock::F_43c2d0)
    uint32_t F_43c340(uint32_t i);  // 0x0043c340 (SP::cSPEditorBlock::F_43c340)
    int F_43c3d0(cSPEditorHandleDeform_s0043_e3f0* c);  // 0x0043c3d0 (SP::cSPEditorBlock::F_43c3d0)
    bool F_43c450(cSPEditorHandleDeform_s0043_e3f0* c, float f, float* a, bool b);  // 0x0043c450 (SP::cSPEditorBlock::F_43c450)
    bool F_43c510();  // 0x0043c510 (SP::cSPEditorBlock::F_43c510)
    void F_43c710();  // 0x0043c710 (SP::cSPEditorBlock::F_43c710)
    bool F_43ca10();  // 0x0043ca10 (SP::cSPEditorBlock::F_43ca10)
    void F_43d690(int idx, float f, float* a, bool b, bool one);   // 0x43d690
    // slice s0043e3f0
    void UpdateHandlePreviewDeform(float dt, uint32_t index);
    void F_43e760(uint32_t index);
    void F_43e7e0(uint32_t index, bool b);
    bool IsAnimating(int id);
    bool F_43e920();
    void F_43e940(uint32_t a, uint32_t b, int id);
    void F_43e9c0();
    void F_43ea20();
    void ResetAnimation(int id);
    void F_43eaa0(int id);
    void F_43eae0(float v);
    void F_43eb50(float v);
    bool F_43ebc0();
    bool F_43ecb0();
    BoundsBox F_43eef0();
    float F_43f250();
    float F_43eed0();                      // 0x43eed0
    __forceinline float F_43f3a0();                      // 0x43f3a0
    __forceinline void F_440110(float v);                // 0x440110
    __forceinline void F_440390(float v);                // 0x440390
    __forceinline void F_449ce0();                       // 0x449ce0
    BoundsBox GetBBox(bool a, bool b, bool c);   // SP::cSPEditorBlock::GetBBox 0x44ae00
};
}
// Clamp: the vetted SseClamp in sse_helpers.h

// ---- items of slice s0043e3f0 end

// ---- items of slice s0043f3a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Matrix3_s0043_f3a0 {
    float m[9];
    Matrix3_s0043_f3a0() {}
    Matrix3_s0043_f3a0(const Matrix3_s0043_f3a0&);          // 0041CB40
};
}
namespace SP {
struct DefaultRefCounted { void Release(); };
}
namespace SP {
struct BitSet60_s0043_f3a0 {
    uint32_t data[2];
    bool Get(int i) {
        if (i < 60) return (data[i >> 5] & (1u << (i % 32))) != 0;
        return false;
    }
    __forceinline bool Test(uint32_t n) const {
        if (n < 60) {
            const uint32_t word = data[n >> 5];
            return (word & (1u << (n % 32))) != 0;
        }
        return false;
    }
    // The same test with the result in a local, declared after the word: retail's stack order in 0x0043fc20.
    bool test(uint32_t n) const {
        uint32_t w;
        bool r;
        if (n < 60u) {
            w = data[n / 32];
            r = (w & (1u << (n % 32))) != 0;
        } else {
            r = false;
        }
        return r;
    }
};
}
namespace SP {
struct XformMsg_s0043_f3a0 {                     // 0x38 bytes
    uint16_t mFlags;
    uint16_t mChangeCount;
    BoundsVec3 mOffset;
    float mScale;
    Matrix3_s0043_f3a0 mRotation;
    XformMsg_s0043_f3a0();                       // 0x00434040
    void SetOffset(const BoundsVec3& offset)
    {
        mOffset = offset;
        mFlags |= 4;
        mChangeCount++;
    }
    void SetRotation(const Matrix3_s0043_f3a0& rotation)
    {
        mRotation = rotation;
        mFlags |= 2;
        mChangeCount++;
    }
};
struct Extent_s0043_f3a0 {
    float x, y, z;
    Extent_s0043_f3a0(const BoundsVec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct SkinMgr_s0043_f3a0 {
    void SetDefaultMaterialToDetachedLimb(uint32_t id, const void* block);   // 0x004c5030
};
class cSPEditorEffects { public:
    void* Find(const void* key);                                              // 0x0045b210
    void Remove(const void* key);                                             // 0x0045b150
    void Post(uint32_t id, int a, const void* from, const void* to);          // 0x0045ae40
    void PostMsg(uint32_t id, int a, XformMsg_s0043_f3a0* msg, const void* block);   // 0x0045ac20
    void Update(const void* key, XformMsg_s0043_f3a0* msg);                   // 0x0045b040
};
cSPEditorEffects* EditorEffects();                   // 0x00401050
BoundsVec3& operator+=(BoundsVec3& v, const BoundsVec3& o);   // 0x0041ddb0
BoundsVec3& FUN_0041ddb0(BoundsVec3& v, const BoundsVec3& o);   // 0x0041ddb0 (operator+=)
}
namespace SP {
struct cSPEditorBlock_s0043_f3a0 {
    char             pad00[0x28];
    Node*            node;        // +0x28
    char             pad2c[0x48 - 0x2C];
    BoundsVec3 mV48;   // +0x48
    char             pad54[0x60 - 0x54];
    Matrix3_s0043_f3a0 mMatrix;   // +0x60
    char             pad84[0x144 - 0x84];
    BoundsVec3 mV144;  // +0x144
    char             pad150[0x33C - 0x150];
    cSPEditorBlock_s0043_f3a0*  link33c;     // +0x33C
    struct PtrVec {
        cSPEditorBlock_s0043_f3a0** begin;
        cSPEditorBlock_s0043_f3a0** end;
        int size() const { return (int)(end - begin); }
    }                vec340;      // +0x340
    char             pad348[0x3E0 - 0x348];
    cSPEditorBlock_s0043_f3a0*  link3e0;     // +0x3E0
    char             pad3e4[0x3EC - 0x3E4];
    void*            p3ec;        // +0x3EC
    char             pad3f0[0x454 - 0x3F0];
    float            f454;        // +0x454
    char             pad458[0xDC8 - 0x458];
    BitSet60_s0043_f3a0         bits;        // +0xDC8

    float F3eed0();                            // 0043EED0
    float F3f250();                            // 0043F250
    BoundsBox F3eef0();        // 0043EEF0
    void  SetUserOrientationHelper(Matrix3_s0043_f3a0 m);         // 004404F0
    void  F40420(float v, uint8_t b);          // 00440420
    void  F40520(float v, uint8_t b, int c);   // 00440520
    void  F3a5e0(int type, uint8_t a, uint8_t b, char c);  // 0043A5E0
    void  SetValid(bool valid, SkinMgr_s0043_f3a0* skin);       // 0043F6B0 0x0043f6b0
    void  SetBooleanAttribute(int index, bool value);           // 0x00435a10
    __forceinline bool Paint();                                              // 0x0044c030
    BoundsBox GetBBox(int mode, bool a, bool b);   // 0x0044ae00
    bool  CanStayAtPosition(const BoundsVec3* pPos);   // 0043FC20

    float F3a0();                              // 0043F3A0
    float F3f0();                              // 0043F3F0
    float F4d0();                              // 0043F4D0
    Vec3* F5b0(int a4, float a8, float a12, float a16, int a20);  // 0043F5B0
    void  FFa0(Matrix3_s0043_f3a0 m);                     // 0043FFA0
    __forceinline int Link3e0() { return *(int*)((char*)this + 992); }
    void  F4020(float v, uint8_t b);           // 00440020
    void  F4090(float v, uint8_t b);           // 00440090
    bool  F49b340();                           // 0049B340
};
}

__forceinline float SP::cSPEditorBlock_s004a_c610::F_43f3a0() { return ViewAs< ::SP::cSPEditorBlock_s0043_f3a0>(this)->F3a0(); }
namespace SP {
void  Matrix3_Assign(Matrix3_s0043_f3a0* dst, const Matrix3_s0043_f3a0* src);       // 0041CB40
}
namespace SP {
Matrix3_s0043_f3a0 Sub_4A8E10(const void* a, int b);                                // 004A8E10
}
namespace SP {
int   Sub_493640(void* v, float f);
}
namespace SP {
void  Sub_4ADC20(int v);
}
// ---- items of slice s0043f3a0 end

// ---- items of slice s00440110 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Matrix3_s0044_0110 { float m[9]; Matrix3_s0044_0110() {} Matrix3_s0044_0110(const Matrix3_s0044_0110&); };
}
namespace SP {
struct Trans {
    uint32_t flag;   // +0x00
    Vec3     a;      // +0x04
    Vec3     b;      // +0x10
    Trans();
    Trans(const Trans& o);
};
}
namespace SP {
struct Transform_s0044_0110 {
    uint16_t mFlags;        // +0x00
    uint16_t mChangeCount;  // +0x02
    Vector3P mOffset;       // +0x04
    float mScale;           // +0x10
    void SetOffset(const Vector3P& offset)
    {
        mOffset = offset;
        mFlags |= 4;
        mChangeCount++;
    }
    void SetScale(float scale)
    {
        mScale = scale;
        mChangeCount++;
    }
};
}
namespace SP {
template <int N>
struct bitset_s0044_0110 {
    uint32_t mWord[(N + 31) / 32];
    __forceinline bool test(uint32_t n) const
    {
        if (n < N) {
            const uint32_t word = mWord[n >> 5];
            return (word & (1u << (n % 32))) != 0;
        }
        return false;
    }
};
}
namespace SP {
inline float InverseLerp(float value, float lo, float hi) { return (value - lo) / (hi - lo); }
}
namespace SP {
struct cMWModel_s0044_0110;
}
namespace SP {
class IModelWorld_s0044_0110 {
public:
virtual int AddRef();
virtual int Release();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
    virtual void MoveToTime(cMWModel_s0044_0110* model, uint32_t animID, float time, int animationGroup);   // 0x74
virtual void v78();
virtual void v7c();
    virtual void GetAnimationRange(cMWModel_s0044_0110* model, uint32_t animID, float* start, float* end, int animationGroup);  // 0x80
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void vd8();
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void ve8();
virtual void vec();
virtual void vf0();
virtual void vf4();
virtual void vf8();
virtual void vfc();
virtual void v100();
virtual void v104();
virtual void v108();
    virtual void UpdateModel(cMWModel_s0044_0110* model, int arg);                   // 0x10C
    virtual void ApplyModel(cMWModel_s0044_0110* model, int arg);                    // 0x110
};
}
namespace SP {
struct cMWModel_s0044_0110 { private:
public:
    IModelWorld_s0044_0110* mpWorld;   // +0x00
    uint32_t mFlags;        // +0x04
    Transform_s0044_0110 mTransform;   // +0x08
};
}
namespace SP {
class IPropList {
public:
virtual int AddRef();
virtual int Release();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual bool HasKey(uint32_t key);                                    // 0x1C
};
}
namespace SP {
class RetailEditorHandle {
public:
    virtual int AddRef();          // 0x00
    virtual int Release();         // 0x04 0x0051e380
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void Update();         // 0x14
    bool IsFlagSet();              // 0x0047F290
};
}
struct BoundingBoxF;
struct RetailEditorBlock;
namespace SP {
struct IModelManager;
class RetailRotationRing : public RetailEditorHandle {
public:
    void Resume(struct IModelManager* modelMgr, ::RetailEditorBlock* block, uint32_t modelKey, uint32_t axisID,
                uint32_t placement, float angleDeg, float offset, float scale, bool hidden, bool loadProps); // 0x004849E0
    void SetBoundingBox(const ::BoundingBoxF& box);  // 0x00485200
    void UpdateAnimTime();         // 0x00485650
    void ApplyAnimTime();          // 0x00485550
};
}
namespace SP {
struct IScale {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void SetScale(float f);   // 0x20
};
}
namespace SP {
struct V3_s0044_0110 { uint32_t x, y, z; };
}
namespace SP {
struct TransB { uint32_t flag; V3_s0044_0110 a; V3_s0044_0110 b; };
}
namespace SP {
struct Range { void* a; void* b; };
}
namespace SP {
} struct ObjectVector {
    void** mpBegin; void** mpEnd; void** mpCap;
    void** At(int i) { return mpBegin + i; }
    int Size() { return (int)(mpEnd - mpBegin); }
    void Free();                                   // 0x00425990
}; namespace SP { using ::ObjectVector;
}
namespace SP {
struct TransMap {
    void* mpBegin; void* mpEnd;
    char* end() const { char* e = (char*)mpEnd; return e; }
    void   Find(Range* out, const uint32_t* key);  // 0x004553B0 (ret 8)
    TransB* Index(const int* key);                 // 0x00454420 (ret 4)
};
}
namespace SP {
class cBlockF40b90 { public:
    char        pad00[0xC];
    AutoRefCount<IPropList> mPropList;  // +0x0C
    union {
        void*       mModel;      // +0x10
        AutoRefCount<cMWModel_s0044_0110> mpModel;
    };
    char        pad14[0x18 - 0x14];
    union {
        void*       p18;         // +0x18
        AutoRefCount<IModelWorld_s0044_0110> mpModelWorld;
    };
    char        pad1c[0x2C - 0x1c];
    bool        mIsFullInit;     // +0x2C
    char        pad2d[0x48 - 0x2D];
    Vector3     mPosition;       // +0x48
    char        pad54[0xF0 - 0x54];
    Matrix3_s0044_0110 mUserOrientation; // +0xF0 (retail)
    char        pad114[0x154 - 0x114];
    AutoRefCount<RetailRotationRing> mRotationRingHandles[3]; // +0x154
    AutoRefCount<RetailEditorHandle> mRotationBallHandle;                 // +0x160
    char        pad164[0x168 - 0x164];
    uint32_t    mVertebraAnimID; // +0x168
    char        pad16c[0x1A8 - 0x16C];
    bool        field_1A8;       // +0x1A8
    char        pad1a9[0x1D4 - 0x1A9];
    float       mDefaultMouseOffset; // +0x1D4
    float       mUniformScale;   // +0x1D8
    char        pad1dc[4];
    float       mMinUniformScale; // +0x1E0
    float       mMaxUniformScale; // +0x1E4
    char        pad1e8[0x218 - 0x1E8];
    float       mMinScale218;    // +0x218
    float       mMaxScale21c;    // +0x21C
    char        pad220[0x33C - 0x220];
    AutoRefCount<cBlockF40b90> link33c; // +0x33C
    char        pad340[0x3EC - 0x340];
    AutoRefCount<IScale> p3ec;        // +0x3EC
    AutoRefCount<cMWModel_s0044_0110> mpSocketConnectorModel; // +0x3F0
    char        pad3f4[0x40C - 0x3F4];
    char        pad40c[0x4C8 - 0x40C];
    void*       list4c8;     // +0x4C8
    void*       list4cc;     // +0x4CC
    char        pad4d0[0x5F8 - 0x4D0];
    Vec3        v5f8;        // +0x5F8
    char        pad604[0xDC8 - 0x604];
    bitset_s0044_0110<60>  mBooleanAttributes; // +0xDC8

    Vector3 GetSocketConnectorPosition();       // 0x0043E080
    Vec3* F_00440b90(Vec3* out);                    // 00440B90
    void  F40bc0(const Vec3* v);                // 00440BC0
    void  F40c00(float f);                      // 00440C00
    void  F_00440c40(void* item, int flag);         // 00440C40
    bool  F40d80(void* out, uint32_t key);      // 00440D80
    void  CopyPaintFrom(cBlockF40b90* o);            // 00440E00
    void  F_00440e60(uint32_t key);                 // 00440E60
    __forceinline bool F43ebc0() { return ViewAs< ::SP::cSPEditorBlock_s004a_c610>(this)->F_43ebc0(); }                            // 0043EBC0
    __forceinline bool F43ecb0() { return ViewAs< ::SP::cSPEditorBlock_s004a_c610>(this)->F_43ecb0(); }                            // 0043ECB0
    __forceinline void F_0044a070();                             // 0044A070
    TransMap* Map() { return (TransMap*)&list4c8; }
    void  F40390(float f);                      // 00440390
    void  F40420(float f, char b);              // 00440420
    void  SetUserOrientationHelper(Matrix3_s0044_0110 m);   // 004404F0
    void  F440110(float f);                      // 00440110
    void  SetUniformScale(float scale, bool b, bool force);   // 00440520
    void  SetFlag(int a, int b);                // 00435A10
};
}

__forceinline void SP::cSPEditorBlock_s004a_c610::F_440110(float v) { ViewAs< ::SP::cBlockF40b90>(this)->F440110(v); }
__forceinline void SP::cSPEditorBlock_s004a_c610::F_440390(float v) { ViewAs< ::SP::cBlockF40b90>(this)->F40390(v); }
__forceinline void SP::KeyOwner::GetKey(ResKey3* out) { ViewAs< ::SP::cBlockF40b90>(this)->F_00440b90(ViewAs< SP::Vec3 >(out)); }
namespace SP {
} struct UIntVecOut;
namespace s004b7b80 { void FUN_004b8750(int a, void* b, UIntVecOut* c, unsigned int d); }  // 0x004B8750
namespace SP {
}
namespace SP {
void  Sub_4B8180(Trans t, void* world, void* model, uint32_t key);   // 0x004B8180 (cdecl)
}
namespace SP {
void  Sub_698650(void* m);
}
namespace SP {
void __cdecl OrthonormalizeMatrix(rw::math::fpu::Matrix33Template<float, 0>& m); // 0x00698650
}
namespace SP {
extern const Vec3 g_v3_241c;   // 015D241C
}
// ---- items of slice s00440110 end

// ---- items of slice s00441080 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Elem { void* p; char pad[0x1C]; };   // 0x20-byte element
}
namespace SP {
struct cSPEditorBlock_s004b6870 {
    char  pad0[0x4C8];
    Elem* begin48;     // +0x4C8
    Elem* end4cc;      // +0x4CC

    void UpdateSkin();                                     // 0441080
    void F_00440e60(void* p);                              // 0440E60
    void F410d0(int idx, int a3, int a4, int a5, int a6, int a7, int a8, int a9,
                int a10, int a11);                      // 04410D0
};
}
// ---- items of slice s00441080 end

// ---- items of slice s00441440 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const bool kDefaultBoolValue;    // 0x015d115d
extern const float kDefaultFloatValue;  // 0x015d1168
extern "C" const uint32_t kEditorModelGroupID;  // 0x015d22e8
#pragma intrinsic(fabs)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags,
                   const char* file, int line);
struct SetupVec3 {
    float x, y, z;
    SetupVec3() {}
    SetupVec3(const SetupVec3& v);
};
struct SetupMatrix33 {
    float m[9];
    SetupMatrix33() {}
    SetupMatrix33(const SetupMatrix33& other);
};
struct Vector3_s0044_1440 {
    float x, y, z;
    Vector3_s0044_1440() {}
    Vector3_s0044_1440(float a, float b, float c) { x = a; y = b; z = c; }
    Vector3_s0044_1440(const Vector3_s0044_1440& v) { x = v.x; y = v.y; z = v.z; }
    Vector3_s0044_1440(const SetupVec3& v) { x = v.x; y = v.y; z = v.z; }
    Vector3_s0044_1440& operator=(const SetupVec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    operator const SetupVec3&() const { return *(const SetupVec3*)this; }
    float& operator[](int i) { return (&x)[i]; }
};
struct Matrix3_s0044_1440 {
    SetupVec3 m[3];
    Matrix3_s0044_1440() {}
    Matrix3_s0044_1440(const SetupMatrix33& other);  // 0x0041cb40
};
struct BoundingBox {
    Vector3_s0044_1440 mMin;
    Vector3_s0044_1440 mMax;
    BoundingBox();  // 0x00409c00
};
SetupVec3 operator*(const SetupVec3& v, const float& s);           // 0x0041dca0
SetupVec3 operator*(const float& s, const SetupVec3& v);           // 0x0041de40
SetupVec3 operator-(const SetupVec3& a, const SetupVec3& b);         // 0x0041db10
SetupVec3 operator+(const SetupVec3& a, const SetupVec3& b);         // 0x0041dc10
SetupMatrix33 Matrix33FromEulerXYZ(const SetupVec3& eulerRadians);    // 0x00453920
extern "C" unsigned int kMatrix3Identity_15d2428[];  // 0x015d2428
inline Matrix3_s0044_1440 ToMatrix3(const SetupMatrix33& m) { return Matrix3_s0044_1440(m); }
inline Matrix3_s0044_1440 Matrix3FromEulerXYZ(const SetupVec3& eulerRadians) { return ToMatrix3(Matrix33FromEulerXYZ(eulerRadians)); }
inline float Abs(float x) { return (float)(double)(float)fabs((double)x); }
inline float AsValue(float x) { return x; }
struct PickSrc {
    uint16_t mFlags;        // +0x00
    uint16_t mChangeCount;  // +0x02
    Vector3_s0044_1440 mOffset;        // +0x04
    float mScale;           // +0x10
    Matrix3_s0044_1440 mRotation;      // +0x14

    PickSrc();                                  // 0x00409930
    PickSrc& operator=(const PickSrc& other); // 0x00537dc0
    void Accumulate(const PickSrc& other);      // 0x0040ccb0
    void AccumulateScaled(const PickSrc& other);// 0x0040cd80

    void SetOffset(const Vector3_s0044_1440& offset)
    {
        mOffset = offset;
        mFlags |= 4;
        mChangeCount++;
    }
    void SetRotation(const Matrix3_s0044_1440& rotation)
    {
        mRotation = rotation;
        mFlags |= 2;
        mChangeCount++;
    }
};
struct BoneTransform_s0044_1440 {
    float m[12];
};
void BoneTransformToTransform(const BoneTransform_s0044_1440* src, PickSrc* dst);  // 0x00732270
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
template <int N>
struct bitset_s0044_1440 {
    uint32_t mWord[(N + 31) / 32];

    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    uint32_t DoGetWord(uint32_t i) const { return mWord[i >> 5]; }
    bool test(uint32_t i) const
    {
        if (i < N)
            return (DoGetWord(i) & (1u << (i % 32))) != 0;
        return false;
    }
    __forceinline void set(uint32_t i, bool value)
    {
        if (i < N) {
            if (value)
                DoGetWord(i) |= 1u << (i % 32);
            else
                DoGetWord(i) &= ~(1u << (i % 32));
        }
    }
};
template <> inline uint32_t& bitset_s0044_1440<32>::DoGetWord(uint32_t) { return mWord[0]; }

// eastl::fixed_vector<T, N>: three pointers, the overflow allocator, then the inline buffer.
template <class T, int N>
struct fixed_vector_s0044_1440 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[3];
    __declspec(align(4)) uint32_t mBuffer[(N * sizeof(T)) / 4];  // EASTL aligns its buffer explicitly

    fixed_vector_s0044_1440() {}
    explicit fixed_vector_s0044_1440(unsigned int n);  // out of line (0x0041d0c0 / 0x0041d510)
    ~fixed_vector_s0044_1440()
    {
        for (T* p = mpBegin; p < mpEnd; ++p)
            p->~T();
        DoFree();
        SP::ScratchSlots<3>();
    }
    void DoFree();  // out of line (0x004c0b80 / 0x00428130)

    int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline bool empty() const { return ((const VectorU32*)this)->empty(); }               // out of line (0x00526430, ICF-shared)
    T& operator[](int i) { return mpBegin[i]; }
    T* erase(T* first, T* last);      // out of line
    void resize(unsigned int n);      // out of line
    void push_back(const T& value);   // out of line
    T* begin() { return mpBegin; }
    void clear() { erase(mpBegin, mpEnd); }
};


struct IRefCounted;
template <class T> struct AutoRefCountI { AutoRefCountI& operator=(T* pObject); };  // 0x004535d0 (out of line)
template <class T>
struct AutoRefCount_s0044_1440 {
    T* mpObject;

    AutoRefCount_s0044_1440& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    ~AutoRefCount_s0044_1440() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s0044_1440() {}
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};

struct FixedString32 {
    uint32_t mData[13];
    FixedString32& operator=(const char* p);  // 0x00453690
};
struct PropertyValue {
    void* mpData;        // +0x00 (array data, or the inline value itself)
    uint32_t pad04;
    int mnItemCount;     // +0x08
    uint32_t pad0c;
    uint16_t mnFlags;    // +0x10 (0x30 = array)
    uint16_t mnType;     // +0x12

    void* GetValuePtr();     // 0x00446ff0
    int* GetValueInt32();    // 0x0041e990

    unsigned int GetItemCount()
    {
        if (mnFlags & 0x30)
            return mnItemCount;
        else if (mnType != 0)
            return 1;
        return 0;
    }
    const ResourceKey* GetItems()
    {
        if (mnFlags & 0x30)
            return (const ResourceKey*)mpData;
        else if (mnType != 0)
            return (const ResourceKey*)this;
        return 0;
    }
};
extern "C" const ResourceKey* DefaultKey() throw(...);   // 0x006bb640
extern "C" const SetupVec3* DefaultVector3() throw(...);   // 0x006bb5e0
__forceinline const bool* GetValueBool(PropertyValue* p)
{
    if (p->mnType == 1 || p->mnType == 0x10)
        return (const bool*)p->GetValuePtr();
    return &kDefaultBoolValue;
}
__forceinline const float* GetValueFloat(PropertyValue* p)
{
    if (p->mnType == 0xd || p->mnType == 0x10)
        return (const float*)p->GetValuePtr();
    return &kDefaultFloatValue;
}
__forceinline const ResourceKey* GetValueKey(PropertyValue* p)
{
    if (p->mnType == 0x20 || p->mnType == 0x10)
        return (const ResourceKey*)p->GetValuePtr();
    return DefaultKey();
}
__forceinline const SetupVec3* GetValueVector3(PropertyValue* p)
{
    if (p->mnType == 0x31 || p->mnType == 0x10)
        return (const SetupVec3*)p->GetValuePtr();
    return DefaultVector3();
}
class cPropertyList_s00dd_85c0 {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void SetProperty(uint32_t id, const PropertyValue* p);  // 0x006a2e20 (cPropertyList::SetProperty)
    virtual int RemoveProperty(uint32_t id);  // 0x006a2ef0 (cPropertyList::RemoveProperty)
    virtual bool HasProperty(uint32_t id);                       // 0x1c 0x006a2470
    virtual bool GetPropertyAlt(uint32_t id, PropertyValue*& result); // 0x20
    virtual bool GetProperty(uint32_t id, PropertyValue*& result);    // 0x24
    virtual PropertyValue* GetPropertyObject(uint32_t id);            // 0x28
};
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* list, uint32_t id, bool& value);              // 0x00407190
extern "C" bool TryGetUIntProperty(cPropertyList_s00dd_85c0* list, uint32_t id, uint32_t& value) throw(...);       // 0x00410370
namespace SP { bool GetPropertyAsKeyInstance(const cPropertyList* list, unsigned int id, unsigned int* out); } // 0x006a12a0
extern "C" bool GetPropertyAsVector3(cPropertyList_s00dd_85c0* list, uint32_t id, Vector3_s0044_1440& value) throw(...);      // 0x006a1110
extern "C" bool GetPropertyAsChar8Ptr(cPropertyList_s00dd_85c0* list, uint32_t id, const char*& value) throw(...); // 0x006a1450
inline bool GetIntProperty(cPropertyList_s00dd_85c0* list, uint32_t id, int& value)
{
    PropertyValue* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 9) {
        value = *prop->GetValueInt32();
        return true;
    }
    return false;
}
class IModelWorld_s0044_1440;
struct EditorModelPartView {
    IModelWorld_s0044_1440* mpWorld;                 // +0x00
    bitset_s0044_1440<32> mFlags;                    // +0x04
    PickSrc mTransform;                 // +0x08
    int mnRefCount;                       // +0x40
    bitset_s0044_1440<64> mGroupFlags;               // +0x44
    float mColor[4];                      // +0x4c
    bool field_5C;                        // +0x5c
    uint8_t mCollisionMode;               // +0x5d
    uint8_t pad5e[2];
    int field_60;                         // +0x60
    AutoRefCount_s0044_1440<IUnknown32> mpOwner;     // +0x64
    uint32_t pad68[2];
    BoundingBox mDefaultBBox;             // +0x70
    uint32_t pad88[2];
    cPropertyList_s00dd_85c0* mpPropList;            // +0x90

    int AddRef() { return ++mnRefCount; }
    int Release();                        // 0x0040f360
    void SetVisible(bool visible);        // 0x00437f70
    inline bool SetInWorld(bool inWorld);
};
class IModelWorld_s0044_1440 {
public:
    virtual int AddRef();                                                     // 0x00
    virtual int Release();                                                    // 0x04
    virtual void v08();
    virtual EditorModelPartView* CreateModel(uint32_t instanceID, uint32_t groupID, int flags);  // 0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual void StallUntilLoaded(EditorModelPartView* model);                           // 0x58
    virtual void v5c(); virtual void v60(); virtual void v64();
    virtual int GetNumAnimations(EditorModelPartView* model, int animationGroup);        // 0x68
    virtual int GetAnimationIDs(EditorModelPartView* model, uint32_t* dst, int animationGroup);  // 0x6c
    virtual void AnimAction(EditorModelPartView* model, uint32_t animID, int arg3, float arg4, int animationGroup);  // 0x70
    virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80();
    virtual int GetNumBones(EditorModelPartView* model);                                 // 0x84
    virtual int GetPoseTransforms(EditorModelPartView* model, BoneTransform_s0044_1440* dst, bool original);  // 0x88
    virtual int GetBoneTransforms(EditorModelPartView* model, BoneTransform_s0044_1440* dst);       // 0x8c
    virtual int GetBoneIDs(EditorModelPartView* model, uint32_t* dst);                   // 0x90
    virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();
    virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0();
    virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0();
    virtual void SetExternalEffectsTransform(EditorModelPartView* model, const PickSrc* t, uint32_t instanceID);  // 0xd4
    virtual void vd8(); virtual void vdc();
    virtual void ReleaseTransformedHull(int* hull);                           // 0xe0
    virtual void ve4();
    virtual int GetDeformationHandles(EditorModelPartView* model, void* dst, int count); // 0xe8
    virtual void vec(); virtual void vf0(); virtual void vf4(); virtual void vf8();
    virtual void vfc(); virtual void v100(); virtual void v104();
    virtual PickSrc* GetMeshTransform(EditorModelPartView* model);                     // 0x108
    virtual void v10c(); virtual void v110(); virtual void v114(); virtual void v118();
    virtual void v11c(); virtual void v120(); virtual void v124(); virtual void v128();
    virtual void v12c(); virtual void v130(); virtual void v134(); virtual void v138();
    virtual void v13c(); virtual void v140(); virtual void v144(); virtual void v148();
    virtual void v14c(); virtual void v150(); virtual void v154(); virtual void v158();
    virtual void v15c(); virtual void v160(); virtual void v164(); virtual void v168();
    virtual bool SetInWorld(EditorModelPartView* model, bool inWorld);                   // 0x16c
};
inline bool EditorModelPartView::SetInWorld(bool inWorld) { return mpWorld->SetInWorld(this, inWorld); }
class IModelManager {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual int GetGroupFlag(uint32_t groupID, int arg);  // 0x28
};
class IBlockPropertySource {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual cPropertyList_s00dd_85c0* GetPropertyList(uint32_t instanceID, uint32_t groupID);  // 0x58
    virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual float GetPropertyListFloat(cPropertyList_s00dd_85c0* list);                      // 0x6c
};
IBlockPropertySource* BlockPropertySource();  // 0x00401010
namespace SP {
struct EditorBlockSetupView;
}
namespace SP {
class cSPEditorHandle_s0044_1440 {
public:
    virtual int AddRef();          // 0x00
    virtual int Release();         // 0x04 0x0051e380
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18();
    virtual void Dispose();        // 0x1c
    virtual void SetScale(float scale);  // 0x20
};
}
namespace SP {
class cSPEditorHandleBallConnector_s0044_1440 : public cSPEditorHandle_s0044_1440 {
public:
    uint32_t mData[(0x50 - 4) / 4];
    cSPEditorHandleBallConnector_s0044_1440();   // 0x0047f4b0
    void Init(EditorBlockSetupView* block); // 0x0047f720
};
}
namespace SP {
class cSPEditorHandleRotationBall_s0044_1440 : public cSPEditorHandle_s0044_1440 {
public:
    uint32_t pad04[(0x5d - 4) / 4];
    uint8_t pad5c;
    bool mIsHidden;                   // +0x5d
    uint8_t pad5e[6];
    cSPEditorHandleRotationBall_s0044_1440();    // 0x00482f90
    void Init(::IModelManager* modelMgr, EditorBlockSetupView* block, Vector3_s0044_1440 offset, bool fullInit);  // 0x00483350
};
}
namespace SP {
struct MorphHandleInfo {
    uint32_t mAnimID;
    PickSrc mTransform;
    uint32_t mData[8];
};
}
namespace SP {
class cSPEditorHandleDeform_s0044_1440 : public cSPEditorHandle_s0044_1440 {
public:
    uint32_t pad04[(0x180 - 4) / 4];
    float mDefaultWeight;             // +0x180
    uint32_t pad184[(0x1d8 - 0x184) / 4];
    cSPEditorHandleDeform_s0044_1440();          // 0x0047fa30
    void Init(::IModelManager* modelMgr, EditorBlockSetupView* block, MorphHandleInfo* info, bool fullInit);  // 0x00480030
};
}
namespace SP {
class cSPEditorBlockHelper378 {
public:
    uint32_t mField0;
    AutoRefCount_s0044_1440<IUnknown32> mpObject;
    uint32_t mData[(0x4c - 8) / 4];

    cSPEditorBlockHelper378();  // 0x004e8f70
    void Shutdown();            // 0x004ae250
};
}
namespace SP {
struct cSPEditorBlockOwnerLink {
    uint32_t mData[0x38 / 4];
    void SetOwner(EditorBlockSetupView* block);  // 0x00433a80
};
}
namespace SP {
struct CapabilityLevel {
    bool mIsVariableLevel;
    int mMinLevel;
    int mMaxLevel;
    int mDefaultLevel;
};
}
namespace SP {
struct Capability {
    uint32_t mPropertyID;
    CapabilityLevel mLevel;
    Capability() : mPropertyID(0), mLevel() {}
};
}
namespace SP {
struct CapabilityPropertyDesc {
    uint32_t mPropertyID;
    uint32_t mUnk4;
    bool mIsVariableLevel;
};
}
namespace SP {
extern const CapabilityPropertyDesc kCapabilityProperties[0x5b];
}
namespace SP {
class RefCountVTemplate {
public:
    virtual int AddRef();
    virtual int Release();
    int mnRefCount;
};
}
namespace SP {
enum {
    kAttrOrientToSurfaces = 0x00,
    kAttrOrientWhenSnapped = 0x04,
    kAttrUseDummyBlocks = 0x05,
    kAttrIsVertebra = 0x07,
    kAttrIsPlantRoot = 0x08,
    kAttr09 = 0x09,
    kAttrUseSkin = 0x0a,
    kAttrHasBallAndSocket = 0x0b,
    kAttr0C = 0x0c,
    kAttrHasLeftFile = 0x0d,
    kAttrOnSymmetryPlane = 0x0f,
    kAttrRemainUpright = 0x11,
    kAttrMoveBottomEdgeToSurface = 0x12,
    kAttrPointForward = 0x13,
    kAttrIsNullBlock = 0x14,
    kAttrUseHullForBBox = 0x15,
    kAttrStayAboveGround = 0x16,
    kAttrHasSnapDownTo = 0x17,
    kAttrHideDeformHandles = 0x18,
    kAttrHideRotationHandles = 0x19,
    kAttrHasAlignLateralWith = 0x1a,
    kAttrHasAlignHeightWith = 0x1b,
    kAttrSnapToParentCenter = 0x1c,
    kAttrSnapToParentSnapVectors = 0x1d,
    kAttrSnapToCenterOfEditor = 0x1e,
    kAttrHasBallConnector = 0x1f,
    kAttrHasSocketConnector = 0x20,
    kAttrCellAllowOnTopOfBody = 0x21,
    kAttrPreferToBeOnPlaneOfSymmetry = 0x22,
    kAttrCanBeParentless = 0x23,
    kAttrBoundsCheckOnlyForDelete = 0x24,
    kAttrHasRotationBallHandle = 0x26,
    kAttrHasEffectBone = 0x27,
    kAttrActLikeFinOnPlaneOfSymmetry = 0x28,
    kAttrWarpCursorToPinPoint = 0x29,
    kAttrActsLikeGrasper = 0x2c,
    kAttrActsLikeFoot = 0x2d,
    kAttrUseHullForPicking = 0x2e,
    kAttrForcePinningAgainstType = 0x2f,
    kAttrAllowAsymmetricalRotationOnPlaneOfSymmetry = 0x30,
    kAttrCircularTopAlignment = 0x31,
    kAttrRemainUprightOnTop = 0x32,
    kAttrIsAllowedOutOfBounds = 0x33,
    kAttrDoNotFlipOnPlaneOfSymmetry = 0x34,
    kAttrHasAlignXYWith = 0x35,
    kAttrHasCSnapBone = 0x36,
    kAttrAllowTopBehaviors = 0x37,
    kAttrCellApplyBehaviorToUserRotation = 0x38,
    kAttrStartAsymmetric = 0x3b
};
}
namespace SP {
struct EditorBlockSetupView : public RefCountVTemplate, public IUnknown32 {
public:
    AutoRefCount_s0044_1440<cPropertyList_s00dd_85c0> mpPropList;          // +0x0c
    AutoRefCount_s0044_1440<EditorModelPartView> mpModel;                  // +0x10
    AutoRefCount_s0044_1440<EditorModelPartView> mpEffectsMaskModel;       // +0x14
    AutoRefCount_s0044_1440<IModelWorld_s0044_1440> mpModelWorld;          // +0x18
    uint32_t mInstanceID;                            // +0x1c
    uint32_t mGroupID;                               // +0x20
    int mBlockPack;                                  // +0x24
    void* mpEditorModel;                             // +0x28
    bool mIsFullInit;                                // +0x2c
    uint8_t pad2d[3];
    float field_30;                                  // +0x30
    bool mIsVisible;                                 // +0x34
    uint8_t pad35[3];
    uint32_t mUIState[4];                            // +0x38
    Vector3_s0044_1440 mPosition;                               // +0x48
    Vector3_s0044_1440 mHistoryPosition;                        // +0x54
    Matrix3_s0044_1440 mTotalOrientation;                       // +0x60
    Matrix3_s0044_1440 mOtherOrientations[5];                   // +0x84
    Vector3_s0044_1440 mSurfaceNormal;                          // +0x138
    Vector3_s0044_1440 mReplacePartDisplacement;                // +0x144
    int mSnapType;                                   // +0x150
    AutoRefCount_s0044_1440<cSPEditorHandle_s0044_1440> mAxisHandles[3];   // +0x154
    AutoRefCount_s0044_1440<cSPEditorHandleRotationBall_s0044_1440> mpRotationBallHandle;  // +0x160
    uint32_t mRotationRingHandleAnimID;              // +0x164
    uint32_t mVertebraAnimID;                        // +0x168
    float mRotationRingHandleCurrentUnscaledRadius;  // +0x16c
    uint32_t mTimer[6];                              // +0x170
    EditorBlockSetupView* mpClonedFrom;                    // +0x188
    uint32_t pad18c[6];
    int mTransformedHull;                            // +0x1a4
    bool field_1A8;                                  // +0x1a8
    bool field_1A9;                                  // +0x1a9
    uint8_t pad1aa[2];
    int field_1AC;                                   // +0x1ac
    uint32_t pad1b0[4];
    int mSymmetryType;                               // +0x1c0 (PDB setter: SetBaseJointScale)
    int field_1C4;                                   // +0x1c4
    int field_1C8;                                   // +0x1c8
    int mLimbType;                                   // +0x1cc
    float mMuscleScale;                              // +0x1d0
    float mBaseMuscleScale;                          // +0x1d4
    float mSize;                                     // +0x1d8
    float mSize2;                                    // +0x1dc
    float mModelMinScale;                            // +0x1e0
    float mModelMaxScale;                            // +0x1e4
    Vector3_s0044_1440 mModelDefaultMouseOffset;                // +0x1e8
    Matrix3_s0044_1440 mModelEditorInitialRotation;             // +0x1f4
    float mModelMinBallConnectorScale;               // +0x218
    float mModelMaxBallConnectorScale;               // +0x21c
    float mModelSymmetrySnapDelta;                   // +0x220
    float field_224;                                 // +0x224
    float mModelReplaceSnapDelta;                    // +0x228
    float mModelSymmetryRotationSnapAngle;           // +0x22c
    bool field_230;                                  // +0x230
    uint8_t pad231[3];
    uint32_t field_234[5];                           // +0x234
    int mModelNumberOfSnapAxes;                      // +0x248
    PickSrc mEffectsBoneTransform1;                // +0x24c
    PickSrc mEffectsBoneTransform2;                // +0x284
    int mEffectsBoneIndex;                           // +0x2bc
    PickSrc mCSnapBoneTransform1;                  // +0x2c0
    PickSrc mCSnapBoneTransform2;                  // +0x2f8
    int mCSnapBoneIndex;                             // +0x330
    uint32_t pad334[2];
    AutoRefCount_s0044_1440<EditorBlockSetupView> mpParent;           // +0x33c
    uint32_t mChildren[0x38 / 4];                    // +0x340
    cSPEditorBlockHelper378* mpHelper378;            // +0x378
    uint32_t pad37c[9];
    Vector3_s0044_1440 mTriangleDirection;                      // +0x3a0
    Vector3_s0044_1440 mTrianglePickOrigin;                     // +0x3ac
    int mPickingType;                                // +0x3b8
    int mModelForcePinningType;                      // +0x3bc
    uint32_t mModelPinningTypeGroup;                 // +0x3c0
    int field_3C4;                                   // +0x3c4
    bool mModelPinningAntiAliased;                   // +0x3c8
    uint8_t pad3c9[3];
    Vector3_s0044_1440 field_3CC;                               // +0x3cc
    uint32_t pad3d8[4];
    uint8_t pad3e8[4];
    AutoRefCount_s0044_1440<cSPEditorHandleBallConnector_s0044_1440> mpBallConnectorHandle;  // +0x3ec
    AutoRefCount_s0044_1440<EditorModelPartView> mpSocketConnectorModel;   // +0x3f0
    Vector3_s0044_1440 mModelMinSocketConnectorOffset;          // +0x3f4
    Vector3_s0044_1440 mModelMaxSocketConnectorOffset;          // +0x400
    Vector3_s0044_1440 mSocketConnectorOffset;                  // +0x40c
    Vector3_s0044_1440 mModelRotationBallHandleOffset;          // +0x418
    Vector3_s0044_1440 mModelPaletteRotation;                   // +0x424
    int mDeformAnimIndex;                            // +0x430
    uint32_t mDeformAnimID;                          // +0x434
    uint32_t pad438[6];
    float mModelBottomEdgeDistanceAdjustment;        // +0x450
    float mModelScale;                               // +0x454
    uint32_t mModelMinMuscleFile;                    // +0x458
    uint32_t mModelMaxMuscleFile;                    // +0x45c
    FixedString32 mModelSoundScale;                  // +0x460
    FixedString32 mModelSoundRotation;               // +0x494
    uint32_t mPaints[(0x5e4 - 0x4c8) / 4];           // +0x4c8
    uint32_t mModelPrice;                            // +0x5e4
    uint32_t mModelComplexityScore;                  // +0x5e8
    uint32_t mModelRunTimeBoneCount;                 // +0x5ec
    uint32_t mModelBakeLevel;                        // +0x5f0
    float field_5F4;                                 // +0x5f4
    ResourceKey mModelRigBlockType;                  // +0x5f8
    uint32_t mModelShowoffAnimation;                 // +0x604
    uint32_t mModelShowoffEffect;                    // +0x608
    uint32_t pad60c[(0x6cc - 0x60c) / 4];
    fixed_vector_s0044_1440<AutoRefCount_s0044_1440<cSPEditorHandleDeform_s0044_1440>, 8> mMorphHandles;  // +0x6cc
    fixed_vector_s0044_1440<float, 8> mMorphHandleWeights;      // +0x704
    fixed_vector_s0044_1440<uint32_t, 8> mMorphHandleChannels;  // +0x73c
    fixed_vector_s0044_1440<ResourceKey, 8> mModelSnapDownTo;   // +0x774
    fixed_vector_s0044_1440<ResourceKey, 8> mModelSnapToParentTypes;  // +0x7ec
    fixed_vector_s0044_1440<ResourceKey, 8> mModelStayAbove;    // +0x864
    fixed_vector_s0044_1440<ResourceKey, 8> mModelAlignLateralWith;   // +0x8dc
    fixed_vector_s0044_1440<ResourceKey, 8> mModelAlignHeightWith;    // +0x954
    fixed_vector_s0044_1440<ResourceKey, 8> mModelAlignXYWith;  // +0x9cc
    fixed_vector_s0044_1440<ResourceKey, 8> mModelTypesToInteractWith;  // +0xa44
    fixed_vector_s0044_1440<ResourceKey, 8> mModelTypesToSnapReplace;   // +0xabc
    fixed_vector_s0044_1440<ResourceKey, 16> mModelTypesNotToInteractWith;  // +0xb34
    fixed_vector_s0044_1440<Capability, 20> mCapabilities;      // +0xc0c
    uint32_t mFootType;                              // +0xdb4
    uint32_t mMouthType;                             // +0xdb8
    uint32_t mWeaponType;                            // +0xdbc
    uint32_t padDC0[2];
    bitset_s0044_1440<60> mBooleanAttributes;                   // +0xdc8
    cSPEditorBlockOwnerLink mOwnerLink;              // +0xdd0

    bool GetBooleanAttribute(int index) { return mBooleanAttributes.test(index); }

    bool BuildBlock(uint32_t instanceID, uint32_t groupID, IModelWorld_s0044_1440* pWorld,
                    EditorBlockSetupView* pParent, float field30, bool bInteractive,
                    bool bCreateModel, bool bModelFlag);

    // out-of-line callees (thiscall)
    void SetBooleanAttribute(int index, bool value);     // 0x00435a10
    __forceinline void SetBaseJointScale(int value);                   // 0x0044e980 (writes +0x1c0)
    int GetBlockType(uint32_t instanceID);               // 0x0044e830
    __forceinline bool Sub_44c5a0(int symmetryType);                   // 0x0044c5a0
    __forceinline void SetScaleType(int limbType);                     // 0x0044f130 (writes +0x1cc)
    __forceinline float GetDefaultScale();                             // 0x0044b5c0
    __forceinline void ReleasePhysics();                               // 0x00451fe0
    __forceinline void RebuildPhysics();                               // 0x00452040
    Vector3_s0044_1440 Sub_4364a0();                                // 0x004364a0
    void SetPosition(Vector3_s0044_1440 position, bool absolute);   // 0x004380a0
    void Sub_43ac40(int a, int b, int c);                // 0x0043ac40
    BoundingBox GetBBox(int mode, bool a, bool b);       // 0x0044ae00
    void CreateRotationRingHandle(int axis, uint32_t name, uint32_t allowHiddenProp,
                                  uint32_t axisProp, uint32_t rotationProp,
                                  uint32_t offsetProp, uint32_t scaleProp,
                                  uint32_t actLikeBallProp, uint32_t isHiddenProp,
                                  uint32_t unk);         // 0x004410d0
    __forceinline void Sub_451e20(EditorBlockSetupView* parent);             // 0x00451e20
    void SetMorphHandleWeight(int index, float weight, int a, int b, int c);  // 0x0043d690
    __forceinline void Sub_43e2b0();                                   // 0x0043e2b0
    void InitializeHandleData(cPropertyList_s00dd_85c0* propList);  // 0x00447150
    __forceinline void Sub_43e0f0(int* animIndex) { ViewAs< ::SP::cSPEditorBlockStub>(this)->FindUnusedAnimIndex(animIndex); }                     // 0x0043e0f0
    void Sub_448b80(int a);                              // 0x00448b80
    __forceinline void Sub_449d40(BoundingBox* bbox);                  // 0x00449d40
    __forceinline void CalculateSnapAxes();                            // 0x0044c690
    __forceinline void Sub_4484f0();                                   // 0x004484f0
    void Sub_44b640(BoundingBox* bbox);                  // 0x0044b640
    __forceinline void Sub_44b6b0();                                   // 0x0044b6b0
    __forceinline void Sub_4485d0();                                   // 0x004485d0
    void Sub_44e7c0(int index);                          // 0x0044e7c0
};
}
struct Owner;
bool Sub_492de0(Owner* block);  // 0x00492de0
float Sub_492e70(SP::EditorBlockSetupView* block, Vector3_s0044_1440* a, Vector3_s0044_1440* b, int* index, float scale,
                 bool flag);                  // 0x00492e70
    void operator delete(void*); // 0x00f47380
// ---- items of slice s00441440 end

// ---- items of slice s00446ff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPTransform_s0044_6ff0 {
    unsigned short mFlags;
    unsigned short mModificationCount;
    float mTranslation[3];
    float mScale;
    float mRotation[9];
    void Init();
};
struct Elem_s0044_6ff0 {                          // stride 0x5c
    unsigned int mPad0;
    cSPTransform_s0044_6ff0 mTransform;
    char mPad1[0x5c - 4 - 0x38];
};
struct Target {
    void Apply(void* block, unsigned char param2);
};
struct Binder {
    char pad0[0x10];
    int mArg;                          // +0x10
    char pad1[4];
    void* mWorld;                      // +0x18
    char pad2[0x6cc - 0x1c];
    Target** mTargets;                 // +0x6cc
    void Method(unsigned char param2);
};
// ---- items of slice s00446ff0 end

// ---- items of slice s00448380 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
template <unsigned N>
struct bitset_s0044_8380 {
    uint32_t mWord[(N + 31) / 32];
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    uint32_t DoGetWord(uint32_t i) const { return mWord[i >> 5]; }
    bool test(uint32_t i) const {
        if (i < N)
            return (DoGetWord(i) & (1u << (i % 32))) != 0;
        return false;
    }
};
}
namespace EA {
template <class T>
struct AutoRefCount_s0044_8380 {
    T* mpObject;
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    AutoRefCount_s0044_8380& operator=(T* p) {
        SP::ScratchSlots<2>(); // Reserved inline assignment frame in the original /Od build.
        if (p != mpObject) {
            T* old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
}
namespace SP {
struct cSPEditorBlock_s0044_8380;
}
namespace SP {
struct cMWModel_s0044_8380;
}
namespace SP {
struct cIModelWorld_s0044_8380;
}
namespace SP {
struct cPropertyList_s0044_8380;
}
namespace SP {
struct cSPEditorHandleDeform_s0048_0e90;
}
namespace SP {
struct cSPEditorModel_s0044_8380;
}
namespace SP {
struct cSPTransformOps;
}
namespace SP {
}
namespace SP {
using EA::AutoRefCount_s0044_8380;
}
namespace SP {
using eastl::bitset_s0044_8380;
}
namespace SP {
}
namespace SP {
struct Key3 { int a, b, c; };
}
namespace SP {
struct cSPTransformOps {
    virtual void AddRef();                      // vtable +0x00 (slot 0)
    virtual void Release();                     // vtable +0x04 (slot 1)
};
}
namespace SP {
struct cMWModel_s0044_8380 {
    cIModelWorld_s0044_8380* mpWorld;                      // +0x00
    char pad04[4];
    cSPTransformOps mXformOps;                  // +0x08
    char pad0c[0x40 - 0x0c];
    int mRefCount;                              // +0x40
    uint32_t mGroups[2];                        // +0x44
    cSPVector3 mOffset;                         // +0x4c
    char pad58[0x64 - 0x58];
    AutoRefCount_s0044_8380<cSPTransformOps> mOwner;       // +0x64
    void AddRef() { mRefCount++; }
    int Release();                              // 0x0040f360; returns remaining refcount
};
}
namespace SP {
}
namespace SP {
}
namespace SP {
struct cSPEditorModel_s0044_8380 {
    float GetScale();                           // 0x004adaa0
    bool UsingSymmetry() const;                 // 0x004adc40
};
}
namespace SP {
struct cSPEditorHandleDeform_s0048_0e90 {
    char pad0[0x8c];
    void* mHandleID;                            // +0x8c
    char pad90[0x180 - 0x90];
    float mDelta;                               // +0x180
    bool RecordHandlePosition(bool flag);       // 0x00480e90
    void Update();                              // 0x00482670
};
}
namespace SP {
struct BlockList_s0044_8380 {
    AutoRefCount_s0044_8380<cSPEditorBlock_s0044_8380>* mpBegin;
    AutoRefCount_s0044_8380<cSPEditorBlock_s0044_8380>* mpEnd;
    AutoRefCount_s0044_8380<cSPEditorBlock_s0044_8380>* mpCapacity;
    int mAllocator;
    int size() const { return (int)(mpEnd - mpBegin); }
    AutoRefCount_s0044_8380<cSPEditorBlock_s0044_8380>& operator[](int i) { return mpBegin[i]; }
    __forceinline bool empty() { return ((const VectorU32*)this)->empty(); }                               // 0x00526430
};
}
namespace SP {
struct HandleList {
    AutoRefCount_s0044_8380<cSPEditorHandleDeform_s0048_0e90>* mpBegin;
    AutoRefCount_s0044_8380<cSPEditorHandleDeform_s0048_0e90>* mpEnd;
    AutoRefCount_s0044_8380<cSPEditorHandleDeform_s0048_0e90>* mpCapacity;
    int mAllocator;
    int size() const { return (int)(mpEnd - mpBegin); }
    AutoRefCount_s0044_8380<cSPEditorHandleDeform_s0048_0e90>& operator[](int i) { return mpBegin[i]; }
};
}
namespace SP {
extern "C" void InitNonDeformAnimations(void* a, void* b, Key3 key, int c) throw(...);   // 0x00458f60
}
namespace SP {
struct cIModelWorld_s0044_8380 {
virtual void w0();
virtual void w1();
virtual void w2();
    virtual cMWModel_s0044_8380* CreateEffectsMask(unsigned instance, unsigned group, int kind);   // +0x0c (slot 3)
virtual void w4();
virtual void w5();
virtual void w6();
virtual void w7();
virtual void w8();
virtual void w9();
virtual void w10();
virtual void w11();
virtual void w12();
virtual void w13();
virtual void w14();
virtual void w15();
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
virtual void w20();
virtual void w21();
    virtual void SetEffectsModel(cMWModel_s0044_8380* model);                                      // +0x58 (slot 22)
virtual void w23();
virtual void w24();
virtual void w25();
virtual void w26();
virtual void w27();
virtual void w28();
    virtual void SetModelHandleValue(cMWModel_s0044_8380* model, void* id, float value, int flag); // +0x74 (slot 29)
virtual void w30();
virtual void w31();
    virtual void GetModelHandleRange(cMWModel_s0044_8380* model, void* id, float* lo, float* hi, int flag);   // +0x80 (slot 32)
virtual void w33();
virtual void w34();
virtual void w35();
virtual void w36();
virtual void w37();
virtual void w38();
virtual void w39();
virtual void w40();
virtual void w41();
virtual void w42();
virtual void w43();
virtual void w44();
virtual void w45();
virtual void w46();
virtual void w47();
virtual void w48();
virtual void w49();
virtual void w50();
virtual void w51();
virtual void w52();
virtual void w53();
virtual void w54();
virtual void w55();
virtual void w56();
virtual void w57();
virtual void w58();
virtual void w59();
virtual void w60();
virtual void w61();
virtual void w62();
virtual void w63();
virtual void w64();
virtual void w65();
virtual void w66();
virtual void w67();
virtual void w68();
virtual void w69();
virtual void w70();
virtual void w71();
virtual void w72();
virtual void w73();
virtual void w74();
virtual void w75();
virtual void w76();
virtual void w77();
virtual void w78();
virtual void w79();
virtual void w80();
virtual void w81();
virtual void w82();
virtual void w83();
virtual void w84();
virtual void w85();
virtual void w86();
virtual void w87();
virtual void w88();
virtual void w89();
virtual void w90();
    virtual void SetInWorld(cMWModel_s0044_8380* model, int flag);                                  // +0x16c (slot 91)
};
}
namespace SP {
struct cSPEditorBlock_s0044_8380 {
    virtual void v0();                          // vtable +0x00 (slot 0)
    virtual void AddRef();                      // vtable +0x04 (slot 1)
    virtual void Release();                     // vtable +0x08 (slot 2)
    char pad04[4];
    cSPTransformOps mXformOps;                  // +0x08
    AutoRefCount_s0044_8380<cPropertyList_s0044_8380> mPropList;      // +0x0c
    AutoRefCount_s0044_8380<cMWModel_s0044_8380> mModel;              // +0x10
    AutoRefCount_s0044_8380<cMWModel_s0044_8380> mEffectsMaskObject;  // +0x14
    AutoRefCount_s0044_8380<cIModelWorld_s0044_8380> mModelWorld;     // +0x18
    unsigned mInstance;                         // +0x1c
    unsigned mGroup;                            // +0x20
    char pad24[0x28 - 0x24];
    cSPEditorModel_s0044_8380* mEditorModel;               // +0x28
    char pad2c[0x48 - 0x2c];
    cSPVector3 mPosition;                       // +0x48
    char pad54[0x33c - 0x54];
    void* mField33c;                            // +0x33c
    void* GetField33c() { return mField33c; }
    BlockList_s0044_8380 mChildBlockList;                  // +0x340
    char pad350[0x3e0 - 0x350];
    AutoRefCount_s0044_8380<cSPEditorBlock_s0044_8380> mSymmetricBlock;   // +0x3e0
    char pad3e4[0x438 - 0x3e4];
    bool mField438;                             // +0x438
    char pad439[0x6cc - 0x439];
    HandleList mItems;                          // +0x6cc
    char pad6dc[0xdc8 - 0x6dc];
    bitset_s0044_8380<60> mFlags;                          // +0xdc8
    char paddd0[0xde0 - 0xdd0];
    bool mFieldde0;                             // +0xde0

    enum eBlockFlags { kBlockFlagMax = 60 };

    // this slice
    float GetStackingDistance();                        // 0x00448380
    bool RecordHandlePositionAt(int index, char flag);  // 0x00448480
    bool RecordAllHandlePositions();                    // 0x004484f0
    void UpdateAllHandles();                            // 0x004485d0
    void AddToEffectsMask(cSPVector3 pos, bool flag);   // 0x00448690
    void UpdateEffectsMask();                           // 0x004488c0
    void RemoveFromEffectsMask();                       // 0x00448a80
    void InitDeformAnimationsA();                       // 0x00448b10
    void InitDeformAnimationsB(bool flag);              // 0x00448b80
    bool HasChildWithFlag();                            // 0x00448c10
    void ResetSymmetryBlocks();                         // 0x00448d60
    void ClearSymmetryRecursive();                      // 0x00448dd0
    void SetPosition(const cSPVector3& pos, bool flag); // 0x00448e90

    // neighbours (defined in other slices)
    void SetFlag(eBlockFlags flag, bool value);         // 0x00435a10
    void A_00448fa0(cSPVector3 pos, bool updatePhysics);    // 0x00448fa0
};
}

__forceinline void SP::EditorBlockSetupView::Sub_4484f0() { ViewAs< ::SP::cSPEditorBlock_s0044_8380>(this)->RecordAllHandlePositions(); }
__forceinline void SP::EditorBlockSetupView::Sub_4485d0() { ViewAs< ::SP::cSPEditorBlock_s0044_8380>(this)->UpdateAllHandles(); }
__forceinline void SP::cSPEditorBlock_s0043_a460::F448a80() { ViewAs< ::SP::cSPEditorBlock_s0044_8380>(this)->RemoveFromEffectsMask(); }
// ---- items of slice s00448380 end

// ---- items of slice s00449ed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kRotAngle;                              // 0x015d257c
template<int N> inline void ScratchSlots_s0044_9ed0() { uint32_t s[N]; }
struct V3u {                             // cSPVector3-style with user copy ops (fld/fstp copies)
    float x, y, z;
    V3u() {}
    V3u(const V3u& o) { x = o.x; y = o.y; z = o.z; }
    V3u& operator=(const V3u& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct M3 { float m[9]; };               // plain POD: copied with rep movsd
struct Mat : M3 {                        // block member matrix (user operator=, still a block copy)
    Mat& operator=(const M3& o) { *(M3*)this = o; return *this; }
};
V3u __cdecl operator-(const V3u& a, const V3u& b);        // 0x0041db10
V3u __cdecl operator+(const V3u& a, const V3u& b);        // 0x0041dc10
V3u __cdecl operator*(const V3u& a, const float& s);      // 0x0041dca0
Vector3* __cdecl VecAdd(Vector3* out, const Vector3* a, const Vector3* b);        // 0x0041dc10
Vector3* __cdecl VecScale(Vector3* out, const Vector3* a, const float* s);   // 0x0041dca0
Vector3* __cdecl VecMulMat(Vector3* out, const Vector3* a, const M3* m);     // 0x0041daf0
namespace SP { void OrthonormalizeMatrix(rw::math::fpu::Matrix33Template<float, 0>& m); }  // 0x00698650
__declspec(align(16)) struct hkVec4 {
    float v[4];
    hkVec4() {}
    hkVec4(const hkVec4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; }
    hkVec4& operator=(const hkVec4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; return *this; }
};
struct hkRot {
    hkVec4 c0, c1, c2;
    const hkVec4& row(int i) const { return *(const hkVec4*)((const char*)this + (i << 4)); }
    void Assign(const hkRot& o);                          // 0x0044a8c0
};
struct hkTransformStub {
    hkRot rotation;
    hkVec4 translation;
};
struct hkMotionStub { char pad[0x10]; hkTransformStub transform; };
struct hkRigidBodyStub {
    char pad[0x58];
    hkMotionStub* mMotion;
    void setTransform(const hkTransformStub& t);          // 0x01087890
};
M3* __cdecl MatrixFromAxisAngle(M3* out, const Vector3* axis, float angle);
struct Matrix3Obj : M3 {
    Matrix3Obj(const M3& o);                               // 0x0041cb40
};
extern "C" unsigned int kMatrix3Identity_15d2428[];  // 0x015d2428
struct BBox {
    V3u mMin, mMax;
    BBox() {}
    BBox(const BBox&);                                     // 0x00511140
    void Reset();                                          // 0x00409c00
    V3u &GetCenter(V3u &out) const;                         // 0x00409b90
    void SetCenterRadius(const Vector3* c, float r);            // 0x00409ce0
    void TransformBy(const struct Xform* x);               // 0x00409dd0
    void Scale(float s);                                   // 0x0044ad00
    float MinAt(int i) const { return (&mMin.x)[i]; }
    float MaxAt(int i) const { return (&mMax.x)[i]; }
    bool IsInverted() const { return MinAt(0) > MaxAt(0); }
    bool IsUnbounded() const { return MinAt(0) == -FLT_MAX || MaxAt(0) == FLT_MAX; }
};
struct Xform {
    uint16_t flags;
    uint16_t version;
    Vector3 pos;
    float scale;
    M3 orient;
    Xform();                                               // 0x00409930
};
template <class T>
struct Ref {                              // EA::AutoRefCount-like handle (inline accessors)
    T* mp;
    T* get() const { return mp; }
    T* operator->() const { return mp; }
};
struct ModelStub {
    char pad[8];
    Xform xf;
};
struct HandleStub_s0047_e6a0 { unsigned int GetOther(); };  // defined in SPBake/SmallFunctions.cpp
struct HandleStub {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
    virtual void Refresh();                                // +0x14
virtual void s6();
virtual void s7();
    virtual void Update(float dt);                         // +0x20
    unsigned int GetModel();                                      // 0x0047e680
    __forceinline unsigned int GetOther() { return ((HandleStub_s0047_e6a0*)this)->GetOther(); }  // 0x0047e6a0
};
struct ModelWorldStub {
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void p20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void p29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void p33();
virtual void p34();
virtual void p35();
virtual void p36();
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
virtual void p43();
virtual void p44();
virtual void p45();
virtual void p46();
virtual void p47();
virtual void p48();
virtual void p49();
virtual void p50();
virtual void p51();
virtual void p52();
virtual void p53();
virtual void p54();
virtual void p55();
virtual void p56();
    virtual void GetBounds(ModelStub* model, BBox* out);   // +0xe4
};
struct EditorModelStub {
    char pad[0x38];
    float mScale;
    float GetScale();   // 0x004adaa0
};
struct HandleVec {
    HandleStub** mpBegin;
    HandleStub** mpEnd;
    HandleStub** mpCap;
    __forceinline bool empty() const { return ((const VectorU32*)this)->empty(); }                                    // 0x00526430
    int size() const { return (int)(mpEnd - mpBegin); }
    HandleStub*& operator[](int i) { return mpBegin[i]; }
};
struct Blk_s0044_9ed0 {
    char pad0[0x10];
    Ref<ModelStub> mModel;             // +0x10
    char pad14[4];
    Ref<ModelWorldStub> mModelWorld;   // +0x18
    char pad1c[0x28 - 0x1c];
    EditorModelStub* mEditorModel;     // +0x28
    bool mIsFullInit;                  // +0x2c
    char pad2d[0x48 - 0x2d];
    Vector3 mPosition;                      // +0x48
    char pad54[0x60 - 0x54];
    Mat mOrientation;                  // +0x60
    char pad84[0xa8 - 0x84];
    M3 mBaseOrientation;               // +0xa8
    char padcc[0xf0 - 0xcc];
    M3 mUserOrientation;               // +0xf0
    char pad114[0x154 - 0x114];
    int mArr[3];                       // +0x154 (HandleStub* x3)
    HandleStub* mBallHandle;           // +0x160
    char pad164[0x18c - 0x164];
    hkRigidBodyStub* mPhysicsBlock;    // +0x18c
    char pad190[0x1d8 - 0x190];
    float mUniformScale;               // +0x1d8
    char pad1dc[0x33c - 0x1dc];
    Blk_s0044_9ed0* mParent;                      // +0x33c
    char pad340[0x3ec - 0x340];
    HandleStub* mChildHandleA;         // +0x3ec
    ModelStub* mChildModelB;           // +0x3f0
    char pad3f4[0x40c - 0x3f4];
    Vector3 mOffsetVec;                     // +0x40c
    char pad418[0x6cc - 0x418];
    HandleVec mDeformHandles;          // +0x6cc
    char pad6d8[0xdc8 - 0x6d8];
    Bits60 mFlags;                     // +0xdc8

    void FinishClone();  // 0x00449ed0 (cSPEditorBlockPart::FinishClone)
    void UpdateAfterClone();  // 0x0044a070 (cSPEditorBlockPart::UpdateAfterClone)
    void A4a0e0(M3 orient, bool updatePhysics);
    BBox A4aaa0(int mode);
    bool IsAncestorOrSelf(Blk_s0044_9ed0* other);
    int FUN_0044aa10(int i);
    void SetBooleanAttribute(int a, int b);    // 0x00435a10
    __forceinline void RebuildPhysics();                      // 0x00452040
    __forceinline void Sub449d40(BBox* b);                    // 0x00449d40
    void Sub44b640(BBox* b);                    // 0x0044b640
    __forceinline void Sub44b6b0();                           // 0x0044b6b0
};

__forceinline void SP::cBlockF40b90::F_0044a070() { ViewAs< ::Blk_s0044_9ed0>(this)->UpdateAfterClone(); }
// ---- items of slice s00449ed0 end

// ---- items of slice s0044ae00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kFltMax;                         // 0x013ec2a0
struct V3_s0044_ae00 {
    float x, y, z;
    V3_s0044_ae00& operator=(const V3_s0044_ae00& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
};
struct M3_s0044_ae00 {
    float m[9];
    M3_s0044_ae00& operator=(const M3_s0044_ae00& o);
};
struct V3Q {
    float x, y, z;
    float& operator[](int i) { return (&x)[i]; }
};
struct F3 {
    float v[3];
    float operator[](int i) const { return v[i]; }
};
struct V3P { float x, y, z; V3P() {} V3P(const V3P& o) : x(o.x), y(o.y), z(o.z) {} };
struct Mat9 { float m[9]; };
template <class T>
struct Sp {
    T* p;
    operator T*() const { return p; }
    T* operator->() const { return p; }
};
struct Prop { char pad[0x12]; unsigned short type; float* GetFloat(); };
struct PropList {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProp(unsigned id, Prop** out);   // slot 9 (+0x24)
};
struct Xf {
    unsigned short flags;
    unsigned short count;
    V3_s0044_ae00 pos;
    float scale;
    Mat9 mat;
    Xf();                                           // 0x00409930
    void SetPosition(const V3_s0044_ae00& p) { pos = p; flags |= 4; ++count; }
    void SetOrientation(const Mat9& m) { mat = m; flags |= 2; ++count; }
    void SetScale(float s) { scale = s; ++count; }
};
struct BoundingBoxF {
    V3Q mn, mx;
    BoundingBoxF();                                         // 0x00409c00
    BoundingBoxF(const BoundingBoxF& o);                            // 0x00511140
    void SetCenterRadius(const V3Q* c, float r);     // 0x00409ce0
    void Transform(Xf* x);                          // 0x00409dd0
    void Scale(float s);                            // 0x0044ad00
    void Merge(const BoundingBoxF& o);                      // 0x0043f050
    bool IsInverted() { return mn[0] > mx[0]; }
    bool IsInfinite() { return mn[0] == -kFltMax || mx[0] == kFltMax; }
};
struct Handle {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Vfn14();
    __forceinline void F5650() { ViewAs< ::SP::RetailRotationRing>(this)->UpdateAnimTime(); }                                   // 0x00485650
    __forceinline bool IsFlagSet() { return ViewAs< ::SP::RetailEditorHandle>(this)->IsFlagSet(); }                               // 0x0047f290
    __forceinline void F5550() { ViewAs< ::SP::RetailRotationRing>(this)->ApplyAnimTime(); }                                   // 0x00485550
};
struct Fade {
    unsigned char IsPlaying();                               // 0x00434100
    void Update(float dt);                          // 0x00433b30
};
struct Bits32 {
    unsigned int w;
    unsigned& Word(unsigned) { return w; }
    void SetBit(unsigned i) { w |= (1u << (i % 32)); }
    void ClearBit(unsigned i) { w &= ~(1u << (i % 32)); }
    void set(unsigned i, bool v) {
        if (i < 32) {
            if (v)
                Word(i) |= (1u << (i % 32));
            else
                Word(i) &= ~(1u << (i % 32));
        }
    }
};
struct Obj { unsigned int pad0; Bits32 flags; };
struct Link {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11();
    virtual void Vfn30(int a, int b);               // +0x30
};
struct ModelWorld {
    virtual void w00();
    virtual void w01();
    virtual void w02();
    virtual void w03();
    virtual void w04();
    virtual void w05();
    virtual void w06();
    virtual void w07();
    virtual void w08();
    virtual void w09();
    virtual void w0a();
    virtual void w0b();
    virtual void w0c();
    virtual void w0d();
    virtual void w0e();
    virtual void w0f();
    virtual void w10();
    virtual void w11();
    virtual void w12();
    virtual void w13();
    virtual void w14();
    virtual void w15();
    virtual void w16();
    virtual void w17();
    virtual BoundingBoxF* GetBounds(Obj* model);            // +0x60 (6 floats: min, max)
    virtual void w19();
    virtual void w1a();
    virtual void w1b();
    virtual void w1c();
    virtual void w1d();
    virtual void w1e();
    virtual void w1f();
    virtual void w20();
    virtual void w21();
    virtual void w22();
    virtual void w23();
    virtual void w24();
    virtual void w25();
    virtual void w26();
    virtual void w27();
    virtual void w28();
    virtual void w29();
    virtual void w2a();
    virtual void w2b();
    virtual void w2c();
    virtual void w2d();
    virtual void w2e();
    virtual void w2f();
    virtual void w30();
    virtual void w31();
    virtual void w32();
    virtual void w33();
    virtual void w34();
    virtual void Vfnd4(Obj* a, void* b, int c);       // +0xd4
    virtual void w36();
    virtual void w37();
    virtual void w38();
    virtual void Vfne4(Obj* model, BoundingBoxF* out);        // +0xe4
};
struct Sizer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual void Vfn54(unsigned inst, unsigned group, float* begin, int count, V3Q* mn, V3Q* mx);   // +0x54
};
Sizer* GetSizer();                                  // 0x00401010
struct RetailEditorBlock;
struct BlkVec {
    Sp<RetailEditorBlock>* mpBegin;
    Sp<RetailEditorBlock>* mpEnd;
    Sp<RetailEditorBlock>* mpCap;
    int size() const { return (int)(mpEnd - mpBegin); }
    Sp<RetailEditorBlock>& operator[](int i) { return mpBegin[i]; }
};
struct FloatVec {
    float* mpBegin;
    float* mpEnd;
    float* mpCap;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct RetailEditorBlock {
    char pad00[0xc];
    Sp<PropList> mPropList;     // +0xc
    Sp<Obj> mModel;             // +0x10
    char pad14[4];
    Sp<ModelWorld> mWorld;      // +0x18
    unsigned mInstance;         // +0x1c
    unsigned mGroup;            // +0x20
    char pad24[0x2c - 0x24];
    bool m2c;
    char pad2d[0x34 - 0x2d];
    bool m34;                   // +0x34
    char pad35[0x48 - 0x35];
    V3_s0044_ae00 mPosition;               // +0x48
    char pad54[0x60 - 0x54];
    Mat9 mOrient;               // +0x60
    char pad84[0x14c - 0x84];
    Sp<Handle> mRing[5];        // +0x14c
    char pad160[0x188 - 0x160];
    int m188;                   // +0x188
    char pad18c[0x1a8 - 0x18c];
    bool m1a8;
    bool m1a9;
    char pad1aa[2];
    int m1ac;
    char pad1b0[0x1d8 - 0x1b0];
    float mScaleY;              // +0x1d8
    char pad1dc[0x1e8 - 0x1dc];
    V3_s0044_ae00 mVec;                    // +0x1e8
    M3_s0044_ae00 mMat;                    // +0x1f4
    char pad218[0x230 - 0x218];
    bool m230;
    char pad231[0x284 - 0x231];
    char m284[0x38];            // +0x284
    char pad2bc[0x33c - 0x2bc];
    Sp<RetailEditorBlock> mSocket;            // +0x33c
    BlkVec mChildren;           // +0x340
    char pad34c[0x3a0 - 0x34c];
    V3P m3a0;                   // +0x3a0
    char pad3ac[0x3e0 - 0x3ac];
    Sp<RetailEditorBlock> m3e0;               // +0x3e0
    char pad3e4[0x3ec - 0x3e4];
    Sp<Link> m3ec;              // +0x3ec
    Sp<Obj> m3f0;               // +0x3f0
    char pad3f4[0x40c - 0x3f4];
    F3 m40c;              // +0x40c
    char pad418[0x434 - 0x418];
    int m434;                   // +0x434
    char pad438[0x604 - 0x438];
    int m604;                   // +0x604
    char pad608[0x704 - 0x608];
    FloatVec m704;              // +0x704
    char pad710[0xdc8 - 0x710];
    unsigned int mFlags[2];     // +0xdc8 (bitset<60>)
    Fade mFade;                 // +0xdd0

    bool GetFlag(unsigned int n) const {
        unsigned int tmp;
        bool t14;
        if (n < 60u) {
            tmp = mFlags[n / 32];
            t14 = (tmp & (1u << (n % 32))) != 0;
        } else {
            t14 = false;
        }
        return t14;
    }

    BoundingBoxF GetBBox(int type, bool a, bool b);         // 0x0044ae00
    float GetDefaultScale();
    V3_s0044_ae00* B550(V3_s0044_ae00* out);
    M3_s0044_ae00* B590(M3_s0044_ae00* out);
    void B640(int a);
    void B6b0();
    bool HasLimb();
    void B7b0(unsigned ms);
    void Ba20(bool a, bool b);

    float GetAnim();
    float FUN_0043f3f0();
    __forceinline bool FUN_0044c030();
    __forceinline void RebuildPhysics();                          // 0x00452040
    void SetBooleanAttribute(int id, bool v);       // 0x00435a10
    bool IsSymmetryLocked();                        // 0x00435c80
    V3P GetTrianglePickDirection(int i);                           // 0x00438120
    V3P GetTrianglePickOrigin(int i);                           // 0x004381e0
    bool Place(V3P a, V3P b);                         // 0x00437b00
    V3P FUN_004364a0();                              // 0x004364a0
};

__forceinline float SP::EditorBlockSetupView::GetDefaultScale() { return ViewAs< ::RetailEditorBlock>(this)->GetDefaultScale(); }
__forceinline void Blk_s0044_9ed0::Sub44b6b0() { ViewAs< ::RetailEditorBlock>(this)->B6b0(); }
__forceinline void SP::EditorBlockSetupView::Sub_44b6b0() { ViewAs< ::RetailEditorBlock>(this)->B6b0(); }
// ---- items of slice s0044ae00 end

// ---- items of slice s0044bcf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_eps = 0.001f;   // 0.001f
// The sign of a component as -1, 0 or 1, with a dead zone of g_eps around zero. Both helpers are inline in retail:
// their parameters have stack slots between the caller's other inline temporaries (0x0044c270).
inline int SignOf_s0044_bcf0(float value)
{
    return (int)(value < -g_eps ? -1.0f : (value > g_eps ? 1.0f : 0.0f));
}
inline float Abs_s0044_bcf0(float value)
{
    return fabsf(value);
}
struct Vec1 { float x, y, z; float& operator[](int i) { return (&x)[i]; } };
struct M3_s0044_bcf0 {
    Vec1 m[3];
    Vec1& operator[](int i) { return m[i]; }
    M3_s0044_bcf0& operator=(const M3_s0044_bcf0&);
    M3_s0044_bcf0() {}
    M3_s0044_bcf0(const M3_s0044_bcf0&);   // 0x0041cb40 (Matrix3::Assign, out of line)
};
struct Blk_s0044_bcf0 {
    char pad00[0xc];
    SP::cPropertyList* mpPropList;   // +0x0c
    Sp<Obj> mModel;                  // +0x10
    char pad14[0x34 - 0x14];
    bool m34;                        // +0x34
    char pad35[0x48 - 0x35];
    Vec1 mVec;          // +0x48
    char gap1[0xc];
    M3_s0044_bcf0 mMat;            // +0x60
    char pad1[0x1c4 - 0x84];
    int m1c4;           // +0x1c4
    char pad2[0x340 - 0x1c8];
    struct ChildVec {
        Sp<Blk_s0044_bcf0>* mpBegin;
        Sp<Blk_s0044_bcf0>* mpEnd;
        int size() const { return (int)(mpEnd - mpBegin); }
        Sp<Blk_s0044_bcf0>& operator[](int i) { return mpBegin[i]; }
    } mChildren;                       // +0x340
    char pad3[0x3e0 - 0x348];
    Sp<Blk_s0044_bcf0> m3e0;       // +0x3e0
    char pad4[0x3f0 - 0x3e4];
    Sp<Obj> m3f0;       // +0x3f0
    char pad5[0xdc8 - 0x3f4];
    unsigned int mFlags[2];        // +0xdc8 (bitset<60>)

    Blk_s0044_bcf0* Child() { return m3e0.p; }
    bool GetFlag(unsigned int n) const {
        unsigned int w;   // declared before r: the unoptimized build gives it the higher stack slot
        bool r;
        if (n < 60u) {
            w = mFlags[n / 32];
            r = (w & (1u << (n % 32))) != 0;
        } else {
            r = false;
        }
        return r;
    }

    bool FUN_0044c030();                          // 0x0044c030
    void SetBooleanAttribute(int id, bool v);     // 0x00435a10
    bool IsSymmetryLocked();                      // 0x00435c80
    void Abcf0(bool a, bool b);
    int C050();  // 0x0044c050 (cSPEditorBlockPart::C050)
    void C0e0(int& a, int& b, int& c);
    int C270(M3_s0044_bcf0 dirs);   // 0x0044c270
    int C450();
    void C480(int v);  // 0x0044c480 (cSPEditorBlockPart::C480)
    bool C4d0(int a);
    bool C5a0(int a);
};

__forceinline bool RetailEditorBlock::FUN_0044c030() { return ViewAs< ::Blk_s0044_bcf0>(this)->FUN_0044c030(); }
__forceinline bool SP::cSPEditorBlock_s0043_f3a0::Paint() { return ViewAs< ::Blk_s0044_bcf0>(this)->FUN_0044c030(); }
__forceinline bool SP::EditorBlockSetupView::Sub_44c5a0(int symmetryType) { return ViewAs< ::Blk_s0044_bcf0>(this)->C5a0(symmetryType); }
// ---- items of slice s0044bcf0 end

// ---- items of slice s0044d4f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_TwoPi = 0.0f;                           // 0x015d2470 (runtime constant)
struct V3_s0044_d4f0 { float x, y, z; V3_s0044_d4f0& operator=(const V3_s0044_d4f0& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Vec3_s00cb2770 : public cSPVector3 {
    float& operator[](int i) { return ((float*)this)[i]; }
    Vec3_s00cb2770() {}
    Vec3_s00cb2770(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3_s00cb2770(const Vec3_s00cb2770&);  // 0x004098a0
    Vec3_s00cb2770& operator=(const Vec3_s00cb2770& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Mat3 { float m[9]; Mat3() {} };
struct VecC {
    float x, y, z;
    VecC() {}
    VecC(float a, float b, float c) { x = a; y = b; z = c; }
    float& operator[](int i) { return ((float*)this)[i]; }
};
VecC Normalize(const VecC& v);                  // 0x00436ce0
float Dot3_s00455cc0(const VecC& a, const VecC& b);       // 0x00455cc0
V3_s0044_d4f0 operator*(const V3_s0044_d4f0& v, const Mat3& m);   // 0x0041daf0
V3_s0044_d4f0& operator*=(V3_s0044_d4f0& v, const float& s);      // 0x0041dba0
V3_s0044_d4f0& operator+=(V3_s0044_d4f0& v, const V3_s0044_d4f0& o);         // 0x0041ddb0
struct Raw3 { int a, b, c; };
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& v, const Mat3& m);   // 0x0041daf0
VecC Normalize(const Vec3_s00cb2770& v);                  // 0x00436ce0
Vec3_s00cb2770 operator-(const Vec3_s00cb2770& v);                  // 0x00422020 (Vector3_Negate)
float Dot3_s00455cc0(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b);       // 0x00455cc0
struct V4;
V4 PlaneFromPointNormal(const Vec3_s00cb2770& p, const Vec3_s00cb2770& n);   // 0x0044e510
float PlaneEval(const V4& plane, const Vec3_s00cb2770& p);         // 0x0044e5d0
bool IntersectRayPlane(const Vec3_s00cb2770& o, const Vec3_s00cb2770& d, const V4& plane, float* t);   // 0x0044e640
Vec3_s00cb2770 g_Axis;                             // 0x015d23a8
Vec3_s00cb2770 operator-(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b);   // 0x0041db10
Vec3_s00cb2770 operator+(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b);   // 0x0041dc10
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& v, const float& s);  // 0x0041dca0
extern "C" Mat3 Matrix3_Transposed(const Mat3& m) throw(...);                 // 0x0041ded0
Vec3_s00cb2770& operator*=(Vec3_s00cb2770& v, const float& s);      // 0x0041dba0
Vec3_s00cb2770& operator+=(Vec3_s00cb2770& v, const Vec3_s00cb2770& o);       // 0x0041ddb0
inline float Clamp_s0044_d4f0(float v, float lo, float hi) { v = v > lo ? v : lo; v = v < hi ? v : hi; return v; }
inline float Acos(float v) { float r = acosf(v); return r; }
inline float Abs_s0044_d4f0(float f) { return fabsf(f); }
cSPVector3* Cross(cSPVector3* out, const cSPVector3* a, const cSPVector3* b);       // 0x0044e460
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c, float d);
};
struct Holder {
    void* a;    // +0
    void* b;    // +4
    void* GetB() { return b; }
    void Compute(Vec3_s00cb2770* pos, Mat3* rot);   // 0x004e95e0
};
struct Bounds {
    V3_s0044_d4f0 mn;      // +0x00
    V3_s0044_d4f0 mx;      // +0x0c
    Holder* m18;    // +0x18
    bool m1c;   // +0x1c
    Bounds();                       // 0x00433960
    Bounds(const Bounds& o);        // same body as operator= (0x0044d960 shape)
    ~Bounds();                      // 0x004ae250
    Bounds& operator=(const Bounds& o);
 public: // 0x004ae250
    void Set(const void* src);
};
Bounds::Bounds(const Bounds& o)
{
    mn = o.mn;
    mx = o.mx;
    m18 = o.m18;
    m1c = o.m1c;
}
cSPVector3 operator*(const cSPVector3& v, const cSPMatrix3& m);   // 0x0041daf0
cSPVector3& operator*=(cSPVector3& v, const float& s);              // 0x0041dba0
cSPVector3& operator+=(cSPVector3& v, const cSPVector3& o);         // 0x0041ddb0
// cSPVector3's member-wise float copy (its assignment as retail inlines it: three fld/fstp pairs).
inline void CopyVector(cSPVector3& dst, const cSPVector3& src) { dst.x = src.x; dst.y = src.y; dst.z = src.z; }
struct BVec {
    Bounds* mBeg;   // +0x234
    Bounds* mEnd;   // +0x238
    int size() { return mEnd - mBeg; }
    Bounds& at(int i) { return mBeg[i]; }
};
struct Pose {
    char pad[0xc];
    Vec3_s00cb2770 pos;           // +0x0c
    float pad18;
    Mat3 rot;           // +0x1c
};
struct BBox_s0044_d4f0 { Vec3_s00cb2770 mn, mx; };
template<int N> inline void ScratchSlots_s0044_d4f0() { uint32_t s[N]; }
struct Blk_s0044_e800 {
    char pad0[0x10];
    Pose* mXf;          // +0x10
    char pad1[0x48 - 0x14];
    Vec3_s00cb2770 mPos;          // +0x48
    char pad2[0x60 - 0x54];
    Mat3 mRot;          // +0x60
    char pad3[0x234 - 0x84];
    BVec mVec;          // +0x234

    Pose* GetXf() { return mXf; }
    Bounds& Elem(int i) { return mVec.mBeg[i]; }
    Vec3_s00cb2770& MaxPt(int i) { return *(Vec3_s00cb2770*)&mVec.mBeg[i].mx; }
    Vec3_s00cb2770& MinPt(int i) { return *(Vec3_s00cb2770*)&mVec.mBeg[i].mn; }
    int Count();                                    // 0x0044e800
    void GetBBox(BBox_s0044_d4f0* out, int a, int b, int c);   // 0x0044ae00
    Vec3_s00cb2770* Corner(Vec3_s00cb2770* out, int i);                 // 0x0043d240
    Vec3_s00cb2770 Corner(int i);                             // 0x0043d240 (same function, sret form)

    Bounds GetBounds(int index);
    void D570();  // 0x0044d570 (cSPEditorBlockPart::D570)
    int D9e0(Vec3_s00cb2770 p, float maxDist);
};
// ---- items of slice s0044d4f0 end

// ---- items of slice s0044e460 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern bool PropertyGetBool(void* prop);            // 0x0041e920
struct EditorVec3 {
    float x, y, z;
    EditorVec3() {}
    EditorVec3(const EditorVec3& o) { x = o.x; y = o.y; z = o.z; }
    const float& operator[](int i) const { return ((const float*)this)[i]; }
};
struct EditorPlane {
    float x, y, z, w;
    const float& operator[](int i) const { return ((const float*)this)[i]; }
};
struct cSPEditorBlock;
struct Bounds;
using SP::cPropertyList;
extern int  FUN_0044a7e60(cSPEditorBlock* self);    // 0x004a7e60
static void ReleaseBlock(void* p)
{
    if (p) {
        void** vtbl = *(void***)p;
        ((void(__thiscall*)(void*))vtbl[2])(p);
    }
}
static void AddRefBlock(void* p)
{
    if (p) {
        void** vtbl = *(void***)p;
        ((void(__thiscall*)(void*))vtbl[1])(p);
    }
}
static void AssignRef(cSPEditorBlock** slot, cSPEditorBlock* nv)
{
    if (nv != *slot) {
        cSPEditorBlock* old = *slot;
        AddRefBlock(nv);
        *slot = nv;
        ReleaseBlock(old);
    }
}
struct cSPEditorBlock {
    char                pad_00[0xc];
    cPropertyList*      mpPropList;        // +0x0c
    char                pad_10[0x1c0 - 0x10];
    float               mBaseJointScale;   // +0x1c0
    float               mUniformScale;     // +0x1c4
    char                pad_1c8[0x1cc - 0x1c8];
    int                 mScaleType;        // +0x1cc
    char                pad_1d0[0x234 - 0x1d0];
    void*               mpSnapAxesBase;    // +0x234 (eastl::vector mpBegin)
    char                pad_238[0x33c - 0x238];
    cSPEditorBlock*     mpSocketConnector; // +0x33c (AutoRefCount<cMWModel>)
    cSPEditorBlock**    mpChildBegin;      // +0x340
    cSPEditorBlock**    mpChildEnd;        // +0x344
    cSPEditorBlock**    mpChildCap;        // +0x348
    char                pad_34c[0x3e0 - 0x34c];
    cSPEditorBlock*     mpLinked;          // +0x3e0
    cSPEditorBlock*     mpLinkedAlt;       // +0x3e4
    char                pad_3e8[0xdc8 - 0x3e8];
    unsigned int        mFlags[2];         // +0xdc8 (60-bit flag array)

    bool GetFlag(unsigned int n) const {
        unsigned int tmp;
        bool t14;
        if (n < 60u) {
            tmp = mFlags[n / 32];
            t14 = (tmp & (1u << (n % 32))) != 0;
        } else {
            t14 = false;
        }
        return t14;
    }

    bool FUN_00435c80() const;                 // 0x00435c80 (out-of-line GetFlag(0x39))

    void  SetFlag(int id, int value);          // 0x00435a10
    int   FUN_0044f220();                      // 0x0044f220 (receiver = socket connector)
    int   CalculateSymmetrySign();             // 0x0044f240
    int   FindSnapAxis(EditorVec3 v, float w);       // 0x0044d9e0
    int   FUN_0044c050();                      // 0x0044c050
    int   FUN_0044c450();                      // 0x0044c450
    Bounds* GetBounds(Bounds* out, float x, float y, float z, float w); // 0x0044e720
    int   GetBlockType(unsigned int key);      // 0x0044e830
    void  SetBaseJointScale(float scale);      // 0x0044e980
    void  RefreshLinkedFlag();                 // 0x0044ea80
    void  RecursiveFlagA();                    // 0x0044ede0
    void  RecursiveFlagB();                    // 0x0044eea0
    void  RecursiveFlagC();                    // 0x0044efb0
    void  SetScaleType(int type);              // 0x0044f130
};

__forceinline void SP::EditorBlockSetupView::SetScaleType(int limbType) { ViewAs< ::cSPEditorBlock>(this)->SetScaleType(limbType); }
// ---- items of slice s0044e460 end

// ---- items of slice s0044f420 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_negOne = -1.0f;   // 0x013eb1bc = -1.0f
struct Vec3f_s0044_f420 {
    union { struct { float x, y, z; }; float v[3]; };
    Vec3f_s0044_f420() {}
    Vec3f_s0044_f420(const Vec3f_s0044_f420& o) : x(o.x), y(o.y), z(o.z) {}
    float& operator[](int i) { return (&x)[i]; }
};
struct AutoRefBlockVec {
    unsigned int w[15];            // 0x3c-byte local
    AutoRefBlockVec *Ctor(int name);   // 0x00540470
    void Func();                   // 0x00453770
    void Dtor();                   // 0x00453eb0
};
struct cSPEditorBlock_s0044_f420;
struct ModelObj_s0044_f420 {
    bool FUN_004adc40();           // 0x004adc40
};
struct cSPEditorBlock_s0044_f420 {
    char   pad0[0x28];
    void*  mModel;        // +0x28
    char   pad2c[0x33c - 0x2c];
    cSPEditorBlock_s0044_f420* mSocket;  // +0x33c
    char   pad340[0x3e0 - 0x340];
    cSPEditorBlock_s0044_f420* mLinked;  // +0x3e0
    char   pad3e4[0xdc8 - 0x3e4];
    unsigned int mFlags[2];   // +0xdc8

    bool GetFlag(unsigned int n) const {
        unsigned int tmp;
        bool t14;
        if (n < 60u) {
            tmp = mFlags[n / 32];
            t14 = (tmp & (1u << (n % 32))) != 0;
        } else {
            t14 = false;
        }
        return t14;
    }

    __forceinline int CalculateSymmetrySign();                 // 0x0044f240
    void SetFlag(int id, int value);              // 0x00435a10
    void FUN_0043f230(int self);      // 0x0043f230
    __forceinline void FUN_004388b0(cSPEditorBlock_s0044_f420* block) { ViewAs< ::SP::IMessageManager>(this)->Attach(ViewAs< SP::IMessageManager >(block)); }     // 0x004388b0
    void TrackerGetOffsetA(float* out, int one);  // 0x00438120
    void TrackerGetOffsetB(float* out, int one);  // 0x004381e0
    Vec3f_s0044_f420 TrackerGetOffsetA(int one);  // 0x00438120
    Vec3f_s0044_f420 TrackerGetOffsetB(int one);  // 0x004381e0
    void TrackerPlace(Vec3f_s0044_f420 a, Vec3f_s0044_f420 b); // 0x00437b00
    cSPEditorBlock_s0044_f420* BuildBlock(int type, void* root, AutoRefBlockVec& a, AutoRefBlockVec& b); // 0x0044f7c0
    void FUN_00448e90(void* p, int a);            // 0x00448e90
    void FUN_00449420(void* p, int a);            // 0x00449420

    cSPEditorBlock_s0044_f420* Split(int type);              // 0x0044f420
};
// ---- items of slice s0044f420 end

// ---- items of slice s0044f7c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s0044_f7c0 {
    float x, y, z;
    Vector3_s0044_f7c0() {}
    Vector3_s0044_f7c0(const Vector3_s0044_f7c0& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
};
struct Matrix3Base_s0044_f7c0 {
    float m[9];
    Matrix3Base_s0044_f7c0() {}
    Matrix3Base_s0044_f7c0(const Matrix3Base_s0044_f7c0& other);      // 0x0041cb40 (out of line)
};
struct Matrix3_s0044_f7c0 : Matrix3Base_s0044_f7c0 {
    Matrix3_s0044_f7c0() {}
    Matrix3_s0044_f7c0(const Matrix3_s0044_f7c0& other) : Matrix3Base_s0044_f7c0(other) {}
};
Matrix3_s0044_f7c0 MirrorMatrix(const Matrix3_s0044_f7c0& m, int flags);   // 0x004a8e10
Vector3_s0044_f7c0 MirrorVector(const Vector3_s0044_f7c0& v);              // 0x004a8f40
static const float kNegOne = -1.0f;                  // 0x013eb1bc
template <class T>
struct AutoRefCount_s0044_f7c0 {
    T* mpObject;

    AutoRefCount_s0044_f7c0(T* pObject) : mpObject(pObject) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~AutoRefCount_s0044_f7c0() {
        if (mpObject)
            mpObject->Release();
    }
    AutoRefCount_s0044_f7c0& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
template <unsigned N>
struct bitset_s0044_f7c0 {
    uint32_t mWord[(N + 31) / 32];

    bool test(size_t i) const {
        if (i < N) {
            const uint32_t word = mWord[i / 32];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
struct allocator_tag { allocator_tag() {} };
template <class T>
struct ref_vector_storage {
    typedef AutoRefCount_s0044_f7c0<T> value_type;
    value_type* mpBegin;
    value_type* mpEnd;
    value_type* mpCapacity;
    char        mAllocator[0xc];
    value_type* mBuffer[8];

    void DoDestroy(value_type* first, value_type* last);
    void BaseFree();

    void BaseInit(const allocator_tag& a);                     // 0x00540470
    void FixedInit();                                          // 0x00453770
    void assign(const ref_vector_storage& x);    // 0x00453f20
    void push_back(const value_type& v);                       // 0x004541f0

    int size() const { return mpEnd - mpBegin; }
    value_type& operator[](int i) { return mpBegin[i]; }
};
template <class T>
struct fixed_ref_vector : ref_vector_storage<T> {
    fixed_ref_vector(const ref_vector_storage<T>& x) { BaseInit(allocator_tag()); FixedInit(); assign(x); }
    ~fixed_ref_vector();
};
template <class T>
struct scoped_ref_vector : ref_vector_storage<T> {
    scoped_ref_vector(const ref_vector_storage<T>& x) { BaseInit(allocator_tag()); FixedInit(); assign(x); }
    ~scoped_ref_vector() { DoDestroy(mpBegin, mpEnd); BaseFree(); }
};
struct cIModelWorld;
struct EditorBlockCloneSourceView;
struct cSPEditorHandle {                     // morph/deform handle
    char  pad0[0x180];
    float mDelta;                            // +0x180
    void Update();                           // 0x00482670
};
struct cSPEditorPinTarget {                  // refcounted interface: AddRef slot 0, Release slot 1
    virtual int AddRef();
    virtual int Release();
};
struct cSPEditorPinningInfo {                // pointed to by cSPEditorBlock +0x378
    int                              field_0;
    AutoRefCount_s0044_f7c0<cSPEditorPinTarget> mTarget;            // +0x04
    Vector3_s0044_f7c0                          mOffset;            // +0x08
    Vector3_s0044_f7c0                          mNormal;            // +0x14
    Matrix3_s0044_f7c0                          mOrientation;       // +0x20
    int                              mIndex;             // +0x44
    bool                             mFlag;              // +0x48

    void Attach(EditorBlockCloneSourceView* parent, int index, bool flag);   // 0x004e9500
};
struct cSPEditorModel {
    void AddBlock(EditorBlockCloneSourceView* block, int notify);            // 0x004abaf0
};
typedef fixed_ref_vector<EditorBlockCloneSourceView>  BlockRefVector;
typedef fixed_ref_vector<cSPEditorHandle> HandleRefVector;
struct EditorBlockCloneSourceView {
    virtual ~EditorBlockCloneSourceView();
    virtual int AddRef();
    virtual int Release();

    char                         pad4[0x18 - 0x4];
    AutoRefCount_s0044_f7c0<cIModelWorld>   mpModelWorld;            // +0x18
    uint32_t                     mInstanceID;             // +0x1c
    uint32_t                     mGroupID;                // +0x20
    int                          mBlockPack;              // +0x24
    cSPEditorModel*              mpEditorModel;           // +0x28
    int                          field_2C;                // +0x2c
    float                        field_30;                // +0x30
    bool                         mIsVisible;              // +0x34
    char                         pad35[0x48 - 0x35];
    Vector3_s0044_f7c0                      mPosition;               // +0x48
    char                         pad54[0xa8 - 0x54];
    Matrix3_s0044_f7c0                      mOrientation;            // +0xa8
    char                         padcc[0xf0 - 0xcc];
    Matrix3_s0044_f7c0                      mUserOrientation;        // +0xf0
    char                         pad114[0x188 - 0x114];
    int                          field_188;               // +0x188
    char                         pad18c[0x1c4 - 0x18c];
    int                          field_1C4;               // +0x1c4
    int                          field_1C8;               // +0x1c8
    int                          mLimbType;               // +0x1cc
    float                        mMuscleScale;            // +0x1d0
    float                        mBaseMuscleScale;        // +0x1d4
    float                        mScale;                  // +0x1d8
    float                        mScale2;                 // +0x1dc
    char                         pad1e0[0x340 - 0x1e0];
    ref_vector_storage<EditorBlockCloneSourceView> mChildren;               // +0x340
    cSPEditorPinningInfo*        mpPinningInfo;           // +0x378
    char                         pad37c[0x3a0 - 0x37c];
    Vector3_s0044_f7c0                      mTriangleDirection;      // +0x3a0
    Vector3_s0044_f7c0                      mTrianglePickOrigin;     // +0x3ac
    char                         pad3b8[0x3e0 - 0x3b8];
    AutoRefCount_s0044_f7c0<EditorBlockCloneSourceView> mpSymmetricRigblock;     // +0x3e0
    AutoRefCount_s0044_f7c0<EditorBlockCloneSourceView> mpAsymmetricRigblock;    // +0x3e4
    bool                         mIsClone;                // +0x3e8
    char                         pad3e9[0x6cc - 0x3e9];
    HandleRefVector              mMorphHandles;           // +0x6cc
    char                         pad704[0xdc8 - 0x704];
    bitset_s0044_f7c0<60>                   mBooleanAttributes;      // +0xdc8
    char                         padDD0[0xe08 - 0xdd0];

    EditorBlockCloneSourceView();                                                   // 0x004346b0
    static void* operator new(size_t n, const char* name, int, int, int, int);

    int  GetLimbType() const { return mLimbType; }

    void SetBooleanAttribute(int index, bool value);                   // 0x00435a10
    bool IsSymmetricChildCandidate();                                   // 0x00435c80
    __forceinline void SetSymmetricBlock(EditorBlockCloneSourceView* block) { ViewAs< ::SP::IMessageManager>(this)->SetLink3e0(ViewAs< SP::IMessageManager >(block)); }                      // 0x00438cc0
    __forceinline void SetAsymmetricBlock(EditorBlockCloneSourceView* block) { ViewAs< ::SP::IMessageManager>(this)->SetLink3e4(ViewAs< SP::IMessageManager >(block)); }                     // 0x00438df0
    __forceinline void AddChild(EditorBlockCloneSourceView* block) { ViewAs< ::SP::IMessageManager>(this)->Attach(ViewAs< SP::IMessageManager >(block)); }                               // 0x004388b0
    ResourceKey GetMirroredKey(int sign, int flags);                    // 0x00438f20
    void BuildBlock(uint32_t instance, uint32_t group, cIModelWorld* world, int a4,
                    float a5, bool a6, bool a7, bool a8);               // 0x00441440
    void Sub_447030(int v);                                             // 0x00447030
    void SetMorphHandleDelta(int index, float delta, bool a, bool b, bool c);  // 0x0043d690
    __forceinline void UpdateAfterClone() { ViewAs< ::Blk_s0044_9ed0>(this)->UpdateAfterClone(); }                                            // 0x0044a070
    __forceinline void RebuildPhysics();                                              // 0x00452040
    __forceinline void CopyPaintFrom(EditorBlockCloneSourceView* src) { ViewAs< ::SP::cBlockF40b90>(this)->CopyPaintFrom(ViewAs< SP::cBlockF40b90 >(src)); }                            // 0x00440e00
    void SetUserOrientation(Matrix3_s0044_f7c0 m);                                 // 0x0043ffa0
    void SetPosition(const Vector3_s0044_f7c0& pos, bool flag);                    // 0x00448e90
    void SetOrientation(const Matrix3_s0044_f7c0& m, bool flag);                   // 0x00449420
    __forceinline void SetBaseJointScale(int v);                                      // 0x0044e980
    __forceinline void SetScaleType(int type) { ViewAs< ::cSPEditorBlock>(this)->SetScaleType(type); }                                        // 0x0044f130
    int  GetSymmetrySign();                                             // 0x0044f220
    __forceinline int GetB();                                                        // 0x00451210
    Vector3_s0044_f7c0 GetTrianglePickDirection(bool flag);                                      // 0x00438120
    Vector3_s0044_f7c0 GetTrianglePickOrigin(bool flag);                                      // 0x004381e0
    void Place(Vector3_s0044_f7c0 a, Vector3_s0044_f7c0 b);                                   // 0x00437b00
    __forceinline void FinishClone() { ViewAs< ::Blk_s0044_9ed0>(this)->FinishClone(); }                                                 // 0x00449ed0

    // @ 0x0044f7c0
    EditorBlockCloneSourceView* CloneBlock(int type, EditorBlockCloneSourceView* root,
                               BlockRefVector& originals, BlockRefVector& copies);
};
// ---- items of slice s0044f7c0 end

// ---- items of slice s00450f70 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <int N> inline void ScratchSlots_s0045_0f70() { uint32_t s[N]; }
struct RCObj {
    virtual void AddRef();
    virtual void Release();
};
struct SubInner {
    char  pad0[0x1c];
    void* field;        // +0x1c
};
struct Sub {
    char     pad0[0x1c];
    SubInner inner;     // +0x1c
};
namespace mig5ac950 { struct LimbVector; }
struct LimbMatrix;
struct RWXform {
    void GetPlacement(mig5ac950::LimbVector& outPos, LimbMatrix& outMat);  // 0x004e95e0
    char   pad0[4];
    RCObj* field4;      // +4
    char   pad8[0x14 - 8];
    Vector3   vec14;       // +0x14
    char   pad20[0x44 - 0x20];
    int    field44;     // +0x44

    void Call(void* tmp, int a, unsigned char b);   // 0x004e9500
};
struct Block2 {
    char     pad0[0x18];
    void*    mp18;        // +0x18
    int      mInstance;   // +0x1c
    int      mGroup;      // +0x20
    char     pad24[0x28 - 0x24];
    int      mField28;    // +0x28
    char     pad2c[0x48 - 0x2c];
    Vector3     mVec48;      // +0x48
    char     pad54[0x188 - 0x54];
    void*    mPtr188;     // +0x188
    Sub*     mSub18c;     // +0x18c
    char     pad190[0x194 - 0x190];
    Vector3     mPreviousPosition;     // +0x194
    bool     mHasPreviousPosition;    // +0x1a0
    char     pad1a1[0x1a4 - 0x1a1];
    int      mField1a4;   // +0x1a4
    char     pad1a8[0x1d8 - 0x1a8];
    float    mField1d8;   // +0x1d8
    float    mField1dc;   // +0x1dc
    char     pad1e0[0x33c - 0x1e0];
    void*    mPtr33c;     // +0x33c
    char     pad340[0x378 - 0x340];
    RWXform* mTracker;    // +0x378
    char     pad37c[0xdc8 - 0x37c];
    bitset<60> mFlags;      // +0xdc8

    int    GetA();                        // 0x004511f0
    int    GetB();                        // 0x00451210
    void   SetF(void* a, unsigned char b);// 0x00451240
    void   SetRef(RCObj* p);              // 0x00451280
    Vector3*  GetVec14(Vector3* out);           // 0x004512e0
    void SetPreviousPosition(Vector3 position); // 0x00451330
    void   ResetVec194();                 // 0x00451360
    Vector3*  GetVec194(Vector3* out);          // 0x004513a0
    void   SetPtr188(void* p);            // 0x00451e20
    void   SetSub38(void* p);             // 0x00451e50
    void*  GetSub38();                    // 0x00451e90
    void   Reset188();                    // 0x00451ed0
    unsigned char Rebuild(int a, int b, float c, char d, unsigned char e); // 0x00450f70
    void   RebuildPhysicsShape();                // 0x00452040
    void   Release();                // 0x00451fe0
    void   FUN_00440520(float f, int a, int b);   // 0x00440520
    __forceinline void FUN_00449ed0() { ViewAs< ::Blk_s0044_9ed0>(this)->FinishClone(); }                // 0x00449ed0
    void   FUN_00448e90(void* p, int a);  // 0x00448e90
    void   FUN_00449420(void* p, int a);  // 0x00449420
    unsigned char BuildBlock(int inst, int grp, int a, int b, float c, char d, unsigned char e, int one); // 0x00441040
};

__forceinline int EditorBlockCloneSourceView::GetB() { return ViewAs< ::Block2>(this)->GetB(); }
__forceinline void SP::EditorBlockSetupView::Sub_451e20(EditorBlockSetupView* parent) { ViewAs< ::Block2>(this)->SetPtr188(ViewAs< void >(parent)); }
namespace SP {
class IUnknown32_s0045_0f70 {
public:
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
template <class T>
struct AutoRefCount_s0045_0f70 {
    T* mpObject;

    AutoRefCount_s0045_0f70& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    ~AutoRefCount_s0045_0f70()
    {
        if (mpObject)
            mpObject->Release();
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
namespace SP {
template <int N>
struct bitset_s0045_0f70 {
    uint32_t mWord[(N + 31) / 32];

    uint32_t& DoGetWord(uint32_t n) { return mWord[n >> 5]; }
    __forceinline void set(uint32_t n, bool value)
    {
        if (n < N) {
            if (value)
                DoGetWord(n) |= 1u << (n % 32);
            else
                DoGetWord(n) &= ~(1u << (n % 32));
        }
    }
};
}
namespace SP {
class cPropertyList_s0045_0f70 {
public:
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
class IModelWorld_s0045_0f70;
}
namespace SP {
struct cMWModel_s0045_0f70 {
    IModelWorld_s0045_0f70* mpWorld;                 // +0x00
    uint32_t pad04[(0x40 - 4) / 4];
    int mnRefCount;                       // +0x40
    uint32_t pad44[(0x64 - 0x44) / 4];
    AutoRefCount_s0045_0f70<IUnknown32_s0045_0f70> mpOwner;     // +0x64

    int AddRef() { mnRefCount = mnRefCount + 1; return mnRefCount; }
    int Release();                        // 0x0040f360
    inline void RemoveFromWorld();
};
}
namespace SP {
class IModelWorld_s0045_0f70 {
public:
    virtual int AddRef();                                                // 0x00
    virtual int Release();                                               // 0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc(); virtual void vd0();
    virtual void SetExternalEffectsTransform(cMWModel_s0045_0f70* model, const void* transform, uint32_t instanceID);  // 0xd4
    virtual void vd8(); virtual void vdc();
    virtual void ReleaseTransformedHull(int* hull);                      // 0xe0
    virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void v160(); virtual void v164(); virtual void v168();
    virtual bool SetInWorld(cMWModel_s0045_0f70* model, bool inWorld);              // 0x16c
};
}
namespace SP {
inline void cMWModel_s0045_0f70::RemoveFromWorld() { mpWorld->SetInWorld(this, false); }
}
namespace SP {
class cSPEditorHandle_s0045_0f70 {
public:
    virtual int AddRef();          // 0x00
    virtual int Release();         // 0x04 0x0051e380
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18();
    virtual void Dispose();        // 0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual void Shutdown();       // 0x4c 0x0047e2c0
};
}
namespace SP {
class cSPEditorBlockHelper378_s0045_0f70 {
public:
    uint32_t mField0;
    AutoRefCount_s0045_0f70<IUnknown32_s0045_0f70> mpObject;
    uint32_t mData[(0x4c - 8) / 4];

    void Shutdown();               // 0x004ae250
};
}
namespace SP {
struct cSPEditorBlockOwnerLink_s0045_0f70 {
    uint32_t mData[0x38 / 4];
    bool IsPlaying();              // 0x00434100
    void Stop();                   // 0x004341c0
    void ReleaseHandle();          // 0x00433aa0
};
}
namespace SP {
class cSPEditorBlock_s0045_0f70;
}
namespace SP {
template <class T>
struct ref_vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[3];
    uint32_t mBuffer[8];
    int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline bool empty() const { return ((const VectorU32*)this)->empty(); }               // 0x00526430 (ICF-shared)
    T& operator[](int i) { return *(mpBegin + i); }
    T* erase(T* first, T* last);      // 0x00533500
    void clear() { erase(mpBegin, mpEnd); }
};
}
namespace SP {
class cSPEditorBlock_s0045_0f70 : public RefCountVTemplate, public IUnknown32_s0045_0f70 {
public:
    AutoRefCount_s0045_0f70<cPropertyList_s0045_0f70> mpPropList;          // +0x0c
    AutoRefCount_s0045_0f70<cMWModel_s0045_0f70> mpModel;                  // +0x10
    AutoRefCount_s0045_0f70<cMWModel_s0045_0f70> mpEffectsMaskModel;       // +0x14
    AutoRefCount_s0045_0f70<IModelWorld_s0045_0f70> mpModelWorld;          // +0x18
    uint32_t mInstanceID;                            // +0x1c
    uint32_t mGroupID;                               // +0x20
    int mBlockPack;                                  // +0x24
    void* mpEditorModel;                             // +0x28
    uint32_t pad2c[(0x154 - 0x2c) / 4];
    AutoRefCount_s0045_0f70<cSPEditorHandle_s0045_0f70> mAxisHandles[3];   // +0x154
    AutoRefCount_s0045_0f70<cSPEditorHandle_s0045_0f70> mpRotationBallHandle;  // +0x160
    uint32_t pad164[(0x1a4 - 0x164) / 4];
    int mTransformedHull;                            // +0x1a4
    uint32_t pad1a8[(0x33c - 0x1a8) / 4];
    AutoRefCount_s0045_0f70<cSPEditorBlock_s0045_0f70> mpParent;           // +0x33c
    ref_vector<AutoRefCount_s0045_0f70<cSPEditorBlock_s0045_0f70> > mChildren;  // +0x340
    cSPEditorBlockHelper378_s0045_0f70* mpHelper378;            // +0x378
    uint32_t pad37c[(0x3e4 - 0x37c) / 4];
    AutoRefCount_s0045_0f70<cSPEditorBlock_s0045_0f70> mpSymmetricBlock;   // +0x3e4
    bool mIsSymmetric;                               // +0x3e8
    uint8_t pad3e9[3];
    AutoRefCount_s0045_0f70<cSPEditorHandle_s0045_0f70> mpBallConnectorHandle;  // +0x3ec
    AutoRefCount_s0045_0f70<cMWModel_s0045_0f70> mpSocketConnectorModel;   // +0x3f0
    uint32_t pad3f4[(0x6cc - 0x3f4) / 4];
    ref_vector<AutoRefCount_s0045_0f70<cSPEditorHandle_s0045_0f70> > mMorphHandles;  // +0x6cc
    uint32_t pad704[(0xdc8 - 0x704) / 4];
    bitset_s0045_0f70<60> mBooleanAttributes;                   // +0xdc8
    cSPEditorBlockOwnerLink_s0045_0f70 mOwnerLink;              // +0xdd0

    bool HasParent() const { return mpParent != 0; }
    void Shutdown2();
    void SetBooleanAttribute(int index, bool value); // 0x00435a10
    void RemoveChild(cSPEditorBlock_s0045_0f70* child);         // 0x00438b10
    void Sub_451ed0();                               // 0x00451ed0 (ReleasePhysics + clear +0x188)
    void Sub_453500(bool b);                         // 0x00453500
    void Sub_438df0(int a);                          // 0x00438df0
    void Sub_438cc0(int a);                          // 0x00438cc0
};
}
// ---- items of slice s00450f70 end

// ---- items of slice s00451ef0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3_s0045_1ef0 {
    float x, y, z;
    Vec3_s0045_1ef0() {}
    Vec3_s0045_1ef0(const Vec3_s0045_1ef0& v) { x = v.x; y = v.y; z = v.z; }
};
struct Mat33T_s0045_1ef0 {
    Vec3_s0045_1ef0 row0, row1, row2;
    Mat33T_s0045_1ef0() {}
    // 0x0041cb40: inline, but cl declines to inline it (callers call it and keep its 0x30-byte frame as a dead region)
    Mat33T_s0045_1ef0(const Mat33T_s0045_1ef0& m) {
        row0 = Vec3_s0045_1ef0(m.row0);
        row1 = Vec3_s0045_1ef0(m.row1);
        row2 = Vec3_s0045_1ef0(m.row2);
    }
};
struct Mat3_s0045_1ef0 : Mat33T_s0045_1ef0 {
    Mat3_s0045_1ef0() {}
    Mat3_s0045_1ef0(const Mat3_s0045_1ef0& o) : Mat33T_s0045_1ef0(o) {}
};
struct HkWorldObject {
    void removeReference();
};
struct HkEntity {
    void FUN_01083110(void* local, void* arg);   // 0x01083110
};
struct HkWorld {
    HkEntity* addEntity(HkWorldObject* e, int activation); // 0x01082ee0
    void FUN_01084fa0(HkWorldObject* e, int a, int b);     // 0x01084fa0
};
struct cSPEditorBlock_s0045_1ef0 {
    char          pad0[0x48];
    Vec3_s0045_1ef0          mVec48;      // +0x48
    char          pad54[0xa8 - 0x54];
    Mat3_s0045_1ef0          mMatA8;      // +0xa8
    char          padcc[0x188 - 0xcc];
    HkWorld*      mWorld;      // +0x188
    HkWorldObject* mPhysObj;   // +0x18c
    char          pad190[0x1a8 - 0x190];
    bool          mFlag1a8;    // +0x1a8

    void Release();       // 0x00451fe0
    void FUN_00451ef0(void* obj); // 0x00451ef0
    void RebuildPhysicsShape();       // 0x00452040
    void* BuildNewPhysicsShape(); // 0x00452080
    void FUN_00448fa0(Vec3_s0045_1ef0 v, int one);        // 0x00448fa0
    void FUN_0044a0e0(Mat3_s0045_1ef0 orientation, bool flag);   // 0x0044a0e0
};

__forceinline void SP::EditorBlockSetupView::ReleasePhysics() { ViewAs< ::cSPEditorBlock_s0045_1ef0>(this)->Release(); }
__forceinline void Blk_s0044_9ed0::RebuildPhysics() { ViewAs< ::cSPEditorBlock_s0045_1ef0>(this)->RebuildPhysicsShape(); }
__forceinline void RetailEditorBlock::RebuildPhysics() { ViewAs< ::cSPEditorBlock_s0045_1ef0>(this)->RebuildPhysicsShape(); }
__forceinline void SP::EditorBlockSetupView::RebuildPhysics() { ViewAs< ::cSPEditorBlock_s0045_1ef0>(this)->RebuildPhysicsShape(); }
__forceinline void EditorBlockCloneSourceView::RebuildPhysics() { ViewAs< ::cSPEditorBlock_s0045_1ef0>(this)->RebuildPhysicsShape(); }
// ---- items of slice s00451ef0 end

// ---- items of slice s00439110 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(size_t, void* p) { return p; }
namespace SP {
struct EditorBlockPlacementView;
}
namespace SP {
struct Vector3_s0043_9110 {
    float x, y, z;
    Vector3_s0043_9110() {}
    Vector3_s0043_9110(const Vector3_s0043_9110& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
};
}
namespace SP {
struct Matrix3_s0043_9110 {
    float m[9];
    Matrix3_s0043_9110() {}
    Matrix3_s0043_9110(const Matrix3_s0043_9110& other) { Assign(other); }
    void Assign(const Matrix3_s0043_9110& other);             // 0041CB40
};
}
namespace SP {
struct ResourceKey_s0043_9110 {
    uint32_t instanceID, typeID, groupID;
    ResourceKey_s0043_9110() : instanceID(0), typeID(0), groupID(0) {}
};
}
namespace SP {
struct Transform_s0043_9110 {
    uint16_t mFlags;        // +0x00
    uint16_t mChangeCount;  // +0x02
    Vector3_s0043_9110  mOffset;       // +0x04
    float    mScale;        // +0x10
    Matrix3_s0043_9110  mRotation;     // +0x14

    Transform_s0043_9110();                                   // 00409930
    Transform_s0043_9110(const Transform_s0043_9110& other);             // 0040CE80

    void SetOffset(const Vector3_s0043_9110& v) {
        mOffset = v;
        mFlags |= 4;
        mChangeCount++;
    }
    void SetRotation(const Matrix3_s0043_9110& m) {
        mRotation = m;
        mFlags |= 2;
        mChangeCount++;
    }
};
}
namespace SP {
struct cPropertyList_s0043_9110 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool HasProperty(uint32_t propertyID) const;   // +0x1C 0x006a2470
};
}
namespace SP {
struct cMorphHandle {
    uint32_t pad0[0x8c / 4];
    uint32_t mChannel;                 // +0x8C
    uint32_t pad90[(0x180 - 0x90) / 4];
    float    mWeight;                  // +0x180
};
}
namespace SP {
struct cSPEditorModel_s0043_9110 {
    bool F4adc40();                    // 004ADC40 (returns byte +0x4f)
};
}
namespace SP {
struct sp_vector_allocator {
    sp_vector_allocator() {}
    sp_vector_allocator(const sp_vector_allocator& x);   // 00429360 (out of line)
};
}
namespace SP {
template <class T> struct SimpleVector {   // vector<T> with out-of-line helpers
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator mAllocator;

    T* erase(T* first, T* last);           // 004769B0
    void DoInsertValue(T* position, const T& value);   // 00455660
    void push_back(const T& value) {       // 004547F0 / 00454860 (declined inline)
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void clear() { erase(mpBegin, mpEnd); }
};
}
namespace SP {
template <class T> struct FixedVectorRef {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    __forceinline bool empty() const { return ((const VectorU32*)this)->empty(); }                    // 00526430
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
};
}
namespace SP {
template <int N> inline void ScratchSlots_s0043_9110() { uint32_t s[N]; }
}
namespace SP {
template <int N> struct bitset_s0043_9110 {
    uint32_t mWord[(N + 31) / 32];
    uint32_t DoGetWord(uint32_t i) const { return mWord[i / 32]; }
    bool test(uint32_t i) const {
        if (i < N)
            return (DoGetWord(i) & (1u << (i % 32))) != 0;
        return false;
    }
};
}
namespace SP {
struct HandleState {
    uint32_t data[15];
};
}
namespace SP {
struct alloc_tag { alloc_tag() {} };
}
namespace SP {
struct state_allocator {
    const char* mpName;
    uint32_t mFlags;
    state_allocator(const alloc_tag& tag);       // 00429360 (out of line)
    void deallocate(void* p, size_t n) {
        if (((int*)p)[-1] != 0)
            delete[] (char*)p;
    }
};
}
namespace SP {
struct HandleStateVectorBase {
    HandleState* mpBegin;
    HandleState* mpEnd;
    HandleState* mpCapacity;
    state_allocator mAllocator;

    HandleStateVectorBase(const alloc_tag& a)
        : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    ~HandleStateVectorBase() {              // 00455BA0 (declined inline)
        if (mpBegin)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(HandleState* p, size_t n) { mAllocator.deallocate(p, n * sizeof(HandleState)); }
};
}
namespace SP {
struct HandleStateVector : HandleStateVectorBase {
    HandleStateVector(const alloc_tag& a = alloc_tag())
        : HandleStateVectorBase(a) {}
    ~HandleStateVector() {
        for (HandleState* p = mpBegin; p < mpEnd; ++p)
            p->~HandleState();
    }
};
}
namespace SP {
struct empty_allocator {
    const char* mpName;
    uint32_t mFlags;
    empty_allocator() {}
    void deallocate(void* p, size_t n) {
        if (((int*)p)[-1] != 0)
            delete[] (char*)p;
    }
};
}
namespace SP {
struct IRefCounted {
    virtual void v00();
    virtual int AddRef();
    virtual int Release();                  // +0x08
};
}
namespace SP {
struct BlockRef {
    EditorBlockPlacementView* mpObject;
    ~BlockRef() {
        if (mpObject)
            ((IRefCounted*)mpObject)->Release();
    }
    operator EditorBlockPlacementView*() const { return mpObject; }
};
}
namespace SP {
template <class T> inline void destruct(T* first, T* last) {
    for (; first < last; ++first)
        first->~T();
}
}
namespace SP {
struct BlockVectorBase {
    BlockRef* mpBegin;
    BlockRef* mpEnd;
    BlockRef* mpCapacity;
    empty_allocator mAllocator;
    BlockVectorBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~BlockVectorBase() {                    // 00425990 (declined inline)
        if (mpBegin)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(BlockRef* p, size_t n) { mAllocator.deallocate(p, n * sizeof(BlockRef)); }
};
}
namespace SP {
struct BlockVector : BlockVectorBase {
    ~BlockVector() { destruct(mpBegin, mpEnd); }   // 00453EB0 (declined inline)
    int size() const { return (int)(mpEnd - mpBegin); }
    BlockRef& operator[](int i) { return mpBegin[i]; }
};
}
namespace SP {
struct EditorBlockPlacementView {
    uint32_t pad0[3];
    AutoRefCount<cPropertyList_s0043_9110> mpPropList;        // +0x00C
    uint32_t pad10[3];
    uint32_t mInstanceID;                          // +0x01C
    uint32_t pad20[2];
    cSPEditorModel_s0043_9110* mpEditorModel;                 // +0x028
    uint32_t pad2c;
    float    field_30;                             // +0x030
    uint32_t pad34;
    uint32_t mUIState;                             // +0x038
    int      mUIStateValue;                        // +0x03C
    uint32_t pad40[2];
    Vector3_s0043_9110  mPosition;                            // +0x048
    uint32_t pad54[3];
    Matrix3_s0043_9110  mTotalOrientation;                    // +0x060
    Matrix3_s0043_9110  mHistoryTotalOrientation;             // +0x084
    Matrix3_s0043_9110  mOrientation;                         // +0x0A8
    Matrix3_s0043_9110  mHistoryBaseOrientation;              // +0x0CC
    Matrix3_s0043_9110  mUserOrientation;                     // +0x0F0
    uint32_t pad114[(0x1c0 - 0x114) / 4];
    int      mSymmetrySign;                        // +0x1C0
    int      mModelSignModifier;                   // +0x1C4
    uint32_t pad1c8[4];
    float    mScale;                               // +0x1D8
    uint32_t pad1dc[(0x340 - 0x1dc) / 4];
    FixedVectorRef<EditorBlockPlacementView*> mChildren;     // +0x340
    uint32_t pad354[(0x3a0 - 0x354) / 4];
    Vector3_s0043_9110  mTriangleDirection;                   // +0x3A0
    uint32_t pad3ac[(0x3e0 - 0x3ac) / 4];
    AutoRefCount<EditorBlockPlacementView> mpSymmetricRigblock;   // +0x3E0
    uint32_t pad3e4[2];
    AutoRefCount<EditorBlockPlacementView> mpBallConnectorHandle; // +0x3EC
    uint32_t pad3f0[(0x6cc - 0x3f0) / 4];
    FixedVectorRef<AutoRefCount<cMorphHandle> > mMorphHandles;   // +0x6CC
    uint32_t pad6e0[(0x704 - 0x6e0) / 4];
    SimpleVector<float> mMorphHandleWeights;       // +0x704
    uint32_t pad714[(0x73c - 0x714) / 4];
    SimpleVector<uint32_t> mMorphHandleChannels;   // +0x73C
    uint32_t pad74c[(0xdc8 - 0x74c) / 4];
    bitset_s0043_9110<60> mBooleanAttributes;                 // +0xDC8

    bool IsFrozen();                                                    // 00435C80
    void SetBooleanAttribute(int index, bool value);                    // 00435A10
    ResourceKey_s0043_9110 GetModelKey(int sign, int flags);                       // 00438F20
    void BuildBlock(uint32_t instanceID, uint32_t groupID, int a, int b,
                    float f, bool c, bool d, bool e);                   // 00441440
    void SetUIState(int state, bool a, bool b, bool c);                 // 0043A5E0
    void ApplyScale(float scale, int flags);                            // 00440090
    void CopyStateFrom(EditorBlockPlacementView* other);                          // 00440E00
    void UpdateEffects();                                               // 00449ED0
    void Select(int a, int b);                                          // 0044BCF0
    void Deselect(int a, int b);                                        // 0044BA20
    bool IsSelected();                                                  // 0044C030
    void Invalidate(bool all);                                          // 00447030
    __forceinline void RebuildPhysics() { ViewAs< ::cSPEditorBlock_s0045_1ef0>(this)->RebuildPhysicsShape(); }                                              // 00452040
    void SetUserOrientation(Matrix3_s0043_9110 m);                                 // 0043FFA0
    void SetOrientation(const Matrix3_s0043_9110* m, int flags);                   // 00449420
    void GetTrianglePickDirection(Vector3_s0043_9110* out, int flags);                           // 00438120
    void GetTrianglePickOrigin(Vector3_s0043_9110* out, int flags);                           // 004381E0
    void Place(Vector3_s0043_9110 a, Vector3_s0043_9110 b);                                   // 00437B00
    int  GetBlockType(uint32_t instanceID);                             // 0044E830
    bool CanUseSymmetrySign(int sign);                                  // 0044C5A0
    __forceinline int CalculateSymmetrySign();                                       // 0044F240 0x0044f240
    void SetSymmetryFlip(int dir);                                      // 0044C480
    uint32_t GetInstanceID() const { return mInstanceID; }
    EditorBlockPlacementView* GetSymmetricBlock() const { return mpSymmetricRigblock; }
    int GetUIStateValue() const { return mUIStateValue; }
    bool GetBooleanAttribute(uint32_t i) const { return mBooleanAttributes.test(i); }

    void SetModelBasedOnSymmetrySign(int sign, bool mirrorOrientation, bool recurse,
                                     bool skipPinned, int depth);
};
}
namespace SP {
bool __cdecl SignsDiffer(int oldSign, int newSign, int flags);                  // 004A7EA0
}
namespace SP {
void __cdecl SaveHandleState(EditorBlockPlacementView* block, HandleStateVector* out, bool all); // 0049C8F0
}
namespace SP {
void __cdecl RestoreHandleState(HandleStateVector* state);                     // 0049CB90
}
namespace SP {
Matrix3_s0043_9110 __cdecl MirrorMatrix(const Matrix3_s0043_9110& m, int axis);                      // 004A8E10
}
namespace SP {
void __cdecl BuildPileList(EditorBlockPlacementView* block, BlockVector* out, int flags); // 0048C790
}
namespace SP {
void __cdecl MirrorChildTransformA(EditorBlockPlacementView* child, Transform_s0043_9110 oldT, Transform_s0043_9110 newT, bool flag); // 0049D390
}
namespace SP {
void __cdecl MirrorChildTransformB(EditorBlockPlacementView* child, Transform_s0043_9110 oldT, Transform_s0043_9110 newT, bool flag); // 0049D550
}
// ---- items of slice s00439110 end

// ---- items of slice s00447150 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <class T>
struct AutoRefCount_s0044_7150 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template <int N>
inline void ScratchSlots_s0044_7150()
{
    uint32_t s[N];
}
template <class T>
struct vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;

    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    void push_back(const T& value);     // out of line (0x005402c0)
};
template <class T, int N>
struct fixed_vector_s0044_7150 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[3];
    T mBuffer[N];

    fixed_vector_s0044_7150();  // out of line (0x00533360)
    ~fixed_vector_s0044_7150()
    {
        for (T* p = mpBegin; p < mpEnd; ++p)
            p->~T();
        ScratchSlots_s0044_7150<3>();  // DoFree's frame (declined inline)
        DoFree();
    }
    void DoFree();  // out of line (0x004c0b80): frees mpBegin unless it is the inline buffer

    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    void resize(unsigned int n);        // out of line (0x00454b80)
};
struct string8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator;

    string8 *assign(char const *pBegin, char const *pEnd);  // 0x00454cb0
    string8& operator=(const string8& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
};
template <class T1, class T2>
struct pair {
    T1 first;
    T2 second;
    pair() : first(), second() {}
};
struct Property_s0044_7150 {
    void* mpData;        // +0x00 (array data, or the inline value itself)
    uint32_t pad04;
    int mnItemCount;     // +0x08
    uint32_t pad0c;
    uint16_t mnFlags;    // +0x10 (0x30 = array)
    uint16_t mnType;     // +0x12

    unsigned int GetItemCount()
    {
        if (mnFlags & 0x30)
            return mnItemCount;
        else if (mnType != 0)
            return 1;
        return 0;
    }
    void* GetItems()
    {
        if (mnFlags & 0x30)
            return mpData;
        else if (mnType != 0)
            return this;
        return 0;
    }
};
bool GetArrayBool(cPropertyList_s00dd_85c0* list, uint32_t id, int& cnt, bool*& values);  // 0x006a0760
namespace SP {
struct cSPEditorHandleDeform_s0044_7150 {
    uint32_t pad000[0x8c / 4];
    uint32_t mHandleID;                      // +0x8c (cModelDeformationHandle id)
    uint32_t pad090[(0xac - 0x90) / 4];
    uint32_t mPinningType;                   // +0xac
    uint32_t mAxisToIgnore;                  // +0xb0
    cSPEditorHandleDeform_s0044_7150* mSymmetricHandle; // +0xb4
    uint32_t pad0b8[(0x11c - 0xb8) / 4];
    string8 mSoundString;                    // +0x11c
    uint32_t pad12c[(0x1d4 - 0x12c) / 4];
    bool mIsHiddenHandle;                    // +0x1d4
    bool mDoNotPlaceHandle;                  // +0x1d5
};
}
namespace SP {
} struct UIntMap {  // eastl::map<uint32_t, uint32_t>
    uint32_t mCompare;                 // +0x00  (the comparator)
    eastl::rbtree_node_base mAnchor;   // +0x04  {right, left = begin, parent = root, color}
    uint32_t mnSize;                   // +0x14
    uint32_t mAllocator;               // +0x18
    void Reserve(int n);                      // 0x00454640
    uint32_t& operator[](const uint32_t& key);  // 0x00454750
}; namespace SP { using ::UIntMap;
}
namespace SP {
typedef vector<pair<uint32_t, cSPEditorHandleDeform_s0044_7150*> > SoundParamVector;
}
namespace SP {
struct SoundParameterMap {  // eastl::map<uint32_t, vector<pair<uint32_t, cSPEditorHandleDeform*> > >
    uint32_t mCompare;                 // +0x00  (the comparator)
    eastl::rbtree_node_base mAnchor;   // +0x04  {right, left = begin, parent = root, color}
    uint32_t mnSize;                   // +0x14
    uint32_t mAllocator;               // +0x18
    SoundParamVector& operator[](const uint32_t& key);  // 0x004544d0
};
}
namespace SP {
// Which deformation handle of a bone (creature limb part) is which. The names are Maxis's.
uint32_t kDeformBoneEndJoint = 0;  // 0x015d25b0
}
namespace SP {
uint32_t kDeformBoneBaseJoint = 0; // 0x015d2180
}
namespace SP {
uint32_t kDeformBoneMiddle = 0;    // 0x015d22a4
}
namespace SP {
class Owner {
public:
    int GetBoneLengthHandleIndex();          // 0x0043c0a0
    int FindDeformHandleIndex(uint32_t id);  // 0x0043c120
    void InitializeHandleData(cPropertyList_s00dd_85c0* propList);  // 0x00447150 (SP::cSPEditorBlock::InitializeHandleData)

    uint32_t pad000[3];
    AutoRefCount_s0044_7150<cPropertyList_s00dd_85c0> mPropList;   // +0x0c
    uint32_t pad010[(0x1b0 - 0x10) / 4];
    int mBoneLengthHandleIndex;              // +0x1b0
    int mEndJointHandleIndex;                // +0x1b4
    int mBaseJointHandleIndex;               // +0x1b8
    int mMiddleHandleIndex;                  // +0x1bc
    uint32_t pad1c0[(0x614 - 0x1c0) / 4];
    SoundParameterMap mSoundParameterMap;    // +0x614
    UIntMap mAnimationSoundMap;              // +0x630
    uint32_t pad64c[(0x6cc - 0x64c) / 4];
    vector<AutoRefCount_s0044_7150<cSPEditorHandleDeform_s0044_7150> > mDeformationHandles;  // +0x6cc
};
}
// ---- items of slice s00447150 end

// ---- items of slice s00437b00 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s0043_7b00 {
    float x, y, z;
    Vector3_s0043_7b00() {}
    Vector3_s0043_7b00(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s0043_7b00(const Vector3_s0043_7b00& o) : x(o.x), y(o.y), z(o.z) {}
    void Assign(const Vector3_s0043_7b00& o) { x = o.x; y = o.y; z = o.z; }
};
struct Matrix3_s0043_7b00 { float m[3][3]; };
Vector3_s0043_7b00 operator-(const Vector3_s0043_7b00& a, const Vector3_s0043_7b00& b);   // 0x0041db10
Vector3_s0043_7b00 operator*(const Vector3_s0043_7b00& a, const float& s);     // 0x0041dca0
Vector3_s0043_7b00 operator+(const Vector3_s0043_7b00& a, const Vector3_s0043_7b00& b);   // 0x0041dc10
Vector3_s0043_7b00* __cdecl Transform(Vector3_s0043_7b00* out, const Vector3_s0043_7b00* v, const Matrix3_s0043_7b00* m); // 0x0041daf0
struct Bits60_s0043_7b00 {
    uint32_t w[2];
    bool test(unsigned pos) const {
        if (pos < 60) {
            uint32_t word = w[pos >> 5];
            return (word & (1u << (pos % 32))) != 0;
        }
        return false;
    }
};
struct Bits32_s0043_7b00 {
    uint32_t v;
    uint32_t& _Getword(unsigned pos) { return v; }
    bool test(unsigned pos) const {
        if (pos < 32) {
            uint32_t word = v;
            return (word & (1u << (pos % 32))) != 0;
        }
        return false;
    }
    void set(unsigned pos, bool val) {
        if (pos < 32) {
            if (val) _Getword(pos) |= (1u << (pos % 32));
            else     _Getword(pos) &= ~(1u << (pos % 32));
        }
    }
};
struct Model_s0043_7b00 {
    char pad0[4];
    Bits32_s0043_7b00 flags;       // 4
    char pad1[8];
    void SetFlag(bool v);   // 0x00437f70
    bool GetFlag() { return flags.test(0); }
};
struct Entity {
    char pad0[0x10];
    Model_s0043_7b00* mModel;      // 0x10
    char pad1[0xdc8 - 0x14];
    Bits60_s0043_7b00 mFlags;      // 0xdc8
    Matrix3_s0043_7b00* GetRotation(Matrix3_s0043_7b00* out);   // 0x004361c0
    Model_s0043_7b00* GetModel() const { return mModel; }
    void Attach(struct Tracker* t);       // 0x00438700
};
struct Target_s0043_7b00;
struct Vec3List { Vector3* b; Vector3* e; Vector3* c; bool IsEmpty(); };   // 0x00526430
struct Target_s0043_7b00 {
    char pad0[4];
    int mId;                            // 4
    int GetId() const { return mId; }
    bool Check(Entity* e, int part, bool flag);   // 0x004e9500
};
struct Hull { int a, b, c; };
struct Ctx { void ComputeHull(Hull* out); };      // 0x00440b90
bool __cdecl HullContains(Hull* h, Vector3* p);        // 0x004a9a90
struct Tracker {
    char pad0[0x48];
    Vector3_s0043_7b00 mOrigin;            // 0x48
    char pad1[0x33c - 0x54];
    Entity* mEntity;            // 0x33c
    char pad2[0x378 - 0x340];
    Target_s0043_7b00* mTarget;     // 0x378
    char pad3[0x3a0 - 0x37c];
    Vector3_s0043_7b00 mOffsetA;           // 0x3a0
    Vector3_s0043_7b00 mOffsetB;           // 0x3ac
    char pad4[0x3c0 - 0x3b8];
    int mKind;                  // 0x3c0
    char pad5[0x3cc - 0x3c4];
    Vector3_s0043_7b00 mVecC;              // 0x3cc
    char pad6[0xa44 - 0x3d8];
    Vec3List mListA;            // 0xa44
    char pad7[0xb34 - 0xa50];
    Vec3List mListB;            // 0xb34

    Entity* GetEntity() const { return mEntity; }

    bool Place(Vector3_s0043_7b00 a, Vector3_s0043_7b00 b);            // 0x00437b00
    void SetOffsetA(Vector3_s0043_7b00 v, bool abs);        // 0x00437ff0
    void SetOffsetB(Vector3_s0043_7b00 v, bool abs);        // 0x004380a0
    Vector3_s0043_7b00 GetTrianglePickDirection(bool abs); // 0x00438120
    Vector3_s0043_7b00 GetTrianglePickOrigin(bool abs); // 0x004381e0
    void SetVecC(Vector3_s0043_7b00 v);                     // 0x00438270
    bool HasRelevantPoints(Ctx* ctx);            // 0x004382a0
    bool HasRelevantPoints2(Ctx* ctx);           // 0x00438420
    void ApplyHit(int owner, Vector3_s0043_7b00 pos, Vector3_s0043_7b00 dir, bool f);  // 0x004370a0
    int GetKind() const { return mKind; }
};
// ---- items of slice s00437b00 end

// ---- items of slice s00448fa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kZero;                                          // 0x01485378
struct Vector3_s0044_8fa0 {
    float x, y, z;
    Vector3_s0044_8fa0() {}
    Vector3_s0044_8fa0(const Vector3_s0044_8fa0& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
};
struct Matrix3_s0044_8fa0 {
    Vector3_s0044_8fa0 r[3];
    Matrix3_s0044_8fa0() {}
    Matrix3_s0044_8fa0(const Matrix3_s0044_8fa0& other);              // 0x0041cb40 (out of line)
    Vector3_s0044_8fa0& operator[](int i) { return r[i]; }
};
struct cSPMatrix3_s0044_8fa0 : Matrix3_s0044_8fa0 {                   // ctors are out of line
    cSPMatrix3_s0044_8fa0();                               // 0x00402ab0
    cSPMatrix3_s0044_8fa0(const cSPMatrix3_s0044_8fa0& o);            // 0x00449cc0
};
Vector3_s0044_8fa0 operator-(const Vector3_s0044_8fa0& v);                               // 0x00422020
Vector3_s0044_8fa0& operator*=(Vector3_s0044_8fa0& a, const float& s);                   // 0x0041dba0
Matrix3_s0044_8fa0 MirrorMatrix(const Matrix3_s0044_8fa0& m, int flags);   // 0x004a8e10
bool operator!=(const Vector3_s0044_8fa0& a, const Vector3_s0044_8fa0& b);               // 0x0041dd30
Vector3_s0044_8fa0 operator*(const Vector3_s0044_8fa0& a, const float& s);               // 0x0041dca0
Vector3_s0044_8fa0 operator*(const Vector3_s0044_8fa0& v, const Matrix3_s0044_8fa0& m);             // 0x0041daf0
Vector3_s0044_8fa0 operator+(const Vector3_s0044_8fa0& a, const Vector3_s0044_8fa0& b);             // 0x0041dc10
template <class T>
struct AutoRefCount_s0044_8fa0 {
    T* mpObject;
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
template <class T>
struct vector_s0044_8fa0 {
    T* mpBegin; T* mpEnd; T* mpCapacity; int mAllocator;
    __forceinline bool empty() { return ((const VectorU32*)this)->empty(); }                                                  // 0x00526430
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
};
template <unsigned N>
struct bitset_s0044_8fa0 {
    uint32_t mWord[(N + 31) / 32];
    bool test(size_t i) const {
        if (i < N) {
            const uint32_t word = mWord[i / 32];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
class hkRigidBody_s0044_8fa0 { public: void setPosition(const hkVector4& p); };      // 0x01087820
struct XformRec {
    uint16_t flags; uint16_t version; Vector3_s0044_8fa0 pos;
};
struct cMWModel {
    char pad0[8];
    XformRec mXform;
};
struct cIModelWorld_s0044_8fa0 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
virtual void v47();
virtual void v48();
virtual void v49();
virtual void v50();
virtual void v51();
virtual void v52();
virtual void v53();
virtual void v54();
virtual void v55();
virtual void v56();
virtual void v57();
virtual void v58();
virtual void v59();
virtual void v60();
virtual void v61();
virtual void v62();
virtual void v63();
virtual void v64();
virtual void v65();
virtual void v66();
    virtual bool v67(cMWModel* m, void* bbox);   // +0x10c
    virtual bool v68(cMWModel* m, void* bbox);   // +0x110
};
struct cPropertyList_s0044_8fa0 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual bool HasProperty(uint32_t id);  // 0x006a2470 (cPropertyList::HasProperty)
};
struct cSPEditorModel_s0044_8fa0 {
    bool IsSymmetryEnabled();                                      // 0x004adc40
};
struct cSPEditorHandle_s0044_8fa0 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void Update();                                         // +0x14
};
struct cSPBoundingBox_s0044_8fa0 {  // 0x00409c00
    cSPBoundingBox_s0044_8fa0();
    Vector3_s0044_8fa0 mMin, mMax;
    void Reset();
};
struct cSPEditorBlock_s0044_8fa0 {
    char pad00[0x0c];
    AutoRefCount_s0044_8fa0<cPropertyList_s0044_8fa0> mPropList;                         // +0x0c
    AutoRefCount_s0044_8fa0<cMWModel> mModel;                                 // +0x10
    char pad14[0x04];
    AutoRefCount_s0044_8fa0<cIModelWorld_s0044_8fa0> mModelWorld;                        // +0x18
    char pad1c[0x28 - 0x1c];
    cSPEditorModel_s0044_8fa0* mEditorModel;                                  // +0x28
    char pad2c[0x48 - 0x2c];
    Vector3_s0044_8fa0 mPosition;                                             // +0x48
    char pad54[0x60 - 0x54];
    Matrix3_s0044_8fa0 mMat60;                                                // +0x60
    char pad84[0xa8 - 0x84];
    Matrix3_s0044_8fa0 mOrientation;                                          // +0xa8
    char padcc[0x154 - 0xcc];
    AutoRefCount_s0044_8fa0<cSPEditorHandle_s0044_8fa0> mRotationRingHandles[3];         // +0x154
    AutoRefCount_s0044_8fa0<cSPEditorHandle_s0044_8fa0> mRotationBallHandle;             // +0x160
    char pad164[0x18c - 0x164];
    hkRigidBody_s0044_8fa0* mPhysicsBody;                                     // +0x18c
    char pad190[0x1d8 - 0x190];
    float mScale;                                                  // +0x1d8
    char pad1dc[0x3e0 - 0x1dc];
    AutoRefCount_s0044_8fa0<cSPEditorBlock_s0044_8fa0> mSymmetricBlock;                  // +0x3e0
    char pad3e4[0x3ec - 0x3e4];
    AutoRefCount_s0044_8fa0<cSPEditorHandle_s0044_8fa0> mField3ec;                       // +0x3ec
    AutoRefCount_s0044_8fa0<cMWModel> mField3f0;                              // +0x3f0
    char pad3f4[0x40c - 0x3f4];
    Vector3_s0044_8fa0 mOffset40c;                                            // +0x40c
    char pad418[0x6cc - 0x418];
    vector_s0044_8fa0<AutoRefCount_s0044_8fa0<cSPEditorHandle_s0044_8fa0> > mMorphHandles;          // +0x6cc
    char pad6dc[0xdc8 - 0x6dc];
    bitset_s0044_8fa0<60> mFlags;                                             // +0xdc8

    void SetBooleanAttribute(int index, bool value);               // 0x00435a10
    Vector3_s0044_8fa0 GetPosition();                                         // 0x00436210
    void ApplyOrientation(Matrix3_s0044_8fa0 m, bool flag);                   // 0x0044a0e0
    __forceinline int Sym_s00449420() { return *(int*)((char*)this + 992); }
    __forceinline void UpdateAfterClone() { ViewAs< ::Blk_s0044_9ed0>(this)->UpdateAfterClone(); }                                       // 0x0044a070

    void A_00448fa0(Vector3_s0044_8fa0 pos, bool updatePhysics);
    void SetOrientationAndRefresh(const Matrix3_s0044_8fa0& m, bool flag);
    cSPMatrix3_s0044_8fa0 A494b0(Vector3_s0044_8fa0 dir);
    void FUN_00449ce0();
    void ComputeModelBounds(cSPBoundingBox_s0044_8fa0* bbox);
};

__forceinline void SP::cSPEditorBlock_s004a_c610::F_449ce0() { ViewAs< ::cSPEditorBlock_s0044_8fa0>(this)->FUN_00449ce0(); }
__forceinline void Blk_s0044_9ed0::Sub449d40(BBox* b) { ViewAs< ::cSPEditorBlock_s0044_8fa0>(this)->ComputeModelBounds(ViewAs< cSPBoundingBox_s0044_8fa0 >(b)); }
__forceinline void SP::EditorBlockSetupView::Sub_449d40(BoundingBox* bbox) { ViewAs< ::cSPEditorBlock_s0044_8fa0>(this)->ComputeModelBounds(ViewAs< cSPBoundingBox_s0044_8fa0 >(bbox)); }
// ---- items of slice s00448fa0 end

// @ 0x004380a0
void Tracker::SetOffsetB(Vector3_s0043_7b00 v, bool abs)
{
    if (abs) {
        mOffsetB = v;
    } else {
        mOffsetB.Assign(v - mOrigin);
    }
}

// @ 0x00438120
Vector3_s0043_7b00 Tracker::GetTrianglePickDirection(bool abs)
{
    if (!abs || !GetEntity()) {
        return mOffsetA;
    } else {
        Matrix3_s0043_7b00 rot;
        Vector3_s0043_7b00 result;
        return *(Vector3_s0043_7b00*)SP::Unchecked_idl0(&result, &mOffsetA, GetEntity()->GetRotation(&rot));
    }
}

// @ 0x004381e0
Vector3_s0043_7b00 Tracker::GetTrianglePickOrigin(bool abs)
{
    if (!abs) {
        return mOffsetB;
    } else {
        return Vector3_s0043_7b00(mOffsetB + mOrigin);
    }
}

// Declarations the functions below use (from _at_00430000.cpp).
namespace m00430320 {
struct Alloc { const char* name; uint32_t flags; };
}

namespace m00432f10 {
struct AllocTag { AllocTag() {} };
}

namespace m00432f10 {
struct Alloc { int x, y; Alloc* Init(const AllocTag& tag); };
}

namespace m00433800 {
}

namespace m00433800 {
struct Matrix3 { float m[9]; Matrix3() {} Matrix3(const Matrix3& o); };
}

namespace m00433800 {
struct PropertyValue {
    uint8_t  pad[0x12];
    uint16_t type;
    int*     GetInt();          // 0041E990
};
}

namespace m00435d40 {
#define VS1_s00435d40(p) virtual void p##_a();
}

namespace m00435d40 {
#define VS2_s00435d40(p) VS1_s00435d40(p##0) VS1_s00435d40(p##1)
}

namespace m00435d40 {
#define VS4_s00435d40(p) VS2_s00435d40(p##0) VS2_s00435d40(p##1)
}

namespace m00435d40 {
#define VS8_s00435d40(p) VS4_s00435d40(p##0) VS4_s00435d40(p##1)
}

namespace m00435d40 {
}

namespace m00435d40 {
struct Matrix3 {
    cSPVector3 r0, r1, r2;
    void Assign(const Matrix3* o);               // 0x0041CB40
};
}

namespace m00435d40 {
struct Transform_s0043 {
    uint16_t mFlags, mVersion;
    cSPVector3 mPos;
    float mScale;
    Matrix3 mRot;
    Transform_s0043();                                  // 0x00409930
    Transform_s0043(const Transform_s0043& o);                // 0x0040CE80
    void Accumulate(const void* parent);          // 0x0040CCB0
};
}

namespace m00435d40 {
struct PropertyValue {
    uint8_t pad[0x12];
    uint16_t mType;
    bool* GetBool();                              // 0x0041E920
};
}

namespace m00435d40 {
struct PropertyOwnerBase {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8();
    virtual bool GetProperty(uint32_t hash, PropertyValue** out);   // slot 9 (+0x24)
};
}

namespace m00435d40 {
struct Transform_s0043Source {
    uint32_t pad0[2];
    Transform_s0043 mXform;                             // +8
};
}

namespace m00435d40 {
struct Counted {
    virtual void s0();
    virtual void AddRef();                        // +4
    virtual void Release();                       // +8
};
}

namespace m00435d40 {
template <class T> struct Ref {
    T* mp;
    Ref& operator=(T* v) {
        if (v != mp) {
            T* old = mp;
            if (v)
                v->AddRef();
            mp = v;
            if (old)
                old->Release();
        }
        return *this;
    }
};
}

namespace m00435d40 {
struct Transform_s0043Manager {
    VS8_s00435d40(a) VS8_s00435d40(b) VS8_s00435d40(c) VS8_s00435d40(d) VS8_s00435d40(e) VS8_s00435d40(f) VS8_s00435d40(g) VS8_s00435d40(h) VS2_s00435d40(i)
    virtual const void* GetWorldTransform_s0043(Transform_s0043Source* src);   // +0x108
};
}

namespace m00435d40 {
struct Bits60_s00435d40 {
    uint32_t mWord[2];
    bool Test(unsigned n) const {
        if (n < 60) {
            uint32_t w = mWord[n >> 5];
            return (w & (1u << (n % 32))) != 0;
        }
        return false;
    }
};
}

namespace m00435d40 {
struct Entity {
    uint32_t pad0[3];
    PropertyOwnerBase* mpProps;                   // +0x0C
    Transform_s0043Source* mpSource;                    // +0x10
    uint32_t pad14;
    Transform_s0043Manager* mpManager;                  // +0x18
    uint32_t pad1c[(0x48 - 0x1C) / 4];
    cSPVector3 mPos;                                 // +0x48
    uint32_t pad54[(0x60 - 0x54) / 4];
    Matrix3 mRot;                                 // +0x60
    uint32_t pad84[(0x33C - 0x84) / 4];
    Ref<Counted> mRefLink;                        // +0x33C
    uint32_t pad340[(0xDC8 - 0x340) / 4];
    Bits60_s00435d40 mFlags;                      // +0xDC8

    bool HasAnyBlockFlag();                       // 0x00435D40
    void SetLink(Counted* link);                  // 0x00435FD0
    void InitDefaultFlags();                      // 0x00436060
    void SyncFlagsFromProps();                    // 0x004360F0
    Matrix3* GetRotation(Matrix3* out);                      // 0x004361C0
    cSPVector3* GetPosition(cSPVector3* out);                      // 0x00436210
    Transform_s0043 GetWorldTransform_s0043();              // 0x004362A0
    Transform_s0043 GetLocalTransform_s0043();              // 0x00436380
    Transform_s0043 GetAccumulatedTransform_s0043();        // 0x004363D0
    void SetFlag(int bit, bool value);            // 0x00435A10
    Transform_s0043Source* GetSource() const { Transform_s0043Source* s = mpSource; return s; }
    Counted* GetLink() const { Counted* l = mRefLink.mp; return l; }
    PropertyOwnerBase* GetProps() const { PropertyOwnerBase* p = mpProps; return p; }
};
}

namespace m00436d80 {
}

namespace m00436d80 {
struct Matrix3 { cSPVector3 row[3]; };
}

namespace m00436d80 {
struct Transform_s0043 { Matrix3 rot; cSPVector3 pos; float extra[2]; };
}

namespace m00436d80 {
template <class T> struct PtrVector {
    T** begin_; T** end_; T** cap_;
    int size() const { return (int)(end_ - begin_); }
    T*& operator[](int i) { return *(begin_ + i); }
};
}

namespace m00436d80 {
struct Item {
    uint32_t pad[0x2d];
    int linked;                  // +0xb4
    void Update();               // 0x482670
};
}

namespace m00436d80 {
struct ModelData {
    uint32_t pad0[4];
    int fieldA;                  // +0x10
    uint32_t pad1;
    int fieldB;                  // +0x18
    int GetA() { return fieldA; }
    int GetB() { return fieldB; }
    Transform_s0043 GetTransform_s0043();    // 0x4363D0
    int FindLinked();            // 0x43C3D0
};
}

namespace m00436d80 {
struct Anchor {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void GetBasis(Matrix3* out);   // +0xc
    bool IsActive();                       // 0x4ADC40
};
}

namespace m00436d80 {
struct SceneObject;
}

namespace m00436d80 {
struct Physics {
    void Attach(ModelData* model, Anchor* anchor, cSPVector3 pos, void* a, void* b);   // 0x4E9050
    bool Check(ModelData* model, int id, bool flag);                                 // 0x4E9500
};
}

namespace m00436d80 {
struct SceneObject {
    uint32_t pad0[10];
    Anchor* anchorPtr;                      // +0x28
    uint32_t pad1[0x48 / 4 - 0x2c / 4];
    char blockA[0xa8 - 0x48];               // +0x48
    char blockB[0x33c - 0xa8];              // +0xa8
    ModelData* model;                       // +0x33c
    uint32_t pad2[(0x378 - 0x340) / 4];
    Physics* physics;                       // +0x378
    uint32_t pad3[(0x3e0 - 0x37c) / 4];
    SceneObject* child;                     // +0x3e0
    uint32_t pad4[(0x6cc - 0x3e4) / 4];
    PtrVector<Item> items;                  // +0x6cc

    ModelData* GetModel() { return model; }
    SceneObject* GetChild() { return child; }
    int GetB() { return GetModel()->GetB(); }
    int GetA() { return GetModel()->GetA(); }
    Item* ItemAt(int i) { Item** p = items.begin_ + i; return *p; }

    void Fn4380a0(cSPVector3 v, int zero);     // 0x4380A0
    void Fn437ff0(cSPVector3 v, int zero);     // 0x437FF0
    void Fn438120(cSPVector3* v, int one);     // 0x438120
    void Fn4381e0(cSPVector3* v, int one);     // 0x4381E0
    void Fn437b00(cSPVector3 a, cSPVector3 b);    // 0x437B00
    Anchor* Fn4511f0();                     // 0x4511F0
    int Fn43c3d0(int x);                    // 0x43C3D0

    void Snapshot(Anchor* anchor, cSPVector3 offset);                       // 0x436D80
    void MoveTo(int id, cSPVector3 a, cSPVector3 b, bool flag);                    // 0x436FA0
    void Reposition(Anchor* anchor, cSPVector3 a, cSPVector3 b, bool flag);        // 0x4370A0
    void UpdateOthers(int skip, bool flag);                                  // 0x437310
};
}

namespace m00437400 {
template <unsigned N> struct Bitset {
    uint32_t w[(N + 31) / 32];
    inline bool test(unsigned i) const {
        if (i < N) { uint32_t word = w[i >> 5]; return (word & (1u << (i % 32))) != 0; }
        return false;
    }
    inline uint32_t& Word(unsigned i) { return w[0]; }
    inline void set(unsigned i, bool v = true) {
        if (i < 32) { if (v) Word(i) |= 1u << (i % 32); else Word(i) &= ~(1u << (i % 32)); }
    }
};
}

namespace m00437400 {
}

namespace m00437400 {
struct Matrix3 {
    float f[3][3];
    cSPVector3& Row(int i) { return *(cSPVector3*)f[i]; }
    Matrix3() {}
    void Assign(const Matrix3& o);  // @ 0x0041cb40
    Matrix3(const Matrix3& o) { Assign(o); }
};
}

namespace m00437400 {
struct IOwner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool Query(const void* id);  // slot 7
};
}

namespace m00437400 {
struct StateNode {
    int pad0;
    Bitset<32> flags;             // bit 8 = state valid
    char pad[0x55];
    uint8_t state;                // +0x5d
};
}

namespace m00437400 {
struct Anchor {
    int pad;
    int ref;
    int Ref() { return ref; }
    void Compute(cSPVector3* v, Matrix3* m);  // @ 0x004e95e0
};
}

namespace m00437400 {
extern const char g_QueryId[];
}

namespace m00437400 {
struct SceneObject {
    int pad0[3];
    IOwner* owner;                // +0x0c
    StateNode* node;              // +0x10
    char pad1[0x33c - 0x14];
    SceneObject* target;          // +0x33c
    char pad2[0x378 - 0x340];
    Anchor* anchor;               // +0x378
    char pad3[0xdc8 - 0x37c];
    Bitset<60> flags;             // +0xdc8

    StateNode* Nd() { return node; }
    Bitset<32>* NodeFlags() { return &Nd()->flags; }
    SceneObject* Target() { return target; }
    bool QueryOwner(IOwner* o) { o = owner; return o->Query(g_QueryId); }
    int GetStateA();              // @ 0x0044aa60
    int GetStateB();              // @ 0x0044aa80
    int GetId();                  // @ 0x0044e7e0
    void Apply1(Matrix3* m, int z);  // @ 0x00449420
    void Apply2(cSPVector3* v, int z);  // @ 0x00448e90

    void SyncTransform_s0043(bool p);          // @ 0x00437400
    void ClearNodeState();               // @ 0x00437890
    void SetNodeState(int s);            // @ 0x00437990
    void SetNodeStateChecked(int s, bool b);  // @ 0x00437a60
};
}

namespace m00437400 {
extern bool Check(SceneObject* o, cSPVector3* v, Matrix3* m, cSPVector3 vv, int a, int b);
}

namespace m00437b00 {
}

namespace m00437b00 {
struct Matrix3 { float m[3][3]; };
}

namespace m00437b00 {
struct V3 { float x, y, z; };
}

namespace m00437b00 {
cSPVector3* __cdecl Transform_s0043(cSPVector3* out, const cSPVector3* v, const Matrix3* m);
}

namespace m00437b00 {
struct Bits60_s00437b00 {
    uint32_t w[2];
    bool test(unsigned pos) const {
        if (pos < 60) {
            uint32_t word = w[pos >> 5];
            return (word & (1u << (pos % 32))) != 0;
        }
        return false;
    }
};
}

namespace m00437b00 {
struct Bits32 {
    uint32_t v;
    uint32_t& _Getword(unsigned pos) { return v; }
    bool test(unsigned pos) const {
        if (pos < 32) {
            uint32_t word = v;
            return (word & (1u << (pos % 32))) != 0;
        }
        return false;
    }
    void set(unsigned pos, bool val) {
        if (pos < 32) {
            if (val) _Getword(pos) |= (1u << (pos % 32));
            else     _Getword(pos) &= ~(1u << (pos % 32));
        }
    }
};
}

namespace m00437b00 {
struct Model {
    char pad0[4];
    Bits32 flags;       // 4
    char pad1[8];
    void SetFlag(bool v);   // 0x00437f70
    bool GetFlag() { return flags.test(0); }
};
}

namespace m00437b00 {
struct Entity {
    char pad0[0x10];
    Model* mModel;      // 0x10
    char pad1[0xdc8 - 0x14];
    Bits60_s00437b00 mFlags;      // 0xdc8
    Matrix3* GetRotation(Matrix3* out);   // 0x004361c0
    Model* GetModel() const { return mModel; }
    void Attach(struct RWXform* t);       // 0x00438700
};
}

namespace m00437b00 {
struct Target;
}

namespace m00437b00 {
struct Vec3List { V3* b; V3* e; V3* c; bool IsEmpty(); };
}

namespace m00437b00 {
struct Alloc { Alloc() {} };
}

namespace m00437b00 {
struct Cont { Cont(const Alloc& a); int x, y; };
}

namespace m00437b00 {
struct QueryBase {
    int a, b, c;
    Cont cont;
    QueryBase(const Alloc& al) : a(0), b(0), c(0), cont(al) {}
};
}

namespace m00437b00 {
struct Query : QueryBase {
    Query(const Alloc& al = Alloc()) : QueryBase(al) {}
    ~Query();                          // 0x00453eb0
    void Add(Entity** e);              // 0x004541f0
};
}

namespace m00437b00 {
struct Target {
    char pad0[4];
    int mId;                            // 4
    int GetId() const { return mId; }
    bool Check(Entity* e, int part, bool flag);   // 0x004e9500
};
}

namespace m00437b00 {
struct Hull { int a, b, c; };
}

namespace m00437b00 {
struct Ctx { void ComputeHull(Hull* out); };
}

namespace m00437b00 {
struct RWXform {
    char pad0[0x48];
    cSPVector3 mOrigin;            // 0x48
    char pad1[0x33c - 0x54];
    Entity* mEntity;            // 0x33c
    char pad2[0x378 - 0x340];
    Target* mTarget;     // 0x378
    char pad3[0x3a0 - 0x37c];
    cSPVector3 mOffsetA;           // 0x3a0
    cSPVector3 mOffsetB;           // 0x3ac
    char pad4[0x3c0 - 0x3b8];
    int mKind;                  // 0x3c0
    char pad5[0x3cc - 0x3c4];
    cSPVector3 mVecC;              // 0x3cc
    char pad6[0xa44 - 0x3d8];
    Vec3List mListA;            // 0xa44
    char pad7[0xb34 - 0xa50];
    Vec3List mListB;            // 0xb34

    Entity* GetEntity() const { return mEntity; }

    bool Place(cSPVector3 a, cSPVector3 b);            // 0x00437b00
    void SetOffsetA(cSPVector3 v, bool abs);        // 0x00437ff0
    void SetOffsetB(cSPVector3 v, bool abs);        // 0x004380a0
    cSPVector3 GetTrianglePickDirection(bool abs); // 0x00438120
    cSPVector3 GetTrianglePickOrigin(bool abs); // 0x004381e0
    void SetVecC(cSPVector3 v);                     // 0x00438270
    bool HasRelevantPoints(Ctx* ctx);            // 0x004382a0
    bool HasRelevantPoints2(Ctx* ctx);           // 0x00438420
    void ApplyHit(int owner, cSPVector3 pos, cSPVector3 dir, bool f);  // 0x004370a0
    int GetKind() const { return mKind; }
};
}

namespace m00437b00 {
// @ 0x00438270
void RWXform::SetVecC(cSPVector3 v)
{
    mVecC = v;
}
}

// @ 0x004382a0
bool Tracker::HasRelevantPoints(Ctx* ctx)
{
    Vec3List* p = &mListA;
    bool a = false;
    if (p) {
        if (p->IsEmpty()) {
            a = true;
        } else {
            Hull h;
            ctx->ComputeHull(&h);
            for (int i = 0, n = (int)(p->e - p->b); i < n; i++) {
                Vector3 pt = p->b[i];
                if (HullContains(&h, &pt)) {
                    a = true;
                    break;
                }
            }
        }
    }
    bool b = false;
    p = &mListB;
    if (p) {
        if (p->IsEmpty()) {
            b = false;
        } else {
            Hull h;
            ctx->ComputeHull(&h);
            for (int i = 0, n = (int)(p->e - p->b); i < n; i++) {
                Vector3 pt = p->b[i];
                if (HullContains(&h, &pt)) {
                    b = true;
                    break;
                }
            }
        }
    }
    return (a && !b) ? 1 : 0;
}

namespace m00437b00 {
// @ 0x00438420
bool RWXform::HasRelevantPoints2(Ctx* ctx)
{
    return HasRelevantPoints(ctx);
}
}

// @ 0x00438440
namespace SP {
bool IMessageManager::FindEntry(KeyOwner* owner, int type)
{
    TripleVec* v = 0;
    switch (type) {
    case 0x17: v = &vec774; break;
    case 0x16: v = &vec864; break;
    case 0x1B: v = &vec954; break;
    case 0x35: v = &vec9cc; break;
    case 0x1A: v = &vec8dc; break;
    case 0x1C:
    case 0x1D: v = &vec7ec; break;
    case 0x2B: v = &vecabc; break;
    }
    if (v != 0) {
        ResKey3 q;
        owner->GetKey(&q);
        for (int i = 0, count = v->end - v->begin; i < count; i++) {
            ResKey3 k = v->begin[i];
            bool mismatch = false;
            if (q.c != k.c) mismatch = true;
            if (!mismatch && k.a != 0 && q.a != k.a) mismatch = true;
            if (!mismatch && k.b != 0 && q.b != k.b) mismatch = true;
            if (!mismatch) return true;
        }
    }
    return false;
}
}  // namespace SP

// @ 0x004385e0
namespace SP {
__forceinline ResKey3* TVBegin_4385e0(TripleVec* v) { return v->begin; }
__forceinline ResKey3* TVEnd_4385e0(TripleVec* v) { return v->end; }
__forceinline bool TripleEq_4385e0(const ResKey3& x, const ResKey3& y) { return x.a == y.a && x.b == y.b && x.c == y.c; }
__forceinline ResKey3* TripleFind_4385e0(ResKey3* first, ResKey3* last, const ResKey3& value)
{
    while (first != last && !TripleEq_4385e0(*first, value))
        ++first;
    return first;
}
bool IMessageManager::HasZeroKey(int type)
{
    TripleVec* v = 0;
    switch (type) {
    case 0x17: v = &vec774; break;
    case 0x16: v = &vec864; break;
    case 0x1B: v = &vec954; break;
    case 0x1A: v = &vec8dc; break;
    }
    if (v != 0) {
        ResKey3 want = {0, 0, 0};
        want.a = 0x96B84350;
        if (TripleFind_4385e0(TVBegin_4385e0(v), TVEnd_4385e0(v), want) == TVEnd_4385e0(v)) return true;
    }
    return false;
}
}  // namespace SP

// @ 0x00438700
namespace SP {
void IMessageManager::AddChildBlock(IMessageManager* e)
{
    Attach(e);
    if (node != 0 && node->Check() && !e->bits.testw(7)) {
        if (GetLink3e0() != 0) {
            if (e->GetLink3e0() != 0)
                GetLink3e0()->Attach(e->GetLink3e0());
        } else if (e->GetLink3e0() != 0 && ::BlockBlocked((::cSPEditorBlock_s004a_7c30*)this)) {
            if (bits.testw(11)) {
                if (GetCount() == 0.0f)
                    Attach(e->GetLink3e0());
            } else {
                Attach(e->GetLink3e0());
            }
        }
    }
}
}  // namespace SP
namespace SP { struct tSPEditorPaint; }
struct UIntVecOut;
namespace s004b7b80 { void FUN_004b8750(int, void *, UIntVecOut *, unsigned int); }
struct D_00454330 { int FUN_00454330(int); };
struct PaintRegionMap { SP::tSPEditorPaint * Insert(int const *); };

namespace SP {
// entities is an eastl::vector<AutoRefCount<IMessageManager> >, link33c an AutoRefCount,
// bits an eastl::bitset<60>; the find is eastl::find (inline).
struct SumRef_4388b0 {
    IMessageManager* mpObject;
    SumRef_4388b0(IMessageManager* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~SumRef_4388b0() { if (mpObject) mpObject->Release(); }
    IMessageManager* operator->() const { return mpObject; }
    operator IMessageManager*() const { return mpObject; }
    operator bool() const { return (IMessageManager*)*this != 0; }
    IMessageManager* get() const { IMessageManager* p = mpObject; return p; }
};
struct SumRefVec_4388b0 {
    SumRef_4388b0* mpBegin;
    SumRef_4388b0* mpEnd;
    SumRef_4388b0* begin() { return mpBegin; }
    SumRef_4388b0* end() { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct Bits_4388b0 {
    uint32_t data[2];
    bool test(unsigned int i) {
        if (i < 60) {
            uint32_t w = data[i >> 5];
            return (w & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
template<class It, class T> inline It find_4388b0(It first, It last, const T& value)
{
    while (first != last && !(first->get() == value))
        ++first;
    return first;
}
#define ENTS (*(SumRefVec_4388b0*)&entities)
// @ 0x004388b0
__declspec(noinline) void IMessageManager::Attach(IMessageManager* e)
{
    if (e == 0) return;
    if (find_4388b0(ENTS.begin(), ENTS.end(), e) == ENTS.end()) {
        if (*(SumRef_4388b0*)&e->link33c)
            (*(SumRef_4388b0*)&e->link33c)->RefreshLinked(e);
        {
            SumRef_4388b0 p(e);
            entities.push_back(*(IMessageManager* const*)&p);
        }
        ScratchSlots<2>();
        e->SetLink(this);
        if (((Bits_4388b0*)&e->bits)->test(11)) SetFlag(9, 1);
    }
    int count = ENTS.size();
    int i;
    for (i = 0; i < count; i++) {
    }
}
#undef ENTS
}  // namespace SP

#pragma optimize("y", off)
struct C_00438b10_s00438a40 { int FUN_00438b10(unsigned int); };
struct C_004adc40_s00438a40 { int FUN_004adc40(); };
template<class T> __forceinline bool il2c_nz_s00438a40(T v) { return v != 0; }
template<class T> __forceinline T il2c_k_s00438a40(T v) { return v; }
// @ 0x00438a40
namespace SP {
void IMessageManager::RefreshLinked(IMessageManager* e)
{
    int v_l24;
    int v_l20_q;
    unsigned char v_l13_l;
    int v_l12_40;
    int v_l8;
    ((C_00438b10_s00438a40*)this)->FUN_00438b10((unsigned int)e);
    if ((int)node != 0) {
        if ((int)(unsigned char)(int)((C_004adc40_s00438a40*)node)->FUN_004adc40() != 0) {
            if (il2c_k_s00438a40((unsigned int)7) < (unsigned int)60) {
                v_l12_40 = *(int*)((char*)e + (int)(il2c_k_s00438a40((unsigned int)7) >> 5) * 4 + 3528);
                v_l13_l = (unsigned char)(unsigned char)(unsigned char)il2c_nz_s00438a40((int)((int)(1 << (int)(unsigned int)(il2c_k_s00438a40((unsigned int)7) % (unsigned int)32)) & v_l12_40));
            } else {
                v_l13_l = 0;
            }
            if ((int)v_l13_l == 0) {
                v_l20_q = (int)e->link3e0;
                v_l8 = v_l20_q;
                if (v_l8 != 0) {
                    v_l24 = *(int*)((char*)v_l8 + 828);
                    if (v_l24 != 0) {
                        int v_l28 = *(int*)((char*)v_l8 + 828);
                        ((C_00438b10_s00438a40*)v_l28)->FUN_00438b10(v_l8);
                    }
                }
            }
        }
    }
}
#pragma optimize("", on)
}  // namespace SP

struct il2c_gm0_s00438b10 { void m(); };
typedef void (il2c_gm0_s00438b10::*il2c_gp0_s00438b10)();
struct il2c_vc1_s00438b10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_gm2_s00438b10 { void m(); };
typedef void (il2c_gm2_s00438b10::*il2c_gp2_s00438b10)();
struct il2c_vc3_s00438b10 {
    virtual void s0();
    virtual int s1();
};
struct C_00435a10_s00438b10 { void FUN_00435a10(unsigned int, unsigned int); };
template<class T> __forceinline bool il2c_nz_s00438b10(T v) { return v != 0; }
template<class T> __forceinline T il2c_k_s00438b10(T v) { return v; }
// @ 0x00438b10
namespace SP {
void IMessageManager::Detach(IMessageManager* e)
{
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l60_n;
    unsigned char v_l53;
    int v_l52_f;
    int dead_0[5];
    int v_l68_6;
    int v_l64;
    int v_l72;
    int v_l12_40 = *(int*)((char*)this + 836);
    v_l16_i = *(int*)((char*)this + 832);
    v_l24 = v_l16_i;
    while (v_l24 != v_l12_40 && (v_l20_q = *(int*)(char*)v_l24, v_l20_q != (int)e)) {
        v_l24 = v_l24 + 4;
    }
    int v_l8 = v_l24;
    v_l28_g = *(int*)((char*)this + 836);
    if (v_l8 != v_l28_g) {
        ((D_00454330*)((int)this + 832))->FUN_00454330((int)v_l8);
        if (il2c_k_s00438b10((unsigned int)11) < (unsigned int)60) {
            v_l52_f = *(int*)((char*)e + (int)(il2c_k_s00438b10((unsigned int)11) >> 5) * 4 + 3528);
            v_l53 = (unsigned char)(unsigned char)(unsigned char)il2c_nz_s00438b10((int)((int)(1 << (int)(unsigned int)(il2c_k_s00438b10((unsigned int)11) % (unsigned int)32)) & v_l52_f));
        } else {
            v_l53 = 0;
        }
        if ((int)v_l53 != 0) {
            ((C_00435a10_s00438b10*)this)->FUN_00435a10(9, 1);
            ((C_00435a10_s00438b10*)e)->FUN_00435a10(9, 1);
        }
        v_l64 = (int)e + 828;
        if (*(int*)(char*)v_l64 != 0) {
            v_l60_n = *(int*)(char*)v_l64;
            if (il2c_k_s00438b10(0) != 0) {
                (((il2c_gm0_s00438b10*)0)->*(*(il2c_gp0_s00438b10*)&(*(int*)((char*)(*(int*)0) + 4))))();
            }
            *(int*)(char*)v_l64 = 0;
            if (v_l60_n != 0) {
                ((il2c_vc1_s00438b10*)v_l60_n)->s2();
            }
        }
        if ((int)e->linkRec != 0) {
            *(int*)(char*)e->linkRec = 0;
            v_l72 = (int)((int)e->linkRec + 4);
            if (*(int*)(char*)v_l72 != 0) {
                v_l68_6 = *(int*)(char*)v_l72;
                if (il2c_k_s00438b10(0) != 0) {
                    (((il2c_gm2_s00438b10*)0)->*(*(il2c_gp2_s00438b10*)&(*(int*)((char*)(*(int*)0)))))();
                }
                *(int*)(char*)v_l72 = 0;
                if (v_l68_6 != 0) {
                    ((il2c_vc3_s00438b10*)v_l68_6)->s1();
                }
            }
            *(int*)((char*)e->linkRec + 68) = -1;
        }
    }
}
}  // namespace SP

#pragma optimize("y", off)
struct il2c_gm0_s00438cc0 { void m(); };
typedef void (il2c_gm0_s00438cc0::*il2c_gp0_s00438cc0)();
struct il2c_vc1_s00438cc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2_s00438cc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3_s00438cc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc4_s00438cc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc5_s00438cc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
template<class T> __forceinline T il2c_k_s00438cc0(T v) { return v; }
// @ 0x00438cc0
namespace SP {
__declspec(noinline) void IMessageManager::SetLink3e0(IMessageManager* p)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l8 = (int)link3e0;
    if (v_l8 != (int)p) {
        v_l12_40 = (int)link3e0;
        if (v_l12_40 != 0) {
            v_l16_i = (int)link3e0;
            v_l24 = v_l16_i + 992;
            if (*(int*)(char*)v_l24 != 0) {
                v_l20_q = *(int*)(char*)v_l24;
                if (il2c_k_s00438cc0(0) != 0) {
                    (((il2c_gm0_s00438cc0*)0)->*(*(il2c_gp0_s00438cc0*)&(*(int*)((char*)(*(int*)0) + 4))))();
                }
                *(int*)(char*)v_l24 = 0;
                if (v_l20_q != 0) {
                    ((il2c_vc1_s00438cc0*)v_l20_q)->s2();
                }
            }
        }
        v_l32 = (int)this + 992;
        if ((int)p != *(int*)(char*)v_l32) {
            v_l28 = *(int*)(char*)v_l32;
            if ((int)p != 0) {
                ((il2c_vc2_s00438cc0*)p)->s1();
            }
            *(int*)(char*)v_l32 = (int)p;
            if (v_l28 != 0) {
                ((il2c_vc3_s00438cc0*)v_l28)->s2();
            }
        }
        if ((int)p != 0) {
            int v_l40 = (int)p + 992;
            if ((int)this != *(int*)(char*)v_l40) {
                v_l36_i = *(int*)(char*)v_l40;
                if ((int)this != 0) {
                    ((il2c_vc4_s00438cc0*)this)->s1();
                }
                *(int*)(char*)v_l40 = (int)this;
                if (v_l36_i != 0) {
                    ((il2c_vc5_s00438cc0*)v_l36_i)->s2();
                }
            }
        }
    }
}
#pragma optimize("", on)
}  // namespace SP

#pragma optimize("y", off)
struct il2c_gm0_s00438df0 { void m(); };
typedef void (il2c_gm0_s00438df0::*il2c_gp0_s00438df0)();
struct il2c_vc1_s00438df0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2_s00438df0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3_s00438df0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc4_s00438df0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc5_s00438df0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
template<class T> __forceinline T il2c_k_s00438df0(T v) { return v; }
// @ 0x00438df0
namespace SP {
__declspec(noinline) void IMessageManager::SetLink3e4(IMessageManager* p)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l8 = (int)link3e4;
    if (v_l8 != (int)p) {
        v_l12_40 = (int)link3e4;
        if (v_l12_40 != 0) {
            v_l16_i = (int)link3e4;
            v_l24 = v_l16_i + 996;
            if (*(int*)(char*)v_l24 != 0) {
                v_l20_q = *(int*)(char*)v_l24;
                if (il2c_k_s00438df0(0) != 0) {
                    (((il2c_gm0_s00438df0*)0)->*(*(il2c_gp0_s00438df0*)&(*(int*)((char*)(*(int*)0) + 4))))();
                }
                *(int*)(char*)v_l24 = 0;
                if (v_l20_q != 0) {
                    ((il2c_vc1_s00438df0*)v_l20_q)->s2();
                }
            }
        }
        v_l32 = (int)this + 996;
        if ((int)p != *(int*)(char*)v_l32) {
            v_l28 = *(int*)(char*)v_l32;
            if ((int)p != 0) {
                ((il2c_vc2_s00438df0*)p)->s1();
            }
            *(int*)(char*)v_l32 = (int)p;
            if (v_l28 != 0) {
                ((il2c_vc3_s00438df0*)v_l28)->s2();
            }
        }
        if ((int)p != 0) {
            int v_l40 = (int)p + 996;
            if ((int)this != *(int*)(char*)v_l40) {
                v_l36_i = *(int*)(char*)v_l40;
                if ((int)this != 0) {
                    ((il2c_vc4_s00438df0*)this)->s1();
                }
                *(int*)(char*)v_l40 = (int)this;
                if (v_l36_i != 0) {
                    ((il2c_vc5_s00438df0*)v_l36_i)->s2();
                }
            }
        }
    }
}
#pragma optimize("", on)
}  // namespace SP

namespace SP {
// props is an AutoRefCount<cPropertyList>: HasProperty goes through operator->, the helper call through
// operator T*().
struct PropsRef_438f20 {
    PropertyList* mpObject;
    PropertyList* operator->() const { return mpObject; }
    operator PropertyList*() const { return mpObject; }
};
#define PROPS (*(PropsRef_438f20*)&props)
// @ 0x00438f20
ResKey3 IMessageManager::GetKey(int type, int sub)
{
    ResKey3 out;
    out.a = 0;
    out.b = 0;
    out.c = 0;
    if (PROPS) {
        if (type == 0) {
            if (PROPS->HasProperty(0x3A3B9D21)) {
                GetPropertyAsKey_006a1250((PropertyList*)PROPS, 0x3A3B9D21, &out);
            } else if (sub != 0) {
                out = GetKey(sub, 0);
            } else if (PROPS->HasProperty(0x18C1DBE0)) {
                GetPropertyAsKey_006a1250((PropertyList*)PROPS, 0x18C1DBE0, &out);
            } else {
                out.c = keyB;
                out.a = keyA;
            }
        } else if (type == -1) {
            if (PROPS->HasProperty(0x18C1DBE0)) {
                GetPropertyAsKey_006a1250((PropertyList*)PROPS, 0x18C1DBE0, &out);
            } else {
                out.c = keyB;
                out.a = keyA;
            }
        } else if (type == 1) {
            if (PROPS->HasProperty(0x0F48EB09)) {
                GetPropertyAsKey_006a1250((PropertyList*)PROPS, 0x0F48EB09, &out);
            } else {
                out.c = keyB;
                out.a = keyA;
            }
        }
    }
    return out;
}
#undef PROPS
}  // namespace SP

// @ 0x00439110
namespace SP {
void EditorBlockPlacementView::SetModelBasedOnSymmetrySign(int symmetrySign, bool flipThisBlockOrientation, bool flipChildren, bool ignoreBallJoints, int depth)
{
    ScratchSlots_s0043_9110<1>();
    if (IsFrozen())
        return;

    HandleStateVector oldHandles;
    HandleStateVector deformState;
    if (depth == 0) {
        SaveHandleState(this, &oldHandles, true);
        SaveHandleState(mpSymmetricRigblock, &deformState, true);
    }

    int desiredModelSign = mModelSignModifier * symmetrySign;
    int oldSymmetrySign = mSymmetrySign;
    if (mpPropList == 0)
        return;
    ScratchSlots_s0043_9110<1>();

    ResourceKey_s0043_9110 key;
    bool needNewModel = false;
    key = GetModelKey(desiredModelSign, 0);
    if (key.instanceID != mInstanceID)
        needNewModel = true;

    Transform_s0043_9110 originalTransform;
    originalTransform.SetOffset(mPosition);
    originalTransform.SetRotation(mTotalOrientation);

    EditorBlockPlacementView* symmetricBlock = GetSymmetricBlock();
    bool needFlip = SignsDiffer(mSymmetrySign, symmetrySign, 0);
    mSymmetrySign = symmetrySign;

    if (needNewModel) {
        if (!mMorphHandles.empty()) {
            mMorphHandleWeights.clear();
            mMorphHandleChannels.clear();
            for (int i = 0, listSize = mMorphHandles.size(); i < listSize; ++i) {
                mMorphHandleWeights.push_back(mMorphHandles[i]->mWeight);
                mMorphHandleChannels.push_back(mMorphHandles[i]->mChannel);
            }
        }
        bool isCurrentVisible = IsSelected();
        int uiState = mUIStateValue;
        bool wasFlag23 = GetBooleanAttribute(0x23);
        bool oldFlag33 = GetBooleanAttribute(0x33);
        BuildBlock(key.instanceID, key.groupID, 0, 0, field_30, true, true, true);
        SetBooleanAttribute(0x23, wasFlag23);
        SetBooleanAttribute(0x33, oldFlag33);
        SetUIState(uiState, true, true, true);
        float uniformScale = mScale;
        mScale = 1.0f;
        ApplyScale(uniformScale, 0);
        SetUIState(uiState, true, false, true);
        CopyStateFrom(this);
        UpdateEffects();
        if (isCurrentVisible)
            Select(0, 0);
        else
            Deselect(0, 0);
    }

    bool didFlipMainModel = false;
    if (needFlip && flipThisBlockOrientation) {
        mOrientation = MirrorMatrix(mOrientation, 0);
        mUserOrientation = MirrorMatrix(mUserOrientation, 0);
        didFlipMainModel = true;
    }
    if (needFlip)
        mTriangleDirection[0] *= -1.0f;

    if (mpEditorModel->F4adc40() && symmetricBlock != 0) {
        int symModelSign = -desiredModelSign;
        if (symModelSign == 0) {
            if (!mpPropList->HasProperty(0x3a3b9d21))
                symModelSign = 1;
        }
        key = GetModelKey(symModelSign, 0);
        needNewModel = false;
        symmetricBlock->mSymmetrySign = mSymmetrySign * -1;
        if (key.instanceID != symmetricBlock->mInstanceID)
            needNewModel = true;
        if (needFlip)
            mpSymmetricRigblock->mTriangleDirection[0] *= -1.0f;
        if (needNewModel) {
            bool isCurrentVisible = mpSymmetricRigblock ? mpSymmetricRigblock->IsSelected() : false;
            if (!symmetricBlock->mMorphHandles.empty()) {
                symmetricBlock->mMorphHandleWeights.clear();
                symmetricBlock->mMorphHandleChannels.clear();
                for (int i = 0, listSize = symmetricBlock->mMorphHandles.size(); i < listSize; ++i) {
                    symmetricBlock->mMorphHandleWeights.push_back(symmetricBlock->mMorphHandles[i]->mWeight);
                    symmetricBlock->mMorphHandleChannels.push_back(symmetricBlock->mMorphHandles[i]->mChannel);
                }
            }
            int uiState = symmetricBlock->mUIStateValue;
            bool wasFlag23 = symmetricBlock->GetBooleanAttribute(0x23);
            bool oldFlag33 = symmetricBlock->GetBooleanAttribute(0x33);
            symmetricBlock->BuildBlock(key.instanceID, key.groupID, 0, 0, field_30, true, true, true);
            symmetricBlock->SetBooleanAttribute(0x23, wasFlag23);
            symmetricBlock->SetBooleanAttribute(0x33, oldFlag33);
            symmetricBlock->SetUIState(symmetricBlock->GetUIStateValue(), true, false, true);
            float uniformScale = symmetricBlock->mScale;
            symmetricBlock->mScale = 1.0f;
            symmetricBlock->ApplyScale(uniformScale, 0);
            symmetricBlock->SetUIState(uiState, true, true, true);
            symmetricBlock->CopyStateFrom(this);
            symmetricBlock->UpdateEffects();
            if (isCurrentVisible)
                symmetricBlock->Select(0, 0);
            else
                symmetricBlock->Deselect(0, 0);
        }
    }

    if (needNewModel || oldSymmetrySign != symmetrySign) {
        Invalidate(true);
        RebuildPhysics();
    }

    if (mpSymmetricRigblock != 0) {
        int oldSymSign = mpSymmetricRigblock->mSymmetrySign;
        mpSymmetricRigblock->mSymmetrySign = -symmetrySign;
        if (needNewModel || oldSymSign != -symmetrySign) {
            mpSymmetricRigblock->Invalidate(true);
            mpSymmetricRigblock->RebuildPhysics();
        }
    }

    SetUserOrientation(mUserOrientation);
    ScratchSlots_s0043_9110<2>();
    SetOrientation(&mOrientation, 0);

    Transform_s0043_9110 currentTransform;
    currentTransform.SetOffset(mPosition);
    currentTransform.SetRotation(mTotalOrientation);

    if (!mChildren.empty() && flipChildren) {
        bool keepSymmetric = GetBooleanAttribute(0x13);
        BlockVector pileList;
        BuildPileList(this, &pileList, 0);
        for (int i = 0, pileSize = pileList.size(); i < pileSize; ++i) {
            EditorBlockPlacementView* child = pileList[i];
            if (child->IsFrozen()) {
                if (didFlipMainModel || needNewModel || needFlip) {
                    Vector3_s0043_9110 offsetA, offsetB;
                    child->GetTrianglePickDirection(&offsetA, 1);
                    child->GetTrianglePickOrigin(&offsetB, 1);
                    child->Place(offsetA, offsetB);
                }
                continue;
            }
            if (!ignoreBallJoints || !child->GetBooleanAttribute(0x1f)) {
                int childType = ((::cSPEditorBlock*)child)->GetBlockType(child->GetInstanceID());
                ScratchSlots_s0043_9110<12>();
                int signToUse = childType;
                if (needFlip) {
                    MirrorChildTransformA(child, originalTransform, currentTransform, keepSymmetric);
                    MirrorChildTransformB(child, originalTransform, currentTransform, keepSymmetric);
                    signToUse = childType * -1;
                }
                if (!child->CanUseSymmetrySign(signToUse))
                    signToUse = mSymmetrySign;
                int calculatedSign = child->CalculateSymmetrySign();
                if (calculatedSign != 0 && signToUse != 0) {
                    if (calculatedSign != signToUse)
                        child->SetSymmetryFlip(-1);
                    else
                        child->SetSymmetryFlip(1);
                }
                child->SetModelBasedOnSymmetrySign(calculatedSign, false, false, false, depth + 1);
                if (didFlipMainModel || needNewModel || needFlip) {
                    Vector3_s0043_9110 offsetA, offsetB;
                    child->GetTrianglePickDirection(&offsetA, 1);
                    child->GetTrianglePickOrigin(&offsetB, 1);
                    child->Place(offsetA, offsetB);
                    if (child->mpSymmetricRigblock != 0) {
                        Vector3_s0043_9110 offsetA, offsetB;
                        child->mpSymmetricRigblock->GetTrianglePickDirection(&offsetA, 1);
                        child->mpSymmetricRigblock->GetTrianglePickOrigin(&offsetB, 1);
                        child->mpSymmetricRigblock->Place(offsetA, offsetB);
                    }
                }
            }
        }
    }

    if (mpSymmetricRigblock != 0 && needFlip && depth == 0 && mpBallConnectorHandle == 0) {
        RestoreHandleState(&oldHandles);
        RestoreHandleState(&deformState);
    }
}
}  // namespace SP

namespace SP {
struct Bits_43a5e0 {
    uint32_t data[2];
    bool test(unsigned int i) {
        if (i < 60) {
            uint32_t w = data[i >> 5];
            return (w & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
// the pile list holds AutoRefCount<cSPEditorBlock>: operator[] returns a reference, operator-> copies the pointer
struct PileRef_43a5e0 {
    cSPEditorBlock_s0043_a460* mpObject;
    cSPEditorBlock_s0043_a460* operator->() const { cSPEditorBlock_s0043_a460* p = mpObject; return p; }
};
struct PileVec_43a5e0 {
    PileRef_43a5e0* mpBegin;
    PileRef_43a5e0& operator[](int i) { return mpBegin[i]; }
};
// eastl::remove(first, last, value): the block pointer binds to the const reference through a temporary.
BlockRef_s0043_a460* Remove_43a5e0(BlockRef_s0043_a460* first, BlockRef_s0043_a460* last, cSPEditorBlock_s0043_a460* const& value);   // 0x004549B0
}
#define PILE(i) (((PileVec_43a5e0&)piles)[i])
// @ 0x0043a5e0
namespace SP {
bool cSPEditorBlock_s0043_a460::SetUIState(eBlockUIState_s0043_a460 state, bool b1, bool b2, bool b3)
{
    bool changed = F43ac40(state, b1, b2);
    int unused;   // unreferenced local in the original (one dword between changed and the pile list)
    if (b3 && !((Bits_43a5e0*)&bits)->test(7)) {
        PileList piles;
        BuildPileList(this, &piles, 0);
        piles.erase(Remove_43a5e0(piles.begin(), piles.end(), this), piles.end());
        ScratchSlots<11>();
        int i = 0;
        int n = piles.size();
        for (; i < n; i++) {
            switch (state) {
            case kUIState1_s0043_a460:
            case kUIState2_s0043_a460:
            case kUIState4_s0043_a460:
            case kUIState5_s0043_a460:
                changed = changed & PILE(i)->F43ac40(state, b1, b2);
                break;
            case kUIState0_s0043_a460:
                // A block with no settled child asks 2 (the child state), one without asks 0.
                if (F5a0() || F5c0()) {
                    changed = changed & PILE(i)->F43ac40(kUIState2_s0043_a460, b1, b2);
                } else {
                    changed = changed & PILE(i)->F43ac40(kUIState0_s0043_a460, b1, b2);
                }
                break;
            }
        }
        ScratchSlots<5>();
    }
    return changed;
}
#undef PILE
}  // namespace SP

// @ 0x0043a830
namespace SP {
void cSPEditorBlock_s0043_a460::F830(uint8_t p)
{
    if (Fb90(p)) {
        SetUIState((eBlockUIState_s0043_a460)f3c, true, false, true);
    }
}
}  // namespace SP

namespace SP {
struct Key_43a870 { uint32_t instance; uint32_t type; uint32_t group; };
struct KeyList_43a870 {
    Key_43a870* mpBegin;
    Key_43a870* mpEnd;
    __forceinline bool empty() const { return ((const VectorU32*)this)->empty(); }   // 0x00526430
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct Bits_43a870 {
    uint32_t data[2];
    bool test(unsigned int i) {
        if (i < 60) {
            uint32_t w = data[i >> 5];
            return (w & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
// k = result, r = key list (short names keep the /Od slot order); the dead bool is in the original too.
// @ 0x0043a870
int cSPEditorBlock_s0043_a460::GetSkinIdentifierForPicking()
{
    int k;
    bool useParent = false;
    KeyList_43a870* r = (KeyList_43a870*)&keys;
    if (r) {
        if (r->empty()) {
            useParent = true;
        } else {
            k = 3;
            int i = 0;
            int count = r->size();
            for (; i < count; i++) {
                Key_43a870 key = r->mpBegin[i];
                bool unused = false;
                if (key.instance == 0xE16370D5u) k = 1;
                else if (key.instance == 0x6189D2DEu) k = 0;
            }
        }
    } else {
        useParent = true;
    }
    if (useParent) {
        if (((Bits_43a870*)&bits)->test(11)) k = 0;
        else k = 1;
    }
    return k;
}
}  // namespace SP

// @ 0x0043a9a0
namespace SP {
void cSPEditorBlock_s0043_a460::F9a0(uint8_t a, uint8_t b)
{
    if (F9e0(a, b)) {
        SetUIState((eBlockUIState_s0043_a460)f3c, true, false, true);
    }
}
}  // namespace SP

// @ 0x0043a9e0
// Changes the block's second state byte (+0x39) to a, unless flag 1 is set or it already has that value. The state
// pair at +0x38 is saved to +0x40 first. Leaving a set state clears the others (0x0043cfc0); leaving the clear state
// marks the model (flag 3, state 7) and applies the stored colour before the refresh. Returns whether it changed.
namespace SP {
bool cSPEditorBlock_s0043_a460::F9e0(uint8_t a, uint8_t b)
{
    if (bits.test(1))
        return false;
    if (f39 != a) {
        *(StatePair_43ab90*)&f40 = *(StatePair_43ab90*)&f38;
        if (f39) {
            SetPartActive(0, b);
            F448a80();
        } else {
            if (mModel) {
                mModel->flags.set(3, true);
                mModel->state = 7;
                F448690(g_v4_b);
            }
            F_0043cad0();
        }
        f39 = a;
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x0043ab90
namespace SP {
bool cSPEditorBlock_s0043_a460::Fb90(uint8_t p)
{
    if (f38 != p) {
        *(StatePair_43ab90*)&f40 = *(StatePair_43ab90*)&f38;
        f38 = p;
        if (f3c == 3) {
            if (p != 0)
                F448690(g_v4_a);
            else
                F448a80();
        }
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x0043ac40
namespace SP {
__declspec(noinline) bool cSPEditorBlock_s0043_ac40::F3AC40(int type, uint8_t a, uint8_t b)
{
    cur.type = type;
    if (prev == cur && b == 0)
        return false;
    prev = cur;
    switch (cur.type) {
    case 1:
        if (p3ec) p3ec->SetState(1, 6);
        if (p3f0) { p3f0->flags.set(3, true); p3f0->state = 6; }
        if (mModel) { mModel->flags.set(3, true); mModel->state = 6; }
        break;
    case 4:
        if (p3ec) p3ec->SetState(1, 0xB);
        if (p3f0) { p3f0->flags.set(3, true); p3f0->state = 0xB; }
        if (mModel) { mModel->flags.set(3, true); mModel->state = 0xB; }
        break;
    case 0:
        if (cur.b != 0 && cur.a != 0) {
            if (p3ec) p3ec->SetState(1, 8);
            if (mModel) { mModel->flags.set(3, true); mModel->state = 8; }
        } else if (cur.b != 0) {
            if (p3ec) p3ec->SetState(1, 7);
            if (p3f0) { p3f0->flags.set(3, true); p3f0->state = 7; }
            if (mModel) { mModel->flags.set(3, true); mModel->state = 7; }
        } else if (cur.a != 0) {
            if (p3ec) p3ec->SetState(1, 5);
            if (p3f0) { p3f0->flags.set(3, true); p3f0->state = 5; }
            if (mModel) { mModel->flags.set(3, true); mModel->state = 5; }
        } else {
            if (p3ec) p3ec->SetState(0, 0xA);
            if (p3f0) p3f0->flags.set(3, false);
            if (mModel) { mModel->flags.set(3, true); mModel->state = 0xA; }
        }
        break;
    case 2:
        if (p3ec) p3ec->SetState(1, 9);
        if (p3f0) { p3f0->flags.set(3, true); p3f0->state = 9; }
        if (mModel) { mModel->flags.set(3, true); mModel->state = 9; }
        break;
    case 5:
        if (p3ec) p3ec->SetState(1, 0xC);
        if (p3f0) { p3f0->flags.set(3, true); p3f0->state = 0xC; }
        if (mModel) { mModel->flags.set(3, true); mModel->state = 0xC; }
        break;
    }
    return true;
}
}  // namespace SP

// @ 0x0043bbc0
bool SP::EditorPart::IsPinnedOrLocked(int)
{ return mField3c9 || mFlags.test(8); }

// @ 0x0043bc40
void SP::EditorPart::F_43bc40(float v)
{ F_43bc70(mPosition[0], v); }

// @ 0x0043bc70
bool SP::EditorPart::F_43bc70(float a, float b)
{
    float x = fabsf(a);
    return x < SseClamp(mTolA * mScale, kMinTolerance, kMaxTolerance) * b;
}

// @ 0x0043bcf0
bool SP::EditorPart::F_43bcf0(float a, float b)
{ float t = fabsf(a); return mTolB * mScale * b > t; }

// @ 0x0043bd50
void SP::EditorPart::F_43bd50(cSPVector3_s0043_bbc0 v, float s)
{ F_43bc70(v[0], s); }

// @ 0x0043bd80
bool SP::EditorPart::F_43bd80(cSPMatrix3_s0043_bbc0 m, float s)
{
    struct H {
        static __forceinline cSPMatrix3_s0043_bbc0 Cp(const cSPMatrix3_s0043_bbc0& o) { return cSPMatrix3_s0043_bbc0(o); }
    };
    cSPMatrix3_s0043_bbc0 p15(m);
    cSPVector3_s0043_bbc0 tmp(mPosition);
    cSPMatrix3_s0043_bbc0 n25 = MatA(this, H::Cp(m));
    cSPMatrix3_s0043_bbc0 u = MatB(this);
    int v32 = 0;
    if (fabsf(u.r[0][0]) > 0.0) v32 = 0;
    else if (fabsf(u.r[1][0]) > 0.0) v32 = 1;
    else if (fabsf(u.r[2][0]) > 0.0) v32 = 2;
    float chunk = Vec3_AngleBetween(m[v32], n25[v32]);
    float v4 = mTolC;
    if (v4 * s > chunk) return true;
    else return false;
}

// @ 0x0043bf20
bool SP::EditorPart::GetResourceKey(uint32_t out)
{
    if (mPropList && mPropList->HasProperty(0xf9efbb))
        return GetPropertyAsKey_006a1250(mPropList, 0xf9efbb, (void*)out);
    return false;
}

// @ 0x0043bf90
void SP::EditorPart::F_43bf90(uint32_t bit, bool on)
{
    if (mModel) mModel->mGroups.set(bit, on);
}

// @ 0x0043c040
int SP::EditorPart::F_43c040()
{
    if (mModel) return mDeformationHandles.size();
    return mSavedHandleDeltas.size();
}

// @ 0x0043c0a0
int SP::EditorPart::F_43c0a0()
{
    for (int i = 0, size = mDeformationHandles.size(); i < size; i++)
        if (mDeformationHandles[i]->mAnimationID == 0x9310d4c0) return i;
    return 0;
}

// @ 0x0043c120
int SP::EditorPart::F_43c120(uint32_t id)
{
    for (int i = 0, size = mDeformationHandles.size(); i < size; i++)
        if (mDeformationHandles[i]->mAnimationID == id) return i;
    return -1;
}

// @ 0x0043c1a0
SP::cSPEditorHandleDeform_s0043_bbc0* SP::EditorPart::F_43c1a0()
{ if (mBoneLengthHandleIndex == -1) return F_43c270(0); else return F_43c270(mBoneLengthHandleIndex); }

// @ 0x0043c1e0
SP::cSPEditorHandleDeform_s0043_bbc0* SP::EditorPart::F_43c1e0()
{ if (mEndJointHandleIndex == -1) return 0; else return F_43c270(mEndJointHandleIndex); }

// @ 0x0043c210
SP::cSPEditorHandleDeform_s0043_bbc0* SP::EditorPart::F_43c210()
{ if (mBaseJointHandleIndex == -1) return 0; else return F_43c270(mBaseJointHandleIndex); }

// @ 0x0043c240
SP::cSPEditorHandleDeform_s0043_bbc0* SP::EditorPart::F_43c240()
{ if (mMiddleHandleIndex == -1) return 0; else return F_43c270(mMiddleHandleIndex); }

// @ 0x0043c270
SP::cSPEditorHandleDeform_s0043_bbc0* SP::EditorPart::F_43c270(int i)
{ if (i < mDeformationHandles.size() && i >= 0) return mDeformationHandles[i].get(); else return 0; }

// @ 0x0043c2d0
float SP::EditorPart::F_43c2d0(uint32_t i)
{
    if (i < (uint32_t)F_43c040()) {
        if (mModel) return mDeformationHandles[i]->mDelta;
        return mSavedHandleDeltas[i];
    }
    return 0.0f;
}

// @ 0x0043c340
uint32_t SP::EditorPart::F_43c340(uint32_t i)
{
    if (i < (uint32_t)F_43c040()) {
        if (mModel) return mDeformationHandles[i]->mAnimationID;
        else if (i < (uint32_t)mSavedHandleAnimIDs.size()) return mSavedHandleAnimIDs.mpBegin[i];
    }
    return 0;
}

// @ 0x0043c3d0
int SP::EditorPart::F_43c3d0(cSPEditorHandleDeform_s0043_bbc0* c)
{
    if (c) {
        int res = -1;
        for (int i = 0, n = mDeformationHandles.size(); i < n; i++)
            if (mDeformationHandles[i].get() == c) return i;
    }
    return -1;
}

// @ 0x0043c450
bool SP::EditorPart::F_43c450(cSPEditorHandleDeform_s0043_bbc0* c, float f, float* a, bool b)
{
    if (mModel && c) {
        int idx = F_43c3d0(c);
        if (idx != -1) {
            F_43d690(idx, f, a, b, true);
            if (mEditorModel && mEditorModel->Func4adc40() && mSymmetricBlock)
                mSymmetricBlock->F_43d690(idx, f, a, b, true);
            return true;
        }
    }
    return false;
}

// @ 0x0043c510
bool SP::EditorPart::F_43c510()
{
    if (mFlags.test(11)) {
        if (!mChildBlockList.Func526430()) {
            for (int i = 0, n = mChildBlockList.size(); i < n; i++)
                if (mChildBlockList[i]->mFlags.test(44)) return mFlags.test(0);
            return false;
        } else return mFlags.test(0);
    } else return mFlags.test(0);
}

// @ 0x0043c710
void SP::EditorPart::F_43c710()
{
    bool ok = false, value = false, ret = false;
    if (mEditorModel) { ok = mEditorModel->Func4adb80(); value = mEditorModel->F_004adb80(); }
    void* obj = SP::EditorTactilityManager();
    if (obj) {
        if (!mFlags.test(25)) {
            for (int i = 0; i < 3; i++) {
                if (mRotationRingHandles[i] && (!mRotationRingHandles[i]->IsHidden() || ok)) {
                    mRotationRingHandles[i]->Update();
                    ret = true;
                }
            }
            if (mRotationBallHandle) { mRotationBallHandle->Update(); ret = true; }
        }
        if (!mFlags.test(24)) {
            int n = mDeformationHandles.size();
            int idx = (mFlags.test(11) && !value) ? mBoneLengthHandleIndex : -1;
            for (int i = 0, count = mDeformationHandles.size(); i < count; i++) {
                if (i == idx) continue;
                if (mDeformationHandles[i]->mIsHiddenHandle && !ok) continue;
                mDeformationHandles[i]->Update();
                ret = true;
            }
        }
        if (ret) KillSeti(0xa95d8242);
    }
}

// @ 0x0043ca10
bool SP::EditorPart::F_43ca10()
{ return !mFlags.test(7) && !mFlags.test(20); }

namespace SP {
// The slot blocks, the +0x160 block and the +0x6cc handles are AutoRefCount members in the real class;
// IsShown() is the inline getter of the slot blocks' +0x92 flag.
struct Slot_ce40 : cSPEditorBlockPart {
    bool IsShown() const { return *(const bool*)((const char*)this + 0x92); }
};
template<class T> struct AutoRef_ce40 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct HandleRefVec_ce40 {
    AutoRef_ce40<cSPEditorBlockPart>* mpBegin;
    AutoRef_ce40<cSPEditorBlockPart>* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    AutoRef_ce40<cSPEditorBlockPart>& operator[](int i) { return mpBegin[i]; }
};
#define SlotRef(i) (((AutoRef_ce40<Slot_ce40>*)slots)[i])
#define Ref160 (*(AutoRef_ce40<cSPEditorBlockPart>*)&slot160)
#define HandleRefs (*(HandleRefVec_ce40*)&vec6cc)
}  // namespace SP

// @ 0x0043cad0
// Refreshes the state of the blocks attached to this one. f4c and b4d are the editor model's bytes at +0x4c and
// +0x4d. Unless f4c is set, 0x0043ce40 runs first. Then each slot block that is not shown, the +0x160 block whose
// +0x5d byte is clear and each handle whose +0x1d4 byte is clear go to state 3 (all of them when f4c is set);
// the handle with index +0x1b0 is left out when flag 0xb is set and b4d is clear. Flags 0x19 and 0x18 turn the
// two halves off. Any change posts message 0xd0a55625.
// The local names give retail's stack slots (the unoptimized build orders locals by a hash of their names), and
// numHandles is read but never used, as in retail.
namespace SP {
__declspec(noinline) void EditorBlock::F3cad0()
{
    bool f4c = false;
    bool b4d = false;
    if (node != 0) {
        f4c = node->F_004adb80();
        b4d = node->F_004adbc0();
    }
    bool changed = false;
    if (!f4c)
        HideHiddenHandles();
    if (!mBooleanAttributes.test(0x19)) {
        for (int i = 0; i < 3; i++) {
            if (SlotRef(i)) {
                if (!SlotRef(i)->IsShown() || f4c) {
                    SlotRef(i)->SetState(3, 1);
                    changed = true;
                }
            }
        }
        if (Ref160) {
            if (*((uint8_t*)(cSPEditorBlockPart*)Ref160 + 0x5D) == 0 || f4c) {
                Ref160->SetState(3, 1);
                changed = true;
            }
        }
    }
    if (!mBooleanAttributes.test(0x18)) {
        int numHandles = HandleRefs.size();
        int skip = (mBooleanAttributes.test(0xb) && !b4d) ? f1b0 : -1;
        for (int j = 0, total = HandleRefs.size(); j < total; j++) {
            if (j == skip)
                continue;
            if (*((uint8_t*)(cSPEditorBlockPart*)HandleRefs[j] + 0x1D4) != 0 && !f4c)
                continue;
            HandleRefs[j]->SetState(3, 1);
            changed = true;
        }
    }
    if (changed)
        KillSeti(0xD0A55625);
}
}  // namespace SP

// @ 0x0043ce00
namespace SP {
cSPEditorBlockPart* EditorBlock::GetSlot(int i)
{
    if (i >= 0 && i < 3) {
        cSPEditorBlockPart* p = slots[i];
        return p;
    }
    return 0;
}
}  // namespace SP

namespace SP {
// @ 0x0043ce40
void EditorBlock::HideHiddenHandles()
{
    void* mgr = EditorTactilityManager();
    if (mgr != 0) {
        int i;
        for (i = 0; i < 3; i++) {
            if (SlotRef(i) && SlotRef(i)->IsShown())
                SlotRef(i)->SetState(1, 1);
        }
        if (Ref160 && *((uint8_t*)(cSPEditorBlockPart*)Ref160 + 0x5D) != 0)
            Ref160->SetState(1, 1);
        int j = 0;
        int size = HandleRefs.size();
        for (; j < size; j++) {
            if (*((uint8_t*)(cSPEditorBlockPart*)HandleRefs[j] + 0x1D4) != 0)
                HandleRefs[j]->SetState(1, 1);
        }
    }
}
}  // namespace SP

// @ 0x0043cfc0
// Puts every block attached to this one into state 1, except pKeep: the three slot blocks and the +0x160 block
// (unless flag 0x19 is set) and the handles at +0x6cc (unless flag 0x18 is set). With bHandles, a block that
// 0x004a6120 accepts is also told whether pKeep is its +0x3ec block (0x004a6660).
// The members are AutoRefCount objects in the real class; the casts are the ones 0x0043ce40 above uses.
namespace SP {
#define Ref3ec (*(AutoRef_ce40<cSPEditorBlockPart>*)&p3ec)
void EditorBlock::SetPartActive(cSPEditorBlockPart* pKeep, bool bHandles)
{
    void* mgr = EditorTactilityManager();
    if (mgr != 0) {
        if (!mBooleanAttributes.test(0x19)) {
            for (int i = 0; i < 3; i++) {
                if (SlotRef(i) && SlotRef(i) != pKeep)
                    SlotRef(i)->SetState(1, 1);
            }
            if (Ref160 && Ref160 != pKeep)
                Ref160->SetState(1, 1);
        }
        if (bHandles && SP::EditorUtils::IsLimbConnected((SP::cSPEditorBlock_s004a_5970 *)this)) {
            bool same = false;
            if (pKeep != 0 && pKeep == Ref3ec)
                same = true;
            RefreshLimbSkins((SP::cSPEditorBlock_s004a_5970 *)this, same);
        }
        if (!mBooleanAttributes.test(0x18)) {
            int j = 0;
        int size = HandleRefs.size();
        for (; j < size; j++) {
                if (pKeep != HandleRefs[j])
                    HandleRefs[j]->SetState(1, 1);
            }
        }
    }
}
#undef SlotRef
#undef Ref160
#undef Ref3ec
#undef HandleRefs
}  // namespace SP

// @ 0x0043d240
// A reference position for the block. With flag 0x36 set it comes from the model: the offset of the model's
// transform with the block's transform at +0x2f8 accumulated (p3), or that transform's own offset scaled by the
// model's scale. Otherwise it is the centre of the block's bounding box, of kind 0 (p3) or 1.
namespace SP {
Position_s0043_cad0 EditorBlock::F3d240(bool p3)
{
    if (mBooleanAttributes.test(0x36)) {
        if (p3)
            return GetModelTransform().GetOffset();
        else
            return m2f8.GetOffset() * mModel->mTransform.GetScale();
    } else if (p3) {
        return GetBox(0, 0, 0).GetCenter();
    } else {
        return GetBox(1, 0, 0).GetCenter();
    }
}
}  // namespace SP

// @ 0x0043d420
namespace SP {
void EditorBlock::F3d420()
{
    if (mModel && mBooleanAttributes.test(0x27) && f2bc != -1) {
        {
            int q_n23 = p18->GetNumBones(mModel);
            Transform q_v36;
            ScratchSlots<3>();
            fixed_vector<BoneTransform, 64> q_t20(q_n23);
            p18->GetBoneTransforms(mModel, q_t20.data());
            BoneTransformToTransform(q_t20.mpBegin + f2bc, &q_v36);
            ScratchSlots<17>();
            q_v36.Accumulate(mCSnapBoneTransform1);
            q_v36.AccumulateScaled(*p18->GetMeshTransform(mModel));
            ScratchSlots<15>();
            q_v36.mScale = 1.0f;
            q_v36.mChangeCount++;
            mCSnapBoneTransform2.Assign(&q_v36);
        }
        ScratchSlots<3>();
    }
}
}  // namespace SP

// @ 0x0043d690
namespace SP {
bool SnapBlock::SetMorphHandleWeight(int index, float weight, int arg3, bool updateChildren, bool updateSymmetric)
{
    int q_p = mMorphHandles.size();
    if (index < q_p) {
        ((::cSPEditorHandleDeform_s0048_09a0*)(cSPEditorHandleDeform_s0048_09a0*)mMorphHandles[index])->SetWeight(weight);
        mMorphHandles[index]->Update();
        float q_p7 = 0.0f;
        float q_t13 = 0.0f;
        mpModelWorld->GetAnimationRange(mpModel, mMorphHandles[index]->mAnimID, &q_p7, &q_t13, 0);
        float q_n23 = (q_t13 - q_p7) * mMorphHandles[index]->mWeight + q_p7;
        mpModelWorld->MoveToTime(mpModel, mMorphHandles[index]->mAnimID, q_n23, 0);
        UpdateMorphs();

        if (mpModel && mBooleanAttributes.test(0x36) && mCSnapBoneIndex != -1) {
            int q_n23 = mpModelWorld->GetNumBones(mpModel);
            Transform q_v36;
            ScratchSlots<3>();
            fixed_vector<BoneTransform, 64> q_t20(q_n23);
            mpModelWorld->GetBoneTransforms(mpModel, q_t20.data());
            BoneTransformToTransform(q_t20.mpBegin + mCSnapBoneIndex, &q_v36);
            ScratchSlots<17>();
            q_v36.Accumulate(mCSnapBoneTransform1);
            q_v36.AccumulateScaled(*mpModelWorld->GetMeshTransform(mpModel));
            ScratchSlots<15>();
            q_v36.mScale = 1.0f;
            q_v36.mChangeCount++;
            mCSnapBoneTransform2 = q_v36;
        }

        if (mBooleanAttributes.test(0xb) && index == mSelectedMorphHandle) {
            mSocketConnectorOffset = mModelMinSocketConnectorOffset +
                weight * (mModelMaxSocketConnectorOffset - mModelMinSocketConnectorOffset);
            if (mpSocketConnectorModel) {
                ScratchSlots<6>();
                Vector3P position = mPosition + GetSocketConnectorPosition();
                ScratchSlots<6>();
                mpSocketConnectorModel->mTransform.SetOffset(mPosition + GetSocketConnectorPosition());
            }
            if (mBooleanAttributes.test(0xa))
                SetBooleanAttribute(9, true);
        }

        UpdateBoundingBox();
        if (updateChildren) {
            if (!mChildren.empty()) {
                for (int i = 0, n = mChildren.size(); i < n; i++)
                    mChildren[i]->SyncTransform(true);
            }
            if (!mMorphHandles.empty())
                UpdateOthers(index, true);
        }
        field_1A8 = true;

        if (updateSymmetric && mMorphHandles[index]->mpSymmetricHandle != 0) {
            int other = FindMorphHandleIndex(mMorphHandles[index]->mpSymmetricHandle);
            if (other != index)
                SetMorphHandleWeight(other, weight, arg3, updateChildren, false);
        }

        for (int j = 0; j < 3; j++) {
            if (mAxisHandles[j]) {
                ((RetailRotationRing*)(cSPEditorHandle_s0043_d690*)mAxisHandles[j])->UpdateAnimTime();
                mAxisHandles[j]->Update();
            }
        }
        return true;
    }
    return false;
}
}  // namespace SP

#pragma optimize("y", off)
extern "C" int __cdecl FUN_0041daf0(...);
extern "C" int __cdecl FUN_0041dca0(...);
// @ 0x0043e080
namespace SP {
Vec3* cSPEditorBlockStub::GetSocketConnectorPosition(Vec3* out)
{
    int v_l16_i[3];
    int v_l28[3];
    int v_l32 = (int)FUN_0041daf0((unsigned int)&v_l28, (unsigned int)FUN_0041dca0((unsigned int)&v_l16_i, (unsigned int)((int)this + 1036), (unsigned int)((int)this + 472)), (unsigned int)((int)this + 96));
    *(float*)(char*)out = *(float*)(char*)v_l32;
    *(float*)((char*)out + 4) = *(float*)((char*)v_l32 + 4);
    *(float*)((char*)out + 8) = *(float*)((char*)v_l32 + 8);
    return (Vec3*)out;
}
#pragma optimize("", on)
}  // namespace SP

namespace SP {
// @ 0x0043e0f0
__declspec(noinline) bool cSPEditorBlockStub::FindUnusedAnimIndex(int* out)
{
    int n = ((AutoRef_3e0f0<IModelWorld>&)p18)->GetAnimCount((AutoRef_3e0f0<cMWModel_s0043_d690>&)mModel, 0);
    if (out != 0 && n > 0) {
        uint32_t ids[32];
        ((AutoRef_3e0f0<IModelWorld>&)p18)->GetAnimIDs((AutoRef_3e0f0<cMWModel_s0043_d690>&)mModel, ids, 0);
        {
        bool found;
        for (int i = 0; i < n; i++) {
            found = false;
            for (int j = 0, c = handles.size(); j < c; j++) {
                cSPEditorHandleDeform_s0048_09a0* h = handles[j];
                if (ids[i] == h->mAnimID) {
                    found = true;
                    break;
                }
            }
            if (!found) {
                *out = i;
                return true;
            }
        }
        }
    }
    return false;
}
}  // namespace SP

// 0x0043e2b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0043e2b0/s0043e2b0.cpp
namespace SP {
void cSPEditorBlockStub::F3e2b0()
{
    int count = (int)(vec6d0 - vec6cc);
    f440 = 0.4f;
    f444 = -0.35f;
    if (count > 0) {
        f43c = 0;
        for (int i = 0; i < count; i++) {
            if ((flags0 & 0x800u) == 0 || i != 0) {
                Blk_s0043_d690* b = *(Blk_s0043_d690**)((char*)vec6cc + i * 4);
                F3d690(i, *(int*)((char*)b + 0xA8), 0, 0, 1);
            }
        }
    }
}
}  // namespace SP

namespace mig_0043e2b0 {
extern "C" unsigned char g_013ec420[];
extern "C" unsigned char g_013ec484[];
struct C_0043d690 { void FUN_0043d690(unsigned int, float, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_004537f0(float, unsigned int);
extern "C" int __cdecl FUN_011e0810(...);
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }
struct cEditorBlock { void OnDeselect(); };

// @ 0x0043e2b0
__declspec(noinline) void cEditorBlock::OnDeselect()
{
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l20;
    int dead_0[2];
    int v_l32;
    int v_l40;
    unsigned char v_l33;
    v_l20 = (int)this + 1740;
    v_l8 = (int)(int)((int)((int)*(int*)((char*)v_l20 + 4) - (int)*(int*)(char*)v_l20) >> 2);
    *(float*)((char*)(int)this + 1088) = (float)*(float*)g_013ec420;
    *(float*)((char*)(int)this + 1092) = (float)*(float*)g_013ec484;
    if (v_l8 > 0) {
        FUN_004537f0(::g_f1470f1c, (unsigned int)v_l8);
        *(int*)((char*)(int)this + 1084) = ((int) FUN_011e0810 ())-1;
        v_l12_40 = 0;
        for (; v_l12_40 < v_l8; v_l12_40 = v_l12_40 + 1) {
            if (il2c_k((unsigned int)11) < (unsigned int)60) {
                v_l32 = (int)(int)*(int*)((char*)(int)this + (int)(il2c_k((unsigned int)11) >> 5) * 4 + 3528);
                v_l33 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)11) % (unsigned int)32)) & v_l32));
            } else {
                v_l33 = (unsigned char)0;
            }
            if ((int)v_l33 == 0 || v_l12_40 != 0) {
                v_l40 = (int)(int)((int)*(int*)((char*)(int)this + 1740) + (v_l12_40 << 2));
                v_l16_i = (int)(int)*(int*)(char*)v_l40;
                ((C_0043d690*)(int)this)->FUN_0043d690((unsigned int)v_l12_40, *(float*)((char*)v_l16_i + 168), (unsigned int)0, (unsigned int)0, (unsigned int)1);
            }
        }
    }
    return;
}
}  // namespace mig_0043e2b0

__forceinline void SP::EditorBlockSetupView::Sub_43e2b0() { ViewAs< ::mig_0043e2b0::cEditorBlock>(this)->OnDeselect(); }

// @ 0x0043e3f0
void SP::cSPEditorBlock_s004a_c610::UpdateHandlePreviewDeform(float dt, uint32_t index)
{
    struct H {
        static __forceinline void CopyV3(BoundsVec3* dst, const BoundsVec3& src) {
            dst->x = src.x;
            dst->y = src.y;
            dst->z = src.z;
        }
    };
    if (GetEditorModel()) {
        float scale = GetEditorModel()->GetScale();
        float a = 0.01f * scale;
        float b = 0.2f * scale;
        float c = 3.0f * g_15d257c;
        if (index >= 0 && index < (uint32_t)mDeformationHandles.size()) {
            mField448 += dt;
            SP::cSPEditorHandleDeform_s0043_e3f0* handle = mDeformationHandles[index];
            BoundsVec3 d;
            H::CopyV3(&d, handle->mEndPt - handle->mStartPt);
            float len = VectorLength(d);
            if (b > len) len = b;
            float amp = a / len;
            float off = 0.0f;
            if (amp > mField44c) off = amp - mField44c;
            else if (amp > 1.0f - mField44c) off = -(amp - (1.0f - mField44c));
            float phase = 0.0f;
            if (off != 0.0f) phase = asinf(-off / amp);
            float v1 = sinf(mField448 * c + phase) * amp + off;
            float v0 = sinf(0.0f * c + phase) * amp + off;
            F_43c450(handle, SseClamp(mField44c + v1, 0.0f, 1.0f), &mField44c, true);
            F_449ce0();
        }
    }
}

// @ 0x0043e760
void SP::cSPEditorBlock_s004a_c610::F_43e760(uint32_t index)
{
    if (index < (uint32_t)mDeformationHandles.size() && index >= 0) {
        SP::cSPEditorHandleDeform_s0043_e3f0* handle = mDeformationHandles[index];
        mField44c = handle->mDelta;
        handle->mDoNotPlaceHandle = true;
        mField448 = 0.0f;
    }
}

// @ 0x0043e7e0
void SP::cSPEditorBlock_s004a_c610::F_43e7e0(uint32_t index, bool b)
{
    if (index < (uint32_t)mDeformationHandles.size() && index >= 0) {
        SP::cSPEditorHandleDeform_s0043_e3f0* handle = mDeformationHandles[index];
        mField448 = 0.0f;
        handle->mDoNotPlaceHandle = false;
        F_43d690(index, mField44c, 0, b, true);
        if (mEditorModel && mEditorModel->Func4adc40() && mSymmetricBlock)
            mSymmetricBlock->F_43d690(index, handle->mDelta, 0, b, true);
    }
}

// @ 0x0043e8d0
bool SP::cSPEditorBlock_s004a_c610::IsAnimating(int id)
{ return mFadeId == id && mFader.IsActive(); }

// @ 0x0043e920
bool SP::cSPEditorBlock_s004a_c610::F_43e920()
{ return mFader.IsActive(); }

// @ 0x0043e940
void SP::cSPEditorBlock_s004a_c610::F_43e940(uint32_t a, uint32_t b, int id)
{
    mFadeId = id;
    mFadeArg = b;
    if (mFader.IsActive()) {
        if (id != 1) mFader.Start(a, 0.1f);
    } else {
        mFader.Start(a, 0.1f);
    }
}

// @ 0x0043e9c0
void SP::cSPEditorBlock_s004a_c610::F_43e9c0()
{
    F_43ea20();
    if (mEditorModel && mEditorModel->Func4adc40() && mSymmetricBlock)
        mSymmetricBlock->F_43ea20();
}

// @ 0x0043ea20
void SP::cSPEditorBlock_s004a_c610::F_43ea20()
{ mFader.Stop(); }

// @ 0x0043ea40
void SP::cSPEditorBlock_s004a_c610::ResetAnimation(int id)
{
    F_43eaa0(id);
    if (mEditorModel && mEditorModel->Func4adc40() && mSymmetricBlock)
        mSymmetricBlock->F_43eaa0(id);
}

// @ 0x0043eaa0
void SP::cSPEditorBlock_s004a_c610::F_43eaa0(int id)
{
    if (mField604) F_43e940(mField604, mField608, id);
}

// @ 0x0043eae0
__declspec(noinline) void SP::cSPEditorBlock_s004a_c610::F_43eae0(float v)
{
    F_440390(v);
    if (mEditorModel && mEditorModel->Func4adc40() && mSymmetricBlock)
        mSymmetricBlock->F_440390(v);
}

// @ 0x0043eb50
__declspec(noinline) void SP::cSPEditorBlock_s004a_c610::F_43eb50(float v)
{
    F_440110(v);
    if (mEditorModel && mEditorModel->Func4adc40() && mSymmetricBlock)
        mSymmetricBlock->F_440110(v);
}

// @ 0x0043ebc0
__declspec(noinline) bool SP::cSPEditorBlock_s004a_c610::F_43ebc0()
{
    bool result = false;
    if (F_43c210()) {
        if (GetRangeMax() > GetRangeMin()) {
            float t = (mField1d4 - GetRangeMin()) / (GetRangeMax() - GetRangeMin());
            float cur = F_43c210()->mDelta;
            if (t != cur) {
                F_43c450(F_43c210(), t, 0, true);
                result = true;
            }
        }
    }
    return result;
}

// @ 0x0043ecb0
__declspec(noinline) bool SP::cSPEditorBlock_s004a_c610::F_43ecb0()
{
    bool result = false;
    if (F_43c1e0()) {
        SP::cSPEditorBlock_s004a_c610* best = 0;
        for (int i = 0, n = mChildBlockList.size(); i < n; i++) {
            if (mChildBlockList[i]->mField3ec) {
                if (!best || best->F_43eed0() < mChildBlockList[i]->F_43eed0())
                    best = mChildBlockList[i];
            }
        }
        if (best) {
            float v = best->F_43eed0();
            if (GetRangeMin() > v) v = mRangeMin;
            else if (v > GetRangeMax()) v = mRangeMax;
            if (GetRangeMax() > GetRangeMin()) {
                float t = (v - GetRangeMin()) / (GetRangeMax() - GetRangeMin());
                float cur = F_43c1e0()->mDelta;
                if (t != cur) {
                    F_43c450(F_43c1e0(), t, 0, true);
                    result = true;
                }
            }
        }
    }
    return result;
}

// 0x0043eef0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0043eef0/s0043eef0.cpp
BoundsBox SP::cSPEditorBlock_s004a_c610::F_43eef0()
{
    BoundsBox box;
    float r = F_43f3a0();
    box.Extend(BoundsVec3(r, 0.0f, 0.0f));
    box.Extend(BoundsVec3(-r, 0.0f, 0.0f));
    if (!mFlags.test(11) && !mFlags.test(20))
        box.Add(GetBBox(true, false, false));
    return box;
}

namespace mig_0043eef0 {
extern "C" unsigned char g_01485378[];
struct C_00409c00 { void FUN_00409c00(); };
struct C_0041bd50 { void FUN_0041bd50(unsigned int); };
struct C_0043f050 { void FUN_0043f050(unsigned int); };
struct C_0043f3a0 { double FUN_0043f3a0(); };
struct C_0044ae00 { int FUN_0044ae00(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00511140 { void FUN_00511140(unsigned int); };
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }

struct D_0043eef0 { int FUN_0043eef0(int a4); };
// @ 0x0043eef0
int D_0043eef0::FUN_0043eef0(int a4)
{
    int v_l32_p[6];
    float v_l8;
    char dead_1_c;
    unsigned char v_l117_14;
    int v_l116_47;
    unsigned char v_l109_19;
    int v_l108;
    int dead_0_13[6];
    int v_l80[6];
    float v_l56_d;
    float v_l52_i;
    float v_l48_i;
    float v_l44;
    float v_l40_w;
    float v_l36;
    char dead_2;
    int dead_4_35[2];
    char dead_3;
    ((C_00409c00*)(int)&v_l32_p)->FUN_00409c00();
    v_l8 = (float)(double)((C_0043f3a0*)(int)this)->FUN_0043f3a0();
    v_l44 = (float)v_l8;
    v_l40_w = (float)*(float*)g_01485378;
    v_l36 = (float)*(float*)g_01485378;
    ((C_0041bd50*)(int)&v_l32_p)->FUN_0041bd50((unsigned int)(int)(int)&v_l44);
    v_l56_d = (float)-(float)v_l8;
    v_l52_i = (float)*(float*)g_01485378;
    v_l48_i = (float)*(float*)g_01485378;
    ((C_0041bd50*)(int)&v_l32_p)->FUN_0041bd50((unsigned int)(int)(int)&v_l56_d);
    if (il2c_k((unsigned int)11) < (unsigned int)60) {
        v_l108 = (int)(int)*(int*)((char*)(int)this + (int)(il2c_k((unsigned int)11) >> 5) * 4 + 3528);
        v_l109_19 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)11) % (unsigned int)32)) & v_l108));
    } else {
        v_l109_19 = (unsigned char)0;
    }
    if ((int)v_l109_19 == 0) {
        if (il2c_k((unsigned int)20) < (unsigned int)60) {
            v_l116_47 = (int)(int)*(int*)((char*)(int)this + (int)(il2c_k((unsigned int)20) >> 5) * 4 + 3528);
            v_l117_14 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)20) % (unsigned int)32)) & v_l116_47));
        } else {
            v_l117_14 = (unsigned char)0;
        }
        if ((int)v_l117_14 == 0) {
            ((C_0043f050*)(int)&v_l32_p)->FUN_0043f050((unsigned int)((C_0044ae00*)(int)this)->FUN_0044ae00((unsigned int)(int)&v_l80, (unsigned int)1, (unsigned int)0, (unsigned int)0));
        }
    }
    ((C_00511140*)a4)->FUN_00511140((unsigned int)(int)&v_l32_p);
    return a4;
}
}  // namespace mig_0043eef0

// @ 0x0043f050
void BoundsBox::Add(const BoundsBox& o)
{
    if (IsEmpty()) {
        mMin = o.mMin;
        mMax = o.mMax;
    } else {
        if (mMin[0] > o.mMin[0]) mMin[0] = o.mMin[0];
        if (mMax[0] < o.mMax[0]) mMax[0] = o.mMax[0];
        if (mMin[1] > o.mMin[1]) mMin[1] = o.mMin[1];
        if (mMax[1] < o.mMax[1]) mMax[1] = o.mMax[1];
        if (mMin[2] > o.mMin[2]) mMin[2] = o.mMin[2];
        if (mMax[2] < o.mMax[2]) mMax[2] = o.mMax[2];
    }
}

template<int N> inline void ReserveEditorBlockInlineFrame()
{
    // Preserve unused inline-callee storage in the original unoptimized frame.
    uint32_t slots[N];
}

// @ 0x0043f250
float SP::cSPEditorBlock_s004a_c610::F_43f250()
{
    BoundsBox box = F_43eef0();
    ReserveEditorBlockInlineFrame<4>();
    return VectorLength(box.GetCorner(0)) / 2.0f;
}

// @ 0x0043f290
BoundsVec3 BoundsBox::GetCorner(uint32_t mask) const
{
    BoundsVec3 v;
    v[0] = (mask & 1) ? mMax[0] : mMin[0];
    v[1] = (mask & 2) ? mMax[1] : mMin[1];
    v[2] = (mask & 4) ? mMax[2] : mMin[2];
    return v;
}

#pragma optimize("y", off)
struct C_0043eed0_s0043f3a0 { float FUN_0043eed0(); };
// @ 0x0043f3a0
namespace SP {
__declspec(noinline) float cSPEditorBlock_s0043_f3a0::F3a0()
{
    int v_l8 = (int)p3ec;
    if (v_l8 != 0) {
        return (float)((float)((float)((float)((C_0043eed0_s0043f3a0*)this)->FUN_0043eed0() * (float)(0.3f)) * (float)(0.5f)) * (float)f454);
    } else {
        return (float)(float)0;
    }
}
#pragma optimize("", on)
}  // namespace SP

// 0x0043f3f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0043f3f0/s0043f3f0.cpp
namespace SP {
float cSPEditorBlock_s0043_f3a0::F3f0()
{
    int count = vec340.size();
    for (int i = 0; i < count; i++) {
        cSPEditorBlock_s0043_f3a0* o = vec340.begin[i];
        if (o->bits.Get(31)) return o->F3eed0();
    }
    return 1.0f;
}
}  // namespace SP

namespace mig_0043f3f0 {
struct C_0043eed0 { float GetAnim(); };
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }
struct D_0043f3f0 { float FUN_0043f3f0(); };

// @ 0x0043f3f0
float D_0043f3f0::FUN_0043f3f0()
{
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l29;
    int v_l36;
    int v_l40;
    v_l12_40 = 0;
    v_l16_i = (int)this + 832;
    v_l8 = (int)(int)((int)((int)*(int*)((char*)v_l16_i + 4) - (int)*(int*)(char*)v_l16_i) >> 2);
    for (; v_l12_40 < v_l8; v_l12_40 = v_l12_40 + 1) {
        v_l20_q = (int)(int)((int)*(int*)((char*)(int)this + 832) + (v_l12_40 << 2));
        v_l24 = (int)(int)*(int*)(char*)v_l20_q;
        if (il2c_k((unsigned int)31) < (unsigned int)60) {
            v_l28_g = (int)(int)*(int*)((char*)v_l24 + (int)(il2c_k((unsigned int)31) >> 5) * 4 + 3528);
            v_l29 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)31) % (unsigned int)32)) & v_l28_g));
        } else {
            v_l29 = (unsigned char)0;
        }
        if ((int)v_l29 != 0) {
            v_l36 = (int)(int)((int)*(int*)((char*)(int)this + 832) + (v_l12_40 << 2));
            v_l40 = (int)(int)*(int*)(char*)v_l36;
            return (float)(float)((C_0043eed0*)v_l40)->GetAnim();
        }
    }
    return (float)(float)1;
}
}  // namespace mig_0043f3f0

// 0x0043f4d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0043f4d0/s0043f4d0.cpp
namespace SP {
float cSPEditorBlock_s0043_f3a0::F4d0()
{
    int count = vec340.size();
    for (int i = 0; i < count; i++) {
        cSPEditorBlock_s0043_f3a0* o = vec340.begin[i];
        if (o->bits.Get(31)) return o->F3f250();
    }
    return 1.0f;
}
}  // namespace SP

// Declarations the functions below use (from _at_0043f4d0.cpp).
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }

template<class T> __forceinline T il2c_k(T v) { return v; }

namespace SP {
struct D_0043f4d0 { float GetPartScaleFactor(); };
}

// @ 0x0043f4d0
float SP::D_0043f4d0::GetPartScaleFactor()
{
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l29;
    int v_l36;
    int v_l40;
    v_l12_40 = 0;
    v_l16_i = (int)this + 832;
    v_l8 = (int)(int)((int)((int)*(int*)((char*)v_l16_i + 4) - (int)*(int*)(char*)v_l16_i) >> 2);
    for (; v_l12_40 < v_l8; v_l12_40 = v_l12_40 + 1) {
        v_l20_q = (int)(int)((int)*(int*)((char*)(int)this + 832) + (v_l12_40 << 2));
        v_l24 = (int)(int)*(int*)(char*)v_l20_q;
        if (il2c_k((unsigned int)31) < (unsigned int)60) {
            v_l28_g = (int)(int)*(int*)((char*)v_l24 + (int)(il2c_k((unsigned int)31) >> 5) * 4 + 3528);
            v_l29 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)31) % (unsigned int)32)) & v_l28_g));
        } else {
            v_l29 = (unsigned char)0;
        }
        if ((int)v_l29 != 0) {
            v_l36 = (int)(int)((int)*(int*)((char*)(int)this + 832) + (v_l12_40 << 2));
            v_l40 = (int)(int)*(int*)(char*)v_l36;
            return (float)(float)((SP::cSPEditorBlock_s004a_c610*)v_l40)->F_43f250();
        }
    }
    return (float)(float)1;
}

// @ 0x0043f5b0
namespace SP {
Vec3* cSPEditorBlock_s0043_f3a0::F5b0(int a4, float a8, float a12, float a16, int a20)
{
    int v_l64[3];
    int v_l52_s[3];
    int v_l40_4[3];
    int v_l28[6];
    int v_l92_c;
    int dead_0_12[3];
    int v_l76[3];
    int v_l140_62;
    int dead_3[3];
    int v_l124_19;
    int dead_2_17[3];
    int v_l108_38;
    int dead_1[3];
    ((mig_0043eef0::D_0043eef0*)(int)this)->FUN_0043eef0((unsigned int)(int)&v_l28);
    if (a20 > 0) {
        v_l92_c = (int)(((BoundsBox*)(int)&v_l28)->*reinterpret_cast<int (BoundsBox::*)(unsigned int, unsigned int) const>(&BoundsBox::GetCorner))((unsigned int)(int)&v_l40_4, (unsigned int)0);
        if ((float)(0.0f) > (float)((float)a8 + (float)*(float*)(char*)v_l92_c)) {
            v_l108_38 = (int)(((BoundsBox*)(int)&v_l28)->*reinterpret_cast<int (BoundsBox::*)(unsigned int, unsigned int) const>(&BoundsBox::GetCorner))((unsigned int)(int)&v_l52_s, (unsigned int)0);
            *(float*)((char*)(int)&a8 + (il2c_k(0) << 2)) = (float)-*(float*)(char*)v_l108_38;
        }
    } else {
        v_l124_19 = (int)(((BoundsBox*)(int)&v_l28)->*reinterpret_cast<int (BoundsBox::*)(unsigned int, unsigned int) const>(&BoundsBox::GetCorner))((unsigned int)(int)&v_l64, (unsigned int)1);
        if ((float)((float)a8 + (float)*(float*)(char*)v_l124_19) >= (float)(0.0f)) {
            v_l140_62 = (int)(((BoundsBox*)(int)&v_l28)->*reinterpret_cast<int (BoundsBox::*)(unsigned int, unsigned int) const>(&BoundsBox::GetCorner))((unsigned int)(int)&v_l76, (unsigned int)1);
            *(float*)((char*)(int)&a8 + (il2c_k(0) << 2)) = (float)-*(float*)(char*)v_l140_62;
        }
    }
    *(float*)(char*)a4 = (float)a8;
    *(float*)((char*)a4 + 4) = (float)a12;
    *(float*)((char*)a4 + 8) = (float)a16;
    return (Vec3*)a4;
}
}  // namespace SP

// @ 0x0043f6b0
namespace SP {
void cSPEditorBlock_s0043_f3a0::SetValid(bool valid, SkinMgr_s0043_f3a0* skin)
{
    bool wasLinked = bits.test(1);
    SetBooleanAttribute(1, valid == 0);
    if (valid != 0) {
        ViewAs<cSPEditorBlock_s0043_a460>(this)->SetUIState(kUIState0_s0043_a460, true, false, false);
        if (skin != 0 && bits.test(0xa))
            skin->SetDefaultMaterialToDetachedLimb(0xca9bb36f, this);
        SetBooleanAttribute(0x25, true);
        if (wasLinked) {
            if (EditorEffects()->Find(this))
                EditorEffects()->Remove(this);
            if (Paint()) {
                BoundsBox box = GetBBox(0, false, false);
                float diagonal = VectorLength(reinterpret_cast<const BoundsVec3&>(Extent_s0043_f3a0(FUN_0041db10(box.mMax, box.mMin))));
                ScratchSlots<1>();
                float scale = diagonal;
                XformMsg_s0043_f3a0 transform;
                transform.SetRotation(mMatrix);
                transform.SetOffset(reinterpret_cast<const BoundsVec3&>(reinterpret_cast<const Box_s0043_cad0&>(box).GetCenter()));
                transform.mScale = scale;
                transform.mChangeCount++;
                EditorEffects()->PostMsg(0xabf6fbdd, 1, &transform, this);
            }
        }
    } else {
        ViewAs<cSPEditorBlock_s0043_a460>(this)->SetUIState(kUIState1_s0043_a460, true, false, true);
        if (skin != 0 && bits.test(0xa))
            skin->SetDefaultMaterialToDetachedLimb(0xf691ee89, this);
        if (Paint()) {
            if (!wasLinked || !EditorEffects()->Find(this)) {
                if (EditorEffects()->Find(this))
                    EditorEffects()->Remove(this);
                EditorEffects()->Post(0x406ed5d0, 1, this, this);
            }
            BoundsBox box = GetBBox(0, false, false);
            float diagonal = VectorLength(reinterpret_cast<const BoundsVec3&>(Extent_s0043_f3a0(FUN_0041db10(box.mMax, box.mMin))));
            ScratchSlots<2>();
            float scale = diagonal;
            XformMsg_s0043_f3a0 transform;
            Position_s0043_cad0 boxCenter = reinterpret_cast<const Box_s0043_cad0&>(box).GetCenter();
            if (bits.test(0x2a))
                FUN_0041ddb0(reinterpret_cast<BoundsVec3&>(boxCenter), mV144);
            transform.SetOffset(reinterpret_cast<const BoundsVec3&>(boxCenter));
            transform.mScale = scale;
            transform.mChangeCount++;
            EditorEffects()->Update(this, &transform);
        }
    }
}
}  // namespace SP

namespace SP {
// The editor model as 0x0043fc20 uses it: a reference-counted object (EA::RefCountTemplate at +4).
struct ModelBase_s0043_fc20 {
    virtual ~ModelBase_s0043_fc20();
};
struct RefCount_s0043_fc20 {
    virtual ~RefCount_s0043_fc20();
    int mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    // 0x00453540. Inline in retail's header but never expanded: the caller's frame still holds its locals.
    int Release()
    {
        int rc = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (rc != 0) return rc;
        mRefCount = 1;
        delete this;
        return 0;
    }
};
struct Model_s0043_fc20 : ModelBase_s0043_fc20, RefCount_s0043_fc20 {
    float F_004adaa0();                 // 0x004adaa0
    float F_004adb00();                 // 0x004adb00
    float F_004adb40();                 // 0x004adb40
    void SetUsingSymmetry(bool b);      // 0x004adc20
    bool UsingSymmetry();               // 0x004adc40
};
template <class T> struct AutoRefCount_s0043_fc20 {
    T* mpObject;
    AutoRefCount_s0043_fc20(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0043_fc20() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
template <class T> struct Ref_s0043_fc20 {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
inline Model_s0043_fc20* GetEditorModel_s0043_fc20(const cSPEditorBlock_s0043_f3a0* block) { return (Model_s0043_fc20*)block->node; }
#define Link33c (*(Ref_s0043_fc20<cSPEditorBlock_s0043_f3a0>*)&link33c)
}  // namespace SP

// @ 0x0043fc20
// Whether the block may stay at pPos (its own position at +0x48 when null). Symmetry is switched off on the editor
// model while 0x00493640 probes the position, and restored afterwards. Unless flag 7 is set, the position is
// blocked when the probe returns something other than 3 and flag 0x33 is clear, when the block has no +0x33c
// block and 0x0049b340 rejects it, when flag 0x2a is set, or when the +0x33c block has flag 1; flag 0x14 clears
// the first two reasons.
// The local names give retail's stack slots (the unoptimized build orders locals by a hash of their names).
namespace SP {
bool cSPEditorBlock_s0043_f3a0::CanStayAtPosition(const BoundsVec3* pPos)
{
    AutoRefCount_s0043_fc20<Model_s0043_fc20> editorModel(GetEditorModel_s0043_fc20(this));
    bool blocked = false;
    bool usingSymmetry = editorModel->UsingSymmetry();
    editorModel.mpObject->SetUsingSymmetry(false);
    bool flag33 = bits.test(0x33);
    if (!bits.test(7)) {
        BoundsVec3 local(pPos == 0 ? mV48 : *pPos);
        Matrix3_s0043_f3a0 out;
        int r = ClassifyAgainstSymmetryPlane((V3 *)&local, editorModel->F_004adaa0(), editorModel->F_004adb00(), editorModel->F_004adb40(), (Basis *)&out);
        bool hit = r != 3;
        if (hit && !flag33)
            blocked = true;
        if (!Link33c && !::FUN_0049b340((::BitOwner*)this))
            blocked = true;
        if (bits.test(0x14))
            blocked = false;
        if (bits.test(0x2a))
            blocked = true;
        if (Link33c && Link33c->bits.test(1))
            blocked = true;
    }
    editorModel.mpObject->SetUsingSymmetry(usingSymmetry);
    return !blocked;
}
#undef Link33c
}  // namespace SP

// @ 0x0043ffa0
#pragma optimize("y", off)
struct FUN_0041cb40_s0043ffa0 { int d[9]; FUN_0041cb40_s0043ffa0(const FUN_0041cb40_s0043ffa0&); };
struct il2c_bw_0041cb40_s0043ffa0 { FUN_0041cb40_s0043ffa0 b; __forceinline il2c_bw_0041cb40_s0043ffa0(const il2c_bw_0041cb40_s0043ffa0& o) : b(o.b) {} };
namespace SP { extern "C" Matrix3_s0044_0110 __cdecl FUN_004a8e10(...); }
namespace SP {
void cSPEditorBlock_s0043_f3a0::FFa0(Matrix3_s0043_f3a0 m)
{
    int dead_0[11];
    (((cBlockF40b90*)this)->*reinterpret_cast<void (cBlockF40b90::*)(il2c_bw_0041cb40_s0043ffa0)>(&cBlockF40b90::SetUserOrientationHelper))(*(il2c_bw_0041cb40_s0043ffa0*)&m);
    if ((int)*(int*)((char*)(int)this + 40) != 0) {
        if ((int)(unsigned char)(int)((Node*)(int)*(int*)((char*)(int)this + 40))->Check() != 0) {
            if (Link3e0() != 0) {
                ((cBlockF40b90*)Link3e0())->SetUserOrientationHelper(FUN_004a8e10((void*)(int)&m, (unsigned int)0));
            }
        }
    }
    return;
}
}  // namespace SP
#pragma optimize("", on)

// 0x00440020: not byte-exact; the byte-exact version is the lifted one in match/slices/s00440020/s00440020.cpp
namespace SP {
void cSPEditorBlock_s0043_f3a0::F4020(float v, uint8_t b)
{
    F40420(v, b);
    if (node != 0) {
        if (node->Check() && link3e0 != 0) {
            link3e0->F40420(v, b);
        }
    }
}
}  // namespace SP

// 0x00440090: not byte-exact; the byte-exact version is the lifted one in match/slices/s00440090/s00440090.cpp
namespace SP {
void cSPEditorBlock_s0043_f3a0::F4090(float v, uint8_t b)
{
    F40520(v, b, 0);
    if (node != 0) {
        if (node->Check() && link3e0 != 0) {
            link3e0->F40520(v, b, 0);
        }
    }
}
}  // namespace SP

// @ 0x00440110
namespace SP {
__declspec(noinline) void cBlockF40b90::F440110(float f)
{
    if (mMinScale218 > f)
        f = mMinScale218;
    else if (f > mMaxScale21c)
        f = mMaxScale21c;
    if (f != mDefaultMouseOffset) {
        mDefaultMouseOffset = f;
        if (mBooleanAttributes.test(10))
            SetFlag(9, 1);
        if (link33c && link33c->mBooleanAttributes.test(11) && link33c->mBooleanAttributes.test(10))
            link33c->SetFlag(9, 1);
        if (p3ec)
            p3ec->SetScale(mDefaultMouseOffset);
        bool a = F43ebc0();
        if (a)
            F_0044a070();
        if (link33c && link33c->p3ec) {
            bool b = link33c->F43ecb0();
            if (b)
                link33c->F_0044a070();
        }
    }
}
}  // namespace SP

// @ 0x00440390
namespace SP {
__declspec(noinline) void cBlockF40b90::F40390(float f)
{
    float v = SseClamp(f, 0.0f, 1.0f);
    if (v != *(float*)((char*)this + 0x1D0)) {
        *(float*)((char*)this + 0x1D0) = v;
        SetFlag(9, 1);
    }
}
}  // namespace SP

// @ 0x00440420
namespace SP {
void cBlockF40b90::F40420(float f, char b)
{
    float old = *(float*)((char*)this + 0x1DC);
    *(float*)((char*)this + 0x1DC) = f;
    if (*(float*)((char*)this + 0x1DC) > *(float*)((char*)this + 0x1E4)) {
        *(float*)((char*)this + 0x1DC) = *(float*)((char*)this + 0x1E4);
    } else if (*(float*)((char*)this + 0x1E0) > *(float*)((char*)this + 0x1DC)) {
        *(float*)((char*)this + 0x1DC) = *(float*)((char*)this + 0x1E0);
    }
    if ((unsigned char)b != 0 && p3ec != 0) {
        F440110((*(float*)((char*)this + 0x1DC) / old) * *(float*)((char*)this + 0x1D4));
    }
}
}  // namespace SP

// @ 0x004404f0
namespace SP {
void cBlockF40b90::SetUserOrientationHelper(Matrix3_s0044_0110 m)
{
    OrthonormalizeMatrix(*(rw::math::fpu::Matrix33Template<float, 0>*)&m);
    mUserOrientation = m;
}
}  // namespace SP

// @ 0x00440520
namespace SP {
void cBlockF40b90::SetUniformScale(float scale, bool b, bool force)
{
    if (mUniformScale != scale || force) {
        float oldScale = mUniformScale;
        scale = SseClamp(scale, mMinUniformScale, mMaxUniformScale);
        mUniformScale = scale;
        if (mpModel) {
            if (mBooleanAttributes.test(7) && mVertebraAnimID) {
                float end;
                float start;
                mpModelWorld->GetAnimationRange(mpModel, mVertebraAnimID, &start, &end, 0);
                float t = InverseLerp(scale, mMinUniformScale, mMaxUniformScale);
                mpModelWorld->MoveToTime(mpModel, mVertebraAnimID, (end - start) * t + start, 0);
                if (mIsFullInit) {
                    mpModelWorld->UpdateModel(mpModel, 0);
                    if (mPropList && mPropList->HasKey(0xF9EFC0))
                        mpModelWorld->ApplyModel(mpModel, 0);
                }
            } else {
                mpModel->mTransform.SetScale(scale);
            }
        }
        if (b) {
            if (mBooleanAttributes.test(31))
                F440110((mUniformScale / oldScale) * mDefaultMouseOffset);
            if (mpSocketConnectorModel)
                mpSocketConnectorModel->mTransform.SetScale(scale);
        }
        if (mpSocketConnectorModel) {
            ScratchSlots<7>();
            mpSocketConnectorModel->mTransform.SetOffset(mPosition + GetSocketConnectorPosition());
        }
        for (int i = 0; i < 3; i++) {
            if (mRotationRingHandles[i]) {
                mRotationRingHandles[i]->UpdateAnimTime();
                mRotationRingHandles[i]->Update();
                if (mRotationRingHandles[i]->IsFlagSet())
                    mRotationRingHandles[i]->ApplyAnimTime();
            }
        }
        if (mRotationBallHandle)
            mRotationBallHandle->Update();
        field_1A8 = true;
        SetFlag(9, 1);
    }
}
}  // namespace SP

// @ 0x00440b90
namespace SP {
__declspec(noinline) Vec3* cBlockF40b90::F_00440b90(Vec3* out)
{
    *out = v5f8;
    return out;
}
}  // namespace SP

// @ 0x00440bc0
namespace SP {
void cBlockF40b90::F40bc0(const Vec3* v)
{
    void* model = mModel;
    if (model != 0) {
        void* m = mModel;
        *(Vec3*)((char*)m + 0x4C) = *v;
    }
}
}  // namespace SP

// Declarations the functions below use (from _at_00440090.cpp).
struct C_00440520 { int FUN_00440520(float, unsigned int, unsigned int); };

struct C_004adc40 { int FUN_004adc40(); };

struct Fr0_00440090 {
    int v_l12;
    int v_l8;
};

struct D_00440090 { void FUN_00440090(float a4, int a8); };


// Declarations the functions below use (from _at_00440020.cpp).
struct Fr0_00440020 {
    int v_l12;
    int v_l8;
};

struct BlockT { void FUN_00440020(float a4, int a8); };


// @ 0x00440020
__declspec(noinline) void BlockT::FUN_00440020(float a4, int a8)
{
    Fr0_00440020 fb;
    ((SP::cBlockF40b90*)(int)this)->F40420((float)a4, (char)(unsigned char)a8);
    if ((int)*(int*)((char*)(int)this + 40) != 0) {
        if ((int)(unsigned char)(int)((C_004adc40*)(int)*(int*)((char*)(int)this + 40))->FUN_004adc40() != 0) {
            fb.v_l8 = (int)(int)*(int*)((char*)(int)this + 992);
            if (fb.v_l8 != 0) {
                fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 992);
                ((SP::cBlockF40b90*)fb.v_l12)->F40420((float)a4, (char)(unsigned char)a8);
            }
        }
    }
    return;
}

// @ 0x00440090
__declspec(noinline) void D_00440090::FUN_00440090(float a4, int a8)
{
    Fr0_00440090 fb;
    ((C_00440520*)(int)this)->FUN_00440520((float)a4, (unsigned int)(int)(unsigned char)a8, (unsigned int)0);
    if ((int)*(int*)((char*)(int)this + 40) != 0) {
        if ((int)(unsigned char)(int)((C_004adc40*)(int)*(int*)((char*)(int)this + 40))->FUN_004adc40() != 0) {
            fb.v_l8 = (int)(int)*(int*)((char*)(int)this + 992);
            if (fb.v_l8 != 0) {
                fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 992);
                ((C_00440520*)fb.v_l12)->FUN_00440520((float)a4, (unsigned int)(int)(unsigned char)a8, (unsigned int)0);
            }
        }
    }
    return;
}

namespace mig_00440c00 {
#pragma pack(push, 1)
struct Fr0_00440c00 {
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_00440c00 { void FUN_00440c00(float a4); };
// @ 0x00440c00
void D_00440c00::FUN_00440c00(float a4)
{
    Fr0_00440c00 fb;
    fb.v_l8 = (int)(int)*(int*)((char*)(int)this + 16);
    if (fb.v_l8 != 0) {
        fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 16);
        *(float*)((char*)fb.v_l12 + 88) = (float)a4;
    }
    return;
}
}  // namespace mig_00440c00

#pragma optimize("y", off)
struct C_00425990_s00440c40 { int FUN_00425990(); };
struct C_00440e60_s00440c40 { void FUN_00440e60(unsigned int); };
extern "C" void __cdecl FUN_004b8750(...);
#pragma pack(push, 1)
struct Fr0_00440c40 {
    int dead0[2];
    int v_l148;
    int dead1[23];
    int v_l52;
    int v_l48;
    int v_l44;
    int dead2[1];
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int dead3[2];
};
struct Fr1_00440c40 {
    int dead0[1];
};
#pragma pack(pop)
struct S3_s00440c40 { int m0; int m1; int m2; };
// @ 0x00440c40
namespace SP {
void cBlockF40b90::F_00440c40(void* item, int flag)
{
    Fr0_00440c40 fb;
    Fr1_00440c40 fa;
    fb.v_l24 = 0;
    fb.v_l20 = 0;
    fb.v_l16 = 0;
    fb.v_l44 = *(int*)&p18;
    fb.v_l48 = *(int*)&mModel;
    s004b7b80::FUN_004b8750((int)((unsigned int)fb.v_l48), (void *)((unsigned int)fb.v_l44), (UIntVecOut *)((unsigned int)&fb.v_l24), (unsigned int)flag);
    fb.v_l28 = 0;
    fb.v_l32 = fb.v_l20 - fb.v_l24 >> 2;
    for (; fb.v_l28 < fb.v_l32; fb.v_l28 = fb.v_l28 + 1) {
        fb.v_l52 = fb.v_l24 + (fb.v_l28 << 2);
        fb.v_l36 = (int)((PaintRegionMap*)((int)this + 1224))->Insert((int const *)((unsigned int)fb.v_l52));
        *(int*)(char*)fb.v_l36 = *(int*)(char*)item;
        *(S3_s00440c40*)(fb.v_l36 + 4) = *(S3_s00440c40*)((int)item + 4);
        *(S3_s00440c40*)(fb.v_l36 + 16) = *(S3_s00440c40*)((int)item + 16);
        ((C_00440e60_s00440c40*)this)->FUN_00440e60((unsigned int)*(int*)((char*)fb.v_l24 + fb.v_l28 * 4));
    }
    fb.v_l148 = fb.v_l24;
    for (; (unsigned int)fb.v_l148 < (unsigned int)fb.v_l20; fb.v_l148 = fb.v_l148 + 4) {
    }
    ((C_00425990_s00440c40*)(int)&fb.v_l24)->FUN_00425990();
}
#pragma optimize("", on)
}  // namespace SP

// @ 0x00440d80
namespace SP {
bool cBlockF40b90::F40d80(void* out, uint32_t key)
{
    Range r;
    char* it;
    {
        uint32_t scratch[5];
        TransMap* m = Map();
        char* e;
        m->Find(&r, &key);
        if (r.a != r.b)
            it = (char*)r.a;
        else {
            e = (char*)m->mpEnd;
            it = e;
        }
    }
    if (it != Map()->end()) {
        if (out)
            *(Trans*)out = *(Trans*)(it + 4);
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x00440e00
namespace SP {
__declspec(noinline) void cBlockF40b90::CopyPaintFrom(cBlockF40b90* o)
{
    char* it = (char*)o->list4c8;
    char* end = (char*)o->list4cc;
    for (; it != end; it += 0x20) {
        F_00440c40(it + 4, *(int*)it);
    }
}
}  // namespace SP

namespace SP {
// eastl::vector_map::find: equal_range, then first or end()
struct TransMap_440e60 : TransMap {
    void find(char*& out, const uint32_t& key)
    {
        Range r;
        Find(&r, &key);
        ScratchSlots<3>();
        if (r.a != r.b)
            out = (char*)r.a;
        else
            out = end();
    }
};
// AutoRefCount<T>::operator T*() as compiled here (the pointer goes through a local)
struct ModelRef_440e60 {
    void* mpObject;
    operator void*() const { void* p = mpObject; return p; }
};
}
#define MODELREF(m) ((void*)*(ModelRef_440e60*)&(m))
// @ 0x00440e60
namespace SP {
void cBlockF40b90::F_00440e60(uint32_t key)
{
    static Trans sDefault;
    char* it;
    ScratchSlots<2>();
    ((TransMap_440e60*)Map())->find(it, key);
    Trans* t = (it == Map()->end()) ? &sDefault : (Trans*)(it + 4);
    Trans* t2 = t;
    if (MODELREF(mpModel) && MODELREF(mpModelWorld)) {
        Sub_4B8180(*t2, MODELREF(mpModelWorld), MODELREF(mpModel), key);
    }
    ScratchSlots<4>();
}
#undef MODELREF
}  // namespace SP

// 0x00440f60: not byte-exact; the byte-exact version is the lifted one in match/slices/s00440f60/s00440f60.cpp
namespace SP {
Trans::Trans()
{
    flag = 0;
    a = g_v3_241c;
    b = g_v3_241c;
}
}  // namespace SP

// 0x00440ff0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00440ff0/s00440ff0.cpp
namespace SP {
Trans::Trans(const Trans& o)
{
    flag = o.flag;
    a = o.a;
    b = o.b;
}
}  // namespace SP

namespace mig_00440f60 {
extern "C" unsigned char g_015d241c[];
extern "C" unsigned char g_015d2420[];
extern "C" unsigned char g_015d2424[];
#pragma pack(push, 1)
struct Fr0_00440f60 {
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_00440f60 { int FUN_00440f60(); };

// @ 0x00440f60
int D_00440f60::FUN_00440f60()
{
    Fr0_00440f60 fb;
    *(int*)(char*)(int)this = 0;
    fb.v_l8 = (int)this + 4;
    *(float*)(char*)fb.v_l8 = (float)*(float*)g_015d241c;
    *(float*)((char*)fb.v_l8 + 4) = (float)*(float*)g_015d2420;
    *(float*)((char*)fb.v_l8 + 8) = (float)*(float*)g_015d2424;
    fb.v_l12 = (int)this + 16;
    *(float*)(char*)fb.v_l12 = (float)*(float*)g_015d241c;
    *(float*)((char*)fb.v_l12 + 4) = (float)*(float*)g_015d2420;
    *(float*)((char*)fb.v_l12 + 8) = (float)*(float*)g_015d2424;
    return (int)this;
}
}  // namespace mig_00440f60

// Declarations the functions below use (from _at_00440ff0.cpp).
struct Fr0_00440ff0 {
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};

struct D_00440ff0 { int FUN_00440ff0(int a4); };

// @ 0x00440ff0
int D_00440ff0::FUN_00440ff0(int a4)
{
    Fr0_00440ff0 fb;
    *(int*)(char*)(int)this = (int)(int)*(int*)(char*)a4;
    fb.v_l12 = a4 + 4;
    fb.v_l8 = (int)this + 4;
    *(float*)(char*)fb.v_l8 = *(float*)(char*)fb.v_l12;
    *(float*)((char*)fb.v_l8 + 4) = *(float*)((char*)fb.v_l12 + 4);
    *(float*)((char*)fb.v_l8 + 8) = *(float*)((char*)fb.v_l12 + 8);
    fb.v_l20 = a4 + 16;
    fb.v_l16 = (int)this + 16;
    *(float*)(char*)fb.v_l16 = *(float*)(char*)fb.v_l20;
    *(float*)((char*)fb.v_l16 + 4) = *(float*)((char*)fb.v_l20 + 4);
    *(float*)((char*)fb.v_l16 + 8) = *(float*)((char*)fb.v_l20 + 8);
    return (int)this;
}

// @ 0x00441080
namespace SP {
void cSPEditorBlock_s004b6870::UpdateSkin()
{
    Elem* it = begin48;
    Elem* end = end4cc;
    for (; it != end; it++) {
        F_00440e60(it->p);
    }
}
}  // namespace SP

struct RotationRing { RotationRing* Construct(); };  // 0x00483d40, SPBake/_at_00480000.cpp
struct RetailEditorBlock;
namespace SP { struct IModelManager; }
namespace mig_004410d0 {
struct PropertyValue {
    void* mpData;
    uint32_t pad04;
    int mnItemCount;
    uint32_t pad0c;
    uint16_t mnFlags;     // +0x10
    uint16_t mnType;      // +0x12
    const bool* GetBool();                       // 0x0041E920
    const float* GetFloat();                     // 0x0041EA70
};
struct ResourceKey { uint32_t instanceID; uint32_t typeID; uint32_t groupID; };
class cPropertyList {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool HasProperty(uint32_t id);                       // +0x1c
    virtual bool GetPropertyAlt(uint32_t id, PropertyValue*& result); // +0x20
    virtual bool GetProperty(uint32_t id, PropertyValue*& result);    // +0x24
};
template <class T>
struct AutoRefCount {
    T* mpObject;
    AutoRefCount& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
class IModelManager;
class cSPEditorBlock;
struct RotationRing {
public:
    virtual int AddRef();
    virtual int Release();
    char pad[0x92 - 4];
    bool mField92;                               // +0x92
    void SetField92(bool v) { mField92 = v; }
};

__declspec(noinline) bool GetBoolProperty_s00dd_85c0(cPropertyList* list, uint32_t id, bool& value)       // 0x00407190
{
    PropertyValue* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 1) {
        value = *prop->GetBool();
        return true;
    }
    return false;
}
__declspec(noinline) bool GetFloatProperty(cPropertyList* list, uint32_t id, float& value)     // 0x0040CF10
{
    PropertyValue* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 0xd) {
        value = *prop->GetFloat();
        return true;
    }
    return false;
}

inline bool GetBoolPropertyIL(cPropertyList* list, uint32_t id, bool& value)
{
    PropertyValue* prop;
    if (list && list->GetProperty(id, prop) && prop->mnType == 1) {
        value = *prop->GetBool();
        return true;
    }
    return false;
}
template <int N> inline void ScratchSlots() { uint32_t s[N]; }

struct Elem { void* p; char pad[0x1C]; };   // 0x20-byte element

class cSPEditorBlock { public:
    char  pad0[0xC];
    AutoRefCount<cPropertyList> mpPropList;        // +0xC
    char  pad10[0x154 - 0x10];
    AutoRefCount<RotationRing> mRotationRingHandles[3];   // +0x154
    char  pad160[0x4C8 - 0x160];
    Elem* begin48;     // +0x4C8
    Elem* end4cc;      // +0x4CC

    void CreateRotationRingHandle(int index, uint32_t axisID, uint32_t useDefaultPropID, uint32_t keyPropID,
                                  uint32_t anglePropID, uint32_t offsetPropID, uint32_t scalePropID,
                                  uint32_t hiddenPropID, uint32_t tagPropID, uint32_t instancePropID);  // 04410D0
};

// @ 0x004410D0
void cSPEditorBlock::CreateRotationRingHandle(int index, uint32_t axisID, uint32_t useDefaultPropID, uint32_t keyPropID,
                                              uint32_t anglePropID, uint32_t offsetPropID, uint32_t scalePropID,
                                              uint32_t hiddenPropID, uint32_t tagPropID, uint32_t instancePropID)
{
    float v22;
    float v14;
    uint32_t v3;
    bool v1;
    float p20;
    bool idx;
    bool t33;
    bool t28;
    RotationRing* n36;
    ResourceKey m;
    uint32_t n32;

    idx = mpPropList->HasProperty(keyPropID);
    t28 = true;
    GetBoolProperty_s00dd_85c0(mpPropList, useDefaultPropID, t28);
    ScratchSlots<3>();
    if (idx == 0 && t28 == 0)
        return;
    p20 = 0.0f;
    v14 = 0.0f;
    v22 = 1.0f;
    t33 = false;
    v1 = true;
    v3 = 0xA659762B;
    n32 = 0x0C1EF506;
    ::SP::GetPropertyAsKeyInstance((const ::SP::cPropertyList*)(cPropertyList*)mpPropList, instancePropID, (unsigned int*)&n32);
    if (idx) {
        m.instanceID = 0;
        m.typeID = 0;
        m.groupID = 0;
        GetPropertyAsKey_006a1250(mpPropList, keyPropID, &m);
        if (m.instanceID != 0x2CA33BDB && m.instanceID != 0) {
            n32 = m.instanceID;
            if (m.typeID != 0)
                v3 = m.typeID;
            GetFloatProperty(mpPropList, anglePropID, p20);
            ScratchSlots<3>();
            GetFloatProperty(mpPropList, offsetPropID, v14);
            ScratchSlots<3>();
            GetFloatProperty(mpPropList, scalePropID, v22);
            ScratchSlots<3>();
            GetBoolProperty_s00dd_85c0(mpPropList, hiddenPropID, t33);
            ScratchSlots<3>();
            v1 = false;
            GetBoolPropertyIL(mpPropList, tagPropID, v1);
            ScratchSlots<1>();
        }
    }
    n36 = (RotationRing*)operator new[](0x9C, "Editor", 0, 0, (const char*)(0), 0);
    mRotationRingHandles[index] = n36 ? (RotationRing*)((::RotationRing*)n36)->Construct() : 0;
    ((SP::RetailRotationRing*)(RotationRing*)mRotationRingHandles[index])->Resume((SP::IModelManager*)SP::ModelManager(), (::RetailEditorBlock*)this, n32, axisID, v3, p20, v14, v22, t33, true);
    mRotationRingHandles[index]->SetField92(v1);
}
}  // namespace mig_004410d0

static const float kMaxSymmetrySnapDelta = 0.13f;  // 0x013ec2e0
static const float kMinSymmetrySnapDelta = 0.01f;  // 0x013ec2e4
static const float kMaxSnapDelta = 0.3f;           // 0x013ec2e8
static const float kMinSnapDelta = 0.01f;          // 0x013ec2ec

// @ 0x00441440
bool SP::EditorBlockSetupView::BuildBlock(uint32_t instanceID, uint32_t groupID, IModelWorld_s0044_1440* pWorld,
                                    EditorBlockSetupView* pParent, float field30, bool bInteractive,
                                    bool bCreateModel, bool bModelFlag)
{
    bool bSuccess = true;
    ::IModelManager* modelManagerInfo = (::IModelManager*)SP::ModelManager();

    field_30 = field30;
    mIsFullInit = bInteractive && bCreateModel;
    field_230 = true;
    mInstanceID = instanceID;
    mGroupID = groupID;
    mIsVisible = true;

    if (mpHelper378) {
        mpHelper378->Shutdown();
        delete mpHelper378;
        mpHelper378 = 0;
    }
    if (bCreateModel)
        mpHelper378 = new ("Editor", 0, 0, 0, 0) cSPEditorBlockHelper378();

    if (pWorld) {
        mpModelWorld = pWorld;
    } else {
        if (mpModel) {
            mpModelWorld->SetExternalEffectsTransform(mpModel, 0, 0);
            mpModel->SetInWorld(false);
        }
        if (mpEffectsMaskModel)
            mpEffectsMaskModel->SetInWorld(false);
    }

    if (pParent) {
    } else if (mpClonedFrom) {
        pParent = mpClonedFrom;
    } else {
        mIsFullInit = false;
    }

    if (mTransformedHull) {
        mpModelWorld->ReleaseTransformedHull(&mTransformedHull);
        mTransformedHull = 0;
    }

    ReleasePhysics();
    mpPropList = 0;

    if (!bCreateModel) {
        mpPropList = BlockPropertySource()->GetPropertyList(instanceID, groupID);
    } else {
        int flags = bModelFlag ? 0 : 4;
        mpModel = mpModelWorld->CreateModel(instanceID, groupID, flags | 2);
        if (mpModel) {
            mpModelWorld->StallUntilLoaded(mpModel);
            (AutoRefCountI< ::IRefCounted>&)mpPropList = (::IRefCounted*)mpModel->mpPropList;
        }
    }

    if (!mpPropList)
        bSuccess = false;
    cPropertyList_s00dd_85c0* pPropertyList = mpPropList.mpObject;

    if (pPropertyList->HasProperty(0x9069c7c8))  // modelUseSkin
        SetBooleanAttribute(kAttrUseSkin, *GetValueBool(pPropertyList->GetPropertyObject(0x9069c7c8)));
    if (pPropertyList->HasProperty(0xafff3a14))  // modelIsVertebra
        SetBooleanAttribute(kAttrIsVertebra, *GetValueBool(pPropertyList->GetPropertyObject(0xafff3a14)));

    if (mSymmetryType == -2)
        SetBaseJointScale(-2);

    int nUnusedValue = 0;
    int desiredType = ((::cSPEditorBlock*)this)->GetBlockType(mInstanceID);
    if (desiredType == -2)
        desiredType = mSymmetryType;
    if (desiredType != mSymmetryType && desiredType != 0 && mSymmetryType != 0) {
        if (mSymmetryType == 1 && !mpPropList->HasProperty(0x0f48eb09))  // modelLeftFile
            desiredType = mSymmetryType;
        else if (mSymmetryType == -1 && !mpPropList->HasProperty(0x18c1dbe0))  // modelRightFile
            desiredType = mSymmetryType;
    }
    if (desiredType != 0 && mSymmetryType != 0 && desiredType != mSymmetryType &&
        ViewAs< ::Blk_s0044_bcf0>(this)->C5a0(mSymmetryType)) {
        field_1C4 = -1;
        field_1C8 = -1;
    } else {
        field_1C4 = 1;
        field_1C8 = 1;
    }
    SetBooleanAttribute(kAttr09, true);
    if (mSymmetryType == 0 || AsValue(Abs(mPosition[0])) < 0.001f)
        SetBooleanAttribute(kAttrOnSymmetryPlane, true);

    if (pPropertyList->HasProperty(0x8ffc9e66))  // modelSymmetrySnapDelta
        mModelSymmetrySnapDelta = *GetValueFloat(pPropertyList->GetPropertyObject(0x8ffc9e66));
    mModelReplaceSnapDelta = 0.4f;
    if (pPropertyList->HasProperty(0x049218c6))  // modelReplaceSnapDelta
        mModelReplaceSnapDelta = *GetValueFloat(pPropertyList->GetPropertyObject(0x049218c6));
    mModelSymmetryRotationSnapAngle = 0.5f;
    SP::GetFloatProperty((const ::SP::cPropertyList*)pPropertyList, 0x046b02c5, mModelSymmetryRotationSnapAngle); ScratchSlots<3>();  // modelSymmetryRotationSnapAngle

    if (pPropertyList->HasProperty(0x0f48eb09))  // modelLeftFile
        SetBooleanAttribute(kAttrHasLeftFile, true);
    if (!TryGetUIntProperty(pPropertyList, 0xe305aafb, (uint32_t&)mBlockPack))  // blockPack
        mBlockPack = 0;
    ScratchSlots<3>();

    if (pPropertyList->HasProperty(0x105f54ff))  // modelMinMuscleFile
    {
        const ResourceKey* key = GetValueKey(pPropertyList->GetPropertyObject(0x105f54ff));
        mModelMinMuscleFile = key->instanceID;
    }
    if (pPropertyList->HasProperty(0xf061e767))  // modelMaxMuscleFile
    {
        const ResourceKey* key = GetValueKey(pPropertyList->GetPropertyObject(0xf061e767));
        mModelMaxMuscleFile = key->instanceID;
    }

    {
    const char* soundScale = "creature_size";
    GetPropertyAsChar8Ptr(pPropertyList, 0x02784061, soundScale);  // modelSoundScale
    mModelSoundScale = soundScale;
    }
    {
    const char* soundRotation = "creature_rotate";
    GetPropertyAsChar8Ptr(pPropertyList, 0x027c3d61, soundRotation);  // modelSoundRotation
    mModelSoundRotation = soundRotation;
    }

    bool hasBallConnector = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x4ff31eec, hasBallConnector); ScratchSlots<3>();  // modelHasBallConnector
    SetBooleanAttribute(kAttrHasBallConnector, hasBallConnector);
    bool hasSocketConnector = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x6ff31f12, hasSocketConnector); ScratchSlots<3>();  // modelHasSocketConnector
    SetBooleanAttribute(kAttrHasSocketConnector, hasSocketConnector);
    if (hasSocketConnector && hasBallConnector)
        SetBooleanAttribute(kAttrHasBallAndSocket, true);

    bool orientToSurfaces = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x2ff325cd, orientToSurfaces); ScratchSlots<3>();  // modelOrientToSurfaces
    SetBooleanAttribute(kAttrOrientToSurfaces, orientToSurfaces);
    bool stayAboveGround = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0xec611fc7, stayAboveGround); ScratchSlots<3>();  // modelStayAboveGround
    SetBooleanAttribute(kAttrStayAboveGround, stayAboveGround);
    bool bStayUpright = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x0201636b, bStayUpright); ScratchSlots<3>();  // modelRemainUpright
    SetBooleanAttribute(kAttrRemainUpright, bStayUpright);
    bool bottomEdge = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x657a035c, bottomEdge); ScratchSlots<3>();  // modelMoveBottomEdgeToSurface
    SetBooleanAttribute(kAttrMoveBottomEdgeToSurface, bottomEdge);
    bool bPointsForward = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x31b7b15b, bPointsForward); ScratchSlots<3>();  // modelPointForward
    SetBooleanAttribute(kAttrPointForward, bPointsForward);
    bool bWhenSnapped = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0xb0032aed, bWhenSnapped); ScratchSlots<3>();  // modelOrientWhenSnapped
    SetBooleanAttribute(kAttrOrientWhenSnapped, bWhenSnapped);
    bool isNullBlock = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x02437197, isNullBlock); ScratchSlots<3>();  // modelIsNullBlock
    SetBooleanAttribute(kAttrIsNullBlock, isNullBlock);
    bool useHullForBBox = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x51365d07, useHullForBBox); ScratchSlots<3>();  // modelUseHullForBBox
    SetBooleanAttribute(kAttrUseHullForBBox, useHullForBBox);
    bool bDummyBlocks = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x023fa66c, bDummyBlocks); ScratchSlots<3>();  // modelUseDummyBlocks
    SetBooleanAttribute(kAttrUseDummyBlocks, bDummyBlocks);
    bool ballHandle = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0xb07b21bd, ballHandle); ScratchSlots<3>();  // modelHasRotationBallHandle
    SetBooleanAttribute(kAttrHasRotationBallHandle, ballHandle);
    bool actsAsPlantRoot = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x0d8800eb, actsAsPlantRoot); ScratchSlots<3>();  // modelIsPlantRoot
    SetBooleanAttribute(kAttrIsPlantRoot, actsAsPlantRoot);
    bool hideDeformHandles = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x9416cea1, hideDeformHandles); ScratchSlots<3>();  // modelHideDeformHandles
    SetBooleanAttribute(kAttrHideDeformHandles, hideDeformHandles);
    bool hideRotationHandles = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x0493691f, hideRotationHandles); ScratchSlots<3>();  // modelHideRotationHandles
    SetBooleanAttribute(kAttrHideRotationHandles, hideRotationHandles);
    bool bModelCellApplyBehaviorToUserRotation = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x0655296a, bModelCellApplyBehaviorToUserRotation); ScratchSlots<3>();  // modelCellApplyBehaviorToUserRotation
    SetBooleanAttribute(kAttrCellApplyBehaviorToUserRotation, bModelCellApplyBehaviorToUserRotation);

    // modelPinningType: instance = pinning mode, group = pinning type group.
    ResourceKey pinningType;
    pinningType.instanceID = 0;
    pinningType.typeID = 0;
    pinningType.groupID = 0;
    if (pPropertyList->HasProperty(0x2e853adb)) {  // modelPinningType
        GetPropertyAsKey_006a1250(pPropertyList, 0x2e853adb, &pinningType);
    } else {
        pinningType.groupID = 0xb6f87eb0;     // PinningGeometry
        pinningType.instanceID = 0x5ef161f1;  // PinningNormal
    }
    if (pinningType.groupID == 0x9183dc9b &&  // PinningPhysics
        !pPropertyList->HasProperty(0x00f9efc0))   // modelMeshHull
        pinningType.groupID = 0xb6f87eb0;     // PinningGeometry
    mModelPinningTypeGroup = pinningType.groupID;
    mModelPinningAntiAliased = pinningType.instanceID == 0x17cfd48f;  // PinningAntiAliased

    uint32_t pinningAgainstType = 0;
    if (pPropertyList->HasProperty(0x04e2bf28)) {  // modelForcePinningAgainstType
        SP::GetPropertyAsKeyInstance((const ::SP::cPropertyList*)pPropertyList, 0x04e2bf28, &pinningAgainstType);
        if (pinningAgainstType != 0x2ca33bdb) {  // None
            SetBooleanAttribute(kAttrForcePinningAgainstType, true);
            switch (pinningAgainstType) {
            case 0x9183dc9b:  // PinningPhysics
                mModelForcePinningType = 2;
                break;
            case 0xb6f87eb0:  // PinningGeometry
                mModelForcePinningType = 4;
                break;
            default:
                SetBooleanAttribute(kAttrForcePinningAgainstType, false);
                break;
            }
        }
    }

    mModelScale = 1.0f;
    SP::GetFloatProperty((const ::SP::cPropertyList*)pPropertyList, 0x00fba611, mModelScale); ScratchSlots<3>();  // modelScale
    mModelShowoffAnimation = 0;
    SP::GetPropertyAsKeyInstance((const ::SP::cPropertyList*)pPropertyList, 0x4f2f2a48, &mModelShowoffAnimation);  // modelShowoffAnimation
    mModelShowoffEffect = 0;
    SP::GetPropertyAsKeyInstance((const ::SP::cPropertyList*)pPropertyList, 0x06514c0b, &mModelShowoffEffect);  // modelShowoffEffect
    mOwnerLink.SetOwner(this);

    mModelRigBlockType.instanceID = 0;
    mModelRigBlockType.groupID = 0;
    mModelRigBlockType.typeID = 0;
    if (pPropertyList->HasProperty(0x0186609d)) {  // modelRigBlockType
        GetPropertyAsKey_006a1250(pPropertyList, 0x0186609d, &mModelRigBlockType);
        if (mModelRigBlockType.groupID == 0xffffffff || mModelRigBlockType.groupID == 0x2ca33bdb)
            mModelRigBlockType.groupID = 0;
        if (mModelRigBlockType.instanceID == 0xffffffff || mModelRigBlockType.instanceID == 0x2ca33bdb)
            mModelRigBlockType.instanceID = 0;
        if (mModelRigBlockType.typeID == 0xffffffff || mModelRigBlockType.typeID == 0x2ca33bdb)
            mModelRigBlockType.typeID = 0;
    }

    bool snapToParentCenter = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x0213a120, snapToParentCenter); ScratchSlots<3>();  // modelSnapToParentCenter
    SetBooleanAttribute(kAttrSnapToParentCenter, snapToParentCenter);
    bool bSnapToParentVectors = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0xf87abea3, bSnapToParentVectors); ScratchSlots<3>();  // modelSnapToParentSnapVectors
    SetBooleanAttribute(kAttrSnapToParentSnapVectors, bSnapToParentVectors);
    bool bSnapToCenterOfEditor = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0xdafbe434, bSnapToCenterOfEditor); ScratchSlots<3>();  // modelSnapToCenterOfEditor
    SetBooleanAttribute(kAttrSnapToCenterOfEditor, bSnapToCenterOfEditor);
    bool allowOnTopOfBody = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0xd11cbf2e, allowOnTopOfBody); ScratchSlots<3>();  // modelCellAllowOnTopOfBody
    SetBooleanAttribute(kAttrCellAllowOnTopOfBody, allowOnTopOfBody);
    bool preferPlaneOfSymmetry = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x5c5e51ec, preferPlaneOfSymmetry); ScratchSlots<3>();  // modelPreferToBeOnPlaneOfSymmetry
    SetBooleanAttribute(kAttrPreferToBeOnPlaneOfSymmetry, preferPlaneOfSymmetry);
    bool actLikeFinOnPlaneOfSymmetry = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0xfb23b7d1, actLikeFinOnPlaneOfSymmetry); ScratchSlots<3>();  // modelActLikeFinOnPlaneOfSymmetry
    SetBooleanAttribute(kAttrActLikeFinOnPlaneOfSymmetry, actLikeFinOnPlaneOfSymmetry);
    bool startAsymmetric = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x0750dcd1, startAsymmetric); ScratchSlots<3>();  // modelStartAsymmetric
    SetBooleanAttribute(kAttrStartAsymmetric, startAsymmetric);
    bool bParentless = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x8e31d974, bParentless); ScratchSlots<3>();  // modelCanBeParentless
    SetBooleanAttribute(kAttrCanBeParentless, bParentless);
    bool warpToPinPoint = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x0489164a, warpToPinPoint); ScratchSlots<3>();  // modelWarpCursorToPinPoint
    SetBooleanAttribute(kAttrWarpCursorToPinPoint, warpToPinPoint);
    bool actsLikeFoot = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x04a33896, actsLikeFoot); ScratchSlots<3>();  // modelActsLikeFoot
    SetBooleanAttribute(kAttrActsLikeFoot, actsLikeFoot);
    bool allowAsymmetricalRotationOnPlaneOfSymmetry = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x04eb8e7a, allowAsymmetricalRotationOnPlaneOfSymmetry); ScratchSlots<3>();  // modelAllowAsymmetricalRotationOnPlaneOfSymmetry
    SetBooleanAttribute(kAttrAllowAsymmetricalRotationOnPlaneOfSymmetry,
                        allowAsymmetricalRotationOnPlaneOfSymmetry);
    bool flip = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x05c08c60, flip); ScratchSlots<3>();  // modelDoNotFlipBasedOnSurfaceNormalOnPlaneOfSymmetry
    SetBooleanAttribute(kAttrDoNotFlipOnPlaneOfSymmetry,
                        flip);

    mModelNumberOfSnapAxes = -1;
    TryGetUIntProperty(pPropertyList, 0x04ece315, (uint32_t&)mModelNumberOfSnapAxes); ScratchSlots<3>();  // modelNumberOfSnapAxes

    bool remainUprightOnTop = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x04ed8506, remainUprightOnTop); ScratchSlots<3>();  // modelRemainUprightOnTop
    SetBooleanAttribute(kAttrRemainUprightOnTop, remainUprightOnTop);
    bool allowTopBehaviors = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x05f98a72, allowTopBehaviors); ScratchSlots<3>();  // modelAllowTopBehaviors
    SetBooleanAttribute(kAttrAllowTopBehaviors, allowTopBehaviors);
    bool allowOutOfBounds = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x0538a895, allowOutOfBounds); ScratchSlots<3>();  // modelIsAllowedOutOfBounds
    SetBooleanAttribute(kAttrIsAllowedOutOfBounds, allowOutOfBounds);
    bool topIsCircular = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x04ed4c40, topIsCircular); ScratchSlots<3>();  // modelCircularTopAlignment
    SetBooleanAttribute(kAttrCircularTopAlignment, topIsCircular);
    bool actsLikeGrasper = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x04a3386d, actsLikeGrasper); ScratchSlots<3>();  // modelActsLikeGrasper
    SetBooleanAttribute(kAttrActsLikeGrasper, actsLikeGrasper);

    mModelDefaultMouseOffset = (*(const Vector3_s0044_1440*)&kZeroVec);
    GetPropertyAsVector3(pPropertyList, 0x0520f199, mModelDefaultMouseOffset);  // modelDefaultMouseOffset
    mModelEditorInitialRotation = (*(const Matrix3_s0044_1440*)kMatrix3Identity_15d2428);
    if (pPropertyList->HasProperty(0x05aee941)) {  // modelEditorInitialRotation
        Vector3_s0044_1440 initialRotation;
        GetPropertyAsVector3(pPropertyList, 0x05aee941, initialRotation);
        initialRotation = initialRotation * 0.01745329f;
        mModelEditorInitialRotation = Matrix3FromEulerXYZ(initialRotation);
    }

    mModelBottomEdgeDistanceAdjustment = 0.0f;
    if (pPropertyList->HasProperty(0x165f0e1e))  // modelBottomEdgeDistanceAdjustment
        SP::GetFloatProperty((const ::SP::cPropertyList*)pPropertyList, 0x165f0e1e, mModelBottomEdgeDistanceAdjustment); ScratchSlots<3>();

    bool isDeleteBoundsCheck = false;
    GetBoolProperty_s00dd_85c0(pPropertyList, 0x3701d675, isDeleteBoundsCheck); ScratchSlots<3>();  // modelBoundsCheckOnlyForDelete
    SetBooleanAttribute(kAttrBoundsCheckOnlyForDelete, isDeleteBoundsCheck);

    mModelMinScale = 0.2f;
    SP::GetFloatProperty((const ::SP::cPropertyList*)pPropertyList, 0xf023ed73, mModelMinScale); ScratchSlots<3>();  // modelMinScale
    mModelMaxScale = 3.0f;
    SP::GetFloatProperty((const ::SP::cPropertyList*)pPropertyList, 0xf023ed79, mModelMaxScale); ScratchSlots<3>();  // modelMaxScale
    float defaultScale = GetDefaultScale();
    mModelMinBallConnectorScale = 0.5f;
    SP::GetFloatProperty((const ::SP::cPropertyList*)pPropertyList, 0xfe0926f6, mModelMinBallConnectorScale); ScratchSlots<3>();  // modelMinBallConnectorScale
    mModelMaxBallConnectorScale = 2.0f;
    SP::GetFloatProperty((const ::SP::cPropertyList*)pPropertyList, 0x21d55d8c, mModelMaxBallConnectorScale); ScratchSlots<3>();  // modelMaxBallConnectorScale

    if (pPropertyList->HasProperty(0x0224fea2)) {  // modelPaletteRotation
        mModelPaletteRotation = Vector3_s0044_1440(*GetValueVector3(pPropertyList->GetPropertyObject(0x0224fea2)));
    }

    uint32_t price = 0;
    TryGetUIntProperty(pPropertyList, 0x02166464, price); ScratchSlots<3>();  // modelPrice
    mModelPrice = price;
    mModelComplexityScore = 0;
    mModelRunTimeBoneCount = 0;
    mModelBakeLevel = 0;
    TryGetUIntProperty(pPropertyList, 0x3c652302, mModelComplexityScore); ScratchSlots<3>();   // modelComplexityScore
    TryGetUIntProperty(pPropertyList, 0x51fa9dfa, mModelRunTimeBoneCount); ScratchSlots<3>();  // modelRunTimeBoneCount
    TryGetUIntProperty(pPropertyList, 0x04460b63, mModelBakeLevel); ScratchSlots<3>();         // modelBakeLevel
    field_5F4 = BlockPropertySource()->GetPropertyListFloat(pPropertyList);

    SP::GetPropertyAsKeyInstance((const ::SP::cPropertyList*)pPropertyList, 0xdd94fb65, &mFootType);    // foottype
    SP::GetPropertyAsKeyInstance((const ::SP::cPropertyList*)pPropertyList, 0x0e40c402, &mMouthType);   // mouthtype
    SP::GetPropertyAsKeyInstance((const ::SP::cPropertyList*)pPropertyList, 0x2dc2a89d, &mWeaponType);  // weapontype

    // ResourceKey lists
    mModelSnapDownTo.clear();
    {
        PropertyValue* prop = pPropertyList->GetPropertyObject(0x86e4091f);  // modelSnapDownTo
        int keyCount = prop->GetItemCount();
        if (keyCount > 0)
            SetBooleanAttribute(kAttrHasSnapDownTo, true);
        const ResourceKey* keys = prop->GetItems();
        mModelSnapDownTo.resize(keyCount);
        ScratchSlots<5>();
        for (int i = 0; i < keyCount; i++)
            mModelSnapDownTo[i] = keys[i];
    }
    mModelSnapToParentTypes.clear();
    if (pPropertyList->HasProperty(0xe3803d2a)) {  // modelSnapToParentTypes
        PropertyValue* prop = pPropertyList->GetPropertyObject(0xe3803d2a);
        int keyCount = prop->GetItemCount();
        const ResourceKey* keys = prop->GetItems();
        mModelSnapToParentTypes.resize(keyCount);
        ScratchSlots<5>();
        for (int i = 0; i < keyCount; i++)
            mModelSnapToParentTypes[i] = keys[i];
    }
    mModelTypesToInteractWith.clear();
    if (pPropertyList->HasProperty(0x6ffded92)) {  // modelTypesToInteractWith
        PropertyValue* prop = pPropertyList->GetPropertyObject(0x6ffded92);
        int keyCount = prop->GetItemCount();
        const ResourceKey* keys = prop->GetItems();
        mModelTypesToInteractWith.resize(keyCount);
        ScratchSlots<5>();
        for (int i = 0; i < keyCount; i++)
            mModelTypesToInteractWith[i] = keys[i];
    }
    mModelTypesNotToInteractWith.clear();
    if (pPropertyList->HasProperty(0x044dcd0a)) {  // modelTypesNotToInteractWith
        PropertyValue* prop = pPropertyList->GetPropertyObject(0x044dcd0a);
        int keyCount = prop->GetItemCount();
        const ResourceKey* keys = prop->GetItems();
        mModelTypesNotToInteractWith.resize(keyCount);
        ScratchSlots<5>();
        for (int i = 0; i < keyCount; i++)
            mModelTypesNotToInteractWith[i] = keys[i];
    }
    mModelTypesToSnapReplace.clear();
    if (pPropertyList->HasProperty(0x048e2a2e)) {  // modelTypesToSnapReplace
        PropertyValue* prop = pPropertyList->GetPropertyObject(0x048e2a2e);
        int keyCount = prop->GetItemCount();
        const ResourceKey* keys = prop->GetItems();
        mModelTypesToSnapReplace.resize(keyCount);
        ScratchSlots<5>();
        for (int i = 0; i < keyCount; i++)
            mModelTypesToSnapReplace[i] = keys[i];
    }
    mModelAlignHeightWith.clear();
    if (pPropertyList->HasProperty(0xa3db17be)) {  // modelAlignHeightWith
        PropertyValue* prop = pPropertyList->GetPropertyObject(0xa3db17be);
        int keyCount = prop->GetItemCount();
        if (keyCount > 0)
            SetBooleanAttribute(kAttrHasAlignHeightWith, true);
        const ResourceKey* keys = prop->GetItems();
        mModelAlignHeightWith.resize(keyCount);
        ScratchSlots<5>();
        for (int i = 0; i < keyCount; i++)
            mModelAlignHeightWith[i] = keys[i];
    }
    mModelAlignXYWith.clear();
    if (pPropertyList->HasProperty(0x05f57a28)) {  // modelAlignXYWith
        PropertyValue* prop = pPropertyList->GetPropertyObject(0x05f57a28);
        int keyCount = prop->GetItemCount();
        if (keyCount > 0)
            SetBooleanAttribute(kAttrHasAlignXYWith, true);
        const ResourceKey* keys = prop->GetItems();
        mModelAlignXYWith.resize(keyCount);
        ScratchSlots<5>();
        for (int i = 0; i < keyCount; i++)
            mModelAlignXYWith[i] = keys[i];
    }
    mModelAlignLateralWith.clear();
    if (pPropertyList->HasProperty(0x467ef4e0)) {  // modelAlignLateralWith
        PropertyValue* prop = pPropertyList->GetPropertyObject(0x467ef4e0);
        int keyCount = prop->GetItemCount();
        if (keyCount > 0)
            SetBooleanAttribute(kAttrHasAlignLateralWith, true);
        const ResourceKey* keys = prop->GetItems();
        mModelAlignLateralWith.resize(keyCount);
        ScratchSlots<5>();
        for (int i = 0; i < keyCount; i++)
            mModelAlignLateralWith[i] = keys[i];
    }
    mModelStayAbove.clear();
    if (pPropertyList->HasProperty(0xee0fa2ce)) {  // modelStayAbove
        PropertyValue* prop = pPropertyList->GetPropertyObject(0xee0fa2ce);
        int keyCount = prop->GetItemCount();
        if (keyCount > 0)
            SetBooleanAttribute(kAttrStayAboveGround, true);
        const ResourceKey* keys = prop->GetItems();
        mModelStayAbove.resize(keyCount);
        ScratchSlots<5>();
        for (int i = 0; i < keyCount; i++)
            mModelStayAbove[i] = keys[i];
    }

    // Capabilities
    mCapabilities.clear();
    for (unsigned int i = 0; i < 0x5b; i++) {
        const CapabilityPropertyDesc* desc = &kCapabilityProperties[i];
        if (pPropertyList->HasProperty(kCapabilityProperties[i].mPropertyID)) {
        if (!desc->mIsVariableLevel) {
            Capability capability;
            capability.mPropertyID = kCapabilityProperties[i].mPropertyID;
            int propLevel;  // left uninitialised when the property is missing or not an int
            GetIntProperty(pPropertyList, desc->mPropertyID, propLevel);
            CapabilityLevel capLevel;
            capLevel.mIsVariableLevel = false;
            capLevel.mMinLevel = propLevel;
            capLevel.mMaxLevel = propLevel;
            capLevel.mDefaultLevel = -1;
            capability.mLevel = capLevel;
            mCapabilities.push_back(capability);
            ScratchSlots<2>();
        } else {
            Capability capability;
            capability.mPropertyID = kCapabilityProperties[i].mPropertyID;
            Vector3_s0044_1440 range;
            GetPropertyAsVector3(pPropertyList, desc->mPropertyID, range);
            CapabilityLevel capLevel;
            capLevel.mIsVariableLevel = true;
            capLevel.mDefaultLevel = (int)range.x;
            capLevel.mMinLevel = (int)range.y;
            capLevel.mMaxLevel = (int)range.z;
            capability.mLevel = capLevel;
            mCapabilities.push_back(capability);
            ScratchSlots<2>();
        }
        }
    }

    Vector3_s0044_1440 handleOffset(0.0f, -0.5f, 0.0f);
    if (pPropertyList->HasProperty(0xb07b21be)) {  // modelRotationBallHandleOffset
        handleOffset = Vector3_s0044_1440(*GetValueVector3(pPropertyList->GetPropertyObject(0xb07b21be)));
    }
    mModelRotationBallHandleOffset = handleOffset;

    Vector3_s0044_1440 socketMinVec(0.0f, 0.0f, 0.0f);
    Vector3_s0044_1440 maxOffsetPoint(0.0f, 0.0f, 0.0f);
    if (GetBooleanAttribute(kAttrHasSocketConnector)) {
    }
    if (pPropertyList->HasProperty(0x3061e2b3)) {  // modelMinSocketConnectorOffset
        socketMinVec = Vector3_s0044_1440(*GetValueVector3(pPropertyList->GetPropertyObject(0x3061e2b3)));
    }
    if (pPropertyList->HasProperty(0x3061e2b8)) {  // modelMaxSocketConnectorOffset
        maxOffsetPoint = Vector3_s0044_1440(*GetValueVector3(pPropertyList->GetPropertyObject(0x3061e2b8)));
    } else {
        maxOffsetPoint = socketMinVec;
    }
    mModelMinSocketConnectorOffset = socketMinVec;
    mModelMaxSocketConnectorOffset = maxOffsetPoint;

    if (mLimbType == 3)
        SetScaleType(0);

    // Ball connector
    if (GetBooleanAttribute(kAttrHasBallConnector)) {
        if (mpBallConnectorHandle) {
            mpBallConnectorHandle->Dispose();
            mpBallConnectorHandle = 0;
        }
        if (bInteractive) {
            mpBallConnectorHandle = new ("Editor", 0, 0, 0, 0) cSPEditorHandleBallConnector_s0044_1440();
            mpBallConnectorHandle->Init(this);
        }
        if (mpBallConnectorHandle)
            mpBallConnectorHandle->SetScale(mBaseMuscleScale);
    } else {
        mBooleanAttributes.set(kAttr0C, false);
    }

    // Socket connector
    if (GetBooleanAttribute(kAttrHasSocketConnector)) {
        if (mpSocketConnectorModel) {
            mpSocketConnectorModel->SetInWorld(false);
            mpSocketConnectorModel = 0;
        }
        mSocketConnectorOffset = mModelMinSocketConnectorOffset * mModelScale;
        mModelMinSocketConnectorOffset = mModelMinSocketConnectorOffset * mModelScale;
        mModelMaxSocketConnectorOffset = mModelMaxSocketConnectorOffset * mModelScale;
        if (bInteractive)
            mpSocketConnectorModel = mpModelWorld->CreateModel(0xcd09fa6a, kEditorModelGroupID, 0);  // ce_basic_socket
        if (mpSocketConnectorModel) {
            mpSocketConnectorModel->mpOwner = static_cast<IUnknown32*>(this);
            mpSocketConnectorModel->mGroupFlags.set(modelManagerInfo->GetGroupFlag(0x4ff4af74, 0), true);
            mpSocketConnectorModel->SetVisible(false); ScratchSlots<1>();
        }
    }

    if (GetBooleanAttribute(kAttrStayAboveGround) && mModelStayAbove.empty()) {
        mModelStayAbove.resize(1);
        ScratchSlots<5>();
        mModelStayAbove[0].instanceID = 0x96b84350;  // ground
    }
    if (GetBooleanAttribute(kAttrUseDummyBlocks) && mpSocketConnectorModel)
        mpSocketConnectorModel->SetVisible(false);
    ScratchSlots<1>();
    if (GetBooleanAttribute(kAttrHasBallAndSocket) && GetBooleanAttribute(kAttrUseSkin) && mpModel)
        mpModel->SetVisible(false);
    ScratchSlots<1>();

    if (bInteractive && mpParent && !GetBooleanAttribute(kAttrIsVertebra) &&
        !GetBooleanAttribute(kAttrHasBallConnector)) {
        if (0.5f > VectorLength(reinterpret_cast<const BoundsVec3&>(mTriangleDirection))) {
            ScratchSlots<1>();
            mTriangleDirection = Sub_4364a0();
        }
    } else {
        mTriangleDirection = mTotalOrientation.m[1];
    }

    SetPosition(mPosition, false);
    field_3CC = mTotalOrientation.m[1];
    mEffectsBoneIndex = -1;
    mCSnapBoneIndex = -1;

    if (mpModel) {
        mpModel->mpOwner = static_cast<IUnknown32*>(this);
        mpModel->mTransform.SetOffset(mPosition);
        mpModel->mTransform.SetRotation(mTotalOrientation);
        mpModel->mGroupFlags.set(modelManagerInfo->GetGroupFlag(0x9138fd8d, 0), true);
        mpModel->mFlags.set(1, false);

        bool modelOverrideBounds = false;
        GetBoolProperty_s00dd_85c0(mpPropList, 0xd2435f2d, modelOverrideBounds); ScratchSlots<3>();  // modelOverrideBounds
        mpModel->mFlags.set(9, modelOverrideBounds);

        bool modelUseHullForPicking = false;
        GetBoolProperty_s00dd_85c0(mpPropList, 0x350f8605, modelUseHullForPicking); ScratchSlots<3>();  // modelUseHullForPicking
        if (modelUseHullForPicking) {
            SetBooleanAttribute(kAttrUseHullForPicking, true);
            mpModel->mFlags.set(8, true);
            mpModel->mCollisionMode = 2;
            mPickingType = 2;
        } else {
            mPickingType = 4;
        }

        if (GetBooleanAttribute(kAttrIsVertebra)) {
            mpModelWorld->StallUntilLoaded(mpModel);
            if (mpModelWorld && mpModelWorld->GetNumAnimations(mpModel, 0) == 1) {
                mpModelWorld->GetAnimationIDs(mpModel, &mVertebraAnimID, 0);
                if (mVertebraAnimID)
                    mpModelWorld->AnimAction(mpModel, mVertebraAnimID, 3, 0.0f, 0);
            }
            mpModel->mGroupFlags.set(modelManagerInfo->GetGroupFlag(0x022fff11, 0), true);
            mpModel->mGroupFlags.set(modelManagerInfo->GetGroupFlag(0x513cdfc1, 0), true);
            mpModel->mFlags.set(1, true);
            mpModel->mColor[3] = 0.0f;
        } else if (GetBooleanAttribute(kAttrHasBallAndSocket) && GetBooleanAttribute(kAttrUseSkin)) {
            mpModel->mFlags.set(1, true);
            mpModel->mColor[3] = 0.0f;
        }
        Sub_43ac40(0, 1, 1);
    }

    if (!mpPropList->HasProperty(0x8ffc9e66)) {  // modelSymmetrySnapDelta
        BoundingBox bbox = GetBBox(2, false, false);
        mModelSymmetrySnapDelta = SseClamp((bbox.mMax[0] - bbox.mMin[0]) * 0.3f, kMinSymmetrySnapDelta, kMaxSymmetrySnapDelta);
    }
    BoundingBox bbox = GetBBox(2, false, false);
    field_224 = SseClamp((bbox.mMax[0] - bbox.mMin[0]) * mModelReplaceSnapDelta, kMinSnapDelta, kMaxSnapDelta);

    // Rotation handles
    for (int i = 0; i < 3; i++) {
        if (mAxisHandles[i]) {
            mAxisHandles[i]->Dispose();
            mAxisHandles[i] = 0;
        }
    }
    bool bCreateRotationHandles =
        !GetBooleanAttribute(kAttrHideRotationHandles) && bInteractive;
    if (bCreateRotationHandles) {
        CreateRotationRingHandle(0, 0x067489dc,  // xaxis
                                 0x04617bf6, 0x98d0ea44, 0x98d0ea45, 0x040cbd94, 0x041295c9,
                                 0x0420dc18, 0x04604b00, 0x04617d3d);
        CreateRotationRingHandle(1, 0x3bc16bcd,  // yaxis
                                 0x04617bf7, 0x98d0ea46, 0x98d0ea47, 0x040cbd95, 0x041295ca,
                                 0x0420dc19, 0x04604b01, 0x04617d3e);
        CreateRotationRingHandle(2, 0x01d369ee,  // zaxis
                                 0x04617bf8, 0x98d0ea48, 0x98d0ea49, 0x040cbd96, 0x041295cb,
                                 0x0420dc1a, 0x04604b02, 0x04617d3f);
    }
    if (bCreateRotationHandles && GetBooleanAttribute(kAttrHasRotationBallHandle)) {
        if (mpRotationBallHandle) {
            mpRotationBallHandle->Dispose();
            mpRotationBallHandle = 0;
        }
        mpRotationBallHandle = new ("Editor", 0, 0, 0, 0) cSPEditorHandleRotationBall_s0044_1440();
        mpRotationBallHandle->Init(modelManagerInfo, this, mModelRotationBallHandleOffset, bInteractive);
        bool modelRotationBallHandleIsHidden = false;
        GetBoolProperty_s00dd_85c0(mpPropList, 0x04604b03, modelRotationBallHandleIsHidden); ScratchSlots<3>();  // modelRotationBallHandleIsHidden
        mpRotationBallHandle->mIsHidden = modelRotationBallHandleIsHidden;
    }

    if (pParent)
        Sub_451e20(pParent);

    // Deform handles
    bool isDeformHandlesVisible = !GetBooleanAttribute(kAttrHideDeformHandles);
    MorphHandleInfo handles[0x20];
    int oldWeightCount = mMorphHandleWeights.size();
    int countNumMorphHandles = 0;
    if (mpModel)
        countNumMorphHandles = mpModelWorld->GetDeformationHandles(mpModel, handles, 0x20);

    if (oldWeightCount >= 1 && GetBooleanAttribute(kAttrHasBallAndSocket)) {
        int boneLengthIndex = 0;
        int numChannels = mMorphHandleChannels.size();
        for (int i = 0; i < numChannels; i++) {
            if (mMorphHandleChannels[i] == 0x9310d4c0) {  // DeformBoneLength
                boneLengthIndex = i;
                break;
            }
        }
        mSocketConnectorOffset = mModelMinSocketConnectorOffset +
            mMorphHandleWeights[boneLengthIndex] * (mModelMaxSocketConnectorOffset - mModelMinSocketConnectorOffset);
    }

    for (int i = 0, numHandles = mMorphHandles.size(); i < numHandles; i++) {
        if (mMorphHandles[i])
            mMorphHandles[i]->Dispose();
    }
    ScratchSlots<3>();
    mMorphHandles.clear();
    mMorphHandles.resize(countNumMorphHandles);
    ScratchSlots<3>();
    for (int h = 0; h < countNumMorphHandles; h++) {
        mMorphHandles[h] = new ("Editor", 0, 0, 0, 0) cSPEditorHandleDeform_s0044_1440();
        mMorphHandles[h]->Init(modelManagerInfo, this, &handles[h], bInteractive);
        SetMorphHandleWeight(h, mMorphHandles[h]->mDefaultWeight, 0, 0, 1);
    }
    if (mMorphHandleWeights.empty())
        Sub_43e2b0();

    if (countNumMorphHandles > 0) {
        InitializeHandleData(pPropertyList);
        if (mpModelWorld && mpModel) {
            Sub_43e0f0(&mDeformAnimIndex);
            if (mDeformAnimIndex != -1) {
                uint32_t animIDs[0x20];
                mpModelWorld->GetAnimationIDs(mpModel, animIDs, 0);
                mDeformAnimID = animIDs[mDeformAnimIndex];
            }
        }
    }

    if (bInteractive) {
        Sub_448b80(0);
        BoundingBox modelBBox;
        ScratchSlots<9>();
        Sub_449d40(&modelBBox);
        if (mpModel && mpModelWorld && mModelNumberOfSnapAxes > 0) {
            if (mpPropList->HasProperty(0x00f9efc0)) {  // modelMeshHull
            }
            RebuildPhysics();
            CalculateSnapAxes();
        }
        Sub_4484f0();
    }

    for (int w = 0; w < countNumMorphHandles; w++) {
        if (w < oldWeightCount)
            SetMorphHandleWeight(w, mMorphHandleWeights[w], 0, 0, 1);
    }

    if (bInteractive && mpModel && mpModelWorld) {
        BoundingBox modelBBox2;
        ScratchSlots<9>();
        Sub_449d40(&modelBBox2);
        RebuildPhysics();
        Sub_44b640(&mpModel->mDefaultBBox);
        Sub_44b6b0();
        Sub_4485d0();
    }

    field_1A9 = true;
    field_1AC = 0;

    int index = -2;
    Vector3_s0044_1440 snapPosition;
    Vector3_s0044_1440 vSnapNormal;
    int unusedIndex;  // not used
    float spareBounds[6];  // not used
    if (bInteractive) {
        float score = Sub_492e70(this, &snapPosition, &vSnapNormal, &index, 1.0f, Sub_492de0((::Owner*)this));
        if (score > -1.0f)
            Sub_44e7c0(index);
    }

    // "effect" and "csnap" bones
    if (mpModel) {
        int numBones = mpModelWorld->GetNumBones(mpModel);
        fixed_vector_s0044_1440<uint32_t, 64> boneIDs(numBones);
        ScratchSlots<3>();
        fixed_vector_s0044_1440<BoneTransform_s0044_1440, 64> boneTransforms(numBones);
        ScratchSlots<3>();
        const uint32_t kEffect = 0x80d91e9e;  // effect
        const uint32_t kSnapID = 0x2002c980;   // csnap
        mpModelWorld->GetBoneIDs(mpModel, boneIDs.begin());
        for (int bone = 0; bone < numBones; bone++) {
            if (boneIDs[bone] == 0x80d91e9e || boneIDs[bone] == 0x2002c980) {
                PickSrc worldTransform;
                PickSrc pose;
                fixed_vector_s0044_1440<BoneTransform_s0044_1440, 64> boneTransforms(numBones);
                ScratchSlots<40>();
                mpModelWorld->GetBoneTransforms(mpModel, boneTransforms.begin());
                BoneTransformToTransform(&boneTransforms[bone], &worldTransform);
                mpModelWorld->GetPoseTransforms(mpModel, boneTransforms.begin(), false);
                BoneTransformToTransform(&boneTransforms[bone], &pose);
                worldTransform.Accumulate(pose);
                ScratchSlots<17>();
                worldTransform.AccumulateScaled(*mpModelWorld->GetMeshTransform(mpModel));
                ScratchSlots<16>();
                worldTransform.mScale = 1.0f;
                worldTransform.mChangeCount++;
                if (boneIDs[bone] == 0x80d91e9e) {
                    SetBooleanAttribute(kAttrHasEffectBone, true);
                    mEffectsBoneTransform1 = pose;
                    mEffectsBoneTransform2 = worldTransform;
                    mEffectsBoneIndex = bone;
                } else if (boneIDs[bone] == 0x2002c980) {
                    SetBooleanAttribute(kAttrHasCSnapBone, true);
                    mCSnapBoneTransform1 = pose;
                    mCSnapBoneTransform2 = worldTransform;
                    mCSnapBoneIndex = bone;
                }
            }
        }
    }

    return bSuccess;
}

// @ 0x00446ff0
extern "C" int* __fastcall Sub_446ff0(int* p) throw(...)
{
    if ((*(unsigned short*)((char*)p + 0x10) & 0x30) != 0) {
        return (int*)*p;
    } else {
        if (*(unsigned short*)((char*)p + 0x12) != 0)
            return p;
    }
    return 0;
}

// @ 0x00447030
void Binder::Method(unsigned char param2)
{
    struct Elem {
        unsigned int mPad0;
        cSPTransform_s0044_6ff0 mTransform;
        unsigned int mPad1[8];
        __forceinline Elem() {
            mTransform.Init();
        }
    };
    struct TargetRef {
        Target* mp;
        __forceinline Target* operator->() const { return mp; }
    };
    struct BinderView {
        char pad0[0x10];
        EditorModelPartView* mpModel;
        char pad1[4];
        IModelWorld_s0044_1440* mpWorld;
        char pad2[0x6cc - 0x1c];
        TargetRef* mTargets;
        __forceinline IModelWorld_s0044_1440* GetWorld() { return mpWorld; }
        __forceinline EditorModelPartView* GetModel() { return mpModel; }
        __forceinline TargetRef& GetTarget(int i) { return mTargets[i]; }
    };
    Elem scratch[0x20];
    int count = ((BinderView*)this)->GetWorld()->GetDeformationHandles(
        ((BinderView*)this)->GetModel(), scratch, 0x20);
    for (int i = 0; i < count; i++)
        ((BinderView*)this)->GetTarget(i)->Apply(&scratch[i], param2);
}

// @ 0x00447150
namespace SP {
void Owner::InitializeHandleData(cPropertyList_s00dd_85c0* propList)
{
    fixed_vector_s0044_7150<cSPEditorHandleDeform_s0044_7150*, 8> handles;
    ScratchSlots_s0044_7150<2>();

    mBoneLengthHandleIndex = GetBoneLengthHandleIndex();

    mEndJointHandleIndex = FindDeformHandleIndex(kDeformBoneEndJoint);
    if (mEndJointHandleIndex != -1)
        mDeformationHandles[mEndJointHandleIndex]->mDoNotPlaceHandle = true;
    mBaseJointHandleIndex = FindDeformHandleIndex(kDeformBoneBaseJoint);
    if (mBaseJointHandleIndex != -1)
        mDeformationHandles[mBaseJointHandleIndex]->mDoNotPlaceHandle = true;
    mMiddleHandleIndex = FindDeformHandleIndex(kDeformBoneMiddle);
    if (mMiddleHandleIndex != -1)
        mDeformationHandles[mMiddleHandleIndex]->mDoNotPlaceHandle = true;

    int nNumHandles = mDeformationHandles.size();

    if (propList->HasProperty(0x8ecb344a)) {  // modelHandleKeys
        Property_s0044_7150* prop = (Property_s0044_7150 *)(propList->GetPropertyObject(0x8ecb344a));
        int cnt = prop->GetItemCount();
        ResourceKey* keyArray = (ResourceKey*)prop->GetItems();
        ScratchSlots_s0044_7150<3>();
        handles.resize(cnt);
        for (int i = 0; i < cnt; i++) {
            uint32_t id = keyArray[i].instanceID;
            handles[i] = 0;
            for (int j = 0; j < nNumHandles; j++) {
                if (mDeformationHandles[j]->mHandleID == id)
                    handles[i] = mDeformationHandles[j];
            }
        }
    }

    if (propList->HasProperty(0x3644a2c5)) {  // modelHandleStretchSounds
        Property_s0044_7150* prop = (Property_s0044_7150 *)(propList->GetPropertyObject(0x3644a2c5));
        if (prop->mnType == 0x12) {
            int cnt = prop->GetItemCount();
            string8* sounds = (string8*)prop->GetItems();
            for (int i = 0; i < cnt; i++) {
                if (i < handles.size() && handles[i] != 0)
                    handles[i]->mSoundString = sounds[i];
            }
        }
    }

    if (propList->HasProperty(0x04604b04)) {  // modelHandleIsHidden
        int cnt = 0;
        bool* hidden;
        GetArrayBool(mPropList, 0x04604b04, cnt, hidden);
        for (int i = 0; i < cnt; i++) {
            if (i < handles.size() && handles[i] != 0)
                handles[i]->mIsHiddenHandle = hidden[i];
        }
    }

    if (propList->HasProperty(0x87fe8a14)) {  // modelHandleLinkedHandlesTemplate
        Property_s0044_7150* prop = (Property_s0044_7150 *)(propList->GetPropertyObject(0x87fe8a14));
        int cnt = prop->GetItemCount();
        ResourceKey* keyArray = (ResourceKey*)prop->GetItems();
        for (int i = 0; i < cnt; i++) {
            uint32_t idA = keyArray[i].groupID;
            uint32_t idB = keyArray[i].instanceID;
            cSPEditorHandleDeform_s0044_7150* handleA = 0;
            cSPEditorHandleDeform_s0044_7150* handleB = 0;
            for (int j = 0; j < nNumHandles; j++) {
                if (mDeformationHandles[j]->mHandleID == idA)
                    handleA = mDeformationHandles[j];
                if (mDeformationHandles[j]->mHandleID == idB)
                    handleB = mDeformationHandles[j];
            }
            if (handleB != 0 && handleA != 0) {
                handleA->mSymmetricHandle = handleB;
                handleB->mSymmetricHandle = handleA;
            }
        }
    }

    if (propList->HasProperty(0x45101f3e)) {  // modelHandleLinkedHandles
        Property_s0044_7150* prop = (Property_s0044_7150 *)(propList->GetPropertyObject(0x45101f3e));
        int cnt = prop->GetItemCount();
        ResourceKey* keyArray = (ResourceKey*)prop->GetItems();
        for (int i = 0; i < cnt; i++) {
            uint32_t idA = keyArray[i].groupID;
            uint32_t idB = keyArray[i].instanceID;
            cSPEditorHandleDeform_s0044_7150* handleA = 0;
            cSPEditorHandleDeform_s0044_7150* handleB = 0;
            bool bClear = idB == 0x2ca33bdb;  // "None"
            for (int j = 0; j < nNumHandles; j++) {
                if (mDeformationHandles[j]->mHandleID == idA)
                    handleA = mDeformationHandles[j];
                if (!bClear && mDeformationHandles[j]->mHandleID == idB)
                    handleB = mDeformationHandles[j];
            }
            if (handleB != 0 && handleA != 0) {
                handleA->mSymmetricHandle = handleB;
                handleB->mSymmetricHandle = handleA;
            } else if (bClear && handleA != 0) {
                if (handleA->mSymmetricHandle != 0)
                    handleA->mSymmetricHandle->mSymmetricHandle = 0;
                handleA->mSymmetricHandle = 0;
            }
        }
    }

    if (propList->HasProperty(0x3b58c554)) {  // modelHandlePlacementTypesTemplate
        Property_s0044_7150* prop = (Property_s0044_7150 *)(propList->GetPropertyObject(0x3b58c554));
        int cnt = prop->GetItemCount();
        ResourceKey* keyArray = (ResourceKey*)prop->GetItems();
        for (int i = 0; i < cnt; i++) {
            uint32_t placementType = keyArray[i].instanceID;
            uint32_t id = keyArray[i].groupID;
            for (int j = 0; j < nNumHandles; j++) {
                if (mDeformationHandles[j]->mHandleID == id) {
                    mDeformationHandles[j]->mPinningType = placementType;
                    if (placementType == 0x9e6e561c)  // IgnoreAxis
                        mDeformationHandles[j]->mAxisToIgnore = keyArray[i].typeID;
                }
            }
        }
    }

    if (propList->HasProperty(0x23fc767e)) {  // modelHandlePlacementTypes
        Property_s0044_7150* prop = (Property_s0044_7150 *)(propList->GetPropertyObject(0x23fc767e));
        int cnt = prop->GetItemCount();
        ResourceKey* keyArray = (ResourceKey*)prop->GetItems();
        for (int i = 0; i < cnt; i++) {
            uint32_t placementType = keyArray[i].instanceID;
            uint32_t id = keyArray[i].groupID;
            for (int j = 0; j < nNumHandles; j++) {
                if (mDeformationHandles[j]->mHandleID == id) {
                    mDeformationHandles[j]->mPinningType = placementType;
                    if (placementType == 0x9e6e561c)  // IgnoreAxis
                        mDeformationHandles[j]->mAxisToIgnore = keyArray[i].typeID;
                }
            }
        }
    }

    if (propList->HasProperty(0xb75fd502)) {  // modelAnimationSoundLinks
        Property_s0044_7150* prop = (Property_s0044_7150 *)(propList->GetPropertyObject(0xb75fd502));
        int cnt = prop->GetItemCount();
        ResourceKey* keyArray = (ResourceKey*)prop->GetItems();
        ScratchSlots_s0044_7150<8>();
        mAnimationSoundMap.Reserve(cnt);
        for (int i = 0; i < cnt; i++) {
            uint32_t sound = keyArray[i].instanceID;
            uint32_t anim = keyArray[i].groupID;
            mAnimationSoundMap[anim] = sound;
        }
    }

    if (propList->HasProperty(0x41f72519)) {  // modelSoundParameters
        Property_s0044_7150* prop = (Property_s0044_7150 *)(propList->GetPropertyObject(0x41f72519));
        int cnt = prop->GetItemCount();
        ResourceKey* keyArray = (ResourceKey*)prop->GetItems();
        for (int i = 0; i < cnt; i++) {
            uint32_t group = keyArray[i].groupID;
            uint32_t handleId = keyArray[i].typeID;
            uint32_t parameterID = keyArray[i].instanceID;
            cSPEditorHandleDeform_s0044_7150* foundHandle = 0;
            for (int j = 0; j < nNumHandles; j++) {
                if (mDeformationHandles[j]->mHandleID == handleId)
                    foundHandle = mDeformationHandles[j];
            }
            pair<uint32_t, cSPEditorHandleDeform_s0044_7150*> entry;
            entry.first = parameterID;
            entry.second = foundHandle;
            ScratchSlots_s0044_7150<63>();
            mSoundParameterMap[group].push_back(entry);
        }
    }
}
}  // namespace SP

// @ 0x00448380
namespace SP {
float cSPEditorBlock_s0044_8380::GetStackingDistance()
{
    float v;
    float a = GetField33c() != 0 ? 1.0f : 0.6f;
    float b = mEditorModel ? mEditorModel->GetScale() : 1.0f;
    if (mFlags.test(0x22))
        v = 0.04f * a * b * 2.0f;
    else
        v = 0.04f * a * b;
    return v;
}
}  // namespace SP

// @ 0x00448480
namespace SP {
bool cSPEditorBlock_s0044_8380::RecordHandlePositionAt(int index, char flag)
{
    bool result = false;
    if (0 <= index) {
        if (index < mItems.size())
            result = mItems[index]->RecordHandlePosition(*(bool*)&flag);
    }
    return result;
}
}  // namespace SP

// @ 0x004484f0
namespace SP {
__declspec(noinline) bool cSPEditorBlock_s0044_8380::RecordAllHandlePositions()
{
    bool result = true;
    if (!mFlags.test(0xb)) {
        int i = 0;
        int count = mItems.size();
        for (; i < count; i++) {
            bool r = RecordHandlePositionAt(i, 1);
            result = (result && r);
        }
    }
    return result;
}
}  // namespace SP

// @ 0x004485d0
namespace SP {
__declspec(noinline) void cSPEditorBlock_s0044_8380::UpdateAllHandles()
{
    bool bDone = true;
    if (!mFlags.test(0xb)) {
        int i = 0;
        int count = mItems.size();
        for (; i < count; i++)
            mItems[i]->Update();
    }
}
}  // namespace SP

namespace SP {
// eastl::bitset<64>::set(n, value), inlined with both branches
struct GroupBits_448690 {
    uint32_t mWord[2];
    uint32_t& DoGetWord(uint32_t n) { return mWord[n >> 5]; }
    __forceinline void set(uint32_t n, bool value)
    {
        if (n < 64) {
            if (value)
                DoGetWord(n) |= 1u << (n % 32);
            else
                DoGetWord(n) &= ~(1u << (n % 32));
        }
    }
};
// Vector3 with a user-written member-wise operator=
struct Offset_448690 {
    float x, y, z;
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
// AutoRefCount<cSPTransformOps>::operator=(T*) (AddRef/Release through the vtable)
struct OwnerRef_448690 {
    cSPTransformOps* mpObject;
    OwnerRef_448690& operator=(cSPTransformOps* p)
    {
        if (p != mpObject) {
            cSPTransformOps* old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
}
// @ 0x00448690
namespace SP {
void cSPEditorBlock_s0044_8380::AddToEffectsMask(cSPVector3 pos, bool /*flag*/)
{
    if (!mField438) {
        RemoveFromEffectsMask();
        mEffectsMaskObject = mModelWorld->CreateEffectsMask(mInstance, mGroup, 6);
        if (mEffectsMaskObject) {
            ((Offset_448690&)mEffectsMaskObject->mOffset).Set(pos[0], pos[1], pos[2]);
            ((GroupBits_448690*)mEffectsMaskObject->mGroups)->set(SP::ModelManager()->GetModelGroup(0x23008d4, 0), true);
            ((OwnerRef_448690&)mEffectsMaskObject->mOwner) = this != 0 ? &mXformOps : 0;
            UpdateEffectsMask();
        }
    }
}
}  // namespace SP

namespace SP {
// @ 0x004488c0
void cSPEditorBlock_s0044_8380::UpdateEffectsMask()
{
    if (mEffectsMaskObject) {
        ((::cSPTransform*)&mEffectsMaskObject->mXformOps)->operator=(*(const ::cSPTransform*)&mModel->mXformOps);
        mModelWorld->SetEffectsModel(mEffectsMaskObject);
        InitDeformAnimationsB(1);
        int i = 0;
        int count = mItems.size();
        for (; i < count; i++) {
            float min = 0.0f;
            float max = 0.0f;
            mModelWorld->GetModelHandleRange(mEffectsMaskObject, mItems[i]->mHandleID, &min, &max, 0);
            float value = (max - min) * mItems[i]->mDelta + min;
            mModelWorld->SetModelHandleValue(mEffectsMaskObject, mItems[i]->mHandleID, value, 0);
        }
    }
}
}

// @ 0x00448a80
namespace SP {
__declspec(noinline) void cSPEditorBlock_s0044_8380::RemoveFromEffectsMask()
{
    cMWModel_s0044_8380* model = mEffectsMaskObject;
    if (model != 0) {
        cMWModel_s0044_8380* pModel = mEffectsMaskObject;
        pModel->mpWorld->SetInWorld(pModel, 0);
        mEffectsMaskObject = 0;
        mFieldde0 = 0;
    }
}
}  // namespace SP

namespace SP {
// @ 0x00448b10
void cSPEditorBlock_s0044_8380::InitDeformAnimationsA()
{
    void* model = mModel;
    Key3 key = { 0, 0, 0 };
    key.a = (int)mInstance;
    key.c = (int)mGroup;
    InitNonDeformAnimations(model, mModelWorld, key, 1);
}
}

// @ 0x00448b80
namespace SP {
void cSPEditorBlock_s0044_8380::InitDeformAnimationsB(bool flag)
{
    void* pTarget = mModel;
    if (flag)
        pTarget = mEffectsMaskObject;
    Key3 key = { 0, 0, 0 };
    key.a = (int)mInstance;
    key.c = (int)mGroup;
    InitNonDeformAnimations(pTarget, mModelWorld, key, 0);
}
}  // namespace SP

namespace SP {
static inline bool NotEmpty_448c10(const VectorU32* v) { return !v->empty(); }
// @ 0x00448c10
bool cSPEditorBlock_s0044_8380::HasChildWithFlag()
{
    if (NotEmpty_448c10((VectorU32*)&mChildBlockList)) {
        int i = 0;
        int count = mChildBlockList.size();
        for (; i < count; i++) {
            if (mChildBlockList[i]->mFlags.test(0xc) && !mChildBlockList[i]->mFlags.test(0x14))
                return true;
        }
        return false;
    } else {
        return false;
    }
}
}

namespace SP {
#pragma optimize("y", off)
struct il2c_vc0_s00448d60 {
    enum { il2c_ecxfirst_s00448d60 = 1 };
    virtual void s0();
    virtual void s1();
};
struct il2c_w0_s00448d60 { il2c_vc0_s00448d60* p; __forceinline void c_s00448d60() { p->s1(); } };
struct il2c_vc1_s00448d60 {
    enum { il2c_ecxfirst_s00448d60 = 1 };
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_w1_s00448d60 { il2c_vc1_s00448d60* p; __forceinline int c_s00448d60() { return p->s2(); } };
struct C_00448dd0_s00448d60 { int FUN_00448dd0(); };
struct C_004adc40_s00448d60 { int FUN_004adc40(); };
// @ 0x00448d60
void cSPEditorBlock_s0044_8380::ResetSymmetryBlocks()
{
    int v_l8 = *(int*)((char*)this + 992);
    if (v_l8 != 0) {
        ((il2c_w0_s00448d60*)&v_l8)->c_s00448d60();
    }
    ((C_00448dd0_s00448d60*)this)->FUN_00448dd0();
    if ((int)mEditorModel != 0) {
        if ((int)(unsigned char)(int)((C_004adc40_s00448d60*)mEditorModel)->FUN_004adc40() != 0) {
            if (v_l8 != 0) {
                ((C_00448dd0_s00448d60*)v_l8)->FUN_00448dd0();
            }
        }
    }
    if (v_l8 != 0) {
        ((il2c_w1_s00448d60*)&v_l8)->c_s00448d60();
    }
}
#pragma optimize("", on)
}

// @ 0x00448e90
namespace SP {
void cSPEditorBlock_s0044_8380::SetPosition(const cSPVector3& pos, bool flag)
{
    A_00448fa0(pos, flag);
    if (mEditorModel && mEditorModel->UsingSymmetry()) {
        if (mSymmetricBlock)
            mSymmetricBlock->A_00448fa0(cSPVector3(-mPosition[0], mPosition[1], mPosition[2]), flag);
    }
}
}  // namespace SP

// @ 0x00448fa0
void cSPEditorBlock_s0044_8fa0::A_00448fa0(Vector3_s0044_8fa0 pos, bool updatePhysics)
{
    if (mPosition != pos)
        SetBooleanAttribute(9, true);
    mPosition = pos;
    if (mModel) {
        cMWModel* model = mModel;
        XformRec* x = &model->mXform;
        x->pos = mPosition;
        x->flags |= 4;
        x->version++;
    }
    if (mField3ec)
        mField3ec->Update();
    if (mField3f0) {
        struct H {
            static __forceinline Vector3_s0044_8fa0 Copy(const Vector3_s0044_8fa0& o) { return o; }
        };
        Vector3_s0044_8fa0 v = H::Copy(mPosition + mOffset40c * mScale * mMat60);
        cMWModel* model = mField3f0;
        XformRec* x = &model->mXform;
        x->pos = v;
        x->flags |= 4;
        x->version++;
    }
    for (int i = 0; i < 3; i++) {
        if (mRotationRingHandles[i])
            mRotationRingHandles[i]->Update();
    }
    if (mRotationBallHandle)
        mRotationBallHandle->Update();
    if (!mMorphHandles.empty()) {
        int count = mMorphHandles.size();
        for (int i = 0; i < count; i++) {
            if (mMorphHandles[i])
                mMorphHandles[i]->Update();
        }
    }
    if (updatePhysics && mPhysicsBody) {
        Vector3_s0044_8fa0 p = GetPosition();
        float x = p[0];
        float y = p[1];
        float z = p[2];
        struct __declspec(align(16)) AlignedHkVec4 {
            float x, y, z, w;
        } v;
        v.x = x;
        v.y = y;
        v.z = z;
        v.w = kZero;
        mPhysicsBody->setPosition(*(const hkVector4*)&v);
    }
}

// @ 0x00449420
#pragma optimize("y", off)
struct FUN_0041cb40_s00449420 { int d[9]; FUN_0041cb40_s00449420(const FUN_0041cb40_s00449420&); };
struct il2c_bw_0041cb40_s00449420 { FUN_0041cb40_s00449420 b; __forceinline il2c_bw_0041cb40_s00449420(const il2c_bw_0041cb40_s00449420& o) : b(o.b) {} };
struct il2c_sr36_s00449420 { int d[9]; il2c_sr36_s00449420(const il2c_sr36_s00449420&); };
extern "C" il2c_sr36_s00449420 __cdecl FUN_004a8e10(...);
void cSPEditorBlock_s0044_8fa0::SetOrientationAndRefresh(const Matrix3_s0044_8fa0& m, bool flag)
{
    int dead_0[11];
    (((Blk_s0044_9ed0*)this)->*reinterpret_cast<void (Blk_s0044_9ed0::*)(il2c_bw_0041cb40_s00449420, unsigned int)>(&Blk_s0044_9ed0::A4a0e0))(*(il2c_bw_0041cb40_s00449420*)&m, (unsigned int)((int)((unsigned char)flag)));
    if ((int)*(int*)((char*)(int)this + 40) != 0) {
        if ((int)(unsigned char)(int)((cSPEditorModel_s0044_8fa0*)(int)*(int*)((char*)(int)this + 40))->IsSymmetryEnabled() != 0) {
            if (Sym_s00449420() != 0) {
                (((Blk_s0044_9ed0*)Sym_s00449420())->*reinterpret_cast<void (Blk_s0044_9ed0::*)(il2c_sr36_s00449420, unsigned int)>(&Blk_s0044_9ed0::A4a0e0))(FUN_004a8e10((unsigned int)((int)this + 168), (unsigned int)0), (unsigned int)(int)(unsigned char)flag);
            }
        }
    }
    return;
}
#pragma optimize("", on)

// @ 0x00449ce0
__declspec(noinline) void cSPEditorBlock_s0044_8fa0::FUN_00449ce0()
{
    UpdateAfterClone();
    cSPEditorBlock_s0044_8fa0* sym = mSymmetricBlock;
    if (sym && mEditorModel->IsSymmetryEnabled() && mEditorModel)
        mSymmetricBlock->UpdateAfterClone();
}

// @ 0x00449d40
__declspec(noinline) void cSPEditorBlock_s0044_8fa0::ComputeModelBounds(cSPBoundingBox_s0044_8fa0* bbox)
{
    bool ok;
    bool ok2;
    if (bbox)
        bbox->Reset();
    if (mFlags.test(10) && !mFlags.test(7)) {
    } else {
        float pad[9];
        ok = mModelWorld->v67(mModel, bbox);
        if (mPropList && mPropList->HasProperty(0xf9efc0)) {
            ok2 = mModelWorld->v68(mModel, bbox);
            ok = (ok && ok2) ? 1 : 0;
        }
    }
}

// @ 0x00449ed0
__declspec(noinline) void Blk_s0044_9ed0::FinishClone()
{
    struct ARC {
        HandleStub* mpObject;
        __forceinline HandleStub* operator->() const { return mpObject; }
        __forceinline operator HandleStub*() const { return mpObject; }
    };
    if (mEditorModel) {
        float dt = (mEditorModel->GetScale() != 0.0f) ? mEditorModel->GetScale() * 0.5f : 1.0f;
        for (int i = 0, num = mDeformHandles.size(); i < num; ++i) {
            if ((HandleStub*)(ARC&)mDeformHandles[i])
                ((ARC&)mDeformHandles[i])->Update(dt);
        }
        if ((HandleStub*)(ARC&)mBallHandle)
            ((ARC&)mBallHandle)->Update(dt * 0.16666f);
        for (int j = 0; j < 3; ++j) {
            if ((HandleStub*)(ARC&)mArr[j])
                ((ARC&)mArr[j])->Update(dt * 0.5f);
        }
    }
}

// @ 0x0044a070
__declspec(noinline) void Blk_s0044_9ed0::UpdateAfterClone()
{
    if (mIsFullInit && mModel.get() && mModelWorld.get()) {
        BBox box;
        box.Reset();
        ScratchSlots_s0044_9ed0<12>();
        Sub449d40(&box);
        RebuildPhysics();
        Sub44b640(&box);
        Sub44b6b0();
    }
}

// @ 0x0044a0e0
void Blk_s0044_9ed0::A4a0e0(M3 orient, bool updatePhysics)
{
    struct H {
        struct V3C {
            float x, y, z;
            __forceinline V3C() {}
            __forceinline V3C(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
            __forceinline V3C(const M3& o) : x(o.m[0]), y(o.m[1]), z(o.m[2]) {}
        };
        struct HRef {
            HandleStub* mp;
            __forceinline operator HandleStub*() const { return mp; }
            __forceinline HandleStub* operator->() const { return mp; }
        };
        struct MRef {
            ModelStub* mp;
            __forceinline operator ModelStub*() const { return mp; }
            __forceinline ModelStub* operator->() const { return mp; }
        };
        struct ARCVec {
            HRef* mpBegin;
            HRef* mpEnd;
            HRef* mpCap;
            __forceinline HRef& operator[](int i) { return mpBegin[i]; }
        };
        static __forceinline const M3& DerefM3(const M3* p) { return *p; }
        static __forceinline hkVec4& GetT(hkTransformStub* t) { return t->translation; }
    };

    SP::OrthonormalizeMatrix(*(rw::math::fpu::Matrix33Template<float, 0>*)&orient);
    mBaseOrientation = orient;
    M3 prod0;
    if (NotEqual(&mOrientation, ((M3*)CopyRangeRet((void*)(&prod0), (void*)(&mUserOrientation), (void*)(&mBaseOrientation)))))
        SetBooleanAttribute(9, 1);
    M3 prod1;
    mOrientation = *((M3*)CopyRangeRet((void*)(&prod1), (void*)(&mUserOrientation), (void*)(&mBaseOrientation)));

    if (mModel.get()) {
        Xform* xf = &mModel->xf;
        xf->orient = mOrientation;
        xf->flags |= 2;
        xf->version++;
    }
    if ((H::HRef&)mChildHandleA)
        ((H::HRef&)mChildHandleA)->Refresh();
    if ((H::MRef&)mChildModelB) {
        Xform* xf = &((H::MRef&)mChildModelB)->xf;
        xf->orient = mOrientation;
        xf->flags |= 2;
        xf->version++;
        Vector3 t0, t1, t2, t3;
        H::V3C p(*VecAdd(&t3, &mPosition, (Vector3*)SP::Unchecked_idl0(&t2, VecScale(&t1, &mOffsetVec, &mUniformScale), &mOrientation)));
        Xform* xf2 = &((H::MRef&)mChildModelB)->xf;
        xf2->pos = *(Vector3*)&p;
        xf2->flags |= 4;
        xf2->version++;
    }

    Matrix3Obj m(*(const M3*)kMatrix3Identity_15d2428);
    if (!mFlags.test(0)) {
        H::V3C axis(mOrientation);
        float angle = -kRotAngle;
        M3 rtmp;
        Matrix3Obj r2(H::DerefM3(MatrixFromAxisAngle(&rtmp, (const Vector3*)&axis, angle)));
        *(M3*)&m = r2;
    }

    for (int i = 0; i < 3; ++i) {
        if (((H::HRef*)mArr)[i]) {
            ((H::HRef*)mArr)[i]->Refresh();
        }
    }
    if ((H::HRef&)mBallHandle) {
        ((H::HRef&)mBallHandle)->Refresh();
    }

    if (!mDeformHandles.empty()) {
        int n = mDeformHandles.size();
        for (int i = 0; i < n; ++i) {
            if ((*(H::ARCVec*)&mDeformHandles)[i]->GetModel() || (*(H::ARCVec*)&mDeformHandles)[i]->GetOther()) {
                (*(H::ARCVec*)&mDeformHandles)[i]->Refresh();
            }
        }
    }

    if (updatePhysics && mPhysicsBlock && mModel.get()) {
        hkRot rot;
        TransposeInto((float *)&mOrientation, (float *)&rot);
        hkMotionStub* motion = mPhysicsBlock->mMotion;
        hkTransformStub* cur = &motion->transform;
        hkTransformStub t;
        t.rotation.Assign(cur->rotation);
        H::GetT(&t) = cur->translation;
        t.rotation.Assign(rot);
        mPhysicsBlock->setTransform(t);
    }
}

// @ 0x0044a8c0
void hkRot::Assign(const hkRot& o)
{
    c0 = o.row(0);
    c1 = o.row(1);
    c2 = o.row(2);
}

// @ 0x0044a9a0
bool Blk_s0044_9ed0::IsAncestorOrSelf(Blk_s0044_9ed0* other)
{
    int count = 0;
    while (other != 0 && other != this && count < 100) {
        Blk_s0044_9ed0* parent = other->mParent;
        other = parent;
        count = count + 1;
    }
    if (count > 100)
        return false;
    if (other == this)
        return true;
    else
        return false;
}

// @ 0x0044aa10
int Blk_s0044_9ed0::FUN_0044aa10(int i)
{
    if (i >= 0 && i < 3) {
        int x = mArr[i];
        if (x != 0) {
            int result = mArr[i];
            return result;
        }
    }
    return 0;
}

// @ 0x0044aaa0
BBox Blk_s0044_9ed0::A4aaa0(int mode)
{
    struct Pad {
        static __forceinline void N6() { uint32_t s[6]; }
        static __forceinline void N22() { uint32_t s[22]; }
        static __forceinline void N2() { uint32_t s[2]; }
    };
    struct XfL {
        unsigned short flags;
        unsigned short count;
        V3Q pos;
        float scale;
        Mat9 mat;
        __forceinline void SetPosition(const V3Q& p) { pos = p; flags |= 4; ++count; }
        __forceinline void SetOrientation(const Mat9& m) { mat = m; flags |= 2; ++count; }
        __forceinline void SetScale(float s) { scale = s; ++count; }
    };
    BBox box;
    box.Reset();
    Pad::N6();
    if (mModel.get() && mModelWorld.get())
        mModelWorld->GetBounds(mModel.get(), &box);
    Pad::N22();
    if (((BoundingBoxF*)&box)->IsInverted() || ((BoundingBoxF*)&box)->IsInfinite())
        box.SetCenterRadius(&(*(const Vector3*)&kZeroVec), 0.01f);
    switch (mode) {
    case 1:
        box.Scale(mUniformScale);
        break;
    case 0: {
        Xform tf;
        ((XfL*)&tf)->SetPosition(*(const V3Q*)&mPosition);
        ((XfL*)&tf)->SetOrientation(*(const Mat9*)&mOrientation);
        ((XfL*)&tf)->SetScale(mUniformScale);
        box.TransformBy(&tf);
        break;
    }
    }
    Pad::N2();
    float scale = (mode == 2) ? 1.0f : mUniformScale;
    return box;
}

// @ 0x0044ad00
void BBox::Scale(float s)
{
    V3u c;
    GetCenter(*(V3u*)&c);
    ScratchSlots_s0044_9ed0<8>();
    mMin = c + (mMin - c) * s;
    mMax = c + (mMax - c) * s;
}

// @ 0x0044ae00
BoundingBoxF RetailEditorBlock::GetBBox(int type, bool a, bool b)
{
    struct Cp {
        static __forceinline void Copy(V3Q* d, const V3Q* o) { *d = *o; }
        static __forceinline void Take(BoundingBoxF& d, BoundingBoxF* r) {
            d.mx = r->mx;
            d.mn = r->mn;
        }
        static __forceinline void Pad() { char b[0x50]; }
        static __forceinline void Pad2() { char b[4]; }
        static __forceinline int Cnt(int v) { return v; }
        static __forceinline float* Beg(float* p) { return p; }
    };
    struct XfL {
        unsigned short flags;
        unsigned short count;
        V3Q pos;
        __forceinline void SetPosition(const V3Q& p) { pos = p; flags |= 4; ++count; }
    };
    BoundingBoxF box;
    if (a && GetFlag(10) && (GetFlag(11) || GetFlag(7))) {
        if (GetFlag(11)) {
            float depth;
            {
            float avg = (GetAnim() + FUN_0043f3f0()) * 0.5f;
            depth = (float)fabs(m40c[1]);
            struct H {
                static __forceinline void Fill(BoundingBoxF& bx, float e, float d) {
                    bx.mn.x = -e;
                    bx.mn.y = -d;
                    bx.mn.z = -e;
                    bx.mx.x = e;
                    bx.mx.y = 0.0f;
                    bx.mx.z = e;
                }
            };
            H::Fill(box, avg * 0.06f, depth);
            }
        } else {
            box.mn.x = -0.19f;
            box.mn.y = -0.07f;
            box.mn.z = -0.35f;
            box.mx.x = 0.19f;
            box.mx.y = 0.07f;
            box.mx.z = 0.03f;
        }
    } else if (mModel && mWorld) {
        if (GetFlag(21)) {
            mWorld->Vfne4(mModel, &box);
        } else {
            Cp::Take(box, mWorld->GetBounds(mModel));
        }
    } else {
        GetSizer()->Vfn54(mInstance, mGroup, Cp::Beg(m704.mpBegin), Cp::Cnt(m704.size()), &box.mn, &box.mx);
    }
    Cp::Pad();
    if (box.IsInverted() || box.IsInfinite())
        box.SetCenterRadius(&(*(V3Q*)&(*(const Vector3*)&kZeroVec)), 0.01f);
    switch (type) {
    case 1:
        box.Scale(mScaleY);
        break;
    case 0: {
        Xf xf;
        ((XfL*)&xf)->SetPosition(*(const V3Q*)&mPosition);
        xf.SetOrientation(mOrient);
        xf.SetScale(mScaleY);
        box.Transform(&xf);
        break;
    }
    }
    float scale = (type == 2) ? 1.0f : mScaleY;
    if (b) {
        int n;
        int i;
        for (i = 0, n = mChildren.size(); i < n; i++) {
            BoundingBoxF child = mChildren[i]->GetBBox(type, a, b);
            box.Merge(child);
        }
    }
    Cp::Pad2();
    Cp::Pad2();
    return box;
}

// @ 0x0044b550
V3_s0044_ae00* RetailEditorBlock::B550(V3_s0044_ae00* out)
{
    *out = mVec;
    return out;
}

// @ 0x0044b590
M3_s0044_ae00* RetailEditorBlock::B590(M3_s0044_ae00* out)
{
    ReserveEditorBlockInlineFrame<11>();
    *out = mMat;
    return out;
}

// @ 0x0044b5c0
__declspec(noinline) float RetailEditorBlock::GetDefaultScale()
{
    SP::ScratchSlots<1>(); // Preserve the unused /Od inline slot.
    PropList* propertyList;
    float scale;
    propertyList = mPropList;
    if (propertyList) {
        scale = 1.0f;
        PropList* list = mPropList.p;
        if (list) {
            Prop* property;
            if (list->GetProp(0x536c50c, &property) && property->type == 0xd)
                scale = *((::EA::Variant*)property)->GetFloat();
        }
        return scale;
    }
    return 1.0f;
}

// @ 0x0044b640
void RetailEditorBlock::B640(int)
{
    BoundingBoxF box = GetBBox(2, false, false);
    for (int i = 0; i < 3; i++) {
        if (mRing[2 + i]) {
            ((::SP::RetailRotationRing*)(Handle*)mRing[2 + i])->SetBoundingBox(box);
        }
    }
}

// @ 0x0044b6b0
__declspec(noinline) void RetailEditorBlock::B6b0()
{
    if (m2c) {
        for (int i = 0; i < 3; i++) {
            if (mRing[2 + i]) {
                mRing[2 + i]->F5650();
                mRing[2 + i]->Vfn14();
                if (mRing[2 + i]->IsFlagSet()) {
                    mRing[2 + i]->F5550();
                }
            }
        }
    }
}

// @ 0x0044b780
bool RetailEditorBlock::HasLimb()
{
    if (m604 != 0)
        return true;
    if (m434 != 0)
        return true;
    return false;
}

// @ 0x0044b7b0
void RetailEditorBlock::B7b0(unsigned ms)
{
    if (mFade.IsPlaying()) {
        float dt = (float)ms * 0.001f;
        mFade.Update(dt);
    }
    if (FUN_0044c030() || m230) {
        m230 = false;
        if (m1a8 && m188 != 0)
            RebuildPhysics();
        if (m1a9) {
            if (m1ac > 5) {
                m1a9 = false;
            } else if (mSocket) {
                if (!mSocket->GetFlag(10)) {
                    if (Place(GetTrianglePickDirection(1), GetTrianglePickOrigin(1))) {
                        m1a9 = false;
                    } else {
                        m1ac = m1ac + 1;
                        if (m1ac == 5)
                            m3a0 = FUN_004364a0();
                    }
                } else {
                    m1a9 = false;
                }
            }
        }
        if (GetFlag(39) && mModel) {
            mWorld->Vfnd4(mModel, &m284, 0);
        }
    }
}

// @ 0x0044ba20
void RetailEditorBlock::Ba20(bool a, bool b)
{
    struct B {
        unsigned v;
        __forceinline unsigned& G(unsigned p) { return v; }
        __forceinline void set(unsigned p, bool val) {
            if (p < 32) {
                if (val)
                    G(p) |= (1u << (p % 32));
                else
                    G(p) &= ~(1u << (p % 32));
            }
        }
    };
    int i;
    int n;
    if (mModel) {
        if (FUN_0044c030()) {
            SetBooleanAttribute(9, true);
            ((B*)&mModel->flags)->set(0, false);
            if (m3ec)
                m3ec->Vfn30(1, 0);
            if (m3f0 && !GetFlag(5)) {
                ((B*)&m3f0->flags)->set(0, false);
            }
            m34 = false;
        }
        for (i = 0, n = mChildren.size(); i < n; i++) {
            if (!BlockBlocked((cSPEditorBlock_s004a_7c30*)this) && mChildren[i]->IsSymmetryLocked()) {
                mChildren[i]->Ba20(a, true);
            } else if (b) {
                mChildren[i]->Ba20(a, b);
            }
        }
        if (a && m3e0)
            m3e0->Ba20(false, false);
    }
}

// @ 0x0044bcf0
// Marks this block as visited (attribute 9, the model's and the handle's flag 0) the first time, then walks its
// children: a child that is symmetry locked under this block is always walked, the others only when b is set.
// With a set, the block at +0x3e0 is walked too, without its own children's optional part.
void Blk_s0044_bcf0::Abcf0(bool a, bool b)
{
    if (mModel) {
        if (!FUN_0044c030()) {
            SetBooleanAttribute(9, true);
            if (!(GetFlag(10) && GetFlag(11)))
                mModel->flags.set(0, true);
            if (m3f0 && !GetFlag(5))
                m3f0->flags.set(0, true);
            m34 = true;
        }
        int i = 0;
        int n = mChildren.size();
        for (; i < n; i++) {
            if (BlockBlocked((cSPEditorBlock_s004a_7c30*)this) && mChildren[i]->IsSymmetryLocked()) {
                mChildren[i]->Abcf0(a, true);
            } else if (b) {
                mChildren[i]->Abcf0(a, b);
            }
        }
        if (a && m3e0)
            m3e0->Abcf0(false, false);
    }
}

// @ 0x0044c030
__declspec(noinline) bool Blk_s0044_bcf0::FUN_0044c030()
{
    return m34;
}

// @ 0x0044c050
int Blk_s0044_bcf0::C050()
{
    float value = mVec[0];
    int rounded = (int)(value < -g_eps ? -1.0f : (value > g_eps ? 1.0f : 0.0f));
    return rounded;
}

// @ 0x0044c0e0
void Blk_s0044_bcf0::C0e0(int& a, int& b, int& c)
{
    bool x = false;
    if (GetFlag(0x13) || GetFlag(0x28))
        x = true;
    bool y = GetFlag(0x11);
    if (y && x) {
        b = 0;
        c = 2;
        a = 1;
    } else {
        b = 1;
        c = 0;
        if (!x)
            c = 2;
        a = 0;
        if (b == 0)
            a = 1;
        else if (c == 0)
            a = 2;
    }
}

// @ 0x0044c270
// The direction (-1, 0 or 1) the block faces along the first component of one of the given axes. The major axis is
// tried first, negated; when it is near zero the minor axis decides. Blocks with flag 0x30 have no direction.
// The local names give retail's stack slots: the unoptimized build orders locals by a hash of their names.
int Blk_s0044_bcf0::C270(M3_s0044_bcf0 dirs)
{
    int res = 0;
    if (GetFlag(0x30))
        return 0;
    int mode, major, minor;
    C0e0(mode, major, minor);
    if (Abs_s0044_bcf0(dirs[major][0]) < g_eps)
        res = 0;
    else
        res = SignOf_s0044_bcf0(-dirs[major][0]);
    if (res == 0)
        res = SignOf_s0044_bcf0(dirs[minor][0]);
    return res;
}

#pragma optimize("y", off)
struct FUN_0041cb40_s0044c450 { int d[9]; FUN_0041cb40_s0044c450(const FUN_0041cb40_s0044c450&); };
struct il2c_bw_0041cb40_s0044c450 { FUN_0041cb40_s0044c450 b; __forceinline il2c_bw_0041cb40_s0044c450(const il2c_bw_0041cb40_s0044c450& o) : b(o.b) {} };
#pragma pack(push, 1)
struct Fr0_0044c450 {
    int dead0[11];
};
#pragma pack(pop)
// @ 0x0044c450
int Blk_s0044_bcf0::C450()
{
    Fr0_0044c450 fb;
    return ((this->*reinterpret_cast<int (Blk_s0044_bcf0::*)(il2c_bw_0041cb40_s0044c450)>(&Blk_s0044_bcf0::C270))(*(il2c_bw_0041cb40_s0044c450*)((int)this + 96)));
}
#pragma optimize("", on)

// @ 0x0044c480
void Blk_s0044_bcf0::C480(int v)
{
    m1c4 = v;
    if (Child() != 0)
        Child()->m1c4 = v;
}

// @ 0x0044c4d0
bool Blk_s0044_bcf0::C4d0(int selection)
{
    struct ARC {
        SP::cPropertyList* mpObject;
        __forceinline SP::cPropertyList* operator->() const { return mpObject; }
        __forceinline operator SP::cPropertyList*() const { return mpObject; }
    };
    if ((SP::cPropertyList*)((ARC&)mpPropList) != 0) {
        if (selection == -1) {
            if (((ARC&)mpPropList)->HasProperty(0xf48eb09))
                return true;
            else
                return false;
        } else if (selection == 1) {
            if (((ARC&)mpPropList)->HasProperty(0xf48eb09))
                return true;
            else
                return false;
        } else if (selection == 0) {
            if (((ARC&)mpPropList)->HasProperty(0x3a3b9d21))
                return true;
            else
                return false;
        }
    }
    return false;
}

// @ 0x0044c5a0
__declspec(noinline) bool Blk_s0044_bcf0::C5a0(int selection)
{
    struct A6 {
        int a, b, c, d, e, f;
        __forceinline A6() : a(0), b(0), c(0), d(0), e(0), f(0) {}
    };
    struct A3 {
        int a, b, c;
        __forceinline A3() : a(0), b(0), c(0) {}
    };
    struct H {
        char pad[0xc];
        SP::cPropertyList* p;
        __forceinline SP::cPropertyList* GetP() { return p; }
    };
    A6 x6;
    A3 x3;
    if (selection == -1) {
        if (((H*)this)->GetP()->HasProperty(0x18c1dbe0))
            return true;
    }
    if (selection == 1) {
        if (((H*)this)->GetP()->HasProperty(0xf48eb09))
            return true;
    }
    if (selection == 0) {
        if (((H*)this)->GetP()->HasProperty(0x3a3b9d21))
            return true;
    }
    return false;
}

// 0x0044c690: nonmatching lift of match/slices/s0044c690/s0044c690.cpp; the inline-asm Clamp there
// is spelled with the approved SseClamp helper, and stand-in types are renamed to _s0044c690.
namespace mig_0044c690 {
extern "C" double __cdecl fmod(double, double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
#pragma intrinsic(fmod, cos, sin)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float Abs(float x) { return fabsf(x); }
inline float Magnitude(float x) { float magnitude = Abs(x); return magnitude; }
inline float Cos(float x) { return cosf(x); }
inline float Sin(float x) { return sinf(x); }

void* operator new(unsigned int size, const char* name, int, int, int, int);

// Whole vectors and matrices assigned as words, as retail does it here.
template <class T> struct Words { int mWords[sizeof(T) / 4]; };
#define COPY_WORDS(T, to, from) (*(Words<T>*)&(to) = *(const Words<T>*)&(from))
struct Vector3T : ::Vec3_s00cb2770 {                                                        // rw::math::fpu::Vector3Template<float,0>
    Vector3T() {}
    Vector3T(const Vector3T& o) : ::Vec3_s00cb2770(o) {}
    float& operator[](int i) { return (&x)[i]; }
};
struct cSPVector3_s0044c690 : Vector3T {
    cSPVector3_s0044c690() {}
    cSPVector3_s0044c690(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    cSPVector3_s0044c690(const Vector3T& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0044c690(const cSPVector3_s0044c690& o) : Vector3T(o) {}
    cSPVector3_s0044c690& operator=(const Vector3T& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

struct Matrix33T {                                                       // rw::math::fpu::Matrix33Template<float,0>
    Vector3T mRow[3];
    Matrix33T() {}
    Matrix33T(const Matrix33T& o);                                       // 0x0041cb40
};
struct cSPMatrix3_s0044c690 : Matrix33T {
    cSPMatrix3_s0044c690() {}
    cSPMatrix3_s0044c690(const cSPMatrix3_s0044c690& o);                                     // 0x0041cb40
};

extern "C" unsigned int kMatrix3Identity_15d2428[];  // 0x015d2428
struct cSPTransform_s0044c690 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3T mTranslation;
    float mScale;
    Matrix33T mRotation;
    cSPTransform_s0044c690(const cSPTransform_s0044c690& o);                                 // 0x0040ce80
    cSPTransform_s0044c690& operator=(const cSPTransform_s0044c690& o);                      // 0x00537dc0
    void SetIdentity()
    {
        COPY_WORDS(Matrix33T, mRotation, kMatrix3Identity_15d2428);
        mScale = 1.0f;
        COPY_WORDS(Vector3T, mTranslation, kZeroVec);
        mFlags = 0;
        mModificationCount = 0;
    }
    void SetTranslation(const Vector3T& v);                              // 0x0044d4f0
};

struct cSPBoundingBox_s0044c690 {
    cSPVector3_s0044c690 mMin;
    cSPVector3_s0044c690 mMax;
    Vector3T GetCenter() const;                                          // 0x00409b90
};

Vector3T operator+(const Vector3T& a, const Vector3T& b);                // 0x0041dc10
Vector3T operator-(const Vector3T& a, const Vector3T& b);                // 0x0041db10
Vector3T operator-(const Vector3T& v);                                   // 0x00422020
// The two operator* overloads sit in separate (otherwise unused) namespaces only so the
// equivalence checker can tell their '// 0x' annotations apart; codegen is unaffected.
namespace VecScale {
Vector3T operator*(const Vector3T& a, const float& s);                   // 0x0041dca0
}
namespace VecRotate {
Vector3T operator*(const Vector3T& v, const Matrix33T& m);               // 0x0041daf0
}
using VecScale::operator*;
using VecRotate::operator*;
Matrix33T Inverse(const Matrix33T& m);                                   // 0x0041ded0
Vector3T* Normalize(Vector3T* out, const Vector3T* v);                   // 0x00436ce0 (cdecl)

extern float kTwoPi;                     // 0x015d2470
extern float kHalfPi;                    // 0x015d257c

namespace EA {
template <class T> class AutoRefCount { public:
    T* mpObject;
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
};
}

namespace eastl {
struct sp_vector_allocator { sp_vector_allocator() {} };
}

namespace SP {
class cSPEditorBlock_s0044c690;

class cSPEditorTrianglePinningInfo_s0044c690 { public:
    char pad00[4];
    void* mTriangle;                                                     // +4
    void* GetTriangle() { return mTriangle; }
    char pad08[0x44];
    cSPEditorTrianglePinningInfo_s0044c690();                                      // 0x004e8f70
    void Init(cSPEditorBlock_s0044c690* owner, int triIndex, bool useHull);        // 0x004e9500
    void SetPosition(cSPEditorBlock_s0044c690* owner, void* tri, cSPVector3_s0044c690 pos, int a, int b);  // 0x004e9050
};

struct cSPEditorSnapVector_s0044c690 {
    cSPVector3_s0044c690 mNormal;
    Vector3T mOrigin;
    cSPEditorTrianglePinningInfo_s0044c690* mTriangleInfo;
    bool mLockToAxis;
};

struct SnapVector {   // eastl::vector<cSPEditorSnapVector_s0044c690, sp_vector_allocator>
    cSPEditorSnapVector_s0044c690* mpBegin;
    cSPEditorSnapVector_s0044c690* mpEnd;
    cSPEditorSnapVector_s0044c690* mpCapacity;
    void erase(cSPEditorSnapVector_s0044c690* first, cSPEditorSnapVector_s0044c690* last);   // 0x00454dc0
    void resize(int n);                                                  // 0x00453e20
    void clear() { erase(mpBegin, mpEnd); }
    cSPEditorSnapVector_s0044c690& operator[](int i) { return mpBegin[i]; }
};

struct BlockVector {   // eastl::vector<EA::AutoRefCount<cSPEditorBlock_s0044c690>, sp_vector_allocator>
    EA::AutoRefCount<cSPEditorBlock_s0044c690>* mpBegin;
    EA::AutoRefCount<cSPEditorBlock_s0044c690>* mpEnd;
    EA::AutoRefCount<cSPEditorBlock_s0044c690>* mpCapacity;
    uint32_t mAllocator[2];
    BlockVector(const eastl::sp_vector_allocator& a = eastl::sp_vector_allocator());  // 0x00540470
    ~BlockVector();                                                      // 0x00453eb0
    void push_back(const EA::AutoRefCount<cSPEditorBlock_s0044c690>& v);           // 0x004541f0
};

struct PropertyValue {
    char data[8];
    int mCount;                  // +8
    char pad0c[4];
    uint16_t mFlags;             // +0x10
    uint16_t mType;              // +0x12
    float* GetFloat();           // 0x0041ea70
    int GetCount() {
        if (mFlags & 0x30)
            return mCount;
        else if (mType != 0)
            return 1;
        return 0;
    }
    float* GetData() {
        if (mFlags & 0x30)
            return *(float**)this;
        else if (mType != 0)
            return (float*)this;
        return 0;
    }
};

class cPropertyList { public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool HasProperty(uint32_t id);                               // +0x1c
    virtual void v8();
    virtual bool GetProperty(uint32_t id, PropertyValue** out);               // +0x24
    virtual PropertyValue* GetPropertyData(uint32_t id);                      // +0x28
};

struct cMWModel_s0044c690 {
    char pad00[8];
    cSPTransform_s0044c690 mTransform;                                             // +0x08
};

namespace EditorUtils {
cSPEditorBlock_s0044c690* PickBlocks(BlockVector& ignore, cSPVector3_s0044c690 start, cSPVector3_s0044c690 dir,
                            cSPVector3_s0044c690& hitPos, cSPVector3_s0044c690& hitNormal, int* pIndex,
                            bool& bHit, int* pLevel);                     // 0x004a4840
}

class cSPEditorBlock_s0044c690 {
public:
    virtual void v00();
    virtual int AddRef();                                                // +0x04
    virtual int Release();                                               // +0x08

    char pad04[8];
    EA::AutoRefCount<cPropertyList> mPropList;                           // +0x0c (as raw pointer)
    EA::AutoRefCount<cMWModel_s0044c690> mModel;                                   // +0x10
    char pad14[0x234 - 0x14];
    SnapVector mSnapAxes;                                                // +0x234
    char pad240[0x248 - 0x240];
    int mSnapAxesCount;                                                  // +0x248

    cSPBoundingBox_s0044c690 GetBBox(bool a, bool b, bool c);                      // 0x0044ae00
    Vector3T GetPickOrigin(int a);                                     // 0x0043d240
    void CalculateSnapAxes();
};
}  // namespace SP

using namespace SP;

// Reads a float property into value; value keeps its content when the list has no such float.
inline void ReadFloatProperty(const EA::AutoRefCount<cPropertyList>& owner, uint32_t id, float& value)
{
    cPropertyList* list = owner.mpObject;
    PropertyValue* entry;
    if (list && list->GetProperty(id, &entry) && entry->mType == 0xd)
        value = *((::EA::Variant*)entry)->GetFloat();
}
// The height at the given fraction between the bottom and the top of the box.
inline float HeightInBox(cSPBoundingBox_s0044c690& box, float fraction)
{
    float low = box.mMin[2];
    float extent = box.mMax[2] - low;
    extent = extent * fraction;
    return low + extent;
}
// @ 0x0044c690
__declspec(noinline) void cSPEditorBlock_s0044c690::CalculateSnapAxes()
{
    mSnapAxes.clear();
    if (mSnapAxesCount > 0) {

    cSPTransform_s0044c690 saved(mModel->mTransform);
    mModel->mTransform.SetIdentity();
    ScratchSlots<9>();

    BlockVector blocks;
    blocks.push_back(EA::AutoRefCount<cSPEditorBlock_s0044c690>(this));

    cSPBoundingBox_s0044c690 bounds = GetBBox(true, false, false);
    float snapHeight = bounds.GetCenter()[2];
    if (mPropList->HasProperty(0x4f7ae2c)) {
        ReadFloatProperty(mPropList, 0x4f7ae2c, snapHeight);
        snapHeight = SseClamp(snapHeight, 0.0f, 1.0f);
        snapHeight = HeightInBox(bounds, snapHeight);
    }

    if (mPropList->HasProperty(0x4f7dc1d)) {
        PropertyValue* prop = mPropList->GetPropertyData(0x4f7dc1d);
        mSnapAxesCount = prop->GetCount();
        ScratchSlots<27>();
        float* data = prop->GetData();
        mSnapAxes.resize(mSnapAxesCount);
        for (int i = 0; i < mSnapAxesCount; i++) {
            float degrees = data[i];
            if (fmodf(degrees, 90.0f) == 0.0f)
                mSnapAxes.mpBegin[i].mLockToAxis = true;
            float rad = data[i] / 360.0f * kTwoPi;
            float x = Cos(rad);
            float s = Sin(rad);
            cSPVector3_s0044c690 normal;
            Normalize(&normal, &cSPVector3_s0044c690(x, s, 0.0f));
            COPY_WORDS(Vector3T, mSnapAxes.mpBegin[i].mNormal, normal);
        }
    } else {
        mSnapAxes.resize(mSnapAxesCount);
        float increment = kTwoPi / (float)mSnapAxesCount;
        float angle = 0.0f;
        if (mPropList->HasProperty(0x4f7b20c)) {
            ReadFloatProperty(mPropList, 0x4f7b20c, angle);
            angle = angle / 360.0f * kTwoPi;
        }
        for (int i = 0; i < mSnapAxesCount; i++) {
            if (Magnitude(fmodf(angle, kHalfPi)) <= 1.1754944e-38f)
                mSnapAxes.mpBegin[i].mLockToAxis = true;
            float x = Cos(angle);
            float s = Sin(angle);
            cSPVector3_s0044c690 normal;
            Normalize(&normal, &cSPVector3_s0044c690(x, s, 0.0f));
            COPY_WORDS(Vector3T, mSnapAxes.mpBegin[i].mNormal, normal);
            angle += increment;
        }
    }

    ScratchSlots<5>();
    for (int i = 0; i < mSnapAxesCount; i++) {
        cSPVector3_s0044c690 normal(mSnapAxes[i].mNormal);
        cSPVector3_s0044c690 direction = normal * mModel->mTransform.mRotation;
        Vector3T base = GetPickOrigin(0);
        base[2] = 0.0f;
        mModel->mTransform.SetTranslation(base);
        cSPVector3_s0044c690 ro = base + direction * 100.0f;
        ro[2] += snapHeight;
        int triangle = -1;
        bool bHit = false;
        cSPVector3_s0044c690 position;
        cSPVector3_s0044c690 faceNormal;
        cSPEditorBlock_s0044c690* hit = EditorUtils::PickBlocks(blocks, ro, -direction, position, faceNormal, &triangle, bHit, 0);
        if (!hit || triangle == -1) {
            mSnapAxes.clear();
            break;
        }
        mSnapAxes.mpBegin[i].mTriangleInfo = new ("Editor", 0, 0, 0, 0) cSPEditorTrianglePinningInfo_s0044c690();
        mSnapAxes.mpBegin[i].mTriangleInfo->Init(this, triangle, bHit);
        mSnapAxes[i].mTriangleInfo->SetPosition(this, mSnapAxes[i].mTriangleInfo->GetTriangle(), position, 0, 0);
        cSPVector3_s0044c690 localPos = position - mModel->mTransform.mTranslation;
        localPos = localPos * Inverse(mModel->mTransform.mRotation);
        localPos[2] = 0.0f;
        if (mSnapAxes.mpBegin[i].mLockToAxis) {
            if (Abs(localPos[0]) > 0.5f)
                localPos[1] = GetPickOrigin(0)[1];
            else if (Abs(localPos[1]) > 0.5f)
                localPos[0] = GetPickOrigin(0)[0];
        }
        COPY_WORDS(Vector3T, mSnapAxes.mpBegin[i].mOrigin, localPos);
    }
    mModel->mTransform = saved;
    ScratchSlots<5>();
    }
}
#undef COPY_WORDS
}  // namespace mig_0044c690

__forceinline void SP::EditorBlockSetupView::CalculateSnapAxes() { ViewAs< ::mig_0044c690::SP::cSPEditorBlock_s0044c690>(this)->CalculateSnapAxes(); }

// @ 0x0044d4f0
void cSPTransform::TransformPoint(cSPVector3& v) const
{
    if (mFlags & kHasRotation)
        CopyVector(v, v * mRotation);
    SP::ScaleInPlace(&v, (const float*)&mScale);
    v += mTranslation;
}

// @ 0x0044d570
void Blk_s0044_e800::D570()
{
    BBox_s0044_d4f0 box;
    GetBBox(&box, 1, 0, 0);
    for (int i = 0, size = mVec.size(); i < size; i++) {
        if (mVec.mBeg[i].m18 && mVec.mBeg[i].m18->a) {
            if (mVec.at(i).m18->GetB()) {
                Vec3_s00cb2770 last;
                Vec3_s00cb2770 u;
                Mat3 v18;
                Vec3_s00cb2770 v10;
                Vec3_s00cb2770 t8;
                ((::RWXform*)mVec.at(i).m18)->GetPlacement(*(::mig5ac950::LimbVector*)&last, *(::LimbMatrix*)&v18);
                v10 = last - GetXf()->pos;
                v10 = v10 * Matrix3_Transposed(GetXf()->rot);
                Corner(&t8, 1);
                u = (t8 - GetXf()->pos) * Matrix3_Transposed(GetXf()->rot);
                v10[2] = 0.0f;
                if (mVec.mBeg[i].m1c) {
                    if (Abs_s0044_d4f0(v10[0]) > 0.5f)
                        v10[1] = u[1];
                    else if (Abs_s0044_d4f0(v10[1]) > 0.5f)
                        v10[0] = u[0];
                }
                *(Raw3*)&mVec.mBeg[i].mx = *(Raw3*)&v10;
            }
        }
    }
}

// @ 0x0044d8f0
Bounds Blk_s0044_e800::GetBounds(int index)
{
    if (index >= 0 && index < mVec.size())
        return mVec.mBeg[index];
    Bounds b;
    ScratchSlots_s0044_d4f0<4>();
    return b;
}

// @ 0x0044d960
Bounds& Bounds::operator=(const Bounds& o)
{
    mn = o.mn;
    mx = o.mx;
    m18 = o.m18;
    m1c = o.m1c;
    return *this;
}

// @ 0x0044d9e0
int Blk_s0044_e800::D9e0(Vec3_s00cb2770 p, float maxDist)
{
    struct H {
        struct V3F {
            float x, y, z;
            __forceinline V3F(const Vec3_s00cb2770& o) : x(o.x), y(o.y), z(o.z) {}
        };
        static __forceinline V3F CopyF(const Vec3_s00cb2770& o) { return V3F(o); }
        static __forceinline float Dot(const VecC& a, const VecC& b) {
            return a.x * b.x + a.y * b.y + a.z * b.z;
        }
        static __forceinline const Vec3_s00cb2770& Ref(const Vec3_s00cb2770& v) { return v; }
        static __forceinline V4 Plane(const Vec3_s00cb2770& m, const Bounds& b) {
            return V4((*(Vec3_s00cb2770*)&b)[0], (*(Vec3_s00cb2770*)&b)[1], (*(Vec3_s00cb2770*)&b)[2], -Dot3_s00455cc0(m, *(Vec3_s00cb2770*)&b));
        }
        static __forceinline void P5() { uint32_t s[5]; }
        static __forceinline void P2() { uint32_t s[2]; }
    };
    Vec3_s00cb2770 lo;
    lo = (p - mPos) * Matrix3_Transposed(mRot);
    int count = Count();
    if (count > 0) {
        Vec3_s00cb2770 d;
        d = lo - Corner(0);
        VecC w(d[0], d[1], 0.0f);
        Vec3_s00cb2770 pv;
        Corner(&pv, 0);
        pv[2] = 0.0f;
        w = Normalize(w);
        H::P5();
        VecC amts(1.0f, 0.0f, 0.0f);
        float min = acosf(SseClamp(H::Dot(w, amts), -1.0f, 1.0f));
        if (lo[1] < pv[1])
            min = g_TwoPi - min;
        int a = -1;
        float high = 3.402823466e+38f;
        for (int idList = 0; idList < count; idList++) {
            Vec3_s00cb2770 fw(H::Ref(MaxPt(idList)));
            Vec3_s00cb2770 coords(H::Ref(MinPt(idList)));
            Vec3_s00cb2770 po;
            Cross(&po, &coords, &g_Axis);
            V4 lo2 = PlaneFromPointNormal(fw, po);
            float rng = fabs(PlaneEval(lo2, lo));
            bool minV = false;
            int posVals = (idList - 1) % count;
            if (posVals < 0)
                posVals += count;
            int low = (idList + 1) % count;
            V4 vmax = H::Plane(MaxPt(posVals), Elem(posVals));
            V4 amt = H::Plane(MaxPt(low), Elem(low));
            Vec3_s00cb2770 mn;
            Vec3_s00cb2770 cnt;
            float hiv;
            if (IntersectRayPlane((*(Vec3_s00cb2770*)&Elem(idList).mx), po, vmax, &hiv)) {
                H::P2();
                mn = (*(Vec3_s00cb2770*)&Elem(idList).mx) + po * hiv;
            }
            if (IntersectRayPlane((*(Vec3_s00cb2770*)&Elem(idList).mx), *(Vec3_s00cb2770*)&H::V3F(-po), amt, &hiv)) {
                H::P2();
                cnt = (*(Vec3_s00cb2770*)&Elem(idList).mx) - po * hiv;
            }
            VecC lower = Normalize(*(Vec3_s00cb2770*)&H::V3F(mn - pv));
            H::P5();
            VecC max = Normalize(*(Vec3_s00cb2770*)&H::V3F(cnt - pv));
            float num = acosf(SseClamp(Dot3_s00455cc0(lower, amts), -1.0f, 1.0f));
            if (lower[1] < 0.0f)
                num = g_TwoPi - num;
            float fo = acosf(SseClamp(Dot3_s00455cc0(max, amts), -1.0f, 1.0f));
            if (max[1] < 0.0f)
                fo = g_TwoPi - fo;
            float wts = min - num;
            fo = fo - num;
            num = 0.0f;
            if (wts < 0.0f)
                wts = wts + g_TwoPi;
            if (fo < 0.0f)
                fo = fo + g_TwoPi;
            if (num <= wts && wts < fo)
                minV = true;
            if (minV && rng < high) {
                high = rng;
                a = idList;
            }
        }
        if (maxDist > 0.0f) {
            if (maxDist > high)
                return a;
        } else {
            return a;
        }
    }
    return -1;
}

// @ 0x0044e410
V4::V4(float a, float b, float c, float d)
{
    x = a;
    y = b;
    z = c;
    w = d;
}

// @ 0x0044e460
cSPVector3* Cross(cSPVector3* out, const cSPVector3* a, const cSPVector3* b)
{
    struct H { static __forceinline float Sub(float l, float r) { return l - r; } };
    cSPVector3 t;
    t.x = H::Sub(a->y * b->z, a->z * b->y);
    t.y = H::Sub(a->z * b->x, a->x * b->z);
    t.z = H::Sub(a->x * b->y, a->y * b->x);
    out->x = t.x;
    out->y = t.y;
    out->z = t.z;
    return out;
}

// @ 0x0044e510
EditorPlane* PlaneFromPointNormal(EditorPlane* out, const EditorVec3* a, const EditorVec3* b)
{
    float cap = a->x * b->x + a->y * b->y + a->z * b->z;
    float t40 = (*b)[0];
    float v9 = (*b)[1];
    float t10 = (*b)[2];
    out->x = t40; out->y = v9; out->z = t10; out->w = -cap;
    return out;
}

// @ 0x0044e5d0
float PlaneEval(const EditorPlane* plane, const EditorVec3* point)
{
    return (*point)[0] * (*plane)[0] + (*point)[1] * (*plane)[1] + (*point)[2] * (*plane)[2] + (*plane)[3];
}

// @ 0x0044e640
bool IntersectRayPlane(const EditorVec3* origin, const EditorVec3* dir, const EditorPlane* plane, float* tOut)
{
    float denom = (*dir)[0] * (*plane)[0] + (*dir)[1] * (*plane)[1] + (*dir)[2] * (*plane)[2];
    if (denom == 0.0f)
        return false;
    float t = -PlaneEval(plane, origin) / denom;
    if (tOut)
        *tOut = t;
    return t >= 0.0f;
}

// @ 0x0044e720
Bounds* cSPEditorBlock::GetBounds(Bounds* out, float x, float y, float z, float w)
{
    int idx = FindSnapAxis(*(EditorVec3*)&x, w);
    ScratchSlots_s0044_d4f0<4>();
    if (idx >= 0) {
        out->Set((char*)mpSnapAxesBase + (idx << 5));
        return out;
    }
    {
        Bounds b;
        out->Set(&b);
    }
    return out;
}

// @ 0x0044e830
int cSPEditorBlock::GetBlockType(unsigned int key)
{
    struct ARC {
        cPropertyList* mpObject;
        __forceinline cPropertyList* operator->() const { return mpObject; }
        __forceinline operator cPropertyList*() const { return mpObject; }
    };
    if (((ARC&)mpPropList)->HasProperty(0x3a3b9d21)) {
        unsigned int k[3] = {0, 0, 0};
        GetPropertyAsKey_006a1250((cPropertyList*)(ARC&)mpPropList, 0x3a3b9d21, k);
        if (key == k[0])
            return 0;
    }
    if (((ARC&)mpPropList)->HasProperty(0xf48eb09)) {
        unsigned int k[3] = {0, 0, 0};
        GetPropertyAsKey_006a1250((cPropertyList*)(ARC&)mpPropList, 0xf48eb09, k);
        if (key == k[0])
            return 1;
    }
    if (((ARC&)mpPropList)->HasProperty(0x18c1dbe0)) {
        unsigned int k[3] = {0, 0, 0};
        GetPropertyAsKey_006a1250((cPropertyList*)(ARC&)mpPropList, 0x18c1dbe0, k);
        if (key == k[0])
            return -1;
    }
    return -1;
}

namespace mig_0044e980 {
struct C_0044f220 { int FUN_0044f220(); };
struct C_0044f240 { int FUN_0044f240(); };

struct TransformSource { void SetSymmetrySign(int a4); };
// @ 0x0044e980
__declspec(noinline) void TransformSource::SetSymmetrySign(int a4)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l32;
    v_l8 = (int)(int)*(int*)((char*)(int)this + 448);
    if (a4 == -2) {
        *(int*)((char*)(int)this + 448) = ((C_0044f240*)(int)this)->FUN_0044f240();
        v_l16_i = (int)(int)*(int*)((char*)(int)this + 828);
        if (v_l16_i != 0) {
            v_l20_q = (int)(int)*(int*)((char*)(int)this + 828);
            v_l12_40 = ((C_0044f220*)v_l20_q)->FUN_0044f220();
            if (v_l12_40 != 0) {
                if (v_l12_40 != -2) {
                    if (v_l12_40 != (int)*(int*)((char*)(int)this + 448)) {
                        *(int*)((char*)(int)this + 452) = -1;
                        *(int*)((char*)(int)this + 448) = v_l12_40;
                    }
                }
            }
        }
    } else {
        *(int*)((char*)(int)this + 448) = a4;
    }
    v_l24 = (int)(int)*(int*)((char*)(int)this + 992);
    if (v_l24 != 0) {
        if ((int)*(int*)((char*)(int)this + 448) == 0) {
            v_l28 = (int)(int)*(int*)((char*)(int)this + 992);
            *(int*)((char*)v_l28 + 448) = 0;
        } else {
            v_l32 = (int)(int)*(int*)((char*)(int)this + 992);
            *(int*)((char*)v_l32 + 448) = (int)(int)-(int)*(int*)((char*)(int)this + 448);
        }
    }
    return;
}
}  // namespace mig_0044e980

__forceinline void SP::EditorBlockSetupView::SetBaseJointScale(int value) { ViewAs< ::mig_0044e980::TransformSource>(this)->SetSymmetrySign(value); }
__forceinline void EditorBlockCloneSourceView::SetBaseJointScale(int v) { ViewAs< ::mig_0044e980::TransformSource>(this)->SetSymmetrySign(v); }

// @ 0x0044ea80
void cSPEditorBlock::RefreshLinkedFlag()
{
    struct VObj {
        virtual void F0() = 0;
        virtual int AddRef() = 0;
        virtual int Release() = 0;
    };
    struct ARC {
        cSPEditorBlock* mpObject;
        __forceinline cSPEditorBlock* operator->() const { return mpObject; }
        __forceinline operator cSPEditorBlock*() const { return mpObject; }
        __forceinline ARC& operator=(cSPEditorBlock* pObject) {
            if (pObject != mpObject) {
                cSPEditorBlock* const pTemp = mpObject;
                if (pObject)
                    ((VObj*)pObject)->AddRef();
                mpObject = pObject;
                if (pTemp)
                    ((VObj*)pTemp)->Release();
            }
            return *this;
        }
        __forceinline ARC& operator=(const ARC& r) {
            return (*this = r.mpObject);
        }
    };
    struct Vec {
        ARC* mpBegin;
        ARC* mpEnd;
        ARC* mpCap;
        __forceinline int size() const { return (int)(mpEnd - mpBegin); }
        __forceinline ARC& operator[](int i) { return mpBegin[i]; }
    };
    bool b = false;
    if (((ARC&)mpSocketConnector) != 0) {
        bool c = ((ARC&)mpSocketConnector)->GetFlag(0x39) || ((ARC&)mpSocketConnector)->GetFlag(0x3a);
        if (c)
            b = true;
    }
    if (b) {
        SetFlag(0x3a, 1);
        cSPEditorBlock* saved = mpLinked;
        (ARC&)mpLinked = (cSPEditorBlock*)0;
        if (saved != 0)
            (ARC&)saved->mpLinked = (cSPEditorBlock*)0;
    } else {
        SetFlag(0x3a, 0);
        if (!GetFlag(0x39)) {
            (ARC&)mpLinked = (ARC&)mpLinkedAlt;
            if (((ARC&)mpLinked) != 0) {
                (ARC&)(((ARC&)mpLinked)->mpLinked) = (ARC&)(((ARC&)mpLinked)->mpLinkedAlt);
            }
        }
    }
    for (int i = 0, n = ((Vec&)mpChildBegin).size(); i < n; ++i)
        ((Vec&)mpChildBegin)[i]->RefreshLinkedFlag();
}

namespace mig_0044ede0 {
struct C_00435a10 { void FUN_00435a10(unsigned int, unsigned int); };
struct C_00435c80 { int FUN_00435c80(); };
struct C_0044ede0 { void FUN_0044ede0(); };
#pragma pack(push, 1)
struct Fr0_0044ede0 {
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l5;
};
#pragma pack(pop)

struct Block_s005ab7a0 { void FUN_0044ede0(); };
// @ 0x0044ede0
void Block_s005ab7a0::FUN_0044ede0()
{
    Fr0_0044ede0 fb;
    fb.v_l5 = (unsigned char)0;
    fb.v_l20 = (int)(int)*(int*)((char*)(int)this + 828);
    if (fb.v_l20 != 0) {
        fb.v_l24 = (int)(int)*(int*)((char*)(int)this + 992);
        if (fb.v_l24 != 0) {
            fb.v_l28 = (int)(int)*(int*)((char*)(int)this + 828);
            if ((int)(unsigned char)((C_00435c80*)fb.v_l28)->FUN_00435c80() != 0) {
                fb.v_l5 = (unsigned char)1;
            }
        }
    }
    ((C_00435a10*)(int)this)->FUN_00435a10((unsigned int)58, (unsigned int)(int)fb.v_l5);
    fb.v_l16 = 0;
    fb.v_l32 = (int)this + 832;
    fb.v_l12 = (int)(int)((int)((int)*(int*)((char*)fb.v_l32 + 4) - (int)*(int*)(char*)fb.v_l32) >> 2);
    for (; fb.v_l16 < fb.v_l12; fb.v_l16 = fb.v_l16 + 1) {
        fb.v_l36 = (int)(int)((int)*(int*)((char*)(int)this + 832) + (fb.v_l16 << 2));
        fb.v_l40 = (int)(int)*(int*)(char*)fb.v_l36;
        ((C_0044ede0*)fb.v_l40)->FUN_0044ede0();
    }
    return;
}
}  // namespace mig_0044ede0

// 0x0044eea0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0044eea0/s0044eea0.cpp
void cSPEditorBlock::RecursiveFlagB()
{
    if (GetFlag(0x39)) {
        int n = (int)(((char*)mpChildEnd - (char*)mpChildBegin) >> 2);
        for (int i = 0; i < n; ++i) {
            cSPEditorBlock* c = mpChildBegin[i];
            if (c->mpLinked == 0)
                c->RecursiveFlagB();
            else
                c->RefreshLinkedFlag();
        }
    }
}

namespace mig_0044eea0 {
struct C_0044ea80 { void FUN_0044ea80(); };
struct C_0044eea0 { void FUN_0044eea0(); };
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }
struct D_0044eea0 { void FUN_0044eea0(); };

// @ 0x0044eea0
void D_0044eea0::FUN_0044eea0()
{
    int v_l24;
    unsigned char v_l17;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    if (il2c_k((unsigned int)57) < (unsigned int)60) {
        v_l16_i = (int)(int)*(int*)((char*)(int)this + (int)(il2c_k((unsigned int)57) >> 5) * 4 + 3528);
        v_l17 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)57) % (unsigned int)32)) & v_l16_i));
    } else {
        v_l17 = (unsigned char)0;
    }
    if ((int)v_l17 != 0) {
        v_l12_40 = 0;
        v_l24 = (int)this + 832;
        v_l8 = (int)(int)((int)((int)*(int*)((char*)v_l24 + 4) - (int)*(int*)(char*)v_l24) >> 2);
        for (; v_l12_40 < v_l8; v_l12_40 = v_l12_40 + 1) {
            v_l28 = (int)(int)((int)*(int*)((char*)(int)this + 832) + (v_l12_40 << 2));
            v_l32 = (int)(int)*(int*)(char*)v_l28;
            v_l36_i = (int)(int)*(int*)((char*)v_l32 + 992);
            if (v_l36_i != 0) {
                v_l40 = (int)(int)((int)*(int*)((char*)(int)this + 832) + (v_l12_40 << 2));
                v_l44_e = (int)(int)*(int*)(char*)v_l40;
                ((C_0044ea80*)v_l44_e)->FUN_0044ea80();
            } else {
                v_l48_y = (int)(int)((int)*(int*)((char*)(int)this + 832) + (v_l12_40 << 2));
                v_l52 = (int)(int)*(int*)(char*)v_l48_y;
                ((C_0044eea0*)v_l52)->FUN_0044eea0();
            }
        }
    }
    return;
}
}  // namespace mig_0044eea0

#pragma optimize("y", off)
struct il2c_gm0_s0044efb0 { void m(); };
typedef void (il2c_gm0_s0044efb0::*il2c_gp0_s0044efb0)();
struct il2c_vc1_s0044efb0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_gm2_s0044efb0 { void m(); };
typedef void (il2c_gm2_s0044efb0::*il2c_gp2_s0044efb0)();
struct il2c_vc3_s0044efb0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct C_00435a10_s0044efb0 { void FUN_00435a10(unsigned int, unsigned int); };
template<class T> __forceinline bool il2c_nz_s0044efb0(T v) { return v != 0; }
template<class T> __forceinline T il2c_k_s0044efb0(T v) { return v; }
// @ 0x0044efb0
void cSPEditorBlock::RecursiveFlagC()
{
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l21_i;
    int v_l20;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    if (il2c_k_s0044efb0((unsigned int)58) < (unsigned int)60) {
        v_l20 = *(int*)((char*)this + (int)(il2c_k_s0044efb0((unsigned int)58) >> 5) * 4 + 3528);
        v_l21_i = (unsigned char)(unsigned char)(unsigned char)il2c_nz_s0044efb0((int)((int)(1 << (int)(unsigned int)(il2c_k_s0044efb0((unsigned int)58) % (unsigned int)32)) & v_l20));
    } else {
        v_l21_i = 0;
    }
    if ((int)v_l21_i != 0) {
        ((C_00435a10_s0044efb0*)this)->FUN_00435a10(57, 1);
        ((C_00435a10_s0044efb0*)this)->FUN_00435a10(58, 0);
        v_l8 = *(int*)((char*)this + 992);
        v_l32 = (int)this + 992;
        if (*(int*)(char*)v_l32 != 0) {
            v_l28 = *(int*)(char*)v_l32;
            if (il2c_k_s0044efb0(0) != 0) {
                (((il2c_gm0_s0044efb0*)0)->*(*(il2c_gp0_s0044efb0*)&(*(int*)((char*)(*(int*)0) + 4))))();
            }
            *(int*)(char*)v_l32 = 0;
            if (v_l28 != 0) {
                ((il2c_vc1_s0044efb0*)v_l28)->s2();
            }
        }
        if (v_l8 != 0) {
            v_l40 = v_l8 + 992;
            if (*(int*)(char*)v_l40 != 0) {
                v_l36_i = *(int*)(char*)v_l40;
                if (il2c_k_s0044efb0(0) != 0) {
                    (((il2c_gm2_s0044efb0*)0)->*(*(il2c_gp2_s0044efb0*)&(*(int*)((char*)(*(int*)0) + 4))))();
                }
                *(int*)(char*)v_l40 = 0;
                if (v_l36_i != 0) {
                    ((il2c_vc3_s0044efb0*)v_l36_i)->s2();
                }
            }
        }
    }
    v_l16_i = 0;
    v_l44_e = (int)this + 832;
    v_l12_40 = (int)((int)(*(int*)((char*)v_l44_e + 4) - *(int*)(char*)v_l44_e) >> 2);
    for (; v_l16_i < v_l12_40; v_l16_i = v_l16_i + 1) {
        v_l48_y = (int)(*(int*)((char*)this + 832) + (v_l16_i << 2));
        int v_l52 = *(int*)(char*)v_l48_y;
        ((cSPEditorBlock*)v_l52)->RecursiveFlagC();
    }
}
#pragma optimize("", on)

// @ 0x0044f130
__declspec(noinline) void cSPEditorBlock::SetScaleType(int type)
{
    if (GetFlag(0xb)) {
        if (GetFlag(0xa)) {
            mScaleType = type;
            SetFlag(9, 1);
        } else {
            mScaleType = 2;
        }
    } else {
        mScaleType = 3;
    }
}

namespace mig_0044f240 {
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct C_0041e920 { int FUN_0041e920(); };
struct C_0044c050 { int FUN_0044c050(); };
struct C_0044c450 { int FUN_0044c450(); };
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }

struct D_0044f240 { int FUN_0044f240(); };
// @ 0x0044f240
__declspec(noinline) int D_0044f240::FUN_0044f240()
{
    int v_l24;
    unsigned char v_l19_p;
    unsigned char v_l18_k;
    unsigned char v_l17;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l25;
    int v_l36_i;
    int v_l32;
    int dead_0_d;
    int v_l64_o;
    int v_l60_k;
    unsigned char v_l53_63;
    int v_l52;
    int v_l48_y;
    unsigned char v_l41_d;
    int v_l40;
    int v_l72;
    v_l17 = (unsigned char)(unsigned char)(int)::BlockBlocked((::cSPEditorBlock_s004a_7c30*)this);
    if (il2c_k((unsigned int)7) < (unsigned int)60) {
        v_l24 = (int)(int)*(int*)((char*)(int)this + (int)(il2c_k((unsigned int)7) >> 5) * 4 + 3528);
        v_l25 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)7) % (unsigned int)32)) & v_l24));
    } else {
        v_l25 = (unsigned char)0;
    }
    if ((int)v_l25 != 0) {
        return 0;
    }
        v_l18_k = (unsigned char)0;
        v_l32 = (int)(int)*(int*)((char*)(int)this + 828);
        if (v_l32 != 0) {
            v_l36_i = (int)(int)*(int*)((char*)(int)this + 828);
            if (il2c_k((unsigned int)7) < (unsigned int)60) {
                v_l40 = (int)(int)*(int*)((char*)v_l36_i + (int)(il2c_k((unsigned int)7) >> 5) * 4 + 3528);
                v_l41_d = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)7) % (unsigned int)32)) & v_l40));
            } else {
                v_l41_d = (unsigned char)0;
            }
            if ((int)v_l41_d != 0) {
                v_l18_k = (unsigned char)1;
            } else {
                v_l48_y = (int)(int)*(int*)((char*)(int)this + 828);
                if (il2c_k((unsigned int)0) < (unsigned int)60) {
                    v_l52 = (int)(int)*(int*)((char*)v_l48_y + (int)(il2c_k((unsigned int)0) >> 5) * 4 + 3528);
                    v_l53_63 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)0) % (unsigned int)32)) & v_l52));
                } else {
                    v_l53_63 = (unsigned char)0;
                }
                if ((int)v_l53_63 == 0) {
                    v_l18_k = (unsigned char)1;
                }
            }
        }
        v_l12_40 = ((C_0044c050*)(int)this)->FUN_0044c050();
        v_l16_i = ((C_0044c450*)(int)this)->FUN_0044c450();
        v_l8 = v_l12_40;
        if (v_l8 == 0) {
            v_l8 = v_l16_i;
            if (v_l8 == 0) {
                v_l19_p = (unsigned char)0;
                v_l60_k = (int)(int)*(int*)((char*)(int)this + 12);
                if (v_l60_k != 0) {
                    if ((int)(unsigned char)((il2c_vc0*)v_l60_k)->s9(2077280830, (int)&v_l64_o) != 0) {
                        if ((int)*(unsigned short*)((char*)v_l64_o + 18) == 1) {
                            v_l19_p = (unsigned char)(unsigned char)*(unsigned char*)(char*)((C_0041e920*)v_l64_o)->FUN_0041e920();
                        }
                    }
                }
                if ((int)v_l19_p != 0) {
                    v_l8 = -1;
                }
            }
        }
        v_l72 = (int)(int)*(int*)((char*)(int)this + 828);
        return v_l8;
}
}  // namespace mig_0044f240

__forceinline int SP::EditorBlockPlacementView::CalculateSymmetrySign() { return ViewAs< ::mig_0044f240::D_0044f240>(this)->FUN_0044f240(); }
__forceinline int cSPEditorBlock_s0044_f420::CalculateSymmetrySign() { return ViewAs< ::mig_0044f240::D_0044f240>(this)->FUN_0044f240(); }

// @ 0x0044f420
cSPEditorBlock_s0044_f420* cSPEditorBlock_s0044_f420::Split(int type)
{
    struct AllocTag { __forceinline AllocTag() {} };
    struct Vec56 {
        unsigned int w[14];
        __forceinline Vec56() {
            AllocTag tag;
            ((AutoRefBlockVec*)this)->Ctor((int)((const char*)&tag));
            ((AutoRefBlockVec*)this)->Func();
        }
        __forceinline ~Vec56() {
            volatile unsigned int s[5];
            (void)s;
            ((AutoRefBlockVec*)this)->Dtor();
        }
    };
    struct ARC {
        cSPEditorBlock_s0044_f420* mpObject;
        __forceinline cSPEditorBlock_s0044_f420* operator->() const { return mpObject; }
        __forceinline operator cSPEditorBlock_s0044_f420*() const { return mpObject; }
        __forceinline bool Has() const {
            cSPEditorBlock_s0044_f420* p = mpObject;
            return p != 0;
        }
    };

    Vec56 vA;
    Vec56 vB;

    cSPEditorBlock_s0044_f420* blk = BuildBlock(type, this, (AutoRefBlockVec&)vA, (AutoRefBlockVec&)vB);
    if (blk != 0) {
        blk->FUN_0043f230((int)this);
        if (type == 2 || type == 3) {
            FUN_00448e90((char*)this + 0x48, 0);
            FUN_00449420((char*)this + 0xa8, 0);
            blk->CalculateSymmetrySign();
            if (mModel != 0 && ((ARC&)mSocket).Has()) {
                if (((ARC&)(((ARC&)mSocket)->mLinked)) != 0 && ((ModelObj_s0044_f420*)mModel)->FUN_004adc40()) {
                    ((ARC&)(((ARC&)mSocket)->mLinked))->FUN_004388b0(blk);
                } else {
                    if (::BlockBlocked((::cSPEditorBlock_s004a_7c30*)(cSPEditorBlock_s0044_f420*)(ARC&)mSocket))
                        ((ARC&)mSocket)->FUN_004388b0(blk);
                    else
                        ((ARC&)mSocket)->FUN_004388b0(blk);
                }
                blk->SetFlag(0xc, GetFlag(0xc));
                if (type == 3) {
                    Vec3f_s0044_f420 a = this->TrackerGetOffsetA(1);
                    a[0] *= g_negOne;
                    Vec3f_s0044_f420 b = this->TrackerGetOffsetB(1);
                    b[0] *= g_negOne;
                    blk->TrackerPlace(a, b);
                } else {
                    blk->TrackerPlace(blk->TrackerGetOffsetA(1), blk->TrackerGetOffsetB(1));
                }
            }
        }
    }
    return blk;
}

// @ 0x0044f7c0
EditorBlockCloneSourceView* EditorBlockCloneSourceView::CloneBlock(int type, EditorBlockCloneSourceView* root,
                                           BlockRefVector& originals, BlockRefVector& copies) {
    if (type == 0 || type == 1) {
        EditorBlockCloneSourceView* block = new("Editor", 0, 0, 0, 0) EditorBlockCloneSourceView();

        block->SetBooleanAttribute(0xb, mBooleanAttributes.test(0xb));
        block->SetBooleanAttribute(0xa, mBooleanAttributes.test(0xa));
        if (mBooleanAttributes.test(0x39) && !mpAsymmetricRigblock.get()) {
            SetAsymmetricBlock(block);
            block->SetAsymmetricBlock(this);
        }
        block->SetBooleanAttribute(0x39, mBooleanAttributes.test(0x39));
        block->SetBooleanAttribute(0x3a, mBooleanAttributes.test(0x3a));

        if (type == 1) {
            block->SetUserOrientation(MirrorMatrix(mUserOrientation, 0));
            block->SetOrientation(MirrorMatrix(mOrientation, 0), 0);
            block->SetPosition(MirrorVector(mPosition), 0);
        } else {
            block->SetUserOrientation(mUserOrientation);
            block->SetOrientation(mOrientation, 0);
            block->SetPosition(mPosition, 0);
        }
        block->SetBaseJointScale(-2);

        if (type == 1 && mBooleanAttributes.test(0xd)) {
            int sign = GetSymmetrySign() * -1;
            block->SetBaseJointScale(sign);
            const ResourceKey& key = GetMirroredKey(sign, 0);
            block->BuildBlock(key.instanceID, key.groupID, mpModelWorld.get(), field_188,
                              field_30, 1, 1, 1);
        } else {
            block->BuildBlock(mInstanceID, mGroupID, mpModelWorld.get(), field_188,
                              field_30, 1, 1, 1);
        }
        block->mIsClone = 1;

        block->SetBooleanAttribute(0x33, mBooleanAttributes.test(0x33));
        block->SetBooleanAttribute(0x23, mBooleanAttributes.test(0x23));
        block->mIsVisible = mIsVisible;
        block->SetPosition(mPosition, 0);
        block->mTriangleDirection = mTriangleDirection;
        block->mTrianglePickOrigin = mTrianglePickOrigin;
        if (type == 1) {
            block->mTriangleDirection[0] *= kNegOne;
            block->mTrianglePickOrigin[0] *= kNegOne;
        }
        block->field_1C4 = field_1C4;
        block->field_1C8 = field_1C8;

        block->mpPinningInfo->mNormal = mpPinningInfo->mNormal;
        block->mpPinningInfo->mOrientation = mpPinningInfo->mOrientation;
        block->mpPinningInfo->mOffset = mpPinningInfo->mOffset;
        if (type == 0) {
            block->mpPinningInfo->mIndex = mpPinningInfo->mIndex;
            block->mpPinningInfo->mFlag = mpPinningInfo->mFlag;
        } else {
            block->mpPinningInfo->mIndex = -1;
            block->mpPinningInfo->mFlag = 0;
        }
        block->mpPinningInfo->mTarget = 0;

        if (!mBooleanAttributes.test(3) || SP::EditorUtils::IsLimbPart((SP::cSPEditorBlock_s004a_5970 *)this)) {
            reinterpret_cast< ::BlockT*>(block)->FUN_00440020(mScale2, 1);
            reinterpret_cast< ::D_00440090*>(block)->FUN_00440090(mScale, 0);
            reinterpret_cast< ::SP::cSPEditorBlock_s004a_c610*>(block)->F_43eb50(mBaseMuscleScale);
        }
        block->Sub_447030(1);
        reinterpret_cast< ::SP::cSPEditorBlock_s004a_c610*>(block)->F_43eae0(mMuscleScale);

        block->SetBooleanAttribute(0, mBooleanAttributes.test(0));
        block->SetBooleanAttribute(5, mBooleanAttributes.test(5));
        block->SetBooleanAttribute(0xf, mBooleanAttributes.test(0xf));
        block->SetBooleanAttribute(0x14, mBooleanAttributes.test(0x14));
        block->SetBooleanAttribute(0x15, mBooleanAttributes.test(0x15));
        block->SetBooleanAttribute(0xc, mBooleanAttributes.test(0xc));
        block->SetScaleType(GetLimbType());
        block->SetBooleanAttribute(1, mBooleanAttributes.test(1));
        if (mBooleanAttributes.test(0xd)) {
            block->SetBooleanAttribute(0xd, 1);
            block->SetBooleanAttribute(0xe, !mBooleanAttributes.test(0xe));
        }

        int numHandles = block->mMorphHandles.size();
        if (numHandles == mMorphHandles.size()) {
            for (int i = 0; i < numHandles; ++i)
                block->SetMorphHandleDelta(i, mMorphHandles[i]->mDelta, 0, 0, 1);
        }
        for (int j = 0; j < numHandles; ++j)
            block->mMorphHandles[j]->Update();

        block->UpdateAfterClone();
        block->RebuildPhysics();
        block->SetBooleanAttribute(9, 1);
        block->CopyPaintFrom(this);
        return block;
    } else if (mpEditorModel) {
        EditorBlockCloneSourceView* blockCopy = 0;
        if (type == 3) {
            blockCopy = CloneBlock(1, root, originals, copies);
            mpEditorModel->AddBlock(blockCopy, 1);
            blockCopy->SetSymmetricBlock(this);
            blockCopy->SetAsymmetricBlock(this);
        } else {
            blockCopy = CloneBlock(0, root, originals, copies);
            mpEditorModel->AddBlock(blockCopy, 1);
        }
        originals.push_back(AutoRefCount_s0044_f7c0<EditorBlockCloneSourceView>(this));
        SP::ScratchSlots<2>();
        copies.push_back(AutoRefCount_s0044_f7c0<EditorBlockCloneSourceView>(blockCopy));
        SP::ScratchSlots<2>();

        BlockRefVector children(mChildren);
        if (root->mpSymmetricRigblock.get() && mpSymmetricRigblock.get()) {
            scoped_ref_vector<EditorBlockCloneSourceView> symChildren(mpSymmetricRigblock->mChildren);
            for (size_t i = 0, n = symChildren.size(); i < n; ++i) {
                if (symChildren[i]->IsSymmetricChildCandidate()) {
                    children.push_back(symChildren[i]);
                    SP::ScratchSlots<2>();
                }
            }
        }

        int childCount = children.size();
        for (int i = 0; i < childCount; ++i) {
            EditorBlockCloneSourceView* copy = children[i]->CloneBlock(type, root, originals, copies);
            originals.push_back(children[i]);
            SP::ScratchSlots<2>();
            copies.push_back(AutoRefCount_s0044_f7c0<EditorBlockCloneSourceView>(copy));
            SP::ScratchSlots<2>();
            blockCopy->AddChild(copy);
            copy->SetBooleanAttribute(0xc, children[i]->mBooleanAttributes.test(0xc));
            children[i]->SetPosition(children[i]->mPosition, 1);
            children[i]->SetUserOrientation(children[i]->mUserOrientation);
            children[i]->SetOrientation(children[i]->mOrientation, 1);
            copy->SetBaseJointScale(-2);
            if (copy->GetB() == -1) {
                if (type == 3) {
                    Vector3_s0044_f7c0 offsetA = children[i]->GetTrianglePickDirection(1);
                    offsetA[0] *= kNegOne;
                    Vector3_s0044_f7c0 offsetB = children[i]->GetTrianglePickOrigin(1);
                    offsetB[0] *= kNegOne;
                    copy->Place(offsetA, offsetB);
                } else {
                    copy->Place(copy->GetTrianglePickDirection(1), copy->GetTrianglePickOrigin(1));
                }
            } else {
                copy->mpPinningInfo->Attach(blockCopy, copy->mpPinningInfo->mIndex,
                                            copy->mpPinningInfo->mFlag);
            }
        }

        int numOriginals = originals.size();
        int numCopies = copies.size();
        for (int k = 0; k < numOriginals; ++k) {
            EditorBlockCloneSourceView* orig = originals[k];
            EditorBlockCloneSourceView* clone = copies[k];
            if (!clone->mpSymmetricRigblock.get() && orig->mpSymmetricRigblock.get()) {
                int found = -1;
                for (int m = 0; m < numOriginals; ++m) {
                    if (originals[m].get() == orig->mpSymmetricRigblock.get()) {
                        found = m;
                        break;
                    }
                }
                if (found != -1)
                    clone->SetSymmetricBlock(copies[found]);
            }
            if (!clone->mpAsymmetricRigblock.get() && orig->mpAsymmetricRigblock.get()) {
                int found = -1;
                for (int m = 0; m < numOriginals; ++m) {
                    if (originals[m].get() == orig->mpAsymmetricRigblock.get()) {
                        found = m;
                        break;
                    }
                }
                if (found != -1)
                    clone->SetAsymmetricBlock(copies[found]);
            }
        }
        blockCopy->FinishClone();
        SP::ScratchSlots<5>();
        return blockCopy;
    }
    return 0;
}

// @ 0x00450f70
unsigned char Block2::Rebuild(int a, int b, float c, char d, unsigned char e)
{
    struct H {
        static __forceinline void Reset(bitset<60>* self) {
            self->mWord[0] = 0;
            self->mWord[1] = 0;
        }
    };
    bool f12 = mFlags.test(0xc);
    bool f39 = mFlags.test(0x39);
    H::Reset(&mFlags);
    mFlags.set(0xc, f12);
    mFlags.set(0x39, f39);
    unsigned char res = BuildBlock(mInstance, mGroup, a, b, c, d, e, 1);
    FUN_00440520(mField1d8, 0, 1);
    mField1dc = mField1d8;
    if ((unsigned char)d != 0)
        FUN_00449ed0();
    FUN_00448e90((char*)this + 0x48, 0);
    FUN_00449420((char*)this + 0xa8, 0);
    return res;
}

// @ 0x004511f0
int Block2::GetA()
{
    int result = (int)mTracker->field4;
    return result;
}

// @ 0x00451210
__declspec(noinline) int Block2::GetB()
{
    if (mTracker != 0) {
        return mTracker->field44;
    } else {
        return -1;
    }
}

// @ 0x00451240
void Block2::SetF(void* a, unsigned char b)
{
    void* tmp = mPtr33c;
    mTracker->Call((struct ModelData*)tmp, (int)a, b);
}

// @ 0x00451280
void Block2::SetRef(RCObj* p)
{
    RCObj** slot = &mTracker->field4;
    RCObj* old;
    if (p != *slot) {
        old = *slot;
        if (p != 0) p->AddRef();
        *slot = p;
        if (old != 0) old->Release();
    }
}

// @ 0x004512e0
Vector3* Block2::GetVec14(Vector3* out)
{
    Vector3* p = &mTracker->vec14;
    out->x = p->x;
    out->y = p->y;
    out->z = p->z;
    return out;
}

// @ 0x00451330
void Block2::SetPreviousPosition(Vector3 position)
{
    mPreviousPosition = position;
    mHasPreviousPosition = true;
}

// @ 0x00451360
void Block2::ResetVec194()
{
    mPreviousPosition = mVec48;
    mHasPreviousPosition = false;
}

// @ 0x004513a0
Vector3* Block2::GetVec194(Vector3* out)
{
    Vector3* p = &mPreviousPosition;
    out->x = p->x;
    out->y = p->y;
    out->z = p->z;
    return out;
}

namespace SP {
// @ 0x00451400
void cSPEditorBlock_s0045_0f70::Shutdown2()
{
    if (mTransformedHull) {
        mpModelWorld->ReleaseTransformedHull(&mTransformedHull);
        mTransformedHull = 0;
    }
    Sub_451ed0();
    if (mOwnerLink.IsPlaying())
        mOwnerLink.Stop();
    mOwnerLink.ReleaseHandle();
    mBooleanAttributes.set(1, true);
    void* pEditorModel = mpEditorModel;
    mpEditorModel = 0;

    mpPropList = 0;
    if (mpModel) {
        mpModelWorld->SetExternalEffectsTransform(mpModel, 0, 0);
        mpModel->RemoveFromWorld();
        mpModel = 0;
    }
    if (mpEffectsMaskModel) {
        mpEffectsMaskModel->RemoveFromWorld();
        mpEffectsMaskModel = 0;
    }
    mpModelWorld = 0;

    while (!mChildren.empty()) {
        if (mChildren[0]->mpHelper378) {
            mChildren[0]->mpHelper378->mField0 = 0;
            mChildren[0]->mpHelper378->mpObject = 0;
        }
        mChildren[0]->SetBooleanAttribute(0xc, false);
        RemoveChild(mChildren[0]);
    }
    if (HasParent())
        mpParent->RemoveChild(this);

    if (mpBallConnectorHandle) {
        mpBallConnectorHandle->Dispose();
        mpBallConnectorHandle = 0;
    }
    if (mpSocketConnectorModel) {
        mpSocketConnectorModel->mpOwner = 0;
        mpSocketConnectorModel->RemoveFromWorld();
        // Same steps as AutoRefCount_s0045_0f70::operator=; the trailing
        // reservation keeps two dead dwords between pTemp and the target.
        struct SocketRef {
            static __forceinline void Assign(AutoRefCount_s0045_0f70<cMWModel_s0045_0f70>& target,
                                             cMWModel_s0045_0f70* pObject)
            {
                if (pObject != target.mpObject) {
                    cMWModel_s0045_0f70* const pTemp = target.mpObject;
                    if (pObject)
                        pObject->AddRef();
                    target.mpObject = pObject;
                    if (pTemp)
                        pTemp->Release();
                }
                ScratchSlots_s0045_0f70<2>();
            }
        };
        SocketRef::Assign(mpSocketConnectorModel, 0);
    }

    int n = mMorphHandles.size();
    for (int i = 0; i < n; i++) {
        if (mMorphHandles[i])
            mMorphHandles[i]->Dispose();
    }
    ScratchSlots_s0045_0f70<3>();
    mMorphHandles.clear();

    if (mpRotationBallHandle) {
        mpRotationBallHandle->Shutdown();
        mpRotationBallHandle = 0;
    }
    for (int j = 0; j < 3; j++) {
        if (mAxisHandles[j]) {
            mAxisHandles[j]->Dispose();
            mAxisHandles[j] = 0;
        }
    }
    if (mpHelper378) {
        mpHelper378->Shutdown();
        delete mpHelper378;
    }
    if (mpSymmetricBlock && mIsSymmetric) {
        mpSymmetricBlock->Sub_453500(true);
        Sub_453500(false);
    }
    Sub_438df0(0);
    Sub_438cc0(0);
}
}  // namespace SP

// @ 0x00451e20
__declspec(noinline) void Block2::SetPtr188(void* p)
{
    mPtr188 = p;
    RebuildPhysicsShape();
}

// @ 0x00451e50
void Block2::SetSub38(void* p)
{
    if (mSub18c != 0) {
        SubInner* q = &mSub18c->inner;
        q->field = p;
    }
}

// @ 0x00451e90
void* Block2::GetSub38()
{
    if (mSub18c != 0) {
        SubInner* q = &mSub18c->inner;
        void* result = q->field;
        return result;
    }
    return 0;
}

// @ 0x00451ed0
void Block2::Reset188()
{
    Release();
    mPtr188 = 0;
}

// @ 0x00451ef0
void cSPEditorBlock_s0045_1ef0::FUN_00451ef0(void* obj)
{
    Release();
    int n = 6;
    (void)n;
    if (mPhysObj != 0)
        Release();
    mPhysObj = (HkWorldObject*)obj;
    if (mPhysObj != 0) {
        mWorld->addEntity(mPhysObj, 1);
        mWorld->FUN_01084fa0(mPhysObj, 0, 1);
        FUN_00448fa0(mVec48, 1);
        FUN_0044a0e0(mMatA8, true);
        mFlag1a8 = false;
    }
}

// @ 0x00451fe0
__declspec(noinline) void cSPEditorBlock_s0045_1ef0::Release()
{
    if (mPhysObj != 0) {
        HkEntity* e = *(HkEntity**)((char*)mPhysObj + 8);
        char c;
        e->FUN_01083110(&c, mPhysObj);
        mPhysObj->removeReference();
    }
    mPhysObj = 0;
}

// @ 0x00452040
__declspec(noinline) void cSPEditorBlock_s0045_1ef0::RebuildPhysicsShape()
{
    mFlag1a8 = true;
    if (mWorld != 0)
        FUN_00451ef0(BuildNewPhysicsShape());
}

// 0x00452080: byte-exact lift of match/slices/s00452080/s00452080.cpp; stand-in types renamed to _s00452080.
class hkMemory { public: static hkMemory* s_instance; };  // 0x016E4178
void GetHavokRotationFromMatrix(void* matrix, void* rotation);  // 0x004A92C0
namespace mig_00452080 {

#pragma pack(push, 4)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

typedef float hkReal;

class hkMemory {
public:
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3();
    virtual void* allocateChunk(int nbytes, int cl);                 // +0x10
    virtual void deallocateChunk(void* p, int nbytes, int cl);       // +0x14
    static hkMemory& getInstance() { return *(hkMemory*)::hkMemory::s_instance; }  // 0x016E4178
};

class hkThreadMemory_s00452080 : public ::hkThreadMemory {
public:
    static hkThreadMemory_s00452080& getInstance() { return *(hkThreadMemory_s00452080*)TlsGetValue(::g_hkThreadMemoryTlsIndex); }
};

#define HK_DECLARE_CLASS_ALLOCATOR_s00452080(CLS) \
    void* operator new(unsigned int nbytes) { \
        hkReferencedObject_s00452080* b = static_cast<hkReferencedObject_s00452080*>(hkMemory::getInstance().allocateChunk(nbytes, CLS)); \
        b->m_memSizeAndFlags = (unsigned short)nbytes; \
        return b; } \
    void operator delete(void* p) { \
        hkReferencedObject_s00452080* b = static_cast<hkReferencedObject_s00452080*>(p); \
        hkMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, CLS); }

class hkBaseObject_s00452080 {
public:
    virtual ~hkBaseObject_s00452080() {}
};

class hkReferencedObject_s00452080 : public hkBaseObject_s00452080 {
public:
    HK_DECLARE_CLASS_ALLOCATOR_s00452080(0x12)
    unsigned short m_memSizeAndFlags;           // +0x4
    short m_referenceCount;                     // +0x6
    virtual ~hkReferencedObject_s00452080() {}
    __forceinline void removeReference()
    {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0)
                delete this;
        }
    }
};

class __declspec(align(16)) hkVector4_s00452080 {
public:
    hkReal x, y, z, w;
    hkVector4_s00452080() {}
    hkVector4_s00452080(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
    __forceinline void operator=(const hkVector4_s00452080& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setZero4() { x = y = z = w = 0.0f; }
    hkReal& operator()(int i) { return (&x)[i]; }
};

class hkMatrix3_s00452080 {
public:
    hkVector4_s00452080 m_col0, m_col1, m_col2;
    void operator=(const hkMatrix3_s00452080& m);                              // 0x0044A8C0
    hkVector4_s00452080& getColumn(int i) { return (&m_col0)[i]; }
    hkReal& operator()(int r, int c) { return getColumn(c)(r); }
    __forceinline void setIdentity()
    {
        hkVector4_s00452080 zero;
        zero.setZero4();
        getColumn(0) = zero;
        getColumn(1) = zero;
        getColumn(2) = zero;
        hkReal one = 1.0f;
        (*this)(0, 0) = one;
        (*this)(1, 1) = one;
        (*this)(2, 2) = one;
    }
};
class hkRotation_s00452080 : public hkMatrix3_s00452080 {};

class hkTransform_s00452080 {
public:
    hkRotation_s00452080 m_rotation;                      // +0x0
    hkVector4_s00452080 m_translation;                    // +0x30
    hkRotation_s00452080& getRotation() { return m_rotation; }
    __forceinline void setIdentity() { m_rotation.setIdentity(); m_translation.setZero4(); }
    void setTranslation(const hkVector4_s00452080& t) { m_translation = t; }
};

template <class T> class hkArray {
public:
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() { releaseMemory(); }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void releaseMemory()
    {
        if ((m_capacityAndFlags & 0x80000000) == 0)
            hkThreadMemory_s00452080::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x14);
    }
};

struct hkStridedVertices {
    const hkReal* m_vertices;
    int m_numVertices;
    int m_striding;
};

struct hkGeometry {
    hkArray<hkVector4_s00452080> m_vertices;              // +0x0
    hkArray<hkVector4_s00452080> m_triangles;             // +0xc (Triangle, 12 bytes; only the dtor touches it)
    hkGeometry();                                                    // 0x00453400
    ~hkGeometry();                                                   // 0x00453460
};

class hkGeometryUtility { public:
    // "LtCreateConvex"/"Hull" timer
    static void createConvexGeometry(const hkStridedVertices& verts, hkGeometry& geometryOut,
                                      hkArray<hkVector4_s00452080>& planeEquationsOut, int flags);  // 0x010EDF70
};

struct hkMassProperties {
    hkReal m_volume;                            // +0x0
    hkReal m_mass;                              // +0x4
    hkVector4_s00452080 m_centerOfMass;                   // +0x10
    hkMatrix3_s00452080 m_inertiaTensor;                  // +0x20
    hkMassProperties();                                              // 0x00453250
};

class hkInertiaTensorComputer { public:
    static int computeVertexHullVolumeMassProperties(const hkReal* vertexIn, int striding, int numVertices,
                                                      hkReal mass, hkMassProperties& result);  // 0x011252D0
    static int computeBoxVolumeMassProperties(const hkVector4_s00452080& halfExtents, hkReal mass,
                                               hkMassProperties& result);                    // 0x01124110
};

extern hkReal hkConvexShapeDefaultRadius;                            // 0x015BA104

class hkShape_s00452080 : public hkReferencedObject_s00452080 { public: int m_userData; };
class hkConvexShape : public hkShape_s00452080 { public: hkReal m_radius; };  // +0xc
class hkBoxShape : public hkConvexShape {
public:
    HK_DECLARE_CLASS_ALLOCATOR_s00452080(0x24)
    hkVector4_s00452080 m_halfExtents;                    // +0x10
    hkBoxShape(const hkVector4_s00452080& halfExtents, hkReal radius);        // 0x010C05D0
};
class hkConvexTranslateShape : public hkConvexShape {
public:
    HK_DECLARE_CLASS_ALLOCATOR_s00452080(0x24)
    hkConvexShape* m_childShape;                // +0x10
    hkVector4_s00452080 m_translation;                    // +0x20
    hkConvexTranslateShape(const hkConvexShape* childShape, const hkVector4_s00452080& translation);  // 0x010BFEB0
};
class hkConvexVerticesShape : public hkConvexShape {
public:
    HK_DECLARE_CLASS_ALLOCATOR_s00452080(0x24)
    uint32_t pad10[(0x50 - 0x10) / 4];
    hkConvexVerticesShape(hkStridedVertices vertsIn, const hkArray<hkVector4_s00452080>& planeEquations,
                           hkReal radius);                            // 0x010C1FE0
};

#pragma pack(push, 8)
struct hkPropertyValue_s00452080 {
    uint64_t m_data;
    hkPropertyValue_s00452080(void* p) { m_data = (uint32_t)p; }
};
#pragma pack(pop)

class hkRigidBodyCinfo { public:
    unsigned int m_collisionFilterInfo;         // +0x0
    hkShape_s00452080* m_shape;                           // +0x4
    uint32_t pad08[2];
    hkVector4_s00452080 m_position;                       // +0x10
    hkVector4_s00452080 m_rotation;                       // +0x20
    hkVector4_s00452080 m_linearVelocity;                 // +0x30
    hkVector4_s00452080 m_angularVelocity;                // +0x40
    hkMatrix3_s00452080 m_inertiaTensor;                  // +0x50
    hkVector4_s00452080 m_centerOfMass;                   // +0x80
    hkReal m_mass;                              // +0x90
    hkReal m_linearDamping;                     // +0x94
    hkReal m_angularDamping;                    // +0x98
    hkReal m_friction;                          // +0x9c
    hkReal m_restitution;                       // +0xa0
    hkReal m_maxLinearVelocity;                 // +0xa4
    hkReal m_maxAngularVelocity;                // +0xa8
    hkReal m_allowedPenetrationDepth;           // +0xac
    signed char m_motionType;                   // +0xb0
    signed char m_rigidBodyDeactivatorType;     // +0xb1
    signed char m_solverDeactivation;           // +0xb2
    signed char m_qualityType;                  // +0xb3
    hkRigidBodyCinfo();                                              // 0x01087ED0
};

class hkRigidBody_s00452080 : public hkReferencedObject_s00452080 {
public:
    HK_DECLARE_CLASS_ALLOCATOR_s00452080(0x2a)
    uint32_t pad08[(0xd0 - 0x8) / 4];
    hkRigidBody_s00452080(const hkRigidBodyCinfo& info);                       // 0x010878B0
    void setTransform(const hkTransform_s00452080& transform);                 // 0x01087890
    void addProperty(unsigned int key, hkPropertyValue_s00452080 value);      // 0x010825A0 (hkWorldObject)
};

// ---------------------------------------------------------------------------
// Spore math / model types
// ---------------------------------------------------------------------------
struct Vector3_s00452080 {
    float x, y, z;
    Vector3_s00452080() {}
    Vector3_s00452080(float a, float b, float c) { x = a; y = b; z = c; }
    Vector3_s00452080& operator=(const Vector3_s00452080& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
};
Vector3_s00452080 operator-(const Vector3_s00452080& a, const Vector3_s00452080& b);              // 0x0041DB10

// cSPVector3: same data, its converting copy ctor lives out of line.
struct cSPVector3_s00452080 : public Vector3_s00452080 {
    cSPVector3_s00452080(const Vector3_s00452080& v);                                    // 0x004098A0
};

struct Matrix3 { float m[9]; };                 // plain POD: copies with rep movsd
struct PODVector3 { float x, y, z; };           // plain POD: copies through integer regs
extern Matrix3 g_Matrix3Identity;                                    // 0x015D2428

struct BoundingBox {
    Vector3_s00452080 mMin, mMax;
    Vector3_s00452080 GetCenter();                                             // 0x00409B90
};

struct cSPTransform_s00452080 {
    unsigned short mFlags;                      // +0x0
    unsigned short mModificationCount;          // +0x2
    PODVector3 mTranslation;                    // +0x4
    float mScale;                               // +0x10
    Matrix3 mRotation;                          // +0x14
    cSPTransform_s00452080(const cSPTransform_s00452080& o);                             // 0x0040CE80
    cSPTransform_s00452080& operator=(const cSPTransform_s00452080& o);                  // 0x00537DC0
    void SetIdentity()
    {
        mRotation = g_Matrix3Identity;
        mScale = 1.0f;
        mTranslation = (*(PODVector3*)&(*(const Vector3*)&kZeroVec));
        mFlags = 0;
        mModificationCount = 0;
    }
    void SetScale(float s) { mScale = s; ++mModificationCount; }
};

namespace EA {
template <class T> class AutoRefCount {
public:
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
}

namespace SP {

struct PropertyValue {
    uint32_t pad00[4];
    unsigned short pad10;
    unsigned short mnType;                      // +0x12
    bool* GetValueBool();                                            // 0x0041E920
};

class cPropertyList {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0c();
    virtual void _v10(); virtual void _v14(); virtual void _v18();
    virtual bool HasProperty(uint32_t id);                           // +0x1c
    virtual void _v20();
    virtual bool GetProperty(uint32_t id, PropertyValue*& result);        // +0x24
};

inline bool GetBool(cPropertyList* pPropList, uint32_t propID, bool& dst)
{
    PropertyValue* prop;
    if (pPropList && pPropList->GetProperty(propID, prop) && prop->mnType == 1) {
        dst = *prop->GetValueBool();
        return true;
    }
    return false;
}

struct cMWModel_s00452080 { private:
public:
    uint32_t pad00[2];
    cSPTransform_s00452080 mTransform;                    // +0x8
};

struct HullVertices {
    float* mpData;
    float& operator[](int i) { return *(mpData + i); }
};

struct cMWTransformedHull_s00452080 {
    int mStride;                                // +0x0
    int field_4;                                // +0x4
    int mNumVertices;                           // +0x8
    int mNumFaces;                              // +0xc
    HullVertices mVertices;                     // +0x10
};

class cIModelWorld_s00452080 {
public:
    virtual void _v00(); virtual void _v04(); virtual void _v08(); virtual void _v0c();
    virtual void _v10(); virtual void _v14(); virtual void _v18(); virtual void _v1c();
    virtual void _v20(); virtual void _v24(); virtual void _v28(); virtual void _v2c();
    virtual void _v30(); virtual void _v34(); virtual void _v38(); virtual void _v3c();
    virtual void _v40(); virtual void _v44(); virtual void _v48(); virtual void _v4c();
    virtual void _v50(); virtual void _v54(); virtual void _v58(); virtual void _v5c();
    virtual void _v60(); virtual void _v64(); virtual void _v68(); virtual void _v6c();
    virtual void _v70(); virtual void _v74(); virtual void _v78(); virtual void _v7c();
    virtual void _v80(); virtual void _v84(); virtual void _v88(); virtual void _v8c();
    virtual void _v90(); virtual void _v94(); virtual void _v98(); virtual void _v9c();
    virtual void _va0(); virtual void _va4(); virtual void _va8(); virtual void _vac();
    virtual void _vb0(); virtual void _vb4(); virtual void _vb8(); virtual void _vbc();
    virtual void _vc0(); virtual void _vc4(); virtual void _vc8(); virtual void _vcc();
    virtual void _vd0(); virtual void _vd4(); virtual void _vd8();
    virtual void GetTransformedHull(cMWModel_s00452080* model, cMWTransformedHull_s00452080*& hull);  // +0xdc
};

class cSPEditorHandleDeform_s00452080 {
public:
    uint32_t pad000[0x180 / 4];
    float mValue;                               // +0x180
};

template <class T> struct HandleVector {
    T* mpBegin;
    T* mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int n) { return *(mpBegin + n); }
};

class cSPEditorBlock_s00452080 {
public:
    uint32_t pad000[0xc / 4];
    EA::AutoRefCount<cPropertyList> mpPropList;     // +0xc
    EA::AutoRefCount<cMWModel_s00452080> mpModel;             // +0x10
    uint32_t pad014;
    EA::AutoRefCount<cIModelWorld_s00452080> mpModelWorld;    // +0x18
    uint32_t pad01c[(0x48 - 0x1c) / 4];
    Vector3_s00452080 mPosition;                              // +0x48
    uint32_t pad054[(0x60 - 0x54) / 4];
    Matrix3 mTotalOrientation;                      // +0x60
    uint32_t pad084[(0x1a4 - 0x84) / 4];
    cMWTransformedHull_s00452080* mHullData;                  // +0x1a4
    uint32_t pad1a8[(0x1d8 - 0x1a8) / 4];
    float mScale;                                   // +0x1d8
    uint32_t pad1dc[(0x6cc - 0x1dc) / 4];
    HandleVector<EA::AutoRefCount<cSPEditorHandleDeform_s00452080> > mDeformationHandles;  // +0x6cc

    BoundingBox GetBBox(int type, bool a, bool b);                   // 0x0044AE00
    void SetDeformationHandleValue(int idx, float value, float* a, bool b, bool c);  // 0x0043D690
    mig_00452080::hkRigidBody_s00452080 *BuildNewPhysicsShape();
};

namespace EditorUtils {
}

// @ 0x00452080
hkRigidBody_s00452080* cSPEditorBlock_s00452080::BuildNewPhysicsShape()
{
    hkRigidBodyCinfo info;
    hkRigidBody_s00452080* body = 0;

    for (int i = 0, count = mDeformationHandles.size(); i < count; ++i)
        SetDeformationHandleValue(i, mDeformationHandles[i]->mValue, 0, false, false);

    bool useHull;
    if (!GetBool(mpPropList, 0x590aa7f, useHull))
        useHull = false;

    BoundingBox bbox = GetBBox(1, false, false);
    cSPVector3_s00452080 size(bbox.mMax - bbox.mMin);

    if (useHull && mpPropList->HasProperty(0xf9efc0)) {
        // Fetch the hull with the model at identity rotation/translation and the block scale.
        cSPTransform_s00452080 savedTransform(mpModel->mTransform);
        mpModel->mTransform.SetIdentity();
        mpModel->mTransform.SetScale(mScale);
        mpModelWorld->GetTransformedHull(mpModel, mHullData);
        mpModel->mTransform = savedTransform;

        if (mHullData && mHullData->mNumFaces != 0) {
            hkStridedVertices verts;
            verts.m_vertices = &mHullData->mVertices[0];
            verts.m_numVertices = mHullData->mNumVertices;
            verts.m_striding = mHullData->mStride;
            hkGeometry geometry;
            hkArray<hkVector4_s00452080> planeEquations;
            hkGeometryUtility::createConvexGeometry(verts, geometry, planeEquations, 1);

            hkConvexVerticesShape* shape = new hkConvexVerticesShape(verts, planeEquations, 0.0f);
            info.m_shape = shape;
            info.m_position.set(0.0f, 0.0f, 0.0f, 0.0f);
            info.m_motionType = 6;

            hkMassProperties massProperties;
            info.m_mass = size[0] * size[1] * size[2];
            hkInertiaTensorComputer::computeVertexHullVolumeMassProperties(
                &mHullData->mVertices[0], mHullData->mStride, mHullData->mNumVertices, info.m_mass, massProperties);
            info.m_inertiaTensor = massProperties.m_inertiaTensor;
            info.m_centerOfMass = massProperties.m_centerOfMass;
            info.m_mass = massProperties.m_mass;

            body = new hkRigidBody_s00452080(info);
            shape->removeReference();
        }
    } else {
        Vector3_s00452080 position;
        position = mPosition;
        Vector3_s00452080 halfExtents(size[0] * 0.5f, size[1] * 0.5f, size[2] * 0.5f);

        hkBoxShape* box = new hkBoxShape(hkVector4_s00452080(halfExtents[0], halfExtents[1], halfExtents[2]),
                                          hkConvexShapeDefaultRadius);
        box->m_radius = 0.01f;

        Vector3_s00452080 center = GetBBox(0, false, false).GetCenter();
        Vector3_s00452080 offset;
        offset = center - position;
        hkConvexTranslateShape* translated =
            new hkConvexTranslateShape(box, hkVector4_s00452080(offset[0], offset[1], offset[2]));
        info.m_shape = translated;
        info.m_motionType = 6;

        hkTransform_s00452080 transform;
        transform.setIdentity();
        transform.setTranslation(hkVector4_s00452080(position[0], position[1], position[2]));
        ::GetHavokRotationFromMatrix((void*)&mTotalOrientation, (void*)&transform.getRotation());

        info.m_restitution = 0.0f;
        info.m_mass = size[0] * size[1] * size[2];
        hkMassProperties massProperties;
        hkInertiaTensorComputer::computeBoxVolumeMassProperties(
            hkVector4_s00452080(halfExtents[0], halfExtents[1], halfExtents[2]), info.m_mass, massProperties);
        info.m_inertiaTensor = massProperties.m_inertiaTensor;
        info.m_centerOfMass = massProperties.m_centerOfMass;
        info.m_mass = massProperties.m_mass;
        info.m_rigidBodyDeactivatorType = 1;

        body = new hkRigidBody_s00452080(info);
        body->setTransform(transform);
        box->removeReference();
    }

    if (body)
        body->addProperty(0, hkPropertyValue_s00452080(this));
    return body;
}

} // namespace SP
} // namespace mig_00452080

#pragma pack(pop)

// Globals this file owns
const float kMaxTolerance = 0.13f;   // 0x013ec2e0
const float kMinTolerance = 0.01f;   // 0x013ec2e4
V3Q g_defaultCenter;   // 0x015d255c
const float kRotAngle = 0.0f;   // 0x015d257c
namespace mig_00452080 {
Matrix3 g_Matrix3Identity;   // 0x015d2428
}
