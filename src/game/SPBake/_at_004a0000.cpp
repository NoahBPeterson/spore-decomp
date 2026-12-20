// src/game/SPBake/_at_004a0000.cpp -- migrated from slice(s) s004ad550, s004ac610, s004ab690, s004aa760 by tools/migrate/rewrite.py
// Object file: SPBake/_at_004a0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/RefCountTemplate.h"

// unnamed retail callees and globals (address in the comment)
#include <new>
#include "EA/ResourceMan/Key.h"
#include "SP/cISPEditorNameProvider.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include "cSPBoundingBox.h"
#include "cSPColorRGB.h"
struct Transform;
struct cSPBoundingBox_s0043_e3f0 {  // defined in SPBake/SPEditorBlock.cpp
    void Add(cSPBoundingBox_s0043_e3f0 const&);  // 0x0043f050
};
namespace SP {
struct cSPEditorBlock_s0045_0f70 {  // defined in SPBake/SPEditorBlock.cpp
    void Shutdown2();  // 0x00451400
}; }
struct BoundingBox {  // defined in SPBake/SPEditorBaker.cpp
    void Reset();  // 0x00409c00
    void TransformBy(Transform const&);  // 0x00409dd0
};
struct Block2 {  // defined in SPBake/SPEditorBlock.cpp
    void Reset188();  // 0x00451ed0
};
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0

// ---- items of slice s004aa760 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct V3 {
    float x, y, z;
    V3(const V3& src) : x(src.x), y(src.y), z(src.z) {} // inline form of 0x004098a0
};
struct Item { float a; V3 b; };
struct DequeIt {
    uint8_t* cur;    // +0x0
    uint8_t* first;  // +0x4
    uint8_t* last;   // +0x8
    uint8_t** node;  // +0xc
    void SetSubarray(void** subarray);  // 0x569340
    DequeIt* Inc();  // 0x4ab210
};
struct DequeBase {
    void* map;        // +0x0
    uint32_t mapSize; // +0x4
    DequeIt begin_;   // +0x8
    DequeIt end_;     // +0x18
    uint32_t alloc[8];// +0x28 allocator storage
    void* AllocNode();                    // 0x4ab320
    void  DequeAlloc(unsigned int n);     // 0x4ab350
    void  ReallocNodeMap(unsigned int n, int flag);  // 0x503470
    void* DoAllocatePtrArray(int n);      // 0x56a240
    void* PushFront(void* value);         // 0x4ab130
};
struct Big34 {
    uint32_t key;
    cSPTransform transform;
    Big34(const Big34& other) : key(other.key), transform(other.transform) {
        // Preserve the unread frame of the declined inline transform copy.
        uint32_t unused[14];
    }
};
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix36; // 0x0041cb40 is Matrix33Template<float,0>::Assign
struct M36 : Matrix36 {
    // The retail derived copy retains this unused inline frame after its base copy.
    M36(const M36& other) { Matrix36::Assign(other); uint32_t unused[11]; }
};
static inline const unsigned int& max_alt(const unsigned int& a, const unsigned int& b)
{
    return a < b ? b : a;
}
// ---- items of slice s004aa760 end

// unnamed retail callees and globals that name local stubs (address in the comment)
Item* CopyItems(Item* begin, Item* end, Item* out);  // 0x004ab5b0

// ---- items of slice s004ab690 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];                                         // 0x01667bac
struct Vector3T {                                                        // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T() {}
    Vector3T(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3T(const Vector3T& v) : x(v.x), y(v.y), z(v.z) {}
};
struct cSPVector3_s004a_b690 : Vector3T {
    cSPVector3_s004a_b690() {}
    cSPVector3_s004a_b690(float ax, float ay, float az) : Vector3T(ax, ay, az) {}
    cSPVector3_s004a_b690& operator=(const Vector3T& v) { Vector3T::operator=(v); return *this; }
};
cSPVector3_s004a_b690 operator-(const Vector3T& a, const Vector3T& b);              // 0x0041db10
cSPVector3_s004a_b690 operator*(const Vector3T& a, const float& s);                 // 0x0041dca0
cSPVector3_s004a_b690 operator/(const Vector3T& a, const float& s);                 // 0x00453880
cSPVector3_s004a_b690& operator+=(cSPVector3_s004a_b690& a, const cSPVector3_s004a_b690& b);             // 0x0041ddb0
struct cSPBoundingBox_s004a_b690 {
    cSPVector3_s004a_b690 mMin;
    cSPVector3_s004a_b690 mMax;
    cSPVector3_s004a_b690 GetCorner(uint32_t mask) const;                           // 0x0043f290
};
struct cSPColorRGB_s004a_b690 : Vector3T {                                          // user-provided empty ctor
    cSPColorRGB_s004a_b690() {}
};
cSPColorRGB_s004a_b690 gDefaultSkinColor;                                    // 0x015d68e8
namespace eastl {
struct sp_vector_allocator_s004a_b690 {
    sp_vector_allocator_s004a_b690() {}
    sp_vector_allocator_s004a_b690(const sp_vector_allocator_s004a_b690&);                     // 0x00429360
};
}
namespace eastl {
template <typename T, typename A = sp_vector_allocator_s004a_b690>
struct basic_string_s004a_b690 {
    T* mpBegin;                                                          // +0x00
    T* mpEnd;                                                            // +0x04
    T* mpCapacity;                                                       // +0x08
    A mAllocator;                                                        // +0x0c
    basic_string_s004a_b690() : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};
}
namespace eastl {
template <typename T, typename A = sp_vector_allocator_s004a_b690>
struct vector_s004a_b690 {
    T* mpBegin;                                                          // +0x00
    T* mpEnd;                                                            // +0x04
    T* mpCapacity;                                                       // +0x08
    A mAllocator;                                                        // +0x0c
    unsigned char mAllocatorPad[8 - sizeof(A)];
    vector_s004a_b690(const A& a = A()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int n) { return mpBegin[n]; }
};
}
struct BBoxVector {
    void* mpBegin;                                                       // +0x00
    void* mpEnd;                                                         // +0x04
    void* mpCapacity;                                                    // +0x08
    unsigned char mAllocatorPad[8];
    BBoxVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
};
namespace EA {
namespace ResourceMan {
struct Key_s004a_b690 {
    unsigned int mInstance;                                              // +0x00
    unsigned int mType;                                                  // +0x04
    unsigned int mGroup;                                                 // +0x08
    Key_s004a_b690() { mInstance = 0; mType = 0; mGroup = 0; }
};
}
}
namespace EA {
template <typename T>
class RefCountTemplate_s004a_b690 {
 public:
    T mCount;
    RefCountTemplate_s004a_b690() : mCount(0) {}
    virtual ~RefCountTemplate_s004a_b690();
};
}
namespace EA {
template <class T> struct AutoRefCount_s004a_b690 {
    T* mpObject;
    AutoRefCount_s004a_b690() { mpObject = 0; if (mpObject != 0) mpObject->AddRef(); }
    operator T*() const { return mpObject; }
};
}
namespace SP {
class cSPEditorModel_s004a_b690;
}
namespace SP {
class cSPEditorPhysicsWorld_s004a_b690 {
 public:
    void* mpVtbl;                                                        // +0x00
    int mRefCount;                                                       // +0x04
    void AddRef() { int c = mRefCount + 1; mRefCount = mRefCount + 1; (void)c; }
};
}
namespace SP {
class cSPEditorBlock_s004a_b690 {
 public:
    char pad0[0x48];
    Vector3T mPosition;                                                  // +0x48
    char pad1[0x33c - 0x54];
    cSPEditorBlock_s004a_b690* mLink33c;                                            // +0x33c
    char pad2[0x3e0 - 0x340];
    cSPEditorBlock_s004a_b690* mPartner;                                            // +0x3e0
    char pad3[0xdc8 - 0x3e4];
    uint32_t mFlags[4];                                                  // +0xdc8

