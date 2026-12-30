// src/game/SPBake/SPEditorSpeciesManager.cpp -- migrated from slice(s) s004cf770, s004ce770, s004ce310, s004cd1b0, s004e01d0, s005beaf0, s004df2d0, s004dc660, s004db6e0, s004db1b0, s004da440, s004da330, s004d92b0, s004d8c10, s004d44e0, s004d34f0, s004d2450, s004d2200, s004d15c0, s004d06e0 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorSpeciesManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#define _VA_LIST_DEFINED   // the slices' own va_list typedef wins over <vadefs.h> (rewrite.py)
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "rw/graphics/VertexDescriptor.h"
#include "sse_helpers.h"
#include "EA/Audio/ConfigurationAggregate.h"
#include "SP/FunctionalMatch/DeclareParam.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Key.h"
#include "eastl/hash_map.h"
#include "cSPVector3.h"
#include "EA/Audio/Group.h"
#include "cSPUIBehaviorValueInterpolator.h"
#include "SP/cCreatureAbility.h"
#include "SP/StrWriter.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cSpeciesCheat.h"
#include "EA/IO/FileStream.h"
#include "EA/ArgScript/cArguments.h"
#include <string.h>
#include <stdlib.h>
#include "SP/cPlantSummarizer.h"
#include "SP/cSpeciesSummarizer.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "SP/FunctionalMatch/Constraint.h"
#include "SP/cSpeciesArchetype.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/CustomWindow.h"
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cCollectableItems.h"
#include "cISPUICursorAttachment.h"
#include "SP/cPropertyList.h"
#include "cSPBoundingBox.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "SP/cSPEditorLimbStructure.h"
#include "SP/cSPEditorManipulationObject.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorNaming.h"
#include "SP/cSPEditorSpine.h"
#include "cSPMatrix3.h"
#include "cSPUIPropertyLayout.h"
#include "cSPUILayout.h"
#include <new>
#include <float.h>
#include "EA/UTFWin/IWindow.h"
#include "SP/cSPEditorBlock.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector2Template<float, 0> RwVector2;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
#pragma pack(push, 4)
#pragma pack(pop)

// ---- items of slice s004d06e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kSkinLevelValues[7];                             // 0x0150C890
uint32_t gSpeciesEditorConfigGroup = 0;                                  // 0x015D9950
template <int N> inline void ScratchSlots() { uint32_t s[N]; }
void EASTLFree(void* p);                                             // 0x00F47380
extern "C" __declspec(noinline) void EASTL_allocator_deallocate(void* p) { ::operator delete[](p); }  // alias of 0x00F47380
namespace eastl {
struct false_type {};
}
namespace eastl {
struct is_integral_false : public false_type { is_integral_false() {} };
}
#include "SP/EastlStandIns.h"
struct ResKey;
ResKey* InvalidEditorModelKey(ResKey*, unsigned int);  // 0x0068c700
void* DoFreeNodes(void*, void*, void*);  // 0x004554f0
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10
namespace eastl {
struct Vector3F {
    float x, y, z;
    Vector3F(const Vector3F& v) : x(v.x), y(v.y), z(v.z) {}
};
}
namespace eastl {
struct Vector4F {
    float x, y, z, w;
    Vector4F(const Vector4F& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    Vector4F& operator=(const Vector4F& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
}
namespace eastl {
struct KeyVec4Entry {                          // 0x14: key + Vec4
    uint32_t mKey;
    Vector4F mValue;
};
}
namespace eastl {
struct FixedAllocBase { const char* mpName; FixedAllocBase() {} };
class fixed_vector_allocator : public FixedAllocBase { public:
    void* mpPoolBegin;
    fixed_vector_allocator(void* pNodeBuffer) : mpPoolBegin(pNodeBuffer) {}
    fixed_vector_allocator(const fixed_vector_allocator& x) { mpPoolBegin = x.mpPoolBegin; }
};
}
namespace eastl {
template <class T> struct VectorBase_s004d_06e0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    fixed_vector_allocator mAllocator;
    VectorBase_s004d_06e0(const fixed_vector_allocator& allocator) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {}
};
}
namespace eastl {
struct FixedU32Vec4 : public VectorBase_s004d_06e0<uint32_t> {
    uint32_t mUnknown14;                // +0x14
    uint32_t mBuffer[4];                // +0x18
    // 0x004D08C0. cl declines to inline it, so callers reserve its 6-dword frame (the holes in the copy loops).
    FixedU32Vec4(const FixedU32Vec4& x)
        : VectorBase_s004d_06e0<uint32_t>(fixed_vector_allocator(mBuffer))
    {
        mpEnd = mBuffer;
        mpBegin = mpEnd;
        mpCapacity = mpBegin + 4;
        assign(x.begin(), x.end());
    }
    ~FixedU32Vec4()
    {
        for (uint32_t* p = mpBegin; p < mpEnd; ++p)
            ;
        ScratchSlots<3>();
        DoFree();
    }
    __forceinline FixedU32Vec4& operator=(const FixedU32Vec4& x)
    {
        ScratchSlots<4>();
        if (this != &x) {
            erase(mpBegin, mpEnd);
            assign(x.begin(), x.end());
        }
        return *this;
    }
    void assign(const uint32_t* first, const uint32_t* last) { DoAssign(first, last, is_integral_false()); }
    void DoAssign(const uint32_t* first, const uint32_t* last, false_type) { DoAssignFromIterator(first, last, random_access_iterator_tag()); }
    const uint32_t* begin() const { return mpBegin; }
    const uint32_t* end() const { return mpEnd; }
    uint32_t* erase(uint32_t* first, uint32_t* last);                // 0x004769B0
    void DoAssignFromIterator(const uint32_t* first, const uint32_t* last, random_access_iterator_tag);  // 0x0042C750
    void DoFree();                                                   // 0x004C0B80
    static void operator delete(void* p) { EASTLFree(p); }
};
}
namespace eastl {
struct FixedVecEntry {                         // 0x34: Vector3 + fixed_vector<uint32_t, 4>
    Vector3F mHeader;
    FixedU32Vec4 mValues;             // +0x0c
    FixedVecEntry& operator=(const FixedVecEntry& x);
};
}
namespace eastl {
template <class I> struct iterator_traits;
}
namespace eastl {
template <class T> struct iterator_traits<T*> { typedef T value_type; typedef T& reference; };
}
namespace eastl {
template <class T> struct iterator_traits<const T*> { typedef T value_type; typedef const T& reference; };
}
namespace eastl {
template <class Iterator, class Container = void>
class generic_iterator_s004d_06e0 {
public:
    typedef typename iterator_traits<Iterator>::value_type value_type;
    typedef typename iterator_traits<Iterator>::reference reference;
    Iterator mIterator;
    explicit generic_iterator_s004d_06e0(const Iterator& x) : mIterator(x) {}
    reference operator*() const { return *mIterator; }
    generic_iterator_s004d_06e0& operator++() { ++mIterator; return *this; }
    const Iterator& base() const { return mIterator; }
};
}
namespace eastl {
template <class I, class C> struct iterator_traits<generic_iterator_s004d_06e0<I, C> > { typedef typename iterator_traits<I>::value_type value_type; };
}
namespace eastl {
template <class IL, class IR, class C>
inline bool operator!=(const generic_iterator_s004d_06e0<IL, C>& lhs, const generic_iterator_s004d_06e0<IR, C>& rhs)
{
    return lhs.base() != rhs.base();
}
}
namespace eastl {
template <bool bHasTrivialMove, class ForwardIterator, class ForwardIteratorDest>
struct uninitialized_move_impl {
    static ForwardIteratorDest do_move_start(ForwardIterator first, ForwardIterator last, ForwardIteratorDest dest)
    {
        typedef typename iterator_traits<ForwardIterator>::value_type value_type;
        for (; first != last; ++first, ++dest)
            ::new (&*dest) value_type(*first);
        return dest;
    }
    static ForwardIteratorDest do_move_commit(ForwardIterator first, ForwardIterator last, ForwardIteratorDest dest)
    {
        typedef typename iterator_traits<ForwardIterator>::value_type value_type;
        for (; first != last; ++first, ++dest)
            (*first).~value_type();
        return dest;
    }
};
}
namespace eastl {
// @ 0x004d10b0
// @ 0x004d1130
template struct uninitialized_move_impl<false, FixedVecEntry*, FixedVecEntry*>;
}
namespace eastl {
// @ 0x004d11a0
template KeyVec4Entry* uninitialized_move_impl<false, KeyVec4Entry*, KeyVec4Entry*>::do_move_start(KeyVec4Entry*, KeyVec4Entry*, KeyVec4Entry*);
}
namespace eastl {
struct Link { Link* mpNext; };
}
namespace eastl {
class fixed_pool_with_overflow_s004d_06e0 { public:
    Link* mpHead;
    Link* mpNext;
    void* mpPoolBegin;
    void* mpCapacity;
    uint32_t mnNodeSize;
    static void OverflowFree(void* p, uint32_t n) { (void)&n; void* const pMemory = p; EASTLFree(pMemory); }
};
}
namespace eastl {
class fixed_hashtable_allocator_s004d_06e0 { public:
    fixed_pool_with_overflow_s004d_06e0 mPool;
    void* mpBucketBuffer;
    void deallocate(void* p, uint32_t)
    {
        if (p != mpBucketBuffer) {
            if ((p >= mPool.mpPoolBegin) && (p < mPool.mpCapacity)) {
                ((Link*)p)->mpNext = mPool.mpHead;
                mPool.mpHead = (Link*)p;
            } else
                fixed_pool_with_overflow_s004d_06e0::OverflowFree(p, mPool.mnNodeSize);
        }
    }
};
}
namespace eastl {
struct HashNode_s004d_06e0;
}
namespace eastl {
class hashtable_s004d_06e0 {
public:
    uint32_t mFunctors;                              // 0x00
    HashNode_s004d_06e0** mpBucketArray;                        // 0x04
    uint32_t mnBucketCount;                          // 0x08
    uint32_t mnElementCount;                         // 0x0C
    uint32_t mRehashPolicy[3];                       // 0x10
    fixed_hashtable_allocator_s004d_06e0 mAllocator;            // 0x1C
    void DoFreeNode(HashNode_s004d_06e0* pNode);
};
}
namespace App {
class Property_s004d_06e0 {
public:
    char pad0[0x12];
    uint16_t mnType;                            // +0x12
    uint32_t* GetValueUInt32();                                      // 0x0041E990
};
}
namespace App {
class PropertyList_s004d_06e0 {
public:
    virtual int AddRef();  // 0x00432be0 (App::PropertyList::AddRef)
    virtual int Release();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
    virtual bool GetProperty(uint32_t propertyID, Property_s004d_06e0*& result) const;   // 0x24
};
}
namespace App {
template <class T> class intrusive_ptr {
public:
    T* mpObject;
    intrusive_ptr() : mpObject(0) {}
    ~intrusive_ptr() { if (mpObject) mpObject->Release(); }
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
    T** reset_get()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};
}
namespace App {
typedef intrusive_ptr<PropertyList_s004d_06e0> PropertyListPtr_s004d_06e0;
}
namespace App {
class cPropertyManager {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList_s004d_06e0** result);   // 0x2c
};
}
namespace App {
inline bool GetUInt32_s004d_06e0(const PropertyList_s004d_06e0* pPropList, uint32_t propertyID, uint32_t& value)
{
    ScratchSlots<1>();
    Property_s004d_06e0* prop;
    if (pPropList && pPropList->GetProperty(propertyID, prop) && prop->mnType == 9) {
        value = *((const EA::Variant*)prop)->GetInt();
        return true;
    }
    return false;
}
}
namespace SP { class cIPropertyManager; cIPropertyManager* PropertyManager(); }   // 0x0067de30
__forceinline App::cPropertyManager* PropertyManager_s004d_06e0() { return (App::cPropertyManager*)::SP::PropertyManager(); }
struct Vector2 {
    float x, y;
    Vector2(const Vector2& v) { x = v.x; y = v.y; }
    float& operator[](int i) { return (&x)[i]; }
};
struct cSkinPaintEntry { const Vector2& GetUV(); };                 // 0x004E1A20
struct cSkinPaintTable {
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
    virtual bool HasEntry(uint32_t id);                              // 0x1c
virtual void _v20();
virtual void _v24();
    virtual cSkinPaintEntry* GetEntry(uint32_t id);                  // 0x28
};
struct Vector3i { int x, y, z; };
struct BBox { Vector3i mMin; Vector3i mMax; };
extern "C" bool GetPropertyAsVector3Array_006a0990(uint32_t a, uint32_t b, int* count, Vector3i** points);   // 0x006A0990
// ---- items of slice s004d06e0 end

// ---- items of slice s004d15c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace ResourceMan {
struct ResourceObject {
    virtual int AddRef();   // +0
    virtual int Release();  // +4
};
struct IResourceManager {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual bool GetResource(const Key& key, ResourceObject** ppOut, int, int, int, int);  // +0xc
};
}
}
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }   // 0x0067dcd0
namespace EA {
namespace ResourceMan {
__forceinline IResourceManager* GetManager() { return (IResourceManager*)::SP::ResourceManager(); }
}
}
template <class T> struct ResourcePtr {
    T* mpObject;
    ResourcePtr() : mpObject(0) {}
    ~ResourcePtr() { if (mpObject) mpObject->Release(); }
    T** operator&() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    T* get() const { return mpObject; }
};
namespace App {
struct Property {
    uint32_t pad0[4];
    uint16_t pad10;
    uint16_t mnType;           // +0x12
    uint32_t* GetValueUInt32();  // 0x0041ea00
};
}
namespace App {
struct PropertyList {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08();
    virtual bool GetProperty(uint32_t propertyID, Property*& result);  // +0x24
};
}
namespace App {
inline bool GetUInt32(PropertyList* pList, uint32_t propertyID, uint32_t& dst)
{
    Property* prop;
    if (pList && pList->GetProperty(propertyID, prop) && prop->mnType == 10) {
        ScratchSlots<1>();
        dst = *((const EA::Variant*)prop)->GetUint32();
        return true;
    }
    return false;
}
}
namespace SP { class cPropertyList;
bool GetPropertyAsUint32Array(cPropertyList const* p, unsigned int id, unsigned int& count, unsigned int*& values);   // 0x006a0840
bool GetPropertyAsFloatArray(cPropertyList const* p, unsigned int id, int* pCount, float** ppData);                   // 0x006a08b0
bool GetPropertyAsKeyInstance(cPropertyList const* p, unsigned int id, unsigned int* pOut);                           // 0x006a12a0
extern "C" bool GetPropertyAsVector2Array_006a0920(cPropertyList const* p, unsigned int id, int* pCount, void** ppData);
}
namespace SP {
__forceinline bool GetPropertyAsUint32Array(App::PropertyList* p, uint32_t id, int* pCount, uint32_t** ppData) { return ::SP::GetPropertyAsUint32Array((::SP::cPropertyList const*)p, id, *(unsigned int*)pCount, *ppData); }
}
namespace eastl {
template <class T> struct sp_vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void reserve(uint32_t n);        // 0x0041e4d0
    void push_back(const T& value);  // 0x004e19a0
};
}
namespace eastl {
template <class Node> struct hashtable_iterator_base {
    Node* mpNode;
    Node** mpBucket;
    hashtable_iterator_base(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    void increment_bucket();  // 0x00552750
};
}
namespace eastl {
template <class Node> struct hashtable_iterator : public hashtable_iterator_base<Node> {
    hashtable_iterator(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base<Node>(pNode, pBucket) {}
    hashtable_iterator(Node** pBucket) : hashtable_iterator_base<Node>(*pBucket, pBucket) {}
    typename Node::value_type* operator->() const { return &this->mpNode->mValue; }
    hashtable_iterator& operator++() { this->increment(); return *this; }
};
}
namespace eastl {
template <class Node> inline bool operator!=(const hashtable_iterator_base<Node>& a, const hashtable_iterator_base<Node>& b)
{
    return a.mpNode != b.mpNode;
}
}
namespace eastl {
template <class Node> struct hashtable_s004d_15c0 {
    uint32_t mHashCodeBase;  // empty functor members
    Node** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    typedef hashtable_iterator<Node> iterator;
    iterator begin() {
        iterator i(mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
};
}
struct cSPVector3_s004d_15c0 {
    float v[3];
    float& operator[](int i) { return v[i]; }
};
typedef cSPVector3_s004d_15c0 ParamRange[2];  // per pass: {enabled-if-<eps, min, max}
struct cSpeciesRecord {
    uint32_t pad00[5];
    uint32_t mSpeciesKey;  // +0x14
    ParamRange r00, r01, r02, r03, r04, r05, r06, r07, r08, r09;  // +0x18 .. +0x108
    ParamRange r10, r11, r12, r13, r14, r15, r16, r17, r18, r19;  // +0x108 .. +0x1f8
    ParamRange r20, r21, r22, r23, r24, r25, r26, r27, r28;       // +0x1f8 .. +0x2d0
    int mStatus;           // +0x2d0
    uint32_t pad2d4[(0x43c - 0x2d4) / 4];
    App::PropertyList* mpPropList;  // +0x43c
    App::PropertyList* GetPropList() const { return mpPropList; }
};
struct SpeciesNode {
    struct value_type { uint32_t first; cSpeciesRecord second; };
    value_type mValue;
    SpeciesNode* mpNext;  // +0x444
};
struct cSpeciesManager {
    uint32_t pad00[0xb0 / 4];
    eastl::hashtable_s004d_15c0<SpeciesNode> mSpecies;  // +0xb0
    eastl::hashtable_s004d_15c0<SpeciesNode>& GetSpecies() { return mSpecies; }
};
namespace SP { cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
struct cCreatureSummary {
    uint32_t pad000[0x504 / 4];
    EA::ResourceMan::Key mKey;  // +0x504
    uint32_t pad510[(0x540 - 0x510) / 4];
    int m540;  // +0x540
    int m544;
    uint32_t pad548[(0x55c - 0x548) / 4];
    float m55c;  // +0x55c
    uint32_t pad560[(0x57c - 0x560) / 4];
    uint32_t mArchetype;  // +0x57c
    uint32_t pad580[(0x58c - 0x580) / 4];
    float m58c;  // +0x58c
    float m590;
    uint32_t pad594[(0x5a8 - 0x594) / 4];
    float m5a8;  // +0x5a8
    float m5ac;
    float m5b0;
    float m5b4;
    float m5b8;
    float m5bc;
    uint32_t pad5c0[(0x5d4 - 0x5c0) / 4];
    uint32_t m5d4;  // +0x5d4
    uint32_t m5d8;
    uint32_t m5dc;
    uint32_t m5e0;
    uint32_t m5e4;
    uint32_t m5e8;
    uint32_t m5ec;
    uint32_t m5f0;
    uint32_t m5f4;
    uint32_t pad5f8[(0x604 - 0x5f8) / 4];
    uint32_t m604;  // +0x604
    uint32_t m608;
    uint32_t m60c;
    uint32_t pad610;
    uint32_t m614;  // +0x614
    uint32_t m618;
    uint32_t m61c;
};
namespace SP { namespace W1G2_55 { struct Key; unsigned int FindModelPart(Key* key, unsigned int id); bool KeyHasAxis(Key* key, void* axis); } }   // 0x00556140, 0x00556210

namespace SP { struct cCreationResource; bool FUN_005580e0_Check(cCreationResource* resource, unsigned int id, bool b); }  // 0x005580e0
using SP::FunctionalMatch::DeclareParam;
const float kParamEpsilon = 1.5258789e-05f;  // 0x013f07bc
// ---- items of slice s004d15c0 end

// ---- items of slice s004d2450 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool sSpeciesTuningLoaded = false;           // 0x015D9C48
uint32_t gSpeciesSummarizerVersion;         // tuning 0x1368995d, cSpeciesSummarizer::GetVersion
uint32_t gPlantSummarizerVersion;           // tuning 0xd8f99173, cPlantSummarizer::GetVersion
uint32_t sTuning_150c884 = 30000;            // 0x7717409a (seconds -> ms)
float sTuning_150c888 = 0.25f;               // 0x11074696
float sTuning_150c88c = 1.25f;               // 0x61ecd45c
float sTuning_15d9650 = 0.0f;               // 0x518ea467
float sTuning_15d9654 = 0.0f;               // 0x518ea466
float sTuning_15d9658 = 0.0f;               // 0x518ea465
float sTuning_15d965c = 0.0f;               // 0x518ea464
float sTuning_15d9660 = 0.0f;               // 0x518ea463
float sTuning_15d9664 = 0.0f;               // 0x518ea462
float sTuning_150c900 = 10.0f;               // 0xd899bec5
float sTuning_15d96b8 = 0.0f;               // 0x4745de1b
float sTuning_150c890 = 100.0f;               // 0x57634c7c
float sTuning_150c894 = 100.0f;               // 0x57634c7d
float sTuning_150c898 = 100.0f;               // 0x57634c7e
float sTuning_150c89c = 100.0f;               // 0x57634c7f
float sTuning_150c8a0 = 100.0f;               // 0x57634c78
float sTuning_150c8a4 = 100.0f;               // 0x57634c79
float sTuning_150c8a8 = 100.0f;               // 0x57634c7a
float gHealthPerLevel = 50.0f;               // 0xb6ec210b
float gMaxHealthBonus = 500.0f;               // 0x71c653b2
float sTuning_150c8b4 = 10.0f;               // 0xffb2d688
float sTuning_150c8b8 = 120.0f;               // 0x49c7436e
float sTuning_150c8bc = 17.0f;               // 0x0a97c583
float sTuning_150c8c0 = 4.0f;               // 0x6b559718
uint32_t sTuning_150c8c4 = 5;            // 0x24cb8070
float sTuning_15d9668 = 0.0f;               // 0xd237f426
bool sTuning_15d966c = false;                // 0x32380e2c
uint32_t sTuning_150c8c8 = 5;            // 0x523a8f4c
float sTuning_150c8cc = 0.4f;               // 0x036ad4db
float sTuning_150c8d4 = 0.3f;               // 0xbf623956
float sTuning_150c8e4 = 1.0f;               // 0xa597b8c1
float sTuning_150c8e8 = 1.1f;               // 0xa597b8c0
float sTuning_150c8ec = 1.2f;               // 0xa597b8c3
float sTuning_150c8f0 = 1.3f;               // 0xa597b8c2
float sTuning_150c8f4 = 1.4f;               // 0xa597b8c5
float sTuning_150c8f8 = 1.5f;               // 0xa597b8c4
float sTuning_150c8fc = 1.5f;               // 0xa597b8c7
float sTuning_150c8d0 = 2.0f;               // 0x81275d0a
extern uint32_t sTuning_150c8d8;            // 0x32ca0de1 (seconds -> ms)
float sTuning_150c8dc = 1.0f;               // 0x3e7cf53b
uint32_t sTuning_150c8e0 = 0x11170;            // 0x0435d996 (seconds -> ms)
float gFoodPerVolume = 1000.0f;             // 0x5c74d18b
enum PropertyType {
    kPropBool = 1,
    kPropUInt32 = 10,
    kPropFloat = 13
};
struct Property_s004d_2450 {
    uint32_t pad0[4];
    uint16_t mFlags;            // +0x10
    uint16_t mType;             // +0x12
    bool* GetBool();            // 0x0041E920
    uint32_t* GetUInt();        // 0x0041EA00
    float* GetFloat();          // 0x0041EA70
};
struct PropertyList_s004d_2450 {
    virtual int AddRef();                                           // slot 0
    virtual int Release();                                          // slot 1
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, Property_s004d_2450*& pOut);         // slot 9  (+0x24)
};
struct PropertyListPtr {
    PropertyList_s004d_2450* mpObject;
    PropertyListPtr() { mpObject = 0; }
    ~PropertyListPtr();                                             // 0x004A9B10
    PropertyList_s004d_2450* get() const { return mpObject; }
    void** AsPPVoidParam();                                         // 0x0041D870: release, return &mpObject
    PropertyList_s004d_2450** AsPPTypeParam() { return (PropertyList_s004d_2450**)AsPPVoidParam(); }
};
struct IPropManager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual bool GetGlobalPropertyList(uint32_t instanceID, PropertyList_s004d_2450** ppOut);  // slot 12 (+0x30)
};
inline void ReadPropertyUInt32(PropertyList_s004d_2450* pList, uint32_t id, uint32_t& dst)
{
    Property_s004d_2450* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == kPropUInt32)
        dst = *((const EA::Variant*)prop)->GetUint32();
}
inline void ReadPropertyFloat(PropertyList_s004d_2450* pList, uint32_t id, float& dst)
{
    Property_s004d_2450* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == kPropFloat)
        dst = *((const EA::Variant*)prop)->GetFloat();
}
inline void ReadPropertyBool(PropertyList_s004d_2450* pList, uint32_t id, bool& dst)
{
    Property_s004d_2450* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == kPropBool)
        dst = *((const EA::Variant*)prop)->GetBool();
}
namespace SP {
cIPropertyManager* PropertyManager();
}
namespace SP {

}
namespace SP {

}
namespace SP {
extern "C" bool GetPropertyAsVector2(PropertyList_s004d_2450* p, uint32_t id, RwVector2* pOut);                 // 0x006A10C0
}
namespace SP {
__forceinline bool GetPropertyAsFloatArray(PropertyList_s004d_2450* p, uint32_t id, int* pCount, float** ppData) { return GetPropertyAsFloatArray((cPropertyList const*)p, id, pCount, ppData); }
}
namespace SP { class cPropertyList; bool GetFloatProperty(cPropertyList const* p, uint32_t id, float& out); bool GetPropertyAsUint32(cPropertyList const* p, uint32_t id, uint32_t* pOut); }
namespace SP {
bool GetPropertyAsVector3Array(PropertyList_s004d_2450* p, uint32_t id, int* pCount, Vector3** ppData);  // 0x006A0AE0
}
struct FloatVector {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    uint32_t mAllocator;
    void resize(uint32_t n);                                        // 0x004AFC80
};
struct Vector3Vector {
    Vector3* mpBegin;
    Vector3* mpEnd;
    Vector3* mpCapacity;
    uint32_t mAllocator;
    void resize(uint32_t n);                                        // 0x004548D0
};
RwVector2 sTuning_15d9834;             // 0xb237e271
RwVector2 sTuning_15d9764;             // 0xf237e2d7
RwVector2 sTuning_15d9a68;             // 0x5237e2d8
RwVector2 sTuning_15d992c;             // 0x036ad587
FloatVector sTuning_15d976c;         // 0x0610d73b
Vector3Vector sTuning_15d96fc;       // 0x53d75041
Vector3Vector sTuning_15d99fc;       // 0xf3d75063
Vector3Vector sTuning_15d97fc;       // 0x33f6c3c4
// ---- items of slice s004d2450 end

// ---- items of slice s004d34f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kOne;
extern wchar_t gEmptyString16[];   // 0x01667bac

void LoadSpeciesTuning(uint32_t which);
#include "SP/SpeciesTuningStandIns.h"
struct MapNode { uint32_t key; uint32_t v[5]; MapNode* next; };
struct MapIter {
    MapNode* mpNode; MapNode** mpBucket;
    MapIter(MapNode** p) { MapNode* t = *p; mpNode = t; mpBucket = p; }
    bool operator!=(const MapIter& o) const { return mpNode != o.mpNode; }
};
struct SpeciesMap {
    char pad0[4];
    MapNode** mpBuckets; // +4
    uint32_t mCount;  // +8
    MapIter find(const uint32_t& k);
    MapIter end() { ScratchSlots_s004d_34f0<12>(); return MapIter(mpBuckets + mCount); }
};
struct MapDefault { uint32_t a,b,c; float d,e; MapDefault(){ a=0; b=0; c=0; d=kOne; e=kOne; } };
struct CapsTag1 {};
struct CapsTag2 { CapsTag2() {} };
struct CapsMap {
    char data[0x4e0];
    CapsMap(const CapsTag1&, const CapsTag2&);   // 0x004e0370
};
struct ColorRGB { float r, g, b; ColorRGB() { ScratchSlots_s004d_34f0<7>(); } };
struct ResKey { uint32_t instanceID, typeID; int groupID; ResKey() { instanceID = 0; typeID = 0; groupID = 0; } };
struct ProfWStr { wchar_t* b; wchar_t* e; wchar_t* c; uint32_t alloc;
    ProfWStr() { b = 0; e = 0; c = 0; b = gEmptyString16; e = b; c = b + 1; } };
struct ProfVec3 { uint32_t* b; uint32_t* e; uint32_t* c; ProfVec3() { b = 0; e = 0; c = 0; } };
struct SubTag { SubTag() {} };
struct ProfVecBase {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    uint32_t mAllocator[2];
    ProfVecBase(const SubTag&) : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct ProfObjA : public ProfVecBase {   // a fixed vector of 20 dwords
    uint32_t mAllocatorOverflow;
    uint32_t mBuffer[20];
    ProfObjA() : ProfVecBase(SubTag()), mAllocatorOverflow(0) { mpBegin = mBuffer; mpEnd = mpBegin; mpCapacity = mpBegin + 20; }   // 0x004e0500
};
struct Obj { Obj* FUN_00540470(int unused); };   // SPBake/_at_00540000.cpp
struct ObjAB {
    uint32_t d[0x1a];
    __forceinline void SubInit(const SubTag& tag) { ((Obj*)this)->FUN_00540470((int)&tag); }   // 0x00540470
    void Init();                   // 0x004e07d0
    ObjAB() { SubTag t; SubInit(t); Init(); }
};
struct VerbIconList {
    virtual void v0();
    virtual void Release();           // +4
};
bool ComputeVerbIcons(const ResKey* key, VerbIconList** out);   // 0x004bafc0
// A key's group ID holds the kind of the key in its top two bits; 1 is an editor model.
inline bool IsEditorGroup(uint32_t groupID)
{
    union { uint32_t mID; struct { uint32_t mName : 30; uint32_t mType : 2; }; } group;
    group.mID = groupID;
    return group.mType == 1;
}
struct cSpeciesProfile {
    CapsMap capsInfos;               // 0x0
    ColorRGB mSkinColors[3];            // 0x4e0
    ResKey animatedCreatureKey;         // 0x504
    ResKey animatedBabyKey;             // 0x510
    ProfWStr animatedCreatureName;       // 0x51c
    ProfWStr animatedCreatureDesc;       // 0x52c
    uint32_t m53c;
    uint32_t m540;
    uint32_t m544;
    float m548;
    float m54c;
    float m550;
    char pad554[0x18];
    float m56c;
    float m570;
    float m574;
    bool m578;
    char pad579[0x3];
    uint32_t m57c;
    char pad580[0x8];
    uint32_t m588;
    float m58c;
    float m590;
    float m594;
    float m598;
    float m59c;
    float m5a0;
    float m5a4;
    float m5a8;
    float m5ac;
    float m5b0;
    float m5b4;
    float m5b8;
    float m5bc;
    float m5c0;
    float m5c4;
    uint32_t m5c8;
    float m5cc;
    uint32_t m5d0;
    uint32_t m5d4;
    uint32_t m5d8;
    uint32_t m5dc;
    uint32_t m5e0;
    uint32_t m5e4;
    uint32_t m5e8;
    uint32_t m5ec;
    uint32_t m5f0;
    char pad5f4[0x4];
    uint32_t m5f8;
    uint32_t m5fc;
    uint32_t m600;
    uint32_t m604;
    uint32_t m608;
    uint32_t m60c;
    uint32_t m610;
    uint32_t m614;
    char pad618[0x4];
    uint32_t m61c;
    char pad620[0x20];
    float m640;
    char pad644[0x4];
    uint32_t m648;
    uint32_t m64c;
    uint32_t m650;
    uint32_t m654;
    uint32_t m658;
    uint32_t m65c;
    uint32_t m660;
    uint32_t m664;
    uint32_t m668;
    float m66c;
    uint32_t m670;
    uint32_t m674;
    uint32_t m678;
    uint32_t m67c;
    uint32_t m680;
    uint32_t m684;
    uint32_t m688;
    uint32_t m68c;
    uint32_t m690;
    uint32_t m694;
    uint32_t m698;
    uint32_t m69c;
    uint32_t m6a0;
    uint32_t m6a4;
    uint32_t m6a8;
    uint32_t m6ac;
    float m6b0;
    uint32_t m6b4;
    ProfVec3 m6b8;                      // 0x6b8
    char pad6c4[8];
    bool m6cc;
    uint32_t m6d0;
    ObjAB m6d4;
    ObjAB m73c;
    ProfObjA m7a4;
    bool m80c, m80d;
    ProfObjA m810, m878, m8e0, m948, m9b0;
    cSpeciesProfile(const ResKey& key, bool flag);
    ~cSpeciesProfile();                               // 0x004d44e0
    bool SetAnimatedKey(const ResKey* key);           // 0x004d4f10
    bool UpdateFromIcons(VerbIconList* icons);        // 0x004d5020
};
// ---- items of slice s004d34f0 end

// ---- items of slice s004d44e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// Begin/end view of the species pointer vector at SpeciesDB +0x6d4.
struct SpeciesPointerVector {
    void** mpBegin;
    void** mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void*& operator[](uint32_t index) {
        void** slot = mpBegin + index;
        return *slot;
    }
};
struct SpeciesDB {
    char  pad0[0x5ac];
    float mScale;      // +0x5ac
    char  pad2[0x6d4 - 0x5b0];
    SpeciesPointerVector mEntries; // +0x6d4; begin/end prefix

    float GetScale();
    uint32_t FindField8(int id);
    uint32_t FindField10(int id);
};
// ---- items of slice s004d44e0 end

// ---- items of slice s004d8c10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SpeciesProfile {
    char pad0[0x17c];
    int* m17c;            // +0x17c (pointer whose target holds +0x31c)
    char pad2[0x518 - 0x180];
    int  mSelector;       // +0x518
    char pad3[0x9b4 - 0x51c];

    void Update(void* p, bool flag);  // 0x004d8c10; byte flag, ret 8

    int GetVariantA(void* p);
    void* GetVariantB(void* p);
    void* GetVariantC(void* p);
};
// ---- items of slice s004d8c10 end

// ---- items of slice s004d92b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "SP/CreatureAbilityStandIns.h"
extern "C" bool GetPropertyAsKey_006a1250(PropertyList_s004d_92b0* p, uint32_t id, InstanceTypeGroupKey* pOut);  // 0x006A1250
__forceinline bool GetPropertyAsUint32Array(PropertyList_s004d_92b0* p, uint32_t id, int* pCount, uint32_t** ppData) { return ::SP::GetPropertyAsUint32Array((::SP::cPropertyList const*)p, id, *(unsigned int*)pCount, *ppData); }
__forceinline bool GetPropertyAsFloatArray(PropertyList_s004d_92b0* p, uint32_t id, int* pCount, float** ppData) { return ::SP::GetPropertyAsFloatArray((::SP::cPropertyList const*)p, id, pCount, ppData); }
__forceinline bool GetPropertyAsKeyInstance(PropertyList_s004d_92b0* p, uint32_t id, uint32_t* pOut) { return ::SP::GetPropertyAsKeyInstance((::SP::cPropertyList const*)p, id, pOut); }
namespace link_c { extern "C" bool GetPropertyAsText(PropertyList_s004d_92b0* p, uint32_t id, LocalizedString* pOut); }  // 0x006A1360
// ---- items of slice s004d92b0 end

// ---- items of slice s004da330 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t kCreatureEditorModelGroup = 0;   // 0x015d97ac
uint32_t kFloraEditorModelGroup = 0;      // 0x015d9760
// ---- items of slice s004da330 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
bool ResourceManager(const InstanceTypeGroupKey* key);  // 0x004da3a0: forwards GetResource; bool result is discarded here

// ---- items of slice s004da440 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cSPVector3
{
	float x, y, z;
	cSPVector3() {}
};
}
namespace SP {
struct cSPVector2
{
	float x, y;
	cSPVector2(float _x, float _y) : x(_x), y(_y) {}
};
}
namespace SP {
static const float kMaxFloat = 3.402823466e+38F;   // FLT_MAX (named constant: /Od copies it into the inline ctor's params)
}
namespace SP {

}
namespace SP {
struct SpAllocatorTag { SpAllocatorTag() {} };
}
namespace SP {
struct StringAllocator
{
	explicit StringAllocator(const SpAllocatorTag&) {}
	uint32_t mData;
};
}
namespace SP {
struct WideString_s004d_a440
{
	wchar_t* mpBegin;
	wchar_t* mpEnd;
	wchar_t* mpCapacity;
	StringAllocator mAllocator;
	explicit WideString_s004d_a440(const SpAllocatorTag& tag) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(tag)
	{
		mpBegin = gEmptyString16;
		mpEnd = mpBegin;
		mpCapacity = mpBegin + 1;
	}
};
}
namespace SP {
struct SpVectorAllocator
{
	SpVectorAllocator(const SpAllocatorTag& tag);   // 0x00429360
	uint32_t mData[2];
};
}
namespace SP {
template <class T>
struct SpVector                                 // eastl::vector<T, eastl::sp_vector_allocator>, 0x14 bytes
{
	T* mpBegin;
	T* mpEnd;
	T* mpCapacity;
	SpVectorAllocator mAllocator;
	explicit SpVector(const SpAllocatorTag& tag) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(tag) {}
};
}
namespace SP {
class cPropertyList_s004d_a440;
}
namespace SP {
template <class T>
struct AutoRefCount_s004d_a440
{
	T* mpObject;
	AutoRefCount_s004d_a440() : mpObject(0) {}
};
}
namespace SP {
class cSpeciesArchetype_s004d_a440
{
public:
	cSpeciesArchetype_s004d_a440();

	WideString_s004d_a440 debugName;                          // +0x00
	unsigned int archetypeID;                   // +0x10
	unsigned int archetypeQueryID;              // +0x14
	cSPVector3 costRange[2];                    // +0x18
	cSPVector3 baseGear[2];                     // +0x30
	cSPVector3 mass[2];                         // +0x48
	cSPVector3 height[2];                       // +0x60
	cSPVector3 health[2];                       // +0x78
	cSPVector3 cuteness[2];                     // +0x90
	cSPVector3 social[2];                       // +0xa8
	cSPVector3 totalSocial[2];                  // +0xc0
	cSPVector3 numGraspers[2];                  // +0xd8
	cSPVector3 carnivore[2];                    // +0xf0
	cSPVector3 herbivore[2];                    // +0x108
	cSPVector3 attack[2];                       // +0x120
	cSPVector3 totalAttack[2];                  // +0x138
	cSPVector3 meanLooking[2];                  // +0x150
	cSPVector3 numFeet[2];                      // +0x168
	cSPVector3 maxPartLevel[2];                 // +0x180
	cSPVector3 averagePartLevel[2];             // +0x198
	cSPVector3 biteCapRange[2];                 // +0x1b0
	cSPVector3 strikeCapRange[2];               // +0x1c8
	cSPVector3 chargeCapRange[2];               // +0x1e0
	cSPVector3 spitCapRange[2];                 // +0x1f8
	cSPVector3 singCapRange[2];                 // +0x210
	cSPVector3 danceCapRange[2];                // +0x228
	cSPVector3 gestureCapRange[2];              // +0x240
	cSPVector3 postureCapRange[2];              // +0x258
	cSPVector3 glideCapRange[2];                // +0x270
	cSPVector3 stealthCapRange[2];              // +0x288
	cSPVector3 sprintCapRange[2];               // +0x2a0
	cSPVector3 senseCapRange[2];                // +0x2b8 (retail, name guessed from the cheat's -senseCapRange)
	unsigned int modelType;                     // +0x2d0
	float slopeMin;                             // +0x2d4
	float slopeMax;                             // +0x2d8
	float slopeArea;                            // +0x2dc
	float altitudeMin;                          // +0x2e0
	float altitudeMax;                          // +0x2e4
	float waterDistanceMin;                     // +0x2e8
	float waterDistanceMax;                     // +0x2ec
	float numCreaturesMin;                      // +0x2f0
	float numCreaturesMax;                      // +0x2f4
	float creatureShortfallMin;                 // +0x2f8
	float creatureShortfallMax;                 // +0x2fc
	float numNestsMin;                          // +0x300
	float numNestsMax;                          // +0x304
	float exclusiveAreaRadiusGroupSmall;        // +0x308
	float exclusiveAreaRadiusGroupMedium;       // +0x30c
	float exclusiveAreaRadiusGroupLarge;        // +0x310
	float respawnRate;                          // +0x314
	cSPVector2 dnaPointsEvolutionThresholds;    // +0x318
	float evoPointsRewarded;                    // +0x320
	float evoPointsRewardedSocial;              // +0x324
	float evoPointsRewardedOther;               // +0x328 (retail, name guessed)
	int partUnlockLevelReward;                  // +0x32c
	int foodChainLevel;                         // +0x330
	bool bUseOrigin;                            // +0x334
	bool bAvatarRelative;                       // +0x335 (not initialized by the constructor)
	float scaleMultiplier;                      // +0x338
	float overrideHeight;                       // +0x33c
	float hitpointOverride;                     // +0x340
	float damageMultiplier;                     // +0x344
	float socialPower;                          // +0x348
	float baseSightRadius;                      // +0x34c
	float baseSightAngle;                       // +0x350
	float basePerceptionRadius;                 // +0x354
	float abilityPerceptionMultiplier;          // +0x358
	float territoryRadius;                      // +0x35c
	float percentGuards;                        // +0x360
	float percentBabies;                        // +0x364
	float foodValue;                            // +0x368
	int numGuardLocations;                      // +0x36c
	int guardsPerLocation;                      // +0x370
	cSPVector2 guardLocationRadiusRange;        // +0x374
	cSPVector2 guardPositionDurationRange;      // +0x37c
	float guardLocationAreaBuffer;              // +0x384
	bool bIsEpic;                               // +0x388
	bool bIsMiniBoss;                           // +0x389 (not initialized by the constructor)
	unsigned int defaultPersonality;            // +0x38c
	unsigned int initialAvatarRelationship;     // +0x390
	cSPVector2 groupSizeRange;                  // +0x394
	SpVector<float> originDistances;            // +0x39c
	SpVector<unsigned int> relatedArchetypes;   // +0x3b0
	SpVector<unsigned int> archetypeGenerations;   // +0x3c4
	int eggIndex;                               // +0x3d8
	SpVector<unsigned int> schedulerTemplates;  // +0x3dc
	int fightGroupSize;                         // +0x3f0
	int standardAttacksPerSpecial;              // +0x3f4
	int numInGroupToStartWithSpecial;           // +0x3f8
	int numToKillForFearfulRelationship;        // +0x3fc
	int numToKillForExtinction;                 // +0x400
	int numToImpressForCurious;                 // +0x404
	int numToImpressForFriendly;                // +0x408
	int numToImpressForBestFriends;             // +0x40c
	int relationshipCuriousReward;              // +0x410
	int relationshipFriendlyReward;             // +0x414
	int relationshipBestFriendsReward;          // +0x418
	int relationshipFearedReward;               // +0x41c
	int extinctionReward;                       // +0x420
	unsigned int numSocialProposals;            // +0x424
	float socialTimeBeforeDrain;                // +0x428
	float socialDrainRate;                      // +0x42c
	int socialProposalLimit;                    // +0x430 (retail, name guessed)
	float attacked_SpeciesHelpRadius;           // +0x434
	int attacked_MaxSpeciesToAlert;             // +0x438
	AutoRefCount_s004d_a440<cPropertyList_s004d_a440> mpPropertyList; // +0x43c
};
}
// ---- items of slice s004da440 end

// ---- items of slice s004db1b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int g_paintSystemVtblA[];
extern int g_paintSystemVtblB[];
struct Sub0 { void f(); };
struct Sub1 {
    void* object;
    bool f(); // 0x004039f0; returns success in AL
    void Destroy() {
        ScratchSlots<2>(); // The original inline member cleanup reserves two dwords.
        if (object) f();
    }
};
struct Sub2 { void f(); };
struct Sub3 { void f(); };
struct IVtbl9 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(int a, int b);
};
struct PaintSystem {
    void Destroy();
};
// ---- items of slice s004db1b0 end

// ---- items of slice s004db6e0 begin (TODO(rewrite): local stubs, replace by canonical classes)

wchar_t gNewlineW[] = L"\n";                                  // 0x013f0ce0
#pragma intrinsic(strcmp)
void operator delete[](void* p);       // 0x00f47380
struct NoInit { NoInit() {} };
struct DefaultAllocator { DefaultAllocator() {} };             // the allocator argument every container constructor takes by reference
struct WString16 {                        // eastl::basic_string<wchar_t>
    wchar_t* b; wchar_t* e; wchar_t* cap; uint32_t alloc;
    WString16() { b = 0; e = 0; cap = 0; b = gEmptyString16; e = b; cap = b + 1; }
    WString16(const DefaultAllocator& allocator) { b = 0; e = 0; cap = 0; b = gEmptyString16; e = b; cap = b + 1; }
    WString16(const wchar_t* s, const DefaultAllocator& allocator = DefaultAllocator()) { Ctor(s, (char*)&allocator); }
    WString16(const WString16&);
    WString16(NoInit) {}
    const wchar_t* c_str() const { const wchar_t* p = b; return p; }
    ~WString16() { FreeBuffer(); }
    void FreeBuffer();                  // 0x004237d0
    void Ctor(const wchar_t* s, char* tag);   // 0x0041df50
    void Append(const wchar_t* pBegin, const wchar_t* pEnd);   // 0x00429580
    static const wchar_t* EndOf(const wchar_t* s) { const wchar_t* end = s; while (*end) ++end; return s + (end - s); }
    void operator+=(const wchar_t* s) { Append(s, EndOf(s)); }
};
struct CStringData { char* b; char* e; char* cap; uint32_t alloc; };
struct CString : CStringData {          // eastl::basic_string<char>
    CString(const CString&);
    CString(const DefaultAllocator& allocator = DefaultAllocator()) { b = 0; e = 0; cap = 0; b = (char*)gEmptyString16; e = b; cap = b + 1; }
    ~CString() { Dtor(); }
    void assign(const char* pBegin, const char* pEnd);   // 0x00454cb0
    void Dtor();                        // 0x00530670
    template <class String> void Set(const String& x) { if ((const CStringData*)&x != this) assign(x.b, x.e); }
};
struct CStringResult : CStringData {    // the same string where its destructor was inlined
    CStringResult(const CStringResult&);
    static void Free(char* p, int n) { if (p) delete[] p; }
    ~CStringResult() { if (cap - b > 1) Free(b, cap - b); }
};
struct Item12 { uint32_t a, b, c; };    // 12-byte resource key
struct VecF {                           // eastl::vector<float>
    float* b; float* e; float* cap;
    uint32_t alloc[2];
    VecF(const DefaultAllocator& allocator = DefaultAllocator()) { Ctor((char*)&allocator); }
    VecF(NoInit) {}
    ~VecF() { DestroyRange(b, e); Dtor(); }
    static void DestroyRange(float* first, float* last) { for (; first < last; ++first) {} }
    void Ctor(char* tag);               // 0x00540470
    void Reserve(uint32_t n);           // 0x004e0880
    void Dtor();                        // 0x00425990
    void push_back(const float& v);     // 0x004547f0
};
struct AllocatorBase { void AllocCtor(char* tag); };   // 0x00429360
struct VecFInline : VecF {              // the same vector where its constructor was inlined
    VecFInline(const DefaultAllocator& allocator = DefaultAllocator()) : VecF(NoInit()) { b = 0; e = 0; cap = 0; ((AllocatorBase*)alloc)->AllocCtor((char*)&allocator); }
};
struct VectorU32 { bool empty() const; };   // 0x00526430 (SPBake/SPEditorResource.cpp)
struct VecK {                           // eastl::vector<Item12>
    Item12* b; Item12* e; Item12* cap;
    uint32_t alloc[2];
    VecK(const DefaultAllocator& allocator = DefaultAllocator()) { Ctor((char*)&allocator); }
    VecK(NoInit) {}
    ~VecK() { DestroyRange(b, e); Dtor(); }
    static void DestroyRange(Item12* first, Item12* last) { for (; first < last; ++first) {} }
    void Ctor(char* tag);               // 0x00540470
    void Reserve(uint32_t n);           // 0x0041e4d0
    __forceinline bool Empty() { return ((const ::VectorU32*)this)->empty(); }   // 0x00526430 (shared instantiation)
    void Dtor();                        // 0x005156b0
};
struct VecKInline : VecK {              // the same vector where its constructor was inlined
    VecKInline(const DefaultAllocator& allocator = DefaultAllocator()) : VecK(NoInit()) { b = 0; e = 0; cap = 0; ((AllocatorBase*)alloc)->AllocCtor((char*)&allocator); }
};
struct VecC {                           // eastl::vector<FunctionalMatch::Constraint>
    uint32_t* b; uint32_t* e; uint32_t* cap;
    uint32_t alloc[2];
    VecC(const DefaultAllocator& allocator = DefaultAllocator()) { Ctor((char*)&allocator); }
    VecC(NoInit) {}
    ~VecC() { Dtor(); }
    void Ctor(char* tag);               // 0x00540470
    __forceinline bool Empty() { return ((const ::VectorU32*)this)->empty(); }   // 0x00526430
    void PushBack(void* constraint);    // 0x004e18e0
    void Dtor();                        // 0x004e1780 (applied to the Constraint's inner vector)
};
struct Constraint {                     // SP::FunctionalMatch::Constraint
    uint32_t pad[4];
    VecC inner;
    Constraint() : inner(NoInit()) {}
    Constraint* Construct(uint32_t id, int zero, float mn, float mx);   // 0x005588f0
};
struct FloatVecNode { Item12 key; VecF vals; };   // rbtree value_type: pair<Item12, vector<float>>
struct RbIter {                         // rbtree_iterator
    void* node;
    void Ctor(void* n);                 // 0x00566c50
    FloatVecNode* Deref();              // 0x00564f50
    void Inc();                         // 0x00422c50
};
inline bool operator!=(const RbIter& a, const RbIter& b) { return a.node != b.node; }
namespace mig_s004e3e10 { struct Node_s004e_3e10; struct RbMap { void DoNuke(Node_s004e_3e10* root); }; }
struct RbMap {                          // eastl::map<Item12, vector<float>>
    uint32_t pad[7];
    RbMap(const DefaultAllocator& allocator = DefaultAllocator()) { Ctor((char*)&allocator); }
    ~RbMap() { ((::mig_s004e3e10::RbMap*)this)->DoNuke((::mig_s004e3e10::Node_s004e_3e10*)pad[3]); }
    void Ctor(char* tag);               // 0x004b5980
    VecF* Index(Item12* key);           // 0x004e1a90
    __forceinline void DoNuke(void* root) { ((::mig_s004e3e10::RbMap*)this)->DoNuke((::mig_s004e3e10::Node_s004e_3e10*)root); }   // 0x004e4170
};
struct IFileStream {
    virtual void v0();
    virtual void AddRef();              // +4
    virtual void Release();             // +8
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Close();               // +0x18 (slot 6)
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void Flush();               // +0x34 (slot 13)
    virtual void Write(const void* p, uint32_t n);   // +0x38 (slot 14)
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18();
    virtual bool Open(int a, int b, int c, int d);   // +0x4c (slot 19)
};
extern "C" void* FUN_006abeb0(uint32_t size);                              // 0x006abeb0
enum GameHeap { kGameHeap };             // operator new from the game's own heap
inline void* operator new(size_t size, GameHeap) { return FUN_006abeb0(0x22c); }
struct StreamRef {                      // AutoRefCount of the stream
    IFileStream* mp;
    StreamRef(IFileStream* p) : mp(p) { if (mp) mp->AddRef(); }
    ~StreamRef() { if (mp) mp->Release(); }
    IFileStream* operator->() const { return mp; }
};
inline unsigned SizeOf(const CString& s) { unsigned size = (unsigned)(s.e - s.b); return size; }
inline float ParseFloat(const char* s) { char* end; return (float)strtod(s, &end); }
struct IObjectTemplateDB {
    virtual void v0();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void QueryMatches(VecK* out, VecC* constraints);   // +0x2c
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual bool GetParameterRange(uint32_t id, VecF* out);    // +0x44
    virtual void v18();
    virtual bool GetParameterValues(uint32_t id, VecF* values, VecK* items);   // +0x4c
};
struct IResourceManagerFull {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
    virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void GetPath(Item12* key, WString16* out);   // +0x7c (slot 31)
};
struct ParamDef { uint32_t id; const char* name; };
extern ParamDef gSpeciesParams[26];     // 0x013f07e8
extern "C" IObjectTemplateDB* ObjectTemplateDB_0067cb40();          // 0x0067cb40
__forceinline IResourceManagerFull* GetManager_s004d_b6e0() { return (IResourceManagerFull*)::SP::ResourceManager(); }
void  ArgScriptOutput(void* parser, const char* fmt, ...);   // EA::ArgScript::Output 0x00841000
void  AppendFormat(WString16* s, const wchar_t* fmt, ...);     // 0x004e0850 (append sprintf)
void  Format(WString16* s, const wchar_t* fmt, ...);           // 0x0041e050 (sprintf)
extern "C" void GetDirString(uint32_t id, WString16* out, int flag);      // 0x00688830
WString16* ConvertToString16(WString16* out, const char* s, int n);   // EA::ConvertToString16 0x0093c5a0
namespace EA { eastl::basic_string<char, eastl::allocator>* ConvertToString8(eastl::basic_string<char, eastl::allocator>* out, const eastl::basic_string<wchar_t, eastl::allocator>& s); }   // 0x0093c570
void  OpenFile(const wchar_t* path);                         // EA::Process::OpenFile 0x00935e60
namespace SP {
struct cSpeciesCheat_s004d_b6e0 {
    uint32_t pad0;
    void*    mParser;               // +4: cCommandBase::mParser
    uint32_t pad[2];                // base cCommandStateT<...>, size 0x10
    void Execute(EA::ArgScript::cArguments* pArguments);   // __thiscall, virtual override 0x004db6e0
    void GetFullPath(Item12* key, WString16* out);   // 0x004dc660
};  // namespace SP
}
    void operator delete(void*); // 0x00f47380
// ---- items of slice s004db6e0 end

// ---- items of slice s004dc660 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "SP/SpeciesManagerTypes.h"
namespace SP {
struct cSPEditorSpeciesManager_s004d_c660 : public cSPEditorSpeciesManager_s004d_f2d0 {
    void Teardown();                        // @ 0x004dcaa0
    bool HandleMessage(int msgId, void* payload); // @ 0x004dcee0
};
}
// ---- items of slice s004dc660 end

// ---- items of slice s004df2d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s004df2d0 end

// ---- items of slice s005beaf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "SP/EditorPropertyListTypes.h"
// ---- items of slice s005beaf0 end

// ---- items of slice s004e01d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* memcpy(void* dst, const void* src, unsigned int n);
#pragma intrinsic(memcpy)
typedef char* va_list;
#define va_start(ap, v) (ap = (va_list)&v + ((sizeof(v) + 3) & ~3))
#define va_end(ap) (ap = (va_list)0)
namespace EA {
template <class T> class RefCountTemplate_s004e_01d0 {
public:
    virtual ~RefCountTemplate_s004e_01d0();
    int AddRef() { return mnRefCount++ + 1; }
    int Release();   // 0x00453540
    T mnRefCount;
};
}
namespace EA {
template <class T> class AutoRefCount_s004e_01d0 {
public:
    AutoRefCount_s004e_01d0(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s004e_01d0(const AutoRefCount_s004e_01d0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s004e_01d0() { if (mpObject) mpObject->Release(); }
    T* mpObject;
};
}
namespace EA {
namespace ResourceMan {
struct KeyHash_s004e_01d0 { uint32_t operator()(const Key& k) const { return k.mInstance ^ k.mGroup; } };
}
}
namespace eastl {
struct sp_vector_allocator_s004e_01d0 {
    const char* mpName;
    uint32_t mFlags;
};
}
namespace eastl {
template <class T> class vector_s004e_01d0 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s004e_01d0 mAllocator;

    T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), 4, 0) : 0; }
    void DoFree(T* p, uint32_t n) { if (p) deallocate(p, n * sizeof(T)); }
    static void deallocate(void* p, uint32_t) { if (*((uint32_t*)p - 1)) FreeBlock(p); }
    static void FreeBlock(void* p) { void* pBlock = p; EASTLFree(pBlock); }
    void DoInsertValue(T* position, const T& value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
    void reserve(uint32_t n);
    void push_back(const T& value);
};
}
namespace eastl {
template <class T> struct equal_to_s004e_01d0 { bool operator()(const T& a, const T& b) const { return a == b; } };
}
namespace eastl {
template <class T> struct hash_s004e_01d0 { uint32_t operator()(T val) const { return (uint32_t)val; } };
}
namespace eastl {
struct mod_range_hashing { uint32_t operator()(uint32_t r, uint32_t n) const { return r % n; } };
}
namespace eastl {
struct default_ranged_hash {};
}
namespace eastl {
template <class P> struct use_first_s004e_01d0 {};
}
namespace eastl {
struct true_type {};
}
struct PoolRehashPolicy { int GetNextBucketCount(unsigned int key); int GetBucketCount(int key); };   // UTFSpore_Win32/_at_00920000.cpp
namespace eastl {
struct prime_rehash_policy_s004e_01d0 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    prime_rehash_policy_s004e_01d0(float fMaxLoadFactor = 1.f) : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.f), mnNextResize(0) {}
    static uint32_t GetPrevBucketCountOnly(uint32_t nBucketCountHint);   // 0x00921340
    __forceinline uint32_t GetNextBucketCount(uint32_t nBucketCountHint) const { return ((::PoolRehashPolicy*)this)->GetNextBucketCount(nBucketCountHint); }   // 0x00921360
    __forceinline uint32_t GetBucketCount(uint32_t nElementCount) const { return ((::PoolRehashPolicy*)this)->GetBucketCount((int)nElementCount); }   // 0x009213C0
};
}
namespace eastl {
template <class Node> struct hashtable_iterator_base_s004e_01d0 {
    Node* mpNode;
    Node** mpBucket;
    hashtable_iterator_base_s004e_01d0(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
}
namespace eastl {
template <class Node> struct hashtable_iterator_s004e_01d0 : public hashtable_iterator_base_s004e_01d0<Node> {
    hashtable_iterator_s004e_01d0(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base_s004e_01d0<Node>(pNode, pBucket) {}
    hashtable_iterator_s004e_01d0(Node** pBucket) : hashtable_iterator_base_s004e_01d0<Node>(*pBucket, pBucket) {}
    hashtable_iterator_s004e_01d0(const hashtable_iterator_s004e_01d0& x) : hashtable_iterator_base_s004e_01d0<Node>(x.mpNode, x.mpBucket) {}
    hashtable_iterator_s004e_01d0& operator++() { this->increment(); return *this; }
    typename Node::value_type& operator*() const { return this->mpNode->mValue; }
};
}
namespace eastl {
template <class Node> struct hashtable_const_iterator_s004e_01d0 : public hashtable_iterator_base_s004e_01d0<Node> {
    hashtable_const_iterator_s004e_01d0(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base_s004e_01d0<Node>(pNode, pBucket) {}
    hashtable_const_iterator_s004e_01d0(Node** pBucket) : hashtable_iterator_base_s004e_01d0<Node>(*pBucket, pBucket) {}
};
}
namespace eastl {
template <class Node> inline bool operator!=(const hashtable_iterator_base_s004e_01d0<Node>& a, const hashtable_iterator_base_s004e_01d0<Node>& b) { return a.mpNode != b.mpNode; }
}
namespace eastl {
template <class Node> struct insert_return_type {
    hashtable_iterator_s004e_01d0<Node> first;
    bool second;
};
}
namespace eastl {
class allocator_s004e_01d0 { public:
    void deallocate(void* p, uint32_t) { void* const pMemory = p; EASTLFree(pMemory); }
};
}
namespace eastl {
extern void* gpEmptyBucketArray[2];                  // 0x0154DF28
}
namespace eastl {
struct fixed_pool_base {
    Link* mpHead;
    Link* mpNext;
    void init(void* pMemory, uint32_t memorySize, uint32_t nodeSize, uint32_t alignment, uint32_t alignmentOffset); // 0x00921260
};
}
namespace eastl {
class fixed_pool_with_overflow : public fixed_pool_base { public:
    void* mpPoolBegin;
    void* mpCapacity;
    uint32_t mnNodeSize;
    static void OverflowFree(void* p, uint32_t n) { (void)&n; void* const pMemory = p; EASTLFree(pMemory); }
};
}
namespace eastl {
class fixed_hashtable_allocator { public:
    fixed_pool_with_overflow mPool;
    void* mpBucketBuffer;
    fixed_hashtable_allocator(void* pNodeBuffer, uint32_t nodeBufferSize, uint32_t nodeSize, void* pBucketBuffer) {
        mPool.mpHead = 0;
        mPool.init(pNodeBuffer, nodeBufferSize, nodeSize, 4, 0);
        mPool.mpPoolBegin = pNodeBuffer;
        mPool.mpCapacity = (char*)pNodeBuffer + nodeBufferSize;
        mPool.mnNodeSize = nodeSize;
        mpBucketBuffer = pBucketBuffer;
    }
    fixed_hashtable_allocator(const fixed_hashtable_allocator& x);   // 0x004E2F20
    void deallocate(void* p, uint32_t) {
        if (p != mpBucketBuffer) {
            if ((p >= mPool.mpPoolBegin) && (p < mPool.mpCapacity)) {
                ((Link*)p)->mpNext = mPool.mpHead;
                mPool.mpHead = (Link*)p;
            } else
                fixed_pool_with_overflow::OverflowFree(p, mPool.mnNodeSize);
        }
    }
};
}
namespace eastl {
template <class K, class V> struct pair_s004e_01d0 {
    K first;
    V second;
    pair_s004e_01d0(const K& x, const V& y) : first(x), second(y) {}
};
}
namespace eastl {
template <class K, class V> struct hash_node_s004e_01d0 {
    typedef pair_s004e_01d0<K, V> value_type;
    value_type mValue;
    hash_node_s004e_01d0* mpNext;
};
}
namespace eastl {
template <class K, class V, class H, class A> class hashtable_s004e_01d0 {
public:
    typedef hash_node_s004e_01d0<K, V> node_type;
    typedef hashtable_iterator_s004e_01d0<node_type> iterator;
    typedef hashtable_const_iterator_s004e_01d0<node_type> const_iterator;
    typedef pair_s004e_01d0<K, V> value_type;

    hashtable_s004e_01d0(uint32_t nBucketCount, const H& h1, const mod_range_hashing& h2, const default_ranged_hash& h,
              const equal_to_s004e_01d0<K>& eq, const use_first_s004e_01d0<value_type>& ek, const A& allocator_s004e_01d0);
    ~hashtable_s004e_01d0();

    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    iterator find(const K& k);
    const_iterator find_const(const K& k);
    insert_return_type<node_type> DoInsertValue(const value_type& value, true_type);
    insert_return_type<node_type> insert(const value_type& value) { return DoInsertValue(value, true_type()); }
    uint32_t erase(const K& k);
    iterator erase(iterator i);
    void set_max_load_factor(float fMaxLoadFactor);
    void rehash_policy(const prime_rehash_policy_s004e_01d0& rehashPolicy) {
        mRehashPolicy = rehashPolicy;
        const uint32_t nBuckets = (uint32_t)((::PoolRehashPolicy*)&rehashPolicy)->GetBucketCount((int)mnElementCount);
        if (nBuckets > mnBucketCount)
            DoRehash(nBuckets);
    }
    void reset() {
        ScratchSlots<1>();
        mnBucketCount = 1;
        mpBucketArray = (node_type**)&gpEmptyBucketArray[0];
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    void clear() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    void DoFreeBuckets(node_type** pBucketArray, uint32_t n) {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(node_type*));
    }
    void DoFreeNode(node_type* pNode) { mAllocator.deallocate(pNode, sizeof(node_type)); }
    void DoFreeNodes(node_type** pBucketArray, uint32_t n);
    node_type** DoAllocateBuckets(uint32_t n);
    void DoRehash(uint32_t nBucketCount);
    uint32_t get_hash_code(const K& key) const { return (uint32_t)m_h1(key); }
    uint32_t bucket_index(const K&, uint32_t c, uint32_t n) const { return (uint32_t)m_h2(c, n); }
    bool compare(const K& k, uint32_t, node_type* pNode) const { return m_equal(k, pNode->mValue.first); }
    node_type* DoFindNode(node_type* pNode, const K& k, uint32_t c) const {
        for (; pNode; pNode = pNode->mpNext) {
            if (compare(k, c, pNode))
                return pNode;
        }
        return 0;
    }

    use_first_s004e_01d0<value_type> m_extract;   // 0x00
    equal_to_s004e_01d0<K> m_equal;               // 0x01
    H m_h1;                            // 0x02
    mod_range_hashing m_h2;            // 0x03
    node_type** mpBucketArray;         // 0x04
    uint32_t mnBucketCount;            // 0x08
    uint32_t mnElementCount;           // 0x0C
    prime_rehash_policy_s004e_01d0 mRehashPolicy; // 0x10
    A mAllocator;                      // 0x1C
};
}
namespace eastl {
template <class K, class V, class H, class A>
inline typename hashtable_s004e_01d0<K, V, H, A>::iterator hashtable_s004e_01d0<K, V, H, A>::find(const K& k)
{
    const uint32_t c = get_hash_code(k);
    const uint32_t n = (uint32_t)bucket_index(k, c, (uint32_t)mnBucketCount);
    node_type* const pNode = DoFindNode(mpBucketArray[n], k, c);
    return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
}
}
namespace eastl {
template <class K, class V, class H, class A>
uint32_t hashtable_s004e_01d0<K, V, H, A>::erase(const K& k)
{
    const uint32_t c = get_hash_code(k);
    const uint32_t n = (uint32_t)bucket_index(k, c, (uint32_t)mnBucketCount);
    const uint32_t nElementCountSaved = mnElementCount;
    node_type** pBucketArray = mpBucketArray + n;
    while (*pBucketArray && !compare(k, c, *pBucketArray))
        pBucketArray = &(*pBucketArray)->mpNext;
    while (*pBucketArray && compare(k, c, *pBucketArray)) {
        node_type* const pNode = *pBucketArray;
        *pBucketArray = pNode->mpNext;
        DoFreeNode(pNode);
        --mnElementCount;
    }
    return nElementCountSaved - mnElementCount;
}
}
namespace eastl {
template <class K, class V, class H, class A>
typename hashtable_s004e_01d0<K, V, H, A>::iterator hashtable_s004e_01d0<K, V, H, A>::erase(iterator i)
{
    iterator iNext(i);
    ++iNext;
    node_type* pNode = i.mpNode;
    node_type* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode)
        *i.mpBucket = pNodeCurrent->mpNext;
    else {
        node_type* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    DoFreeNode(pNode);
    --mnElementCount;
    return iNext;
}
}
namespace eastl {
template <class K, class V, class H, class A>
hashtable_s004e_01d0<K, V, H, A>::hashtable_s004e_01d0(uint32_t nBucketCount, const H& h1, const mod_range_hashing& h2, const default_ranged_hash& h,
                                 const equal_to_s004e_01d0<K>& eq, const use_first_s004e_01d0<value_type>& ek, const A& allocator_s004e_01d0)
    : mnBucketCount(0), mnElementCount(0), mRehashPolicy(), mAllocator(allocator_s004e_01d0)
{
    if (nBucketCount < 2)
        reset();
    else {
        mnBucketCount = (uint32_t)mRehashPolicy.GetNextBucketCount((uint32_t)nBucketCount);
        mpBucketArray = DoAllocateBuckets(mnBucketCount);
    }
}
}
namespace eastl {
template <class K, class V, class H, class A>
hashtable_s004e_01d0<K, V, H, A>::~hashtable_s004e_01d0()
{
    clear();
    DoFreeBuckets(mpBucketArray, mnBucketCount);
}
}
namespace eastl {
template <class K, class V, class H, class A> class hash_map_s004e_01d0 : public hashtable_s004e_01d0<K, V, H, A> {
public:
    typedef hashtable_s004e_01d0<K, V, H, A> base_type;
    typedef typename base_type::iterator iterator;
    typedef typename base_type::value_type value_type;
    hash_map_s004e_01d0(uint32_t nBucketCount, const H& hashFunction, const equal_to_s004e_01d0<K>& predicate, const A& allocator_s004e_01d0)
        : base_type(nBucketCount, hashFunction, mod_range_hashing(), default_ranged_hash(), predicate,
                    use_first_s004e_01d0<value_type>(), allocator_s004e_01d0) {}
    static void DoValidate() {}   // emits nothing; one more inline site keeps cl's budget for find where retail has it
    V& operator[](const K& key);
};
}
namespace eastl {
template <class K, class V, class H, class A>
inline V& hash_map_s004e_01d0<K, V, H, A>::operator[](const K& key)
{
    iterator it = base_type::find(key);
    if (it != base_type::end())
        return (*it).second;
    DoValidate();
    return (*base_type::insert(value_type(key, V())).first).second;
}
}
struct PartLayout {   // 0x14-byte value of a fixed_hash_map<uint32_t, PartLayout, 32, 33>
    uint32_t mFields[3];
    float mScale;
    float mWeight;
    PartLayout() { mFields[0] = 0; mFields[1] = 0; mFields[2] = 0; mScale = 0.0f; mWeight = 0.0f; }
};
// The retail archetype layout (SP/cSpeciesArchetype.h is 0x18 bytes short of it).
struct WString { void FreeBuffer(); };                            // 0x004237d0
struct WString_s004db1b0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    ~WString_s004db1b0() { ScratchSlots<3>(); ((::WString*)this)->FreeBuffer(); }
};
template <class T> struct SpVector_s004db1b0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    ~SpVector_s004db1b0()
    {
        T* p = mpBegin;
        ScratchSlots<3>();
        for (; p < mpEnd; p = p + 1) {
        }
        ((mig_s00425240::ObjectVector*)this)->Free();
    }
};
namespace SP {
class cSpeciesProfile_s004e_01d0;
}
namespace SP {
struct cSpeciesArchetype_s004e_01d0 { private:
public:
    cSpeciesArchetype_s004e_01d0();                               // 0x004DA440
    cSpeciesArchetype_s004e_01d0(const cSpeciesArchetype_s004e_01d0& x);     // 0x004E1CB0
    ~cSpeciesArchetype_s004e_01d0();                              // 0x004DB1B0
    WString_s004db1b0 mDebugName;                                 // +0x000
    uint32_t pad010[(0x39c - 0x10) / 4];
    SpVector_s004db1b0<float> mOriginDistances;                   // +0x39c
    SpVector_s004db1b0<uint32_t> mRelatedArchetypes;              // +0x3b0
    SpVector_s004db1b0<uint32_t> mArchetypeGenerations;           // +0x3c4
    uint32_t pad3d8;
    SpVector_s004db1b0<uint32_t> mSchedulerTemplates;             // +0x3dc
    uint32_t pad3f0[(0x43c - 0x3f0) / 4];
    EA::AutoRefCount<SP::cPropertyList> mpPropertyList;           // +0x43c
};
}
namespace SP {
class cTextureInstance_s004e_01d0;
}
namespace SP {
class cEditorEvent : public EA::RefCountTemplate_s004e_01d0<int> {
public:
    uint32_t mSubType;   // 0x08
    uint32_t mType;      // 0x0C
    uint32_t pad10[0x29];
    uint32_t mValue;     // 0xB4
};
}
namespace eastl {
typedef hashtable_s004e_01d0<uint32_t, PartLayout, hash_s004e_01d0<uint32_t>, fixed_hashtable_allocator> PartLayoutTable;
}
namespace eastl {
typedef hash_map_s004e_01d0<uint32_t, PartLayout, hash_s004e_01d0<uint32_t>, fixed_hashtable_allocator> PartLayoutMap;
}
namespace eastl {
typedef hash_map_s004e_01d0<Key, SP::cSpeciesProfile_s004e_01d0*, EA::ResourceMan::KeyHash_s004e_01d0, allocator_s004e_01d0> SpeciesMap_s004e_01d0;
}
namespace eastl {
typedef hash_map_s004e_01d0<uint32_t, SP::cSpeciesArchetype_s004e_01d0, hash_s004e_01d0<uint32_t>, allocator_s004e_01d0> ArchetypeMap_s004e_01d0;
}
namespace eastl {
class fixed_hash_map_PartLayout : public PartLayoutMap {
public:
    fixed_hash_map_PartLayout(const hash_s004e_01d0<uint32_t>& hashFunction, const equal_to_s004e_01d0<uint32_t>& predicate);
    void* mBucketBuffer[34];          // 0x34
    char mNodeBuffer[0x380];          // 0xBC
};
}
namespace eastl {
template class hashtable_s004e_01d0<uint32_t, PartLayout, hash_s004e_01d0<uint32_t>, fixed_hashtable_allocator>;
}
namespace eastl {
// @ 0x004e0400
// @ 0x004e0700
template class hash_map_s004e_01d0<uint32_t, PartLayout, hash_s004e_01d0<uint32_t>, fixed_hashtable_allocator>;
}
namespace eastl {
// @ 0x004e0560
template class hash_map_s004e_01d0<Key, SP::cSpeciesProfile_s004e_01d0*, EA::ResourceMan::KeyHash_s004e_01d0, allocator_s004e_01d0>;
}
namespace eastl {
template class hashtable_s004e_01d0<Key, SP::cSpeciesProfile_s004e_01d0*, EA::ResourceMan::KeyHash_s004e_01d0, allocator_s004e_01d0>;
}
namespace eastl {
// @ 0x004e0600
 template class hash_map_s004e_01d0<uint32_t, SP::cSpeciesArchetype_s004e_01d0, hash_s004e_01d0<uint32_t>, allocator_s004e_01d0>;
}
template void eastl::vector_s004e_01d0<EA::AutoRefCount_s004e_01d0<SP::cTextureInstance_s004e_01d0> >::reserve(uint32_t);
template void eastl::vector_s004e_01d0<EA::AutoRefCount_s004e_01d0<SP::cEditorEvent> >::push_back(const EA::AutoRefCount_s004e_01d0<SP::cEditorEvent>&);
namespace SP {
class cEditorEventQueue {
public:
    void QueueEvent(cEditorEvent* pEvent);
    uint32_t pad0[0x544 / 4];
    uint32_t mLastValue;                                          // 0x544
    uint32_t pad548[(0x6D4 - 0x548) / 4];
    eastl::vector_s004e_01d0<EA::AutoRefCount_s004e_01d0<cEditorEvent> > mEvents;       // 0x6D4
    uint32_t pad6E8[(0x73C - 0x6E8) / 4];
    eastl::vector_s004e_01d0<EA::AutoRefCount_s004e_01d0<cEditorEvent> > mLateEvents;   // 0x73C
};
}
// ---- items of slice s004e01d0 end

// ---- items of slice s004cd1b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
struct Vec4 { float x, y, z, w; };
}
namespace eastl {
template <class T1, class T2> struct pair_s004c_d1b0 {
    T1 first;
    T2 second;
    pair_s004c_d1b0() : first(T1()), second(T2()) {}
};
}
namespace eastl {
typedef pair_s004c_d1b0<int, int> IntFloat;   // pair of two 32-bit integers
}
namespace eastl {
struct Rec38 {
    uint32_t data[14];
    Rec38() {}
    Rec38(const Rec38& x);                            // 0x0047BB70
};
}
namespace eastl {
struct FixedU32Vector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    sp_vector_allocator_s004c_d1b0 mAllocator;
    FixedU32Vector();                                 // 0x004CE9D0
    ~FixedU32Vector() {
        for (uint32_t* p = mpBegin; p < mpEnd; ++p)
            ;
        ScratchSlots<3>();
        DoFree();
    }
    void DoFree();                                    // 0x004C0B80
};
}
namespace eastl {
struct Elem34 {
    uint32_t mHeader[3];
    FixedU32Vector mValues;                           // 0x0C
    uint32_t mPad[5];
    Elem34() { ScratchSlots<3>(); }
    Elem34& operator=(const Elem34& x) { ScratchSlots<5>(); return (Elem34&)((FixedVecEntry*)this)->operator=((const FixedVecEntry&)x); }

    static void operator delete(void* p) { EASTLFree(p); }
};
}
namespace eastl {
template <class T> __forceinline void destruct_s004c_d1b0(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}
}
namespace eastl {
template <class Bi1, class Bi2>
__forceinline Bi2 copy_backward_impl(Bi1 first, Bi1 last, Bi2 result)
{
    while (last != first)
        *--result = *--last;
    return result;
}
}
namespace eastl {
template <class Bi1, class Bi2>
__forceinline Bi2 copy_backward(Bi1 first, Bi1 last, Bi2 result)
{
    const bool bIsMove = false;
    const bool bCanMemmove = false;
    const bool bIsPod = false;
    return copy_backward_impl(first, last, result);
}
}
namespace eastl {
Rec38* uninitialized_copy_ptr(Rec38* first, Rec38* last, Rec38* result);   // 0x004C1D80
}
namespace eastl {
class fixed_pool_with_overflow_s004c_d1b0 : public fixed_pool_base { public:
    void* mpPoolBegin;
    void* mpCapacity;
    uint32_t mnNodeSize;
    __forceinline fixed_pool_with_overflow_s004c_d1b0(void* pMemory) {
        mpHead = 0;
        init(pMemory, 0x100, 0x10, 4, 0);
        mpPoolBegin = pMemory;
        mpCapacity = (char*)pMemory + 0x100;
        mnNodeSize = 0x10;
    }
    void deallocate(void* p) {
        if ((p >= mpPoolBegin) && (p < mpCapacity)) {
            ((Link*)p)->mpNext = mpHead;
            mpHead = (Link*)p;
        } else
            OverflowFree(p, mnNodeSize);
    }
    static void OverflowFree(void* p, uint32_t n) { (void)&n; void* const pMemory = p; EASTLFree(pMemory); }
};
}
namespace eastl {
class fixed_hashtable_allocator_s004c_d1b0 { public:
    fixed_pool_with_overflow_s004c_d1b0 mPool;
    void* mpBucketBuffer;
    fixed_hashtable_allocator_s004c_d1b0(void* pNodeBuffer, void* pBucketBuffer) : mPool(pNodeBuffer), mpBucketBuffer(pBucketBuffer) {}
    fixed_hashtable_allocator_s004c_d1b0(const fixed_hashtable_allocator_s004c_d1b0& x);
    void deallocate(void* p, uint32_t) {
        if (p != mpBucketBuffer) {
            if ((p >= mPool.mpPoolBegin) && (p < mPool.mpCapacity)) {
                ((Link*)p)->mpNext = mPool.mpHead;
                mPool.mpHead = (Link*)p;
            } else
                fixed_pool_with_overflow_s004c_d1b0::OverflowFree(p, mPool.mnNodeSize);
        }
    }
};
}
namespace eastl {
struct MappedPair {
    int mIndex;
    float mWeight;
    MappedPair() : mIndex(-1), mWeight(-1.0f) {}
};
}
namespace eastl {
struct HashNode_s004c_d1b0 {
    uint32_t mKey;
    MappedPair mValue;
    HashNode_s004c_d1b0* mpNext;
};
}
namespace eastl {
template <class T> struct hash_s004c_d1b0 { uint32_t operator()(T val) const { return (uint32_t)val; } };
}
namespace eastl {
template <class T> struct equal_to_s004c_d1b0 { bool operator()(const T& a, const T& b) const { return a == b; } };
}
namespace eastl {
template <class P> struct use_first_s004c_d1b0 {};
}
namespace eastl {
struct prime_rehash_policy_s004c_d1b0 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    prime_rehash_policy_s004c_d1b0(float fMaxLoadFactor = 1.f) : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.f), mnNextResize(0) {}
    static uint32_t GetPrevBucketCountOnly(uint32_t nBucketCountHint);   // 0x00921340
    __forceinline uint32_t GetNextBucketCount(uint32_t nBucketCountHint) const { return ((::PoolRehashPolicy*)this)->GetNextBucketCount(nBucketCountHint); }   // 0x00921360
    __forceinline uint32_t GetBucketCount(uint32_t nElementCount) const { return ((::PoolRehashPolicy*)this)->GetBucketCount((int)nElementCount); }   // 0x009213C0
};
}
namespace eastl {
struct hashtable_iterator_base_s004c_d1b0 {
    HashNode_s004c_d1b0* mpNode;
    HashNode_s004c_d1b0** mpBucket;
    hashtable_iterator_base_s004c_d1b0(HashNode_s004c_d1b0* pNode, HashNode_s004c_d1b0** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
}
namespace eastl {
struct hashtable_iterator_s004c_d1b0 : public hashtable_iterator_base_s004c_d1b0 {
    hashtable_iterator_s004c_d1b0(HashNode_s004c_d1b0* pNode = 0, HashNode_s004c_d1b0** pBucket = 0) : hashtable_iterator_base_s004c_d1b0(pNode, pBucket) {}
    hashtable_iterator_s004c_d1b0(HashNode_s004c_d1b0** pBucket) : hashtable_iterator_base_s004c_d1b0(*pBucket, pBucket) {}
    hashtable_iterator_s004c_d1b0(const hashtable_iterator_s004c_d1b0& x) : hashtable_iterator_base_s004c_d1b0(x.mpNode, x.mpBucket) {}
    bool operator!=(const hashtable_iterator_s004c_d1b0& x) const { return mpNode != x.mpNode; }
};
}
namespace eastl {
struct insert_return_type_s004c_d1b0 {
    hashtable_iterator_s004c_d1b0 first;
    bool second;
};
}
namespace eastl {
struct value_pair {
    uint32_t first;
    MappedPair second;
    value_pair(const uint32_t& x, const MappedPair& y) : first(x), second(y) {}
};
}
namespace eastl {
class hashtable_s004c_d1b0 {
public:
    typedef hashtable_iterator_s004c_d1b0 iterator;

    hashtable_s004c_d1b0(uint32_t nBucketCount, const hash_s004c_d1b0<uint32_t>& h1, const mod_range_hashing& h2, const default_ranged_hash& h,
              const equal_to_s004c_d1b0<uint32_t>& eq, const use_first_s004c_d1b0<value_pair>& ek, const fixed_hashtable_allocator_s004c_d1b0& allocator);
    ~hashtable_s004c_d1b0();

    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    iterator find(const uint32_t& k);
    insert_return_type_s004c_d1b0 DoInsertValue(const value_pair& value, true_type);    // 0x004CDBD0
    insert_return_type_s004c_d1b0 insert(const value_pair& value) { return DoInsertValue(value, true_type()); }
    void set_max_load_factor(float fMaxLoadFactor);
    void rehash_policy(const prime_rehash_policy_s004c_d1b0& rehashPolicy) {
        mRehashPolicy = rehashPolicy;
        const uint32_t nBuckets = (uint32_t)((::PoolRehashPolicy*)&rehashPolicy)->GetBucketCount((int)mnElementCount);
        if (nBuckets > mnBucketCount)
            DoRehash(nBuckets);
    }

    void reset() {
        ScratchSlots<1>();
        mnBucketCount = 1;
        mpBucketArray = (HashNode_s004c_d1b0**)&gpEmptyBucketArray[0];
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    void clear() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    void DoFreeBuckets(HashNode_s004c_d1b0** pBucketArray, uint32_t n) {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(HashNode_s004c_d1b0*));
    }
    void DoFreeNodes(HashNode_s004c_d1b0** pBucketArray, uint32_t n);   // 0x004D0430
    HashNode_s004c_d1b0** DoAllocateBuckets(uint32_t n);                 // 0x004CE7E0
    void DoRehash(uint32_t nBucketCount);                     // 0x004CE8B0
    uint32_t get_hash_code(const uint32_t& key) const { return (uint32_t)m_h1(key); }
    uint32_t bucket_index(const uint32_t&, uint32_t c, uint32_t n) const { return (uint32_t)m_h2(c, n); }
    bool compare(const uint32_t& k, uint32_t, HashNode_s004c_d1b0* pNode) const { return m_equal(k, pNode->mKey); }
    HashNode_s004c_d1b0* DoFindNode(HashNode_s004c_d1b0* pNode, const uint32_t& k, uint32_t c) const {
        for (; pNode; pNode = pNode->mpNext) {
            if (compare(k, c, pNode))
                return pNode;
        }
        return 0;
    }

    use_first_s004c_d1b0<value_pair> m_extract;                 // 0x00 (hash_code_base: empty functors)
    equal_to_s004c_d1b0<uint32_t> m_equal;                      // 0x01
    hash_s004c_d1b0<uint32_t> m_h1;                             // 0x02
    mod_range_hashing m_h2;                          // 0x03
    HashNode_s004c_d1b0** mpBucketArray;                        // 0x04
    uint32_t mnBucketCount;                          // 0x08
    uint32_t mnElementCount;                         // 0x0C
    prime_rehash_policy_s004c_d1b0 mRehashPolicy;               // 0x10
    fixed_hashtable_allocator_s004c_d1b0 mAllocator;            // 0x1C
};
}
namespace eastl {
class hash_map_s004c_d1b0 : public hashtable_s004c_d1b0 {
public:
    hash_map_s004c_d1b0(uint32_t nBucketCount, const hash_s004c_d1b0<uint32_t>& hashFunction, const equal_to_s004c_d1b0<uint32_t>& predicate,
             const fixed_hashtable_allocator_s004c_d1b0& allocator);
    MappedPair& operator[](const uint32_t& key);
};
}
namespace eastl {
struct fixed_vector_u8 {
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    struct allocator {
        uint32_t mOverflow;
        void* mpPoolBegin;
        void deallocate(void* p, uint32_t n) {
            if (p != mpPoolBegin)
                EASTLFreeBlock(p, n);
        }
        static void EASTLFreeBlock(void* p, uint32_t) { void* pBlock = p; EASTLFree(pBlock); }
    } mAllocator;
    ~fixed_vector_u8();
};
}
using rw::graphics::VertexDescriptor;
extern VertexDescriptor* gpActiveVertexDescriptor;   // 0x016F65A0
void* LockVertexBuffer(uint32_t handle);             // 0x011FD7E0
// ---- items of slice s004cd1b0 end

// ---- items of slice s004ce310 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* memmove(void* dst, const void* src, unsigned int count);  // @ 0x013cc480
extern void  Elem8FillN(void* dst, unsigned int n, void* value, int* flag);          // @ 0x0052c8f0
extern void* MovePtr8(void* first, void* last, void* dst);                           // @ 0x004d0960
extern void  MoveTail8(int* holder, void* first, void* last, void* dst, int flag);   // @ 0x00541450
extern void  E34_dtorA(void* p);                                                     // @ 0x004098a0
extern void  E34_dtorB(void* p);                                                     // @ 0x004d08c0
extern void  E34_FillN(void* dst, unsigned int n, void* value, int* flag);           // @ 0x004d0d40
extern void  E34_MoveTail(void* holder, void* first, void* last, void* dst, int flag); // @ 0x004d0c90
extern void* E34_MoveBack(void* first, void* last, void* dst);                       // @ 0x004d0a00
extern void  E34_SubDtor(void* p);                                                   // @ 0x0041d140
struct Elem8 {
    int a;              // +0x00
    int b;              // +0x04
};
typedef char Elem34_s004c_e310[0x34];
struct VecF32 {
    float* mpBegin;     // +0x00
    float* mpEnd;       // +0x04
    float* mpCapacity;  // +0x08
    int    mAlloc;      // +0x0c
    float* mpInline;    // +0x10
    void DoInsertValueF32(float* position, float const& value);
};
struct VecU8 {
    unsigned char* mpBegin;     // +0x00
    unsigned char* mpEnd;       // +0x04
    unsigned char* mpCapacity;  // +0x08
    int    mAlloc;              // +0x0c
    unsigned char* mpInline;    // +0x10
    void DoInsertValueU8(unsigned char* position, unsigned char const& value);
};
struct VecE8 {
    Elem8* mpBegin;     // +0x00
    Elem8* mpEnd;       // +0x04
    Elem8* mpCapacity;  // +0x08
    int    mAlloc;      // +0x0c
    Elem8* mpInline;    // +0x10
    void DoInsertValuesE8(Elem8* position, unsigned int n, Elem8 const& value);
};
struct VecE34 {
    Elem34_s004c_e310* mpBegin;      // +0x00
    Elem34_s004c_e310* mpEnd;        // +0x04
    Elem34_s004c_e310* mpCapacity;   // +0x08
    int     mAlloc;       // +0x0c
    Elem34_s004c_e310* mpInline;     // +0x10
    void DoInsertValuesE34(Elem34_s004c_e310* position, unsigned int n, Elem34_s004c_e310 const& value);
};
// ---- items of slice s004ce310 end

// ---- items of slice s004ce770 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct EASTLAllocator {
    inline void* allocate(unsigned int n, int flags = 0) {
        void* p = operator new[](n, "Editor", flags, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
        return p;
    }
    inline void deallocate(void* p, unsigned int n) { delete[] (char*)p; }
};
struct HashValue { unsigned int first, second, third; };
struct HashNode_s004c_e770 { HashValue mValue; HashNode_s004c_e770* mpNext; };
struct PoolLink { PoolLink* mpNext; };
struct FixedPool {
    PoolLink* mpHead;
    PoolLink* mpNext;
    void* mpPoolBegin;
    void* mpCapacity;
    unsigned int mnNodeSize;
    static EASTLAllocator mOverflowAllocator;

    void* allocate();
    inline void deallocate(void* p) {
        if ((p >= mpPoolBegin) && (p < mpCapacity)) {
            ((PoolLink*)p)->mpNext = mpHead;
            mpHead = (PoolLink*)p;
        } else
            mOverflowAllocator.deallocate(p, mnNodeSize);
    }
};
struct FixedHashtableAllocator {
    FixedPool mPool;
    void* mpBucketBuffer;

    inline void* allocate(unsigned int n, int flags = 0) {
        int unused[3];  // stand-in for three dead stack slots in the original
        if (n == sizeof(HashNode_s004c_e770))
            return mPool.allocate();
        return mpBucketBuffer;
    }
    inline void deallocate(void* p, unsigned int n) {
        if (p != mpBucketBuffer)
            mPool.deallocate(p);
    }
};
void* allocate_memory(FixedHashtableAllocator& a, unsigned int n, unsigned int alignment,
                      unsigned int alignmentOffset);
inline unsigned int hash_uint32(unsigned int k) { return k; }
inline unsigned int mod_range_hashing_s004c_e770(unsigned int r, unsigned int n) { return r % n; }
struct Hashtable {
    void* mpPad0;
    HashNode_s004c_e770** mpBucketArray;
    unsigned int mnBucketCount;
    unsigned int mnElementCount;
    char mRehashPolicy[0xc];
    FixedHashtableAllocator mAllocator;

    HashNode_s004c_e770* DoAllocateNode(const HashValue& value);
    HashNode_s004c_e770** DoAllocateBuckets(unsigned int n);
    inline void DoFreeBuckets(HashNode_s004c_e770** pBucketArray, unsigned int n) {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(HashNode_s004c_e770*));
    }
    void DoRehash(unsigned int nNewBucketCount);
};
struct FixedVectorAllocator {
    int mOverflowAllocator;
    void* mpPoolBegin;
    FixedVectorAllocator(void* pNodeBuffer) : mpPoolBegin(pNodeBuffer) {}
    FixedVectorAllocator(const FixedVectorAllocator& x) { mpPoolBegin = x.mpPoolBegin; }
};
struct FixedVectorBase {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    FixedVectorAllocator mAllocator;
    int mPad14;
    FixedVectorBase(const FixedVectorAllocator& allocator)
        : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {}
};
struct FixedVectorPtr4 : FixedVectorBase {
    void* mBuffer[4];
    FixedVectorPtr4();
};
void* allocate_memory(void* a, unsigned int n, unsigned int alignment, unsigned int alignmentOffset);
// ---- items of slice s004ce770 end

// ---- items of slice s004cf770 begin (TODO(rewrite): local stubs, replace by canonical classes)

namespace eastl {
template <class T> struct has_trivial_relocate : public false_type {};
}
namespace eastl {
struct Vec4_s004c_f770 {                                   // movss copy ctor / assignment (SSE module)
    float x, y, z, w;
    Vec4_s004c_f770(const Vec4_s004c_f770& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    Vec4_s004c_f770& operator=(const Vec4_s004c_f770& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
}
namespace eastl {
struct X87Vec4 {                                // out-of-line copy ctor (x87), 0x00501290
    float x, y, z, w;
    X87Vec4(const X87Vec4& v);                  // 0x00501290
};
}
namespace eastl {
struct Rec14 {                                  // 0x14: key + X87Vec4
    uint32_t mKey;
    X87Vec4 mValue;
    Rec14(const Rec14& x) : mKey(x.mKey), mValue(x.mValue) {}
};
}
namespace eastl {
template <class T> class generic_iterator { public:
    T mIterator;
    explicit generic_iterator(const T& x) : mIterator(x) {}
    const T& base() const { return mIterator; }
};
}
namespace eastl {
template <class T> struct value_of;
}
namespace eastl {
template <class T> struct value_of<T*> { typedef T type; };
}
namespace eastl {
template <class T> struct value_of<const T*> { typedef T type; };
}
namespace eastl {
template <class In, class Out>
generic_iterator<Out> uninitialized_copy_impl(generic_iterator<In> first, generic_iterator<In> last,
                                              generic_iterator<Out> dest, false_type);
}
namespace eastl {
template <class It, class T>
void uninitialized_fill_n_impl(generic_iterator<It> first, uint32_t n, const T& value, false_type);
}
namespace eastl {
template <class First, class Last, class Result>
inline Result uninitialized_copy_ptr_s004c_f770(First first, Last last, Result result)
{
    const generic_iterator<Result> i(uninitialized_copy_impl(generic_iterator<First>(first),
                                                             generic_iterator<Last>(last),
                                                             generic_iterator<Result>(result),
                                                             has_trivial_relocate<typename value_of<Result>::type>()));
    return i.base();
}
}
namespace eastl {
template <class T>
inline void uninitialized_fill_n_ptr(T* first, uint32_t n, const T& value)
{
    uninitialized_fill_n_impl(generic_iterator<T*>(first), n, value, has_trivial_relocate<T>());
}
}
namespace eastl {
template <class T> T* uninitialized_move(T* first, T* last, T* dest);        // out of line
}
namespace eastl {
template <class T> T* uninitialized_move_start(T* first, T* last, T* dest);  // out of line
}
namespace eastl {
template <class T> T* copy_backward_ool(T* first, T* last, T* resultEnd);         // out of line (Vec4)
}
namespace eastl {
template <class T> T* uninitialized_copy_ool2(T* first, T* last, T* dest);    // out of line (0x00477200 for Word32)
}
namespace eastl {
template <class T> T* uninitialized_copy_ool(T* first, T* last, T* dest);     // out of line (0x004D0A80 for Rec14)
}
namespace eastl {
template <class T> struct move_impl;
}
namespace eastl {
template <class T>
inline T* uninitialized_move_commit5(T* first, T* last, T* dest)
{
    const bool bHasTrivialMove = false;
    uint32_t unusedFrame[5];
    return move_impl<T>::do_move_commit(first, last, dest);
}
}
namespace eastl {
template <class T>
inline T* uninitialized_move_inl(T* first, T* last, T* dest)
{
    T* result = uninitialized_move_start(first, last, dest);
    uninitialized_move_commit5(first, last, dest);
    return result;
}
}
namespace eastl {
template <class T> struct move_impl {
    static T* do_move_start(T* first, T* last, T* dest);        // out of line
    static T* do_move_commit(T* first, T* last, T* dest)
    {
        for (; first != last; ++first, ++dest)
            first->~T();
        return dest;
    }
};
}
namespace eastl {
template <class T>
inline T* uninitialized_move_start_w(T* first, T* last, T* dest)
{
    const bool bHasTrivialMove = false;
    return move_impl<T>::do_move_start(first, last, dest);
}
}
namespace eastl {
template <class T>
inline T* uninitialized_move_commit_w(T* first, T* last, T* dest)
{
    const bool bHasTrivialMove = false;
    uint32_t unusedFrame;
    return move_impl<T>::do_move_commit(first, last, dest);
}
}
namespace eastl {
template <class T>
inline T* uninitialized_move_inl0(T* first, T* last, T* dest)
{
    T* result = uninitialized_move_start_w(first, last, dest);
    uninitialized_move_commit_w(first, last, dest);
    return result;
}
}
namespace eastl {
template <class Bi1, class Bi2>
inline Bi2 copy_backward_impl_s004c_f770(Bi1 first, Bi1 last, Bi2 resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
}
namespace eastl {
template <class T>
inline T* copy_backward_inl(T* first, T* last, T* resultEnd)
{
    const bool bIsMove = false;
    const bool bCanMemmove = false;
    const bool bIsPod = false;
    return copy_backward_impl_s004c_f770(first, last, resultEnd);
}
}
namespace eastl {
template <class T>
inline void fill(T* first, T* last, const T& value)
{
    for (; first != last; ++first)
        *first = value;
}
}
namespace eastl {
template <class InputIterator, class InputSentinel, class ForwardIterator> ForwardIterator uninitialized_copy_ptr(InputIterator first, InputSentinel last, ForwardIterator result);   // 0x00511F70
}
namespace eastl {
template <class T> __forceinline void destruct_s004c_f770(T* first, T* last)
{
    for (; first < last; ++first)
        ;
}
}
namespace eastl {
__forceinline Word32* copy(const Word32* first, const Word32* last, Word32* result)
{
    const bool bIsMove = false;
    const bool bCanMemmove = false;
    const bool bIsPod = true;
    return (Word32*)memmove(result, first, (unsigned int)((uint32_t)last - (uint32_t)first)) + (last - first);
}
}
namespace eastl {
struct fixed_word_vector {                       // vector<Word32, fixed_vector_allocator>
    Word32* mpBegin;
    Word32* mpEnd;
    Word32* mpCapacity;
    allocator mAllocator;
    void* mpPoolBegin;

    inline uint32_t GetNewCapacity(uint32_t currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    inline Word32* DoAllocate(uint32_t n) { return n ? (Word32*)EASTL_Allocate(&mAllocator, n * sizeof(Word32), 2, 0) : 0; }
    inline void DoFree(Word32* p, uint32_t n) { if (p) deallocate(p, n * sizeof(Word32)); }
    inline void deallocate(void* p, uint32_t) { if (p != mpPoolBegin) FreeBlock(p); }
    static void FreeBlock(void* p) { void* pBlock = p; EASTLFree(pBlock); }
    void DoInsertValues(Word32* position, uint32_t n, const Word32& value);
};
}
namespace eastl {
template <class In, class Out>
generic_iterator<Out> uninitialized_copy_impl(generic_iterator<In> first, generic_iterator<In> last,
                                              generic_iterator<Out> dest, false_type)
{
    typedef typename value_of<Out>::type value_type;
    generic_iterator<Out> currentDest(dest);
    for (; first.mIterator != last.mIterator; ++first.mIterator, ++currentDest.mIterator)
        ::new (currentDest.mIterator) value_type(*first.mIterator);
    return currentDest;
}
}
namespace eastl {
template <class It, class T>
void uninitialized_fill_n_impl(generic_iterator<It> first, uint32_t n, const T& value, false_type)
{
    generic_iterator<It> currentDest(first);
    for (; n > 0; --n, ++currentDest.mIterator)
        ::new (currentDest.mIterator) T(value);
}
}
namespace eastl {
template <class T> T* uninitialized_move(T* first, T* last, T* dest)
{
    T* result = uninitialized_move_start(first, last, dest);
    uninitialized_move_commit5(first, last, dest);
    return result;
}
}
namespace eastl {
template <class T> T* uninitialized_move_start(T* first, T* last, T* dest)
{
    const bool bHasTrivialMove = false;
    for (; first != last; ++first, ++dest)
        ::new (dest) T(*first);
    return dest;
}
}
namespace eastl {
template <class T> T* uninitialized_copy_ool(T* first, T* last, T* dest)
{
    for (; first != last; ++first, ++dest)
        ::new (dest) T(*first);
    return dest;
}
}
namespace eastl {
template Rec14* uninitialized_copy_ool(Rec14*, Rec14*, Rec14*);
}
namespace eastl {
template Rec14* uninitialized_move(Rec14*, Rec14*, Rec14*);
}
namespace eastl {
template Rec14* uninitialized_move_start(Rec14*, Rec14*, Rec14*);
}
namespace eastl {
template generic_iterator<Rec14*> uninitialized_copy_impl(generic_iterator<const Rec14*>, generic_iterator<const Rec14*>, generic_iterator<Rec14*>, false_type);
}
namespace eastl {
template void uninitialized_fill_n_impl(generic_iterator<Rec14*>, uint32_t, const Rec14&, false_type);
}
namespace eastl {
struct HashNode_s004c_f770 {
    uint32_t mValue[3];
    HashNode_s004c_f770* mpNext;                                // 0x0C
};
}
namespace eastl {
struct FixedPool_s004c_f770 {
    void* mpHead;
    void* mpNext;
    void* mpPoolBegin;
    void* mpCapacity;
    uint32_t mnNodeSize;

};
}
namespace eastl {
struct FixedHashtableAllocator_s004c_f770 {
    FixedPool_s004c_f770 mPool;
    void* mpBucketBuffer;                            // 0x14
    inline void* allocate(uint32_t n, int flags = 0)
    {
        uint32_t unused[3];
        if (n == sizeof(HashNode_s004c_f770))
            return ((::FixedPool*)&mPool)->allocate();
        return mpBucketBuffer;
    }
};
}
namespace eastl {
class hashtable_s004c_f770 {
public:
    uint32_t mFunctors;                              // 0x00
    HashNode_s004c_f770** mpBucketArray;                        // 0x04
    uint32_t mnBucketCount;                          // 0x08
    uint32_t mnElementCount;                         // 0x0C
    uint32_t mRehashPolicy[3];                       // 0x10
    FixedHashtableAllocator_s004c_f770 mAllocator;              // 0x1C
    void DoFreeNode(HashNode_s004c_f770* pNode);                // 0x004D0C20
    void DoFreeNodes(HashNode_s004c_f770** pNodeArray, uint32_t n);
};
}
// ---- items of slice s004cf770 end

// ---- items of slice s004cc190 begin (stand-ins for GetBlockAt; the real classes live in src/game/include)
extern "C" float VectorLength(const void* v) throw(...);                              // 0x0040ae50
namespace SP { struct cSPEditorBlock_s004a_5970; namespace EditorUtils { float GetSkinRadius(cSPEditorBlock_s004a_5970* block); } }  // 0x004a5c40
namespace skinpart_s004ccb70 {

template <int N> struct Bits_s004ccb70 {
    uint32_t mWord[(N + 31) / 32];
    void set(uint32_t i, bool value) {
        if (value)
            mWord[i >> 5] |= (1u << (i % 32));
        else
            mWord[i >> 5] &= ~(1u << (i % 32));
    }
    __forceinline uint32_t getWord(uint32_t i) const { return mWord[i >> 5]; }
    bool test(uint32_t i) const { if (i < (uint32_t)N) return ((1u << (i % 32)) & getWord(i)) != 0; return false; }
};

struct Vector3_s004ccb70 {
    float x, y, z;
    Vector3_s004ccb70() {}
    Vector3_s004ccb70(const Vector3_s004ccb70& v) { x = v.x; y = v.y; z = v.z; }
};
Vector3_s004ccb70 operator-(const Vector3_s004ccb70& a, const Vector3_s004ccb70& b);  // 0x0041DB10
Vector3_s004ccb70 normalized_safe(const Vector3_s004ccb70& v);                          // 0x00449C20


struct Block_s004ccb70 {
    char pad0[0xDC8];
    Bits_s004ccb70<60> mFlags;                       // 0xDC8
};
Vector3_s004ccb70 GetBlockCenter(Block_s004ccb70* block);    // 0x004A5D10


template <class T> struct Vec_s004ccb70 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];                          // eastl::sp_vector_allocator
    T* begin() const { return mpBegin; }
    T* end() const { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline bool empty() const { return ((const ::VectorU32*)this)->empty(); }   // 0x00526430
    T& operator[](uint32_t i) { return mpBegin[i]; }
};

struct NodeWeight_s004ccb70 { uint32_t mNode; float mWeight; };
struct AllocTag_s004ccb70 { AllocTag_s004ccb70() {} };
struct NodeWeightAllocator_s004ccb70 {
    NodeWeightAllocator_s004ccb70(const AllocTag_s004ccb70& tag);
    uint32_t pad[2];
};
struct NodeWeightVector_s004ccb70 {
    NodeWeight_s004ccb70* mpBegin;
    NodeWeight_s004ccb70* mpEnd;
    NodeWeight_s004ccb70* mpCapacity;
    NodeWeightAllocator_s004ccb70 mAllocator;
    NodeWeightVector_s004ccb70(const AllocTag_s004ccb70& tag = AllocTag_s004ccb70()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(tag) {}
    ~NodeWeightVector_s004ccb70();                   // 0x004CDDD0
    __forceinline bool empty() const { return ((const ::VectorU32*)this)->empty(); }   // 0x00526430
    int size() const { return (int)(mpEnd - mpBegin); }
};

struct Surface_s004ccb70 {
    virtual void AddRef();
    virtual void Release();
    void GetNodeWeights(const Vector3_s004ccb70& pos, Vec_s004ccb70<NodeWeight_s004ccb70>* out);  // 0x004F9570
};
struct Mesh_s004ccb70 {};

template <class T> struct AutoRef_s004ccb70 {
    T* mpObject;
    AutoRef_s004ccb70() : mpObject(0) {}
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};

struct SkinPart_s004ccb70 {
    char pad0[0x20];
    Vec_s004ccb70<unsigned char> mNodeBlockMap;                 // 0x20
    AutoRef_s004ccb70<Mesh_s004ccb70> mMesh;                    // 0x34
    AutoRef_s004ccb70<Surface_s004ccb70> mSurface;              // 0x38
    char pad3C[0xC0 - 0x3C];                                    // 0x3C
    Vec_s004ccb70<Block_s004ccb70*> mOrderedBlocks;             // 0xC0
    Block_s004ccb70* GetBlockAt(Vector3_s004ccb70 pos);
};

}  // namespace skinpart_s004ccb70
// ---- items of slice s004cc190 end

namespace skinpart_s004ccb70 {
// @ 0x004ccb70
Block_s004ccb70* SkinPart_s004ccb70::GetBlockAt(Vector3_s004ccb70 pos)
{
    int nodeIndex = -1;
    bool indirect = false;
    if (mSurface && !mNodeBlockMap.empty() && !mOrderedBlocks.empty()) {
        NodeWeightVector_s004ccb70 weights;
        mSurface->GetNodeWeights(pos, (Vec_s004ccb70<NodeWeight_s004ccb70>*)&weights);
        if (!weights.empty()) {
            float bestWeight = 0.0f;
            int idx = 0;
            int num = weights.size();
            for (; idx < num; idx++) {
                uint32_t id = weights.mpBegin[idx].mNode;
                float weight = weights.mpBegin[idx].mWeight;
                if (weight > bestWeight) {
                    nodeIndex = id & 0x7FFFFFFF;
                    indirect = (id & 0x80000000) != 0;
                    bestWeight = weight;
                }
            }
        }
    }
    if (nodeIndex == -1) {
        float minDistance = 3.402823466e+38F;
        Block_s004ccb70* pBest = 0;
        Block_s004ccb70** it = mOrderedBlocks.begin();
        Block_s004ccb70** last = mOrderedBlocks.end();
        for (; it != last; ++it) {
            Block_s004ccb70* block = *it;
            struct P1 { static __forceinline void S() { unsigned s[1]; } };
            P1::S();
            if (block->mFlags.test(10) && block->mFlags.test(7)) {
                Vector3_s004ccb70 center = GetBlockCenter(block);
                float radius = ::SP::EditorUtils::GetSkinRadius((::SP::cSPEditorBlock_s004a_5970*)block);
                struct V3Box { Vector3_s004ccb70 v; __forceinline V3Box(const Vector3_s004ccb70& a) : v(a) {} __forceinline operator const Vector3_s004ccb70&() const { return v; } };
                float distance = ::VectorLength(&V3Box(center - pos)) - radius;
                if (distance < minDistance) {
                    pBest = block;
                    minDistance = distance;
                }
            }
        }
        return pBest;
    }
    struct P2 { static __forceinline void S() { unsigned s[1]; } };
    P2::S();
    return indirect ? mOrderedBlocks[mNodeBlockMap[nodeIndex]] : mOrderedBlocks[nodeIndex];
}
}  // namespace skinpart_s004ccb70

// @ 0x004cd0c0

#pragma pack(push, 1)
struct Fr0_004cd0c0 {
    int dead0[9];
    int v_l16;
    int dead1[1];
    int v_l8;
};
#pragma pack(pop)

struct D_004cd0c0 { int FUN_004cd0c0(int a4); };
int D_004cd0c0::FUN_004cd0c0(int a4)
{
    Fr0_004cd0c0 fb;
    fb.v_l8 = (int)this + 24;
    *(int*)(char*)(int)this = 0;
    *(int*)((char*)(int)this + 4) = 0;
    *(int*)((char*)(int)this + 8) = 0;
    fb.v_l16 = (int)this + 12;
    *(int*)((char*)fb.v_l16 + 4) = fb.v_l8;
    *(int*)((char*)(int)this + 4) = (int)this + 24;
    *(int*)(char*)(int)this = (int)(int)*(int*)((char*)(int)this + 4);
    *(int*)((char*)(int)this + 8) = (int)(int)((int)*(int*)(char*)(int)this + 256);
    ((eastl::vector_s004c_d1b0<eastl::Word32>*)(int)this)->resize((unsigned int)a4);
    return (int)this;
}

// Declarations 0x004cd1b0 uses (from _at_004c0000.cpp).
namespace eastl {
template <int N> inline void ScratchSlots_s004c_d1b0() { uint32_t s[N]; }
class fixed_hash_map : public hash_map_s004c_d1b0 {
public:
    fixed_hash_map(const hash_s004c_d1b0<uint32_t>& hashFunction, const equal_to_s004c_d1b0<uint32_t>& predicate);
    void* mBucketBuffer[18];                         // 0x34
    char mNodeBuffer[0x100];                         // 0x7C
};
}

// @ 0x004cd1b0
namespace eastl {
fixed_hash_map::fixed_hash_map(const hash_s004c_d1b0<uint32_t>& hashFunction, const equal_to_s004c_d1b0<uint32_t>& predicate)
: hash_map_s004c_d1b0(prime_rehash_policy_s004c_d1b0::GetPrevBucketCountOnly(17), hashFunction, predicate,
               fixed_hashtable_allocator_s004c_d1b0(mNodeBuffer, mBucketBuffer))
{
    ScratchSlots_s004c_d1b0<6>();
    set_max_load_factor(10000.f);
}
}  // namespace eastl

// @ 0x004cd240
namespace eastl {
MappedPair& hash_map_s004c_d1b0::operator[](const uint32_t& key)
{
    ScratchSlots<13>();   // frame of the out-of-line insert() helper, reserved ahead of the end() temps
    const iterator it = find(key);
    if (it != end())
        return (*it.mpNode).mValue;
    return (*insert(value_pair(key, MappedPair())).first.mpNode).mValue;
}
}  // namespace eastl

// @ 0x004cd2f0
namespace eastl {
hash_map_s004c_d1b0::hash_map_s004c_d1b0(uint32_t nBucketCount, const hash_s004c_d1b0<uint32_t>& hashFunction, const equal_to_s004c_d1b0<uint32_t>& predicate, const fixed_hashtable_allocator_s004c_d1b0& allocator)
: hashtable_s004c_d1b0(nBucketCount, hashFunction, mod_range_hashing(), default_ranged_hash(), predicate,
                use_first_s004c_d1b0<value_pair>(), allocator)
{
}
}  // namespace eastl

// @ 0x004cd340
namespace eastl {
void hashtable_s004c_d1b0::set_max_load_factor(float fMaxLoadFactor)
{
    hashtable_s004c_d1b0* const pThis = this;
    pThis->rehash_policy(prime_rehash_policy_s004c_d1b0(fMaxLoadFactor));
}
}  // namespace eastl

// @ 0x004cd3c0
namespace eastl {
template <> void vector_s004c_d1b0<void*>::resize(uint32_t n)
{
    if (n > size())
        insert(mpEnd, n - size(), (void*)0);
    else
        erase(mpBegin + n, mpEnd);
    ScratchSlots<4>();
}
}  // namespace eastl

// @ 0x004cd440
namespace eastl {
template <> void vector_s004c_d1b0<IntFloat>::resize(uint32_t n)
{
    if (n > size())
        insert(mpEnd, n - size(), IntFloat());
    else
        erase(mpBegin + n, mpEnd);
    ScratchSlots<6>();
}
}  // namespace eastl

// @ 0x004cd4c0
namespace eastl {
template <> void vector_s004c_d1b0<Rec38>::push_back()
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) Rec38;
    else
        DoInsertValue(mpEnd, Rec38());
}
}  // namespace eastl

// @ 0x004cd530
namespace eastl {
template <> vector_s004c_d1b0<Elem34>::~vector_s004c_d1b0()
{
    destruct_s004c_d1b0(mpBegin, mpEnd);
    ScratchSlots<3>();
    DoFree();
}
}  // namespace eastl

// @ 0x004cd5b0
namespace eastl {
template <> void vector_s004c_d1b0<Elem34>::resize(uint32_t n)
{
    if (n > size())
        insert(mpEnd, n - size(), Elem34());
    else
        erase(mpBegin + n, mpEnd);
    ScratchSlots<17>();
}
}  // namespace eastl

// @ 0x004cd710
namespace eastl {
template <> void vector_s004c_d1b0<Vec4>::resize(uint32_t n, const Vec4& value)
{
    if (n > size())
        insert(mpEnd, n - size(), value);
    else
        erase(mpBegin + n, mpEnd);
    ScratchSlots<5>();
}
}  // namespace eastl

// @ 0x004cd790
namespace eastl {
template <> void vector_s004c_d1b0<Word32>::resize(uint32_t n)
{
    if (n > size())
        insert(mpEnd, n - size(), Word32());
    else
        erase(mpBegin + n, mpEnd);
    ScratchSlots<6>();
}
}  // namespace eastl

namespace eastl {
template <> void vector_s004c_d1b0<float>::DoInsertValue(float* position, const float& value);  // 0x004CE310
}  // namespace eastl

// @ 0x004cd810
namespace eastl {
template <> void vector_s004c_d1b0<float>::push_back(const float& value)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) float(value);
    else
        DoInsertValue(mpEnd, value);
}
}  // namespace eastl

// @ 0x004cd880
namespace eastl {
fixed_vector_u8::~fixed_vector_u8()
{
    destruct_s004c_d1b0(mpBegin, mpEnd);
    if (mpBegin)
        mAllocator.deallocate(mpBegin, (uint32_t)(mpCapacity - mpBegin));
}
}  // namespace eastl

// @ 0x004cd960
namespace eastl {
hashtable_s004c_d1b0::hashtable_s004c_d1b0(uint32_t nBucketCount, const hash_s004c_d1b0<uint32_t>& h1, const mod_range_hashing& h2, const default_ranged_hash& h, const equal_to_s004c_d1b0<uint32_t>& eq, const use_first_s004c_d1b0<value_pair>& ek, const fixed_hashtable_allocator_s004c_d1b0& allocator)
: mnBucketCount(0), mnElementCount(0), mRehashPolicy(), mAllocator(allocator)
{
    if (nBucketCount < 2)
        reset();
    else {
        mnBucketCount = (uint32_t)mRehashPolicy.GetNextBucketCount((uint32_t)nBucketCount);
        mpBucketArray = DoAllocateBuckets(mnBucketCount);
    }
}
}  // namespace eastl

// @ 0x004cda30
namespace eastl {
hashtable_s004c_d1b0::~hashtable_s004c_d1b0()
{
    clear();
    DoFreeBuckets(mpBucketArray, mnBucketCount);
}
}  // namespace eastl

// @ 0x004cdad0
namespace eastl {
hashtable_s004c_d1b0::iterator hashtable_s004c_d1b0::find(const uint32_t& k)
{
    const uint32_t c = get_hash_code(k);
    const uint32_t n = (uint32_t)bucket_index(k, c, (uint32_t)mnBucketCount);
    HashNode_s004c_d1b0* const pNode = DoFindNode(mpBucketArray[n], k, c);
    return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
}
}  // namespace eastl

// @ 0x004cdd70
int LockVertexRange(uint32_t handle, VertexRange* range)
{
    uint8_t* data = (uint8_t*)LockVertexBuffer(handle);
    if (data) {
        range->mpData = data;
        uint8_t stride = gpActiveVertexDescriptor->m_stride;
        range->mpCurrent = stride * range->mIndex + range->mpData;
        return 1;
    }
    return 0;
}
#pragma pack(pop)

namespace eastl {
template <class In, class Out>
__forceinline Out copy_impl_s004c_d1b0(In first, In last, Out result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
template <class In, class Out>
__forceinline Out copy_s004c_d1b0(In first, In last, Out result)
{
    const bool bIsMove = false;
    const bool bCanMemmove = false;
    const bool bIsPod = false;
    return copy_impl_s004c_d1b0(first, last, result);
}
extern "C" Vec4* __cdecl CopyVec4_00424770(Vec4* first, Vec4* last, Vec4* result) throw(...);   // 0x00424770 (out of line)
}  // namespace eastl

// @ 0x004ce110
namespace eastl {
template <> Elem34* vector_s004c_d1b0<Elem34>::erase(Elem34* first, Elem34* last)
{
    Elem34* const position = eastl::copy_s004c_d1b0(last, mpEnd, first);
    destruct_s004c_d1b0(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}
}  // namespace eastl

// @ 0x004ce200
namespace eastl {
template <> Vec4* vector_s004c_d1b0<Vec4>::erase(Vec4* first, Vec4* last)
{
    Vec4* const position = eastl::CopyVec4_00424770(last, mpEnd, first);
    ScratchSlots<3>();
    destruct_s004c_d1b0(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}
}  // namespace eastl

// @ 0x004ce270
namespace eastl {
template <> Word32* vector_s004c_d1b0<Word32>::erase(Word32* first, Word32* last)
{
    Word32* const position = eastl::copy_s004c_d1b0(last, mpEnd, first);
    destruct_s004c_d1b0(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}
}  // namespace eastl

// @ 0x004cde10
namespace eastl {
fixed_hashtable_allocator_s004c_d1b0::fixed_hashtable_allocator_s004c_d1b0(const fixed_hashtable_allocator_s004c_d1b0& x)
: mPool(x.mPool.mpHead), mpBucketBuffer(x.mpBucketBuffer)
{
}
}  // namespace eastl

// @ 0x004cde80
namespace eastl {
template <> void vector_s004c_d1b0<Rec38>::DoInsertValue(Rec38* position, const Rec38& value)
{
    if (mpEnd != mpCapacity) {
        const Rec38* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) Rec38(*(mpEnd - 1));
        ScratchSlots<2>();
        eastl::copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = uint32_t(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Rec38* const pNewData = DoAllocate(nNewSize);
        Rec38* pNewEnd = eastl::uninitialized_copy_ptr(mpBegin, position, pNewData);
        ::new (pNewEnd) Rec38(value);
        pNewEnd = eastl::uninitialized_copy_ptr(position, mpEnd, ++pNewEnd);
        ScratchSlots<30>();   // eastl::destruct(mpBegin, mpEnd): trivial for Rec38
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace eastl

// @ 0x004ce310
void VecF32::DoInsertValueF32(float* position, float const& value)
{
    __declspec(dllimport) void* __cdecl ImportedMemmove(void* dst, const void* src, unsigned int n);
    struct H {
        static __forceinline float* copy_memcpy(float* first, float* last, float* result) {
            return (float*)memcpy(result, first, (unsigned int)((char*)last - (char*)first)) + (last - first);
        }
        static __forceinline float* uninitialized_copy_ptr(float* first, float* last, float* result) {
            const bool bA = true;
            float* p = copy_memcpy(first, last, result);
            const bool bB = true;
            return p;
        }
        static __forceinline float* copy_backward(float* first, float* last, float* resultEnd) {
            const bool bInputIsGenericIterator = false;
            const bool bOutputIsGenericIterator = false;
            const bool bHasTrivialCopy = true;
            return (float*)ImportedMemmove(resultEnd - (last - first), first, (unsigned int)((char*)last - (char*)first));
        }
        static __forceinline unsigned int GetNewCapacity(unsigned int nPrevSize) {
            return (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        }
        static __forceinline float* DoAllocate(int* pAlloc, unsigned int n) {
            return n ? (float*)EASTL_Allocate(pAlloc, n * sizeof(float), 4, 0) : 0;
        }
        static __forceinline void FreeBlock(void* p) {
            void* pBlock = p;
            EASTLFree(pBlock);
        }
        static __forceinline void DoFree(VecF32* self, float* p, unsigned int n) {
            if (p) {
                if (p != self->mpInline)
                    FreeBlock(p);
            }
        }
    };

    if (mpEnd != mpCapacity) {
        const float* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) float(*(mpEnd - 1));
        H::copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = H::GetNewCapacity(nPrevSize);
        float* const pNewData = H::DoAllocate(&mAlloc, nNewSize);
        float* pNewEnd = H::uninitialized_copy_ptr(mpBegin, position, pNewData);
        ::new (pNewEnd) float(value);
        pNewEnd = H::uninitialized_copy_ptr(position, mpEnd, ++pNewEnd);
        H::DoFree(this, mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x004ce550
void VecU8::DoInsertValueU8(unsigned char* position, unsigned char const& value)
{
    __declspec(dllimport) void* __cdecl ImportedMemmove(void* dst, const void* src, unsigned int n);
    struct H {
        static __forceinline unsigned char* copy_memcpy(unsigned char* first, unsigned char* last, unsigned char* result) {
            return (unsigned char*)memcpy(result, first, (unsigned int)((char*)last - (char*)first)) + (last - first);
        }
        static __forceinline unsigned char* uninitialized_copy_ptr(unsigned char* first, unsigned char* last, unsigned char* result) {
            const bool bA = true;
            unsigned char* p = copy_memcpy(first, last, result);
            const bool bB = true;
            return p;
        }
        static __forceinline unsigned char* copy_backward(unsigned char* first, unsigned char* last, unsigned char* resultEnd) {
            const bool bInputIsGenericIterator = false;
            const bool bOutputIsGenericIterator = false;
            const bool bHasTrivialCopy = true;
            return (unsigned char*)ImportedMemmove(resultEnd - (last - first), first, (unsigned int)((char*)last - (char*)first));
        }
        static __forceinline unsigned int GetNewCapacity(unsigned int nPrevSize) {
            return (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        }
        static __forceinline unsigned char* DoAllocate(int* pAlloc, unsigned int n) {
            return n ? (unsigned char*)EASTL_Allocate(pAlloc, n, 1, 0) : 0;
        }
        static __forceinline void FreeBlock(void* p) {
            void* pBlock = p;
            EASTLFree(pBlock);
        }
        static __forceinline void DoFree(VecU8* self, unsigned char* p, unsigned int n) {
            if (p) {
                if (p != self->mpInline)
                    FreeBlock(p);
            }
        }
    };

    if (mpEnd != mpCapacity) {
        const unsigned char* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) unsigned char(*(mpEnd - 1));
        H::copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = H::GetNewCapacity(nPrevSize);
        unsigned char* const pNewData = H::DoAllocate(&mAlloc, nNewSize);
        unsigned char* pNewEnd = H::uninitialized_copy_ptr(mpBegin, position, pNewData);
        ::new (pNewEnd) unsigned char(value);
        pNewEnd = H::uninitialized_copy_ptr(position, mpEnd, ++pNewEnd);
        H::DoFree(this, mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

namespace eastl { void* allocate_memory(FixedHashtableAllocator_s004c_f770& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset); }  // 0x004d04a0
// @ 0x004ce770
HashNode_s004c_e770* Hashtable::DoAllocateNode(const HashValue& value)
{
    HashNode_s004c_e770* const pNode = (HashNode_s004c_e770*)eastl::allocate_memory((eastl::FixedHashtableAllocator_s004c_f770&)mAllocator, sizeof(HashNode_s004c_e770), 4, 0);
    ::new(&pNode->mValue) HashValue(value);
    pNode->mpNext = 0;
    return pNode;
}

// @ 0x004ce7e0
HashNode_s004c_e770** Hashtable::DoAllocateBuckets(unsigned int n)
{
    HashNode_s004c_e770** const pBucketArray = (HashNode_s004c_e770**)mAllocator.allocate((n + 1) * sizeof(HashNode_s004c_e770*));
    memset(pBucketArray, 0, n * sizeof(HashNode_s004c_e770*));
    pBucketArray[n] = (HashNode_s004c_e770*)(unsigned int)~0;
    return pBucketArray;
}

// @ 0x004ce850
void* FixedPool::allocate()
{
    void* p;
    if (mpHead) {
        p = mpHead;
        mpHead = mpHead->mpNext;
    } else
        p = mOverflowAllocator.allocate(mnNodeSize);
    return p;
}

// @ 0x004ce8b0
void Hashtable::DoRehash(unsigned int nNewBucketCount)
{
    HashNode_s004c_e770** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    HashNode_s004c_e770* pNode;
    for (unsigned int i = 0; i < mnBucketCount; ++i) {
        while ((pNode = mpBucketArray[i]) != 0) {
            const unsigned int nNewBucketIndex = mod_range_hashing_s004c_e770(hash_uint32(pNode->mValue.first), nNewBucketCount);
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}

// @ 0x004ce9d0
FixedVectorPtr4::FixedVectorPtr4()
: FixedVectorBase(FixedVectorAllocator(mBuffer)) {
    mpBegin = mpEnd = (void**)&mBuffer[0];
    mpCapacity = mpBegin + 4;
}

// @ 0x004cea40
__declspec(dllimport) void* __cdecl ImportedMemmove(void* dst, const void* src, unsigned int n);   // the CRT import
namespace vp_e770 {


struct true_type { true_type() {} };

struct generic_iterator {
    VecT* mIterator;
    generic_iterator(VecT* const& x) : mIterator(x) {}
    VecT* base() const { return mIterator; }
};

generic_iterator copy_generic_iterator_do_copy(generic_iterator first, generic_iterator last,
                                               generic_iterator result);  // 0x004D1240
extern "C" generic_iterator FillU32(generic_iterator first, unsigned int n, const VecT& value);  // 0x004AB450


inline generic_iterator copy(generic_iterator first, generic_iterator last, generic_iterator result) {
    const bool bInputIsGenericIterator = true;
    const bool bOutputIsGenericIterator = true;
    return copy_generic_iterator_do_copy(first, last, result);
}
inline generic_iterator uninitialized_copy_impl(generic_iterator first, generic_iterator last,
                                                generic_iterator result, const true_type&) {
    return copy(first, last, result);
}
inline VecT* uninitialized_copy_generic(VecT* first, VecT* last, VecT* result) {
    const generic_iterator i(uninitialized_copy_impl(generic_iterator(first), generic_iterator(last),
                                                     generic_iterator(result), true_type()));
    return i.base();
}
inline void uninitialized_fill_n_impl(generic_iterator first, unsigned int n, const VecT& value, const true_type&) {
    FillU32(first, n, value);
}
inline void uninitialized_fill_n_ptr(VecT* first, unsigned int n, const VecT& value) {
    uninitialized_fill_n_impl(generic_iterator(first), n, value, true_type());
}
inline VecT* copy_backward(VecT* first, VecT* last, VecT* resultEnd) {
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = true;
    return (VecT*)ImportedMemmove(resultEnd - (last - first), first, (unsigned int)((char*)last - (char*)first));
}
inline VecT* copy_memcpy(VecT* first, VecT* last, VecT* result) {
    return (VecT*)memcpy(result, first, (unsigned int)((char*)last - (char*)first)) + (last - first);
}
inline VecT* uninitialized_copy_ptr(VecT* first, VecT* last, VecT* result) {
    const bool bA = true;
    VecT* p = copy_memcpy(first, last, result);
    const bool bB = true;
    return p;
}
inline void fill(VecT* first, VecT* last, const VecT& value) {
    for (const VecT temp = value; first != last; ++first)
        *first = temp;
}


void VectorPtr::DoInsertValues(VecT* position, unsigned int n, const VecT& value) {
    if (n <= (unsigned int)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const VecT temp = value;
            const unsigned int nExtra = (unsigned int)(mpEnd - position);
            VecT* const pEnd = mpEnd;
            if (n < nExtra) {
                uninitialized_copy_generic(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                copy_backward(position, pEnd - n, pEnd);
                fill(position, position + n, temp);
            } else {
                uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                uninitialized_copy_generic(position, pEnd, mpEnd);
                mpEnd += nExtra;
                fill(position, pEnd, temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nGrowSize = GetNewCapacity(nPrevSize);
        const unsigned int nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        VecT* const pNewData = DoAllocate(nNewSize);
        VecT* pNewEnd = uninitialized_copy_ptr(mpBegin, position, pNewData);
        uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = uninitialized_copy_ptr(position, mpEnd, pNewEnd + n);
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace vp_e770

// @ 0x004cef00
void VecE8::DoInsertValuesE8(Elem8* position, unsigned int n, Elem8 const& value)
{
    struct H {
        struct false_type_c { __forceinline false_type_c() {} };
        struct has_trivial_relocate_c : public false_type_c { __forceinline has_trivial_relocate_c() {} };
        struct generic_iterator {
            Elem8* mIterator;
            __forceinline explicit generic_iterator(Elem8* const& x) : mIterator(x) {}
            __forceinline const Elem8* const& base() const { return *(const Elem8* const*)&mIterator; }
        };
        static __forceinline Elem8* uninitialized_copy_ptr_local(Elem8* first, Elem8* last, Elem8* result) {
            generic_iterator __cdecl MoveTail8_impl(generic_iterator first, generic_iterator last, generic_iterator result, false_type_c);
            const generic_iterator i(MoveTail8_impl(generic_iterator(first), generic_iterator(last), generic_iterator(result), has_trivial_relocate_c()));
            return (Elem8*)i.base();
        }
        static __forceinline void uninitialized_fill_n_ptr_local(Elem8* first, unsigned int n, const Elem8& value) {
            void __cdecl Elem8FillN_impl(generic_iterator first, unsigned int n, const Elem8& value, false_type_c);
            Elem8FillN_impl(generic_iterator(first), n, value, has_trivial_relocate_c());
        }
        static __forceinline Elem8* copy_backward_impl_local(Elem8* first, Elem8* last, Elem8* resultEnd) {
            while (last != first)
                *--resultEnd = *--last;
            return resultEnd;
        }
        static __forceinline Elem8* copy_backward_local(Elem8* first, Elem8* last, Elem8* resultEnd) {
            const bool bInputIsGenericIterator = false;
            const bool bOutputIsGenericIterator = false;
            const bool bHasTrivialCopy = false;
            return copy_backward_impl_local(first, last, resultEnd);
        }
        static __forceinline void fill_local(Elem8* first, Elem8* last, const Elem8& value) {
            for (; first != last; ++first)
                *first = value;
        }
        static __forceinline unsigned int GetNewCapacity(unsigned int currentCapacity) {
            return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
        }
        static __forceinline Elem8* DoAllocate(int* pAlloc, unsigned int n) {
            return n ? (Elem8*)EASTL_Allocate(pAlloc, n * sizeof(Elem8), 4, 0) : 0;
        }
        static __forceinline void FreeBlock(void* p) {
            void* pBlock = p;
            EASTLFree(pBlock);
        }
        static __forceinline void deallocate(void* p, unsigned int) {
            if (*((unsigned int*)p - 1))
                FreeBlock(p);
        }
        static __forceinline void DoFree(Elem8* p, unsigned int n) {
            if (p)
                deallocate(p, n * sizeof(Elem8));
        }
    };

    if (n <= (unsigned int)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const Elem8 temp = value;
            const unsigned int nExtra = (unsigned int)(mpEnd - position);
            Elem8* const pEnd = mpEnd;
            if (n < nExtra) {
                H::uninitialized_copy_ptr_local(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                H::copy_backward_local(position, pEnd - n, pEnd);
                H::fill_local(position, position + n, temp);
            } else {
                H::uninitialized_fill_n_ptr_local(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                MovePtr8(position, pEnd, mpEnd);
                ScratchSlots<11>();
                mpEnd += nExtra;
                H::fill_local(position, pEnd, temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nGrowSize = H::GetNewCapacity(nPrevSize);
        const unsigned int nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        Elem8* const pNewData = H::DoAllocate(&mAlloc, nNewSize);
        Elem8* pNewEnd = (Elem8*)DoFreeNodes(mpBegin, position, pNewData);
        ScratchSlots<8>();
        H::uninitialized_fill_n_ptr_local(pNewEnd, n, value);
        pNewEnd = (Elem8*)DoFreeNodes(position, mpEnd, pNewEnd + n);
        ScratchSlots<8>();
        H::DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

namespace eastl {
template <class ForwardIterator, class ForwardIteratorDest>
ForwardIteratorDest uninitialized_move_s004d_06e0(ForwardIterator first, ForwardIterator last, ForwardIteratorDest dest);  // 0x004d0a40
}
#pragma function(memcpy)   // the slice calls memcpy out of line here; the file-wide intrinsic would inline the 12-byte copy
// 0x004cf2c0: hand-written reconstruction (not byte-exact); the byte-exact lifted version is below
void VecE34::DoInsertValuesE34(Elem34_s004c_e310* position, unsigned int n, Elem34_s004c_e310 const& value)
{
    if (((unsigned int)(mpCapacity - mpEnd)) < n) {
        unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        unsigned int nNewSize = (nPrevSize == 0) ? 1u : (nPrevSize << 1);
        unsigned int nWant = (nPrevSize + n < nNewSize) ? nNewSize : (nPrevSize + n);

        Elem34_s004c_e310* pNewData;
        if (nWant == 0)
            pNewData = 0;
        else
            pNewData = (Elem34_s004c_e310*)EASTL_Allocate(&mAlloc, nWant * 0x34, 4, 0);

        Elem34_s004c_e310* p = (Elem34_s004c_e310*)eastl::uninitialized_move_s004d_06e0((eastl::FixedVecEntry*)mpBegin, (eastl::FixedVecEntry*)position, (eastl::FixedVecEntry*)pNewData);
        E34_FillN(p, n, (void*)&value, 0);
        Elem34_s004c_e310* mid = &p[n];
        Elem34_s004c_e310* end = mpEnd;
        Elem34_s004c_e310* pNewEnd = (Elem34_s004c_e310*)eastl::uninitialized_move_impl<false, eastl::FixedVecEntry*, eastl::FixedVecEntry*>::do_move_start((eastl::FixedVecEntry*)position, (eastl::FixedVecEntry*)end, (eastl::FixedVecEntry*)mid);
        eastl::uninitialized_move_impl<false, eastl::FixedVecEntry*, eastl::FixedVecEntry*>::do_move_commit((eastl::FixedVecEntry*)position, (eastl::FixedVecEntry*)end, (eastl::FixedVecEntry*)mid);

        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);

        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nWant;
        return;
    }

    if (n == 0)
        return;

    E34_dtorA((void*)&value);
    E34_dtorB((void*)((char*)&value + 0x0c));

    unsigned int tail = (unsigned int)(mpEnd - position);
    Elem34_s004c_e310* end = mpEnd;

    if (n < tail) {
        char holder[4];
        E34_MoveTail(holder, end - n, end, end, 0);
        mpEnd = end + n;
        Elem34_s004c_e310* d = end;
        Elem34_s004c_e310* s = end - n;
        while (s != position) {
            memcpy((char*)d - 0x34, (char*)s - 0x34, 0x0c);
            E34_SubDtor((char*)s - 0x28);
            --d;
            --s;
        }
        for (Elem34_s004c_e310* it = position; it != position + n; ++it) {
            *(eastl::FixedVecEntry*)it = *(const eastl::FixedVecEntry*)&value;
        }
    } else {
        E34_FillN(mpEnd, n - tail, (void*)&value, 0);
        mpEnd = mpEnd + (n - tail);
        E34_MoveBack(position, end, mpEnd);
        mpEnd = mpEnd + tail;
        for (Elem34_s004c_e310* it = position; it != end; ++it) {
            *(eastl::FixedVecEntry*)it = *(const eastl::FixedVecEntry*)&value;
        }
    }

    (void)E34_dtorA;
}
#pragma intrinsic(memcpy)

// ---- items of slice s004cf2c0 begin (byte-exact lifted body; callee call shapes kept as in the lift)


struct Vec3_s00cb2770 { float x, y, z; Vec3_s00cb2770(const Vec3_s00cb2770& o); };  // 0x004098a0
struct RangeOwner { RangeOwner& Assign(const RangeOwner& o); };                     // 0x0041d140
namespace eastl {
template <class ForwardIterator, class ForwardIteratorDest>
ForwardIteratorDest uninitialized_move_s004d_06e0(ForwardIterator first, ForwardIterator last, ForwardIteratorDest dest);
template <class ForwardIterator, class ForwardIteratorDest>
ForwardIteratorDest uninitialized_move_start_s004d_06e0(ForwardIterator first, ForwardIterator last, ForwardIteratorDest dest);
}

struct C_004d08c0 { void FUN_004d08c0(unsigned int); };
extern "C" void __cdecl FUN_004d0a00(...);

extern "C" void __cdecl FUN_004d0c90(...);
extern "C" void __cdecl FUN_004d0d40(...);




struct S3 { int m0; int m1; int m2; };
struct D_004cf2c0 { void FUN_004cf2c0(int a4, int a8, int a12); };
// ---- items of slice s004cf2c0 end

extern "C" int __cdecl FUN_004d0a40(...);
extern "C" int __cdecl FUN_004d10b0(...);
extern "C" void __cdecl FUN_004d1130(...);
// @ 0x004cf2c0
void D_004cf2c0::FUN_004cf2c0(int a4, int a8, int a12)
{
    int v_l8;
    unsigned char v_l90_a;
    char dead_0_a;
    int v_l88_12;
    int v_l84;
    int v_l80_20;
    int v_l76_107;
    int v_l72_l;
    int v_l68_i;
    int v_l64_z;
    int v_l60_f[3];
    int v_l48[10];
    unsigned char v_l117;
    int v_l116_13;
    int v_l112_d;
    int v_l108_14;
    int v_l104_a;
    int v_l100_34;
    int v_l96;
    int v_l292;
    int v_l288;
    unsigned char v_l282_c;
    char dead_7_d;
    int dead_6_15[8];
    int v_l248_35;
    int dead_5_22[3];
    int v_l232_10;
    int v_l228;
    int dead_4_10;
    int dead_3_16[15];
    int v_l160_38;
    int v_l156_31;
    unsigned char v_l150;
    char dead_2_b;
    int v_l148_47;
    int dead_1_b[4];
    int v_l128_22;
    int v_l124_c;
    unsigned char v_l119_c;
    unsigned char v_l118;
    char dead_10_j;
    char dead_9;
    char dead_8_a;
    unsigned char v_l297_24;
    int v_l296;
    char dead_13_b;
    char dead_12_h;
    unsigned char v_l305_15;
    int dead_11;
    int dead_15_i[5];
    char dead_14;
    int v_l348_17;
    int v_l344_11;
    int v_l340_24;
    int v_l336_d;
    int v_l332;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 52)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((Vec3_s00cb2770*)(int)&v_l60_f)->Vec3_s00cb2770::Vec3_s00cb2770(*(const Vec3_s00cb2770*)a12);
            ((C_004d08c0*)(int)&v_l48)->FUN_004d08c0((unsigned int)(a12 + 12));
            v_l64_z = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 52);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l64_z) {
                v_l116_13 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l112_d = (int)(int)*(int*)((char*)(int)this + 4);
                v_l108_14 = (int)(int)((int)*(int*)((char*)(int)this + 4) - a8 * 52);
                v_l96 = v_l116_13;
                v_l100_34 = v_l112_d;
                v_l104_a = v_l108_14;
                FUN_004d0c90((unsigned int)(int)&v_l88_12, (unsigned int)v_l104_a, (unsigned int)v_l100_34, (unsigned int)v_l96, (unsigned int)(int)v_l90_a);
                *(int*)((char*)(int)this + 4) = (int)(int)(a8 * 52 + (int)*(int*)((char*)(int)this + 4));
                v_l118 = (unsigned char)0;
                v_l117 = (unsigned char)0;
                v_l119_c = (unsigned char)0;
                v_l128_22 = v_l8;
                v_l124_c = v_l8 - a8 * 52;
                while (v_l124_c != a4) {
                    v_l124_c = v_l124_c - 52;
                    v_l128_22 = v_l128_22 - 52;
                    *(S3*)v_l128_22 = *(S3*)v_l124_c;
                    ((RangeOwner*)(v_l128_22 + 12))->Assign(*(const RangeOwner*)(v_l124_c + 12));
                }
                v_l148_47 = a4;
                for (; v_l148_47 != a8 * 52 + a4; v_l148_47 = v_l148_47 + 52) {
                    ((eastl::FixedVecEntry*)v_l148_47)->operator=(*(const eastl::FixedVecEntry*)&v_l60_f);
                }
            } else {
                v_l160_38 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l156_31 = v_l160_38;
                FUN_004d0d40((unsigned int)v_l156_31, (unsigned int)(a8 - v_l64_z), (unsigned int)(int)&v_l60_f, (unsigned int)(int)v_l150);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l64_z) * 52 + (int)*(int*)((char*)(int)this + 4));
                FUN_004d0a00((unsigned int)a4, (unsigned int)v_l8, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l64_z * 52 + (int)*(int*)((char*)(int)this + 4));
                v_l228 = a4;
                for (; v_l228 != v_l8; v_l228 = v_l228 + 52) {
                    ((eastl::FixedVecEntry*)v_l228)->operator=(*(const eastl::FixedVecEntry*)&v_l60_f);
                }
            }
            v_l248_35 = (int)&v_l48;
            v_l232_10 = (int)(int)*(int*)(char*)v_l248_35;
            for (; (unsigned int)v_l232_10 < (unsigned int)*(int*)((char*)v_l248_35 + 4); v_l232_10 = v_l232_10 + 4) {
            }
            ((StrWriter*)v_l248_35)->Free();
        }
    } else {
        v_l76_107 = (int)(int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 52);
        v_l84 = (int)(int)((unsigned int)v_l76_107 > (unsigned int)0 ? v_l76_107 << 1 : 1);
        v_l68_i = (int)(int)((unsigned int)v_l84 > (unsigned int)(v_l76_107 + a8) ? v_l84 : v_l76_107 + a8);
        v_l80_20 = (int)(int)(v_l68_i != 0 ? (int)(int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(v_l68_i * 52), (unsigned int)4, (unsigned int)0) : 0);
        v_l72_l = (int)(int)FUN_004d0a40((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l80_20);
        v_l292 = v_l72_l;
        v_l288 = v_l292;
        FUN_004d0d40((unsigned int)v_l288, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l282_c);
        v_l336_d = a8 * 52 + v_l72_l;
        v_l332 = (int)(int)*(int*)((char*)(int)this + 4);
        v_l297_24 = (unsigned char)0;
        v_l296 = (int)(int)FUN_004d10b0((unsigned int)a4, (unsigned int)v_l332, (unsigned int)v_l336_d);
        v_l305_15 = (unsigned char)0;
        FUN_004d1130((unsigned int)a4, (unsigned int)v_l332, (unsigned int)v_l336_d);
        v_l72_l = v_l296;
        v_l348_17 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 52);
        v_l344_11 = (int)(int)*(int*)(char*)(int)this;
        if (v_l344_11 != 0) {
            if ((int)*(int*)((char*)v_l344_11 - 4) != 0) {
                v_l340_24 = v_l344_11;
                operator delete[]((void*)v_l340_24);
            }
        }
        *(int*)(char*)(int)this = v_l80_20;
        *(int*)((char*)(int)this + 4) = v_l72_l;
        *(int*)((char*)(int)this + 8) = v_l68_i * 52 + v_l80_20;
    }
    return;
}

// 0x004cf770: not byte-exact; the byte-exact version is the lifted one in match/slices/s004cf770/s004cf770_lifted.cpp
namespace eastl {
template <> void vector_s004c_f770<Rec14>::DoInsertValues(Rec14* position, uint32_t n, const Rec14& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const Rec14 temp(value);
            ScratchSlots<1>();
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            Rec14* const pEnd = mpEnd;
            if (n < nExtra) {
                uninitialized_copy_ptr_s004c_f770(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                copy_backward_inl(position, pEnd - n, pEnd);
                fill(position, position + n, temp);
            } else {
                uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                uninitialized_copy_ool(position, pEnd, mpEnd);
                ScratchSlots<12>();
                mpEnd += nExtra;
                fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = GetNewCapacity(nPrevSize);
        const uint32_t nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        Rec14* const pNewData = DoAllocate(nNewSize);
        Rec14* pNewEnd = uninitialized_move(mpBegin, position, pNewData);
        ScratchSlots<8>();
        uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = uninitialized_move_inl(position, mpEnd, pNewEnd + n);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace eastl

// ---- items of slice s004cf770 begin (byte-exact lifted body; callee call shapes kept as in the lift)
extern "C" void __cdecl FUN_004d0a80(...);

extern "C" void __cdecl FUN_004d0dd0(...);
extern "C" void __cdecl FUN_004d0e90(...);

struct Vec4f { Vec4f& operator=(const Vec4f& o); };   // 0x00501290 (UTFSpore_Win32/_at_00500000.cpp)
struct S5 { int m0; int m1; int m2; int m3; int m4; };
struct D_004cf770 { void FUN_004cf770(int a4, int a8, int a12); };
// ---- items of slice s004cf770 end

extern "C" int __cdecl FUN_004d0ac0(...);
extern "C" int __cdecl FUN_004d0f30(...);
// @ 0x004cf770
void D_004cf770::FUN_004cf770(int a4, int a8, int a12)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int dead_0_15[3];
    int v_l8;
    unsigned char v_l91;
    unsigned char v_l90_a;
    unsigned char v_l89_41;
    int v_l88_12;
    int v_l84;
    int v_l80_20;
    int v_l76_107;
    int v_l72_l;
    int v_l68_i;
    unsigned char v_l62_r;
    char dead_1_12;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    int v_l48;
    int v_l112_d;
    unsigned char v_l106;
    char dead_2_16;
    int v_l104_a;
    int v_l100_34;
    int v_l96;
    int v_l168_d;
    int dead_3_16[12];
    int v_l116;
    int dead_4[8];
    unsigned char v_l202_20;
    char dead_5;
    int v_l248_25;
    int v_l244_24;
    unsigned char v_l237_a;
    int dead_6_27[5];
    int v_l216_26;
    int v_l212;
    int v_l208;
    int v_l268_d;
    int v_l264_16;
    int v_l260;
    int v_l256;
    int v_l252;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 20)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            v_l28_g = (int)(int)*(int*)(char*)a12;
            v_l56_a = (int)&v_l24;
            *(Vec4f*)v_l56_a = *(const Vec4f*)(a12 + 4);
            v_l32_p = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 20);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l32_p) {
                v_l88_12 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l84 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l80_20 = (int)(int)((int)*(int*)((char*)(int)this + 4) - a8 * 20);
                v_l68_i = v_l88_12;
                v_l72_l = v_l84;
                v_l76_107 = v_l80_20;
                FUN_004d0dd0((unsigned int)(int)&v_l60_f, (unsigned int)v_l76_107, (unsigned int)v_l72_l, (unsigned int)v_l68_i, (unsigned int)(int)v_l62_r);
                *(int*)((char*)(int)this + 4) = (int)(int)(a8 * 20 + (int)*(int*)((char*)(int)this + 4));
                v_l90_a = (unsigned char)0;
                v_l89_41 = (unsigned char)0;
                v_l91 = (unsigned char)0;
                v_l100_34 = v_l8;
                v_l96 = v_l8 - a8 * 20;
                while (v_l96 != a4) {
                    v_l96 = v_l96 - 20;
                    v_l100_34 = v_l100_34 - 20;
                    *(S5*)v_l100_34 = *(S5*)v_l96;
                }
                v_l104_a = a4;
                for (; v_l104_a != a8 * 20 + a4; v_l104_a = v_l104_a + 20) {
                    *(S5*)v_l104_a = *(S5*)&v_l28_g;
                }
            } else {
                v_l116 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l112_d = v_l116;
                FUN_004d0e90((unsigned int)v_l112_d, (unsigned int)(a8 - v_l32_p), (unsigned int)(int)&v_l28_g, (unsigned int)(int)v_l106);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l32_p) * 20 + (int)*(int*)((char*)(int)this + 4));
                FUN_004d0a80((unsigned int)a4, (unsigned int)v_l8, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l32_p * 20 + (int)*(int*)((char*)(int)this + 4));
                v_l168_d = a4;
                for (; v_l168_d != v_l8; v_l168_d = v_l168_d + 20) {
                    *(S5*)v_l168_d = *(S5*)&v_l28_g;
                }
            }
        }
    } else {
        v_l44_f = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 20);
        v_l52_w = (int)(int)((unsigned int)v_l44_f > (unsigned int)0 ? v_l44_f << 1 : 1);
        v_l36_c = (int)(int)((unsigned int)v_l52_w > (unsigned int)(v_l44_f + a8) ? v_l52_w : v_l44_f + a8);
        v_l48 = (int)(int)(v_l36_c != 0 ? (int)(int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(v_l36_c * 20), (unsigned int)4, (unsigned int)0) : 0);
        v_l40_h = (int)(int)FUN_004d0ac0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l48);
        v_l212 = v_l40_h;
        v_l208 = v_l212;
        FUN_004d0e90((unsigned int)v_l208, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l202_20);
        v_l256 = a8 * 20 + v_l40_h;
        v_l252 = (int)(int)*(int*)((char*)(int)this + 4);
        v_l216_26 = (int)(int)FUN_004d0f30((unsigned int)a4, (unsigned int)v_l252, (unsigned int)v_l256);
        v_l237_a = (unsigned char)0;
        v_l248_25 = v_l256;
        v_l244_24 = a4;
        for (; v_l244_24 != v_l252; v_l244_24 = v_l244_24 + 20, v_l248_25 = v_l248_25 + 20) {
        }
        v_l40_h = v_l216_26;
        v_l268_d = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 20);
        v_l264_16 = (int)(int)*(int*)(char*)(int)this;
        if (v_l264_16 != 0) {
            if ((int)*(int*)((char*)v_l264_16 - 4) != 0) {
                v_l260 = v_l264_16;
                operator delete[]((void*)v_l260);
            }
        }
        *(int*)(char*)(int)this = v_l48;
        *(int*)((char*)(int)this + 4) = v_l40_h;
        *(int*)((char*)(int)this + 8) = v_l36_c * 20 + v_l48;
    }
    return;
}

// @ 0x004cfc00
namespace eastl {
template <> void vector_s004c_f770<Vec4_s004c_f770>::DoInsertValues(Vec4_s004c_f770* position, uint32_t n, const Vec4_s004c_f770& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const Vec4_s004c_f770 temp(value);
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            Vec4_s004c_f770* const pEnd = mpEnd;
            if (n < nExtra) {
                uninitialized_copy_ptr_s004c_f770(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                copy_backward_ool(position, pEnd - n, pEnd);
                ScratchSlots<3>();
                fill(position, position + n, temp);
            } else {
                uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                uninitialized_copy_ool(position, pEnd, mpEnd);
                ScratchSlots<12>();
                mpEnd += nExtra;
                fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = GetNewCapacity(nPrevSize);
        const uint32_t nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        Vec4_s004c_f770* const pNewData = DoAllocate(nNewSize);
        Vec4_s004c_f770* pNewEnd = uninitialized_move(mpBegin, position, pNewData);
        ScratchSlots<8>();
        uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = uninitialized_move_inl0(position, mpEnd, pNewEnd + n);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace eastl

unsigned int* CopyDestruct4(unsigned int* first, unsigned int* last, unsigned int* dest);  // 0x00477200
// @ 0x004d0080
namespace eastl {
void fixed_word_vector::DoInsertValues(Word32* position, uint32_t n, const Word32& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const Word32 temp(value);
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            Word32* const pEnd = mpEnd;
            if (n < nExtra) {
                uninitialized_copy_ptr_s004c_f770(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                copy_backward_inl(position, pEnd - n, pEnd);
                fill(position, position + n, temp);
            } else {
                uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                uninitialized_copy_ool(position, pEnd, mpEnd);
                ScratchSlots<11>();
                mpEnd += nExtra;
                fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = GetNewCapacity(nPrevSize);
        const uint32_t nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        Word32* const pNewData = DoAllocate(nNewSize);
        Word32* pNewEnd = (Word32*)::CopyDestruct4((unsigned int*)mpBegin, (unsigned int*)position, (unsigned int*)pNewData);
        ScratchSlots<8>();
        uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = (Word32*)::CopyDestruct4((unsigned int*)position, (unsigned int*)mpEnd, (unsigned int*)(pNewEnd + n));
        ScratchSlots<8>();
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace eastl

// @ 0x004d0430
namespace eastl {
void hashtable_s004c_f770::DoFreeNodes(HashNode_s004c_f770** pNodeArray, uint32_t n)
{
    for (uint32_t i = 0; i < n; ++i) {
        HashNode_s004c_f770* pNode = pNodeArray[i];
        while (pNode) {
            HashNode_s004c_f770* const pTempNode = pNode;
            pNode = pNode->mpNext;
            DoFreeNode(pTempNode);
            ScratchSlots<3>();
        }
        pNodeArray[i] = 0;
    }
}
}  // namespace eastl

// @ 0x004d04a0
namespace eastl {
void* allocate_memory(FixedHashtableAllocator_s004c_f770& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset)
{
    if (alignment <= 8)
        return a.allocate(n);
    return a.allocate(n);
}
}  // namespace eastl

// @ 0x004d04f0
namespace mig_s0042dee0 { struct IntVector_s00568d10 { unsigned int* AllocCopyB(unsigned int n, unsigned int* first, unsigned int* last); }; }  // 0x0042e5b0
namespace eastl {
template <> template <> void vector_s004c_f770<Word32>::DoAssignFromIterator<const Word32*>(const Word32* first, const Word32* last, random_access_iterator_tag)
{
    const uint32_t n = (uint32_t)(last - first);
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        Word32* const pNewData = (Word32*)((::mig_s0042dee0::IntVector_s00568d10*)this)->AllocCopyB(n, (unsigned int*)first, (unsigned int*)last);
        ScratchSlots<14>();
        eastl::destruct_s004c_f770(mpBegin, mpEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (uint32_t)(mpEnd - mpBegin)) {
        Word32* const position = eastl::copy(first, last, mpBegin);
        eastl::destruct_s004c_f770(position, mpEnd);
        mpEnd = position;
    } else {
        const Word32* position = first + (mpEnd - mpBegin);
        eastl::copy(first, position, mpBegin);
        mpEnd = (Word32*)eastl::uninitialized_copy_ptr<unsigned int*, unsigned int*, unsigned int*>((unsigned int*)position, (unsigned int*)last, (unsigned int*)mpEnd);
        ScratchSlots<17>();
    }
}
}  // namespace eastl

// Explicit instantiations of EASTL algorithm helpers from slice s004d06e0 (names carry the slice suffix).
namespace eastl {
template <class T> struct has_trivial_relocate_s004d_06e0 : public false_type {};

template <class InputIterator, class ForwardIterator>
inline ForwardIterator uninitialized_copy_impl_s004d_06e0(InputIterator first, InputIterator last, ForwardIterator dest, false_type)
{
    typedef typename iterator_traits<ForwardIterator>::value_type value_type;
    ForwardIterator currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new (&*currentDest) value_type(*first);
    return currentDest;
}

template <class First, class Last, class Result>
inline Result uninitialized_copy_ptr_s004d_06e0(First first, Last last, Result result)
{
    typedef typename iterator_traits<generic_iterator_s004d_06e0<Result, void> >::value_type value_type;
    const generic_iterator_s004d_06e0<Result, void> i(uninitialized_copy_impl_s004d_06e0(generic_iterator_s004d_06e0<First, void>(first),
                                                                   generic_iterator_s004d_06e0<Last, void>(last),
                                                                   generic_iterator_s004d_06e0<Result, void>(result),
                                                                   has_trivial_relocate_s004d_06e0<value_type>()));
    return i.base();
}

template <class ForwardIterator, class Count, class T>
inline void uninitialized_fill_n_impl_s004d_06e0(ForwardIterator first, Count n, const T& value, false_type)
{
    typedef typename iterator_traits<ForwardIterator>::value_type value_type;
    ForwardIterator currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new (&*currentDest) value_type(value);
}

template <class ForwardIterator, class ForwardIteratorDest>
inline ForwardIteratorDest uninitialized_move_start_s004d_06e0(ForwardIterator first, ForwardIterator last, ForwardIteratorDest dest)
{
    const bool bHasTrivialMove = false;
    return uninitialized_move_impl<false, ForwardIterator, ForwardIteratorDest>::do_move_start(first, last, dest);
}

template <class ForwardIterator, class ForwardIteratorDest>
inline ForwardIteratorDest uninitialized_move_commit_s004d_06e0(ForwardIterator first, ForwardIterator last, ForwardIteratorDest dest)
{
    const bool bHasTrivialMove = false;
    return uninitialized_move_impl<false, ForwardIterator, ForwardIteratorDest>::do_move_commit(first, last, dest);
}

template <class ForwardIterator, class ForwardIteratorDest>
inline ForwardIteratorDest uninitialized_move_s004d_06e0(ForwardIterator first, ForwardIterator last, ForwardIteratorDest dest)
{
    ForwardIteratorDest result = uninitialized_move_start_s004d_06e0(first, last, dest);
    uninitialized_move_commit_s004d_06e0(first, last, dest);
    return result;
}

template <class Bi1, class Bi2>
inline Bi2 copy_backward_impl_s004d_06e0(Bi1 first, Bi1 last, Bi2 resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}

template <class Bi1, class Bi2>
inline Bi2 copy_backward_s004d_06e0(Bi1 first, Bi1 last, Bi2 resultEnd)
{
    const bool bIsMove = false;
    const bool bCanMemmove = false;
    const bool bIsPod = false;
    return copy_backward_impl_s004d_06e0(first, last, resultEnd);
}

template <class T>
inline T* copy_memmove_s004d_06e0(const T* first, const T* last, T* result)
{
    const bool bCanMemmove = true;
    return (T*)memmove(result, first, (unsigned int)((uint32_t)last - (uint32_t)first)) + (last - first);
}

template <class InputIterator, class OutputIterator>
inline OutputIterator copy_s004d_06e0(InputIterator first, InputIterator last, OutputIterator result)
{
    return OutputIterator(copy_memmove_s004d_06e0(first.base(), last.base(), result.base()));
}

template <class T> class vector_s004d_06e0 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    fixed_vector_allocator mAllocator;

    T* DoRealloc(uint32_t n, const T* first, const T* last);         // 0x00426950
    void DoFree(T* p, uint32_t n) { if (p) deallocate(p, n * sizeof(T)); }
    static void deallocate(void* p, uint32_t) { if (*((uint32_t*)p - 1)) FreeBlock(p); }
    static void FreeBlock(void* p) { void* pBlock = p; EASTLFree(pBlock); }
    template <class II> void DoAssignFromIterator(II first, II last, random_access_iterator_tag);
};

}  // namespace eastl
char* UninitCopyChar(char* first, char* last, char* dest);  // 0x00475bd0
namespace eastl {

template <class T> __forceinline void destruct_s004d_06e0(T* first, T* last)
{
    for (; first < last; ++first)
        ;
}

__forceinline uint8_t* copy_u8_s004d_06e0(const uint8_t* first, const uint8_t* last, uint8_t* result)
{
    const bool bIsMove = false;
    const bool bCanMemmove = false;
    const bool bIsPod = true;
    return (uint8_t*)memmove(result, first, (unsigned int)(last - first)) + (last - first);
}
}  // namespace eastl

// @ 0x004d06e0
struct ByteVector { char* DoAllocateAndCopy(unsigned int n, const char* first, const char* last); };  // 0x00426950
namespace eastl {
template <> template <> void vector_s004d_06e0<uint8_t>::DoAssignFromIterator<const uint8_t*>(const uint8_t* first, const uint8_t* last, random_access_iterator_tag)
{
    const uint32_t n = (uint32_t)(last - first);
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        uint8_t* const pNewData = (uint8_t*)((::ByteVector*)this)->DoAllocateAndCopy(n, (const char*)first, (const char*)last);
        ScratchSlots<14>();   // frame of the out-of-line DoRealloc
        eastl::destruct_s004d_06e0(mpBegin, mpEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (uint32_t)(mpEnd - mpBegin)) {
        uint8_t* const position = eastl::copy_u8_s004d_06e0(first, last, mpBegin);
        eastl::destruct_s004d_06e0(position, mpEnd);
        mpEnd = position;
    } else {
        const uint8_t* position = first + (mpEnd - mpBegin);
        eastl::copy_u8_s004d_06e0(first, position, mpBegin);
        mpEnd = (uint8_t*)UninitCopyChar((char*)position, (char*)last, (char*)mpEnd);
        ScratchSlots<17>();   // frame of the out-of-line uninitialized_copy_ptr
    }
}
}  // namespace eastl

// @ 0x004d0960
namespace eastl {
template IntFloat* uninitialized_copy_ptr_s004d_06e0<IntFloat*, IntFloat*, IntFloat*>(IntFloat*, IntFloat*, IntFloat*);
}
// @ 0x004d0b90
namespace eastl {
template Word32* uninitialized_copy_ptr_s004d_06e0<Word32*, Word32*, Word32*>(Word32*, Word32*, Word32*);
}
// @ 0x004d0c90
namespace eastl {
template generic_iterator_s004d_06e0<FixedVecEntry*> uninitialized_copy_impl_s004d_06e0(generic_iterator_s004d_06e0<const FixedVecEntry*>, generic_iterator_s004d_06e0<const FixedVecEntry*>, generic_iterator_s004d_06e0<FixedVecEntry*>, false_type);
}
// @ 0x004d0dd0
namespace eastl {
template generic_iterator_s004d_06e0<KeyVec4Entry*> uninitialized_copy_impl_s004d_06e0(generic_iterator_s004d_06e0<const KeyVec4Entry*>, generic_iterator_s004d_06e0<const KeyVec4Entry*>, generic_iterator_s004d_06e0<KeyVec4Entry*>, false_type);
}
// @ 0x004d0f60
namespace eastl {
template generic_iterator_s004d_06e0<Word32*> uninitialized_copy_impl_s004d_06e0(generic_iterator_s004d_06e0<const Word32*>, generic_iterator_s004d_06e0<const Word32*>, generic_iterator_s004d_06e0<Word32*>, false_type);
}
// @ 0x004d0d40
namespace eastl {
template void uninitialized_fill_n_impl_s004d_06e0(generic_iterator_s004d_06e0<FixedVecEntry*>, uint32_t, const FixedVecEntry&, false_type);
}
// @ 0x004d0e90
namespace eastl {
template void uninitialized_fill_n_impl_s004d_06e0(generic_iterator_s004d_06e0<KeyVec4Entry*>, uint32_t, const KeyVec4Entry&, false_type);
}
// @ 0x004d0fd0
namespace eastl {
template void uninitialized_fill_n_impl_s004d_06e0(generic_iterator_s004d_06e0<Word32*>, uint32_t, const Word32&, false_type);
}
// @ 0x004d0a40
namespace eastl {
template FixedVecEntry* uninitialized_move_s004d_06e0(FixedVecEntry*, FixedVecEntry*, FixedVecEntry*);
}
// @ 0x004d0ac0
namespace eastl {
template KeyVec4Entry* uninitialized_move_s004d_06e0(KeyVec4Entry*, KeyVec4Entry*, KeyVec4Entry*);
}
// @ 0x004d0f30
namespace eastl {
template KeyVec4Entry* uninitialized_move_start_s004d_06e0(KeyVec4Entry*, KeyVec4Entry*, KeyVec4Entry*);
}
// @ 0x004d0b20
namespace eastl {
template Vector4F* copy_backward_s004d_06e0(Vector4F*, Vector4F*, Vector4F*);
}
// @ 0x004d1240
namespace eastl {
template generic_iterator_s004d_06e0<Word32*> copy_s004d_06e0(generic_iterator_s004d_06e0<const Word32*>, generic_iterator_s004d_06e0<const Word32*>, generic_iterator_s004d_06e0<Word32*>);
}

// @ 0x004d0c20
namespace eastl {
void hashtable_s004d_06e0::DoFreeNode(HashNode_s004d_06e0* pNode)
{
    mAllocator.deallocate(pNode, 0x10);
}
}  // namespace eastl

// @ 0x004d1030
namespace eastl {
FixedVecEntry& FixedVecEntry::operator=(const FixedVecEntry& x)
{
    mHeader = x.mHeader;
    mValues = x.mValues;
    return *this;
}
}  // namespace eastl

// @ 0x004d12a0
float GetSkinLevelValue(int level)
{
    level &= (level < 0) - 1;
    float value = 100.0f;
    switch (level) {
    case 0: value = kSkinLevelValues[0]; break;
    case 1: value = kSkinLevelValues[1]; break;
    case 2: value = kSkinLevelValues[2]; break;
    case 3: value = kSkinLevelValues[3]; break;
    case 4: value = kSkinLevelValues[4]; break;
    case 5: value = kSkinLevelValues[5]; break;
    case 6: value = kSkinLevelValues[6]; break;
    }
    return value;
}

// @ 0x004d1370
uint32_t GetEditorConfigValue(uint32_t modelType)
{
    uint32_t nID = SP::Editor::GetConfigFromModelType(modelType);
    App::PropertyListPtr_s004d_06e0 pProp;
    PropertyManager_s004d_06e0()->GetPropertyList(nID, gSpeciesEditorConfigGroup, pProp.reset_get());
    if (pProp) {
        const uint32_t kID = 0x5deb6a5;
        uint32_t val;
        if (App::GetUInt32_s004d_06e0(pProp.get(), kID, val))
            return val;
    }
    return 0;
}

// @ 0x004d1470
bool GetPaintUV(cSkinPaintTable* table, uint32_t id, float* u, float* v)
{
    if (table->HasEntry(id)) {
        ScratchSlots<1>();
        Vector2 uv = table->GetEntry(id)->GetUV();
        *u = uv[0];
        *v = uv[1];
        return true;
    }
    *v = 0.0f;
    *u = 0.0f;
    return false;
}

// @ 0x004d1510
bool GetBounds(uint32_t a, uint32_t b, BBox* box)
{
    int pointCount = 0;
    Vector3i* pointList = 0;
    if (GetPropertyAsVector3Array_006a0990(a, b, &pointCount, &pointList)) {
        if (pointCount == 1) {
            box->mMin = pointList[0];
            box->mMax = pointList[0];
            return true;
        } else if (pointCount > 1) {
            box->mMin = pointList[0];
            box->mMax = pointList[1];
            return true;
        }
    }
    return false;
}
#pragma pack(pop)

// @ 0x004d15c0
namespace SP {
void BuildParameters(cCreatureSummary* pSummary, eastl::sp_vector<DeclareParam>& params, bool bArchetypes)
{
    params.reserve(params.size() + 9);
    params.push_back(DeclareParam(0x2f05c58, pSummary->m608 > 0 ? 1.0f : 0.0f));
    params.push_back(DeclareParam(0x2f05c59, pSummary->m60c > 0 ? 1.0f : 0.0f));
    params.push_back(DeclareParam(0x3fea1a0, pSummary->m5b0));
    params.push_back(DeclareParam(0x2f05c5f, pSummary->m5ac));

    float values[] = {
        (float)pSummary->m540,
        (float)pSummary->m544,
        pSummary->m55c,
        pSummary->m608 > 0 ? 1.0f : 0.0f,
        pSummary->m60c > 0 ? 1.0f : 0.0f,
        pSummary->m5b0,
        pSummary->m5b4,
        pSummary->m5a8,
        pSummary->m5bc,
        pSummary->m5ac,
        pSummary->m5b8,
        pSummary->m58c,
        pSummary->m590,
        (float)pSummary->m5d4,
        (float)pSummary->m5e0,
        (float)pSummary->m5d8,
        (float)pSummary->m5dc,
        (float)pSummary->m5e4,
        (float)pSummary->m5e8,
        (float)pSummary->m5ec,
        (float)pSummary->m5f0,
        (float)pSummary->m61c,
        (float)pSummary->m5f4,
        (float)pSummary->m614,
        (float)pSummary->m618,
        (float)pSummary->m604,
    };
    const uint32_t numValues = sizeof(values) / sizeof(values[0]);

    if (bArchetypes) {
        EA::ResourceMan::ResourceObject* pDB = 0;
        ScratchSlots<8>();
        eastl::hashtable_s004d_15c0<SpeciesNode>& species = ((cSpeciesManager*)::SP::GetSpeciesManagerInstance())->GetSpecies();
        eastl::hashtable_s004d_15c0<SpeciesNode>::iterator it = species.begin();
        eastl::hashtable_s004d_15c0<SpeciesNode>::iterator last = species.end();
        for (; it != last; ++it) {
            uint32_t speciesId = it->first;
            cSpeciesRecord* pEntry = &it->second;
            int archetypeCount;
            bool results[2];
            bool bArchetypeMatch;
            uint32_t numRangeEntries;
            uint32_t* pArchetypeList;
            if (pEntry->mStatus != 1)
                continue;
            if (pEntry->mSpeciesKey != speciesId)
                continue;

            bArchetypeMatch = true;
            archetypeCount = 0;
            pArchetypeList = 0;
            if (SP::GetPropertyAsUint32Array(pEntry->GetPropList(), 0x50437407, &archetypeCount, &pArchetypeList) && archetypeCount > 0) {
                bArchetypeMatch = false;
                for (int i = 0; i < archetypeCount; ++i) {
                    if (pArchetypeList[i] == pSummary->mArchetype) {
                        bArchetypeMatch = true;
                        break;
                    }
                }
            }
            if (!bArchetypeMatch)
                continue;

            cSPVector3_s004d_15c0* rangePtrs[] = {
                pEntry->r00, pEntry->r01, pEntry->r03, pEntry->r09, pEntry->r10,
                pEntry->r12, pEntry->r11, pEntry->r05, pEntry->r13, pEntry->r07,
                pEntry->r06, pEntry->r14, pEntry->r08, pEntry->r17, pEntry->r18,
                pEntry->r19, pEntry->r20, pEntry->r21, pEntry->r22, pEntry->r23,
                pEntry->r24, pEntry->r25, pEntry->r26, pEntry->r27, pEntry->r28,
                pEntry->r04,
            };
            numRangeEntries = sizeof(rangePtrs) / sizeof(rangePtrs[0]);
            results[0] = true;
            results[1] = true;

            for (uint32_t pass = 0; pass < 2; ++pass) {
                bool& bPass = results[pass];
                for (uint32_t j = 0; bPass && j < numValues; ++j) {
                    float value = values[j];
                    cSPVector3_s004d_15c0* pRange = rangePtrs[j];
                    if (pRange[pass][0] < kParamEpsilon)
                        bPass = value >= pRange[pass][1] && pRange[pass][2] + kParamEpsilon > value;
                }

                if (bPass) {
                    uint32_t* pKeys = 0;
                    int numKeys;
                    if (SP::GetPropertyAsUint32Array(pEntry->GetPropList(), 0x88ec8f6c, &numKeys, &pKeys) && numKeys > 0) {
                        bPass = false;
                        if ((pSummary->mArchetype == 0x65672ade || pSummary->mArchetype == 0x4178b8e8) &&
                            ::SP::W1G2_55::FindModelPart((::SP::W1G2_55::Key*)&pSummary->mKey, 0x2db6dad3) == 0) {
                            bPass = true;
                        } else {
                            for (int k = 0; k < numKeys; ++k) {
                                uint32_t key = pKeys[k];
                                if (::SP::W1G2_55::KeyHasAxis((::SP::W1G2_55::Key*)&pSummary->mKey, (void*)key)) {
                                    bPass = true;
                                    break;
                                }
                            }
                        }
                    }
                }

                if (bPass) {
                    const uint32_t kDatabaseProp = 0xad8b3088;
                    uint32_t databaseKey;
                    if (App::GetUInt32(pEntry->GetPropList(), kDatabaseProp, databaseKey) && databaseKey != 0) {
                        if (!pDB) {
                            EA::ResourceMan::IResourceManager* pResMgr = EA::ResourceMan::GetManager();
                            ResourcePtr<EA::ResourceMan::ResourceObject> pResource;
                            if (pResMgr->GetResource(pSummary->mKey, &pResource, 0, 0, 0, 0))
                                pDB = pResource.mpObject;
                            ScratchSlots<4>();
                        }
                        bPass = pDB && ::SP::FUN_005580e0_Check((::SP::cCreationResource*)pDB, databaseKey, true);
                    }
                    break;
                }
            }

            if (results[0])
                params.push_back(DeclareParam(0x52def3f, (int)speciesId));
            else if (results[1])
                params.push_back(DeclareParam(0x52def4b, (int)speciesId));
        }
    }
}
}  // namespace SP

namespace SP {
// The vectors' allocators are two words here.
struct MatchConstraints_004d2200 : ConstraintVector {
    uint32_t mAllocatorName;
    MatchConstraints_004d2200(const DefaultAllocTag& = DefaultAllocTag()) { ScratchSlots<2>(); }
    ~MatchConstraints_004d2200() { ScratchSlots<8>(); }
};
struct MatchKeys_004d2200 : SpeciesKeyVector {
    uint32_t mAllocatorName;
    MatchKeys_004d2200(const DefaultAllocTag& = DefaultAllocTag()) {}
};
struct MatchDatabase_004d2200 {                 // SP::cIObjectTemplateDB
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0;
    virtual void FindTemplates(SpeciesKeyVector& out, int count, ConstraintVector& constraints) = 0;                       // +0x24
    virtual void v28() = 0; virtual void v2c() = 0; virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0;
    virtual void FindSimilar(SpeciesKeyVector& out, int count, const Key& key, ConstraintVector& constraints) = 0;         // +0x3c
    virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4c() = 0; virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5c() = 0; virtual void v60() = 0; virtual void v64() = 0; virtual void v68() = 0; virtual void v6c() = 0; virtual void v70() = 0;
    virtual void Remove(const Key& key, int flags) = 0;                                                                  // +0x74
};
}

// @ 0x004d2200
// The profiles of up to `count` creatures that fit the archetype; `like` is the profile to resemble, if there is one.
namespace SP {
int FindMatchingCreatures(ProfileVector& out, cSpeciesArchetype_s004d_f2d0* pArchetype, int count, const cSpeciesProfile_s004d_f2d0* like, bool b, ConstraintVector* constraints)
{
    cSPEditorSpeciesManager_s004d_f2d0* const pManager = (cSPEditorSpeciesManager_s004d_f2d0*)GetSpeciesManagerInstance();
    if (pArchetype->mRole == 3 || pArchetype->mRole == 2) {
        out[0] = pManager->GetAvatarProfile();
        return 1;
    }
    int nColumn = b ? 1 : 0;
    MatchDatabase_004d2200* const pDB = (MatchDatabase_004d2200*)ObjectTemplateDB_0067cb40();
    if (pDB) {
        MatchConstraints_004d2200 own;
        if (!constraints)
            constraints = &own;
        constraints->push_back((const FunctionalMatch::Constraint_s004d_f2d0&)FunctionalMatch::Constraint_s0055_80e0(b ? 0x52def4b : 0x52def3f, FunctionalMatch::kEqual_s0055_80e0, pArchetype->mArchetype));
        MatchKeys_004d2200 keys;
        ((VecK*)&keys)->Reserve(count + 1);
        if (like && like->mSpeciesKey.mInstance)
            pDB->FindSimilar(keys, count + 1, like->mSpeciesKey, *constraints);
        else
            pDB->FindTemplates(keys, count + 1, *constraints);
        cSpeciesProfile_s004d_f2d0* pAvatar = pManager->GetAvatarProfile();
        int n = 0;
        Key* it = keys.mpBegin;
        Key* itEnd = keys.mpEnd;
        for (; n < count && it != itEnd; ++it) {
            const Key& key = *it;
            cSpeciesProfile_s004d_f2d0* pProfile = pManager->GetProfile(key);
            if (pProfile) {
                if (pProfile != pAvatar) {
                    out[n] = pProfile;
                    ++n;
                }
            } else {
                pDB->Remove(key, 0);
            }
        }
        return n;
    }
    return 0;
}
}  // namespace SP

// @ 0x004d2450
namespace SP {
void LoadSpeciesTuning(bool force)
{
    if (force || !sSpeciesTuningLoaded) {
        sSpeciesTuningLoaded = true;

        IPropManager* propManager = (IPropManager*)PropertyManager();
        PropertyListPtr propList;
        if (propManager->GetGlobalPropertyList(0x236f18f2, propList.AsPPTypeParam())) {
            ReadPropertyUInt32(propList.mpObject, 0x1368995d, gSpeciesSummarizerVersion);
            ReadPropertyUInt32(propList.mpObject, 0xd8f99173, gPlantSummarizerVersion);
            ReadPropertyUInt32(propList.mpObject, 0x7717409a, sTuning_150c884);
            sTuning_150c884 *= 1000;
            ReadPropertyFloat(propList.mpObject, 0x11074696, sTuning_150c888);
            ReadPropertyFloat(propList.mpObject, 0x61ecd45c, sTuning_150c88c);
            ReadPropertyFloat(propList.mpObject, 0x518ea467, sTuning_15d9650);
            ReadPropertyFloat(propList.mpObject, 0x518ea466, sTuning_15d9654);
            ReadPropertyFloat(propList.mpObject, 0x518ea465, sTuning_15d9658);
            ReadPropertyFloat(propList.mpObject, 0x518ea464, sTuning_15d965c);
            ReadPropertyFloat(propList.mpObject, 0x518ea463, sTuning_15d9660);
            ReadPropertyFloat(propList.mpObject, 0x518ea462, sTuning_15d9664);
            ReadPropertyFloat(propList.mpObject, 0xd899bec5, sTuning_150c900);
            ReadPropertyFloat(propList.mpObject, 0x4745de1b, sTuning_15d96b8);
            ReadPropertyFloat(propList.mpObject, 0x57634c7c, sTuning_150c890);
            ReadPropertyFloat(propList.mpObject, 0x57634c7d, sTuning_150c894);
            ReadPropertyFloat(propList.mpObject, 0x57634c7e, sTuning_150c898);
            ReadPropertyFloat(propList.mpObject, 0x57634c7f, sTuning_150c89c);
            ReadPropertyFloat(propList.mpObject, 0x57634c78, sTuning_150c8a0);
            ReadPropertyFloat(propList.mpObject, 0x57634c79, sTuning_150c8a4);
            ReadPropertyFloat(propList.mpObject, 0x57634c7a, sTuning_150c8a8);
            ReadPropertyFloat(propList.mpObject, 0xb6ec210b, gHealthPerLevel);
            ReadPropertyFloat(propList.mpObject, 0x71c653b2, gMaxHealthBonus);
            ReadPropertyFloat(propList.mpObject, 0xffb2d688, sTuning_150c8b4);
            ReadPropertyFloat(propList.mpObject, 0x49c7436e, sTuning_150c8b8);
            ReadPropertyFloat(propList.mpObject, 0x0a97c583, sTuning_150c8bc);
            ReadPropertyFloat(propList.mpObject, 0x6b559718, sTuning_150c8c0);
            ReadPropertyUInt32(propList.mpObject, 0x24cb8070, sTuning_150c8c4);
            GetPropertyAsVector2(propList.mpObject, 0xb237e271, &sTuning_15d9834);
            GetPropertyAsVector2(propList.mpObject, 0xf237e2d7, &sTuning_15d9764);
            GetPropertyAsVector2(propList.mpObject, 0x5237e2d8, &sTuning_15d9a68);
            ReadPropertyFloat(propList.mpObject, 0xd237f426, sTuning_15d9668);
            ReadPropertyBool(propList.mpObject, 0x32380e2c, sTuning_15d966c);
            ReadPropertyUInt32(propList.mpObject, 0x523a8f4c, sTuning_150c8c8);
            ReadPropertyFloat(propList.mpObject, 0x036ad4db, sTuning_150c8cc);
            GetPropertyAsVector2(propList.mpObject, 0x036ad587, &sTuning_15d992c);
            ReadPropertyFloat(propList.mpObject, 0xbf623956, sTuning_150c8d4);
            ReadPropertyFloat(propList.mpObject, 0xa597b8c1, sTuning_150c8e4);
            ReadPropertyFloat(propList.mpObject, 0xa597b8c0, sTuning_150c8e8);
            ReadPropertyFloat(propList.mpObject, 0xa597b8c3, sTuning_150c8ec);
            ReadPropertyFloat(propList.mpObject, 0xa597b8c2, sTuning_150c8f0);
            ReadPropertyFloat(propList.mpObject, 0xa597b8c5, sTuning_150c8f4);
            ReadPropertyFloat(propList.mpObject, 0xa597b8c4, sTuning_150c8f8);
            ::SP::GetFloatProperty((const ::SP::cPropertyList*)propList.mpObject, 0xa597b8c7, sTuning_150c8fc);
            ::SP::GetFloatProperty((const ::SP::cPropertyList*)propList.mpObject, 0x81275d0a, sTuning_150c8d0);
            ::SP::GetPropertyAsUint32((const ::SP::cPropertyList*)propList.mpObject, 0x32ca0de1, &sTuning_150c8d8);
            sTuning_150c8d8 *= 1000;
            ::SP::GetFloatProperty((const ::SP::cPropertyList*)propList.mpObject, 0x3e7cf53b, sTuning_150c8dc);

            int numItems = 0;
            float* vectors = 0;
            if (GetPropertyAsFloatArray(propList.get(), 0x0610d73b, &numItems, &vectors)) {
                sTuning_15d976c.resize(numItems);
                for (int i = 0; i < numItems; i++)
                    sTuning_15d976c.mpBegin[i] = vectors[i];
            }

            ::SP::GetPropertyAsUint32((const ::SP::cPropertyList*)propList.mpObject, 0x0435d996, &sTuning_150c8e0);
            sTuning_150c8e0 *= 1000;
            ::SP::GetFloatProperty((const ::SP::cPropertyList*)propList.mpObject, 0x5c74d18b, gFoodPerVolume);

            int numVectors;
            Vector3* source;
            if (GetPropertyAsVector3Array(propList.get(), 0x53d75041, &numVectors, &source)) {
                sTuning_15d96fc.resize(numVectors);
                for (int i = 0; i < numVectors; i++)
                    sTuning_15d96fc.mpBegin[i] = source[i];
            }
            int arraySize;
            Vector3* vectorData;
            if (GetPropertyAsVector3Array(propList.get(), 0xf3d75063, &arraySize, &vectorData)) {
                sTuning_15d99fc.resize(arraySize);
                for (int i = 0; i < arraySize; i++)
                    sTuning_15d99fc.mpBegin[i] = vectorData[i];
            }
            int size;
            Vector3* src;
            if (GetPropertyAsVector3Array(propList.get(), 0x33f6c3c4, &size, &src)) {
                sTuning_15d97fc.resize(size);
                for (int i = 0; i < size; i++)
                    sTuning_15d97fc.mpBegin[i] = src[i];
            }
        }
    }
}
}  // namespace SP

// @ 0x004d34f0
void InitStatics()
{
    LoadSpeciesTuning(0);
}

// @ 0x004d3500
float Blend(float, float, float a, float, float b, float c, float d)
{
    float k1 = 40.0f;
    float kr = 20.0f;
    float k2 = 20.0f;
    float k3 = (b * k1 + a) + c * kr + d * k2;
    return k3;
}

// @ 0x004d3570
uint32_t MapGetFieldC(SpeciesMap* m, uint32_t key)
{
    MapIter it = m->find(key);
    MapIter e = m->end();
    if (it != e) return it.mpNode->v[2];
    return 0;
}

// @ 0x004d35d0
uint32_t MapGetClamped(SpeciesMap* m, uint32_t key)
{
    MapIter it = m->find(key);
    MapIter e = m->end();
    if (it != e) { if (it.mpNode->v[2] > 5) return 5; else return it.mpNode->v[2]; }
    return 0;
}

// @ 0x004d3640
uint32_t MapGetField4(SpeciesMap* m, uint32_t key)
{
    MapIter it = m->find(key);
    MapIter e = m->end();
    if (it != e) return it.mpNode->v[0];
    return 0;
}

// @ 0x004d36a0
void* MapGetPtr(SpeciesMap* m, uint32_t key)
{
    MapIter it = m->find(key);
    MapIter e = m->end();
    if (it != e) return &it.mpNode->v[0];
    static MapDefault def;
    return &def;
}

// @ 0x004d3760
CreatureAbility::CreatureAbility()
: mType(0), mCategory(1), mSocialCategory(0),
    nName(),
    mVerbIconImageID(0),
    mVerbIconGameLayout(),
    mVerbIconTriggerKey(0),
    mDamage(0.0f), mRangedDamage(0.0f), mRazeDamage(0.0f),
    mAnimationIDs(), mFollowerAnimationIDs(),
    mVerbIconRepresentativeAnimation(0), mBabyGameAnimationID(0), mBuildingSpecificAnimationID(0), mEffectKind(0),
    mEffectDuration(0.0f), mEffectDamage(0.0f),
    mMuzzleEffectID(0), mTrailEffectID(0), mImpactEffectID(0),
    mConeDist(0.0f), mConeRadius(0.0f), mRefresh(5.0f), mDuration(0.0f), mRecharge(0.0f),
    mRange(10.0f), mEnergyCost(0.0f), mSpeed(5.0f),
    mSpeedGear(0),
    mCombatEffectTypes(), mCombatEffectPercentages(), mCombatEffectEffectIds(),
    mRushingRange(0.0f), mRushingAnimationID(0xffffffff), mRushingSpeed(20.0f),
    mbRushingTargetedCharge(true), mbRushingDoDamage(false),
    mAdventurerEnergyCost(0.0f), mSprintBuff(2), mDNAPoints(0.0f), mLevelMultiplier(1.0f),
    mbIsSpecial(false), mbUseForBabyGame(false),
    mHintName(0), mAreaOfEffect(0.0f),
    mReactionAnimation(0xffffffff), mReactionDeathAnimation(0xffffffff), mReactionLiveAnimation(0xffffffff),
    mReactionDuration(0.0f),
    mpPropList(),
    mRangeMin(0.0f), mAvatarRangeMin(0.0f)
{
}

// @ 0x004d3b80
CreatureAbility::~CreatureAbility()
{}

// @ 0x004d3cd0
uint32_t TuningObj::GetAt(uint32_t index)
{
    int* vec = (int*)((char*)this + 0x48);
    int count = (vec[1] - vec[0]) >> 2;
    if (count == 0 || index >= (uint32_t)count)
        return 0x04330667;
    return *(uint32_t*)(*(int*)((char*)this + 0x48) + index * 4);
}

// @ 0x004d3d40
int TuningObj::GetActive()
{
    if (m74 != 0)
        return m74;
    else
        return m70;
}

// @ 0x004d3d70
float TuningObj::GetBound(bool which)
{
    if (which)
        return mMax;
    else
        return mMin;
}

// @ 0x004d3da0
void TuningObj::SetBounds(float lo, float hi)
{
    mMin = lo;
    mMax = hi;
}

// @ 0x004d3dd0
cSpeciesProfile::cSpeciesProfile(const ResKey& key, bool flag)
: capsInfos(CapsTag1(), CapsTag2()),
    mSkinColors(),
    animatedCreatureKey(), animatedBabyKey(), animatedCreatureName(), animatedCreatureDesc(),
    m53c(0),
    m540(0),
    m544(0),
    m548(0.0f),
    m54c(0.0f),
    m550(0.0f),
    m56c(100.0f),
    m570(200.0f),
    m574(0.0f),
    m578(false),
    m57c(0),
    m588(1),
    m58c(0.0f),
    m590(0.0f),
    m594(0.0f),
    m598(0.0f),
    m59c(0.0f),
    m5a0(0.0f),
    m5a4(0.0f),
    m5a8(0.0f),
    m5ac(0.0f),
    m5b0(0.0f),
    m5b4(0.0f),
    m5b8(0.0f),
    m5bc(0.0f),
    m5c0(0.0f),
    m5c4(0.0f),
    m5c8(5000),
    m5cc(1.0f),
    m5d0(2),
    m5d4(0),
    m5d8(0),
    m5dc(0),
    m5e0(0),
    m5e4(0),
    m5e8(0),
    m5ec(0),
    m5f0(0),
    m5f8(0),
    m5fc(0),
    m600(0),
    m604(0),
    m608(0),
    m60c(0),
    m610(0),
    m614(0),
    m61c(0),
    m640(0.0f),
    m648(0),
    m64c(0),
    m650(0),
    m654(0),
    m658(0),
    m65c(0),
    m660(0),
    m664(0),
    m668(0),
    m66c(0.0f),
    m670(0),
    m674(0),
    m678(0),
    m67c(0),
    m680(0),
    m684(0),
    m688(0),
    m68c(0),
    m690(0),
    m694(0),
    m698(0),
    m69c(0),
    m6a0(0),
    m6a4(0),
    m6a8(0),
    m6ac(0),
    m6b0(0.0f),
    m6b4(0),
    m6b8(), m6cc(flag), m6d0(0), m6d4(), m73c(), m7a4(), m80c(false), m80d(false),
    m810(), m878(), m8e0(), m948(), m9b0()
{
    animatedCreatureKey = key;
    animatedBabyKey = key;
    if (key.instanceID != 0 && IsEditorGroup(animatedBabyKey.groupID))
        InvalidEditorModelKey(&animatedBabyKey, 1);
}

// ---- items of slice s004d44e0 begin (byte-exact lifted body; callee call shapes kept as in the lift)
namespace mig_s00425240 { struct ObjectVector { void Free(); }; }                  // 0x00425990
template <class T> struct PodVec_s0042_73f0;
struct Block56_s0042_7440;
void __fastcall DestroyVector56(PodVec_s0042_73f0<Block56_s0042_7440>* v);          // 0x00427440
namespace mig_s004e3210 { struct RefPtr_s004e3210; struct cIntVector { void DestroyRange(RefPtr_s004e3210* first, RefPtr_s004e3210* last); }; }  // 0x004e3210
struct C_004237d0 { void FUN_004237d0(); };


struct C_00432d60 { void FUN_00432d60(); };
struct C_004e0a60 { int FUN_004e0a60(); };

#pragma pack(push, 1)
struct Fr0_004d44e0 {
    int dead0[10];
    int v_l84;
    int dead1[3];
    int v_l68;
    int dead2[2];
    int v_l56;
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_004d44e0 {
    int dead0[1];
};
#pragma pack(pop)

struct D_004d44e0 { void FUN_004d44e0(); };
inline cSpeciesProfile::~cSpeciesProfile() { ((D_004d44e0*)this)->FUN_004d44e0(); }
// ---- items of slice s004d44e0 end

// @ 0x004d44e0
void D_004d44e0::FUN_004d44e0()
{
    Fr0_004d44e0 fb;
    Fr1_004d44e0 fa;
    fb.v_l12 = (int)this + 2480;
    fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l12;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l12 + 4); fb.v_l8 = fb.v_l8 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l12)->Free();
    fb.v_l20 = (int)this + 2376;
    fb.v_l16 = (int)(int)*(int*)(char*)fb.v_l20;
    for (; (unsigned int)fb.v_l16 < (unsigned int)*(int*)((char*)fb.v_l20 + 4); fb.v_l16 = fb.v_l16 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l20)->Free();
    fb.v_l28 = (int)this + 2272;
    fb.v_l24 = (int)(int)*(int*)(char*)fb.v_l28;
    for (; (unsigned int)fb.v_l24 < (unsigned int)*(int*)((char*)fb.v_l28 + 4); fb.v_l24 = fb.v_l24 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l28)->Free();
    fb.v_l36 = (int)this + 2168;
    fb.v_l32 = (int)(int)*(int*)(char*)fb.v_l36;
    for (; (unsigned int)fb.v_l32 < (unsigned int)*(int*)((char*)fb.v_l36 + 4); fb.v_l32 = fb.v_l32 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l36)->Free();
    fb.v_l44 = (int)this + 2064;
    fb.v_l40 = (int)(int)*(int*)(char*)fb.v_l44;
    for (; (unsigned int)fb.v_l40 < (unsigned int)*(int*)((char*)fb.v_l44 + 4); fb.v_l40 = fb.v_l40 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l44)->Free();
    fb.v_l52 = (int)this + 1956;
    fb.v_l48 = (int)(int)*(int*)(char*)fb.v_l52;
    for (; (unsigned int)fb.v_l48 < (unsigned int)*(int*)((char*)fb.v_l52 + 4); fb.v_l48 = fb.v_l48 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l52)->Free();
    fb.v_l56 = (int)this + 1852;
    ((mig_s004e3210::cIntVector*)fb.v_l56)->DestroyRange((mig_s004e3210::RefPtr_s004e3210*)*(int*)(char*)fb.v_l56, (mig_s004e3210::RefPtr_s004e3210*)*(int*)((char*)fb.v_l56 + 4));
    ((mig_s00425240::ObjectVector*)fb.v_l56)->Free();
    ((C_00432d60*)((int)this + 1748))->FUN_00432d60();
    fb.v_l84 = (int)this + 1720;
    fb.v_l68 = (int)(int)*(int*)(char*)fb.v_l84;
    for (; (unsigned int)fb.v_l68 < (unsigned int)*(int*)((char*)fb.v_l84 + 4); fb.v_l68 = fb.v_l68 + 56) {
    }
    DestroyVector56((PodVec_s0042_73f0<Block56_s0042_7440>*)fb.v_l84);
    ((C_004237d0*)((int)this + 1324))->FUN_004237d0();
    ((C_004237d0*)((int)this + 1308))->FUN_004237d0();
    ((C_004e0a60*)(int)this)->FUN_004e0a60();
    return;
}

// @ 0x004d46b0
float SpeciesDB::GetScale()
{
    return mScale * 0.025f * 100.0f;
}

// @ 0x004d46d0
uint32_t SpeciesDB::FindField8(int id)
{
    uint32_t index = 0;
    for (uint32_t count = mEntries.size(); index < count; index = index + 1) {
        void* element = mEntries[index];
        if (*(int*)((char*)element + 8) == id)
            return index;
    }
    return 0xffffffff;
}

// @ 0x004d4750
uint32_t SpeciesDB::FindField10(int id)
{
    uint32_t index = 0;
    for (uint32_t count = mEntries.size(); index < count; index = index + 1) {
        void* element = mEntries[index];
        if (*(int*)((char*)element + 0x10) == id)
            return index;
    }
    return 0xffffffff;
}

// The level fields of the species profile (offsets as the retail code reads them; SP/cSpeciesProfile.h disagrees).
struct SpeciesDBLayout_s004d47d0 {
    char pad0[0x5d4];
    int mField5d4;  // +0x5d4
    int mField5d8;  // +0x5d8
    int mField5dc;  // +0x5dc
    int mField5e0;  // +0x5e0
    int mField5e4;  // +0x5e4
    int mField5e8;  // +0x5e8
    int mField5ec;  // +0x5ec
    int mField5f0;  // +0x5f0
    char pad5f4[0x20];
    int mField614;  // +0x614
    char pad618[0x2c];
    float mField644;  // +0x644
    char pad648[0x4];
    int mField64c;  // +0x64c
    int mField650;  // +0x650
    int mField654;  // +0x654
    int mField658;  // +0x658
    int mField65c;  // +0x65c
    int mField660;  // +0x660
    int mField664;  // +0x664
    int mField668;  // +0x668
    float mField66c;  // +0x66c
    int mField670;  // +0x670
    int mField674;  // +0x674
    int mField678;  // +0x678
    int mField67c;  // +0x67c
    int mField680;  // +0x680
    int mField684;  // +0x684
    int mField688;  // +0x688
    int mField68c;  // +0x68c
    int mField690;  // +0x690
    char pad694[0x4];
    int mField698;  // +0x698
    int mField69c;  // +0x69c
    int mField6a0;  // +0x6a0
    int mField6a4;  // +0x6a4
    int mField6a8;  // +0x6a8
    int mField6ac;  // +0x6ac

    int GetField(int index);
};

// @ 0x004d47d0
int SpeciesDBLayout_s004d47d0::GetField(int index)
{
    switch (index) {
    case 0x1e: return mField5d4;
    case 0x1f: return mField5d8;
    case 0x20: return mField5dc;
    case 0x21: return mField5e0;
    case 0x22: return mField5e8;
    case 0x23: return mField5f0;
    case 0x24: return mField5ec;
    case 0x25: return mField5e4;
    case 0x3d: return mField64c;
    case 0x3e: return mField650;
    case 0x40: return mField654;
    case 0x41: return mField658;
    case 0x42: return mField65c;
    case 0x43: return mField660;
    case 0x44: return mField664;
    case 0x45: return mField668;
    case 0x46: return (uint32_t)mField66c;
    case 0x47: return mField670;
    case 0x48: return mField674;
    case 0x49: return mField678;
    case 0x4a: return mField67c;
    case 0x4b: return mField680;
    case 0x4c: return mField684;
    case 0x4d: return mField688;
    case 0x4e: return mField68c;
    case 0x4f: return mField690;
    case 0x50: return mField614;
    case 0x51: return mField698;
    case 0x52: return mField69c;
    case 0x53: return mField6a0;
    case 0x54: return mField6a4;
    case 0x55: return mField6a8;
    case 0x56: return mField6ac;
    case 0x57: return (uint32_t)mField644;
    default:   return 0;
    }
}

// Callers still name the function at 0x004d47d0 SpeciesDB_Op2 (SpeciesTuningStandIns.h); this keeps that symbol.
void SpeciesDB_Op2(void* self)
{ (void)self; }

// ---- items of slice s004d4ad0 begin (byte-exact lifted body; callee call shapes kept as in the lift)
namespace EA { namespace Random { class RandomLinearCongruential; } }
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct C_00454860 { void FUN_00454860(unsigned int); };
template <class T, int N> struct vector_s0047_3e40 { unsigned int size() const; };  // 0x004746a0

struct C_004e07d0 { void FUN_004e07d0(); };
struct C_004e1bf0 { void FUN_004e1bf0(); };

struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
#pragma pack(push, 1)
struct Fr0_004d4ad0 {
    int dead0[70];
};
struct Fr1_004d4ad0 {
    int dead0[1];
};
#pragma pack(pop)

struct D_004d4ad0 { void FUN_004d4ad0(); };
// ---- items of slice s004d4ad0 end

// @ 0x004d4ad0
void D_004d4ad0::FUN_004d4ad0()
{
    Fr0_004d4ad0 fb;
    Fr1_004d4ad0 fa;
    ((Obj*)(int)((int*)((char*)&fb + 168)))->FUN_00540470((int)((int*)((char*)&fb + 135)));
    ((C_004e07d0*)(int)((int*)((char*)&fb + 168)))->FUN_004e07d0();
    (*((int*)((char*)&fb + 120))) = (int)this + 1520;
    (*((int*)((char*)&fb + 124))) = (int)this + 1516;
    (*((int*)((char*)&fb + 128))) = (int)(int)((unsigned int)(int)*(int*)(char*)(*((int*)((char*)&fb + 124))) < (unsigned int)*(int*)(char*)(*((int*)((char*)&fb + 120))) ? (*((int*)((char*)&fb + 120))) : (*((int*)((char*)&fb + 124))));
    (*((int*)((char*)&fb + 108))) = (int)this + 1508;
    (*((int*)((char*)&fb + 112))) = (int)this + 1512;
    (*((int*)((char*)&fb + 116))) = (int)(int)((unsigned int)(int)*(int*)(char*)(*((int*)((char*)&fb + 112))) < (unsigned int)*(int*)(char*)(*((int*)((char*)&fb + 108))) ? (*((int*)((char*)&fb + 108))) : (*((int*)((char*)&fb + 112))));
    (*((int*)((char*)&fb + 104))) = (int)(int)((unsigned int)(int)*(int*)(char*)(*((int*)((char*)&fb + 116))) < (unsigned int)*(int*)(char*)(*((int*)((char*)&fb + 128))) ? (*((int*)((char*)&fb + 128))) : (*((int*)((char*)&fb + 116))));
    (*((int*)((char*)&fb + 276))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 104)));
    (*((int*)((char*)&fb + 92))) = (int)this + 1500;
    (*((int*)((char*)&fb + 96))) = (int)this + 1504;
    (*((int*)((char*)&fb + 100))) = (int)(int)((unsigned int)(int)*(int*)(char*)(*((int*)((char*)&fb + 96))) < (unsigned int)*(int*)(char*)(*((int*)((char*)&fb + 92))) ? (*((int*)((char*)&fb + 92))) : (*((int*)((char*)&fb + 96))));
    (*((int*)((char*)&fb + 80))) = (int)this + 1496;
    (*((int*)((char*)&fb + 84))) = (int)this + 1492;
    (*((int*)((char*)&fb + 88))) = (int)(int)((unsigned int)(int)*(int*)(char*)(*((int*)((char*)&fb + 84))) < (unsigned int)*(int*)(char*)(*((int*)((char*)&fb + 80))) ? (*((int*)((char*)&fb + 80))) : (*((int*)((char*)&fb + 84))));
    (*((int*)((char*)&fb + 76))) = (int)(int)((unsigned int)(int)*(int*)(char*)(*((int*)((char*)&fb + 88))) < (unsigned int)*(int*)(char*)(*((int*)((char*)&fb + 100))) ? (*((int*)((char*)&fb + 100))) : (*((int*)((char*)&fb + 88))));
    (*((int*)((char*)&fb + 272))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 76)));
    if ((unsigned int)(*((int*)((char*)&fb + 272))) > (unsigned int)(*((int*)((char*)&fb + 276)))) {
        *(int*)((char*)(int)this + 1716) = 2;
    } else {
        if ((unsigned int)(*((int*)((char*)&fb + 276))) > (unsigned int)(*((int*)((char*)&fb + 272)))) {
            *(int*)((char*)(int)this + 1716) = 1;
        }
    }
    if ((int)*(int*)((char*)(int)this + 1512) == (*((int*)((char*)&fb + 276)))) {
        (*((int*)((char*)&fb + 164))) = 34;
        ((C_00454860*)(int)((int*)((char*)&fb + 168)))->FUN_00454860((unsigned int)(int)((int*)((char*)&fb + 164)));
    }
    if ((int)*(int*)((char*)(int)this + 1508) == (*((int*)((char*)&fb + 276)))) {
        (*((int*)((char*)&fb + 160))) = 37;
        ((C_00454860*)(int)((int*)((char*)&fb + 168)))->FUN_00454860((unsigned int)(int)((int*)((char*)&fb + 160)));
    }
    if ((int)*(int*)((char*)(int)this + 1516) == (*((int*)((char*)&fb + 276)))) {
        (*((int*)((char*)&fb + 156))) = 36;
        ((C_00454860*)(int)((int*)((char*)&fb + 168)))->FUN_00454860((unsigned int)(int)((int*)((char*)&fb + 156)));
    }
    if ((int)*(int*)((char*)(int)this + 1520) == (*((int*)((char*)&fb + 276)))) {
        (*((int*)((char*)&fb + 152))) = 35;
        ((C_00454860*)(int)((int*)((char*)&fb + 168)))->FUN_00454860((unsigned int)(int)((int*)((char*)&fb + 152)));
    }
    (*((int*)((char*)&fb + 40))) = (*((int*)((char*)&fb + 172))) - (*((int*)((char*)&fb + 168))) >> 2;
    (*((int*)((char*)&fb + 36))) = (int)((C_00a68fb0*)(int)&::SP::sMathRandom)->FUN_00a68fb0((unsigned int)((*((int*)((char*)&fb + 40))) - 1));
    *(int*)((char*)(int)this + 1568) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 168))) + (*((int*)((char*)&fb + 36))) * 4);
    ((UIntVecOut*)(int)((int*)((char*)&fb + 168)))->erase((unsigned int*)(*((int*)((char*)&fb + 168))), (unsigned int*)(*((int*)((char*)&fb + 172))));
    if ((int)*(int*)((char*)(int)this + 1492) == (*((int*)((char*)&fb + 276)))) {
        (*((int*)((char*)&fb + 148))) = 30;
        ((C_00454860*)(int)((int*)((char*)&fb + 168)))->FUN_00454860((unsigned int)(int)((int*)((char*)&fb + 148)));
    }
    if ((int)*(int*)((char*)(int)this + 1500) == (*((int*)((char*)&fb + 276)))) {
        (*((int*)((char*)&fb + 144))) = 32;
        ((C_00454860*)(int)((int*)((char*)&fb + 168)))->FUN_00454860((unsigned int)(int)((int*)((char*)&fb + 144)));
    }
    if ((int)*(int*)((char*)(int)this + 1496) == (*((int*)((char*)&fb + 276)))) {
        (*((int*)((char*)&fb + 140))) = 31;
        ((C_00454860*)(int)((int*)((char*)&fb + 168)))->FUN_00454860((unsigned int)(int)((int*)((char*)&fb + 140)));
    }
    if ((int)*(int*)((char*)(int)this + 1504) == (*((int*)((char*)&fb + 276)))) {
        (*((int*)((char*)&fb + 136))) = 33;
        ((C_00454860*)(int)((int*)((char*)&fb + 168)))->FUN_00454860((unsigned int)(int)((int*)((char*)&fb + 136)));
    }
    if ((unsigned int)((*((int*)((char*)&fb + 172))) - (*((int*)((char*)&fb + 168))) >> 2) > (unsigned int)0) {
        (*((int*)((char*)&fb + 0))) = ((vector_s0047_3e40<unsigned int, 4>*)(int)((int*)((char*)&fb + 168)))->size() - 1;
        (*((int*)((char*)&fa + 0))) = (int)((C_00a68fb0*)(int)&::SP::sMathRandom)->FUN_00a68fb0((unsigned int)(*((int*)((char*)&fb + 0))));
        *(int*)((char*)(int)this + 1572) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 168))) + (*((int*)((char*)&fa + 0))) * 4);
    } else {
        *(int*)((char*)(int)this + 1572) = 30;
    }
    ((C_004e1bf0*)(int)((int*)((char*)&fb + 168)))->FUN_004e1bf0();
    return;
}

// The counted pointer SetAnimatedKey holds the icon list in: handing it out as an output argument releases what
// it held first.
template <class T> struct OutPtr_s004d_4f10 {
    T* mpObject;
    OutPtr_s004d_4f10() : mpObject(0) {}
    ~OutPtr_s004d_4f10() { if (mpObject) mpObject->Release(); }
    T** AsOut()
    {
        if (mpObject) {
            T* pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    operator T*() const { return mpObject; }
};

// Whether a key is in an editor group (the group id's top two bits are 01).
inline bool IsEditorKey_s004d_4f10(const ResKey& key)
{
    uint32_t group = key.groupID;
    return ((group >> 30) & 3) == 1;
}

// @ 0x004d4f10
// Sets the animated creature key (and the baby key, made invalid for an editor group) once the verb icons for
// the key could be worked out, then updates the profile from those icons.
bool cSpeciesProfile::SetAnimatedKey(const ResKey* key)
{
    OutPtr_s004d_4f10<VerbIconList> icons;
    if (ComputeVerbIcons(key, icons.AsOut())) {
        animatedCreatureKey = *key;
        animatedBabyKey = *key;
        if (IsEditorKey_s004d_4f10(animatedBabyKey))
            InvalidEditorModelKey(&animatedBabyKey, 1);
        return UpdateFromIcons(icons);
    }
    return false;
}

// SP::cSpeciesProfile::Update: complete /Od reconstruction; stand-ins live in this namespace
// so they cannot collide with the canonical classes used by the rest of the file.
struct PropertyHolder;
extern "C" int GetTutorialToolPrice(PropertyHolder* pHolder, int key, int defaultValue) throw(...);       // 0x004e1c30
extern "C" bool TryGetUIntProperty(cPropertyList_s00dd_85c0* list, uint32_t id, uint32_t& value) throw(...);  // 0x00410370
namespace SP { float GetPropertyFloat(cPropertyList const* p, uint32_t id, float def); }                 // 0x004e1c70
namespace s004d5020 {
// The real ability class, named before the stand-in macros below rename it.
typedef SP::cCreatureAbility ProfileAbility_s004d5020;
#define Vector3 Vector3_s004d5020
#define PropertyListSource PropertyListSource_s004d5020
#define cAssetMetadata cAssetMetadata_s004d5020
#define cCreatureAbility cCreatureAbility_s004d5020
#define cSPTransform cSPTransform_s004d5020
#pragma pack(push, 4)

struct Vector2 {
    float x, y;
    float& operator[](int i) { return (&x)[i]; }
};

struct ProfileVectorResult {
    float x, y, z;
    ProfileVectorResult() {}
    ProfileVectorResult(float a, float b, float c) : x(a), y(b), z(c) {}
    ProfileVectorResult(const ProfileVectorResult& o);
};
struct Vector3_s004d5020 {
    float x, y, z;
    Vector3() {}
    Vector3(const ProfileVectorResult& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3(const Vector3& o);
    Vector3& operator=(const ProfileVectorResult& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vector3(float a, float b, float c) { x = a; y = b; z = c; }
    explicit Vector3(float f) { *this = ProfileVectorResult(f, f, f); }
    float& operator[](int i) { return (&x)[i]; }
};

struct Matrix3 { float m[9]; };

Vector3 V3Diff(const Vector3& a, const Vector3& b);
Vector3 V3Sum(const Vector3& a, const Vector3& b);
Vector3 V3Scaled(const float& s, const Vector3& v);
ProfileVectorResult V3MulScalar(const Vector3& v, const float& s);             // 0x0041DCA0  v * s
ProfileVectorResult V3Sub(const Vector3& a, const Vector3& b);                  // 0x0041DB10  a - b
ProfileVectorResult V3Add(const Vector3& a, const Vector3& b);                  // 0x0041DC10  a + b
ProfileVectorResult V3ScalarMul(const float& s, const Vector3& v);              // 0x0041DE40  s * v
Vector3 V3MulMatrix(const Vector3& v, const Matrix3& m);            // 0x0041DAF0  m * v
ProfileVectorResult V3Negate(const Vector3& v);                                 // 0x00422020  -v
Vector3 V3Min(const Vector3& a, const Vector3& b);                  // 0x0041C0C0
Vector3 V3Max(const Vector3& a, const Vector3& b);                  // 0x0041BFB0

template<class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
template<class T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }

inline float FloatMax() { return 3.402823466e+38F; }
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};

struct cAssetMetadata_s004d5020 {
    const wchar_t* GetName();              // 0x00414E10
    const wchar_t* GetDescription();       // 0x005508C0
    uint64_t GetAssetKey();                // 0x005508A0
};

struct ResourceObject {
    virtual int AddRef();
    virtual int Release();
};

struct ResourceObjectPtr {
    ResourceObject* mpObject;
    ResourceObjectPtr() { mpObject = 0; }
    ~ResourceObjectPtr() { if (mpObject) mpObject->Release(); }
    ResourceObject** AsParam()
    {
        if (mpObject) {
            ResourceObject* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};

struct IResourceManager {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual bool GetResource(const ResourceKey& key, ResourceObject** ppOut,
                             int a, int b, int c, int d);              // slot 3
};
cAssetMetadata* GetAssetMetadata(ResourceObjectPtr* p);                  // 0x00421F60

struct PropertyList {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool HasProperty(uint32_t id);                              // slot 7
};

struct PropertyListSource_s004d5020 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual PropertyList* GetPropertyList(uint32_t instanceID, uint32_t groupID);  // slot 22
};
PropertyListSource* GetPropertyListSource();                           // 0x00401010

struct cCreatureAbility_s004d5020 {
    uint32_t pad0[2];
    int mType;                    // +0x08
    uint32_t pad0c[(0x110 - 0x0c) / 4];
    float mWeight;                // +0x110
    uint32_t pad114[(0x130 - 0x114) / 4];
    PropertyList* mpPropList;     // +0x130
};

template<class T> struct AutoRefCount {
    T* mpObject;
    T* operator->() const { return mpObject; }
};

// eastl::vector stubs (out-of-line members are the shared instances).
struct UIntVector : ::UIntVecOut {
    UIntVector& operator=(const UIntVector& x);                         // 0x0050D4E0
    void clear() { erase(mpBegin, mpEnd); ScratchSlots<4>(); }
};

struct IndexVector : UIntVector {
    IndexVector& operator=(const IndexVector& x) { UIntVector::operator=(x); return *this; }
};

struct GrasperVector : IndexVector {
    GrasperVector& operator=(const GrasperVector& x) { UIntVector::operator=(x); return *this; }
    void clear() { erase(mpBegin, mpEnd); }
};

struct cSPTransform_s004d5020 {
    uint16_t mFlags;
    uint16_t mnChanges;
    Vector3 mOffset;
    float mScale;
    Matrix3 mRotation;
    cSPTransform();                                                     // 0x00409930
    void SetOffset(const Vector3& v) { mOffset = v; mFlags |= 4; mnChanges++; }
    void SetRotation(const Matrix3& m) { mRotation = m; mFlags |= 2; mnChanges++; }
};

struct TransformVector {
    cSPTransform* mpBegin;
    cSPTransform* mpEnd;
    cSPTransform* mpCapacity;
    void push_back(const cSPTransform& v);                              // 0x0041E460
    cSPTransform* erase(cSPTransform* first, cSPTransform* last);       // 0x004238C0
    void clear() { erase(mpBegin, mpEnd); ScratchSlots<4>(); }
};

struct AbilityVector {
    AutoRefCount<cCreatureAbility>* mpBegin;
    AutoRefCount<cCreatureAbility>* mpEnd;
    AutoRefCount<cCreatureAbility>* mpCapacity;
    uint32_t mAllocator;
    AutoRefCount<cCreatureAbility>* erase(AutoRefCount<cCreatureAbility>* first,
                                          AutoRefCount<cCreatureAbility>* last);   // 0x004247F0
    void clear() { erase(mpBegin, mpEnd); ScratchSlots<5>(); }
    uint32_t size() { return (uint32_t)(mpEnd - mpBegin); }
    AutoRefCount<cCreatureAbility>& operator[](uint32_t i) { return mpBegin[i]; }
};

struct AbilityPtrVector {
    cCreatureAbility** mpBegin;
    cCreatureAbility** mpEnd;
    cCreatureAbility** begin() { return mpBegin; }
    cCreatureAbility** end() { return mpEnd; }
};
AbilityPtrVector gCreatureAbilities;   // 0x015D9780

// Tuning globals.

// Per-capability accumulator (value of the capsInfos fixed_hash_map).
struct PartLayout {
    uint32_t mCount;     // +0x00
    uint32_t mSum;       // +0x04
    uint32_t mMax;       // +0x08
    float mScale;        // +0x0C
    float mWeight;       // +0x10
};

struct CapsNode;
struct CapsMap {
    uint32_t mHashPad;               // +0x00
    CapsNode** mpBucketArray;        // +0x04
    uint32_t mnBucketCount;          // +0x08
    uint32_t mnElementCount;         // +0x0C
    PartLayout& operator[](const uint32_t& key);                         // 0x004E0400
    void DoFreeNodes(CapsNode** pBuckets, uint32_t n);                   // 0x004E3010
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
};

inline int StringLength(const wchar_t* p)
{
    const wchar_t* pEnd = p;
    while (*pEnd) ++pEnd;
    return (int)(pEnd - p);
}

struct WString {
    void assign(const wchar_t* first, const wchar_t* last);              // 0x00423650
    uint32_t pad[4];
};

// Editor rig block (0x8c bytes).
struct RigBlock {
    uint16_t pad0[3];
    int16_t mSymmetryIndex;   // +0x06
    uint32_t pad8;
    uint16_t mCapStart;       // +0x0C
    uint16_t padE;
    uint8_t mCapCount;        // +0x10
    uint8_t pad11[3];
    Vector3 mBoundsMin;       // +0x14
    Vector3 mBoundsMax;       // +0x20
    float mScale;             // +0x2C
    Matrix3 mRotation;        // +0x30
    Vector3 mPosition;        // +0x54
    uint32_t pad60[3];
    float mMass;              // +0x6C
    uint32_t pad70[4];
    uint32_t mFootType;       // +0x80
    uint32_t mGroupID;        // +0x84
    uint32_t mInstanceID;     // +0x88
};

struct ColorSet { uint32_t v[9]; };

template <class T> struct RigVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    T* data() const { T* p = mpBegin; return p; }
};
struct EditorRig {
    uint32_t pad0[6];
    uint32_t mModelFlags;     // +0x18
    uint32_t pad1c[(0x38 - 0x1c) / 4];
    ColorSet mColors;         // +0x38
    uint32_t pad5c[(0x98 - 0x5c) / 4];
    RigVector<RigBlock> mBlocks;     // +0x98
    RigVector<uint32_t> mCaps;       // +0xAC
    RigVector<uint8_t> mCapLevels;   // +0xC0
};

namespace SP {
struct cSpeciesProfile;
}
uint32_t GetCapLevel(SP::cSpeciesProfile* p, uint32_t cap);            // 0x004D35D0
int CountCap(SP::cSpeciesProfile* p, uint32_t cap);                    // 0x004D3640
int GetCapBonus(SP::cSpeciesProfile* p, uint32_t cap);                 // 0x004D3570
PartLayout* GetCapInfo(SP::cSpeciesProfile* p, uint32_t cap);          // 0x004D36A0
float BlendAttackScore(float food, float social, float cute, float numCute,
                       float eyeAvg, float footAvg, float grasperAvg);  // 0x004D3500

namespace SP {
struct cSpeciesProfile { private:
public:
    bool Update(EditorRig* pRig);
    void AddAbility(cCreatureAbility* pAbility);                                // 0x004E01D0
    void FinishUpdate();                                                        // 0x004D4AD0

    CapsMap capsInfos;                    // 0x000
    uint32_t pad010[(0x4e0 - 0x010) / 4];
    ColorSet mSkinColors;                 // 0x4E0
    ResourceKey animatedCreatureKey;      // 0x504
    uint32_t pad510[3];
    WString animatedCreatureName;         // 0x51C
    WString animatedCreatureDesc;         // 0x52C
    uint32_t creatureSeq;                 // 0x53C
    int costToMakeCreature;               // 0x540
    uint32_t pad544;
    float jumping_ability;                // 0x548
    float gliding_ability;                // 0x54C
    float flapping_ability;               // 0x550
    Vector3 mExtents;                     // 0x554
    Vector3 mBoundsMin;                   // 0x560
    float f56c;                           // 0x56C
    uint32_t pad570;
    float food_value;                     // 0x574
    bool mHasMass;                        // 0x578
    uint8_t pad579[3];
    uint32_t mModelFlags;                 // 0x57C
    uint64_t mAssetKey;                   // 0x580
    float f588;                           // 0x588
    float num_graspers;                   // 0x58C
    float num_mouths;                     // 0x590
    float num_ears;                       // 0x594
    float sum_cuteness_parts;             // 0x598
    float num_cuteness_parts;             // 0x59C
    float cuteness_stat_score;            // 0x5A0
    float social_stat_score;              // 0x5A4
    float attack_stat_score;              // 0x5A8
    float strongest_attack_score;         // 0x5AC
    float strongest_social_score;         // 0x5B0
    float meanLookingScore;               // 0x5B4
    float maxPartLevel;                   // 0x5B8
    float averagePartLevel;               // 0x5BC
    float stealth_time;                   // 0x5C0
    float sprint_time;                    // 0x5C4
    uint32_t pad5c8[3];
    uint32_t u5d4, u5d8, u5dc, u5e0, u5e4, u5e8, u5ec, u5f0, u5f4;   // 0x5D4..0x5F4
    uint32_t pad5f8;
    uint32_t u5fc, u600, u604, u608, u60c, u610, u614, u618, u61c;   // 0x5FC..0x61C
    uint32_t pad620[2];
    uint32_t u628, u62c, u630, u634, u638;                            // 0x628..0x638
    float f63c;                           // 0x63C
    float f640;                           // 0x640
    float f644;                           // 0x644
    uint32_t u648;                        // 0x648
    uint32_t u64c, u650, u654, u658, u65c, u660, u664, u668;          // 0x64C..0x668
    float f66c;                           // 0x66C
    uint32_t u670;                        // 0x670
    uint32_t u674, u678, u67c, u680, u684, u688, u68c, u690;          // 0x674..0x690
    uint32_t u694, u698, u69c, u6a0, u6a4, u6a8, u6ac;                // 0x694..0x6AC
    uint32_t pad6b0[2];
    TransformVector mFruitTransforms;     // 0x6B8
    uint32_t pad6c4[3];
    uint32_t mFootType;                   // 0x6D0
    AbilityVector mAbilities;             // 0x6D4
    uint32_t pad6e4[(0x73c - 0x6e4) / 4];
    AbilityVector mPassiveAbilities;      // 0x73C
    uint32_t pad74c[(0x7a4 - 0x74c) / 4];
    UIntVector mCombatAbilityIdxs;        // 0x7A4
    uint32_t pad7b0[(0x80c - 0x7b0) / 4];
    bool b80c;                            // 0x80C
    bool b80d;                            // 0x80D
    uint8_t pad80e[2];
    IndexVector mFruitIdxs;                // 0x810
    uint32_t pad81c[(0x878 - 0x81c) / 4];
    IndexVector mMouthIdxs;                // 0x878
    uint32_t pad884[(0x8e0 - 0x884) / 4];
    GrasperVector mGrasperIdxs;              // 0x8E0
    uint32_t pad8ec[(0x948 - 0x8ec) / 4];
    IndexVector mMouthIdxsCopy;            // 0x948
    uint32_t pad954[(0x9b0 - 0x954) / 4];
    GrasperVector mGrasperIdxsCopy;          // 0x9B0
};
}

using namespace SP;

extern "C" int __cdecl wcscmp(const wchar_t* a, const wchar_t* b);
#pragma intrinsic(wcscmp)

// @ 0x004d5020
bool cSpeciesProfile::Update(EditorRig* pRig)
{
    if (!pRig)
        return false;

    // ---- reset ----
    mSkinColors = pRig->mColors;
    creatureSeq++;
    num_graspers = 0.0f;
    num_mouths = 0.0f;
    num_ears = 0.0f;
    cuteness_stat_score = 0.0f;
    social_stat_score = 0.0f;
    mHasMass = false;
    averagePartLevel = 0.0f;
    strongest_social_score = 0.0f;
    meanLookingScore = 0.0f;
    maxPartLevel = 0.0f;
    stealth_time = 0.0f;
    sprint_time = 0.0f;
    jumping_ability = 0.0f;
    gliding_ability = 0.0f;
    flapping_ability = 0.0f;
    f63c = 0.0f;
    costToMakeCreature = 0;
    f640 = 10.0f;
    f644 = 1000.0f;
    f66c = 0.0f;
    u670 = 0;
    u648 = 0;
    mFruitTransforms.clear();
    capsInfos.clear();
    b80c = false;
    b80d = false;
    mFruitIdxs.clear();
    mMouthIdxs.clear();
    mGrasperIdxs.clear();
    mMouthIdxsCopy.clear();
    mGrasperIdxsCopy.clear();
    mModelFlags = pRig->mModelFlags;
    mAssetKey = 0xFFFFFFFFFFFFFFFEull;

    // ---- animated creature asset name / description ----
    if (animatedCreatureKey.instanceID != 0) {
        ResourceKey key = animatedCreatureKey;
        key.typeID = 0x030BDEE3;
        ResourceObjectPtr pResource;
        if (((IResourceManager*)::SP::ResourceManager())->GetResource(key, pResource.AsParam(), 0, 0, 0, 0)) {
            cAssetMetadata* pMetadata = GetAssetMetadata(&pResource);
            if (pMetadata) {
                const wchar_t* pName = pMetadata->GetName();
                const wchar_t* pDesc = pMetadata->GetDescription();
                if (wcscmp(pName, L"") != 0)
                    animatedCreatureName.assign(pName, pName + StringLength(pName));
                animatedCreatureDesc.assign(pDesc, pDesc + StringLength(pDesc));
                mAssetKey = pMetadata->GetAssetKey();
            }
        }
    }

    // ---- per-block pass ----
    const uint32_t kToolCostProperty = 0x02166464;
    const uint32_t kStealthValuePropID = 0x03A289AC;
    const uint32_t kBlockScale = 0x06838638;
    float stealthScale = 0.0f;
    float stealthSum = 0.0f;
    float totalVolumeWeight = 0.0f;
    Vector3 minBounds(FloatMax());
    Vector3 boundsMaxVec = V3Negate(minBounds);

    {
    int numBlocks = pRig->mBlocks.size();
    for (int blockIdx = 0, blockCount = numBlocks; blockIdx < blockCount; blockIdx++) {
        RigBlock* block = pRig->mBlocks.mpBegin + blockIdx;
        PropertyList* pBlockProps = GetPropertyListSource()->GetPropertyList(block->mInstanceID,
                                                                       block->mGroupID);
        float propScale = 1.0f;
        if (pBlockProps) {
            if (block->mSymmetryIndex == -1 || block->mSymmetryIndex > blockIdx) {
                int price = ::GetTutorialToolPrice((PropertyHolder*)pBlockProps, kToolCostProperty, 0);
                costToMakeCreature = costToMakeCreature + price;
            }
            bool bSkip = false;
            if (GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)pBlockProps, 0x040FB917, bSkip) && bSkip)
                continue;
            if (!mHasMass) {
            ScratchSlots<12>();   // property reads above, not inlined
                const uint32_t kMassProperty = 0x0D8800EB;
                GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)pBlockProps, kMassProperty, mHasMass);
            }
            int stealth = 0;
            if (TryGetUIntProperty((cPropertyList_s00dd_85c0*)pBlockProps, kStealthValuePropID, *(uint32_t*)&stealth)) {
                stealth_time = Max(stealth_time, (float)stealth);
                stealthScale += (stealth > 0) ? 1.0f : 0.0f;
                stealthSum = (float)stealth + stealthSum;
            }
            propScale = ::SP::GetPropertyFloat((const ::SP::cPropertyList*)pBlockProps, kBlockScale, 1.0f);
            ScratchSlots<3>();   // GetPropertyFloat, not inlined
        }

        Vector3* origin = &block->mPosition;
        Vector3 blockMin = V3MulScalar(block->mBoundsMin, block->mScale * propScale);
        Vector3 boxMax = V3MulScalar(block->mBoundsMax, block->mScale * propScale);
        Matrix3* pRotation = &block->mRotation;
        Vector3 halfExtents = V3ScalarMul(0.5f, V3Diff(boxMax, blockMin));
        Vector3 middle = V3Add(*origin,
                               V3MulMatrix(V3Scaled(0.5f, V3Sum(boxMax, blockMin)),
                                           *pRotation));
        float sphereRadius = ::VectorLength(&halfExtents);
        ScratchSlots<1>();   // V3Length, not inlined
        Vector3 radius3(sphereRadius, sphereRadius, sphereRadius);
        minBounds = V3Min(minBounds, Vector3(V3Sub(middle, radius3)));
        ScratchSlots<12>();   // V3Min, not inlined
        boundsMaxVec = V3Max(boundsMaxVec, Vector3(V3Add(middle, radius3)));
        ScratchSlots<12>();   // V3Max, not inlined
        float volume = 8.0f * halfExtents[0] * halfExtents[1] * halfExtents[2];
        totalVolumeWeight += volume;

        int nCaps = block->mCapCount;
        uint32_t* pCaps = pRig->mCaps.data() + block->mCapStart;
        uint8_t* pLevelsInfo = pRig->mCapLevels.data() + block->mCapStart;
        for (int capIdx = 0; capIdx < nCaps; capIdx++) {
            uint32_t cap = pCaps[capIdx];
            uint32_t capLevel = pLevelsInfo[capIdx];
            if (capLevel == 0)
                continue;
            PartLayout* pInfo = &capsInfos[cap];
            ScratchSlots<21>();   // operator[], not inlined
            pInfo->mCount++;
            pInfo->mSum += capLevel;
            pInfo->mMax = Max(pInfo->mMax, capLevel);
            pInfo->mScale += block->mMass;
            pInfo->mWeight += volume;
            switch (cap) {
            case 0x74757266: {   // fruit
                mFruitIdxs.push_back(blockIdx);
                ScratchSlots<2>();   // push_back, not inlined
                cSPTransform transform;
                transform.SetOffset(middle);
                transform.SetRotation(*pRotation);
                mFruitTransforms.push_back(transform);
                ScratchSlots<4>();   // push_back, not inlined
                break;
            }
            case 0x74756f6d: {   // mouth
                mMouthIdxs.push_back(blockIdx);
                ScratchSlots<2>();   // push_back, not inlined
                break;
            }
            case 0x70737267: {   // grasper
                mGrasperIdxs.push_back(blockIdx);
                ScratchSlots<2>();   // push_back, not inlined
                break;
            }
            case 0x746f6f66:     // foot
                if (mFootType == 0)
                    mFootType = block->mFootType;
                break;
            }
        }
    }
    }

    mMouthIdxsCopy = mMouthIdxs;
    mGrasperIdxsCopy = mGrasperIdxs;
    mExtents = V3Sub(boundsMaxVec, minBounds);
    mBoundsMin = minBounds;
    sprint_time = stealthSum / Max(stealthScale, 1.0f);
    food_value = gFoodPerVolume * totalVolumeWeight;

    // ---- capability counts and levels ----
    num_graspers = (float)CountCap(this, 0x746f6f66);
    num_mouths = (float)CountCap(this, 0x70737267);
    num_ears = (float)CountCap(this, 0x74756f6d);
    sum_cuteness_parts = (float)CountCap(this, 0x00726165);
    u610 = GetCapLevel(this, 0x706d756a);
    u600 = GetCapLevel(this, 0x64707363);
    u614 = GetCapLevel(this, 0x746e7073);
    u618 = GetCapLevel(this, 0x736e6573);
    u61c = GetCapLevel(this, 0x64696c67);
    u628 = GetCapLevel(this, 0x6b746174);
    u62c = GetCapLevel(this, 0x636f7374);
    u630 = GetCapLevel(this, 0x6d726174);
    u634 = GetCapLevel(this, 0x68746774);
    u638 = GetCapLevel(this, 0x68736674);
    u5f4 = GetCapLevel(this, 0x6c657473);
    u5fc = GetCapLevel(this, 0x6c6c6163);
    u608 = GetCapLevel(this, 0x6e726163);
    u60c = GetCapLevel(this, 0x62726568);
    averagePartLevel = (float)capsInfos[0x6e61656d].mSum;
    ScratchSlots<21>();   // operator[], not inlined
    u5d4 = GetCapLevel(this, 0x65746962);
    u5dc = GetCapLevel(this, 0x74697073);
    u5d8 = GetCapLevel(this, 0x65677263);
    u5e0 = GetCapLevel(this, 0x6b727473);
    u5e4 = GetCapLevel(this, 0x61636f76);
    u5e8 = GetCapLevel(this, 0x636e6164);
    u5ec = GetCapLevel(this, 0x6d726863);
    u5f0 = GetCapLevel(this, 0x74736f70);

    u64c = GetCapLevel(this, 0x6c736d61);
    u678 = GetCapLevel(this, 0x6c6d6d61);
    if (u64c > 0)
        u678 = 0;
    if (u64c > 0 || u678 > 0)
        u5d8 = 0;

    u650 = GetCapLevel(this, 0x646c6261);
    u67c = GetCapLevel(this, 0x6c627061);
    if (u650 > 0)
        u67c = 0;
    if (u650 > 0 || u67c > 0)
        u5d4 = 0;

    u658 = GetCapLevel(this, 0x77736c61);
    u680 = GetCapLevel(this, 0x7a726661);
    if (u658 > 0)
        u680 = 0;
    if (u658 > 0 || u680 > 0)
        u5e0 = 0;

    u65c = GetCapLevel(this, 0x6e677061);
    u674 = GetCapLevel(this, 0x736d7361);
    if (u65c > 0)
        u674 = 0;
    if (u65c > 0 || u674 > 0)
        u5dc = 0;

    u654 = GetCapLevel(this, 0x68636861);
    u68c = GetCapLevel(this, 0x68637261);
    if (u654 > 0)
        u68c = 0;
    if (u68c > 0 || u654 > 0)
        u5ec = 0;

    u684 = GetCapLevel(this, 0x7a776761);
    u6a8 = GetCapLevel(this, 0x6e647361);
    if (u6a8 > 0)
        u684 = 0;
    if (u6a8 > 0 || u684 > 0)
        u5e8 = 0;

    u688 = GetCapLevel(this, 0x6e736861);
    u6a4 = GetCapLevel(this, 0x736e6961);
    if (u6a4 > 0)
        u688 = 0;
    if (u6a4 > 0 || u688 > 0)
        u5e4 = 0;

    u690 = GetCapLevel(this, 0x73707261);
    u6ac = GetCapLevel(this, 0x73706361);
    if (u6ac > 0)
        u690 = 0;
    if (u6ac > 0 || u690 > 0)
        u5f0 = 0;

    // ---- ability weights from the global ability table ----
    float biteWeight = 1.0f, wSpit = 1.0f, chargeDamage = 1.0f, strikeFactor = 1.0f, amslTuning = 1.0f, abldCoeff = 1.0f;
    float alswScore = 1.0f, apgnStrength = 1.0f, asmsValue = 1.0f, ammlRating = 1.0f, apblWeight = 1.0f, afrzQuality = 1.0f;
    float vocaCoeff = 1.0f, danceWeight = 1.0f, wCharm = 1.0f, postScale = 1.0f, ahchWeight = 1.0f, agwzWeight = 1.0f;
    float ahsnScale = 1.0f, archFactor = 1.0f, arpsValue = 1.0f, ainsScore = 1.0f, asdnAmount = 1.0f, acpsScore = 1.0f;
    for (cCreatureAbility** it = gCreatureAbilities.begin(); it != gCreatureAbilities.end(); ++it) {
        cCreatureAbility* pAbility = *it;
        switch (pAbility->mType) {
        case 0x1e: biteWeight = pAbility->mWeight; break;
        case 0x1f: chargeDamage = pAbility->mWeight; break;
        case 0x20: wSpit = pAbility->mWeight; break;
        case 0x21: strikeFactor = pAbility->mWeight; break;
        case 0x3d: amslTuning = pAbility->mWeight; break;
        case 0x3e: abldCoeff = pAbility->mWeight; break;
        case 0x41: alswScore = pAbility->mWeight; break;
        case 0x42: apgnStrength = pAbility->mWeight; break;
        case 0x48: asmsValue = pAbility->mWeight; break;
        case 0x49: ammlRating = pAbility->mWeight; break;
        case 0x4a: apblWeight = pAbility->mWeight; break;
        case 0x4b: afrzQuality = pAbility->mWeight; break;
        case 0x22: danceWeight = pAbility->mWeight; break;
        case 0x23: postScale = pAbility->mWeight; break;
        case 0x24: wCharm = pAbility->mWeight; break;
        case 0x25: vocaCoeff = pAbility->mWeight; break;
        case 0x40: ahchWeight = pAbility->mWeight; break;
        case 0x4c: agwzWeight = pAbility->mWeight; break;
        case 0x4d: ahsnScale = pAbility->mWeight; break;
        case 0x4e: archFactor = pAbility->mWeight; break;
        case 0x4f: arpsValue = pAbility->mWeight; break;
        case 0x54: ainsScore = pAbility->mWeight; break;
        case 0x55: asdnAmount = pAbility->mWeight; break;
        case 0x56: acpsScore = pAbility->mWeight; break;
        }
    }

    // ---- social score: weighted sum and strongest single term ----
    strongest_social_score = (float)u5d4 * biteWeight + (float)u5dc * wSpit + (float)u5d8 * chargeDamage
                           + (float)u5e0 * strikeFactor + (float)u64c * amslTuning + (float)u650 * abldCoeff
                           + (float)u658 * alswScore + (float)u65c * apgnStrength + (float)u674 * asmsValue
                           + (float)u678 * ammlRating + (float)u67c * apblWeight + (float)u680 * afrzQuality;
    meanLookingScore = Max((float)u5d4 * biteWeight, Max((float)u5dc * wSpit, Max((float)u5d8 * chargeDamage, Max((float)u5e0 * strikeFactor,
                       Max((float)u64c * amslTuning, Max((float)u650 * abldCoeff, Max((float)u658 * alswScore, Max((float)u65c * apgnStrength,
                       Max((float)u674 * asmsValue, Max((float)u678 * ammlRating, Max((float)u67c * apblWeight, (float)u680 * afrzQuality)))))))))));

    // ---- attack score ----
    strongest_attack_score = (float)u5e4 * vocaCoeff + (float)u5e8 * danceWeight + (float)u5ec * wCharm
                           + (float)u5f0 * postScale + (float)u654 * ahchWeight + (float)u684 * agwzWeight
                           + (float)u688 * ahsnScale + (float)u68c * archFactor + (float)u690 * arpsValue
                           + (float)u6a4 * ainsScore + (float)u6a8 * asdnAmount + (float)u6ac * acpsScore;
    maxPartLevel = Max((float)u5e4 * vocaCoeff, Max((float)u5e8 * danceWeight, Max((float)u5ec * wCharm, Max((float)u5f0 * postScale,
                   Max((float)u654 * ahchWeight, Max((float)u684 * agwzWeight, Max((float)u688 * ahsnScale, Max((float)u68c * archFactor,
                   Max((float)u690 * arpsValue, Max((float)u6a4 * ainsScore, Max((float)u6a8 * asdnAmount, (float)u6ac * acpsScore)))))))))));

    // ---- remaining levels and bonuses ----
    u660 = GetCapLevel(this, 0x61746261);
    u664 = GetCapLevel(this, 0x61777061);
    u668 = GetCapLevel(this, 0x73626161);
    u648 = GetCapLevel(this, 0x6e677361);
    f66c = (float)GetCapBonus(this, 0x67726861) + f66c;
    u670 = GetCapBonus(this, 0x6e626861) * 100 + u670;
    f644 = (float)(GetCapBonus(this, 0x74736561) * 500) + f644;
    f640 = (float)(GetCapBonus(this, 0x6e677261) * 5) + f640;
    u694 = GetCapLevel(this, 0x62707361);
    if (u694 > 0)
        u614 = 0;
    u698 = GetCapLevel(this, 0x72766861);
    if (u698 > 0)
        u61c = u698;
    u69c = GetCapLevel(this, 0x6c667361);
    if (u69c > 0)
        u5f4 = 0;
    u6a0 = GetCapLevel(this, 0x6a6d6a61);
    if (u6a0 > 0)
        u610 = u6a0;
    u604 = GetCapLevel(this, 0x6c616568);
    f56c = Min((float)u604 * gHealthPerLevel, gMaxHealthBonus);
    f56c = (float)u630 * gHealthPerLevel + f56c;
    f56c = (float)u670 + f56c;

    PartLayout* eyePtr = GetCapInfo(this, 0x00657965);
    PartLayout* pFootCaps = GetCapInfo(this, 0x746f6f66);
    PartLayout* cuteStats = GetCapInfo(this, 0x65747563);
    PartLayout* grasperData = GetCapInfo(this, 0x70737267);
    num_cuteness_parts = (float)eyePtr->mCount;
    cuteness_stat_score = (float)cuteStats->mSum;
    social_stat_score = (float)cuteStats->mCount;
    float avgEyeWeight = eyePtr->mScale / Max(num_cuteness_parts, 1.0f);
    float fAvgFoot = pFootCaps->mScale / Max(num_graspers, 1.0f);
    float graspAvgWeight = grasperData->mScale / Max(num_mouths, 1.0f);
    attack_stat_score = SseClamp(BlendAttackScore(food_value, social_stat_score, cuteness_stat_score,
                                         num_cuteness_parts, avgEyeWeight, fAvgFoot, graspAvgWeight), 0.0f, 100.0f);

    // ---- rebuild the ability lists ----
    mAbilities.clear();
    mPassiveAbilities.clear();
    {
    void* pPropManager = ::SP::PropertyManager();
    for (cCreatureAbility** it = gCreatureAbilities.begin(); it != gCreatureAbilities.end(); ++it) {
        cCreatureAbility* pAbility = *it;
        PropertyList* props = pAbility->mpPropList;
        if (props->HasProperty(0x90F4B6B5)) {
            if (((::SP::cSpeciesProfile*)this)->FillInProfileValues((const ProfileAbility_s004d5020*)pAbility, (::SP::cPropertyList*)props))
                AddAbility(pAbility);
        } else {

        bool bUsable = true;
        int excluded = 0;
        uint32_t* pExcluded = 0;
        if (::SP::GetPropertyAsUint32Array((const ::SP::cPropertyList*)props, 0x07352141, (unsigned int&)excluded, pExcluded) && excluded > 0) {
            for (int i = 0; bUsable && i < excluded; i++) {
                if (GetCapLevel(this, pExcluded[i]) != 0) {
                    bUsable = false;
                    break;
                }
            }
        }
        if (bUsable) {

        int requiredCaps = 0;
        uint32_t* pRequired = 0;
        if (::SP::GetPropertyAsUint32Array((const ::SP::cPropertyList*)props, 0x04052A6B, (unsigned int&)requiredCaps, pRequired) && requiredCaps > 0) {

        int numMaxLimits = 0;
        Vector2* pLevelLimits = 0;
        ::SP::GetPropertyAsVector2Array_006a0920((const ::SP::cPropertyList*)props, 0x04052A86, &numMaxLimits, (void**)&pLevelLimits);
        int nSumRanges = 0;
        Vector2* sumRangeInfo = 0;
        ::SP::GetPropertyAsVector2Array_006a0920((const ::SP::cPropertyList*)props, 0x04052B30, &nSumRanges, (void**)&sumRangeInfo);

        Vector2 socialRangeVec;
        if (::SP::GetPropertyAsVector2((PropertyList_s004d_2450*)props, 0x04AC8D53, (RwVector2*)&socialRangeVec))
            bUsable &= (strongest_social_score >= socialRangeVec[0]
                         && socialRangeVec[1] >= strongest_social_score) ? 1 : 0;
        Vector2 attackBounds;
        if (::SP::GetPropertyAsVector2((PropertyList_s004d_2450*)props, 0x04AC8D56, (RwVector2*)&attackBounds))
            bUsable &= (strongest_attack_score >= attackBounds[0]
                         && attackBounds[1] >= strongest_attack_score) ? 1 : 0;

        for (int i = 0; bUsable && i < requiredCaps; i++) {
            PartLayout& info = capsInfos[pRequired[i]];
            ScratchSlots<34>();   // operator[], not inlined, and the calls above
            if (i < numMaxLimits) {
                uint32_t low = SseRoundToInt(pLevelLimits[i][0]);
                uint32_t hi = SseRoundToInt(pLevelLimits[i][1]);
                bUsable &= (info.mMax >= low && info.mMax <= hi) ? 1 : 0;
            }
            if (i < nSumRanges) {
                uint32_t lo = SseRoundToInt(sumRangeInfo[i][0]);
                uint32_t hi = SseRoundToInt(sumRangeInfo[i][1]);
                uint32_t level = info.mSum;
                bUsable &= (level >= lo && level <= hi) ? 1 : 0;
            }
        }
        if (bUsable && ((::SP::cSpeciesProfile*)this)->FillInProfileValues((const ProfileAbility_s004d5020*)pAbility, (::SP::cPropertyList*)props))
            AddAbility(pAbility);
        continue;
        }
        }
        }
    }

    }
    FinishUpdate();

    // ---- indices of the combat abilities ----
    mCombatAbilityIdxs.clear();
    uint32_t numAbility = mAbilities.size();
    for (uint32_t i = 0; i < numAbility; i++) {
        if (mAbilities[i]->mType == 0x25 || mAbilities[i]->mType == 0x22
            || mAbilities[i]->mType == 0x24 || mAbilities[i]->mType == 0x23
            || mAbilities[i]->mType == 0x40 || mAbilities[i]->mType == 0x4c
            || mAbilities[i]->mType == 0x4d || mAbilities[i]->mType == 0x4e
            || mAbilities[i]->mType == 0x4f || mAbilities[i]->mType == 0x54
            || mAbilities[i]->mType == 0x55 || mAbilities[i]->mType == 0x56) {
            mCombatAbilityIdxs.push_back((int)i);
            ScratchSlots<2>();   // push_back, not inlined
        }
    }
    return true;
}

#pragma pack(pop)
#undef Vector3
#undef PropertyListSource
#undef cAssetMetadata
#undef cCreatureAbility
#undef cSPTransform
}  // namespace s004d5020

// Shared 0x4d8c10 updater: remaps each profile list's entries through a table
// built from the source vector, guarded by a one-shot flag byte.
// ---------------------------------------------------------------------------
// @ 0x004d8c10
void SpeciesProfile::Update(void* p, bool flag)
{
    // /Od lays locals out by a hash of their NAMES (declaration order only breaks
    // ties within a hash bucket), so these cryptic names are chosen to reproduce
    // the original 0x4d8c10 frame exactly. Each is documented by its role.
    bool* p30 = flag ? (bool*)((char*)this + 0x80d) : (bool*)((char*)this + 0x80c);  // pFlag
    if (!*p30) {
        int p18[255] = { 0 };     // map
        int** p4;                 // lists
        unsigned n31 = 0;         // i
        int p34;                  // count
        int* p37;                 // pRoot (outer)
        int* p21;                 // pData (outer)
        int* p25;                 // pRange
        int* p40;                 // pRoot (loop)
        int* p33;                 // pData (loop)
        int  p20;                 // entry
        int* p7[3];               // listsB
        int* n40[4];              // listsA
        unsigned p39;             // j
        int* p32;                 // list
        int  p38;                 // n
        unsigned p14;             // k
        int  p35;                 // t

        p37 = *(int**)((char*)p + 0x17c);
        p21 = (int*)*p37;
        p25 = (int*)((char*)p21 + 0x384);
        p34 = (p25[1] - p25[0]) / 0x468;
        for (; n31 < p34; ++n31) {
            p40 = *(int**)((char*)p + 0x17c);
            p33 = (int*)*p40;
            p20 = *(int*)((char*)p33 + 0x384) + n31 * 0x468;
            if (*(unsigned*)(p20 + 0x21c) < 0xff)
                p18[*(int*)(p20 + 0x21c)] = n31;
        }

        n40[0] = (int*)((char*)this + 0x810);
        n40[1] = (int*)((char*)this + 0x878);
        n40[2] = (int*)((char*)this + 0x8e0);
        n40[3] = 0;
        p7[0] = (int*)((char*)this + 0x948);
        p7[1] = (int*)((char*)this + 0x9b0);
        p7[2] = 0;
        p4 = flag ? p7 : n40;

        p39 = 0;
        for (; p4[p39] != 0; ++p39) {
            p32 = p4[p39];
            p14 = 0;
            p38 = (p32[1] - p32[0]) >> 2;
            for (; p14 < p38; ++p14) {
                p35 = ((int*)p32[0])[p14];
                ((int*)p32[0])[p14] = p18[p35];
            }
        }
        *p30 = 1;
    }
}

// @ 0x004d8ee0
int SpeciesProfile::GetVariantA(void* p)
{
    Update(p, 0);
    return (int)((char*)this + 0x810);
}

// @ 0x004d8f10
void* SpeciesProfile::GetVariantB(void* p)
{
    bool b;
    void* result;
    {
        void** owner = *(void***)((char*)p + 0x17c);
        void* data = *owner;
        b = *(int*)((char*)data + 0x31c) == mSelector;
    }
    Update(p, b);
    result = b ? (char*)this + 0x948 : (char*)this + 0x878;
    return result;
}

// @ 0x004d8f90
void* SpeciesProfile::GetVariantC(void* p)
{
    bool b;
    void* result;
    {
        void** owner = *(void***)((char*)p + 0x17c);
        void* data = *owner;
        b = *(int*)((char*)data + 0x31c) == mSelector;
    }
    Update(p, b);
    result = b ? (char*)this + 0x9b0 : (char*)this + 0x8e0;
    return result;
}

// Declarations the functions below use (from _at_004d9030.cpp).
struct Ctx_004d9030;

struct Tracker_004d9030 {
    bool HasRelevantPoints(Ctx_004d9030* ctx);       // 0x004d8f10
    bool HasRelevantPoints2(Ctx_004d9030* ctx);
};

// Declarations the functions below use (from _at_004d9010.cpp).
struct Ctx_004d9010;

struct Tracker_004d9010 {
    bool HasRelevantPoints(Ctx_004d9010* ctx);       // 0x004d8ee0
    bool HasRelevantPoints2(Ctx_004d9010* ctx);
};

// @ 0x004d9010
bool Tracker_004d9010::HasRelevantPoints2(Ctx_004d9010* ctx)
{
    return HasRelevantPoints(ctx);
}

// @ 0x004d9030
bool Tracker_004d9030::HasRelevantPoints2(Ctx_004d9030* ctx)
{
    return HasRelevantPoints(ctx);
}

// Declarations the functions below use (from _at_004d9050.cpp).
struct Ctx_004d9050;

struct Tracker_004d9050 {
    bool HasRelevantPoints(Ctx_004d9050* ctx);       // 0x004d8f90
    bool HasRelevantPoints2(Ctx_004d9050* ctx);
};

// @ 0x004d9050
bool Tracker_004d9050::HasRelevantPoints2(Ctx_004d9050* ctx)
{
    return HasRelevantPoints(ctx);
}

// A float property, or the default when the list does not have it.
inline float GetFloatValue_s004d90a0(PropertyList_s004d_92b0* pList, uint32_t id, float defaultValue)
{
    float bValue;
    (void)bValue;
    Property_s004d_92b0* prop;
    if (pList && pList->GetProperty(id, prop))
        return *prop->GetFloatValue();
    return defaultValue;
}

// @ 0x004d90a0
// The ability is read through the retail layout ReadAbilityData fills (SP/cCreatureAbility.h differs from it).
bool SP::cSpeciesProfile::FillInProfileValues(SP::cCreatureAbility const* pAbility, SP::cPropertyList* pProp)
{
    // /Od orders the frame by local names; these three keep the retail slots.
    float v33, n40, len;
    v33 = GetFloatValue_s004d90a0((PropertyList_s004d_92b0*)pProp, 0x2cc9739, 0.0f);
    jumping_ability = jumping_ability + v33;
    n40 = GetFloatValue_s004d90a0((PropertyList_s004d_92b0*)pProp, 0x2cc974a, 0.0f);
    gliding_ability = gliding_ability + n40;
    len = GetFloatValue_s004d90a0((PropertyList_s004d_92b0*)pProp, 0x2cccf5c, 0.0f);
    flapping_ability = flapping_ability + len;

    switch (pAbility->type) {
    case SP::cCreatureAbility::SPRINT:
    case 0x50:
        sprint_time = (uint32_t)(((const cCreatureAbility_s004d_92b0*)pAbility)->mDuration * 1000.0f);
        sprint_recharge = (((const cCreatureAbility_s004d_92b0*)pAbility)->mRecharge > 0.0f)
                              ? (((const cCreatureAbility_s004d_92b0*)pAbility)->mDuration
                                 / ((const cCreatureAbility_s004d_92b0*)pAbility)->mRecharge)
                              : 1.0f;
        mRetailField6b0 = ((const cCreatureAbility_s004d_92b0*)pAbility)->mAdventurerEnergyCost;
        mRetailField5d0 = ((const cCreatureAbility_s004d_92b0*)pAbility)->mSprintBuff;
        break;
    case SP::cCreatureAbility::TRIBE_ATTACK:
        additionalAttackDamage = ((const cCreatureAbility_s004d_92b0*)pAbility)->mDamage;
        break;
    }
    return 1;
}

// @ 0x004d92b0
namespace SP {
bool ReadAbilityData(cCreatureAbility_s004d_92b0* ability, PropertyList_s004d_92b0* propList)
{
    ability->mpPropList = propList;
    link_c::GetPropertyAsText(propList, 0x1b7c544, &ability->mName);

    int iType = 0;
    GetInt32(propList, 0x1ba8c38, iType);
    ability->mType = iType;
    int category = 0;
    GetInt32(propList, 0x1ef3be2, category);
    ability->mCategory = category;
    int socialCategory = 0;
    GetInt32(propList, 0x743bdd6, socialCategory);
    ability->mSocialCategory = socialCategory;

    ability->mbIsSpecial = GetBoolValue(propList, 0x6270927);
    ability->mAdventurerEnergyCost = GetFloatValue(propList, 0x73b88ef, 0.0f);
    ability->mSprintBuff = 2;
    GetInt32(propList, 0x772e3a5, ability->mSprintBuff);
    ability->mAreaOfEffect = 0.0f;
    GetFloat(propList, 0x7460f10, ability->mAreaOfEffect);
    ability->mReactionAnimation = 0xffffffff;
    GetUInt32_s004d_92b0(propList, 0x75e00b7, ability->mReactionAnimation);
    ability->mReactionDeathAnimation = 0xffffffff;
    GetUInt32_s004d_92b0(propList, 0x7a7ffd5, ability->mReactionDeathAnimation);
    ability->mReactionLiveAnimation = 0xffffffff;
    GetUInt32_s004d_92b0(propList, 0x7a7ffd9, ability->mReactionLiveAnimation);
    ability->mReactionDuration = 0.0f;
    GetFloat(propList, 0x75e0100, ability->mReactionDuration);

    ability->mRefresh = GetFloatValue(propList, 0x1b8346e, 5.0f);
    ability->mRefresh = SseMax(ability->mRefresh, 0.1f);
    ability->mDuration = GetFloatValue(propList, 0x1c6c623, 0.0f);
    ability->mRecharge = GetFloatValue(propList, 0x5417d08, 0.0f);

    {
    int numAnimations = 0;
    uint32_t* pAnimations = 0;
    if (GetPropertyAsUint32Array(propList, 0x52047f7, &numAnimations, &pAnimations)) {
        ability->mAnimationIDs.clear();
        ScratchSlots<2>();
        ability->mAnimationIDs.reserve(numAnimations);
        for (int i = 0; i < numAnimations; i++) {
            uint32_t animationID = pAnimations[i];
            ability->mAnimationIDs.push_back(animationID);
        }
    }
    if (GetPropertyAsUint32Array(propList, 0x5204800, &numAnimations, &pAnimations)) {
        ability->mFollowerAnimationIDs.clear();
        ScratchSlots<2>();
        ability->mFollowerAnimationIDs.reserve(numAnimations);
        for (int i = 0; i < numAnimations; i++) {
            uint32_t animationID = pAnimations[i];
            ability->mFollowerAnimationIDs.push_back(animationID);
        }
    }

    InstanceTypeGroupKey animationKey = { 0, 0, 0 };
    if (GetPropertyAsKey_006a1250(propList, 0x4d7ff37, &animationKey))
        ability->mVerbIconRepresentativeAnimation = animationKey.instanceID;
    GetUInt32_s004d_92b0(propList, 0x5e7eca0, ability->mBuildingSpecificAnimationID);
    GetUInt32_s004d_92b0(propList, 0x742b4dcf, ability->mBabyGameAnimationID);
    }

    {
    int numEffectTypes = 0;
    uint32_t* pEffectTypes = 0;
    if (GetPropertyAsUint32Array(propList, 0x423bc52, &numEffectTypes, &pEffectTypes)) {
        ScratchSlots<3>();
        ability->mCombatEffectTypes.resize(numEffectTypes);
        for (int i = 0; i < numEffectTypes; i++)
            ability->mCombatEffectTypes[i] = pEffectTypes[i];
    }
    int numEffectPercentages = 0;
    float* pEffectPercentages = 0;
    if (GetPropertyAsFloatArray(propList, 0x423bc50, &numEffectPercentages, &pEffectPercentages)) {
        ScratchSlots<3>();
        ability->mCombatEffectPercentages.resize(numEffectPercentages);
        for (int i = 0; i < numEffectPercentages; i++)
            ability->mCombatEffectPercentages[i] = pEffectPercentages[i];
    }
    int numEffectIds = 0;
    uint32_t* pEffectIds = 0;
    if (GetPropertyAsUint32Array(propList, 0x423bc51, &numEffectIds, &pEffectIds)) {
        ScratchSlots<3>();
        ability->mCombatEffectEffectIds.resize(numEffectIds);
        for (int i = 0; i < numEffectIds; i++)
            ability->mCombatEffectEffectIds[i] = pEffectIds[i];
    }

    int nKind = 0;
    GetInt32(propList, 0x21d798c, nKind);
    ability->mEffectKind = nKind;
    }
    GetFloat(propList, 0x2154c2a, ability->mEffectDuration);
    GetFloat(propList, 0x4a4ce5a, ability->mEffectDamage);
    GetFloat(propList, 0x1b8346a, ability->mDamage);
    GetFloat(propList, 0x558e32a, ability->mRangedDamage);
    ability->mRazeDamage = ability->mDamage * 0.5f;
    GetFloat(propList, 0x558e337, ability->mRazeDamage);
    GetUInt32_s004d_92b0(propList, 0x35f26c8, ability->mMuzzleEffectID);
    GetUInt32_s004d_92b0(propList, 0x35f26cc, ability->mTrailEffectID);
    GetUInt32_s004d_92b0(propList, 0x35f26d2, ability->mImpactEffectID);
    GetFloat(propList, 0x51dddd5, ability->mConeDist);
    GetFloat(propList, 0x51dddda, ability->mConeRadius);
    GetInt32(propList, 0x4dad031, ability->mVerbIconTriggerKey);
    GetPropertyAsKeyInstance(propList, 0x626efe0, &ability->mVerbIconImageID);
    GetPropertyAsKey_006a1250(propList, 0x62f16d8, &ability->mVerbIconGameLayout);
    GetFloat(propList, 0x1b83470, ability->mRange);

    {
    float rangeMin = 0.0f;
    float avatarRangeMin = 0.0f;
    GetFloat(propList, 0x4a35ee9, rangeMin);
    if (propList->HasProperty(0x7fb05d2))
        GetFloat(propList, 0x7fb05d2, avatarRangeMin);
    else
        avatarRangeMin = rangeMin;
    ability->SetRangeMin(rangeMin, avatarRangeMin);
    }

    GetUInt32_s004d_92b0(propList, 0x4a3b2f8, ability->mRushingAnimationID);
    ::SP::GetFloatProperty((const ::SP::cPropertyList*)propList, 0x4a3b36c, ability->mRushingRange);
    ::SP::GetFloatProperty((const ::SP::cPropertyList*)propList, 0x4ab0daf, ability->mRushingSpeed);
    GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)propList, 0x6400f3f, ability->mbRushingTargetedCharge);
    GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)propList, 0x642607a, ability->mbRushingDoDamage);
    ::SP::GetFloatProperty((const ::SP::cPropertyList*)propList, 0x1c291d8, ability->mEnergyCost);
    ::SP::GetFloatProperty((const ::SP::cPropertyList*)propList, 0x3601c39, ability->mSpeed);
    ::SP::GetPropertyAsUint32((const ::SP::cPropertyList*)propList, 0x73561a8f, &ability->mSpeedGear);
    ::SP::GetFloatProperty((const ::SP::cPropertyList*)propList, 0x39f727c, ability->mDNAPoints);
    ::SP::GetFloatProperty((const ::SP::cPropertyList*)propList, 0xf96c61b7, ability->mLevelMultiplier);
    GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)propList, 0x74163bdf, ability->mbUseForBabyGame);

    switch (ability->mType) {
    case 0x1e:
        ability->mHintName = 0xeff9f865;
        break;
    case 0x1f:
        ability->mHintName = 0x256d59fb;
        break;
    case 0x20:
        ability->mHintName = 0xb6acd709;
        break;
    case 0x3d:
        ability->mHintName = 0xb6acd709;
        break;
    case 0x3e:
        ability->mHintName = 0xb6acd709;
        break;
    case 0x21:
        ability->mHintName = 0x45aa9fe5;
        break;
    case 0x22:
        ability->mHintName = 0x5d090c04;
        break;
    case 0x23:
        ability->mHintName = 0xf94611d9;
        break;
    case 0x24:
        ability->mHintName = 0x9e805e6c;
        break;
    case 0x25:
        ability->mHintName = 0xb1eb383a;
        break;
    case 0x40:
        ability->mHintName = 0x9e805e6c;
        break;
    }
    return true;
}
}  // namespace SP

// SP::cSPEditorSpeciesManager::ReloadTuning: complete /Od reconstruction. Stand-ins are
// renamed and isolated in this namespace so they cannot collide with canonical headers.
namespace s004dd060 {
#define Vector2 Vector2_s004dd060
#define Vector3 Vector3_s004dd060
#define Property Property_s004dd060
#define PropertyList PropertyList_s004dd060
#define PropertyListPtr PropertyListPtr_s004dd060
#define UIntVector UIntVector_s004dd060
#define FloatVector FloatVector_s004dd060
#define cCreatureAbility cCreatureAbility_s004dd060
#define AutoRefCount AutoRefCount_s004dd060
#define AbilityVector AbilityVector_s004dd060
#define IPropManager IPropManager_s004dd060
#define allocator allocator_s004dd060
#define IObjectTemplateDB IObjectTemplateDB_s004dd060
#define cTemplateMapping cTemplateMapping_s004dd060
#define cSpeciesArchetype cSpeciesArchetype_s004dd060
#define ArchetypeMap ArchetypeMap_s004dd060
#define cSPEditorSpeciesManager cSPEditorSpeciesManager_s004dd060
#pragma pack(push, 4)

struct Vector2_s004dd060 {
    float x, y;
    float& operator[](int i) { return (&x)[i]; }
};
struct Vector3_s004dd060 { float x, y, z; };

enum PropertyType {
    kPropBool = 1,
    kPropInt32 = 9,
    kPropUInt32 = 10,
    kPropFloat = 13,
    kPropArrayOrDefault = 16
};

template<class T> struct PropertyTraits;
template<> struct PropertyTraits<bool> {
    enum { kType = kPropBool };
    static const bool kDefault;
};
template<> struct PropertyTraits<int32_t> {
    enum { kType = kPropInt32 };
    static const int32_t kDefault;
};
template<> struct PropertyTraits<uint32_t> {
    enum { kType = kPropUInt32 };
    static const uint32_t kDefault;
};
template<> struct PropertyTraits<float> {
    enum { kType = kPropFloat };
    static const float kDefault;
};

struct Property_s004dd060 {
    uint32_t pad0[4];
    uint16_t mFlags;            // +0x10
    uint16_t mType;             // +0x12
    template <class T> const T& Value()
    {
        if (mType == PropertyTraits<T>::kType || mType == kPropArrayOrDefault)
            return *(const T*)GetValue();
        return PropertyTraits<T>::kDefault;
    }
    void* GetValue();           // 0x00446FF0
    int32_t* GetInt();          // 0x0041E990
    uint32_t* GetUInt();        // 0x0041EA00
};

struct PropertyList_s004dd060 {
    virtual int AddRef();
    virtual int Release();
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, Property*& pOut);         // slot 9
    virtual Property* FindProperty(uint32_t id);                    // slot 10
};

struct PropertyListPtr_s004dd060 {
    PropertyList* mpObject;
    PropertyListPtr() { mpObject = 0; }
    ~PropertyListPtr() { if (mpObject) mpObject->Release(); }
    PropertyList* get() const { return mpObject; }
    PropertyList** AsParamRaw();                                       // 0x0041D870
    PropertyList** AsParam() { return AsParamRaw(); }
    PropertyList* operator->() const { return mpObject; }
    PropertyListPtr& operator=(PropertyList* p);                    // 0x004535D0
};

inline bool GetPropertyInt32(PropertyList* pList, uint32_t id, int32_t& dst)
{
    Property* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == kPropInt32) {
        dst = *((const EA::Variant*)prop)->GetInt();
        return true;
    }
    return false;
}

inline bool GetPropertyUInt32(PropertyList* pList, uint32_t id, uint32_t& dst)
{
    Property* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == kPropUInt32) {
        dst = *((const EA::Variant*)prop)->GetUint32();
        ScratchSlots<1>();   // the getter, not inlined
        return true;
    }
    return false;
}

inline void ReadPropertyUInt32(PropertyList* pList, uint32_t id, uint32_t& dst)
{
    Property* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == kPropUInt32)
        dst = *((const EA::Variant*)prop)->GetUint32();
}

bool GetPropertyFloatRange(PropertyList* p, uint32_t id, float* pMin, float* pMax);
bool GetPropertyVector3Range(PropertyList* p, uint32_t id, Vector3* pRange);
float RandomInRange(const Vector2& range);

struct IPropManager_s004dd060 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList** ppOut);
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual bool GetPropertyListIDs(uint32_t groupID, struct UIntVector& result);
    virtual bool GetAllPropertyListIDs(uint32_t groupID, struct UIntVector& result);
};

struct allocator_s004dd060 { allocator_s004dd060() {} };

struct UIntVector_s004dd060 : ::UIntVecOut {
    uint32_t mAllocator[2];
    UIntVector(const allocator& a = allocator());
    ~UIntVector()
    {
        for (uint32_t* p = mpBegin; p < mpEnd; ++p) {}
        DeallocateSelf();
    }
    void DeallocateSelf();
    uint32_t* begin() { return mpBegin; }
    uint32_t* end() { return mpEnd; }
    uint32_t size() { return (uint32_t)(mpEnd - mpBegin); }
    void reserve(uint32_t n);
    void clear() { erase(mpBegin, mpEnd); ScratchSlots<4>(); }
};

struct FloatVector_s004dd060 {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    uint32_t mAllocator;
    void resize(uint32_t n);
    void push_back(const float& v);
    float& operator[](int i) { return mpBegin[i]; }
};

namespace Simulator {
struct cCreatureAbility_s004dd060 {
    void* vptr;
    int mnRefCount;
    uint32_t pad08[(0x13c - 0x08) / 4];
    cCreatureAbility();
    int AddRef() { return mnRefCount++ + 1; }
    int Release();
};
}
using Simulator::cCreatureAbility;

template<class T> struct AutoRefCount_s004dd060 {
    T* mpObject;
    AutoRefCount(T* p) { mpObject = p; if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T* get() const { return mpObject; }
};

struct AbilityVector_s004dd060 {
    AutoRefCount<cCreatureAbility>* mpBegin;
    AutoRefCount<cCreatureAbility>* mpEnd;
    AutoRefCount<cCreatureAbility>* mpCapacity;
    uint32_t mAllocator;
    void reserve(uint32_t n);
    void push_back(const AutoRefCount<cCreatureAbility>& v);
};
#define gCreatureAbilities (*(AbilityVector*)&::s004d5020::gCreatureAbilities)

namespace SP {
__forceinline IPropManager* PropertyManager() { return (IPropManager*)::SP::PropertyManager(); }
bool ReadAbilityData(cCreatureAbility* pAbility, PropertyList* pList);
namespace { void LoadSpeciesTuning(bool force); }
}

struct IObjectTemplateDB_s004dd060 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual void SetArchetypeTemplate(uint32_t archetypeKey, uint32_t templateID);
};

struct cTemplateMapping_s004dd060 {
    void SetMapping(uint32_t key, uint32_t value);
};

namespace SP {
IObjectTemplateDB* ObjectTemplateDB();
cTemplateMapping* TemplateMapping();
}

struct cSpeciesArchetype_s004dd060 {
    uint32_t pad00[4];
    uint32_t mArchetypeID;
    uint32_t mQueryID;
    Vector3 mRanges[29][2];
    int32_t mType;
    float mFloat_2d4, mFloat_2d8;
    float mFloat_2dc;
    float mFloat_2e0, mFloat_2e4;
    float mFloat_2e8, mFloat_2ec;
    float mFloat_2f0, mFloat_2f4;
    float mFloat_2f8, mFloat_2fc;
    float mFloat_300, mFloat_304;
    float mFloat_308, mFloat_30c, mFloat_310, mFloat_314;
    Vector2 mVec2_318;
    float mFloat_320, mFloat_324, mFloat_328;
    int32_t mInt_32c, mInt_330;
    bool mBool_334;
    float mFloat_338, mFloat_33c, mFloat_340, mFloat_344, mFloat_348;
    float mFloat_34c, mFloat_350, mFloat_354, mFloat_358, mFloat_35c;
    uint32_t pad360;
    float mFloat_364;
    float mFloat_368;
    int32_t mInt_36c, mInt_370;
    Vector2 mVec2_374;
    Vector2 mVec2_37c;
    float mFloat_384;
    bool mBool_388, mBool_389;
    uint32_t mUInt_38c, mUInt_390;
    Vector2 mVec2_394;
    FloatVector mOriginDistances;
    uint32_t pad3ac;
    UIntVector mUIntList_3b0;
    UIntVector mUIntList_3c4;
    int32_t mInt_3d8;
    UIntVector mUIntList_3dc;
    int32_t mInt_3f0, mInt_3f4, mInt_3f8, mInt_3fc, mInt_400, mInt_404, mInt_408;
    int32_t mInt_40c, mInt_410, mInt_414, mInt_418, mInt_41c, mInt_420;
    uint32_t mUInt_424;
    float mFloat_428, mFloat_42c;
    int32_t mInt_430;
    float mFloat_434;
    int32_t mInt_438;
    PropertyListPtr mpPropertyList;
};

struct ArchetypeMap_s004dd060 {
    cSpeciesArchetype& operator[](const uint32_t& key);
};

namespace SP {
class cSPEditorSpeciesManager_s004dd060 { public:
    uint32_t pad0[0xb0 / 4];
    ArchetypeMap mArchetypes;
    void ReloadTuning();
};

static const uint32_t kAbilityGroupID = 0xdd91ac58;

// @ 0x004dd060
void cSPEditorSpeciesManager_s004dd060::ReloadTuning()
{
    IPropManager* pPropManager = PropertyManager();
    LoadSpeciesTuning(true);

    if (((const ::VectorU32&)gCreatureAbilities).empty()) {
        UIntVector ids;
        pPropManager->GetAllPropertyListIDs(kAbilityGroupID, ids);
        gCreatureAbilities.reserve(ids.size());

        PropertyListPtr pAbilityProp;
        uint32_t* it = ids.begin();
        uint32_t* itEnd = ids.end();
        for (; it != itEnd; ++it) {
            uint32_t abilityID = *it;
            if (pPropManager->GetPropertyList(abilityID, kAbilityGroupID, pAbilityProp.AsParam())) {
                AutoRefCount<cCreatureAbility> pAbility =
                    new("Simulator/cCreatureAbility", 0, 0, 0, 0) cCreatureAbility();
                if (ReadAbilityData(pAbility.get(), pAbilityProp.get()))
                    {
                    gCreatureAbilities.push_back(pAbility);
                    ScratchSlots<2>();   // push_back, not inlined
                }
            }
        }
    }

    {
        const uint32_t kArchetypeGroup = 0x02f98b67;
        PropertyListPtr archetypeProp;
        UIntVector archetypeIDs;
        pPropManager->GetPropertyListIDs(kArchetypeGroup, archetypeIDs);
        uint32_t* it = archetypeIDs.begin();
        uint32_t* itEnd = archetypeIDs.end();
        for (; it != itEnd; ++it) {
            uint32_t instanceID = *it;
            if (pPropManager->GetPropertyList(instanceID, kArchetypeGroup, archetypeProp.AsParam())) {
                int32_t type;
                if (GetPropertyInt32(archetypeProp.get(), 0xb10f785d, type) && type != 0) {
                    cSpeciesArchetype& entry = mArchetypes[instanceID];
                    ScratchSlots<557>();   // operator[], not inlined: two default entries and their iterators
                    entry.mpPropertyList = archetypeProp.get();
                    entry.mArchetypeID = instanceID;
                    entry.mType = type;
                    entry.mQueryID = instanceID;
                    ReadPropertyUInt32(archetypeProp.get(), 0xd6828e2f, entry.mQueryID);

                    Vector2 minMax;
                    entry.mBool_334 = archetypeProp->FindProperty(0x54f1ce40)->Value<bool>();
                    entry.mFloat_308 = archetypeProp->FindProperty(0x24a02634)->Value<float>();
                    entry.mFloat_30c = archetypeProp->FindProperty(0xcbb8d102)->Value<float>();
                    entry.mFloat_310 = archetypeProp->FindProperty(0x561c98ac)->Value<float>();
                    entry.mFloat_314 = archetypeProp->FindProperty(0x21aec90d)->Value<float>();
                    entry.mFloat_320 = archetypeProp->FindProperty(0xc33386a0)->Value<float>();
                    entry.mFloat_324 = archetypeProp->FindProperty(0x5b0e0d01)->Value<float>();
                    entry.mFloat_328 = archetypeProp->FindProperty(0x5fba6ee4)->Value<float>();
                    entry.mInt_32c = archetypeProp->FindProperty(0xacd16349)->Value<int32_t>();
                    entry.mInt_330 = archetypeProp->FindProperty(0x7fb8d666)->Value<int32_t>();
                    entry.mFloat_2dc = archetypeProp->FindProperty(0xc75c3509)->Value<float>();
                    entry.mFloat_338 = archetypeProp->FindProperty(0x534bafec)->Value<float>();
                    entry.mFloat_33c = archetypeProp->FindProperty(0x56ebd162)->Value<float>();
                    entry.mFloat_340 = archetypeProp->FindProperty(0xb8c0a572)->Value<float>();
                    entry.mFloat_344 = archetypeProp->FindProperty(0xba1f314b)->Value<float>();
                    entry.mFloat_34c = archetypeProp->FindProperty(0xe95bf2f7)->Value<float>();
                    entry.mFloat_350 = archetypeProp->FindProperty(0xed65739a)->Value<float>();
                    entry.mFloat_354 = archetypeProp->FindProperty(0x8c20b411)->Value<float>();
                    entry.mFloat_358 = archetypeProp->FindProperty(0x23a57cb5)->Value<float>();
                    entry.mFloat_348 = archetypeProp->FindProperty(0x79b9184b)->Value<float>();
                    entry.mInt_3d8 = archetypeProp->FindProperty(0x7ade0c40)->Value<int32_t>();
                    entry.mInt_3f0 = archetypeProp->FindProperty(0x90cb151d)->Value<int32_t>();
                    entry.mInt_3f4 = archetypeProp->FindProperty(0x690a9b9b)->Value<int32_t>();
                    entry.mInt_3f8 = archetypeProp->FindProperty(0x2d5624e5)->Value<int32_t>();
                    entry.mInt_3fc = archetypeProp->FindProperty(0xbb833f5a)->Value<int32_t>();
                    entry.mInt_400 = archetypeProp->FindProperty(0x04c07d38)->Value<int32_t>();
                    entry.mInt_404 = archetypeProp->FindProperty(0x2028ad2e)->Value<int32_t>();
                    entry.mInt_408 = archetypeProp->FindProperty(0xe9caa7e5)->Value<int32_t>();
                    entry.mInt_40c = archetypeProp->FindProperty(0x8a7f7999)->Value<int32_t>();
                    entry.mInt_410 = archetypeProp->FindProperty(0xa9de6046)->Value<int32_t>();
                    entry.mInt_414 = archetypeProp->FindProperty(0xe7548abb)->Value<int32_t>();
                    entry.mInt_418 = archetypeProp->FindProperty(0x85e8af05)->Value<int32_t>();
                    entry.mInt_41c = archetypeProp->FindProperty(0x1900d4b3)->Value<int32_t>();
                    entry.mInt_420 = archetypeProp->FindProperty(0xa1b3a751)->Value<int32_t>();
                    entry.mUInt_424 = archetypeProp->FindProperty(0x0dfe5f93)->Value<uint32_t>();
                    entry.mFloat_428 = archetypeProp->FindProperty(0xb1559418)->Value<float>();
                    entry.mFloat_42c = archetypeProp->FindProperty(0x3e89acc8)->Value<float>();
                    entry.mInt_430 = archetypeProp->FindProperty(0xb3d796fe)->Value<int32_t>();
                    entry.mFloat_434 = archetypeProp->FindProperty(0xbf54a4fe)->Value<float>();
                    entry.mInt_438 = archetypeProp->FindProperty(0x95ceda48)->Value<int32_t>();
                    ::SP::GetPropertyAsVector2((PropertyList_s004d_2450*)archetypeProp.get(), 0x8a3b9858, (RwVector2*)&entry.mVec2_318);
                    entry.mFloat_35c = archetypeProp->FindProperty(0xcc8dcb37)->Value<float>();
                    ::SP::GetPropertyAsVector2((PropertyList_s004d_2450*)archetypeProp.get(), 0x748b77b, (RwVector2*)&minMax);
                    entry.mFloat_364 = RandomInRange(minMax);
                    entry.mFloat_368 = archetypeProp->FindProperty(0x12bb0264)->Value<float>();
                    entry.mInt_36c = archetypeProp->FindProperty(0x84d781ce)->Value<int32_t>();
                    entry.mInt_370 = archetypeProp->FindProperty(0xf04c3db9)->Value<int32_t>();
                    ::SP::GetPropertyAsVector2((PropertyList_s004d_2450*)archetypeProp.get(), 0x45d1a932, (RwVector2*)&entry.mVec2_374);
                    ::SP::GetPropertyAsVector2((PropertyList_s004d_2450*)archetypeProp.get(), 0xfe43f720, (RwVector2*)&entry.mVec2_37c);
                    entry.mFloat_384 = archetypeProp->FindProperty(0x03b8ce20)->Value<float>();
                    entry.mBool_388 = archetypeProp->FindProperty(0xd2125bfe)->Value<bool>();
                    entry.mBool_389 = archetypeProp->FindProperty(0x299abcff)->Value<bool>();
                    entry.mUInt_38c = archetypeProp->FindProperty(0x3f5504ec)->Value<uint32_t>();
                    entry.mUInt_390 = archetypeProp->FindProperty(0xe6c38666)->Value<uint32_t>();
                    ::SP::GetPropertyAsVector2((PropertyList_s004d_2450*)archetypeProp.get(), 0x5459d34, (RwVector2*)&entry.mVec2_394);

                    GetPropertyFloatRange(archetypeProp.get(), 0xfb40d940, &entry.mFloat_300, &entry.mFloat_304);
                    GetPropertyFloatRange(archetypeProp.get(), 0x012499e3, &entry.mFloat_2f0, &entry.mFloat_2f4);
                    GetPropertyFloatRange(archetypeProp.get(), 0xf51b95cb, &entry.mFloat_2f8, &entry.mFloat_2fc);
                    GetPropertyFloatRange(archetypeProp.get(), 0x00d7e2d7, &entry.mFloat_2e8, &entry.mFloat_2ec);
                    GetPropertyFloatRange(archetypeProp.get(), 0xebc9f3ba, &entry.mFloat_2d4, &entry.mFloat_2d8);
                    GetPropertyFloatRange(archetypeProp.get(), 0x440a932b, &entry.mFloat_2e0, &entry.mFloat_2e4);

                    GetPropertyVector3Range(archetypeProp.get(), 0xe0c5a5c2, entry.mRanges[0]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x2379984f, entry.mRanges[1]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x4c47d5c0, entry.mRanges[3]);
                    GetPropertyVector3Range(archetypeProp.get(), 0xa28a67e8, entry.mRanges[9]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x2dfb4f9f, entry.mRanges[10]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x172832c8, entry.mRanges[8]);
                    GetPropertyVector3Range(archetypeProp.get(), 0xff890a19, entry.mRanges[5]);
                    GetPropertyVector3Range(archetypeProp.get(), 0xa9145490, entry.mRanges[7]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x5ec025c8, entry.mRanges[6]);
                    GetPropertyVector3Range(archetypeProp.get(), 0xda893255, entry.mRanges[12]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x0ac4aeed, entry.mRanges[11]);
                    GetPropertyVector3Range(archetypeProp.get(), 0xf25e3665, entry.mRanges[13]);
                    GetPropertyVector3Range(archetypeProp.get(), 0xa49feb7f, entry.mRanges[14]);
                    GetPropertyVector3Range(archetypeProp.get(), 0xb923d558, entry.mRanges[17]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x0650f110, entry.mRanges[18]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x2772c33e, entry.mRanges[19]);
                    GetPropertyVector3Range(archetypeProp.get(), 0xb600fecc, entry.mRanges[20]);
                    GetPropertyVector3Range(archetypeProp.get(), 0xe6151f13, entry.mRanges[21]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x0d7389ad, entry.mRanges[22]);
                    GetPropertyVector3Range(archetypeProp.get(), 0xa5ae7f21, entry.mRanges[23]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x095be098, entry.mRanges[24]);
                    GetPropertyVector3Range(archetypeProp.get(), 0xb7dae82b, entry.mRanges[25]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x5afbcd71, entry.mRanges[26]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x82b6a8b2, entry.mRanges[27]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x56590eba, entry.mRanges[28]);
                    GetPropertyVector3Range(archetypeProp.get(), 0x07ef4b84, entry.mRanges[4]);

                    float originMin, originMax;
                    GetPropertyFloatRange(archetypeProp.get(), 0x5cd03ffa, &originMin, &originMax);
                    entry.mOriginDistances.resize(2);
                    ScratchSlots<7>();   // resize, not inlined
                    entry.mOriginDistances[0] = originMin;
                    entry.mOriginDistances[1] = originMax;

                    int pairCount = 0;
                    Vector2* ranges = 0;
                    if (::SP::GetPropertyAsVector2Array_006a0920((const ::SP::cPropertyList*)archetypeProp.get(), 0xafd5e585, &pairCount, (void**)&ranges)) {
                        for (int i = 0; i < pairCount; ++i) {
                            Vector2& v = ranges[i];
                            entry.mOriginDistances.push_back(v[0]);
                            entry.mOriginDistances.push_back(v[1]);
                            ScratchSlots<4>();   // both push_back calls, not inlined
                        }
                    }

                    int count = 0;
                    uint32_t* list = 0;
                    if (::SP::GetPropertyAsUint32Array((const ::SP::cPropertyList*)archetypeProp.get(), 0x7ecaf0ee, (unsigned int&)count, list)) {
                        entry.mUIntList_3b0.clear();
                        entry.mUIntList_3b0.reserve(count);
                        for (int i = 0; i < count; ++i) {
                            entry.mUIntList_3b0.push_back(list[i]);
                            ScratchSlots<2>();   // push_back, not inlined
                        }
                    }
                    if (::SP::GetPropertyAsUint32Array((const ::SP::cPropertyList*)archetypeProp.get(), 0x536f1c37, (unsigned int&)count, list)) {
                        entry.mUIntList_3c4.clear();
                        entry.mUIntList_3c4.reserve(count);
                        for (int i = 0; i < count; ++i) {
                            entry.mUIntList_3c4.push_back(list[i]);
                            ScratchSlots<2>();   // push_back, not inlined
                        }
                    }
                    if (::SP::GetPropertyAsUint32Array((const ::SP::cPropertyList*)archetypeProp.get(), 0x8ecead6d, (unsigned int&)count, list)) {
                        entry.mUIntList_3dc.clear();
                        entry.mUIntList_3dc.reserve(count);
                        for (int i = 0; i < count; ++i) {
                            entry.mUIntList_3dc.push_back(list[i]);
                            ScratchSlots<2>();   // push_back, not inlined
                        }
                    }

                    if (entry.mType == 1) {
                        uint32_t templateID;
                        if (GetPropertyUInt32(archetypeProp.get(), 0x05e67a40, templateID)) {
                            ObjectTemplateDB()->SetArchetypeTemplate(entry.mQueryID, templateID);
                            uint32_t mappedID;
                            if (GetPropertyUInt32(archetypeProp.get(), 0x05e67a41, mappedID))
                                TemplateMapping()->SetMapping(entry.mQueryID, mappedID);
                        }
                    }
                }
            }
        }
    }
    ScratchSlots<3>();   // the vector destructor, not inlined
}

} // namespace SP

#pragma pack(pop)
#undef Vector2
#undef Vector3
#undef Property
#undef PropertyList
#undef PropertyListPtr
#undef UIntVector
#undef FloatVector
#undef cCreatureAbility
#undef AutoRefCount
#undef AbilityVector
#undef IPropManager
#undef allocator
#undef IObjectTemplateDB
#undef cTemplateMapping
#undef cSpeciesArchetype
#undef ArchetypeMap
#undef cSPEditorSpeciesManager
#undef gCreatureAbilities
}  // namespace s004dd060

// @ 0x004da330
void SP::cSpeciesProfile::GetUiName(eastl::basic_string<wchar_t, eastl::allocator>& out) const
{
    const eastl::basic_string<wchar_t, eastl::allocator>* pName = &animatedCreatureName;
    if (pName != &out)
        out.assign(pName->mpBegin, pName->mpEnd);
    if (out.empty())
        out.sprintf(L"Species %d", animatedCreatureKey.mInstance);
}

// @ 0x004da3d0
InstanceTypeGroupKey* GetValidatedSpeciesKey(InstanceTypeGroupKey* out, uint32_t instance, bool flora)
{
    InstanceTypeGroupKey result;
    {
        uint32_t group;
        if (!flora)
            group = kCreatureEditorModelGroup;
        else
            group = kFloraEditorModelGroup;
        result.instanceID = instance;
        result.typeID = ((flora ? 0xffffffffu : 0u) & 0x17f7d701) + 0x2b978c46;
        result.groupID = group;
    }
    ResourceManager(&result);
    *out = result;
    return out;
}

// @ 0x004da440
namespace SP {
cSpeciesArchetype_s004d_a440::cSpeciesArchetype_s004d_a440()
: debugName(SpAllocatorTag())
	, archetypeID(0)
	, archetypeQueryID(0)
	, modelType(0)
	, slopeMin(0.0f)
	, slopeMax(0.0f)
	, slopeArea(0.0f)
	, altitudeMin(0.0f)
	, altitudeMax(0.0f)
	, waterDistanceMin(0.0f)
	, waterDistanceMax(0.0f)
	, numCreaturesMin(0.0f)
	, numCreaturesMax(0.0f)
	, creatureShortfallMin(0.0f)
	, creatureShortfallMax(0.0f)
	, numNestsMin(0.0f)
	, numNestsMax(0.0f)
	, exclusiveAreaRadiusGroupSmall(0.0f)
	, exclusiveAreaRadiusGroupMedium(0.0f)
	, exclusiveAreaRadiusGroupLarge(0.0f)
	, respawnRate(0.0f)
	, dnaPointsEvolutionThresholds(kMaxFloat, kMaxFloat)
	, evoPointsRewarded(0.0f)
	, evoPointsRewardedSocial(0.0f)
	, evoPointsRewardedOther(0.0f)
	, partUnlockLevelReward(-1)
	, foodChainLevel(0)
	, bUseOrigin(false)
	, scaleMultiplier(0.0f)
	, overrideHeight(0.0f)
	, hitpointOverride(0.0f)
	, damageMultiplier(0.0f)
	, socialPower(0.0f)
	, baseSightRadius(0.0f)
	, baseSightAngle(0.0f)
	, basePerceptionRadius(0.0f)
	, abilityPerceptionMultiplier(1.0f)
	, territoryRadius(0.0f)
	, percentGuards(0.0f)
	, percentBabies(0.0f)
	, foodValue(0.0f)
	, numGuardLocations(1)
	, guardsPerLocation(1)
	, guardLocationRadiusRange(10.0f, 15.0f)
	, guardPositionDurationRange(60.0f, 160.0f)
	, guardLocationAreaBuffer(1.25f)
	, bIsEpic(false)
	, defaultPersonality(0)
	, initialAvatarRelationship(0)
	, groupSizeRange(1.0f, 1.0f)
	, originDistances(SpAllocatorTag())
	, relatedArchetypes(SpAllocatorTag())
	, archetypeGenerations(SpAllocatorTag())
	, eggIndex(0)
	, schedulerTemplates(SpAllocatorTag())
	, fightGroupSize(4)
	, standardAttacksPerSpecial(2)
	, numInGroupToStartWithSpecial(0)
	, numToKillForFearfulRelationship(1)
	, numToKillForExtinction(5)
	, numToImpressForCurious(1)
	, numToImpressForFriendly(3)
	, numToImpressForBestFriends(6)
	, relationshipCuriousReward(0)
	, relationshipFriendlyReward(0)
	, relationshipBestFriendsReward(0)
	, relationshipFearedReward(0)
	, extinctionReward(0)
	, numSocialProposals(0)
	, socialTimeBeforeDrain(0.0f)
	, socialDrainRate(0.0f)
	, socialProposalLimit(1)
	, attacked_SpeciesHelpRadius(0.0f)
	, attacked_MaxSpeciesToAlert(0)
{
}
}  // namespace SP

// @ 0x004db1b0
SP::cSpeciesArchetype_s004e_01d0::~cSpeciesArchetype_s004e_01d0()
{
}

// @ 0x004db2c0
void SpeciesCheat_Op2(void* self)
{ (void)self; }

// @ 0x004db3e0
void PaintSystem::Destroy()
{
    *(void**)this = (void*)g_paintSystemVtblA;
    ((Sub0*)this)->f();
    ((Sub1*)((char*)this + 0xd0))->Destroy();
    ((Sub2*)((char*)this + 0xb0))->f();
    ((Sub3*)((char*)this + 0x84))->f();
    ((Sub3*)((char*)this + 0x64))->f();
    ((Sub3*)((char*)this + 0x44))->f();
    ((Sub3*)((char*)this + 0x24))->f();
    ((Sub3*)((char*)this + 4))->f();
    *(void**)this = (void*)g_paintSystemVtblB;
    ScratchSlots<18>(); // Remaining unused /Od destructor frame.
}

// The three objects Init builds, as their inlined constructors write them. The header classes (SP::cSpeciesCheat,
// SP::cSpeciesSummarizer, SP::cPlantSummarizer) declare virtuals nothing defines, which constructing them here would
// reference through their vtables, so the vtables are named by address.
extern "C" char g_013eb824[];      // EA::ArgScript::cCommandBase-derived state vtable
extern "C" char g_013f099c[];      // SP::cSpeciesCheat vtable
extern "C" char g_013ec458[];      // EA::RefCountVTemplate<int> vtable
extern "C" char g_013f0958[];      // SP::FunctionalMatch::cISummarizer vtable
extern "C" char g_013f0934[];      // SP::cSpeciesSummarizer vtable
extern "C" char g_013f08f4[];      // SP::cPlantSummarizer vtable

struct SpeciesCheatObject_s004db470 {
    unsigned char mData[0x10];
    SpeciesCheatObject_s004db470()
    {
        ((EA::ArgScript::cCommandBase*)this)->EA::ArgScript::cCommandBase::cCommandBase();
        *(void**)this = g_013eb824;
        *(void**)this = g_013f099c;
    }
};
struct SpeciesSummarizerObject_s004db470 {
    void* mVtable;
    int mRefCount;
    SP::cSPEditorSpeciesManager* mpSpeciesManager;
    SpeciesSummarizerObject_s004db470(SP::cSPEditorSpeciesManager* pManager)
    {
        *(void**)this = g_013ec458;
        mRefCount = 0;
        *(void**)this = g_013f0958;
        *(void**)this = g_013f0934;
        mpSpeciesManager = pManager;
    }
};
struct PlantSummarizerObject_s004db470 {
    void* mVtable;
    int mRefCount;
    SP::cSPEditorSpeciesManager* mpSpeciesManager;
    PlantSummarizerObject_s004db470(SP::cSPEditorSpeciesManager* pManager)
    {
        *(void**)this = g_013ec458;
        mRefCount = 0;
        *(void**)this = g_013f0958;
        *(void**)this = g_013f08f4;
        mpSpeciesManager = pManager;
    }
};

namespace EA { namespace Messaging { class Server; Server* GetServer(); } }   // 0x00883860
namespace SP { class cICheatManager; cICheatManager* CheatManager(); }        // 0x0067de20

// The object template database as Init calls it: its retail vtable has more slots than cISPObjectTemplateDB.h lists.
struct IObjectTemplateDB_s004db470 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void RegisterSummarizer(void* pSummarizer);   // +0x7c
};

extern unsigned int g_013f09c0[];       // two message ids
extern unsigned char g_015d9c64;        // set once the summarizers are registered

// @ 0x004db470
void SP::cSPEditorSpeciesManager::Init()
{
    cICheatManager* mgr;
    EA::Messaging::Server* server;

    ScratchSlots<1>();
    InitStatics();
    ((s004dd060::SP::cSPEditorSpeciesManager_s004dd060*)this)->ReloadTuning();
    server = EA::Messaging::GetServer();
    ((Connector*)&mMessageRegistration)->Init(server, (int)this, (int)g_013f09c0, 2);

    mgr = CheatManager();
    if (mgr != 0) {
        new ("Simulator", 0, 0, 0, 0) SpeciesCheatObject_s004db470();
    }

    if (g_015d9c64 == 0) {
        g_015d9c64 = 1;
        if (ObjectTemplateDB_0067cb40() != 0) {
            ((IObjectTemplateDB_s004db470*)ObjectTemplateDB_0067cb40())->RegisterSummarizer(
                new ("Simulator/cSpeciesSummarizer", 0, 0, 0, 0) SpeciesSummarizerObject_s004db470(this));
            ((IObjectTemplateDB_s004db470*)ObjectTemplateDB_0067cb40())->RegisterSummarizer(
                new ("Simulator/cPlantSummarizer", 0, 0, 0, 0) PlantSummarizerObject_s004db470(this));
        }
    }
}

// @ 0x004db620
void Connector::Init(void* pObj, int b, int c, uint32_t n)
{
    mpObj = pObj;
    mnB = b;
    mnC = c;
    mnD = n;
    mnE = 0;
    if (pObj != 0 && b != 0 && mnC != 0) {
        for (uint32_t i = 0; i < n; i = i + 1) {
            ((IVtbl9*)pObj)->v09(b, *(int*)(c + i * 4));
        }
    }
}

// @ 0x004db6b0
char const * SP::cSpeciesCheat::Description(EA::ArgScript::tHelpType param) const
{
    if (param == 0)
        return "Used to test species queries to the OTDB";
    else
        return "[-<param> <min> <max> [-<param> <min> <max>]...] | [-dump <param>] | [-dumpFull <param>]\n"
           "-cost <min> <max>\n-baseGear <min> <max>\n-height <min> <max>\n-carnivore <min> <max>\n"
           "-herbivore <min> <max>\n-numGraspers <min> <max>\n-totalAttack <min> <max>\n"
           "-attack <min> <max>\n-cuteness <min> <max>\n-totalSocial <min> <max>\n-social <min> <max>\n"
           "-numFeet <min> <max>\n-meanLookingScore <min> <max>\n-biteCapRange <min> <max>\n"
           "-strikeCapRange <min> <max>\n-chargeCapRange <min> <max>\n-spitCapRange <min> <max>\n"
           "-singCapRange <min> <max>\n-danceCapRange <min> <max>\n-charmCapRange <min> <max>\n"
           "-poseCapRange <min> <max>\n-glideCapRange <min> <max>\n-stealthCapRange <min> <max>\n"
           "-sprintCapRange <min> <max>\n-senseCapRange <min> <max>\n-healthCapRange <min> <max>\n";
}

// @ 0x004db6e0
namespace SP {
void cSpeciesCheat_s004d_b6e0::Execute(EA::ArgScript::cArguments* pArguments)
{
    IObjectTemplateDB* db = ObjectTemplateDB_0067cb40();
    if (db == 0)
        do {} while (0);
    VecC query;
    uint32_t numParams = 26;
    const char* const* pOpts;

    for (uint32_t i = 0; i < numParams; i++) {
        if (pArguments->HasOption(gSpeciesParams[i].name)) {
            pOpts = pArguments->OptionArguments(gSpeciesParams[i].name, 2);
            if (pOpts) {
                float fMin = ParseFloat(pOpts[0]);
                float fMax = ParseFloat(pOpts[1]);
                query.PushBack(Constraint().Construct(gSpeciesParams[i].id, 0, fMin, fMax));
            } else {
                ArgScriptOutput(mParser, "Usage:\n species_query -%s  <min> <max>\n",
                                gSpeciesParams[i].name);
            }
        }
    }

    if (!query.Empty()) {
        VecK results;
        db->QueryMatches(&results, &query);
        if (!results.Empty()) {
            for (Item12 *p = results.b, *pEnd = results.e; p != pEnd; ++p) {
                WString16 path((DefaultAllocator()));
                ScratchSlots<1>();   // here and below: stack slots of string and vector helpers that leave no code
                GetManager_s004d_b6e0()->GetPath(p, &path);
                ArgScriptOutput(mParser, "%ls\n", path.b);
            }
        }
        return;
    }

    if (pArguments->HasOption("dumpFull")) {
        bool bDone = false;
        pOpts = pArguments->OptionArguments("dumpFull", 1);
        if (pOpts) {
            uint32_t k;
            for (k = 0; k < numParams && strcmp(gSpeciesParams[k].name, pOpts[0]) != 0; k++) {
            }
            if (k < numParams) {
                VecK items;
                VecF paramValues;
                if (db->GetParameterValues(gSpeciesParams[k].id, &paramValues, &items)) {
                    bDone = true;
                    WString16 path((DefaultAllocator()));
                    ScratchSlots<9>();
                    uint32_t n = (uint32_t)(items.e - items.b);
                    for (uint32_t a = 0; a < n; a++) {
                        float val = paramValues.b[a];
                        Item12& item = items.b[a];
                        GetFullPath(&item, &path);
                        ArgScriptOutput(mParser, "%f\t%ls\n", (double)val, path.b);
                    }
                }
            }
        }
        if (!bDone) {
            ArgScriptOutput(mParser, "Usage:\n species_query -dumpFull <parameter name>\n");
        }
    }
    else if (pArguments->HasOption("dump")) {
        bool bDone = false;
        pOpts = pArguments->OptionArguments("dump", 1);
        if (pOpts) {
            uint32_t k;
            for (k = 0; k < numParams && strcmp(gSpeciesParams[k].name, pOpts[0]) != 0; k++) {
            }
            if (k < numParams) {
                VecF paramValues;
                if (db->GetParameterRange(gSpeciesParams[k].id, &paramValues)) {
                    bDone = true;
                    for (float *p = paramValues.b, *pEnd = paramValues.e; p != pEnd; ++p) {
                        ArgScriptOutput(mParser, "%f\n", (double)*p);
                    }
                }
            }
        }
        if (!bDone) {
            ArgScriptOutput(mParser, "Usage:\n species_query -dump <parameter name>\n");
        }
    }
    else if (pArguments->HasOption("speciesDump")) {
        pArguments->OptionArguments("speciesDump", 0);
        WString16 filePath;
        WString16 dataDir;
        GetDirString(0xa02150, &dataDir, 0);
        Format(&filePath, L"%lsspecies_dump.csv", dataDir.b);

        StreamRef outFile((IFileStream*)new (kGameHeap) EA::IO::FileStream(filePath.c_str()));
        outFile->Open(3, 2, 1, 0);

        WString16 line(L"File,");
        CString line8;
        WString16 itemPath((DefaultAllocator()));
        ScratchSlots<22>();
        RbMap valueMap;

        for (uint32_t p = 0; p < numParams; p++) {
            VecKInline items;
            VecFInline paramValues;
            items.Reserve(100);
            paramValues.Reserve(100);
            if (db->GetParameterValues(gSpeciesParams[p].id, &paramValues, &items)) {
                WString16 name16((NoInit()));
                ConvertToString16(&name16, gSpeciesParams[p].name, -1);
                AppendFormat(&line, L"%ls,", name16.b);
                uint32_t n = (uint32_t)(paramValues.e - paramValues.b);
                for (uint32_t j = 0; j < n; j++) {
                    float val = paramValues.b[j];
                    Item12& item = items.b[j];
                    valueMap.Index(&item)->push_back(val);
                }
            }
        }

        line += gNewlineW;
        line8.Set(((CString (*)(const WString16&))&::EA::ConvertToString8)(line));
        outFile->Write(line8.b, SizeOf(line8));

        RbIter it;
        it.Ctor((void*)valueMap.pad[2]);
        RbIter itEnd;
        itEnd.Ctor(&valueMap.pad[1]);
        for (; it != itEnd; it.Inc()) {
            Item12* key = &it.Deref()->key;
            VecF* pVals = &it.Deref()->vals;
            GetFullPath(key, &itemPath);
            Format(&line, L"%ls,", itemPath.b);
            float* pv = pVals->b;
            float* pEnd = pVals->e;
            for (; pv != pEnd; ++pv) {
                float val = *pv;
                AppendFormat(&line, L"%f,", (double)val);
            }
            ScratchSlots<7>();
            line += gNewlineW;
            line8.Set(((CStringResult (*)(const WString16&))&::EA::ConvertToString8)(line));
            outFile->Write(line8.b, SizeOf(line8));
        }
        ScratchSlots<20>();
        outFile->Flush();
        outFile->Close();
        OpenFile(filePath.b);
    }
}
}  // namespace SP

// @ 0x004dc660
void SP::cSpeciesCheat::GetFullPath(EA::ResourceMan::Key const & key, eastl::basic_string<wchar_t, eastl::allocator> & out)
{
    (void)key; (void)out;
}

// @ 0x004dc730
unsigned int SP::cPlantSummarizer::GetVersion() const
{
    return gPlantSummarizerVersion;
}

// @ 0x004dc740
unsigned int SP::cPlantSummarizer::GetResType(unsigned int p) const
{
    if (p == 0)
        return 0x438f6347;
    return -1;
}

struct Bits128;
bool FUN_004f3c50(int key, Bits128 mask);                          // 0x004f3c50 (SPBake/SPEditorValidity.cpp)
struct Bits128 { uint32_t w[4]; };
namespace SP { namespace EditorValidity { struct ValidityBits; extern ValidityBits sBits9c8; } }   // 0x015da9c8
struct Triple_004e19a0;
struct TripleVector_004e19a0 { void push_back(const Triple_004e19a0&); };   // 0x004e19a0 (SPGonzago/SPTribeTool.cpp)

// The fields of a resource group id.
struct GroupIdBits { uint32_t mNumber : 16; uint32_t mSubtype : 8; uint32_t mKind : 5; uint32_t mFlags : 3; };
struct GroupId {
    union { uint32_t mValue; GroupIdBits mBits; };
    GroupId(uint32_t group) { mValue = group; }
};

// @ 0x004dc760
bool SP::cPlantSummarizer::ExtractParameters(EA::ResourceMan::Key const & desc, eastl::vector<SP::FunctionalMatch::DeclareParam, eastl::sp_vector_allocator> & out) const
{
    if (desc.mGroup != 0 && GroupId(desc.mGroup).mBits.mSubtype != 0x6b && GroupId(desc.mGroup).mBits.mKind != 1) {
        ::cSpeciesProfile profile((const ResKey&)EA::ResourceMan::Key(0, 0, 0), false);
        if (profile.SetAnimatedKey((const ResKey*)&desc)) {
            if (desc.mInstance == 0xde727fa9)
                return false;
            if (profile.m578) {
                ScratchSlots<8>();   // frame space of the inline calls below
                ((TripleVector_004e19a0*)&out)->push_back((const Triple_004e19a0&)SP::FunctionalMatch::DeclareParam(0x54a32960, 1));
                ((TripleVector_004e19a0*)&out)->push_back((const Triple_004e19a0&)SP::FunctionalMatch::DeclareParam(0x54a32961, 0));
                ((TripleVector_004e19a0*)&out)->push_back((const Triple_004e19a0&)SP::FunctionalMatch::DeclareParam(0x665f917, 1));
                ((TripleVector_004e19a0*)&out)->push_back((const Triple_004e19a0&)SP::FunctionalMatch::DeclareParam(0x67b82d8, 0));
                return true;
            }
            return false;
        }
    }
    return false;
}

// @ 0x004dc920
unsigned int SP::cSpeciesSummarizer::GetVersion() const
{
    return gSpeciesSummarizerVersion;
}

// @ 0x004dc930
unsigned int SP::cSpeciesSummarizer::GetResType(unsigned int p) const
{
    if (p == 0)
        return 0x2b978c46;
    return -1;
}

// @ 0x004dc950
bool SP::cSpeciesSummarizer::ExtractParameters(EA::ResourceMan::Key const & desc, eastl::vector<SP::FunctionalMatch::DeclareParam, eastl::sp_vector_allocator> & out) const
{
    if (desc.mGroup != 0 && GroupId(desc.mGroup).mBits.mSubtype != 0x6b && GroupId(desc.mGroup).mBits.mKind != 1) {
        if (!FUN_004f3c50((int)&desc, (const Bits128&)SP::EditorValidity::sBits9c8))
            return true;
        ::cSpeciesProfile profile((const ResKey&)EA::ResourceMan::Key(0, 0, 0), false);
        if (profile.SetAnimatedKey((const ResKey*)&desc)) {
            BuildParameters((cCreatureSummary*)&profile, (eastl::sp_vector<DeclareParam>&)out, true);
            return true;
        }
    }
    return false;
}

#include "SPBake/SpeciesTeardownCallees.h"
namespace SpeciesTeardown {
struct Profile {
    ~Profile();
    void operator delete(void* p) { ::operator delete[](p); }
};
inline Profile::~Profile() { ((D_004d44e0*)this)->FUN_004d44e0(); }
struct Node {
    uint32_t mKey[3];
    Profile* mpProfile;            // +0x0c
    Node* mpNext;                  // +0x10
};
struct Iterator {
    Node* mpNode;
    Node** mpBucket;
    Iterator() : mpNode(0), mpBucket(0) {}
    Iterator(Node* node, Node** bucket) : mpNode(node), mpBucket(bucket) {}
    Node* operator->() const { return mpNode; }
    void Advance() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
};
inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
struct TableEnd : Iterator { explicit TableEnd(Node** bucket) : Iterator(*bucket, bucket) {} };
struct ProfileTable {
    int mPad;
    Node** mpBuckets;
    uint32_t mnBucketCount;
    uint32_t mnCount;
    int mRest[4];
    TableEnd end() { return TableEnd(mpBuckets + mnBucketCount); }
    void clear() { ((ProfileTableBase*)this)->DoFreeNodes((ProfileTableNode**)mpBuckets, mnBucketCount); mnCount = 0; }
};
struct ArchetypeTable {
    int mPad;
    Node** mpBuckets;
    uint32_t mnBucketCount;
    uint32_t mnCount;
    int mRest[4];
    void clear() { ((ArchetypeTableBase*)this)->DoFreeNodes((ArchetypeTableNode**)mpBuckets, mnBucketCount); mnCount = 0; }
};
struct Manager {
    void* mpVTable;
    ProfileTable mAnimals;         // +0x04
    ProfileTable mTable24;         // +0x24
    ProfileTable mPlants;          // +0x44
    ProfileTable mTable64;         // +0x64
    ProfileTable mReplacements;    // +0x84
    int mPadA4[3];
    ArchetypeTable mArchetypes;    // +0xb0
    PendingBatch mHandler;         // +0xd0
};
}

// Stops listening, deletes every species profile, empties the manager's tables and takes its cheat away.
// @ 0x004dcaa0
void SP::cSPEditorSpeciesManager_s004d_c660::Teardown()
{
    using namespace SpeciesTeardown;
#define SELF ((Manager*)this)
    SELF->mHandler.RemoveHandler();
    Iterator it;
    ScratchSlots<6>();
    for (it = (const Iterator&)((IntTable*)&SELF->mAnimals)->begin(); it != SELF->mAnimals.end(); ((BrushCacheIterator*)&it)->Increment())
        delete it->mpProfile;
    SELF->mAnimals.clear();
    ScratchSlots<4>();
    for (it = (const Iterator&)((IntTable*)&SELF->mPlants)->begin(); it != SELF->mPlants.end(); ((BrushCacheIterator*)&it)->Increment())
        delete it->mpProfile;
    SELF->mPlants.clear();
    ScratchSlots<4>();
    for (it = (const Iterator&)((IntTable*)&SELF->mReplacements)->begin(); it != SELF->mReplacements.end(); it.Advance())
        delete it->mpProfile;
    SELF->mReplacements.clear();
    SELF->mTable24.clear();
    SELF->mTable64.clear();
    SELF->mArchetypes.clear();
    ScratchSlots<15>();
    gSpeciesList.erase(gSpeciesList.mpBegin, gSpeciesList.mpEnd);
    Cheats* pCheats = (Cheats*)CheatManager();
    if (pCheats)
        pCheats->RemoveCheat(gSpeciesCheatName);
#undef SELF
}

// The value array of a message, as HandleMessage reads it.
struct MessageData_s004d_cee0 {
    uint32_t pad0[2];
    SP::MessageValue mData[5];   // 0x08
    uint32_t GetUint32(int i) const { return mData[i].mUint32; }
};
inline eastl::SpeciesProfileHashNode* NodeOf_s004d_cee0(const eastl::hashtable_iterator_base_s004d_f2d0& it) { return it.mpNode; }
// A resource key built from the (type, instance, group) order the development build's constructor takes.
struct MessageKey_s004d_cee0 {
    uint32_t mInstance, mType, mGroup;
    MessageKey_s004d_cee0(uint32_t type, uint32_t instance, uint32_t group) : mInstance(instance), mType(type), mGroup(group) {}
};
// @ 0x004dcee0
// A property list change reloads the tuning; a replaced species moves its profile to the replacement cache.
bool SP::cSPEditorSpeciesManager_s004d_c660::HandleMessage(int msgId, void* payload)
{
    const MessageData_s004d_cee0* pMessage = (const MessageData_s004d_cee0*)payload;
    switch (msgId) {
    case 0xf62def: {
        const uint32_t kPropertyListType = 0x2f98b67;
        uint32_t group = pMessage->GetUint32(1);
        uint32_t instanceId = pMessage->GetUint32(2);
        if ((group == 0 && instanceId == 0x236f18f2) || group == kPropertyListType)
            ((s004dd060::SP::cSPEditorSpeciesManager_s004dd060*)this)->ReloadTuning();
        return true;
    }
    case 0x4249453: {
        const MessageKey_s004d_cee0 key(pMessage->GetUint32(0), pMessage->GetUint32(2), pMessage->GetUint32(1));
        ScratchSlots<14>();
        eastl::SpeciesMap_s004d_f2d0::iterator itProfile = mSpecies.find((const Key&)key);
        if (itProfile != mSpecies.end()) {
            mReplacementCache[(const Key&)key] = NodeOf_s004d_cee0(itProfile)->mpProfile;
            mSpecies[(const Key&)key] = 0;
            ScratchSlots<53>();   // frame space of the map operators
        }
        return true;
    }
    }
    return false;
}

// @ 0x004df2d0
namespace SP {
float RandomInRange(const TuningRange& range)
{
    return (float)RandomRange((RandomLinearCongruential*)&::SP::sMathRandom, range[0], range[1]);
}
}  // namespace SP

// @ 0x004df310
namespace SP {
void cSPEditorSpeciesManager_s004d_f2d0::SetAvatarSpecies(const Key& key)
{
    mAvatarSpeciesKey = key;
    if (key.mInstance)
        ((IObjectTemplateDB_s004d_f2d0*)ObjectTemplateDB_0067cb40())->Prefetch(key, true);
    MessageBasicRC5 msg(0x3795725);
    ScratchSlots<2>();
    msg.SetUint32(0, key.mType);
    msg.SetUint32(1, key.mInstance);
    msg.SetUint32(2, key.mGroup);
    ScratchSlots<1>();
    MessageServer()->MessageSend(msg.mId, &msg, 0);
}
}  // namespace SP

// @ 0x004df3e0
namespace SP {
void cSPEditorSpeciesManager_s004d_f2d0::SetAvatarProfile(cSpeciesProfile_s004d_f2d0* pProfile)
{
    SetAvatarSpecies(pProfile->mSpeciesKey);
}
}  // namespace SP

// @ 0x004df420
namespace SP {
cSpeciesProfile_s004d_f2d0* cSPEditorSpeciesManager_s004d_f2d0::GetAvatarProfile()
{
    return GetProfile(mAvatarSpeciesKey);
}
}  // namespace SP

// @ 0x004df440
namespace SP {
cSpeciesProfile_s004d_f2d0* cSPEditorSpeciesManager_s004d_f2d0::GetPlantProfile(const Key& key)
{
    ScratchSlots<27>();
    cSpeciesProfile_s004d_f2d0* pProfile = FindProfile(mPlantSpecies, key);
    if (!pProfile) {
        Key k = key;
        if (ResourceExists(&k)) {
            pProfile = FindProfile(mPlantSpecies, k);
            if (!pProfile) {
                cSpeciesProfile_s004d_f2d0* pNew = new ("Simulator/cSpeciesProfile", 0, 0, 0, 0) cSpeciesProfile_s004d_f2d0(k, true);
                mPlantSpecies[k] = pNew;
                pProfile = FindProfile(mPlantSpecies, k);
            }
        }
    }
    return pProfile;
}
}  // namespace SP

// @ 0x004df550
namespace SP {
cSpeciesProfile_s004d_f2d0* cSPEditorSpeciesManager_s004d_f2d0::GetProfile(const Key& key)
{
    if (!key.mInstance && !mAvatarSpeciesKey.mInstance)
        return 0;
    ScratchSlots<27>();
    cSpeciesProfile_s004d_f2d0* pProfile = FindProfile(mSpecies, key);
    if (!pProfile) {
        Key k = key;
        if (!k.mInstance) {
            k = mAvatarSpeciesKey;
            pProfile = FindProfile(mSpecies, k);
            if (pProfile)
                return pProfile;
        }
        if (ResourceExists(&k)) {
            pProfile = FindProfile(mSpecies, k);
            if (!pProfile) {
                cSpeciesProfile_s004d_f2d0* pNew = new ("Simulator/cSpeciesProfile", 0, 0, 0, 0) cSpeciesProfile_s004d_f2d0(k, false);
                mSpecies[k] = pNew;
                pProfile = FindProfile(mSpecies, k);
            }
        }
    }
    return pProfile;
}
}  // namespace SP

// @ 0x004df6d0
namespace SP {
cSpeciesProfile_s004d_f2d0* cSPEditorSpeciesManager_s004d_f2d0::FindProfile(eastl::SpeciesMap_s004d_f2d0& map, const Key& key)
{
    ScratchSlots<14>();
    eastl::SpeciesMap_s004d_f2d0::const_iterator it = map.find(key);
    if (it != map.end() && it.mpNode->mpProfile) {
        cSpeciesProfile_s004d_f2d0* pProfile = it.mpNode->mpProfile;
        if (!pProfile->mbLoaded) {
            InitStatics();
            if (!pProfile->Load(pProfile->mSpeciesKey))
                return 0;
        }
        return pProfile;
    }
    return 0;
}
}  // namespace SP

// @ 0x004df790
namespace SP {
bool cSPEditorSpeciesManager_s004d_f2d0::GetDefaultReplacementKey(const Key& key, Key& outKey)
{
    cSpeciesArchetype_s004d_f2d0* pArchetype = GetSpeciesArchetype(0xdada0591, 0);
    if (pArchetype)
        return GetReplacementKeyForArchetype(key, pArchetype, outKey);
    return false;
}
}  // namespace SP

// @ 0x004df7d0
namespace SP {
bool cSPEditorSpeciesManager_s004d_f2d0::GetReplacementKey(const Key& key, uint32_t archetypeId, Key& outKey)
{
    cSpeciesArchetype_s004d_f2d0* pArchetype = GetSpeciesArchetype(archetypeId, 0);
    if (!pArchetype)
        pArchetype = GetSpeciesArchetype(0xdada0591, 0);
    if (pArchetype)
        return GetReplacementKeyForArchetype(key, pArchetype, outKey);
    return false;
}
}  // namespace SP

namespace mig_s004e2f20 {   // defined in SPBake/_at_004e0000.cpp
namespace SP { namespace FunctionalMatch { struct Constraint_s0061_2270; } }
namespace eastl {
SP::FunctionalMatch::Constraint_s0061_2270* uninitialized_relocate(SP::FunctionalMatch::Constraint_s0061_2270* first, SP::FunctionalMatch::Constraint_s0061_2270* last, SP::FunctionalMatch::Constraint_s0061_2270* dest);   // 0x004e3d90
}
}
// The constraint vector with its real 20 bytes (ConstraintVector in SP/SpeciesManagerTypes.h is one allocator word short).
// reserve and the destructors have bodies because cl weighs them for inlining below: that decides which of the
// function's two vector destructors is inlined, and the stack it reserves.
namespace SP {
typedef FunctionalMatch::Constraint_s004d_f2d0 ArchetypeConstraint;
struct ArchetypeConstraintsBase {
    ArchetypeConstraint* mpBegin;
    ArchetypeConstraint* mpEnd;
    ArchetypeConstraint* mpCapacity;
    ConstraintAllocator mAllocator;
    uint32_t mAllocatorFlags;
    ArchetypeConstraintsBase(const DefaultAllocTag& a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    ~ArchetypeConstraintsBase();   // 0x004ab0d0
    void DoFree(ArchetypeConstraint* p, uint32_t n);
    static void deallocate(void* p, uint32_t) { if (*((uint32_t*)p - 1)) FreeBlock(p); }
    static void FreeBlock(void* p) { void* pBlock = p; EASTLFree(pBlock); }
};
struct ArchetypeConstraints : public ArchetypeConstraintsBase {
    typedef mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270 Element;
    ArchetypeConstraints(const DefaultAllocTag& a) : ArchetypeConstraintsBase(a) {}
    ArchetypeConstraints(const ArchetypeConstraints& x);   // 0x004e38d0
    ~ArchetypeConstraints() { ((mig_s004e2f20::eastl::CVec*)this)->DoDestroyValues((Element*)mpBegin, (Element*)mpEnd); }
    void reserve(uint32_t n);   // 0x004e17e0
    void push_back(const ArchetypeConstraint& value);   // 0x004e18e0
};
inline ArchetypeConstraintsBase::~ArchetypeConstraintsBase() { DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin)); }
inline void ArchetypeConstraintsBase::DoFree(ArchetypeConstraint* p, uint32_t n)
{
    if (p)
        deallocate(p, n * sizeof(ArchetypeConstraint));
}
inline void ArchetypeConstraints::reserve(uint32_t n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        ArchetypeConstraint* const pNewData = n ? (ArchetypeConstraint*)EASTL_Allocate(&mAllocator, n * sizeof(ArchetypeConstraint), 0, 0) : 0;
        mig_s004e2f20::eastl::uninitialized_relocate((Element*)mpBegin, (Element*)mpEnd, (Element*)pNewData);
        if (mpBegin && *((uint32_t*)mpBegin - 1))
            EASTLFree(mpBegin);
        const int nPrevSize = mpEnd - mpBegin;
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
}
}
// @ 0x004df830
namespace SP {
bool cSPEditorSpeciesManager_s004d_f2d0::GetReplacementKeyForArchetype(const Key& key, cSpeciesArchetype_s004d_f2d0* pArchetype, Key& outKey)
{
    eastl::SpeciesMap_s004e_01d0::iterator it = ((eastl::SpeciesMap_s004e_01d0&)mReplacementSpecies).find(key);
    if (it != ((eastl::SpeciesMap_s004e_01d0&)mReplacementSpecies).end()) {
        cSpeciesProfile_s004d_f2d0* pProfile = (cSpeciesProfile_s004d_f2d0*)it.mpNode->mValue.second;
        outKey = pProfile->mSpeciesKey;
        return true;
    }
    it = ((eastl::SpeciesMap_s004e_01d0&)mReplacementCache).find(key);
    if (it != ((eastl::SpeciesMap_s004e_01d0&)mReplacementCache).end()) {
        delete (cSpeciesProfile_s004d_f2d0*)it.mpNode->mValue.second;
        ((eastl::SpeciesMap_s004e_01d0&)mReplacementCache).erase(it);
    }
    ArchetypeConstraints constraints = ArchetypeConstraints(DefaultAllocTag());
    constraints.reserve(2);
    constraints.push_back(ArchetypeConstraint(0x3cc89b1, 0, 0x913b23be));
    ProfileVector profiles;
    int n = FindMatchingCreatures(profiles, pArchetype, 1, 0, false, (ConstraintVector*)&constraints);
    if (!n)
        n = FindMatchingCreatures(profiles, pArchetype, 1, 0, true, (ConstraintVector*)&constraints);
    if (n) {
        cSpeciesProfile_s004d_f2d0* pProfile = profiles[0];
        outKey = pProfile->mSpeciesKey;
        ((eastl::SpeciesMap_s004e_01d0&)mReplacementSpecies)[key] = (cSpeciesProfile_s004e_01d0*)pProfile;
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x004dfb50
namespace SP {
bool cSPEditorSpeciesManager_s004d_f2d0::UpdateProfile(cSpeciesProfile_s004d_f2d0* pNewProfile, const Key& key)
{
    Key oldKey = pNewProfile->mSpeciesKey;
    cSpeciesProfile_s004d_f2d0* pProfile = pNewProfile;
    if (pProfile) {
        bool bResult = pProfile->Load(key);
        if (bResult) {
            if (oldKey != key) {
                ScratchSlots<12>();
                eastl::SpeciesMap_s004d_f2d0::iterator it = mSpecies.find(key);
                if (it != mSpecies.end()) {
                    cSpeciesProfile_s004d_f2d0* pOld = it.mpNode->mpProfile;
                    delete pOld;
                }
                mSpecies[key] = pProfile;
                mSpecies.erase(oldKey);
                mOldSpeciesMapping[oldKey] = pProfile;
            }
            ScratchSlots<52>();
            if (oldKey == mAvatarSpeciesKey)
                SetAvatarSpecies(key);
        }
        return bResult;
    }
    return false;
}
}  // namespace SP

// @ 0x004dfd50
namespace SP {
int cSPEditorSpeciesManager_s004d_f2d0::GetMatchingPlantProfiles(ProfileVector& results, int maxCount, int plantType)
{
    IObjectTemplateDB_s004d_f2d0* pDB = (IObjectTemplateDB_s004d_f2d0*)ObjectTemplateDB_0067cb40();
    if (pDB) {
        ConstraintVector constraints(1, FunctionalMatch::Constraint_s004d_f2d0(0x2dd90af, 0, 0x438f6347));
        if (plantType != -1)
            constraints.push_back(FunctionalMatch::Constraint_s004d_f2d0(0x2dc9d1e, 0, plantType));
        SpeciesKeyVector keys;
        pDB->FindTemplates(keys, maxCount, constraints);
        int n = 0;
        for (Key *it = keys.mpBegin, *itEnd = keys.mpEnd; n < maxCount && it != itEnd; ++it) {
            const Key* pKey = it;
            if (pKey->mGroup) {
                cSpeciesProfile_s004d_f2d0* pProfile = GetPlantProfile(*pKey);
                if (pProfile)
                    results[n++] = pProfile;
                else
                    pDB->Remove(*pKey, 0);
            }
        }
        return n;
    }
    return 0;
}
}  // namespace SP

// @ 0x004dff50
namespace SP {
int cSPEditorSpeciesManager_s004d_f2d0::GetMatchingCreatureKeys(ProfileVector& out, uint32_t archetypeId, int count, int a, bool b)
{
    eastl::ArchetypeMap::iterator it = mArchetypes.find(archetypeId);
    ScratchSlots<14>();
    if (it != mArchetypes.end()) {
        cSpeciesArchetype_s004d_f2d0* pArchetype = &it.mpNode->mValue;
        return GetMatchingCreatureKeys(out, pArchetype, count, a, b);
    }
    return 0;
}
}  // namespace SP

// @ 0x004dfff0
namespace SP {
int cSPEditorSpeciesManager_s004d_f2d0::GetMatchingCreatureKeys(ProfileVector& out, cSpeciesArchetype_s004d_f2d0* pArchetype, int count, int a, bool b)
{
    ConstraintVector constraints;
    int n;        // unused locals: they reproduce the original frame
    int result;
    ScratchSlots<5>();
    return FindMatchingCreatures(out, pArchetype, count, (const cSpeciesProfile_s004d_f2d0*)a, b, &constraints);
}
}  // namespace SP

// @ 0x004e0050
namespace SP {
cSpeciesArchetype_s004d_f2d0* cSPEditorSpeciesManager_s004d_f2d0::GetSpeciesArchetype(uint32_t id, uint32_t level)
{
    ScratchSlots<12>();
    cSpeciesArchetype_s004d_f2d0* pResult = 0;
    eastl::ArchetypeMap::iterator it = mArchetypes.find(id);
    if (it != mArchetypes.end()) {
        pResult = &it.mpNode->mValue;
        if (level > 0) {
            uint32_t idx = level - 1;
            if (idx < pResult->mParentIds.size()) {
                ScratchSlots<14>();
                uint32_t parentId = pResult->mParentIds.mpBegin[idx];
                it = mArchetypes.find(parentId);
                if (it != mArchetypes.end())
                    pResult = &it.mpNode->mValue;
            }
        }
    }
    return pResult;
}
}  // namespace SP

// @ 0x004e01b0
namespace SP {
cSpeciesArchetype_s004d_f2d0* cSPEditorSpeciesManager_s004d_f2d0::GetDefaultArchetype()
{
    return GetSpeciesArchetype(0xaed08dd4, 0);
}
}  // namespace SP

// @ 0x004e01d0
namespace SP {
void cEditorEventQueue::QueueEvent(cEditorEvent* pEvent)
{
    switch (pEvent->mType) {
    case 1: {
        EA::AutoRefCount_s004e_01d0<cEditorEvent> ref(pEvent);
        ScratchSlots<6>();
        mEvents.push_back(ref);
        break;
    }
    case 0: {
        EA::AutoRefCount_s004e_01d0<cEditorEvent> ref(pEvent);
        ScratchSlots<6>();
        mEvents.push_back(ref);
        break;
    }
    case 2: {
        if (pEvent->mSubType == 0xe)
            mLastValue = pEvent->mValue;
        EA::AutoRefCount_s004e_01d0<cEditorEvent> ref(pEvent);
        ScratchSlots<3>();
        mEvents.push_back(ref);
        break;
    }
    case 3: {
        EA::AutoRefCount_s004e_01d0<cEditorEvent> ref(pEvent);
        ScratchSlots<2>();
        mLateEvents.push_back(ref);
        break;
    }
    }
}
}  // namespace SP

// @ 0x004e0370
eastl::fixed_hash_map_PartLayout::fixed_hash_map_PartLayout(const hash_s004e_01d0<uint32_t>& hashFunction, const equal_to_s004e_01d0<uint32_t>& predicate)
: PartLayoutMap(prime_rehash_policy_s004e_01d0::GetPrevBucketCountOnly(33), hashFunction, predicate,
                    fixed_hashtable_allocator(mNodeBuffer, 0x380, 0x1c, mBucketBuffer))
{
    ScratchSlots<5>();
    set_max_load_factor(10000.f);
}

// @ 0x004e0750
namespace eastl {
template <class K, class V, class H, class A> void hashtable_s004e_01d0<K, V, H, A>::set_max_load_factor(float fMaxLoadFactor)
{
    hashtable_s004e_01d0* const pThis = this;
    pThis->rehash_policy(prime_rehash_policy_s004e_01d0(fMaxLoadFactor));
}
}  // namespace eastl

// @ 0x004e0850
namespace SP {
string& string::sprintf(const char* pFormat, ...)
{
    va_list arguments;
    va_start(arguments, pFormat);
    sprintf_va_list(pFormat, arguments);
    va_end(arguments);
    return *this;
}
}  // namespace SP

// @ 0x005bf080
unsigned int GetResType_s005b_f080(int index)
{
    return index != 0 ? 0xffffffff : 0x2b978c46;
}

// @ 0x005bf0a0
int HasEditorPropertyList(const EA::ResourceMan::Key& key)
{
  App::PropertyListSource* pm = SP::PropertyManager_s005b_eaf0();
  if (pm && pm->HasPropertyList(key.mInstance, PropListGroup(key.mGroup)))
    return 1;
  return 0;
}

// @ 0x005bf0e0
int GetEditorPropertyList(const EA::ResourceMan::Key& key, App::PropertyList_s005b_eaf0*& result)
{
  App::PropertyListSource* pm = SP::PropertyManager_s005b_eaf0();
  if (pm && pm->GetPropertyList(key.mInstance, PropListGroup(key.mGroup), result))
    return 1;
  return 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x005bf120
bool SaveEditorPropertyList(const EA::ResourceMan::Key_s005b_eaf0& key, App::PropertyList_s005b_eaf0* list, int flags, EA::ResourceMan::IDatabase* db)
{
  uint32_t instance = key.mInstance;
  uint32_t group = PropListGroup(key.mGroup);
  EA::ResourceMan::IDatabase* theDb = db;
  if (!theDb)
    theDb = (EA::ResourceMan::IDatabase*)EA::ResourceMan::GetManager_s005b_eaf0()->GetDatabaseFor(AsResKey(key), 0, 0);
  if (!theDb || !(theDb->GetAccessFlags() & 2))
    theDb = SP::GetSaveArea(0x11ac19c);
  if (theDb && list) {
    struct PropTypeGroup {
      uint32_t mType; uint32_t mGroup;
      PropTypeGroup(uint32_t t, uint32_t g) : mType(t), mGroup(g) {}
    };
    ((uint32_t*)list)[2] = instance;
    _ReadWriteBarrier();
    *(PropTypeGroup*)((uint32_t*)list + 3) = PropTypeGroup(0xb1b104, group);
    bool ok = SP::SaveResource(list, theDb, flags);
    if (ok) {
      SP::ObjectTemplateDB_s005b_eaf0()->InvalidateTemplate(AsResKey(key), 0);
      SP::ObjectTemplateDB_s005b_eaf0()->AddTemplate(AsResKey(key));
    }
    return ok;
  }
  return false;
}

// @ 0x005bf1e0
bool LoadCollectableItems(App::PropertyList_s005b_eaf0* list, Simulator::cCollectableItems** result)
{
  bool ok = false;
  EA::ResourceMan::Key key;
  if (SP::GetPropertyAsKey(list, 0xc339d5c7, &key)) {
    EA::AutoRefCount_s005b_eaf0<Simulator::cCollectableItems> items(new ("Editor/cCollectableItems", 0, 0, 0, 0) Simulator::cCollectableItems());
    if (items->Load(key.mGroup, key.mInstance, 0)) {
      EA::ResourceMan::Key* unlocked;
      EA::ResourceMan::Key* rare;
      int numUnlocked = 0;
      SP::GetPropertyKeys(list, 0xbeac70b6, &numUnlocked, &unlocked);
      int numRare = 0;
      SP::GetPropertyKeys(list, 0xc285e3db, &numRare, &rare);
      for (int i = 0; i < numUnlocked; i++)
      {
        uint64_t id = Simulator::MakeItemID(unlocked[i].mGroup, unlocked[i].mInstance);
        items->AddItem(id, 0);
      }
      items->FinishedLoading();
      for (int i = 0; i < numRare; i++)
      {
        uint64_t id = Simulator::MakeItemID(rare[i].mGroup, rare[i].mInstance);
        items->AddItem(id, 0);
      }
      *result = items;
      ok = true;
      items->AddRef();
    }
  }
  return ok;
}

// @ 0x005bf3a0
bool CopyEditorPropertyList(const EA::ResourceMan::Key& dst, const EA::ResourceMan::Key& src, App::PropertyList_s005b_eaf0** result, EA::ResourceMan::IDatabase* db)
{
  bool ok = false;
  App::PropertyListSource* pm = SP::PropertyManager_s005b_eaf0();
  EA::AutoRefCount_s005b_eaf0<App::PropertyList_s005b_eaf0> srcList;
  if (pm) {
    if (pm->GetPropertyList(src.mInstance, src.mGroup, srcList.mpObject)) {
      EA::AutoRefCount_s005b_eaf0<Editor::cPropertyList> list(new ("Editor/cPropertyList", 0, 0, 0, 0) Editor::cPropertyList());
      list->SetParent(srcList);
      ok = SaveEditorPropertyList(reinterpret_cast<const EA::ResourceMan::Key_s005b_eaf0&>(dst), list, 0, db);
      if (ok && result) {
        *result = list;
        list->AddRef();
      }
    }
  }
  return ok;
}

// @ 0x005bf470
int AddToIntProperty(App::PropertyList_s005b_eaf0* list, uint32_t id, int delta)
{  int value = 0;
  Property_s005b_eaf0* prop;
  if (list && list->GetProperty(id, prop) && prop->mType == 9)
    value = *((const EA::Variant*)prop)->GetInt();
  value += delta;
  {
    EA::Variant_s005b_eaf0 v;
    v = value;
    list->SetProperty(id, v);
  }
  return value;}

// @ 0x005bf500
bool __stdcall GetBoolParams(const EA::ResourceMan::Key& key, eastl::sp_vector_s005b_eaf0<SP::FunctionalMatch::DeclareParam>& params)
{
  EA::AutoRefCount_s005b_eaf0<App::PropertyList_s005b_eaf0> list;
  App::PropertyListSource* pm = SP::PropertyManager_s005b_eaf0();
  if (pm->GetPropertyList(key.mInstance, PropListGroup(key.mGroup), list.AsOutParam())) {
    eastl::sp_vector_s005b_eaf0<uint32_t> ids;
    list->GetPropertyIDs(ids);
    int count = ids.size();
    for (int i = 0; i < count; i++) {
      uint32_t id = ids[i];
      Property_s005b_eaf0* prop = list->GetPropertyObject(id);
      switch (prop->mType) {
      case kPropBool: {
        int d = prop->mType - 1;
        params.push_back(SP::FunctionalMatch::DeclareParam(id, prop->mBool != d));
        break;
      }
      }
    }
  }
  return true;
}