    bool IsFlagSet(unsigned int index)
    {
        bool result;
        uint32_t flag;
        if (index < 0x3c) { flag = mFlags[index / 32]; result = (flag & (1u << (index % 32))) != 0; }
        else { result = false; }
        return result;
    }
    const Vector3T& GetPosition() { return mPosition; }
    cSPEditorBlock_s004a_b690* GetPartner() { return mPartner; }
    void sub_435be0(cSPEditorModel_s004a_b690* model);                              // 0x00435be0 (thiscall on the block, one stack arg)
    void sub_449ed0();                                                   // 0x00449ed0
    bool IsInChain(cSPEditorBlock_s004a_b690* other);                               // 0x0044a9a0
    cSPBoundingBox_s004a_b690 GetBBox(int type, bool a, bool b);                    // 0x0044ae00
};
}
namespace SP {
class cISPEditorNameProvider_s004a_b690 {
 public:
    cISPEditorNameProvider_s004a_b690() {}
    virtual void SetName(wchar_t const*);
    virtual wchar_t const* GetName() const;
    virtual void SetDescription(wchar_t const*);
    virtual wchar_t const* GetDescription() const;
    virtual void slot4();
    virtual void slot5();
    virtual ~cISPEditorNameProvider_s004a_b690();
};
}
namespace SP {
extern void* g_vtbl_model_a;                                             // 0x013ef624
}
namespace SP {
extern void* g_vtbl_model_b;                                             // 0x013ef620
}
namespace SP {
extern void* g_vtbl_ability;                                             // 0x013ef094
}
namespace SP {
extern void __fastcall FUN_004fd940(void* self);                         // 0x004fd940
}
namespace SP {
extern void __fastcall WString_FreeBuffer(void* str);                    // 0x004237d0
}
namespace SP {
extern void __fastcall FUN_004453eb0_vector_dtor(void* vec);             // 0x004453eb0
}
namespace SP {
class cSPEditorModel_s004a_b690 : public cISPEditorNameProvider_s004a_b690, public EA::RefCountTemplate_s004a_b690<int> {
 public:
    cSPEditorModel_s004a_b690();                                                    // 0x004ab690
    void ModelTeardown();                                                // 0x004aba00
    void AddBlock(cSPEditorBlock_s004a_b690* block, bool flag);                     // 0x004abaf0
    cSPVector3_s004a_b690 GetNearestBlockPointToPoint(cSPVector3_s004a_b690 point, cSPEditorBlock_s004a_b690* ignoreBlock,
                                           bool usePositions, bool flatten, cSPVector3_s004a_b690 axis); // 0x004abbc0
    cSPVector3_s004a_b690 GetBestBlockPointBasedOnDistance(cSPVector3_s004a_b690 point, cSPEditorBlock_s004a_b690* ignoreBlock, cSPVector3_s004a_b690 axis,
                                                bool findNearest, bool usePositions, bool flatten, bool useChain); // 0x004abc50
    cSPEditorBlock_s004a_b690* FindNearestFlag7Block(cSPVector3_s004a_b690 point);              // 0x004ac480
    void sub_4adfc0(int v);                                             // 0x004adfc0 (thiscall on the model, one stack arg)

    EA::ResourceMan::Key_s004a_b690 mKey;                                           // +0x0c
    eastl::vector_s004a_b690<EA::AutoRefCount_s004a_b690<cSPEditorBlock_s004a_b690>, eastl::sp_vector_allocator_s004a_b690> mBlockList; // +0x18
    bool mbAllBlocksLoaded;                                              // +0x2c
    EA::AutoRefCount_s004a_b690<cSPEditorPhysicsWorld_s004a_b690> mPhysicsWorld;               // +0x30
    bool mUseDynamics;                                                   // +0x34
    float mBounds;                                                       // +0x38
    float mFeetBounds;                                                   // +0x3c
    float mMinHeight;                                                    // +0x40
    float mMaxHeight;                                                    // +0x44
    float mMinimumLeglessCreatureHeight;                                 // +0x48
    bool mShowHiddenHandles;                                             // +0x4c
    bool mShowBoneLengthHandles;                                         // +0x4d
    bool mUseBoundsForDelete;                                            // +0x4e
    bool mUsingSymmetry;                                                 // +0x4f
    bool mSkinNeedsUpdating;                                             // +0x50
    bool mChanged;                                                       // +0x51
    unsigned int mModelTranslationOptions;                               // +0x54
    int mModelType;                                                      // +0x58
    eastl::basic_string_s004a_b690<wchar_t> mName;                                  // +0x5c
    eastl::basic_string_s004a_b690<wchar_t> mDescription;                           // +0x6c
    eastl::basic_string_s004a_b690<wchar_t> mCleanName;                             // +0x7c
    unsigned int mSkinEffects[3];                                        // +0x8c
    unsigned int mSkinEffectSeeds[3];                                    // +0x98
    cSPColorRGB_s004a_b690 mSkinColors[3];                                          // +0xa4
    BBoxVector mBBoxesOverride;                                          // +0xc8
};
}
// ---- items of slice s004ab690 end

// ---- items of slice s004ac610 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
struct Matrix33T {                              // rw::math::fpu::Matrix33Template<float,0>
    cSPVector3 xAxis, yAxis, zAxis;
};
cSPVector3 operator*(const cSPVector3& v, const Matrix33T& m);   // @ 0x41daf0
cSPVector3 operator-(const cSPVector3& v);                       // @ 0x422020
cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b);    // @ 0x41dc10
cSPVector3& operator+=(cSPVector3& a, const cSPVector3& b);        // @ 0x41ddb0
template<class T> struct AutoRefCount {
    T* mpObject;
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template<class T> struct CtorSlots { static void Reserve() {} static void ReserveClear() {} };
template<class T> struct AutoRefCount;
template<class T> struct CtorSlots<AutoRefCount<T> > { static void Reserve() { ScratchSlots<1>(); } static void ReserveClear() { ScratchSlots<3>(); } };
template<class T> struct VectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    VectorBase() : mpBegin(0), mpEnd(0), mpCapacity(0) { CtorSlots<T>::Reserve(); }
    ~VectorBase();                                           // @ 0x425990 (shared)
};
template<class T> struct vector : VectorBase<T> {
    vector() {}
    ~vector() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    T* erase(T* first, T* last);                             // @ 0x4769b0 / 0x454280
    T* erase(T* position);                                   // @ 0x454330
    void clear() { erase(mpBegin, mpEnd); ScratchSlots<4>(); CtorSlots<T>::ReserveClear(); }
    bool empty() const;                                      // @ 0x526430
    void DoDestroyValues(T* first, T* last) { for (; first < last; ++first) first->~T(); }
};
template<int N> struct bitset {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
namespace SP {
class cSPEditorBlock_s004a_c610 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x33c - 4];
    AutoRefCount<cSPEditorBlock_s004a_c610> mParentBlock;  // +0x33c
    vector<AutoRefCount<cSPEditorBlock_s004a_c610> > mSymmetricBlocks;   // +0x340
    char pad1[0x3e0 - 0x354];
    int mUIState;                               // +0x3e0
    char pad2[0x5e8 - 0x3e4];
    int mCost;                                  // +0x5e8
    int mComplexity;                            // +0x5ec
    int mPartType;                              // +0x5f0
    float mWeight;                              // +0x5f4
    char pad3[0xdc8 - 0x5f8];
    bitset<60> mFlags;                          // +0xdc8

    cSPEditorBlock_s004a_c610* GetParent() const { return mParentBlock; }
    int GetUIState() const { return mUIState; }
    int GetPartType() const { return mPartType; }
    bool IsPaintable();                                      // @ 0x44c030
    bool HasAnimation();                                     // @ 0x44b780
    bool IsAnimating(bool b);                                // @ 0x43e8d0
    bool IsPlaying();                                        // @ 0x43e920
    void StopAnimation();                                    // @ 0x43e9c0
    void ResetAnimation(bool b);                             // @ 0x43ea40
    void SetModelFlags(int flags);                           // @ 0x44b7b0
    void SetPhysicsGroup(int group);                         // @ 0x451e20
    void SetIndex(int index);                                // @ 0x451e50
};  // namespace SP
}
namespace EA {
template<class T> class RefCountTemplate_s004a_c610 { public:
    virtual void _v0();
    T mRefCount;                                // +0x04
    int AddRef() { T r = mRefCount + 1; mRefCount = mRefCount + 1; return r; }
    int Release();                                           // @ 0x453540
};
}
namespace SP {
class cSPEditorPhysicsWorld_s004a_c610 : public EA::RefCountTemplate_s004a_c610<int> { public:
    int GetGroup();                                          // @ 0x4b91c0
    void AttachModel(class cSPEditorModel_s004a_c610* model);          // @ 0x4b94a0
    void DetachModel(class cSPEditorModel_s004a_c610* model);          // @ 0x4b9570
};
}
namespace SP {
template<class T> struct AutoRefCountP {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    AutoRefCountP& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
}
// eastl::vector::clear as retail inlines it (the real eastl::vector header declares no clear()).
template<class T, class A> inline void ClearVector(eastl::vector<T, A>& v)
{
    v.erase(v.mpBegin, v.mpEnd);
    ScratchSlots<4>();
    ScratchSlots<3>();
}
namespace SP {
extern const wchar_t kDefaultName[];                         // @ 0x13ec468
}
namespace SP {
template<class I, class T> inline I find(I first, I last, const T& value)
{
    while ((first != last) && (*first != value)) ++first;
    return first;
}
}
namespace SP {
class cSPEditorModel_s004a_c610 { public:
    virtual void SetName(const uint32_t* name);              // 0x00
    virtual void _v1();
    virtual void SetDescription(const uint32_t* desc);       // 0x08
    char pad0[0x18 - 4];
    vector<AutoRefCount<cSPEditorBlock_s004a_c610> > mBlockList;        // +0x18
    bool mbAllBlocksLoaded;                     // +0x2c
    AutoRefCountP<cSPEditorPhysicsWorld_s004a_c610> mPhysicsWorld;      // +0x30
    char pad1[0x50 - 0x34];
    bool mSkinNeedsUpdating;                    // +0x50

    cSPEditorBlock_s004a_c610* GetRootSpine();
    cSPEditorBlock_s004a_c610* GetUnmatchedSpine();
    void RemoveBlock(cSPEditorBlock_s004a_c610* block, bool recursive, bool notify);
    bool DeleteBlock(cSPEditorBlock_s004a_c610* block, bool recursive);
    cSPEditorBlock_s004a_c610* GetBlock(uint32_t index);
    uint32_t GetBlockCount();                                // @ 0x4accf0
    void GetStats(int* cost, int* complexity, int* count, float* weight, int* parts);
    bool IsAnyBlockAnimating();
    bool IsAnyBlockPlaying();
    void ResetAnimations();
    void SetModelFlags(int flags);
    void SetPhysicsWorld(cSPEditorPhysicsWorld_s004a_c610* world);
    void SetIndices(int index);
    void NumberBlocks();
    bool CountsForStats();                                   // @ 0x4adc40
    void SetChanged(bool b);                                 // @ 0x4adfc0
};
}
// ---- items of slice s004ac610 end

// ---- items of slice s004ad550 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Matrix33T_s004a_d550 {                              // rw::math::fpu::Matrix33Template<float,0>
    cSPVector3 xAxis, yAxis, zAxis;
};
struct cSPMatrix3_s004a_d550 : Matrix33T_s004a_d550 {};
extern "C" cSPVector3& __cdecl ScaleInPlace(cSPVector3& v, const float& s);   // 0x0041dba0 (_ScaleInPlace, defined in SPGonzago/SPBlobShadow.cpp)
struct cSPTransform_s004a_d550 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    cSPMatrix3_s004a_d550 mRotation;
    cSPTransform_s004a_d550();                                          // 0x409930
    void SetTranslation(const cSPVector3& v) { mTranslation = v; mFlags |= 4; mModificationCount++; }
    void SetRotation(const cSPMatrix3_s004a_d550& m) { mRotation = m; mFlags |= 2; mModificationCount++; }
    void SetScale(float s) { mScale = s; mModificationCount++; }
};
struct cSPBoundingBox_s004a_d550 {
    cSPVector3 mMin, mMax;
    cSPBoundingBox_s004a_d550& operator=(const cSPBoundingBox_s004a_d550& b) { mMax = b.mMax; mMin = b.mMin; return *this; }
    cSPBoundingBox_s004a_d550();                                        // 0x409c00 (folded with Reset)
    cSPBoundingBox_s004a_d550(const cSPBoundingBox_s004a_d550& b);                 // 0x511140
};
struct cSPColorRGB_s004a_d550 {
    float r, g, b;
    cSPColorRGB_s004a_d550(const cSPColorRGB_s004a_d550& c) : r(c.r), g(c.g), b(c.b) {}
};
template<class T> struct AutoRefCount_s004a_d550 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template<class T> struct AutoRefCountP_s004a_d550 {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    AutoRefCountP_s004a_d550& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        ScratchSlots<3>();
        return *this;
    }
};
struct false_type { false_type() {} };
struct input_iterator_tag { input_iterator_tag() {} };
struct forward_iterator_tag : input_iterator_tag { forward_iterator_tag() {} };
struct bidirectional_iterator_tag : forward_iterator_tag { bidirectional_iterator_tag() {} };
struct random_access_iterator_tag : bidirectional_iterator_tag { random_access_iterator_tag() {} };
template<class T> struct vector_s004a_d550 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    T* begin() const { return mpBegin; }
    T* end() const { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    bool empty() const;                                      // 0x526430
    void DoAssignFromIterator(T* first, T* last, input_iterator_tag);  // 0x4b1cc0
    // __forceinline: plain inline is declined by /Ob1 inside GetBlockBoundingBoxes
    __forceinline void DoAssign(T* first, T* last, const false_type&) { DoAssignFromIterator(first, last, random_access_iterator_tag()); }
    void assign(T* first, T* last) { DoAssign(first, last, false_type()); }
    void resize(uint32_t n);                                 // 0x4aff80
};
struct wstring {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    wchar_t* begin() { return mpBegin; }
    wchar_t* end() { return mpEnd; }
    const wchar_t* c_str() const { return mpBegin; }
    static uint32_t CharStrlen(const wchar_t* p) { const wchar_t* pCurrent = p; while (*pCurrent) ++pCurrent; return (uint32_t)(pCurrent - p); }
    wstring& assign(const wchar_t* first, const wchar_t* last);   // 0x423650
    wstring& assign(const wchar_t* p) { return assign(p, p + CharStrlen(p)); }
};
namespace SP {
class cSPEditorModel_s004a_d550;
}
namespace SP {
class cSPEditorBlock_s004a_d550 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x48 - 4];
    cSPVector3 mPosition;                       // +0x48
    char pad1[0x60 - 0x54];
    cSPMatrix3_s004a_d550 mOrientation;                    // +0x60
    char pad2[0x1d8 - 0x84];
    float mUniformScale;                        // +0x1d8
    char pad3[0x33c - 0x1dc];
    AutoRefCount_s004a_d550<cSPEditorBlock_s004a_d550> mParentBlock;  // +0x33c
    char pad4[0xdc8 - 0x340];
    bitset<60> mFlags;                          // +0xdc8

    float GetUniformScale() const { return mUniformScale; }
    cSPBoundingBox_s004a_d550 GetBBox(int a, int b, int c);             // 0x44ae00
    bool IsSelectable();                                     // 0x435d40
    void ClearHighlight();                                   // 0x437890
    void SetHighlight(int state, int flags);                 // 0x437a60
    cSPVector3 GetSnapNormal(bool world);                      // 0x4381e0
    cSPVector3 GetSnapPosition(bool world);                    // 0x438120
    bool Snap(cSPVector3 position, cSPVector3 normal);           // 0x437b00
    bool Load(void* source, int group, float bounds, bool a, bool b);   // 0x450f70
};
}
namespace SP {
class cSPEditorPhysicsWorld_s004a_d550 { public:
    virtual void _v0();
    int mRefCount;                              // +0x04
    int AddRef() { return mRefCount++ + 1; }
    int Release();                                           // 0x453540
    int GetGroup();                                          // 0x4b91c0
    void AttachModel(cSPEditorModel_s004a_d550* model);                 // 0x4b94a0
};
}
namespace SP {
class cSPEditorModel_s004a_d550 { public:
    virtual void SetName(const wchar_t* name);               // 0x00
    virtual void _v1();
    virtual void SetDescription(const wchar_t* desc);        // 0x08
    char pad0[0x18 - 4];
    vector_s004a_d550<AutoRefCount_s004a_d550<cSPEditorBlock_s004a_d550> > mBlockList;        // +0x18
    bool mbAllBlocksLoaded;                     // +0x2c
    AutoRefCountP_s004a_d550<cSPEditorPhysicsWorld_s004a_d550> mPhysicsWorld;      // +0x30
    char pad1[0x38 - 0x34];
    float mBounds;                              // +0x38
    char pad2[0x5c - 0x3c];
    wstring mName;                              // +0x5c
    wstring mDescription;                       // +0x6c
    wstring mCleanName;                         // +0x7c
    uint32_t mSkinEffects[3];                   // +0x8c
    uint32_t mSkinEffectSeeds[3];               // +0x98
    cSPColorRGB_s004a_d550 mSkinColors[3];                 // +0xa4
    vector_s004a_d550<cSPBoundingBox_s004a_d550> mBBoxesOverride;     // +0xc8

    cSPBoundingBox_s004a_d550 GetBoundingBox(bool selectableOnly);
    void GetBlockBoundingBoxes(vector_s004a_d550<cSPBoundingBox_s004a_d550>& boxes);
    void SetBBoxesOverride(const vector_s004a_d550<cSPBoundingBox_s004a_d550>& boxes);
    uint32_t GetSkinEffect(int i);
    uint32_t GetSkinEffectSeed(int i);
    void SetSkinEffect(int i, uint32_t effect);
    void SetSkinEffectSeed(int i, uint32_t seed);
    void SetSkinColor(int i, cSPColorRGB_s004a_d550 color);
    cSPEditorBlock_s004a_d550* GetBlock(uint32_t index);                // 0x4accb0
    int GetBlockCount();                                     // 0x4accf0
    void ClearHighlights();
    void SetHighlights(int state);
    bool SnapBlocks();
    void Update();
    bool LoadBlocks(void* source, cSPEditorPhysicsWorld_s004a_d550* world, bool a, bool b);
};
}
// ---- items of slice s004ad550 end

inline M36* MoveM36StartImpl(M36* first, M36* last, M36* dst)
{
    for (; first != last; ++first, ++dst)
        new (dst) M36(*first);
    return dst;
}

inline M36* MoveM36Start(M36* first, M36* last, M36* dst)
{
    bool trivialMove = false;
    return MoveM36StartImpl(first, last, dst);
}

inline M36* MoveM36CommitImpl(M36* first, M36* last, M36* dst)
{
    for (; first != last; ++first, ++dst)
        first->~M36();
    return dst;
}

inline M36* MoveM36Commit(M36* first, M36* last, M36* dst)
{
    bool trivialMove = false;
    return MoveM36CommitImpl(first, last, dst);
}

// @ 0x004ab280
M36* CopyM36Range(M36* first, M36* last, M36* dst)
{
    M36* result = MoveM36Start(first, last, dst);
    MoveM36Commit(first, last, dst);
    return result;
}

// @ 0x004ab320
void* DequeBase::AllocNode()
{
    return EASTL_Allocate((char*)this + 0x28, 0x100, 4, 0);
}

// @ 0x004ab350
void DequeBase::DequeAlloc(unsigned int n)
{
    const unsigned int nNewPtrArraySize = (n >> 6) + 1;
    const unsigned int kMinPtrArraySize_ = 8;

    mapSize = max_alt(kMinPtrArraySize_, (nNewPtrArraySize + 2));
    map = DoAllocatePtrArray((int)mapSize);

    uint32_t** const pPtrArrayBegin = (uint32_t**)((char*)map + ((mapSize - nNewPtrArraySize) >> 1) * 4);
    uint32_t** const pPtrArrayEnd = pPtrArrayBegin + nNewPtrArraySize;
    uint32_t** pPtrArrayCurrent = pPtrArrayBegin;

    while (pPtrArrayCurrent < pPtrArrayEnd)
        *pPtrArrayCurrent++ = (uint32_t*)AllocNode();

    begin_.SetSubarray((void**)pPtrArrayBegin);
    begin_.cur = begin_.first;
    end_.SetSubarray((void**)(pPtrArrayEnd - 1));
    end_.cur = end_.first + (n % 0x40) * 4;
}

// @ 0x004ab450
extern "C" uint32_t** FillU32(uint32_t** out, uint32_t* param_dst, uint32_t param_count, uint32_t* param_src) throw(...)
{
    uint32_t z = param_count;
    uint32_t* n = param_dst;
    uint32_t v = *param_src;
    for (; z-- > 0; ++n)
        *n = v;
    *out = n;
    return out;
}

// @ 0x004ab4a0
void CopyItemsWrapper(Item* a, Item* b, Item* c)
{
    bool local = false;
    uint32_t unused[3];  // Reserve the original /Od frame slots.
    CopyItems(a, b, c);
}

inline Big34* CopyBig34Impl(Big34* first, Big34* last, Big34* dest)
{
    for (; first != last; ++first, ++dest)
        new (dest) Big34(*first);
    return dest;
}

// @ 0x004ab530
Big34* CopyBig34Range(Big34* first, Big34* last, Big34* dest)
{
    bool trivialCopy = false;
    return CopyBig34Impl(first, last, dest);
}

// @ 0x004ab5b0
Item* CopyItems(Item* begin, Item* end, Item* out)
{
    for (; begin != end; ++begin, ++out)
        new (out) Item(*begin);
    return out;
}

// @ 0x004ab690
namespace SP {
cSPEditorModel_s004a_b690::cSPEditorModel_s004a_b690()
: mbAllBlocksLoaded(false),
      mUseDynamics(false),
      mBounds(0.0f),
      mFeetBounds(0.0f),
      mMinHeight(-2.0f),
      mMaxHeight(2.0f),
      mMinimumLeglessCreatureHeight(0.0f),
      mShowHiddenHandles(false),
      mShowBoneLengthHandles(false),
      mUseBoundsForDelete(true),
      mUsingSymmetry(false),
      mSkinNeedsUpdating(false),
      mChanged(false),
      mModelTranslationOptions(0),
      mModelType(0)
{
    mName.clear();
    mDescription.clear();
    for (int i = 0; i < 3; ++i) {
        mSkinColors[i] = gDefaultSkinColor;
        mSkinEffects[i] = 0;
        mSkinEffectSeeds[i] = 0x4d2;
    }
}
}  // namespace SP

// ---- items of slice s004aba00 begin (frame shaping for the /Od lifted teardown)
#pragma pack(push, 1)
struct Fr0_s004aba00 {
    int dead0[4];
    int v_l76;
    int dead1[12];
    int v_l24;
    int dead2[3];
    int v_l8;
};
struct Fr1_s004aba00 {
    int dead0[1];
};
#pragma pack(pop)
// ---- items of slice s004aba00 end

// @ 0x004aba00
namespace SP {
void cSPEditorModel_s004a_b690::ModelTeardown()
{
    Fr0_s004aba00 fb;
    Fr1_s004aba00 fa;
    *(int*)(char*)(int)this = (int)&g_vtbl_model_a;
    *(int*)((char*)(int)this + 4) = (int)&g_vtbl_model_b;
    ((SP::cSPEditorModel*)this)->Clear();
    fb.v_l24 = (int)this + 200;
    fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 24) {
    }
    FUN_004fd940((void*)fb.v_l24);
    WString_FreeBuffer((char*)this + 124);
    WString_FreeBuffer((char*)this + 108);
    WString_FreeBuffer((char*)this + 92);
    fb.v_l76 = (int)this + 48;
    if ((int)*(int*)(char*)fb.v_l76 != 0) {
        ((EA::RefCountTemplate<int>*)(int)*(int*)(char*)fb.v_l76)->Release();
    }
    FUN_004453eb0_vector_dtor((void*)((int)this + 24));
    *(int*)((char*)(int)this + 4) = (int)&g_vtbl_ability;
    return;
}
}  // namespace SP

// @ 0x004ac610
namespace SP {
cSPEditorBlock_s004a_c610* cSPEditorModel_s004a_c610::GetRootSpine()
{
    for (int tmp = 0, t14 = mBlockList.size(); tmp < t14; tmp++) {
        if (mBlockList[tmp]->mFlags.test(7) && !mBlockList[tmp]->GetParent())
            return mBlockList[tmp];
    }
    return 0;
}
}  // namespace SP

// @ 0x004ac710
namespace SP {
cSPEditorBlock_s004a_c610* cSPEditorModel_s004a_c610::GetUnmatchedSpine()
{
    for (int tmp = 0, t14 = mBlockList.size(); tmp < t14; tmp++) {
        if (mBlockList[tmp]->mFlags.test(7)) {
            bool bFound = false;
            vector<AutoRefCount<cSPEditorBlock_s004a_c610> >& symBlocks = mBlockList[tmp]->mSymmetricBlocks;
            for (int j = 0, m = symBlocks.size(); j < m; j++) {
                if (symBlocks[j]->mFlags.test(7)) { bFound = true; break; }
            }
            if (!bFound) return mBlockList[tmp];
        }
    }
    return 0;
}
}  // namespace SP

// @ 0x004ac8b0
namespace SP {
void cSPEditorModel_s004a_c610::RemoveBlock(cSPEditorBlock_s004a_c610* block, bool recursive, bool notify)
{
    if (recursive) {
        vector<AutoRefCount<cSPEditorBlock_s004a_c610> >& syms = block->mSymmetricBlocks;
        for (int i = 0, n = syms.size(); i < n; i++)
            RemoveBlock(syms[i], recursive, false);
    }
    AutoRefCount<cSPEditorBlock_s004a_c610>* it = find(mBlockList.begin(), mBlockList.end(), block);
    if (it != mBlockList.end()) {
        if ((block->mFlags.test(0xb) || block->mFlags.test(7)) && block->IsPaintable() && block->mFlags.test(0xa))
            mSkinNeedsUpdating = true;
        if (notify) ((Block2*)block)->Reset188();
        mBlockList.erase(it);
        ScratchSlots<4>();
        SetChanged(true);
    }
}
}  // namespace SP

// @ 0x004acab0
namespace SP {
bool cSPEditorModel_s004a_c610::DeleteBlock(cSPEditorBlock_s004a_c610* block, bool recursive)
{
    if (recursive) {
        vector<AutoRefCount<cSPEditorBlock_s004a_c610> >& syms = block->mSymmetricBlocks;
        for (int i = 0, n = syms.size(); i < n; i++)
            DeleteBlock(syms[i], recursive);
    }
    AutoRefCount<cSPEditorBlock_s004a_c610>* it = find(mBlockList.begin(), mBlockList.end(), block);
    if (it != mBlockList.end()) {
        if ((block->mFlags.test(0xb) || block->mFlags.test(7)) && block->IsPaintable() && block->mFlags.test(0xa))
            mSkinNeedsUpdating = true;
        ((SP::cSPEditorBlock_s0045_0f70*)block)->Shutdown2();
        mBlockList.erase(it);
        ScratchSlots<4>();
        SetChanged(true);
    }
    return true;
}
}  // namespace SP

// @ 0x004acd20
namespace SP {
void cSPEditorModel_s004a_c610::GetStats(int* cost, int* complexity, int* count, float* weight, int* parts)
{
    int len = 0;
    int t24 = 0;
    int offset = 0;
    float where = 0.0f;
    int p24 = 0;
    for (int t14 = 0, tmp = mBlockList.size(); t14 < tmp; t14++) {
        cSPEditorBlock_s004a_c610* item = mBlockList[t14];
        int t26 = item->mCost;
        int nCount = item->mComplexity;
        int p15;
        if (item->GetPartType() != 2) p15 = 1; else p15 = 0;
        int hi = 1;
        float t22 = item->mWeight;
        if (CountsForStats() && !item->mFlags.test(7) && !item->mFlags.test(0x39) &&
            item->mFlags.test(0xf) && item->GetUIState() == 0) {
            t26 *= 2;
            nCount *= 2;
            p15 *= 2;
            t22 *= 2.0f;
            hi *= 2;
        }
        len += t26;
        t24 += nCount;
        offset += p15;
        where += t22;
        p24 += hi;
    }
    if (cost) *cost = len;
    if (complexity) *complexity = t24;
    if (count) *count = offset;
    if (weight) *weight = where;
    if (parts) *parts = p24;
}
}  // namespace SP

// @ 0x004acfd0
namespace SP {
bool cSPEditorModel_s004a_c610::IsAnyBlockAnimating()
{
    for (int i = 0, n = mBlockList.size(); i < n; i++) {
        if (mBlockList[i]->HasAnimation() && mBlockList[i]->IsAnimating(true))
            return true;
    }
    return false;
}
}  // namespace SP

// @ 0x004ad070
namespace SP {
bool cSPEditorModel_s004a_c610::IsAnyBlockPlaying()
{
    for (int i = 0, n = mBlockList.size(); i < n; i++) {
        if (mBlockList[i]->HasAnimation() && mBlockList[i]->IsPlaying())
            return true;
    }
    return false;
}
}  // namespace SP

// @ 0x004ad110
namespace SP {
void cSPEditorModel::StopAnimations()
{
    for (int i = 0, n = mBlockList.size(); i < n; i++) {
        if (mBlockList[i]->IsPlaying())
            mBlockList[i]->StopAnimation();
    }
}
}  // namespace SP

// @ 0x004ad1a0
namespace SP {
void cSPEditorModel_s004a_c610::ResetAnimations()
{
    for (int i = 0, n = mBlockList.size(); i < n; i++)
        mBlockList[i]->ResetAnimation(true);
}
}  // namespace SP

// @ 0x004ad210
namespace SP {
void cSPEditorModel_s004a_c610::SetModelFlags(int flags)
{
    for (int i = 0, n = mBlockList.size(); i < n; i++)
        mBlockList[i]->SetModelFlags(flags);
}
}  // namespace SP

// @ 0x004ad280
namespace SP {
void cSPEditorModel::ClearBlocks()
{
    SetName(kDefaultName);
    SetDescription(kDefaultName);
    for (int i = 0, n = mBlockList.size(); i < n; i++)
        mBlockList[i]->OnDeleted();
    ClearVector(mBlockList);
}
}  // namespace SP

// @ 0x004ad330
namespace SP {
void cSPEditorModel::Clear()
{
    ClearBlocks();
    if (mPhysicsWorld) mPhysicsWorld->RemoveModel(this);
}
}  // namespace SP

// @ 0x004ad550
namespace SP {
cSPBoundingBox_s004a_d550 cSPEditorModel_s004a_d550::GetBoundingBox(bool selectableOnly)
{
    cSPBoundingBox_s004a_d550 bbox;
    ((BoundingBox*)&bbox)->Reset();
    ScratchSlots<12>();
    uint32_t count = mBlockList.size();
    if (count > 0) {
        bbox = mBlockList[0]->GetBBox(0, 0, 0);
        for (int i = 1, n = mBlockList.size(); i < n; i++) {
            if (selectableOnly && !mBlockList[i]->IsSelectable()) continue;
            ((::cSPBoundingBox_s0043_e3f0*)&bbox)->Add((*(cSPBoundingBox_s0043_e3f0 const*)&(mBlockList[i]->GetBBox(0, 0, 0))));
        }
    }
    ScratchSlots<1>();
    return bbox;
}
}  // namespace SP

// @ 0x004ad6f0
namespace SP {
void cSPEditorModel_s004a_d550::GetBlockBoundingBoxes(vector_s004a_d550<cSPBoundingBox_s004a_d550>& boxes)
{
    if (!mBBoxesOverride.empty()) {
        boxes.assign(mBBoxesOverride.begin(), mBBoxesOverride.end());
    } else {
    boxes.resize(mBlockList.size());
    ScratchSlots<9>();
    for (int i = 0, n = mBlockList.size(); i < n; i++) {
        boxes[i] = mBlockList[i]->GetBBox(2, 1, 0);
        if (mBlockList[i]->mFlags.test(10)) {
            ScaleInPlace(boxes[i].mMin, 1.1f);
            ScaleInPlace(boxes[i].mMax, 1.1f);
        }
        cSPTransform_s004a_d550 t;
        ScratchSlots<1>();
        t.SetTranslation(mBlockList[i]->mPosition);
        t.SetRotation(mBlockList[i]->mOrientation);
        t.SetScale(mBlockList[i]->GetUniformScale());
        ((::BoundingBox*)&boxes[i])->TransformBy((*(Transform const*)&(t)));
        ScratchSlots<41>();
    }
    }
}
}  // namespace SP

// @ 0x004ada40
namespace SP {
void cSPEditorModel_s004a_d550::SetBBoxesOverride(const vector_s004a_d550<cSPBoundingBox_s004a_d550>& boxes)
{
    mBBoxesOverride.assign(boxes.begin(), boxes.end());
}
}  // namespace SP

// @ 0x004adc60
namespace SP {
unsigned int cSPEditorModel::GetSkinEffect(unsigned int i) const
{
    return mSkinEffects[i];
}
}  // namespace SP

// @ 0x004adc80
namespace SP {
unsigned int cSPEditorModel::GetSkinEffectSeed(unsigned int i) const
{
    return mSkinEffectSeeds[i];
}
}  // namespace SP

// @ 0x004adca0
namespace SP {
cSPColorRGB cSPEditorModel::GetSkinColor(unsigned int i) const
{
    return mSkinColors[i];
}
}  // namespace SP

// @ 0x004adcf0
namespace SP {
void cSPEditorModel::SetSkinEffect(unsigned int i, unsigned int effect)
{
    mSkinEffects[i] = effect;
}
}  // namespace SP

// @ 0x004add10
namespace SP {
void cSPEditorModel::SetSkinEffectSeed(unsigned int i, unsigned int seed)
{
    mSkinEffectSeeds[i] = seed;
}
}  // namespace SP

// @ 0x004add30
namespace SP {
void cSPEditorModel::SetSkinColor(unsigned int i, cSPColorRGB color)
{
    mSkinColors[i] = color;
}
}  // namespace SP

// @ 0x004ae040
namespace SP {
void cSPEditorModel_s004a_d550::ClearHighlights()
{
    for (int tmp = 0, t14 = GetBlockCount(); tmp < t14; tmp++) {
        cSPEditorBlock_s004a_d550* block = GetBlock(tmp);
        block->ClearHighlight();
    }
}
}  // namespace SP

// @ 0x004ae090
namespace SP {
void cSPEditorModel_s004a_d550::SetHighlights(int state)
{
    for (int tmp = 0, t14 = GetBlockCount(); tmp < t14; tmp++) {
        cSPEditorBlock_s004a_d550* block = GetBlock(tmp);
        block->SetHighlight(state, 0);
    }
}
}  // namespace SP

// @ 0x004ae0f0
namespace SP {
bool cSPEditorModel_s004a_d550::SnapBlocks()
{
    bool result = true;
    for (int tmp = 0, t14 = GetBlockCount(); tmp < t14; tmp++) {
        cSPEditorBlock_s004a_d550* block = GetBlock(tmp);
        if (block->mParentBlock && !block->mFlags.test(7) && !block->mFlags.test(0x1f)) {
            bool snapped = block->Snap(block->GetSnapPosition(true), block->GetSnapNormal(true));
            result = result && snapped;
        }
    }
    return result;
}
}  // namespace SP

// @ 0x004ae260
namespace SP {
bool cSPEditorModel_s004a_d550::LoadBlocks(void* source, cSPEditorPhysicsWorld_s004a_d550* world, bool a, bool b)
{
    mbAllBlocksLoaded = true;
    mPhysicsWorld = world;
    int group = 0;
    if (world) group = world->GetGroup();
    for (int i = 0, n = mBlockList.size(); i < n; i++)
        mbAllBlocksLoaded = mBlockList[i]->Load(source, group, mBounds, a, b) && mbAllBlocksLoaded;
    if (mPhysicsWorld) mPhysicsWorld->AttachModel(this);
    return true;
}
}  // namespace SP

// ---- items of slice s004af210 begin (vector helpers) ----
struct Block194_s004a_fbf0 { uint32_t d[0x76]; };
struct VecBase_s004a_fbf0 {
    char* mpBegin;      // +0x0
    char* mpEnd;        // +0x4
    char* mpCapacity;   // +0x8
    char* mpAllocName;  // +0xc

    void Resize4(unsigned int n);     // 0x4afbf0
    void Resize4F(unsigned int n);    // 0x4afc80
    void Resize24(unsigned int n);    // 0x4aff80
    void Resize1d8(unsigned int n);   // 0x4afd00
    void Reserve194(unsigned int n);  // 0x4afdd0
    Block194_s004a_fbf0* Erase194(Block194_s004a_fbf0* dst, Block194_s004a_fbf0* end);  // 0x4b0340
    void* Init8();                    // 0x4b0040

    // out-of-line vector primitives: thiscall, ecx is the vector base, the callee pops the stack args
    void FUN_00454280(char* first, char* last);            // 0x454280
    void FUN_004b0590(char* end, int n, void** out);       // 0x4b0590
    void FUN_004b0a10(char* end, int n, void** out);       // 0x4b0a10
    void FUN_004b1800(char* end, int n, void* elem);       // 0x4b1800
    void FUN_004b11f0(char* end, int n, void* elem);       // 0x4b11f0
    void FUN_004b0490(char* first, char* last);            // 0x4b0490
    char* FUN_004769b0(char* first, char* last);           // 0x4769b0
    void FUN_004b0180(void* local);                        // 0x4b0180
};
extern "C" const float g_1485378;  // 0.0f @ 0x01485378
// ---- items of slice s004af210 end

// @ 0x004afbf0
void VecBase_s004a_fbf0::Resize4(unsigned int n)
{
    unsigned int count = (unsigned int)((mpEnd - mpBegin) >> 2);
    if (count < n) {
        void* local = 0;
        FUN_004b0590(mpEnd, (int)(n - count), &local);
        if (local != 0) {
            (*(void(__thiscall*)(void*))(*(uint32_t*)local + 8))(local);
        }
    }
    else {
        FUN_00454280(mpBegin + n * 4, mpEnd);
    }
}

// @ 0x004afc80
void VecBase_s004a_fbf0::Resize4F(unsigned int n)
{
    unsigned int count = (unsigned int)((mpEnd - mpBegin) >> 2);
    if (count < n) {
        float local = g_1485378;
        FUN_004b0a10(mpEnd, (int)(n - count), (void**)&local);
    }
    else {
        FUN_004769b0(mpBegin + n * 4, mpEnd);
    }
}

// ---- items of slice s004afdd0 begin (lifted, byte-exact) ----
extern "C" int __cdecl FUN_0042dee0(...);  // 0x0042dee0
struct C_004afd00 { void FUN_004afd00(unsigned int); };  // 0x004afd00
struct C_004b00a0 { void FUN_004b00a0(unsigned int); };  // 0x004b00a0
struct C_004b0140 { int FUN_004b0140(); };  // 0x004b0140
struct C_004b0180 { void FUN_004b0180(unsigned int); };  // 0x004b0180
extern "C" void __cdecl FUN_004b03f0(...);  // 0x004b03f0
extern "C" void __cdecl FUN_00f47380(...);  // 0x00f47380
#pragma pack(push, 1)
struct Fr0_004afdd0 {
    int v_l652;
    int v_l648;
    int v_l644;
    int dead0[152];
    int v_l32;
    int v_l28;
    int v_l24[5];
};
#pragma pack(pop)

struct D_004afdd0 { void FUN_004afdd0(int a4); };
// @ 0x004afdd0
void D_004afdd0::FUN_004afdd0(int a4)
{
    Fr0_004afdd0 fb;
    if (a4 == -1 || (unsigned int)a4 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 472)) {
        if ((unsigned int)a4 < (unsigned int)(int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 472)) {
            ((C_004afd00*)(int)this)->FUN_004afd00((unsigned int)a4);
        }
        ((C_004b00a0*)(int)&fb.v_l24)->FUN_004b00a0((unsigned int)(int)this);
        ((C_004b0180*)(int)this)->FUN_004b0180((unsigned int)(int)&fb.v_l24);
        ((C_004b0140*)(int)&fb.v_l24)->FUN_004b0140();
    } else {
        fb.v_l32 = (int)(int)(a4 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(a4 * 472), (unsigned int)4, (unsigned int)0) : 0);
        FUN_004b03f0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)fb.v_l32);
        fb.v_l652 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 472);
        fb.v_l648 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l648 != 0) {
            if ((int)*(int*)((char*)fb.v_l648 - 4) != 0) {
                fb.v_l644 = fb.v_l648;
                FUN_00f47380((unsigned int)fb.v_l644);
            }
        }
        fb.v_l28 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 472);
        *(int*)(char*)(int)this = fb.v_l32;
        *(int*)((char*)(int)this + 4) = fb.v_l28 * 472 + fb.v_l32;
        *(int*)((char*)(int)this + 8) = (int)(int)(a4 * 472 + (int)*(int*)(char*)(int)this);
    }
    return;
}
// ---- items of slice s004afdd0 end

// ---- items of slice s004aff80 begin (lifted, byte-exact) ----
struct C_00409c00 { void FUN_00409c00(); };
struct C_004b0490 { int FUN_004b0490(unsigned int, unsigned int); };
struct C_004b1800 { int FUN_004b1800(unsigned int, unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_004aff80 {
    int dead0[6];
    int v_l84;
    int v_l80;
    int dead1[12];
    int v_l28[6];
};
#pragma pack(pop)

struct D_004aff80 { void FUN_004aff80(int a4); };
// @ 0x004aff80
void D_004aff80::FUN_004aff80(int a4)
{
    Fr0_004aff80 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 24)) {
        ((C_00409c00*)(int)&fb.v_l28)->FUN_00409c00();
        fb.v_l84 = (int)(int)(a4 - (int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 24));
        fb.v_l80 = (int)(int)*(int*)((char*)(int)this + 4);
        ((C_004b1800*)(int)this)->FUN_004b1800((unsigned int)fb.v_l80, (unsigned int)fb.v_l84, (unsigned int)(int)&fb.v_l28);
    } else {
        ((C_004b0490*)(int)this)->FUN_004b0490((unsigned int)(int)(a4 * 24 + (int)*(int*)(char*)(int)this), (unsigned int)(int)*(int*)((char*)(int)this + 4));
    }
    return;
}
// ---- items of slice s004aff80 end
