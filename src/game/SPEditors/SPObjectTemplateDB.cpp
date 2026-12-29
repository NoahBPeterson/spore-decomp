// src/game/SPEditors/SPObjectTemplateDB.cpp -- migrated from slice(s) s005646b0, s005609a0, s0055fc10, s0055aac0, s00569690, s005634e0, s005628d0, s00561970, s0055ec70, s0055dce0, s0055ce80, s0055beb0, s0055a550, s005598b0, s00559050, s005580e0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPObjectTemplateDB.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/FunctionalMatch/Constraint.h"
#include "SP/FunctionalMatch/DeclareParam.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/ResourceMan/PFRecordRead.h"
#include "EA/Audio/Group.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cSPObjectTemplateDB.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include "EA/Allocator/ZoneObject.h"
#include "SP/cISPObjectTemplateDB.h"
#include "EA/AutoRefCount.h"
#include "SP/cFunctionalTestCheat.h"
#include "eastl/allocator.h"
#include "SP/FunctionalMatch/cISummarizer.h"
#include "EA/LimitStopwatch.h"
#include "EA/Stopwatch.h"
#include "SP/cJob.h"
#include "SP/cJobManager.h"
#include "eastl/vector.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "SP/FunctionalMatch/eType.h"
#include "SP/FunctionalMatch/Sentinel.h"
#include "SP/FunctionalMatch/EqualConstraint.h"
#include "SP/FunctionalMatch/RangeConstraint.h"
#include "SP/cObstacleManager.h"
#include "SP/EditorSlotMap.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/Random/RandomLinearCongruential.h"
inline EA::Random::RandomLinearCongruential::RandomLinearCongruential(unsigned int seed) { SetSeed(seed); }
#include "EA/IO/IStream.h"
#include "EA/DateTime/DateTime.h"
#include "SP/Accessor.h"
typedef ObstacleMultimap::InsertResult InsertResult;
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
// ---- definitions elsewhere that the stand-ins below forward to
struct OwnPtrV1 { OwnPtrV1* Reset(); };
struct VectorU32 { bool empty() const; };
struct T12;
struct Vec12 { T12* erase(T12* first, T12* last); };
struct UIntVecOut { void push_back(const unsigned int& v); unsigned int* erase(unsigned int* first, unsigned int* last); };
struct Vec3Vec { void reserve(uint32_t n); };
struct Triple_004e19a0;
struct TripleVector_004e19a0 { void push_back(const Triple_004e19a0& v); void F(); };
struct C_0048c720 { int FUN_0048c720(int a4); };
struct C_004e1bf0 { void FUN_004e1bf0(); };
struct NodeCursor { NodeCursor* Advance(); };
struct FreeCtx { void FreeNodes(void* p); };
struct Unknown;
void* __cdecl QueryA(Unknown** ref);
uint32_t EditorEntityToResourceType(uint32_t code, uint8_t useSpecial);
void SortDefault(int* first, int* last);
struct cCoordArray { void* AllocNode(); void DoReallocPtrArray(unsigned int n, int side); };
struct BoundingBox { void Reset(); };
namespace mig_s00426430 { struct VectorBase8 { ~VectorBase8(); }; }
namespace mig_s0042dee0 { struct IntVector_s00568d10 { unsigned int* AllocCopyB(unsigned int n, unsigned int* first, unsigned int* last); }; }
namespace s00547e90 { struct U32Set_s0055_ce80 { void FreeBuffer(); }; }
namespace eastl_s00553_cc0 {
struct vector_allocator_s00553_cc0;
template <class T> struct less;
template <class T, class A> struct vector { ~vector(); };
template <class A, class B> struct pair { A first; B second; };
template <class K, class C = less<K> > struct vector_set { pair<K*, bool> insert(const K& value); uint32_t erase(const K& k); };
}
typedef eastl_s00553_cc0::vector<uint32_t, eastl_s00553_cc0::vector_allocator_s00553_cc0> TemplateIdVector;
struct ResourceKey_s0056_1970;
struct ResourceKey_s0055_aac0;
struct WeightedID;
namespace SP { namespace FunctionalMatch { struct DeclareParam_s0056_34e0; } }


// ---- more definitions elsewhere (slices s46 / s57 / s69 and single owners)
namespace m46 { namespace eastl {
struct true_type; class allocator_s005646b0;
template <class T> struct less; template <class T> struct use_self;
template <class A, class B> struct pair { A first; B second; };
template <class T, class P> struct rbtree_iterator { P mpNode; T* operator->() const; };
template <class K, class V, class C, class X> struct rbtree {
    rbtree_iterator<V, V*> find(const K& k); void clear();
    pair<rbtree_iterator<V, const V*>, rbtree_iterator<V, const V*> > equal_range(const K& k);
};
template <class K, class V, class C> struct multiset { multiset(const allocator_s005646b0& a); };
template <class T, class A> class vector { public: void push_back(const T& v); T* erase(T* p); };
template <class T, class A> class vectorI { public: ~vectorI(); };
template <class K, class C, class A, class V> class vector_multiset { public: pair<K*, bool> insert(const K& k); };
template <class T> struct DequeIterator { T* p[4]; };
template <class T> class deque { public: DequeIterator<T> begin(); ~deque(); };
}
struct Pod4; struct Pod10; struct Elem28;
struct MapValueU;
namespace SP { namespace FunctionalMatch {
struct Constraint_s005646b0;
struct ConstraintCursor {
    Constraint_s005646b0* mpNext; Constraint_s005646b0* mpCur;
    ConstraintCursor(const ConstraintCursor& x) : mpNext(x.mpNext), mpCur(x.mpCur) {}
};
struct ConstraintList {
    void AddFirst(unsigned int i, const Constraint_s005646b0* p, unsigned int n);
    void AddFirst(unsigned int i, ConstraintCursor c, unsigned int n);
    void Set(unsigned int i, const Constraint_s005646b0* p, unsigned int n);
    void Set(unsigned int i, ConstraintCursor c, unsigned int n);
};
} } }
namespace m57 {
namespace eastl {
class allocator_s00565760;
struct true_type {};
template <class T> struct less; template <class T> struct use_self; template <class T> struct use_first;
template <class A, class B> struct pair { A first; B second; };
template <class T, class P> struct rbtree_iterator { P mpNode; };
template <class T> struct rbtree_node;
template <class K, class V, class C, class X, class I> struct rbtree {
    I erase(I it); pair<I, bool> DoInsertKey(const K& k, true_type); void DoNukeSubtree(rbtree_node<V>* n);
};
template <class T> struct DequeIterator2 { T* p[4]; T& operator*() const; };
template <class T> class deque2 { public: DequeIterator2<T> end(); unsigned int size(); T& back(); void pop_back(); };
template <class T> class deque_multiset { public: pair<DequeIterator2<T>, bool> insert(const T& v); };
template <class C> class insert_iterator { public: insert_iterator& operator=(const unsigned int& v); };
template <class T, class A> class vector;
template <class T, class A> class vector2 { public: T* insert(T* p, const T& v); void swap(vector2& x); void DoInsertValue(T* p, const T& v); };
template <class K, class C, class A, class V> class vector_set2 { public: K* insert(K* p, const K& k); };
template <class T> T* uninitialized_copy_ptr2(T* first, T* last, T* dest);
}
struct Pod8; struct UIntVectorSet; struct MapValueU;
struct Record50 { Record50(); };
}
namespace m69 {
namespace eastl {
class allocator_s00566970;
struct false_type {}; struct true_type {};
template <class T> struct less; template <class T> struct use_self; template <class T> struct use_first;
template <class A, class B> struct pair { A first; B second; };
template <class T> struct rbtree_node;
template <class T, class P> struct rbtree_iterator { P mpNode; rbtree_iterator(const rbtree_node<T>* p); rbtree_iterator(const rbtree_iterator& x); };
template <class K, class V, class C, class X, class I> struct rbtree {
    pair<I, bool> DoInsertKey(const K& k, true_type); void DoNukeSubtree(rbtree_node<V>* n);
};
template <class K, class V, class C, class X, class I> struct rbtree_multi { I DoInsertKey(const K& k, false_type); };
template <class T> struct DequeIterator2 {
    struct Decrement {}; T* p[4];
    DequeIterator2(const DequeIterator2& x, Decrement); DequeIterator2& operator++();
};
template <class T, class A> class vector2 { public: T* insert(T* p, const T& v); void DoDestroyValues(T* first, T* last); };
}
struct Pod8; struct Elem28; struct X568110; struct X568320;
struct X568110Base { X568110Base(const X568110Base& x); };
struct X568320Base { X568320Base(const X568320Base& x); };
}
struct IObjV;
void* FUN_00564ed0(IObjV** p);
struct Job { void RegisterX(unsigned int v); };
struct CallbackRegistry_00564fb0 { void RegisterX(unsigned int v); };
struct cJob_s55ec70 { void SetOwner(unsigned int v); };
namespace l5650b0 { struct D_005650b0 { void FUN_005650b0(int a, int b, int c, int d); }; }
namespace l565210 { struct D_00565210 { void FUN_00565210(int a, float b, float c, int d); }; }
struct Vec12Stub { void DoInsertValue(void* a, int b, void* c); };
struct cIClassifier;
struct cClassifierRegistry { bool Find(unsigned int id, cIClassifier** out); };
struct KeyPair;
KeyPair* LowerBoundPair(KeyPair* first, KeyPair* last, const KeyPair* key);
void RigBlockSetInsert(unsigned int id, bool flag);
struct FeatureVector;
struct TraitData { void Blend(bool use, FeatureVector* asset, unsigned int value); };
struct cFeatureVector_s0057_09b0__g7; struct WeightVector;
bool OTDB_IntersectWeights(const cFeatureVector_s0057_09b0__g7* a, const WeightVector* b);
struct ResKey;
bool SPKeyFromName(ResKey* key, const char* pName, unsigned int defaultType, unsigned int defaultGroup);
namespace mig_v100 {
extern "C" void* Pollinator_0067cb30() throw(...);
extern "C" void* GetCommandServer() throw(...);
typedef m69::eastl::rbtree_iterator<unsigned int, unsigned int*> Iter69;
typedef m69::eastl::rbtree_iterator<unsigned int, const unsigned int*> ConstIter69;
typedef m46::eastl::rbtree_iterator<m46::MapValueU, const m46::MapValueU*> ValueIter46;
}
namespace SP { class cIJobManager; cIJobManager* GetJobManager(); }
extern wchar_t gEmptyString16[];  // 0x01667BAC
void* SP_GetSaveArea(uint32_t key);                                     // 0x006b1f90
void operator delete[](void* p);                                         // 0x00f47380

// ---- items of slice s005580e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
namespace eastl {
struct allocator_tag { allocator_tag() {} };
}
namespace eastl {
class allocator_s0055_80e0 { public:
    allocator_s0055_80e0() {}
    allocator_s0055_80e0(const allocator_tag& tag);
    const char* mpName;
    uint32_t mFlags;
};
}
namespace eastl {
struct sp_vector_allocator_s0055_80e0 : public allocator_s0055_80e0 { sp_vector_allocator_s0055_80e0() {} };
}
namespace eastl {
template<typename T, typename A>
struct VectorBase_s0055_80e0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;
    VectorBase_s0055_80e0() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator() {}
    VectorBase_s0055_80e0(const allocator_tag& a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    ~VectorBase_s0055_80e0();
};
}
namespace eastl {
template<typename T, typename A>
class vector_s0055_80e0 : public VectorBase_s0055_80e0<T, A> {
public:
    vector_s0055_80e0() { ScratchSlots<1>(); }
    vector_s0055_80e0(const vector_s0055_80e0& x);
    ~vector_s0055_80e0();
    void push_back(const T& value);
};
}
namespace eastl {
template<typename T>
inline void destruct(T* first, T* last) {
    for (; first < last; ++first)
        first->~T();
}
}
namespace eastl {
template<typename T>
class vector_s0055_80e0<T, allocator_s0055_80e0> : public VectorBase_s0055_80e0<T, allocator_s0055_80e0> {
public:
    typedef VectorBase_s0055_80e0<T, allocator_s0055_80e0> base_type;
    vector_s0055_80e0(const allocator_tag& a = allocator_tag()) : base_type(a) { ScratchSlots<10>(); }
    ~vector_s0055_80e0() { ScratchSlots<2>(); destruct(base_type::mpBegin, base_type::mpEnd); }
    size_t size() const { return (size_t)(base_type::mpEnd - base_type::mpBegin); }
    T& operator[](size_t n) { return *(base_type::mpBegin + n); }
};
}
namespace SP {
namespace FunctionalMatch {
enum eType_s0055_80e0 {
    kInteger_s0055_80e0 = 48342877,
    kFloat_s0055_80e0 = 48343039,
    kTerminal_s0055_80e0 = 48343507,
    kNotEqual_s0055_80e0 = 0xcba453f7
};
}
}
namespace SP {
namespace FunctionalMatch {
enum Sentinel_s0055_80e0 { kEndConstraint_s0055_80e0 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
enum EqualConstraint_s0055_80e0 { kEquals_s0055_80e0 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
enum RangeConstraint_s0055_80e0 { kBetween_s0055_80e0 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
enum ToleranceConstraint { kWithin = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
enum NotEqualConstraint { kNotEquals = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
enum AnyConstraint { kAny = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s0055_80e0 {
    unsigned int mParameter;
    eType_s0055_80e0 mType;
    union {
        struct { int mMin; int mMax; } mIntVal;
        struct { float mMin; float mMax; } mFloatVal;
    };
    eastl::vector_s0055_80e0<Constraint_s0055_80e0, eastl::sp_vector_allocator_s0055_80e0> mConstraints;

    Constraint_s0055_80e0();
    Constraint_s0055_80e0(Sentinel_s0055_80e0);
    Constraint_s0055_80e0(unsigned int param, ToleranceConstraint, float value, float tolerance);
    Constraint_s0055_80e0(unsigned int param, RangeConstraint_s0055_80e0, float minVal, float maxVal);
    Constraint_s0055_80e0(unsigned int param, EqualConstraint_s0055_80e0, int value);
    Constraint_s0055_80e0(unsigned int param, RangeConstraint_s0055_80e0, int minVal, int maxVal);
    Constraint_s0055_80e0(unsigned int param, NotEqualConstraint, int value);
    Constraint_s0055_80e0(AnyConstraint, eastl::vector_s0055_80e0<Constraint_s0055_80e0, eastl::sp_vector_allocator_s0055_80e0> constraints);
    bool IsCompound() const;
};
}
}
struct ResourceKey {
    uint32_t mInstanceID;
    uint32_t mTypeID;
    uint32_t mGroupID;
    ResourceKey() : mInstanceID(0), mTypeID(0), mGroupID(0) {}
    ResourceKey(uint32_t instance, uint32_t type, uint32_t group)
        : mInstanceID(instance), mTypeID(type), mGroupID(group) {}
};
namespace EA {
namespace IO {
struct IStream_s0055_80e0 : IStream {};
}
}
namespace EA {
namespace IO {
bool ReadInt32(IStream* pIS, int32_t* value, size_t count, int endian);
}
}
namespace EA {
namespace IO {
bool WriteUint32(IStream* pIS, const uint32_t* value, size_t count, int endian);
}
}
namespace EA {
namespace IO {
inline bool WriteUint32(IStream_s0055_80e0* pIS, uint32_t value, int endian) { return WriteUint32(pIS, &value, 1, endian); }
}
}
struct IPFRecord {
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    virtual void v3();
    virtual ResourceKey& GetKey();
    virtual void v5();
    virtual EA::IO::IStream_s0055_80e0* GetStream();
};
template<typename T>
struct IntrusivePtr {
    T* mpObject;
    IntrusivePtr() : mpObject(0) {}
    ~IntrusivePtr() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* detach() {
        T* const pTemp = mpObject;
        mpObject = 0;
        return pTemp;
    }
    IntrusivePtr& operator=(T* pObject) {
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
    T** operator&() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};
struct DatabasePackedFile_s0055_80e0 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
    virtual void v0c();
    virtual bool OpenRecord(const ResourceKey& key, IPFRecord** ppRecord, int accessFlags, int a, int b, int c);
    virtual void v0e();
    virtual bool CloseRecord(IPFRecord* pRecord);  // 0x008d9a10 (DatabasePackedFile::CloseRecord)
};
namespace SP {
 struct ResourceObject; 
}
struct IResourceManager {
virtual void v00();
virtual void v01();
virtual void v02();
    virtual bool GetResource(const ResourceKey& key, SP::ResourceObject** ppResource, int a, int b, int c, int d);
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
    virtual DatabasePackedFile_s0055_80e0* FindDatabase(const ResourceKey& key);
};
namespace EA {
namespace ResourceMan {
 IResourceManager* GetManager(); 
}
}
namespace SP {
__forceinline DatabasePackedFile_s0055_80e0* GetSaveArea(uint32_t groupID) { return (DatabasePackedFile_s0055_80e0*)::SP_GetSaveArea(groupID); }
}
void* operator new(size_t size, const char* pName, int flags = 0, unsigned debugFlags = 0, const char* file = 0, int line = 0);
namespace SP {
struct ResourceObject {
    virtual int AddRef();
    virtual int Release();
};
int ResourceObject::AddRef() { return ((SP::cJob*)this)->AddRef(); }
}
namespace SP {
class cResourceBase_s0055_80e0 : public ResourceObject { public:
    int mnRefCount;
    ResourceKey mKey;
    cResourceBase_s0055_80e0();
    void* AsInterface(uint32_t iid);  // 0x006abe20 (SP::cResourceBase::AsInterface)
    void SetResourceKey(const ResourceKey& key) { mKey = key; }
};
}
namespace SP {
struct cCachedResource : public cResourceBase_s0055_80e0 {
    uint32_t mField14;
    cCachedResource() : mField14(0) {}
};
}
namespace SP {
struct ParamAllocator { ParamAllocator() {} };
}
namespace SP {
struct ParamTable {
    uint32_t mData[5];
    ParamTable(const ParamAllocator& allocator_s0055_80e0 = ParamAllocator());
};
}
namespace SP {
class cParameterResource : public cCachedResource {
public:
    __forceinline cParameterResource() {}
    void* AsInterface(uint32_t iid);
    ParamTable mParams;
};
}
namespace SP {
struct cResourceFactoryBase {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual void v08();
    virtual bool Read(IPFRecord* pRecord, ResourceObject* pResource, int flags, uint32_t typeID);
};
}
namespace SP {
class cParameterResourceFactory : public cResourceFactoryBase {
public:
    size_t GetSupportedTypes(uint32_t* types, size_t count);
    bool IsValid(uint32_t typeID, uint32_t subtypeID);
    bool CreateResource(IPFRecord* pRecord, ResourceObject*& pDst, int flags, uint32_t typeID);
};
}
template<> struct IntrusivePtr<SP::ResourceObject> {
    SP::ResourceObject* mpObject;
    IntrusivePtr() : mpObject(0) {}
    IntrusivePtr(SP::ResourceObject* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~IntrusivePtr() { if (mpObject) mpObject->Release(); }
    SP::ResourceObject* get() const { return mpObject; }
    SP::ResourceObject** GetAddressForUpdate();
    SP::ResourceObject** AsPPTypeParam() { return GetAddressForUpdate(); }
};
namespace SP {
using namespace FunctionalMatch;
}
// ---- items of slice s005580e0 end

// ---- items of slice s005598b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* g_pOTDBService = 0;              // 0x015e3f00
extern const uint32_t kOTDBTypeA = 0x2dc9d1e;         // 0x013f4308
extern const uint32_t kOTDBTypeB = 0x5fb46cd;         // 0x013f4318
template <int N> inline void ScratchSlots_s0055_98b0() { uint32_t s[N]; }
void* operator new(unsigned int n, const char* pName, int flags, unsigned int debugFlags, const char* pFile, int line);   // 0x00f473a0
void* operator new(unsigned int n);   // 0x006abeb0
namespace EA {
namespace Allocator {
struct ZoneObject_s0055_98b0 {
    __forceinline static void* operator new(unsigned int n, const char* pName, int flags, unsigned int debugFlags, const char* pFile, int line) { return ZoneObject::operator new(n, pName, flags, debugFlags, pFile, line); }   // 0x00926020
};
}
}
struct Property {
    void*    mpData;      // +0x00 (data pointer when mnFlags & 0x30, else inline data)
    uint32_t pad04;
    uint32_t mnCount;     // +0x08
    uint32_t pad0c;
    uint16_t mnFlags;     // +0x10
    uint16_t mnType;      // +0x12

    void* GetValue()
    {
        if (mnFlags & 0x30)
            return mpData;
        else if (mnType != 0)
            return this;
        return 0;
    }
    uint32_t GetItemCount()
    {
        if (mnFlags & 0x30)
            return mnCount;
        else if (mnType != 0)
            return 1;
        return 0;
    }
};
struct PropertyList {
    virtual int AddRef();
    virtual int Release();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, Property*& prop);   // +0x24
    operator const SP::cPropertyList*() const { return (const SP::cPropertyList*)this; }
};
struct IPropertyManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList** ppList);   // +0x2c
};
namespace EA {
template <typename T> class AutoRefCount_s0055_98b0 {
public:
    T* mpObject;
    AutoRefCount_s0055_98b0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0055_98b0() { if (mpObject) mpObject->Release(); }
    __forceinline void** AsPPVoidParam() { return (void**)((OwnPtrV1*)this)->Reset(); }
    T** AsPP() { return (T**)AsPPVoidParam(); }
    operator T*() const { return mpObject; }
    operator const SP::cPropertyList*() const { return (const SP::cPropertyList*)mpObject; }
    T* operator->() const { return mpObject; }
};
}
template <typename T> class RefPtr {
public:
    T* mpObject;
    RefPtr() : mpObject(0) {}
    ~RefPtr() { if (mpObject) mpObject->Release(); }
    T** AsPP()
    {
        if (mpObject) {
            T* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct IRefObj { virtual void v0(); virtual int AddRef(); virtual int Release(); };
int IRefObj::AddRef() { return ((SP::cJob*)this)->AddRef(); }
struct cResBase1 : IRefObj {
    int mnRefCount;
    virtual ~cResBase1() {}
};
struct cResFinal : cResBase1, EA::Allocator::ZoneObject_s0055_98b0 {
    cResFinal();          // 0x0055bf10
    virtual ~cResFinal() {}
};
struct cOTDBResourceFactory : cResFinal {   // vtable 0x013f464c
    cOTDBResourceFactory() {}
    virtual ~cOTDBResourceFactory() {}
};
struct cSummarizerFinal {
    int mField;
    cSummarizerFinal();   // 0x0055bf50
    virtual ~cSummarizerFinal() {}
};
struct cSummarizerA : cSummarizerFinal {    // vtable 0x013f4628
    cSummarizerA() {}
    virtual ~cSummarizerA() {}
};
struct cSummarizerB : cSummarizerFinal {    // vtable 0x013f4604
    cSummarizerB() {}
    virtual ~cSummarizerB() {}
};
namespace otdb5640d0 {
struct cCommandBase_s005640d0 {
    cCommandBase_s005640d0();
    virtual ~cCommandBase_s005640d0();
};
}
namespace Editor {
struct OTDB : otdb5640d0::cCommandBase_s005640d0 {   // the "Editor/OTDB" cheat; registers itself
    OTDB();     // 0x005640d0
    virtual ~OTDB();
    uint32_t pad[3];
};
}
struct cOTDBCheat : Editor::OTDB {          // vtable 0x013f4688
    cOTDBCheat() {}
    virtual ~cOTDBCheat() {}
};
template <typename T> struct ARC {   // EA::AutoRefCount with inline assignment
    T* mp;
    ARC& operator=(T* p)
    {
        if (p != mp) {
            T* old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* get() const { return mp; }
};
struct IHandlerRC_s0055_98b0 { virtual bool HandleMessage(uint32_t msgID, void* msg); };
struct IMessageServer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void AddHandler(IHandlerRC_s0055_98b0* handler, uint32_t id);   // +0x20
};
struct ICommandServer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void AddCommands(const void* table, int count);       // +0x20
};
struct IResourceManager_s0055_98b0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual bool RegisterFactory(bool add, IRefObj* factory, uint32_t a3);   // +0x44
};
namespace SP {
// SP::CheatManager (0x0067de20) is declared in SP/Accessor.h to return SP::cICheatManager*.
// Define it here with the vtable slots the byte-exact callers use.
class cICheatManager {
public:
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
    virtual void c4(); virtual void c5(); virtual void c6();
    virtual void Remove(const char* name);   // +0x1c
};
cICheatManager* CheatManager();   // 0x0067de20
}
namespace SP {
class cIPropertyManager;
cIPropertyManager* PropertyManager();      // 0x0067de30
inline IPropertyManager* PropertyManagerForOTDB() { return (IPropertyManager*)PropertyManager(); }
}
namespace SP {
bool GetPropertyAsUint32(const cPropertyList* list, uint32_t id, uint32_t* value);   // 0x004af210
}
namespace SP {
bool IsPillRecordStale(uint32_t instanceID, int expectedValue);              // 0x00558bf0
}
namespace SP {
void WritePillRecord(uint32_t instanceID, uint32_t value);                    // 0x00558d50
}
namespace SP {
void TouchAsset(uint32_t instanceID, int flag);                               // 0x00570480
}
namespace EA {
namespace Messaging {
 class Server; Server* GetServer();   // 0x00883860
}
}
namespace EA {
namespace ResourceMan {
 __forceinline IResourceManager_s0055_98b0* GetManager_s0055_98b0();   // 0x0067dcd0
}
}
ICommandServer* GetCommandServer();       // 0x006895b0
struct CommandInfo { uint32_t id; const char* name; const char* description; };
extern CommandInfo sCommandInfos[];       // 0x0150cbc0
namespace eastl {
template <typename T1, typename T2> struct pair_s0055_98b0 {
    T1 first;
    T2 second;
    pair_s0055_98b0(const T1& a, const T2& b) : first(a), second(b) {}
};
}
namespace eastl {
template <typename T1, typename T2> inline pair_s0055_98b0<T1, T2> make_pair(T1 a, T2 b) { return pair_s0055_98b0<T1, T2>(a, b); }
}
struct U32Set {                 // eastl::vector_set<uint32_t>
    uint32_t pad[5];
    InsertResult insert(const uint32_t& v);                       // 0x00554020
};
struct U32U32Map {              // eastl::vector_map<uint32_t, uint32_t>
    uint32_t pad[5];
    InsertResult insert(const eastl::pair_s0055_98b0<uint32_t, uint32_t>& v); // 0x00564960
};
struct U32FloatMap {            // eastl::vector_map<uint32_t, float>
    uint32_t pad[5];
    InsertResult insert(const eastl::pair_s0055_98b0<uint32_t, float>& v);    // 0x00564960 (folded)
};
struct AssetTable {             // hash_map<uint32_t, AutoRefCount<cIResource>>
    uint32_t pad[0x1b];
    __forceinline bool Rebuild();                                   // 0x0056df80
    __forceinline bool Find(uint32_t id, IRefObj** out);            // 0x0056def0
};
namespace SP {
namespace FunctionalMatch {
enum EqualConstraint_s0055_98b0 { kEquals_s0055_98b0 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
struct ConstraintVec {
    void* mpBegin; void* mpEnd; void* mpCapacity; uint32_t mAllocator;
    ~ConstraintVec();                                 // 0x004e1780
};
}
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s0055_98b0 {
    unsigned int mParameter;
    int mType;
    int mMin, mMax;
    ConstraintVec mConstraints;
    uint32_t pad20;
    Constraint_s0055_98b0(unsigned int param, EqualConstraint_s0055_98b0, int value);   // 0x00558960
};
}
}
namespace SP {
struct cISPObjectTemplateDB_s0055_98b0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30();
    virtual void AddSummarizer(cSummarizerFinal* summarizer);   // +0x7c
};
}
namespace SP {
struct cIMatchTuning { virtual void m0(); };
}
namespace SP {
class cSPObjectTemplateDB_s0055_98b0 : public cISPObjectTemplateDB_s0055_98b0, public cIMatchTuning, public IHandlerRC_s0055_98b0 {
public:
    int mRefCount;                              // +0x0c
    uint32_t pad010[(0x94 - 0x10) / 4];
    U32Set mResourceTypesToReindex;             // +0x094
    uint32_t pad0a8[(0xc4 - 0xa8) / 4];
    U32U32Map mPopulationCount;                 // +0x0c4
    uint32_t pad0d8[(0x1d4 - 0xd8) / 4];
    AssetTable mAssets;                         // +0x1d4
    U32FloatMap mClassifierWeights;             // +0x240
    uint32_t pad254[(0x26c - 0x254) / 4];
    ARC<IRefObj> mpFactory;                     // +0x26c

    bool Init();  // 0x005598b0 (SP::cSPObjectTemplateDB::Init)
    bool LoadAssetParameters(IRefObj* asset, uint32_t count, void* data, bool stale);   // 0x0055d9e0
    void AddPriorityConstraint(const FunctionalMatch::Constraint_s0055_98b0& c, int priority);      // 0x00562680
    bool LoadDatabase();                                                                 // 0x0055ff10
};
}
// ---- items of slice s005598b0 end

// ---- items of slice s0055a550 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
namespace Audio {
class cCityMusicSummarizer {
public:
    uint32_t GetParamId(uint32_t index);
    uint32_t GetParamType(uint32_t index);
    bool ExtractParameters(int a, void* b);   // @ 0x0055AA00 (partial)
};
}
}
namespace SP {
namespace Audio {
class c55a580 {
public:
    uint32_t pad[0x200];
    void sub();
};
}
}
// ---- items of slice s0055a550 end

// ---- items of slice s0055beb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Editor {
class ObjectTemplateDB {
public:
    ObjectTemplateDB();
    uint32_t pad[0x270 / 4];
};
}
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
namespace Editor {
class ObjectTemplateDB_s0055_beb0 {
public:
    ObjectTemplateDB_s0055_beb0();
    uint32_t pad[0x270 / 4];
};
}
namespace SP {
struct cFunctionalTestCheat_s0055_beb0 { private:
public:
    const char* Description(int index);  // 0x0055beb0 (SP::cFunctionalTestCheat::Description)
    bool IsEnabled();
};  // namespace SP
}
struct ResKey { uint32_t instance, type, group; };
struct AssetParam {            // 12 bytes: id, value type, value (int or float)
    uint32_t id;
    uint32_t type;
    union { uint32_t i; float f; } val;
};
struct ExtraParam { uint32_t a, b; float c; };
namespace EA {
namespace IO {
struct IStream_s0055_beb0 : IStream {};
}
}
namespace EA {
namespace IO {
bool WriteUint32(IStream* s, const uint32_t* v, uint32_t count, int endian);   // 0x0093aa70
}
}
namespace EA {
namespace IO {
bool ReadInt32(IStream* s, int* v, uint32_t count, int endian);               // 0x0093a780
}
}
using EA::IO::IStream_s0055_beb0;
inline bool WriteU32(IStream_s0055_beb0* s, uint32_t value) { return EA::IO::WriteUint32(s, &value, 1, 0); }
inline bool WriteF32(IStream_s0055_beb0* s, float value) { return EA::IO::WriteUint32(s, (uint32_t*)&value, 1, 0); }
inline bool ReadI32(IStream_s0055_beb0* s, void* dst) { return EA::IO::ReadInt32(s, (int*)dst, 1, 0); }
struct IRecord {   // an open record (stream owner)
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual IStream_s0055_beb0* GetStream();   // +0x18
virtual void v7();
virtual void v8();
    virtual void Close();           // +0x24
};
struct IRecordArea {   // record opener (database / save area)
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual void v08();
    virtual void Save();            // +0x24
virtual void v10();
virtual void v11();
virtual void v12();
    virtual bool OpenRecord(const ResKey* key, IRecord** out, int access, int create, int a5, int a6);   // +0x34
};
struct IResourceManager_s0055_beb0 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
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
    virtual IRecordArea* GetRecordArea(const ResKey* key);   // +0x58
};
template <int N> inline void ScratchSlots_s0055_beb0() { uint32_t slots[N]; }
template <typename T> struct ARC_s0055_beb0 {   // EA::AutoRefCount
    T* mp;
    ARC_s0055_beb0() : mp(0) {}
    ~ARC_s0055_beb0() { if (mp) mp->Release(); }
    ARC_s0055_beb0& operator=(T* p)
    {
        if (p != mp) {
            T* old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
    void Reset()
    {
        if (mp) {
            T* p = mp;
            mp = 0;
            p->Release();
        }
    }
    T* operator->() const { return mp; }
};
template <typename T> struct ParamVec {   // eastl::vector<T>, 12-byte elements
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline bool empty() const { return ((const VectorU32*)this)->empty(); }                          // 0x00526430 (ICF alias)
    void resize(uint32_t n);                     // 0x00564350
    __forceinline void erase(T* first, T* last) { ((Vec12*)this)->erase((T12*)first, (T12*)last); }               // 0x0050f740
    void truncate(uint32_t n);                   // 0x004548d0
};
namespace SP {
 __forceinline IRecordArea* GetSaveArea_s0055_beb0(uint32_t id) { return (IRecordArea*)::SP_GetSaveArea(id); }
}
namespace EA {
namespace ResourceMan {
 __forceinline IResourceManager_s0055_beb0* GetManager_s0055_beb0();   // 0x0067dcd0
}
}
bool LoadExtraParameters(IStream_s0055_beb0* s, ParamVec<ExtraParam>* extra, uint32_t version);   // 0x0055ce80
struct Key3 { uint32_t a, b, c; };
struct cISPObjectTemplateDB_s0055_beb0 {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
    virtual bool IsObjectKnown(const Key3* key);                    // +0x70
    virtual void s29();
    virtual void Reload(const Key3* key, int flag);                 // +0x78
};
struct cIMatchTuning_s0055_beb0 { virtual void m0(); };
struct IMessage {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
    virtual IMessage* GetSource();      // +0x14
virtual void m6();
virtual void m7();
virtual void m8();
virtual void m9();
virtual void m10();
    virtual void Dispatch(int flag);    // +0x2c
};
struct IMessageServer_s0055_beb0 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
    virtual void Post(uint32_t id, void* data, int flag);        // +0x14
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
    virtual void RemoveHandler(void* handler, uint32_t id, int pri);   // +0x2c
};
struct IHandlerRC_s0055_beb0 {
    virtual bool HandleMessage(uint32_t msgID, void* msg);
};
struct ICheatManager_s0055_beb0 {
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
virtual void c5();
virtual void c6();
    virtual void Remove(const char* name);   // +0x1c
};
struct ICommandServer_s0055_beb0 {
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
    virtual void RegisterCommands(const void* table, int count);   // +0x2c
};
struct MsgArg { uint32_t a, b; };
struct MsgData {
    uint32_t pad[2];
    MsgArg args[2];
    MsgArg& operator[](int i) { return args[i]; }
};
namespace EA { namespace Messaging {
// SP::MessageServer (0x0067dcc0) returns EA::Messaging::Server* (SP/Accessor.h).
class Server {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4();
    virtual void Post(uint32_t id, void* data, int flag);   // +0x14
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void RemoveHandler(void* handler, uint32_t id, int pri);  // +0x2c
};
}}
namespace SP {
EA::Messaging::Server* MessageServer();   // 0x0067dcc0
}
namespace EA {
namespace Messaging {
 class Server; Server* GetServer();   // 0x00883860
}
}
ICommandServer_s0055_beb0* GetCommandServer_s0055_beb0();       // 0x006895b0
extern char sCommandInfos_s0055_beb0[];              // 0x0150cbc0, 12-byte entries
struct U32Vec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    __forceinline bool empty() const { return ((const VectorU32*)this)->empty(); }                     // 0x00526430
    void clear() { erase(mpBegin, mpEnd); }
    void erase(uint32_t* a, uint32_t* b);   // 0x004769b0
};
struct U32Set_s0055_beb0 {
    uint32_t pad[5];
    void insert(void* pairOut, const uint32_t* v);    // 0x00554020
};
struct Rng : EA::Random::RandomLinearCongruential { Rng() : RandomLinearCongruential(0) {} };   // 0x00a68fb0
struct ClearableTable { uint32_t pad[0x20]; __forceinline void Clear(); };              // 0x00564cd0
namespace SP {
class cSPObjectTemplateDB_s0055_beb0 : public cISPObjectTemplateDB_s0055_beb0, public cIMatchTuning_s0055_beb0, public IHandlerRC_s0055_beb0 {
public:
    int mRefCount;                             // +0x0c
    uint32_t pad10[(0x40 - 0x10) / 4];
    uint8_t mFlag40;                           // +0x40
    uint8_t pad41[3];
    uint32_t pad44[(0x64 - 0x44) / 4];
    U32Set_s0055_beb0 mSet;                               // +0x64
    uint32_t pad78[(0x7c - 0x78) / 4];
    U32Vec mVec;                               // +0x7c
    uint32_t pad88[(0x1cc - 0x88) / 4];
    Rng mRandom;                               // +0x1cc
    uint8_t mDirty;                            // +0x1d0
    uint8_t pad1d1[3];
    uint32_t pad1d4[(0x1ec - 0x1d4) / 4];
    ClearableTable mTable;                     // +0x1ec
    ARC_s0055_beb0<IRefObj> mpAuto;                       // +0x26c

    virtual bool HandleMessage(uint32_t msgID, void* msg);  // 0x0055c3c0 (SP::cSPObjectTemplateDB::HandleMessage)
    bool Shutdown();  // 0x0055bfb0 (SP::cSPObjectTemplateDB::Shutdown)
    bool RandomizeFirstN(ParamVec<Key3>* v, int n);  // 0x0055c2e0 (SP::cSPObjectTemplateDB::RandomizeFirstN)
    void* AsInterface(uint32_t type);  // 0x0055c690 (SP::cSPObjectTemplateDB::AsInterface)
    __forceinline void CheckForMinPopulations();      // 0x00561bd0
    __forceinline void FUN_00561220(void* p);
    __forceinline void FUN_0055e190(int a, int b);
    void FUN_00560470();
    void SetMode(const char* name);   // 0x0052e650
};
}
struct cResBase0 { virtual ~cResBase0() {} };
struct AtomicInt32 {
    long mValue;
    void SetValue(long v) { long* p = &mValue; _InterlockedExchange(p, v); }
};
struct cResBase1_s0055_beb0 : cResBase0 {
    AtomicInt32 mnRefCount;
    cResBase1_s0055_beb0() { mnRefCount.SetValue(0); }
    virtual ~cResBase1_s0055_beb0() {}
};
struct cResFinal_s0055_beb0 : cResBase1_s0055_beb0 {
    cResFinal_s0055_beb0();  // 0x0055bf10 (cResFinal::cResFinal_s0055_beb0)
    virtual ~cResFinal_s0055_beb0() {}
};
struct cSummarizerBase {
    int mField;
    cSummarizerBase() : mField(0) {}
    virtual ~cSummarizerBase() {}
};
struct cSummarizerFinal_s0055_beb0 : cSummarizerBase {
    cSummarizerFinal_s0055_beb0();  // 0x0055bf50 (cSummarizerFinal::cSummarizerFinal_s0055_beb0)
    virtual ~cSummarizerFinal_s0055_beb0() {}
};
// ---- items of slice s0055beb0 end

// ---- items of slice s0055ce80 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<typename T> struct EraseFrame { enum { kSlots = 6 }; };
template<> struct EraseFrame<uint32_t> { enum { kSlots = 4 }; };
template<> struct EraseFrame<int> { enum { kSlots = 4 }; };
template<> struct EraseFrame<float> { enum { kSlots = 4 }; };
namespace eastl {
 template<typename T1, typename T2> struct pair_s0055_ce80; 
}
template<> struct EraseFrame<eastl::pair_s0055_ce80<uint32_t, float> > { enum { kSlots = 4 }; };
namespace eastl {
class allocator_s0055_ce80 { public: allocator_s0055_ce80() {} };
}
namespace eastl {
struct sp_vector_allocator_s0055_ce80;
}
namespace eastl {
__forceinline void EASTL_allocator_deallocate(void* p) { ::operator delete[](p); } // 0x00f47380
}
namespace eastl {
inline void EASTLFree(void* p) { EASTL_allocator_deallocate(p); }
}
namespace eastl {
struct sp_vector_allocator_s0055_ce80 : public allocator_s0055_ce80 {
    sp_vector_allocator_s0055_ce80() {}
    sp_vector_allocator_s0055_ce80(const allocator_s0055_ce80& a);
    void deallocate(void* p, size_t n) { void* pMem = p; EASTLFree(pMem); }
    const char* mpName;
    uint32_t mFlags;
};
}
namespace eastl {
template<typename T> struct less_s0055_ce80 {
    less_s0055_ce80() {}
    bool operator()(const T& a, const T& b) const { return a < b; }
};
}
namespace eastl {
struct random_access_iterator_tag { random_access_iterator_tag() {} };
}
namespace eastl {
struct false_type { false_type() {} };
}
namespace eastl {
template<typename I, typename T>
inline I find_s0055_ce80(I first, I last, const T& value) {
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}
}
namespace eastl {
template<typename I, typename T>
inline I find(I first, I last, const T& value) {
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}
}
namespace eastl {
template<typename T1, typename T2>
struct pair_s0055_ce80 {
    T1 first;
    T2 second;
    pair_s0055_ce80() {}
    pair_s0055_ce80(const T1& x, const T2& y) : first(x), second(y) {}
    template<typename U, typename W>
    pair_s0055_ce80(const pair_s0055_ce80<U, W>& p) : first(p.first), second(p.second) {}
};
}
namespace eastl {
template<typename T, typename A = allocator_s0055_ce80>
class vector_s0055_ce80 {
public:
    typedef T* iterator;
    typedef T value_type;
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;

    vector_s0055_ce80() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator() { ScratchSlots<1>(); }
    vector_s0055_ce80(const vector_s0055_ce80& x);
    ~vector_s0055_ce80();
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    size_t size() const { return mpEnd - mpBegin; }
    T& operator[](size_t n) { return *(mpBegin + n); }
    const T& operator[](size_t n) const { return *(mpBegin + n); }
    iterator erase(iterator first, iterator last);  // 0x00621f50 (eastl::vector::erase)
    iterator erase(iterator position);  // 0x00621f50 (eastl::vector::erase)
    void clear() { ScratchSlots<EraseFrame<T>::kSlots>(); erase(mpBegin, mpEnd); }
    void clear_noframe() { erase(mpBegin, mpEnd); }
    bool empty() const;
    void swap(vector_s0055_ce80& x);
    template<typename It> void DoAssignFromIterator(It first, It last, random_access_iterator_tag);
    template<typename It> void assign(It first, It last) {
        false_type bIsIntegral;
        false_type bIsPOD;
        DoAssignFromIterator(first, last, random_access_iterator_tag());
    }
    void reserve(size_t n);
    void push_back(const T& value);
    iterator insert(iterator position, const T& value);
    void DoInsertValues(iterator position, size_t n, const T& value);
    void insert(iterator position, size_t n, const T& value) { DoInsertValues(position, n, value); }
    void resize(size_t n);
};
template<> __forceinline bool vector_s0055_ce80<uint32_t, sp_vector_allocator_s0055_ce80>::empty() const;
}
namespace eastl {
template<typename T, typename A>
vector_s0055_ce80<T, A>::~vector_s0055_ce80() {
    for (T* p = mpBegin; p < mpEnd; ++p)
        p->~T();
    if (mpBegin)
        mAllocator.deallocate(mpBegin, (mpCapacity - mpBegin) * sizeof(T));
}
}
namespace eastl {
template<typename In, typename Out>
inline Out copy_impl3(In first, In last, Out result) {
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
}
namespace eastl {
template<typename In, typename Out>
inline Out copy_n3(In first, In last, Out result) {
    const bool isPOD = false;
    const bool isScalar = false;
    const bool isTrivial = false;
    return copy_impl3(first, last, result);
}
}
namespace eastl {
template<typename T, typename A>
typename vector_s0055_ce80<T, A>::iterator vector_s0055_ce80<T, A>::erase(iterator position) {
    if ((position + 1) < mpEnd)
        copy_n3(position + 1, mpEnd, position);
    --mpEnd;
    mpEnd->~T();
    return position;
}
}
namespace eastl {
template<typename T, typename A>
void vector_s0055_ce80<T, A>::resize(size_t n) {
    if (n > (size_t)(mpEnd - mpBegin))
        insert(mpEnd, n - (size_t)(mpEnd - mpBegin), value_type());
    else
        erase(mpBegin + n, mpEnd);
    ScratchSlots<6>();
}
}
namespace eastl {
template<typename K, typename C = less_s0055_ce80<K>, typename A = sp_vector_allocator_s0055_ce80>
class vector_set_s0055_ce80 : public vector_s0055_ce80<K, A> {
public:
    typedef vector_s0055_ce80<K, A> base_type;
    typedef K* iterator;
    C mCompare;
    vector_set_s0055_ce80(const vector_set_s0055_ce80& x);
    ~vector_set_s0055_ce80();
    pair_s0055_ce80<iterator, iterator> equal_range(const K& k);
    iterator find_noframe(const K& k) {
        const pair_s0055_ce80<iterator, iterator> pairIts(equal_range(k));
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
    iterator find_s0055_ce80(const K& k) {
        const pair_s0055_ce80<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<5>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
};
}
namespace eastl {
template<typename K, typename V, typename C = less_s0055_ce80<K>, typename A = sp_vector_allocator_s0055_ce80>
class vector_map_s0055_ce80 : public vector_s0055_ce80<pair_s0055_ce80<K, V>, A> {
public:
    typedef vector_s0055_ce80<pair_s0055_ce80<K, V>, A> base_type;
    typedef pair_s0055_ce80<K, V> value_type;
    typedef pair_s0055_ce80<K, V>* iterator;
    C mCompare;
    pair_s0055_ce80<iterator, iterator> equal_range(const K& k);
    iterator find_s0055_ce80(const K& k) {
        const pair_s0055_ce80<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<5>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
    // Same as find(); this instance reserves a smaller declined-inline frame.
    iterator find_(const K& k) {
        const pair_s0055_ce80<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<3>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
    V& operator[](const K& k);
};
}
namespace eastl {
template<typename I, typename T, typename C>
I lower_bound(I first, I last, const T& value, C compare);
}
namespace eastl {
template<typename K, typename V, typename C, typename A>
V& vector_map_s0055_ce80<K, V, C, A>::operator[](const K& k) {
    iterator pos;   // unused in the original as well (it occupies a frame slot)
    iterator itLB = lower_bound(base_type::begin(), base_type::end(), k, mCompare);
    if ((itLB == base_type::end()) || mCompare(k, (*itLB).first)) {
        itLB = base_type::insert(itLB, value_type(k, V()));
    }
    return (*itLB).second;
}
}
namespace eastl {
struct rbtree_node_base_s0055_ce80 {
    rbtree_node_base_s0055_ce80* mpNodeRight;
    rbtree_node_base_s0055_ce80* mpNodeLeft;
    rbtree_node_base_s0055_ce80* mpNodeParent;
    char mColor;
};
}
namespace eastl {
template<typename V>
struct rbtree_iterator_s0055_ce80 {
    rbtree_node_base_s0055_ce80* mpNode;
    rbtree_iterator_s0055_ce80(const rbtree_node_base_s0055_ce80* pNode);
    rbtree_iterator_s0055_ce80(const rbtree_iterator_s0055_ce80& x) : mpNode(x.mpNode) {}
    V& operator*() const;
    rbtree_iterator_s0055_ce80& operator++();
    bool operator!=(const rbtree_iterator_s0055_ce80& x) const { return mpNode != x.mpNode; }
};
}
namespace eastl {
template<typename K, typename V, typename C = less_s0055_ce80<K>, typename A = allocator_s0055_ce80>
class map_s0055_ce80 {
public:
    typedef pair_s0055_ce80<const K, V> value_type;
    typedef rbtree_iterator_s0055_ce80<value_type> iterator;
    C mCompare;
    rbtree_node_base_s0055_ce80 mAnchor;
    size_t mnSize;
    A mAllocator;
    iterator begin() { return iterator(mAnchor.mpNodeLeft); }
    iterator end() { return iterator(&mAnchor); }
    size_t size() const { return mnSize; }
    iterator find_s0055_ce80(const K& k);
    pair_s0055_ce80<iterator, iterator> equal_range(const K& k);

    struct const_iterator {
        rbtree_node_base_s0055_ce80* mpNode;
        const_iterator(const iterator& x);
        const value_type& operator*() const;
        const_iterator& operator++();
        bool operator!=(const const_iterator& x) const { return mpNode != x.mpNode; }
    };

    struct key_iterator {
        rbtree_node_base_s0055_ce80* mpNode;
        key_iterator(const rbtree_node_base_s0055_ce80* pNode);
        const K& operator*() const;
        key_iterator& operator++();
        bool operator!=(const key_iterator& x) const { return mpNode != x.mpNode; }
    };
    key_iterator key_begin() { return key_iterator(mAnchor.mpNodeLeft); }
    key_iterator key_end() { return key_iterator(&mAnchor); }
};
}
namespace eastl {
struct true_type {};
}
namespace eastl {
struct prime_rehash_policy_s0055_ce80 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
};
}
namespace eastl {
template<typename V>
struct hash_node_s0055_ce80 {
    V mValue;
    hash_node_s0055_ce80* mpNext;
};
}
namespace eastl {
template<typename V>
struct hashtable_iterator_base {
    hash_node_s0055_ce80<V>* mpNode;
    hash_node_s0055_ce80<V>** mpBucket;
    hashtable_iterator_base(hash_node_s0055_ce80<V>* pNode, hash_node_s0055_ce80<V>** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment_bucket();
};
}
namespace eastl {
template<typename V>
struct hashtable_iterator : public hashtable_iterator_base<V> {
    typedef hashtable_iterator_base<V> base_type;
    hashtable_iterator(hash_node_s0055_ce80<V>** pBucket) : base_type(*pBucket, pBucket) {}
    hashtable_iterator(const hashtable_iterator& x) : base_type(x.mpNode, x.mpBucket) {}
    V* operator->() const { return &base_type::mpNode->mValue; }
    hashtable_iterator& operator++() {
        base_type::mpNode = base_type::mpNode->mpNext;
        while (!base_type::mpNode)
            base_type::mpNode = *++base_type::mpBucket;
        return *this;
    }
    bool operator!=(const hashtable_iterator& x) const { return base_type::mpNode != x.mpNode; }
};
}
namespace eastl {
template<typename K, typename V, typename A, typename ExtractKey, typename Equal, typename H1, typename H2, typename H>
class hashtable_s0055_ce80 {
public:
    typedef V value_type;
    typedef hashtable_iterator<V> iterator;
    typedef hash_node_s0055_ce80<V> node_type;
    typedef A allocator_type;

    uint32_t mFunctorPad;   // empty hash/compare functor bases
    node_type** mpBucketArray;
    size_t mnBucketCount;
    size_t mnElementCount;
    prime_rehash_policy_s0055_ce80 mRehashPolicy;
    A mAllocator;

    hashtable_s0055_ce80(size_t nBucketCount, const H1& h1, const H2& h2, const H& h, const Equal& eq, const ExtractKey& ek, const A& a);
    ~hashtable_s0055_ce80();
    iterator begin();
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    pair_s0055_ce80<iterator, bool> DoInsertValue(const value_type& value, true_type);
    pair_s0055_ce80<iterator, bool> insert(const value_type& value) { return DoInsertValue(value, true_type()); }
};
}
namespace eastl {
template<typename K, typename V, typename A, typename ExtractKey, typename Equal, typename H1, typename H2, typename H>
typename hashtable_s0055_ce80<K, V, A, ExtractKey, Equal, H1, H2, H>::iterator hashtable_s0055_ce80<K, V, A, ExtractKey, Equal, H1, H2, H>::begin() {
    iterator i(mpBucketArray);
    if (!i.mpNode)
        i.increment_bucket();
    return i;
}
}
struct ResourceKey_s0055_ce80 {
    uint32_t mInstanceID;
    uint32_t mTypeID;
    uint32_t mGroupID;
};
namespace eastl {
 template<typename T> class basic_vector; template<typename T> class key_vector; 
}
namespace eastl {
template<typename T>
struct VectorBase_s0055_ce80 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s0055_ce80 mAllocator;
    VectorBase_s0055_ce80() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VectorBase_s0055_ce80();
};
}
namespace eastl {
template<typename T>
struct KeyVectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s0055_ce80 mAllocator;
    KeyVectorBase(const allocator_s0055_ce80& a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    ~KeyVectorBase();
};
}
namespace eastl {
template<typename T>
class key_vector : public KeyVectorBase<T> {
public:
    typedef KeyVectorBase<T> base_type;
    key_vector(const allocator_s0055_ce80& a = allocator_s0055_ce80()) : base_type(a) {}
    ~key_vector() { destruct(base_type::mpBegin, base_type::mpEnd); ScratchSlots<3>(); }
    size_t size() const { return base_type::mpEnd - base_type::mpBegin; }
    T& operator[](size_t n) { return base_type::mpBegin[n]; }
    T* begin() { return base_type::mpBegin; }
    T* end() { return base_type::mpEnd; }
    T* erase(T* first, T* last);
    void clear() { ScratchSlots<4>(); erase(base_type::mpBegin, base_type::mpEnd); }
};
}
namespace eastl {
template<typename T>
class basic_vector : public VectorBase_s0055_ce80<T> {
public:
    T& operator[](size_t n) { return VectorBase_s0055_ce80<T>::mpBegin[n]; }
    basic_vector() {}
    ~basic_vector() { destruct(VectorBase_s0055_ce80<T>::mpBegin, VectorBase_s0055_ce80<T>::mpEnd); ScratchSlots<3>(); }
};
}
namespace SP {
 class cEditorResource_s0055_ce80; 
}
namespace SP {
namespace Traits {
class cFeatureVector_s0055_ce80 {
public:
    bool IsEmpty() const;
    cFeatureVector_s0055_ce80& operator=(const cFeatureVector_s0055_ce80& x);
    char pad[0x1c];
};
}
}
namespace SP {
namespace Traits {
class cIClassifier_s0055_ce80 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
    virtual uint32_t GetID();
    virtual uint32_t GetGroup();
    virtual void v06();
};
}
}
namespace SP {
namespace FunctionalMatch {
class cISummarizer_s0055_ce80 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
    virtual uint32_t GetID();
    virtual uint32_t GetGroup();
    virtual void* GetSummary();
    virtual void v07();
    virtual bool Validate(cEditorResource_s0055_ce80* pResource, eastl::basic_vector<uint32_t>& blockIDs, int flags);
};
}
}
namespace SP {
class cISPObjectTemplateDB_s0055_ce80 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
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
virtual void v1a();
virtual void v1b();
    virtual void v1c();
    virtual void OnAssetBanned(const ResourceKey_s0055_ce80& key, bool permanent);
};
}
namespace SP {
class cIMatchTuning_s0055_ce80 {
public:
    virtual void m00();
    virtual bool GetFeatureVector(uint32_t assetID, Traits::cFeatureVector_s0055_ce80& features);
    virtual void* FindSummaryByID(const uint32_t& id);
    virtual void* FindSummary(uint32_t id);
    virtual void SetClassifierWeights(const eastl::vector_map_s0055_ce80<uint32_t, float>& weights);
    virtual void GetDefaultClassifierWeights(eastl::vector_map_s0055_ce80<uint32_t, float>& weights);
    virtual bool ValidateResource(const ResourceKey_s0055_ce80& key, int flags);
};
}
namespace SP {
template<typename T> struct AutoRefCount {
    T* mpObject;
    operator T*() const { return mpObject; }
};
}
namespace SP {
class cSPObjectTemplateDB_s0055_ce80 : public cISPObjectTemplateDB_s0055_ce80, public cIMatchTuning_s0055_ce80 {
public:
    struct AssetInfo {
        ResourceKey_s0055_ce80 mKey;
        uint32_t mnModelSubtype;
        Traits::cFeatureVector_s0055_ce80 mFeatureVector;
        eastl::vector_set_s0055_ce80<uint32_t> mGroupIDs;
        char pad44[0x50 - 0x44];
    };
    typedef eastl::vector_map_s0055_ce80<uint32_t, float> WeightMap;

    char pad08[0x14 - 0x08];
    eastl::vector_s0055_ce80<AssetInfo, eastl::sp_vector_allocator_s0055_ce80> mAssetList;    // +0x14
    char pad28[0x1ac - 0x28];
    WeightMap mClassifierWeights;                                        // +0x1ac
    bool mbUseClassifierWeights;                                         // +0x1c4
    char pad1c5[0x1ec - 0x1c5];
    eastl::map_s0055_ce80<uint32_t, AutoRefCount<Traits::cIClassifier_s0055_ce80> > mClassifierTable;            // +0x1ec
    eastl::map_s0055_ce80<uint32_t, AutoRefCount<FunctionalMatch::cISummarizer_s0055_ce80> > mSummarizerTable;   // +0x208
    char pad224[0x240 - 0x224];
    WeightMap mDefaultClassifierWeights;                                 // +0x240

    int FindAssetIndex(uint32_t assetID);
    virtual bool GetFeatureVector(uint32_t assetID, Traits::cFeatureVector_s0055_ce80& features);
    virtual void* FindSummaryByID(const uint32_t& id);
    virtual void* FindSummary(uint32_t id);
    virtual void SetClassifierWeights(const eastl::vector_map_s0055_ce80<uint32_t, float>& weights);
    virtual void GetDefaultClassifierWeights(eastl::vector_map_s0055_ce80<uint32_t, float>& weights);
    virtual bool ValidateResource(const ResourceKey_s0055_ce80& key, int flags);
    void SaveGroupRecords();
    uint32_t GetGroupForAssetGroup(uint32_t groupID);
    void BanAsset(const ResourceKey_s0055_ce80& key, bool permanent);

    // ---- unnamed/extra methods (slices s0055ce80..s00567a90) ----
    bool FUN_0055cff0(void* pKey);
    char FUN_0055d230(int index, void* pList);
    bool FUN_0055d790(void* pKey, void* pList);
    char FUN_0055d9e0(void* pObj, int count, void* pItems, char flag);
    char FUN_0055db30(void* pObj);
    __forceinline bool FUN_0055cd90(void* pKey, void* pOut, void* pIn);
    __forceinline int  FUN_00560c30(void* pKey);
    __forceinline void FUN_00561850(int index);
};
}
namespace SP {
struct DBSub {
    bool GetResType();
    void Find(void* outIt, void* key);
    void End(void* outIt);
    void* Deref(void* it);
    void Insert(void* out, void* val);
    void AddVal(int a, void* p, unsigned value);
    void AddKey0(void* out, void* val, char flag);
    void AddKey1(void* out, void* val);
    void Destroy();
    void AddIter(void* outIt, void* it);
};
}
template<typename T>
struct SmallVec {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    SmallVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    __forceinline bool Empty() const { return ((const VectorU32*)this)->empty(); }                                  // 0x00526430
};
struct ParamEntry {
    uint32_t mValue;    // +0x00  parameter id
    uint32_t mType;     // +0x04  entry kind
    union { uint32_t mKey; float mWeight; };  // +0x08
};
struct RBAnchor {
    void* mpNodeRight;    // +0x00
    void* mpNodeLeft;     // +0x04
    void* mpNodeParent;   // +0x08  root
    uint32_t mColor;      // +0x0c
};
struct TreeIter {
    void* mpNode;                                        // +0x00
    __forceinline void* Deref();                                       // 0x00564f50
    void Set(void* pNode);                               // 0x00566c50
    void Copy(const TreeIter* pSrc);                     // 0x005673e0
};
struct IterBoolResult { TreeIter mIter; uint8_t mbInserted; uint8_t mPad[3]; };
struct IterRange { TreeIter mFirst; TreeIter mSecond; };
struct ParamTree {
    uint32_t mCompare;    // +0x00  empty eastl::less
    RBAnchor mAnchor;     // +0x04
    uint32_t mnSize;      // +0x14
    uint32_t mAllocator;  // +0x18  empty eastl::allocator

    __forceinline void TreeCtor(const void* pAllocator);                                   // 0x00564cb0
    __forceinline void TreeDestroy(void* pRoot);                                           // 0x00566900
    void FindU32(TreeIter* pOut, const void* pKey);                          // 0x00564b50
    void FindInnerU32(TreeIter* pOut, const void* pKey);                     // 0x00564ab0
    void FindInnerFloat(TreeIter* pOut, const void* pKey);                   // 0x00564bf0
    void InsertGroupParam(IterBoolResult* pOut, const void* pValue, char flag);    // 0x00566740
    void InsertWeightedParam(IterBoolResult* pOut, const void* pValue, char flag); // 0x00566b10
    __forceinline void InsertIndexU32(IterBoolResult* pOut, const void* pValue, char flag);      // 0x00566600
    __forceinline void InsertIndexFloat(IterBoolResult* pOut, const void* pValue, char flag);    // 0x00566970
    void EraseIter(TreeIter* pOut, TreeIter iter);                           // 0x00566570
};
struct U32Set_s0055_ce80 {
    uint32_t* mpBegin;       // +0x00
    uint32_t* mpEnd;         // +0x04
    uint32_t* mpCapacity;    // +0x08
    const char* mpName;      // +0x0c  sp_vector_allocator
    uint32_t mFlags;         // +0x10
    uint8_t mCompare;        // +0x14
    uint8_t mComparePad[3];

    void SetCtor(const void* pAllocator);                // 0x00540470
    void DoDestroyValues();                              // 0x00553fb0
    void SetCopy(const U32Set_s0055_ce80* pSrc);                    // 0x00564690
    __forceinline void FreeBuffer() { ((s00547e90::U32Set_s0055_ce80*)this)->FreeBuffer(); }                                   // 0x00548400
    __forceinline bool Empty() const { return ((const VectorU32*)this)->empty(); }                                  // 0x00526430
    void Insert(IterBoolResult* pOut, const void* pKey); // 0x00554020
    void EqualRange(IterRange* pOut, const void* pKey);  // 0x00555980
    bool Erase(const void* pKey);                        // 0x005540d0
};
struct PairU32Tree {
    uint32_t mKey;                                       // +0x00
    ParamTree mValue;                                    // +0x04
    void PairCtor(const void* pKey, const void* pValue); // 0x005670d0
    void ValueCopy(const void* pSrcValue);               // 0x005659a0
};
struct PairU32Tree2 {
    uint32_t mKey;                                       // +0x00
    ParamTree mValue;                                    // +0x04
    void PairCtor(const void* pKey, const void* pValue); // 0x00567150
    void ValueCopy(const void* pSrcValue);               // 0x005659c0
};
struct PairU32Set {
    uint32_t mKey;                                       // +0x00
    U32Set_s0055_ce80 mValue;                                       // +0x04
    void PairCtor(const void* pKey, const void* pValue); // 0x00567110
};
struct PairF32Set {
    float mKey;                                          // +0x00
    U32Set_s0055_ce80 mValue;                                       // +0x04
};
struct ParamTables {
    char pad00[0x94];
    U32Set_s0055_ce80 mKnownGroupIDs;       // +0x94  ids already present in the asset list
    char padAc[0xf4 - 0xac];
    ParamTree mGroupParams;      // +0xf4  map<id, map<key, vector_set<index> > >
    ParamTree mWeightedParams;   // +0x110 map<id, map<float, vector_set<index> > >
};
struct IRefObj_s0055_ce80 {
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    virtual void v3();
    virtual int GetA();
    virtual int GetB();
    virtual int GetCount();
    virtual int GetItem(int i);
};
// ---- items of slice s0055ce80 end

// ---- items of slice s0055dce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace mig_s00425240 { struct ObjectVector { void Free(); }; }   // 0x00425990
struct PaintValues_s0055ec10 {                             // eastl::vector<uint32_t> at PaintStub+4
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    __forceinline void ClearAndFree() {
        ScratchSlots<3>(); // Reserved inline-callee locals in this /Od module.
        for (uint32_t* p = mpBegin; p < mpEnd; ++p) {}
        ((mig_s00425240::ObjectVector*)this)->Free();
    }
};
struct PaintStub {
    void* mVTable;
    PaintValues_s0055ec10 mValues;
    unsigned char FUN_0055dfe0();
    void* FUN_0055eae0(int* first, int count);
    char FUN_0055eb70(int* p);
    void* FUN_0055ec10(unsigned flags);
};
struct VecRangeStub {                                      // object at PaintStub+4
    int* mpBegin; int* mpEnd; int* mpCapacity;
    void FUN_00568740(int* first, int* last, unsigned char flag);   // 0x568740 (thiscall, ret 0xc)
};
__forceinline void FUN_0050f0d0(void* p, void* q) { SortDefault((int*)p, (int*)q); }
// ---- items of slice s0055dce0 end

// ---- items of slice s0055ec70 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Iter70 {
    void* mpNode;
    void  Construct(void* node);                        // 0x00566c50
    void* Deref();                                      // 0x00564f50
    __forceinline void  Increment() { ((NodeCursor*)this)->Advance(); }                                  // 0x00422c50
};
struct DateVal70 {
    __int64 mnSeconds; // EA::DateTime::DateTime seconds and 8-byte alignment.
    __forceinline void Set(int mode) { ((EA::DateTime::DateTime*)this)->Set((EA::DateTime::TimeFrame)mode); }   // 0x0092e3d0
};
struct CJob70 {
    __forceinline void Wait() { ((::SP::cJob*)this)->Wait(); }   // 0x006926b0
    void AddWeakDependency(int type);                   // 0x006913c0
    unsigned char RestoreContinuation(void* p);         // 0x00564f90
    unsigned char RemoveContinuation(void* p);          // 0x00564fb0
};
struct VecSet70 {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    void* Insert(void* out, void* val);                 // 0x00554020
    void* EqualRange(void* out, void* key);             // 0x00555980, returns out
    __forceinline void  EraseOne(void* it) { ((C_0048c720*)this)->FUN_0048c720((int)it); }                           // 0x0048c720
    void* End() { return mpEnd; }
    void* Find(void* key) {
        void* pairIts[2];
        EqualRange(pairIts, key);
        ScratchSlots<5>();
        if (pairIts[0] != pairIts[1])
            return pairIts[0];
        return End();
    }
};
struct EcxStub70 {
    bool FUN_0055f7a0(void* job);
    bool FUN_0055f8e0(void* job);
    void FUN_0055f9e0();
    bool FUN_0055fa20(void* key, char flag);
    bool FUN_0055fb30(void* key);
    bool FUN_0055fbb0(void* key);
};
}
// ---- items of slice s0055ec70 end

// ---- items of slice s00561970 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<typename T> struct EraseFrame_s0056_1970 { enum { kSlots = 6 }; };
template<> struct EraseFrame_s0056_1970<uint32_t> { enum { kSlots = 4 }; };
template<> struct EraseFrame_s0056_1970<int> { enum { kSlots = 4 }; };
template<> struct EraseFrame_s0056_1970<float> { enum { kSlots = 4 }; };
namespace eastl {
class allocator_s0056_1970 { public: allocator_s0056_1970() {} };
}
namespace eastl {
struct sp_vector_allocator_s0056_1970 : public allocator_s0056_1970 {
    sp_vector_allocator_s0056_1970() {}
    const char* mpName;
    uint32_t mFlags;
};
}
namespace eastl {
template<typename T> struct less_s0056_1970 { less_s0056_1970() {} };
}
namespace eastl {
template<typename Container>
class insert_iterator { public:
    Container* container;
    typename Container::iterator it;
    insert_iterator(Container& x, typename Container::iterator i) : container(&x), it(i) {}
    insert_iterator& operator=(const typename Container::value_type& value) {
        it = container->insert(it, value);
        ++it;
        return *this;
    }
    insert_iterator& operator*() { return *this; }
    insert_iterator& operator++(int) { return *this; }
};
}
namespace eastl {
template<typename Container>
struct key_insert_iterator {
    Container* container;
    typename Container::iterator it;
    key_insert_iterator(Container& x, typename Container::iterator i) : container(&x), it(i) {}
    template<typename Pair>
    key_insert_iterator& operator=(const Pair& value) {
        it = container->insert(it, value.first);
        ++it;
        return *this;
    }
    key_insert_iterator& operator*() { return *this; }
    key_insert_iterator& operator++(int) { return *this; }
};
}
namespace eastl {
template<typename Container>
inline key_insert_iterator<Container> key_inserter(Container& x, typename Container::iterator i) {
    return key_insert_iterator<Container>(x, i);
}
}
namespace eastl {
template<typename Container>
inline insert_iterator<Container> inserter(Container& x, typename Container::iterator i) {
    return insert_iterator<Container>(x, i);
}
}
namespace eastl {
template<typename I1, typename I2, typename O>
O set_intersection(I1 first1, I1 last1, I2 first2, I2 last2, O result);
}
namespace eastl {
template<typename I1, typename I2, typename O>
O set_difference(I1 first1, I1 last1, I2 first2, I2 last2, O result);
}
namespace eastl {
template<typename T1, typename T2>
struct pair_s0056_1970 {
    T1 first;
    T2 second;
};
}
namespace eastl {
template<typename T, typename A = allocator_s0056_1970>
class vector_s0056_1970 {
public:
    typedef T* iterator;
    typedef T value_type;
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;

    vector_s0056_1970() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator() { ScratchSlots<1>(); }
    vector_s0056_1970(const vector_s0056_1970& x);
    ~vector_s0056_1970();
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    size_t size() const { return mpEnd - mpBegin; }
    T& operator[](size_t n) { return *(mpBegin + n); }
    const T& operator[](size_t n) const { return *(mpBegin + n); }
    iterator erase(iterator first, iterator last);  // 0x00621f50 (eastl::vector::erase)
    iterator erase(iterator position);  // 0x00621f50 (eastl::vector::erase)
    void clear() { ScratchSlots<EraseFrame_s0056_1970<T>::kSlots>(); erase(mpBegin, mpEnd); }
    void clear_noframe() { erase(mpBegin, mpEnd); }
    bool empty() const;
    void swap(vector_s0056_1970& x);
    template<typename It> void DoAssignFromIterator(It first, It last, random_access_iterator_tag);
    template<typename It> void assign(It first, It last) {
        false_type bIsIntegral;
        false_type bIsPOD;
        DoAssignFromIterator(first, last, random_access_iterator_tag());
    }
    void reserve(size_t n);
    void push_back(const T& value);
    iterator insert(iterator position, const T& value);
};
}
namespace eastl {
template<typename K, typename C = less_s0056_1970<K>, typename A = sp_vector_allocator_s0056_1970>
class vector_set_s0056_1970 : public vector_s0056_1970<K, A> {
public:
    typedef vector_s0056_1970<K, A> base_type;
    typedef K* iterator;
    C mCompare;
    vector_set_s0056_1970(const vector_set_s0056_1970& x);
    ~vector_set_s0056_1970();
    pair_s0056_1970<iterator, iterator> equal_range(const K& k);
    iterator find(const K& k) {
        const pair_s0056_1970<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<5>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
};
}
namespace eastl {
template<typename K, typename V, typename C = less_s0056_1970<K>, typename A = sp_vector_allocator_s0056_1970>
class vector_map_s0056_1970 : public vector_s0056_1970<pair_s0056_1970<K, V>, A> {
public:
    typedef vector_s0056_1970<pair_s0056_1970<K, V>, A> base_type;
    typedef pair_s0056_1970<K, V>* iterator;
    C mCompare;
    pair_s0056_1970<iterator, iterator> equal_range(const K& k);
    iterator find(const K& k) {
        const pair_s0056_1970<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<5>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
    // Same as find(); this instance reserves a smaller declined-inline frame.
    iterator find_(const K& k) {
        const pair_s0056_1970<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<3>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
};
}
namespace eastl {
struct rbtree_node_base_s0056_1970 {
    rbtree_node_base_s0056_1970* mpNodeRight;
    rbtree_node_base_s0056_1970* mpNodeLeft;
    rbtree_node_base_s0056_1970* mpNodeParent;
    char mColor;
};
}
namespace eastl {
template<typename V>
struct rbtree_iterator_s0056_1970 {
    rbtree_node_base_s0056_1970* mpNode;
    rbtree_iterator_s0056_1970(const rbtree_node_base_s0056_1970* pNode);
    rbtree_iterator_s0056_1970(const rbtree_iterator_s0056_1970& x) : mpNode(x.mpNode) {}
    V& operator*() const;
    __forceinline rbtree_iterator_s0056_1970& operator++() { ((NodeCursor*)this)->Advance(); return *this; }
    bool operator!=(const rbtree_iterator_s0056_1970& x) const { return mpNode != x.mpNode; }
};
}
namespace eastl {
template<typename K, typename V, typename C = less_s0056_1970<K>, typename A = allocator_s0056_1970>
class map_s0056_1970 {
public:
    typedef pair_s0056_1970<const K, V> value_type;
    typedef rbtree_iterator_s0056_1970<value_type> iterator;
    C mCompare;
    rbtree_node_base_s0056_1970 mAnchor;
    size_t mnSize;
    A mAllocator;
    iterator begin() { return iterator(mAnchor.mpNodeLeft); }
    iterator end() { return iterator(&mAnchor); }
    size_t size() const { return mnSize; }
    iterator find(const K& k);

    struct key_iterator {
        rbtree_node_base_s0056_1970* mpNode;
        key_iterator(const rbtree_node_base_s0056_1970* pNode);
        const K& operator*() const;
        key_iterator& operator++();
        bool operator!=(const key_iterator& x) const { return mpNode != x.mpNode; }
    };
    key_iterator key_begin() { return key_iterator(mAnchor.mpNodeLeft); }
    key_iterator key_end() { return key_iterator(&mAnchor); }
};
}
namespace eastl {
struct input_iterator_tag {};
}
namespace eastl {
template<typename In, typename Out>
inline Out copy(In first, In last, Out result, input_iterator_tag) {
    for (; first != last; ++first) {
        *result++ = *first;
        ScratchSlots<3>();
    }
    return result;
}
}
struct ResourceKey_s0056_1970 {
    uint32_t mInstanceID;
    uint32_t mTypeID;
    uint32_t mGroupID;
};
class IConfigManager {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
    virtual int GetInt(uint32_t id);
};
class IMessageManager {
public:
    virtual void v00();
    virtual void MessageSend(uint32_t messageID, void* pData);
};
namespace SP {
class cIConfigManager;
cIConfigManager* ConfigManager();   // 0x0067dd30
inline IConfigManager* ConfigManagerForOTDB() { return (IConfigManager*)ConfigManager(); }
}
namespace SP {
__forceinline IMessageManager* MessageManager();
}
namespace SP {
namespace FunctionalMatch {
enum eType_s0056_1970 {
    kInteger_s0056_1970 = 48342877,
    kFloat_s0056_1970 = 48343039,
    kTerminal_s0056_1970 = 48343507,
    kNotEqual_s0056_1970 = 0xcba453f7
};
}
}
namespace SP {
namespace FunctionalMatch {
enum EqualConstraint_s0056_1970 { kEquals_s0056_1970 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s0056_1970 {
    unsigned int mParameter;
    eType_s0056_1970 mType;
    union {
        struct { int mMin; int mMax; } mIntVal;
        struct { float mMin; float mMax; } mFloatVal;
    };
    eastl::vector_s0056_1970<Constraint_s0056_1970, eastl::sp_vector_allocator_s0056_1970> mConstraints;

    Constraint_s0056_1970(unsigned int param, EqualConstraint_s0056_1970, int value);
};
}
}
namespace SP {
struct TraitQuery_s0056_2f50 {
    float Compute(void* query, void* features);   // 0x005709b0 (cTraitQuery::Compute)
};
struct IndexAndScore { int mIndex; float mScore; };
template <int N> inline void TemplateScratch() { uint32_t slots[N]; (void)slots; }   // stack an inlined callee leaves unused
struct ScoredIndex_s0056_2f50 {
    float mScore;
    int mIndex;
    ScoredIndex_s0056_2f50() {}
    ScoredIndex_s0056_2f50(float score, int index) : mScore(score), mIndex(index) {}
};
// small ranked buffer of (score, asset index) pairs
struct PodDeque_s0056_2f50 {
    char mPad[0x30];
    PodDeque_s0056_2f50(const char& allocatorTag);   // 0x00567680
    void Reset();                                    // 0x00567780
    ~PodDeque_s0056_2f50();                          // 0x005656f0
    unsigned size();                                 // 0x00565780
    float* front();                                  // 0x005657e0
    void pop();                                      // 0x00565810
    void* push(void* outIter, const ScoredIndex_s0056_2f50* value);   // 0x00565850
};
}
namespace SP {
class cSPObjectTemplateDB_s0056_1970 {
public:
    struct AssetInfo {
        ResourceKey_s0056_1970 mKey;
        char pad0c[0x10 - 0x0c];
        char mFeatureVector[0x2c - 0x10];                                            // +0x10
        eastl::vector_set_s0056_1970<uint32_t> mGroupIDs;
        char pad44[0x50 - 0x44];
    };
    struct PriorityConstraint {
        uint32_t mnTag;
        Constraint_s0056_1970 mConstraint;
        PriorityConstraint(uint32_t tag, const Constraint_s0056_1970& c) : mnTag(tag), mConstraint(c) {}
        bool operator==(uint32_t tag) const { return mnTag == tag; }
    };
    typedef eastl::vector_map_s0056_1970<uint32_t, uint32_t> CountMap;
    typedef eastl::map_s0056_1970<int, eastl::vector_set_s0056_1970<uint32_t> > IntValueMap;
    typedef eastl::map_s0056_1970<float, eastl::vector_set_s0056_1970<uint32_t> > FloatValueMap;

    char pad00[0x14];
    eastl::vector_s0056_1970<AssetInfo, eastl::sp_vector_allocator_s0056_1970> mAssetList;    // +0x14
    eastl::vector_set_s0056_1970<uint32_t> mFreeList;                               // +0x28
    char pad40[0x64 - 0x40];
    eastl::vector_set_s0056_1970<uint32_t> mCandidates;                             // +0x64
    char pad7c[0xac - 0x7c];
    CountMap mPopulationCount;                                           // +0xac
    CountMap mRefillCount;                                               // +0xc4
    CountMap mTypePopulation;                                            // +0xdc
    eastl::map_s0056_1970<uint32_t, IntValueMap> mIntParameters;                    // +0xf4
    eastl::map_s0056_1970<uint32_t, FloatValueMap> mFloatParameters;                // +0x110
    eastl::vector_set_s0056_1970<uint32_t> mMatchResults;                           // +0x12c
    eastl::vector_set_s0056_1970<uint32_t> mResultSet;                              // +0x144
    eastl::vector_set_s0056_1970<uint32_t> mScratchSet;                             // +0x15c
    TraitQuery_s0056_2f50 mTraitQuery;                                              // +0x174
    char pad175[0x258 - 0x175];
    eastl::vector_s0056_1970<PriorityConstraint, eastl::sp_vector_allocator_s0056_1970> mPriorityConstraints; // +0x258

    void DecreasePopulation(int index);
    void CheckForMinPopulations();  // 0x00561bd0 (SP::cSPObjectTemplateDB::CheckForMinPopulations)
    void RebuildFreeList();
    void ReleaseAsset(int index);
    void FindMatching(eastl::vector_set_s0056_1970<uint32_t>* pResults, const Constraint_s0056_1970& c);
    void AddIntMatches(eastl::vector_set_s0056_1970<uint32_t>* pResults, int minVal, int maxVal, IntValueMap& values);
    void AddFloatMatches(eastl::vector_set_s0056_1970<uint32_t>* pResults, float minVal, float maxVal, FloatValueMap& values);
    void FilterByConstraint(eastl::vector_set_s0056_1970<uint32_t>& candidates, const Constraint_s0056_1970& c);
    bool GetAssetKeys(eastl::vector_s0056_1970<uint32_t>& indices, eastl::vector_s0056_1970<ResourceKey_s0056_1970>& keys);
    void ExcludeCandidates(eastl::vector_set_s0056_1970<uint32_t>& candidates, bool force);
    void AddPriorityConstraint(const Constraint_s0056_1970& c, uint32_t tag);
    void RemovePriorityConstraint(uint32_t tag);
    void SetExcludedParameter(int value);
    bool GetFloatParameterValues(uint32_t paramID, eastl::vector_s0056_1970<float>& values);
    bool GetIntParameterValues(uint32_t paramID, eastl::vector_s0056_1970<int>& values);
    bool GetFloatParameterTable(uint32_t paramID, eastl::vector_s0056_1970<float>& values, eastl::vector_s0056_1970<ResourceKey_s0056_1970>& keys);
    bool GetIntParameterTable(uint32_t paramID, eastl::vector_s0056_1970<int>& values, eastl::vector_s0056_1970<ResourceKey_s0056_1970>& keys);
    void ClearExcludedParameter();
    bool IsKeyMatching(const ResourceKey_s0056_1970& key, const Constraint_s0056_1970& c);
};
}
namespace eastl {
template<> __forceinline void vector_s0056_1970<SP::cSPObjectTemplateDB_s0056_1970::PriorityConstraint, sp_vector_allocator_s0056_1970>::push_back(const SP::cSPObjectTemplateDB_s0056_1970::PriorityConstraint& value);
template<> __forceinline SP::cSPObjectTemplateDB_s0056_1970::PriorityConstraint* vector_s0056_1970<SP::cSPObjectTemplateDB_s0056_1970::PriorityConstraint, sp_vector_allocator_s0056_1970>::erase(SP::cSPObjectTemplateDB_s0056_1970::PriorityConstraint* position);
}
namespace SP {
struct LookupDB70 : cSPObjectTemplateDB_s0056_1970 {
    void OnIndexComplete();                             // 0x00563e10
    __forceinline int  FindAssetIndex(const void* key);               // 0x005631e0
    bool FUN_00562f50(void* keysOut, void* count, const void* key, void* range);   // 0x00562f50
    void ScoreCandidates(void* query, U32Vec* list, unsigned count, PodDeque_s0056_2f50* best);   // 0x00563090
    int  FUN_00563370(unsigned id);                     // 0x00563370
    __forceinline void FillCandidates(void* list, void* first, int count);   // 0x005655f0
    __forceinline bool GetBestMatches(PodDeque_s0056_2f50* best, void* keysOut);   // 0x005632d0
    bool RandomizeFirstN(void* keys, void* count);      // 0x0055c2e0
    __forceinline void UpdateGroupMembership(int index);              // 0x00561850
};
}
// ---- items of slice s00561970 end

// ---- items of slice s005628d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
void FUN_004769b0(void* a, void* b);
}
namespace SP {
bool FUN_00562510(void* self, void* out);
}
namespace SP {
void FUN_00565500(void* self, void* first, int count);
}
namespace SP {
void FUN_0055c2e0(void* a, void* b);
}
namespace SP {
struct CandidateDBStub {
    void AssignCandidates(void* out, void* pRange);
    bool TryFilterCandidates(void* a, void* b, void* pRange);
    __forceinline void FUN_00565500(void* list, void* first, int count);   // 0x565500 (thiscall, ecx=DB)
    __forceinline bool FUN_00562510(void* list, void* out);                // 0x562510 (thiscall, ecx=DB)
    __forceinline bool FUN_0055c2e0(void* a, int b);                       // 0x55c2e0 (thiscall, ecx=DB)
};
}
// ---- items of slice s005628d0 end

// ---- items of slice s005634e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<typename T> struct EraseFrame_s0056_34e0 { enum { kSlots = 6 }; };
template<> struct EraseFrame_s0056_34e0<uint32_t> { enum { kSlots = 4 }; };
template<> struct EraseFrame_s0056_34e0<int> { enum { kSlots = 4 }; };
template<> struct EraseFrame_s0056_34e0<float> { enum { kSlots = 4 }; };
namespace eastl {
 template<typename T1, typename T2> struct pair_s0056_34e0; 
}
template<> struct EraseFrame_s0056_34e0<eastl::pair_s0056_34e0<uint32_t, float> > { enum { kSlots = 4 }; };
namespace eastl {
struct allocator_s0056_34e0 { allocator_s0056_34e0() {} };
}
namespace eastl {
struct sp_vector_allocator_s0056_34e0;
}
namespace eastl {
struct sp_vector_allocator_s0056_34e0 : public allocator_s0056_34e0 {
    sp_vector_allocator_s0056_34e0() {}
    sp_vector_allocator_s0056_34e0(const allocator_s0056_34e0& a);
    void deallocate(void* p, size_t n) { void* pMem = p; EASTLFree(pMem); }
    const char* mpName;
    uint32_t mFlags;
};
}
namespace eastl {
template<typename T> struct less_s0056_34e0 {
    less_s0056_34e0() {}
    bool operator()(const T& a, const T& b) const { return a < b; }
};
}
namespace eastl {
template<typename T1, typename T2>
struct pair_s0056_34e0 {
    T1 first;
    T2 second;
    pair_s0056_34e0() {}
    pair_s0056_34e0(const T1& x, const T2& y) : first(x), second(y) {}
    template<typename U, typename W>
    pair_s0056_34e0(const pair_s0056_34e0<U, W>& p) : first(p.first), second(p.second) {}
};
template<typename T1, typename T2> inline pair_s0056_34e0<T1, T2> make_pair_s0056_34e0(T1 a, T2 b) { return pair_s0056_34e0<T1, T2>(a, b); }
}
namespace eastl {
template<typename T, typename A = allocator_s0056_34e0>
class vector_s0056_34e0 {
public:
    typedef T* iterator;
    typedef T value_type;
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;

    vector_s0056_34e0() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator() { ScratchSlots<1>(); }
    vector_s0056_34e0(const vector_s0056_34e0& x);
    ~vector_s0056_34e0();
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    size_t size() const { return mpEnd - mpBegin; }
    T& operator[](size_t n) { return *(mpBegin + n); }
    const T& operator[](size_t n) const { return *(mpBegin + n); }
    iterator erase(iterator first, iterator last);  // 0x00621f50 (eastl::vector::erase)
    iterator erase(iterator position);  // 0x00621f50 (eastl::vector::erase)
    void clear() { ScratchSlots<EraseFrame_s0056_34e0<T>::kSlots>(); erase(mpBegin, mpEnd); }
    void clear_noframe() { erase(mpBegin, mpEnd); }
    bool empty() const;
    void swap(vector_s0056_34e0& x);
    template<typename It> void DoAssignFromIterator(It first, It last, random_access_iterator_tag);
    template<typename It> void assign(It first, It last) {
        false_type bIsIntegral;
        false_type bIsPOD;
        DoAssignFromIterator(first, last, random_access_iterator_tag());
    }
    void reserve(size_t n);
    void push_back(const T& value);
    iterator insert(iterator position, const T& value);
    void DoInsertValues(iterator position, size_t n, const T& value);
    void insert(iterator position, size_t n, const T& value) { DoInsertValues(position, n, value); }
    void resize(size_t n);
};
template<> __forceinline ::SP::FunctionalMatch::DeclareParam_s0056_34e0* vector_s0056_34e0< ::SP::FunctionalMatch::DeclareParam_s0056_34e0, sp_vector_allocator_s0056_34e0>::erase(::SP::FunctionalMatch::DeclareParam_s0056_34e0* a, ::SP::FunctionalMatch::DeclareParam_s0056_34e0* b);
template<> __forceinline ::WeightedID* vector_s0056_34e0< ::WeightedID, sp_vector_allocator_s0056_34e0>::erase(::WeightedID* a, ::WeightedID* b);
}
namespace eastl {
template<typename T, typename A>
vector_s0056_34e0<T, A>::~vector_s0056_34e0() {
    for (T* p = mpBegin; p < mpEnd; ++p)
        p->~T();
    if (mpBegin)
        mAllocator.deallocate(mpBegin, (mpCapacity - mpBegin) * sizeof(T));
}
}
namespace eastl {
template<typename T, typename A>
typename vector_s0056_34e0<T, A>::iterator vector_s0056_34e0<T, A>::erase(iterator position) {
    if ((position + 1) < mpEnd)
        copy_n3(position + 1, mpEnd, position);
    --mpEnd;
    mpEnd->~T();
    return position;
}
}
namespace eastl {
template<typename T, typename A>
void vector_s0056_34e0<T, A>::resize(size_t n) {
    if (n > (size_t)(mpEnd - mpBegin))
        insert(mpEnd, n - (size_t)(mpEnd - mpBegin), value_type());
    else
        erase(mpBegin + n, mpEnd);
    ScratchSlots<6>();
}
}
namespace eastl {
template<typename K, typename C = less_s0056_34e0<K>, typename A = sp_vector_allocator_s0056_34e0>
class vector_set_s0056_34e0 : public vector_s0056_34e0<K, A> {
public:
    typedef vector_s0056_34e0<K, A> base_type;
    typedef K* iterator;
    C mCompare;
    vector_set_s0056_34e0(const vector_set_s0056_34e0& x);
    ~vector_set_s0056_34e0();
    pair_s0056_34e0<iterator, iterator> equal_range(const K& k);
    iterator find(const K& k) {
        const pair_s0056_34e0<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<5>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
};
}
namespace eastl {
template<typename K, typename V, typename C = less_s0056_34e0<K>, typename A = sp_vector_allocator_s0056_34e0>
class vector_map_s0056_34e0 : public vector_s0056_34e0<pair_s0056_34e0<K, V>, A> {
public:
    typedef vector_s0056_34e0<pair_s0056_34e0<K, V>, A> base_type;
    typedef pair_s0056_34e0<K, V> value_type;
    typedef pair_s0056_34e0<K, V>* iterator;
    C mCompare;
    pair_s0056_34e0<iterator, iterator> equal_range(const K& k);
    iterator find(const K& k) {
        const pair_s0056_34e0<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<5>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
    // Same as find(); this instance reserves a smaller declined-inline frame.
    iterator find_(const K& k) {
        const pair_s0056_34e0<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<3>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
    V& operator[](const K& k);
};
}
namespace eastl {
template<typename K, typename V, typename C, typename A>
V& vector_map_s0056_34e0<K, V, C, A>::operator[](const K& k) {
    iterator pos;   // unused in the original as well (it occupies a frame slot)
    iterator itLB = lower_bound(base_type::begin(), base_type::end(), k, mCompare);
    if ((itLB == base_type::end()) || mCompare(k, (*itLB).first)) {
        itLB = base_type::insert(itLB, value_type(k, V()));
    }
    return (*itLB).second;
}
}
namespace eastl {
struct rbtree_node_base_s0056_34e0 {
    rbtree_node_base_s0056_34e0* mpNodeRight;
    rbtree_node_base_s0056_34e0* mpNodeLeft;
    rbtree_node_base_s0056_34e0* mpNodeParent;
    char mColor;
};
}
namespace eastl {
template<typename V>
struct rbtree_iterator_s0056_34e0 {
    rbtree_node_base_s0056_34e0* mpNode;
    rbtree_iterator_s0056_34e0(const rbtree_node_base_s0056_34e0* pNode);
    rbtree_iterator_s0056_34e0(const rbtree_iterator_s0056_34e0& x) : mpNode(x.mpNode) {}
    V& operator*() const;
    __forceinline rbtree_iterator_s0056_34e0& operator++() { ((NodeCursor*)this)->Advance(); return *this; }
    bool operator!=(const rbtree_iterator_s0056_34e0& x) const { return mpNode != x.mpNode; }
};
}
namespace eastl {
template<typename K, typename V, typename C = less_s0056_34e0<K>, typename A = allocator_s0056_34e0>
class map_s0056_34e0 {
public:
    typedef pair_s0056_34e0<const K, V> value_type;
    typedef rbtree_iterator_s0056_34e0<value_type> iterator;
    C mCompare;
    rbtree_node_base_s0056_34e0 mAnchor;
    size_t mnSize;
    A mAllocator;
    iterator begin() { return iterator(mAnchor.mpNodeLeft); }
    iterator end() { return iterator(&mAnchor); }
    size_t size() const { return mnSize; }
    iterator find(const K& k);
    pair_s0056_34e0<iterator, iterator> equal_range(const K& k);

    struct const_iterator {
        rbtree_node_base_s0056_34e0* mpNode;
        const_iterator(const iterator& x);
        const value_type& operator*() const;
        __forceinline const_iterator& operator++() { ((NodeCursor*)this)->Advance(); return *this; }
        bool operator!=(const const_iterator& x) const { return mpNode != x.mpNode; }
    };

    struct key_iterator {
        rbtree_node_base_s0056_34e0* mpNode;
        key_iterator(const rbtree_node_base_s0056_34e0* pNode);
        const K& operator*() const;
        key_iterator& operator++();
        bool operator!=(const key_iterator& x) const { return mpNode != x.mpNode; }
    };
    key_iterator key_begin() { return key_iterator(mAnchor.mpNodeLeft); }
    key_iterator key_end() { return key_iterator(&mAnchor); }
};
}
namespace eastl {
template<typename T> struct hash_s0056_34e0 {};
}
namespace eastl {
struct mod_range_hashing {};
}
namespace eastl {
struct default_ranged_hash {};
}
namespace eastl {
template<typename T> struct equal_to_s0056_34e0 { equal_to_s0056_34e0() {} };
}
namespace eastl {
template<typename P> struct use_first_s0056_34e0 {};
}
namespace eastl {
struct prime_rehash_policy_s0056_34e0 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
};
}
namespace eastl {
template<typename V>
struct hash_node_s0056_34e0 {
    V mValue;
    hash_node_s0056_34e0* mpNext;
};
}
namespace eastl {
template<typename V>
struct hashtable_iterator_base_s0056_34e0 {
    hash_node_s0056_34e0<V>* mpNode;
    hash_node_s0056_34e0<V>** mpBucket;
    hashtable_iterator_base_s0056_34e0(hash_node_s0056_34e0<V>* pNode, hash_node_s0056_34e0<V>** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment_bucket();
};
}
namespace eastl {
template<typename V>
struct hashtable_iterator_s0056_34e0 : public hashtable_iterator_base_s0056_34e0<V> {
    typedef hashtable_iterator_base_s0056_34e0<V> base_type;
    hashtable_iterator_s0056_34e0(hash_node_s0056_34e0<V>** pBucket) : base_type(*pBucket, pBucket) {}
    hashtable_iterator_s0056_34e0(const hashtable_iterator_s0056_34e0& x) : base_type(x.mpNode, x.mpBucket) {}
    V* operator->() const { return &base_type::mpNode->mValue; }
    hashtable_iterator_s0056_34e0& operator++() {
        base_type::mpNode = base_type::mpNode->mpNext;
        while (!base_type::mpNode)
            base_type::mpNode = *++base_type::mpBucket;
        return *this;
    }
    bool operator!=(const hashtable_iterator_s0056_34e0& x) const { return base_type::mpNode != x.mpNode; }
};
}
namespace eastl {
template<typename K, typename V, typename A, typename ExtractKey, typename Equal, typename H1, typename H2, typename H>
class hashtable_s0056_34e0 {
public:
    typedef V value_type;
    typedef hashtable_iterator_s0056_34e0<V> iterator;
    typedef hash_node_s0056_34e0<V> node_type;
    typedef A allocator_type;

    uint32_t mFunctorPad;   // empty hash/compare functor bases
    node_type** mpBucketArray;
    size_t mnBucketCount;
    size_t mnElementCount;
    prime_rehash_policy_s0056_34e0 mRehashPolicy;
    A mAllocator;

    hashtable_s0056_34e0(size_t nBucketCount, const H1& h1, const H2& h2, const H& h, const Equal& eq, const ExtractKey& ek, const A& a);
    ~hashtable_s0056_34e0();
    iterator begin();
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    pair_s0056_34e0<iterator, bool> DoInsertValue(const value_type& value, true_type);
    pair_s0056_34e0<iterator, bool> insert(const value_type& value) { return DoInsertValue(value, true_type()); }
};
}
namespace eastl {
template<typename K, typename V, typename A, typename ExtractKey, typename Equal, typename H1, typename H2, typename H>
typename hashtable_s0056_34e0<K, V, A, ExtractKey, Equal, H1, H2, H>::iterator hashtable_s0056_34e0<K, V, A, ExtractKey, Equal, H1, H2, H>::begin() {
    iterator i(mpBucketArray);
    if (!i.mpNode)
        i.increment_bucket();
    return i;
}
}
namespace eastl {
template<typename K, typename T>
class hash_map_s0056_34e0 : public hashtable_s0056_34e0<K, pair_s0056_34e0<const K, T>, allocator_s0056_34e0, use_first_s0056_34e0<pair_s0056_34e0<const K, T> >, equal_to_s0056_34e0<K>, hash_s0056_34e0<K>, mod_range_hashing, default_ranged_hash> {
public:
    typedef hashtable_s0056_34e0<K, pair_s0056_34e0<const K, T>, allocator_s0056_34e0, use_first_s0056_34e0<pair_s0056_34e0<const K, T> >, equal_to_s0056_34e0<K>, hash_s0056_34e0<K>, mod_range_hashing, default_ranged_hash> base_type;
    hash_map_s0056_34e0(const allocator_s0056_34e0& a = allocator_s0056_34e0());
};
}
namespace eastl {
template<typename K, typename T>
hash_map_s0056_34e0<K, T>::hash_map_s0056_34e0(const allocator_s0056_34e0& a)
    : base_type(0, hash_s0056_34e0<K>(), mod_range_hashing(), default_ranged_hash(), equal_to_s0056_34e0<K>(), use_first_s0056_34e0<pair_s0056_34e0<const K, T> >(), a) {
}
}
struct ResourceKey_s0056_34e0 {
    uint32_t mInstanceID;
    uint32_t mTypeID;
    uint32_t mGroupID;
};
struct DatabasePackedFile_s0056_34e0 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual void v08();
    virtual void Commit();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
    virtual bool DeleteRecord(const ResourceKey_s0056_34e0& key);  // slot 16 (EA::ResourceMan::DatabasePackedFile::DeleteRecord)
};
struct IResourceFilter {
    IResourceFilter() {}
    virtual ~IResourceFilter() {}
    virtual bool IsValid(const ResourceKey_s0056_34e0& key);
};
struct ResourceKeyFilter : public IResourceFilter {
    uint32_t mInstanceID;
    uint32_t mGroupID;
    uint32_t mTypeID;
    uint32_t mFlags;
    ResourceKeyFilter(uint32_t groupID, uint32_t instanceID)
        : mInstanceID(instanceID), mGroupID(groupID), mTypeID(0xffffffff), mFlags(0xdfff0000) {}
    virtual bool IsValid(const ResourceKey_s0056_34e0& key);
};
namespace eastl {
 template<typename T> class basic_vector_s0056_34e0; template<typename T> class key_vector_s0056_34e0; 
}
struct IResourceManager_s0056_34e0 {
virtual void v00();
virtual void v01();
virtual void v02();
    virtual bool GetResource(const ResourceKey_s0056_34e0& key, SP::ResourceObject** ppResource, int a, int b, int c, int d);
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
    // MSVC lays out overloaded virtuals in reverse declaration order.
    virtual int GetResourceKeyList(eastl::key_vector_s0056_34e0<ResourceKey_s0056_34e0>& keys, IResourceFilter& filter, eastl::basic_vector_s0056_34e0<DatabasePackedFile_s0056_34e0*>& dbs);
    virtual int GetResourceKeyList(eastl::key_vector_s0056_34e0<ResourceKey_s0056_34e0>& keys, IResourceFilter& filter);
};
namespace EA {
namespace ResourceMan {
 __forceinline IResourceManager_s0056_34e0* GetManager_s0056_34e0(); 
}
}
template<typename T>
struct IntrusivePtr_s0056_34e0 {
    T* mpObject;
    IntrusivePtr_s0056_34e0() : mpObject(0) {}
    ~IntrusivePtr_s0056_34e0() { if (mpObject) mpObject->Release(); }
    T** operator&() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};
namespace EA {
namespace COM {
template<typename T, typename U> T* interface_cast(IntrusivePtr_s0056_34e0<U>& p);
}
}
namespace eastl {
template<typename T>
struct VectorBase_s0056_34e0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s0056_34e0 mAllocator;
    VectorBase_s0056_34e0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VectorBase_s0056_34e0();
};
}
namespace eastl {
template<typename T>
struct KeyVectorBase_s0056_34e0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s0056_34e0 mAllocator;
    KeyVectorBase_s0056_34e0(const allocator_s0056_34e0& a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    ~KeyVectorBase_s0056_34e0();
};
}
namespace eastl {
template<typename T>
class key_vector_s0056_34e0 : public KeyVectorBase_s0056_34e0<T> {
public:
    typedef KeyVectorBase_s0056_34e0<T> base_type;
    key_vector_s0056_34e0(const allocator_s0056_34e0& a = allocator_s0056_34e0()) : base_type(a) {}
    ~key_vector_s0056_34e0() { destruct(base_type::mpBegin, base_type::mpEnd); ScratchSlots<3>(); }
    size_t size() const { return base_type::mpEnd - base_type::mpBegin; }
    T& operator[](size_t n) { return base_type::mpBegin[n]; }
    T* begin() { return base_type::mpBegin; }
    T* end() { return base_type::mpEnd; }
    T* erase(T* first, T* last);
    void clear() { ScratchSlots<4>(); erase(base_type::mpBegin, base_type::mpEnd); }
};
}
namespace eastl {
template<typename T>
class basic_vector_s0056_34e0 : public VectorBase_s0056_34e0<T> {
public:
    T& operator[](size_t n) { return VectorBase_s0056_34e0<T>::mpBegin[n]; }
    basic_vector_s0056_34e0() {}
    ~basic_vector_s0056_34e0() { destruct(VectorBase_s0056_34e0<T>::mpBegin, VectorBase_s0056_34e0<T>::mpEnd); ScratchSlots<3>(); }
};
}
namespace SP {
 class cEditorResource_s0056_34e0; 
}
namespace SP {
namespace Traits {
class cFeatureVector_s0056_34e0 {
public:
    bool IsEmpty() const;
    cFeatureVector_s0056_34e0& operator=(const cFeatureVector_s0056_34e0& x);
    char pad[0x1c];
};
}
}
namespace SP {
namespace Traits {
__forceinline void ApplyWeights(cFeatureVector_s0056_34e0& v, const eastl::vector_map_s0056_34e0<uint32_t, float>& weights);
}
}
namespace SP {
namespace Traits {
class cIClassifier_s0056_34e0 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
    virtual uint32_t GetID();
    virtual uint32_t GetGroup();
    virtual void v06();
};
}
}
namespace SP {
namespace FunctionalMatch {
struct DeclareParam_s0056_34e0 {
    unsigned int mParameter;
    unsigned int mType;
    union { int mIntVal; float mFloatVal; };
    DeclareParam_s0056_34e0();
};
}
}
namespace SP {
namespace FunctionalMatch {
class cISummarizer_s0056_34e0 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
    virtual uint32_t GetID();
    virtual uint32_t GetGroup();
    virtual void* GetSummary();
    virtual void v07();
    virtual bool Validate(cEditorResource_s0056_34e0* pResource, eastl::basic_vector_s0056_34e0<uint32_t>& blockIDs, int flags);
};
}
}
namespace SP {
class cISPObjectTemplateDB_s0056_34e0 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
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
virtual void v1a();
virtual void v1b();
    virtual void v1c();
    virtual void OnAssetBanned(const ResourceKey_s0056_34e0& key, bool permanent);
};
}
namespace SP {
class cIMatchTuning_s0056_34e0 {
public:
    virtual void m00();
    virtual bool GetFeatureVector(uint32_t assetID, Traits::cFeatureVector_s0056_34e0& features);
    virtual void* FindSummaryByID(const uint32_t& id);
    virtual void* FindSummary(uint32_t id);
    virtual void SetClassifierWeights(const eastl::vector_map_s0056_34e0<uint32_t, float>& weights);
    virtual void GetDefaultClassifierWeights(eastl::vector_map_s0056_34e0<uint32_t, float>& weights);
    virtual bool ValidateResource(const ResourceKey_s0056_34e0& key, int flags);
};
}
namespace SP {
class cSPObjectTemplateDB_s0056_34e0 : public cISPObjectTemplateDB_s0056_34e0, public cIMatchTuning_s0056_34e0 {
public:
    struct AssetInfo {
        ResourceKey_s0056_34e0 mKey;
        uint32_t mnModelSubtype;
        Traits::cFeatureVector_s0056_34e0 mFeatureVector;
        eastl::vector_set_s0056_34e0<uint32_t> mGroupIDs;
        char pad44[0x50 - 0x44];
    };
    typedef eastl::vector_map_s0056_34e0<uint32_t, float> WeightMap;

    char pad08[0x14 - 0x08];
    eastl::vector_s0056_34e0<AssetInfo, eastl::sp_vector_allocator_s0056_34e0> mAssetList;    // +0x14
    char pad28[0x1ac - 0x28];
    WeightMap mClassifierWeights;                                        // +0x1ac
    bool mbUseClassifierWeights;                                         // +0x1c4
    char pad1c5[0x1ec - 0x1c5];
    eastl::map_s0056_34e0<uint32_t, AutoRefCount<Traits::cIClassifier_s0056_34e0> > mClassifierTable;            // +0x1ec
    eastl::map_s0056_34e0<uint32_t, AutoRefCount<FunctionalMatch::cISummarizer_s0056_34e0> > mSummarizerTable;   // +0x208
    char pad224[0x240 - 0x224];
    WeightMap mDefaultClassifierWeights;                                 // +0x240

    int FindAssetIndex(uint32_t assetID);
    virtual bool GetFeatureVector(uint32_t assetID, Traits::cFeatureVector_s0056_34e0& features);
    virtual void* FindSummaryByID(const uint32_t& id);
    virtual void* FindSummary(uint32_t id);
    virtual void SetClassifierWeights(const eastl::vector_map_s0056_34e0<uint32_t, float>& weights);
    virtual void GetDefaultClassifierWeights(eastl::vector_map_s0056_34e0<uint32_t, float>& weights);
    virtual bool ValidateResource(const ResourceKey_s0056_34e0& key, int flags);
    void SaveGroupRecords();
    uint32_t GetGroupForAssetGroup(uint32_t groupID);
    void BanAsset(const ResourceKey_s0056_34e0& key, bool permanent);

};
}
namespace EA {
namespace Messaging {
class IMessageServer_s0056_34e0 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
    virtual void MessageSend(uint32_t messageID, void* pMessage, int flags);
};
}
}
namespace EA {
namespace Messaging {
class Server; Server* GetServer();
}
}
namespace EA {
namespace Messaging {
class MessageRCBase {
public:
    MessageRCBase(int flags);
    virtual ~MessageRCBase();
    uint32_t mnRefCount;
};
}
}
namespace EA {
namespace Messaging {
template<int N>
class MessageBasicRC_s0056_34e0 : public MessageRCBase {
public:
    struct Data { uint32_t mValue; uint32_t mType; };
    Data mData[N];
    uint32_t mId;
    uint32_t mRC;
    uint32_t mRCFlags;
    uint32_t mReserved;
    MessageBasicRC_s0056_34e0(uint32_t id) : MessageRCBase(0) { mRCFlags = 0; mId = id; }
    ~MessageBasicRC_s0056_34e0();
    void SetUint32(int index, uint32_t value) { mData[index].mValue = value; }
    uint32_t GetId() const { return mId; }
};
}
}
class cAssetBrowser {
public:
    void OnAssetBanned(const ResourceKey_s0056_34e0& key);
};
cAssetBrowser* GetAssetBrowser();
class IPropertyManager2 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
    virtual void RemovePropertyList(int flags, const ResourceKey_s0056_34e0& key);
};
namespace SP {
__forceinline DatabasePackedFile_s0056_34e0* GetSaveArea_s0056_34e0(uint32_t groupID) { return (DatabasePackedFile_s0056_34e0*)::SP_GetSaveArea(groupID); }
}
namespace SP {
}
namespace SP {
void RemoveResource(const ResourceKey_s0056_34e0& key);
}
struct IDPair { uint32_t mID; uint32_t mIndex; };
struct WeightedID {
    IDPair mIDs;
    float mWeight;
    WeightedID() : mIDs(), mWeight() {}
};
namespace eastl {
template<> __forceinline void vector_s0056_34e0<WeightedID, sp_vector_allocator_s0056_34e0>::DoInsertValues(WeightedID* position, size_t n, const WeightedID& value);
}
namespace SP {
uint32_t ForwardedQuery(uint32_t a, uint32_t b);
}
namespace SP {
struct cQueryHost {
    uint32_t Query(uint32_t a, uint32_t b);
};
}
// @ 0x00564350
// @ 0x005643e0
// @ 0x00564470
template class eastl::vector_s0056_34e0<SP::FunctionalMatch::DeclareParam_s0056_34e0, eastl::sp_vector_allocator_s0056_34e0>;
// @ 0x005640f0
template class eastl::hash_map_s0056_34e0<uint32_t, uint32_t>;
// @ 0x00564140
template eastl::hash_map_s0056_34e0<uint32_t, uint32_t>::base_type::iterator eastl::hash_map_s0056_34e0<uint32_t, uint32_t>::base_type::begin();
// @ 0x005644e0
template class eastl::vector_s0056_34e0<WeightedID, eastl::sp_vector_allocator_s0056_34e0>;
// @ 0x00564580
template class eastl::vector_s0056_34e0<eastl::pair_s0056_34e0<uint32_t, float>, eastl::sp_vector_allocator_s0056_34e0>;
// @ 0x005645f0
template float& eastl::vector_map_s0056_34e0<uint32_t, float>::operator[](const uint32_t&);
// @ 0x00563e10
namespace SP {
void cSPObjectTemplateDB_s0056_34e0::SaveGroupRecords() {
    eastl::hash_map_s0056_34e0<uint32_t, uint32_t> recordMap;
    ScratchSlots<2>();
    eastl::map_s0056_34e0<uint32_t, AutoRefCount<Traits::cIClassifier_s0056_34e0> >::const_iterator iterC = mClassifierTable.begin();
    eastl::map_s0056_34e0<uint32_t, AutoRefCount<Traits::cIClassifier_s0056_34e0> >::const_iterator iterAEnd = mClassifierTable.end();
    for (; iterC != iterAEnd; ++iterC) {
        Traits::cIClassifier_s0056_34e0* cls = (*iterC).second;
        recordMap.insert(eastl::make_pair_s0056_34e0(cls->GetID(), cls->GetGroup()));
    }
    eastl::map_s0056_34e0<uint32_t, AutoRefCount<FunctionalMatch::cISummarizer_s0056_34e0> >::const_iterator iterS = mSummarizerTable.begin();
    eastl::map_s0056_34e0<uint32_t, AutoRefCount<FunctionalMatch::cISummarizer_s0056_34e0> >::const_iterator itSummarizerEnd = mSummarizerTable.end();
    for (; iterS != itSummarizerEnd; ++iterS) {
        FunctionalMatch::cISummarizer_s0056_34e0* summarizer = (*iterS).second;
        recordMap.insert(eastl::make_pair_s0056_34e0(summarizer->GetID(), summarizer->GetGroup()));
    }
    ScratchSlots<4>();
    eastl::hash_map_s0056_34e0<uint32_t, uint32_t>::iterator itRec = recordMap.begin();
    eastl::hash_map_s0056_34e0<uint32_t, uint32_t>::iterator itPEnd = recordMap.end();
    for (; itRec != itPEnd; ++itRec)
        WritePillRecord(itRec->first, itRec->second);
    ((DatabasePackedFile_s0056_34e0*)GetSaveArea(0x11ac19c))->Commit();
    ScratchSlots<3>();
}
}
namespace SP {
void GetBlockIDs(cEditorResource_s0056_34e0* pResource, eastl::basic_vector_s0056_34e0<uint32_t>& blockIDs);
}
// ---- items of slice s005634e0 end

// ---- items of slice s00569690 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int ptrdiff_t;
namespace eastl {
  class allocator_s0056_9690 {
  public:
    const char* mpName;
    int         mFlags;
    void* allocate(size_t n, size_t alignment, size_t offset) { return EASTL_Allocate(this, n, alignment, offset); }
    void  deallocate(void* p, size_t) { delete[] (char*)p; }
  };
}
namespace eastl {
  struct false_type_s0056_9690 {};
}
namespace eastl {
  template<class T, class A = allocator_s0056_9690> class vector_s0056_9690 {
  public:
    typedef vector_s0056_9690<T, A> this_type; typedef T* pointer; typedef T* iterator; typedef T value_type;
    typedef unsigned size_type;
    T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;

    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    size_type capacity() const { return (size_type)(mpCapacity - mpBegin); }
    this_type& operator=(const this_type& x);
    pointer DoRealloc(size_type n, const T* first, const T* last);      // 0x56a140
    void DoDestroyValues(pointer first, pointer last)
    {
        for(; first < last; ++first)
            first->~value_type();
    }
    void DoFree(pointer p, size_type n)
    {
        if(p)
            mAllocator.deallocate(p, n);
    }
  };
}
namespace eastl {
  template<class II, class OI> OI uninitialized_copy_ptr(II first, II last, OI result); // 0x50eb40
}
namespace eastl {
  struct copy_impl_generic {
    template<class II, class OI> static OI do_copy(II first, II last, OI result)
    {
        for(; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
  };
}
namespace eastl {
  template<class II, class OI> inline OI copy_ptr(II first, II last, OI result)
  {
    const bool bOutputIsReverse = false;
    const bool bInputIsReverse = false;
    const bool bHasTrivialCopy = false;
    return copy_impl_generic::do_copy(first, last, result);
  }
}
namespace eastl {
  template<class T, class A>
  typename vector_s0056_9690<T,A>::this_type& vector_s0056_9690<T,A>::operator=(const this_type& x)
  {
    if(&x != this)
    {
        const size_type n = x.size();
        if(n > capacity())
        {
            pointer const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
            ScratchSlots<9>();   // reserved frame of the declined inline DoRealloc
            DoDestroyValues(mpBegin, mpEnd);
            DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
            mpBegin    = pNewData;
            mpCapacity = mpBegin + n;
        }
        else if(n > size())
        {
            eastl::copy_ptr(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            eastl::uninitialized_copy_ptr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            ScratchSlots<11>();  // reserved frame of the declined inline uninitialized_copy_ptr
        }
        else
        {
            iterator const position = eastl::copy_ptr(x.mpBegin, x.mpEnd, mpBegin);
            DoDestroyValues(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
  }
}
namespace eastl {
  template<class T> struct DequeIterator_s0056_9690 {
    enum { kDequeSubarraySize = 32 };
    typedef DequeIterator_s0056_9690<T> this_type; typedef ptrdiff_t difference_type;
    T* mpCurrent; T* mpBegin; T* mpEnd; T** mpCurrentArrayPtr;
    DequeIterator_s0056_9690(const DequeIterator_s0056_9690& x);                                 // 0x420050
    T& operator*() const;                                                  // 0x5658b0
    DequeIterator_s0056_9690& operator++();                                           // 0x5677f0
    DequeIterator_s0056_9690& operator--();                                           // 0x5692d0
    DequeIterator_s0056_9690& operator+=(difference_type n);
    void SetSubarray(T** pCurrentArrayPtr);                                // 0x569340
    this_type copy_s0056_9690(const this_type& first, const this_type& last, false_type_s0056_9690);
    void copy_backward(const this_type& first, const this_type& last, false_type_s0056_9690);
  };
}
namespace eastl {
  template<class T> inline bool operator!=(const DequeIterator_s0056_9690<T>& a, const DequeIterator_s0056_9690<T>& b) { return a.mpCurrent != b.mpCurrent; }
}
namespace eastl {
  template<class T> inline ptrdiff_t operator-(const DequeIterator_s0056_9690<T>& a, const DequeIterator_s0056_9690<T>& b)
  {
    return ((ptrdiff_t)DequeIterator_s0056_9690<T>::kDequeSubarraySize * ((a.mpCurrentArrayPtr - b.mpCurrentArrayPtr) - 1)) +
           (a.mpCurrent - a.mpBegin) + (b.mpEnd - b.mpCurrent);
  }
}
namespace eastl {
  template<class T> DequeIterator_s0056_9690<T>& DequeIterator_s0056_9690<T>::operator+=(difference_type n)
  {
    const difference_type subarrayPosition = (mpCurrent - mpBegin) + n;

    if((size_t)subarrayPosition < (size_t)kDequeSubarraySize)
        mpCurrent += n;
    else
    {
        const difference_type subarrayIndex = (((16777216 + subarrayPosition) / (difference_type)kDequeSubarraySize)) - (16777216 / (difference_type)kDequeSubarraySize);
        SetSubarray(mpCurrentArrayPtr + subarrayIndex);
        mpCurrent = mpBegin + (subarrayPosition - (subarrayIndex * (difference_type)kDequeSubarraySize));
    }
    return *this;
  }
}
namespace eastl {
  template<class II, class OI> inline OI copy_chooser(II first, II last, OI result);
}
namespace eastl {
  template<bool bInputIsReverseIterator, bool bOutputIsReverseIterator> struct copy_impl {
    template<class II, class OI> static OI do_copy(II first, II last, OI result)
    {
        return eastl::copy_chooser(first, last, result);
    }
  };
}
namespace eastl {
  template<class II, class OI> inline OI copy_s0056_9690(II first, II last, OI result)
  {
    const bool bOutputIsReverseIterator = false;
    const bool bInputIsReverseIterator  = false;
    return eastl::copy_impl<false, false>::do_copy(first, last, result);
  }
}
namespace eastl {
  struct copy_loop {
    template<class II, class OI> static OI do_copy(II first, II last, OI result)
    {
        for(; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
  };
}
namespace eastl {
  template<class II, class OI> inline OI copy_chooser(II first, II last, OI result)
  {
    const bool bHasTrivialCopy = false;
    return copy_loop::do_copy(first, last, result);
  }
}
namespace eastl {
  template<class BI1, class BI2> inline BI2 copy_backward_chooser(BI1 first, BI1 last, BI2 resultEnd);
}
namespace eastl {
  template<bool bInputIsReverseIterator, bool bOutputIsReverseIterator> struct copy_backward_impl {
    template<class BI1, class BI2> static BI2 do_copy(BI1 first, BI1 last, BI2 resultEnd)
    {
        return eastl::copy_backward_chooser(first, last, resultEnd);
    }
  };
}
namespace eastl {
  template<class BI1, class BI2> inline BI2 copy_backward(BI1 first, BI1 last, BI2 resultEnd)
  {
    const bool bOutputIsReverseIterator = false;
    const bool bInputIsReverseIterator  = false;
    return eastl::copy_backward_impl<false, false>::do_copy(first, last, resultEnd);
  }
}
namespace eastl {
  struct copy_backward_loop {
    template<class BI1, class BI2> static BI2 do_copy(BI1 first, BI1 last, BI2 resultEnd)
    {
        while(last != first)
            *--resultEnd = *--last;
        return resultEnd;
    }
  };
}
namespace eastl {
  template<class BI1, class BI2> inline BI2 copy_backward_chooser(BI1 first, BI1 last, BI2 resultEnd)
  {
    const bool bHasTrivialCopy = false;
    return copy_backward_loop::do_copy(first, last, resultEnd);
  }
}
struct Pod8 { uint32_t a, b; };
typedef eastl::DequeIterator_s0056_9690<Pod8> Pod8Iter;
template void Pod8Iter::copy_backward(const Pod8Iter&, const Pod8Iter&, eastl::false_type_s0056_9690);
struct Part {                             // 0x1d8 bytes
    uint32_t mGroup;                      // +0x0
    uint32_t mInstance;                   // +0x4
    uint32_t pad08[2];
    float    mScale;                      // +0x10
    uint32_t pad14[31];
    uint32_t mFlags;                      // +0x90
    uint32_t mTransform[81];              // +0x94
};
struct FloatVector {
    float* mpBegin; float* mpEnd; float* mpCapacity; uint32_t mAllocator[2];
    void resize(unsigned n);              // 0x4afc80
};
struct Parts { Part* mpBegin; Part* mpEnd; unsigned size() const { return (unsigned)(mpEnd - mpBegin); } };
struct Creature { uint32_t pad[38]; Parts mParts; };   // mParts at +0x98
// ---- items of slice s00569690 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
bool GetPartVolume(const Part* pPart, float* pVolume);  // 0x0056a710 (stays in the slice: not this object's)

// ---- items of slice s00559050 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Editor {
namespace W1G2_58 {
class c559050 {
public:
    uint32_t pad[0x40];
    void* Dtor(uint32_t flags);   // @ 0x00559050
};
}
}
namespace Editor {
namespace W1G2_58 {
class c5590c0 {
public:
    uint32_t pad[0x40];
    char sub(void* obj, void* key, int a, int b);   // 0x005590c0
};
}
}
namespace Editor {
namespace W1G2_58 {
struct Alloc_s0055_9110 { char mTag; };
struct VSet14_s0055_9110 {
    void* mBegin; void* mEnd; void* mCapacity; void* mp0c; void* mp10;
    VSet14_s0055_9110(const Alloc_s0055_9110& a);   // 0x00540470
};
struct VSet_s0055_9110 {
    void* mBegin; void* mEnd; void* mCapacity; void* mp0c; void* mp10; void* mp14;
    VSet_s0055_9110(const Alloc_s0055_9110& a);     // 0x00540470
};
struct RBTreeKey16_s0055_9110 {
    void* m[7];
    RBTreeKey16_s0055_9110(const Alloc_s0055_9110& a);   // 0x004b5980
};
struct Big_s0055_9110 {
    void* mWords[22];
    Big_s0055_9110();                       // 0x00570870
};
struct RandomLC_s0055_9110 {
    uint32_t mState;
    RandomLC_s0055_9110(int seed);          // 0x00936090
};
struct Vector3_s0055_9110 {
    float x, y, z;
    Vector3_s0055_9110();                   // 0x0056dec0
};
struct IRef_s0055_9110 { virtual void v0(); virtual int AddRef(); };
struct RefIface_s0055_9110 {
    IRef_s0055_9110* mp;
    RefIface_s0055_9110() : mp(0) { if (mp) mp->AddRef(); }
};
struct Job_s0055_9110 : SP::cJob {
};
struct RefJob_s0055_9110 {
    Job_s0055_9110* mp;
    RefJob_s0055_9110() : mp(0) { if (mp) mp->AddRef(); }
};
extern void* vtbl_ITracerBase[];             // 0x013eb938
extern void* vtbl_cILayer[];                 // 0x013f1ab0
extern void* vtbl_PaintSystem[];             // 0x013eb394
extern void* vtbl_cListenerBase[];           // 0x013eb384
extern void* vtbl_hkReferencedObject[];      // 0x013ef094
extern void* vtbl_Editor_ObjectTemplateDB[]; // 0x013f4578
extern void* vtbl_ObjectTemplateDB_04a[];    // 0x013f4544
extern void* vtbl_ObjectTemplateDB_00[];     // 0x013f44b8
extern void* vtbl_ObjectTemplateDB_04b[];    // 0x013f4480
extern void* vtbl_ObjectTemplateDB_08[];     // 0x013f4470
extern void* vtbl_ObjectTemplateDB_0c[];     // 0x013f446c
class c5594e0 {
public:
    void* mpVtbl;
    c5594e0();
};
class cOTDB_B0_s0055_9110 : public c5594e0 { public: cOTDB_B0_s0055_9110() { mpVtbl = vtbl_Editor_ObjectTemplateDB; } };
class cOTDB_B4_s0055_9110 : public c5594e0 { public: cOTDB_B4_s0055_9110() { mpVtbl = vtbl_ObjectTemplateDB_04a; } };
struct IHandlerBase_s0055_9110 { void* mpVtbl; IHandlerBase_s0055_9110() { mpVtbl = vtbl_PaintSystem; } };
struct cOTDB_B8_s0055_9110 : IHandlerBase_s0055_9110 { cOTDB_B8_s0055_9110() { mpVtbl = vtbl_cListenerBase; } };
struct cOTDB_B0c_s0055_9110 { void* mpVtbl; int mRefCount; cOTDB_B0c_s0055_9110() { mpVtbl = vtbl_hkReferencedObject; mRefCount = 0; } };
class cObjectTemplateDB {
public:
    cObjectTemplateDB();
};
}
}
// ---- items of slice s00559050 end

// ---- items of slice s0055aac0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int sscanf(const char* buffer, const char* format, ...);
namespace eastl {
struct sp_vector_allocator_s0055_aac0 {
    sp_vector_allocator_s0055_aac0(const allocator_tag& tag);  // 0x00429360
    const char* mpName;
    uint32_t mFlags;
};
}
namespace eastl {
template<typename T, typename A>
struct VectorBase_s0055_aac0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;
    VectorBase_s0055_aac0(const allocator_tag& a)
        : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    ~VectorBase_s0055_aac0();  // <Constraint> 0x004AB0D0, <ResourceKey> 0x005156B0 (see the specializations below)
};
}
namespace eastl {
template<typename T, typename A = sp_vector_allocator_s0055_aac0>
class vector_s0055_aac0 : public VectorBase_s0055_aac0<T, A> {
public:
    typedef VectorBase_s0055_aac0<T, A> base_type;
    typedef T* iterator;
    vector_s0055_aac0(const allocator_tag& a = allocator_tag()) : base_type(a) {}
    ~vector_s0055_aac0() { DoDestroyValues(base_type::mpBegin, base_type::mpEnd); }  // <Constraint> 0x004E1780, <ResourceKey> 0x00540520
    iterator begin() { return base_type::mpBegin; }
    iterator end() { return base_type::mpEnd; }
    bool empty() const;  // <ResourceKey> 0x00526430
    void push_back(const T& value);  // <Constraint> 0x004E18E0
    iterator erase(iterator first, iterator last);  // <Constraint> 0x00565B50
    void clear() { erase(base_type::mpBegin, base_type::mpEnd); }
    void DoDestroyValues(T* first, T* last) {
        for (; first < last; ++first)
            first->~T();
    }
};
template<> __forceinline bool vector_s0055_aac0<ResourceKey_s0055_aac0, sp_vector_allocator_s0055_aac0>::empty() const;
}
namespace eastl {
}
namespace eastl {
template<typename T>
class basic_string_s0055_aac0 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    basic_string_s0055_aac0() : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(); }
    ~basic_string_s0055_aac0();
    void AllocateSelf() {
        mpBegin = (char*)::gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    const T* c_str() const { return mpBegin; }
    bool empty() const { return mpBegin == mpEnd; }
};
}
namespace eastl {
typedef basic_string_s0055_aac0<char> string;
}
struct ResourceKey_s0055_aac0 {
    uint32_t mInstanceID;
    uint32_t mTypeID;
    uint32_t mGroupID;
    ResourceKey_s0055_aac0() : mInstanceID(0), mTypeID(0), mGroupID(0) {}
};
__forceinline bool SPKeyFromName(ResourceKey_s0055_aac0& key, const char* pName, uint32_t defaultType, uint32_t defaultGroup);  // 0x0068D5A0
namespace SP {
namespace FunctionalMatch {
enum eType_s0055_aac0 {
    kInteger_s0055_aac0 = 48342877,    // 0x2e1a75d
    kFloat_s0055_aac0 = 48343039,      // 0x2e1a7ff
    kTerminal_s0055_aac0 = 48343507    // 0x2e1a9d3
};
}
}
namespace SP {
namespace FunctionalMatch {
enum Sentinel_s0055_aac0 { kEndConstraint_s0055_aac0 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
enum EqualConstraint_s0055_aac0 { kEquals_s0055_aac0 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
enum RangeConstraint_s0055_aac0 { kBetween_s0055_aac0 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s0055_aac0;
}
}
namespace eastl {
template<> void vector_s0055_aac0<SP::FunctionalMatch::Constraint_s0055_aac0>::DoDestroyValues(SP::FunctionalMatch::Constraint_s0055_aac0* first, SP::FunctionalMatch::Constraint_s0055_aac0* last);  // 0x004E39A0
}
namespace SP {
namespace FunctionalMatch {
typedef eastl::vector_s0055_aac0<Constraint_s0055_aac0, eastl::sp_vector_allocator_s0055_aac0> ConstraintList_s0055_aac0;
struct Constraint_s0055_aac0 {
    unsigned int mParameter;
    eType_s0055_aac0 mType;
    union {
        struct { int mMin; int mMax; } mIntVal;
        struct { float mMin; float mMax; } mFloatVal;
    };
    ConstraintList_s0055_aac0 mConstraints;

    Constraint_s0055_aac0(Sentinel_s0055_aac0);                                                              // 0x00558830
    Constraint_s0055_aac0(unsigned int param, ToleranceConstraint, float value, float tolerance);  // 0x00558880
    Constraint_s0055_aac0(unsigned int param, RangeConstraint_s0055_aac0, float minVal, float maxVal);       // 0x005588F0
    Constraint_s0055_aac0(unsigned int param, EqualConstraint_s0055_aac0, int value);                        // 0x00558960
};
}
}
namespace SP {
namespace FunctionalMatch {
struct DeclareParam_s0055_aac0 {
    unsigned int mParameter;
    eType_s0055_aac0 mType;
    union { int mIntVal; float mFloatVal; };
};
}
}
namespace SP {
struct cAssetSummary {
    eastl::vector_s0055_aac0<FunctionalMatch::DeclareParam_s0055_aac0, eastl::sp_vector_allocator_s0055_aac0>& GetParameters();  // 0x005507A0
};
}
namespace SP {
class cISPObjectTemplateDB_s0055_aac0 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
    virtual void Reindex(bool bForce, bool bWriteSummarizers);                              // +0x18
virtual void v07();
virtual void v08();
    virtual bool FindAssets(eastl::vector_s0055_aac0<ResourceKey_s0055_aac0, eastl::sp_vector_allocator_s0055_aac0>& results, int maxResults,
                            const eastl::vector_s0055_aac0<FunctionalMatch::Constraint_s0055_aac0, eastl::sp_vector_allocator_s0055_aac0>& query);  // +0x24
    virtual bool FindAssetsV(eastl::vector_s0055_aac0<ResourceKey_s0055_aac0, eastl::sp_vector_allocator_s0055_aac0>& results, ...);  // +0x28
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
    virtual void TouchAsset(const ResourceKey_s0055_aac0& key);                                        // +0x60
virtual void v19();
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
virtual void v20();
    virtual bool TestAsset(const ResourceKey_s0055_aac0& key, const FunctionalMatch::Constraint_s0055_aac0& constraint);  // +0x84
};
}
namespace SP {
void* ObjectTemplateDB();   // 0x0067cb40
}
namespace SP {
void GetAssetMetadata(const ResourceKey_s0055_aac0& key, eastl::string& msg);  // 0x00563DE0
}
namespace SP {
namespace Pollen {
class cAssetDirectory_s0055_aac0 {
public:
    bool GetLocalKey(uint64_t serverID, ResourceKey_s0055_aac0& key);
};
}
}
namespace SP {
namespace Pollen {
struct cPollenManager {
    uint32_t pad00[0x58 / 4];
    cAssetDirectory_s0055_aac0* mpAssetDirectory;   // +0x58
};
}
}
namespace SP {
namespace Pollen {
__forceinline cPollenManager* GetPollenManager();  // 0x0067CB30
}
}
namespace SP {
namespace Pollen {
inline cAssetDirectory_s0055_aac0* AssetDirectory() {
    cPollenManager* pManager = GetPollenManager();
    return pManager->mpAssetDirectory;
}
}
}
namespace EA {
namespace StdC {
uint64_t StrtoU64(const char* pString, char** ppStringEnd, int nBase);  // 0x0092D6F0
}
}
namespace EA {
namespace Random {
class RandomLinearCongruential_s0055_aac0 : public EA::Random::RandomLinearCongruential {
public:
    RandomLinearCongruential_s0055_aac0(uint32_t nSeed) : RandomLinearCongruential(nSeed) {}
};
}
}
namespace EA {
namespace ResourceMan {
struct IResource {
    virtual int AddRef();
    virtual int Release();
};
}
}
namespace EA {
namespace ResourceMan {
struct IResourceManager_s0055_aac0 {
virtual void v00();
virtual void v01();
virtual void v02();
    virtual bool GetResource(const ResourceKey_s0055_aac0& key, IResource** ppResource, int a, int b, int c, int d);
};
}
}
namespace EA {
namespace ResourceMan {
}
}
namespace EA {
namespace ArgScript {
class cIParser_s0055_aac0;
}
}
namespace EA {
namespace ArgScript {
void Output(cIParser_s0055_aac0* pParser, const char* pFormat, ...);
}
}
namespace EA {
namespace ArgScript {
class cArguments_s0055_aac0 : public EA::ArgScript::cArguments {
public:
    bool HasArgument(const char* pName);                          // 0x00837EE0
};
}
}
namespace EA {
namespace ArgScript {
class cCommandBase_s0055_aac0 {
public:
    virtual void v00();
    cIParser_s0055_aac0* mParser;
    int mRefCount;
};
}
}
template<typename T>
struct IntrusivePtr_s0055_aac0 {
    T* mpObject;
    IntrusivePtr_s0055_aac0(T* p = 0) : mpObject(p) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~IntrusivePtr_s0055_aac0() {
        if (mpObject)
            mpObject->Release();
    }
    T** operator&() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};
namespace SP {
__forceinline cAssetSummary* object_cast_summary(IntrusivePtr_s0055_aac0<EA::ResourceMan::IResource>& res);  // 0x00564ED0
}
namespace SP {
// A constraint whose list is destroyed out of line.
struct QueryConstraint {
    uint32_t mHead[4];
    FunctionalMatch::ConstraintVec mConstraints;                   // 0x10
    uint32_t mFlags;                                               // 0x20
    __forceinline QueryConstraint() {}
};
struct IntPair { int a; int b; };
struct StressResultList : public eastl::VectorBase_s0055_aac0<ResourceKey_s0055_aac0, eastl::sp_vector_allocator_s0055_aac0> {
    StressResultList(const eastl::allocator_tag& a = eastl::allocator_tag()) : eastl::VectorBase_s0055_aac0<ResourceKey_s0055_aac0, eastl::sp_vector_allocator_s0055_aac0>(a) {}
    __forceinline ~StressResultList() { for (ResourceKey_s0055_aac0* p = mpBegin; p < mpEnd; ++p) ; }
};
}
namespace SP {
extern const IntPair kStressIntegerPairs[];  // 0x013F4358
}
namespace SP {
typedef eastl::vector_s0055_aac0<ResourceKey_s0055_aac0, eastl::sp_vector_allocator_s0055_aac0> KeyVector;
}
namespace SP {
typedef eastl::vector_s0055_aac0<Constraint_s0055_aac0, eastl::sp_vector_allocator_s0055_aac0> StressQuery;
}
namespace SP {
class cFunctionalTestCheat_s0055_aac0 : public EA::ArgScript::cCommandBase_s0055_aac0 {
public:
    virtual void Execute(EA::ArgScript::cArguments_s0055_aac0& args);  // 0x0055aac0 (SP::cFunctionalTestCheat::Execute)
};
}
// ---- items of slice s0055aac0 end

// ---- items of slice s0055fc10 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<typename T> struct EraseFrame_s0055_fc10 { enum { kSlots = 6 }; };
template<> struct EraseFrame_s0055_fc10<uint32_t> { enum { kSlots = 4 }; };
template<> struct EraseFrame_s0055_fc10<int> { enum { kSlots = 4 }; };
template<> struct EraseFrame_s0055_fc10<float> { enum { kSlots = 4 }; };
namespace eastl {
 template<typename T1, typename T2> struct pair_s0055_fc10; 
}
template<> struct EraseFrame_s0055_fc10<eastl::pair_s0055_fc10<uint32_t, float> > { enum { kSlots = 4 }; };
namespace eastl {
class allocator_s0055_fc10 { public: allocator_s0055_fc10() {} };
}
namespace eastl {
struct sp_vector_allocator_s0055_fc10;
}
namespace eastl {
struct sp_vector_allocator_s0055_fc10 : public allocator_s0055_fc10 {
    sp_vector_allocator_s0055_fc10() {}
    sp_vector_allocator_s0055_fc10(const allocator_s0055_fc10& a);
    void deallocate(void* p, size_t n) { void* pMem = p; EASTLFree(pMem); }
    const char* mpName;
    uint32_t mFlags;
};
}
namespace eastl {
template<typename T> struct less_s0055_fc10 {
    less_s0055_fc10() {}
    bool operator()(const T& a, const T& b) const { return a < b; }
};
}
namespace eastl {
template<typename T1, typename T2>
struct pair_s0055_fc10 {
    T1 first;
    T2 second;
    pair_s0055_fc10() {}
    pair_s0055_fc10(const T1& x, const T2& y) : first(x), second(y) {}
    template<typename U, typename W>
    pair_s0055_fc10(const pair_s0055_fc10<U, W>& p) : first(p.first), second(p.second) {}
};
}
namespace eastl {
template<typename T, typename A = allocator_s0055_fc10>
class vector_s0055_fc10 {
public:
    typedef T* iterator;
    typedef T value_type;
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;

    vector_s0055_fc10() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator() { ScratchSlots<1>(); }
    vector_s0055_fc10(const vector_s0055_fc10& x);
    ~vector_s0055_fc10();
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    size_t size() const { return mpEnd - mpBegin; }
    T& operator[](size_t n) { return *(mpBegin + n); }
    const T& operator[](size_t n) const { return *(mpBegin + n); }
    iterator erase(iterator first, iterator last);  // 0x00621f50 (eastl::vector::erase)
    iterator erase(iterator position);  // 0x00621f50 (eastl::vector::erase)
    void clear() { ScratchSlots<EraseFrame_s0055_fc10<T>::kSlots>(); erase(mpBegin, mpEnd); }
    void clear_noframe() { erase(mpBegin, mpEnd); }
    bool empty() const;
    void swap(vector_s0055_fc10& x);
    template<typename It> void DoAssignFromIterator(It first, It last, random_access_iterator_tag);
    template<typename It> void assign(It first, It last) {
        false_type bIsIntegral;
        false_type bIsPOD;
        DoAssignFromIterator(first, last, random_access_iterator_tag());
    }
    void reserve(size_t n);
    void push_back(const T& value);
    iterator insert(iterator position, const T& value);
    void DoInsertValues(iterator position, size_t n, const T& value);
    void insert(iterator position, size_t n, const T& value) { DoInsertValues(position, n, value); }
    void resize(size_t n);
};
}
namespace eastl {
template<typename T, typename A>
vector_s0055_fc10<T, A>::~vector_s0055_fc10() {
    for (T* p = mpBegin; p < mpEnd; ++p)
        p->~T();
    if (mpBegin)
        mAllocator.deallocate(mpBegin, (mpCapacity - mpBegin) * sizeof(T));
}
}
namespace eastl {
template<typename T, typename A>
typename vector_s0055_fc10<T, A>::iterator vector_s0055_fc10<T, A>::erase(iterator position) {
    if ((position + 1) < mpEnd)
        copy_n3(position + 1, mpEnd, position);
    --mpEnd;
    mpEnd->~T();
    return position;
}
}
namespace eastl {
template<typename T, typename A>
void vector_s0055_fc10<T, A>::resize(size_t n) {
    if (n > (size_t)(mpEnd - mpBegin))
        insert(mpEnd, n - (size_t)(mpEnd - mpBegin), value_type());
    else
        erase(mpBegin + n, mpEnd);
    ScratchSlots<6>();
}
}
namespace eastl {
template<typename K, typename V, typename C = less_s0055_fc10<K>, typename A = sp_vector_allocator_s0055_fc10>
class vector_map_s0055_fc10 : public vector_s0055_fc10<pair_s0055_fc10<K, V>, A> {
public:
    typedef vector_s0055_fc10<pair_s0055_fc10<K, V>, A> base_type;
    typedef pair_s0055_fc10<K, V> value_type;
    typedef pair_s0055_fc10<K, V>* iterator;
    C mCompare;
    pair_s0055_fc10<iterator, iterator> equal_range(const K& k);
    iterator find(const K& k) {
        const pair_s0055_fc10<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<5>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
    // Same as find(); this instance reserves a smaller declined-inline frame.
    iterator find_(const K& k) {
        const pair_s0055_fc10<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<3>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
    V& operator[](const K& k);
};
}
namespace eastl {
template<typename K, typename V, typename C, typename A>
V& vector_map_s0055_fc10<K, V, C, A>::operator[](const K& k) {
    iterator pos;   // unused in the original as well (it occupies a frame slot)
    iterator itLB = lower_bound(base_type::begin(), base_type::end(), k, mCompare);
    if ((itLB == base_type::end()) || mCompare(k, (*itLB).first)) {
        itLB = base_type::insert(itLB, value_type(k, V()));
    }
    return (*itLB).second;
}
}
namespace eastl {
struct rbtree_node_base_s0055_fc10 {
    rbtree_node_base_s0055_fc10* mpNodeRight;
    rbtree_node_base_s0055_fc10* mpNodeLeft;
    rbtree_node_base_s0055_fc10* mpNodeParent;
    char mColor;
};
}
namespace eastl {
template<typename V>
struct rbtree_iterator_s0055_fc10 {
    rbtree_node_base_s0055_fc10* mpNode;
    rbtree_iterator_s0055_fc10(const rbtree_node_base_s0055_fc10* pNode);
    rbtree_iterator_s0055_fc10(const rbtree_iterator_s0055_fc10& x) : mpNode(x.mpNode) {}
    V& operator*() const;
    rbtree_iterator_s0055_fc10& operator++();
    bool operator!=(const rbtree_iterator_s0055_fc10& x) const { return mpNode != x.mpNode; }
};
}
namespace eastl {
template<typename K, typename V, typename C = less_s0055_fc10<K>, typename A = allocator_s0055_fc10>
class map_s0055_fc10 {
public:
    typedef pair_s0055_fc10<const K, V> value_type;
    typedef rbtree_iterator_s0055_fc10<value_type> iterator;
    C mCompare;
    rbtree_node_base_s0055_fc10 mAnchor;
    size_t mnSize;
    A mAllocator;
    iterator begin() { return iterator(mAnchor.mpNodeLeft); }
    iterator end() { return iterator(&mAnchor); }
    size_t size() const { return mnSize; }
    iterator find(const K& k);
    pair_s0055_fc10<iterator, iterator> equal_range(const K& k);

    struct const_iterator {
        rbtree_node_base_s0055_fc10* mpNode;
        const_iterator(const iterator& x);
        const value_type& operator*() const;
        const_iterator& operator++();
        bool operator!=(const const_iterator& x) const { return mpNode != x.mpNode; }
    };

    struct key_iterator {
        rbtree_node_base_s0055_fc10* mpNode;
        key_iterator(const rbtree_node_base_s0055_fc10* pNode);
        const K& operator*() const;
        key_iterator& operator++();
        bool operator!=(const key_iterator& x) const { return mpNode != x.mpNode; }
    };
    key_iterator key_begin() { return key_iterator(mAnchor.mpNodeLeft); }
    key_iterator key_end() { return key_iterator(&mAnchor); }
};
}
namespace eastl {
struct prime_rehash_policy_s0055_fc10 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
};
}
namespace eastl {
template<typename V>
struct hash_node_s0055_fc10 {
    V mValue;
    hash_node_s0055_fc10* mpNext;
};
}
namespace eastl {
template<typename V>
struct hashtable_iterator_base_s0055_fc10 {
    hash_node_s0055_fc10<V>* mpNode;
    hash_node_s0055_fc10<V>** mpBucket;
    hashtable_iterator_base_s0055_fc10(hash_node_s0055_fc10<V>* pNode, hash_node_s0055_fc10<V>** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment_bucket();
};
}
namespace eastl {
template<typename V>
struct hashtable_iterator_s0055_fc10 : public hashtable_iterator_base_s0055_fc10<V> {
    typedef hashtable_iterator_base_s0055_fc10<V> base_type;
    hashtable_iterator_s0055_fc10(hash_node_s0055_fc10<V>** pBucket) : base_type(*pBucket, pBucket) {}
    hashtable_iterator_s0055_fc10(const hashtable_iterator_s0055_fc10& x) : base_type(x.mpNode, x.mpBucket) {}
    V* operator->() const { return &base_type::mpNode->mValue; }
    hashtable_iterator_s0055_fc10& operator++() {
        base_type::mpNode = base_type::mpNode->mpNext;
        while (!base_type::mpNode)
            base_type::mpNode = *++base_type::mpBucket;
        return *this;
    }
    bool operator!=(const hashtable_iterator_s0055_fc10& x) const { return base_type::mpNode != x.mpNode; }
};
}
namespace eastl {
template<typename K, typename V, typename A, typename ExtractKey, typename Equal, typename H1, typename H2, typename H>
class hashtable_s0055_fc10 {
public:
    typedef V value_type;
    typedef hashtable_iterator_s0055_fc10<V> iterator;
    typedef hash_node_s0055_fc10<V> node_type;
    typedef A allocator_type;

    uint32_t mFunctorPad;   // empty hash/compare functor bases
    node_type** mpBucketArray;
    size_t mnBucketCount;
    size_t mnElementCount;
    prime_rehash_policy_s0055_fc10 mRehashPolicy;
    A mAllocator;

    hashtable_s0055_fc10(size_t nBucketCount, const H1& h1, const H2& h2, const H& h, const Equal& eq, const ExtractKey& ek, const A& a);
    ~hashtable_s0055_fc10();
    iterator begin();
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    pair_s0055_fc10<iterator, bool> DoInsertValue(const value_type& value, true_type);
    pair_s0055_fc10<iterator, bool> insert(const value_type& value) { return DoInsertValue(value, true_type()); }
};
}
namespace eastl {
template<typename K, typename V, typename A, typename ExtractKey, typename Equal, typename H1, typename H2, typename H>
typename hashtable_s0055_fc10<K, V, A, ExtractKey, Equal, H1, H2, H>::iterator hashtable_s0055_fc10<K, V, A, ExtractKey, Equal, H1, H2, H>::begin() {
    iterator i(mpBucketArray);
    if (!i.mpNode)
        i.increment_bucket();
    return i;
}
}
struct ResourceKey_s0055_fc10 {
    uint32_t mInstanceID;
    uint32_t mTypeID;
    uint32_t mGroupID;
};
namespace SP {
struct PopulationPair {
    unsigned first;
    unsigned second;
};
struct PopulationInsertResult {
    PopulationPair* iterator;
    bool inserted;
};
struct PopulationMap {
    PopulationPair* begin;
    PopulationPair* end;
    PopulationPair* capacity;
    unsigned allocator[2];
    unsigned compare;
    PopulationInsertResult* Insert(PopulationInsertResult* out, const PopulationPair& value); // 0x00564960, returns out
    unsigned& Get(const unsigned& key); // 0x00564a10, returns mapped value reference
};
struct PopulationDB {
    unsigned char reserved[0xac];
    PopulationMap mapAc;
    PopulationMap mapC4;
    void UpdatePopulation(unsigned key, unsigned value); // 0x0055fe60
};

}
namespace SP {
int __fastcall FUN_005631e0(void* self, int dummy, void* key);   // thiscall: FindAssetIndex(key) -> int
}
namespace SP {
__forceinline void __fastcall FUN_004769b0(void* self, int dummy, void* first, void* last) { ((UIntVecOut*)self)->erase((unsigned int*)first, (unsigned int*)last); } // thiscall: SimpleVector::erase
}
namespace SP {
struct EcxStubFc {
    bool FUN_00560880(void* key, unsigned* out);
};
}
namespace SP {
struct AssetEntry {                          // sizeof 0x50 == stride of mAssetList
    ResourceKey_s0055_fc10 mKey;                        // 0x00
    char        pad0c[0x48 - 0x0c];          // 0x0c  (parameters key / feature vector / parameters)
    uint64_t    mnTimeStamp;                 // 0x48  (low dword 0x48, high dword 0x4c)
};
}
namespace SP {
struct KeySel {                              // element of the local selection set (0x10)
    uint64_t mnTimeStamp;                    // 0x00
    uint32_t mIndex;                         // 0x08
    uint32_t pad0c;                          // 0x0c
};
}
namespace SP {
struct KeySelSet {
    KeySel* mpBegin;                         // 0x00
    KeySel* mpEnd;                           // 0x04
    KeySel* mpCapacity;                      // 0x08
    eastl::sp_vector_allocator_s0055_fc10 mAllocator;   // 0x0c
    uint32_t mComparePad;                    // 0x14
    void FUN_00540470(const eastl::allocator_s0055_fc10& a);              // ctor
    void FUN_00547240(size_t n);                               // reserve
    void FUN_00565040(void* pResult, const KeySel& value);     // insert
    void FUN_00564fd0();                                       // dtor
};
}
namespace SP {
struct UIntSet {
    uint32_t* mpBegin;                       // 0x00
    uint32_t* mpEnd;                         // 0x04
    uint32_t* mpCapacity;                    // 0x08
    eastl::sp_vector_allocator_s0055_fc10 mAllocator;   // 0x0c
    uint32_t mComparePad;                    // 0x14
    int size() const { return (int)(mpEnd - mpBegin); }
    void clear() { ScratchSlots<4>(); ((UIntVecOut*)this)->erase(mpBegin, mpEnd); }
    void FUN_00554020(void* pResult, const uint32_t& value);       // insert
};
}
namespace SP {
struct AssetPtrVec {
    AssetEntry** mpBegin;                    // 0x00
    AssetEntry** mpEnd;                      // 0x04
    AssetEntry** mpCapacity;                 // 0x08
    eastl::sp_vector_allocator_s0055_fc10 mAllocator;   // 0x0c
    AssetEntry** FUN_0050f740(AssetEntry** first, AssetEntry** last);   // erase
    void FUN_0041e4d0(size_t n);                                        // reserve
    void FUN_004e19a0(AssetEntry* const& value);                        // push_back
};
}
namespace SP {
struct IAssetFilterMgr {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
    virtual int IsBannedAsset(AssetEntry* entry, int a, int filter);    // slot 12 (0x30)
};
}
namespace SP {
EA::ResourceMan::Manager* ResourceManager();  // 0x0067dcd0
inline IAssetFilterMgr* FUN_0067dcd0() { return (IAssetFilterMgr*)ResourceManager(); }
}
namespace SP {
struct TimeStamp {                           // 8-byte timestamp value
    uint64_t mValue;
    uint64_t Get() const { return mValue; }
    __forceinline void FUN_0092e3d0(int v) { ((EA::DateTime::DateTime*)this)->Set((EA::DateTime::TimeFrame)v); }   // 0x0092e3d0
};
}
namespace SP {
struct IOStream {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
    virtual int  ReadBlock(void* p, int n);  // slot 12 (0x30) -> count of bytes read
    virtual void v0d();
    virtual bool WriteBytes(const void* p, int n);  // slot 14 (0x38)
};
}
namespace SP {
struct DBResource {                          // intrusive resource held by an AutoRef
virtual void v00();
virtual void v01();
    virtual void Release();                  // slot 2 (0x08)
virtual void v03();
virtual void v04();
virtual void v05();
    virtual IOStream* GetStream();           // slot 6 (0x18)
virtual void v07();
virtual void v08();
    virtual void CloseStream();              // slot 9 (0x24)
};
}
namespace SP {
struct IDBPackedFile {                       // the save area returned by GetSaveArea
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
    virtual void v0c();
    virtual bool GetResource(void* iid, DBResource** ppOut, int a, int b, int c, int d);   // slot 13 (0x34)
};
}
namespace SP {
__forceinline IDBPackedFile* FUN_006b1f90(uint32_t groupID) { return (IDBPackedFile*)::SP_GetSaveArea(groupID); }
}
namespace SP {
namespace io {
template<typename T> struct AutoRef {        // EA::AutoRefCount<T>
    T* mpObject;
    AutoRef() : mpObject(0) {}
    ~AutoRef() { if (mpObject) mpObject->Release(); }
    T** operator&() {
        if (mpObject) { T* p = mpObject; mpObject = 0; p->Release(); }
        return &mpObject;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
}
namespace SP {
struct DBView {
    char pad00[0x14];
    eastl::vector_s0055_fc10<AssetEntry, eastl::sp_vector_allocator_s0055_fc10> mAssetList;   // 0x14
    char pad28[0x64 - 0x28];
    UIntSet mPopulation;                                                 // 0x64
    UIntSet mRefill;                                                     // 0x7c
    int  FUN_005631e0(const ResourceKey_s0055_fc10& key);                           // FindAssetIndex
};
}
namespace SP {
struct DBMethods : DBView {
    void slot25(unsigned int maxCount, AssetPtrVec* pOut, int param4);
    bool LoadDatabase();
    bool SaveDatabase();
};
}
// ---- items of slice s0055fc10 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
bool WriteExtraParameters(IStream_s0055_beb0* s, const ParamVec<ExtraParam>* v);   // defined at 0x0055c9e0, called earlier in the TU

// ---- items of slice s005609a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<typename T> struct EraseFrame_s0056_09a0 { enum { kSlots = 6 }; };
template<> struct EraseFrame_s0056_09a0<uint32_t> { enum { kSlots = 4 }; };
template<> struct EraseFrame_s0056_09a0<int> { enum { kSlots = 4 }; };
template<> struct EraseFrame_s0056_09a0<float> { enum { kSlots = 4 }; };
namespace eastl {
 template<typename T1, typename T2> struct pair_s0056_09a0; 
}
template<> struct EraseFrame_s0056_09a0<eastl::pair_s0056_09a0<uint32_t, float> > { enum { kSlots = 4 }; };
namespace eastl {
class allocator_s0056_09a0 { public: allocator_s0056_09a0() {} };
}
namespace eastl {
struct sp_vector_allocator_s0056_09a0;
}
namespace eastl {
struct sp_vector_allocator_s0056_09a0 : public allocator_s0056_09a0 {
    sp_vector_allocator_s0056_09a0() {}
    sp_vector_allocator_s0056_09a0(const allocator_s0056_09a0& a);
    void deallocate(void* p, size_t n) { void* pMem = p; EASTLFree(pMem); }
    const char* mpName;
    uint32_t mFlags;
};
}
namespace eastl {
template<typename T> struct less_s0056_09a0 {
    less_s0056_09a0() {}
    bool operator()(const T& a, const T& b) const { return a < b; }
};
}
namespace eastl {
template<typename T1, typename T2>
struct pair_s0056_09a0 {
    T1 first;
    T2 second;
    pair_s0056_09a0() {}
    pair_s0056_09a0(const T1& x, const T2& y) : first(x), second(y) {}
    template<typename U, typename W>
    pair_s0056_09a0(const pair_s0056_09a0<U, W>& p) : first(p.first), second(p.second) {}
};
}
namespace eastl {
template<typename T, typename A = allocator_s0056_09a0>
class vector_s0056_09a0 {
public:
    typedef T* iterator;
    typedef T value_type;
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;

    vector_s0056_09a0() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator() { ScratchSlots<1>(); }
    vector_s0056_09a0(const vector_s0056_09a0& x);
    ~vector_s0056_09a0();
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    size_t size() const { return mpEnd - mpBegin; }
    T& operator[](size_t n) { return *(mpBegin + n); }
    const T& operator[](size_t n) const { return *(mpBegin + n); }
    iterator erase(iterator first, iterator last);  // 0x00621f50 (eastl::vector::erase)
    iterator erase(iterator position);  // 0x00621f50 (eastl::vector::erase)
    void clear() { ScratchSlots<EraseFrame_s0056_09a0<T>::kSlots>(); erase(mpBegin, mpEnd); }
    void clear_noframe() { erase(mpBegin, mpEnd); }
    bool empty() const;
    void swap(vector_s0056_09a0& x);
    template<typename It> void DoAssignFromIterator(It first, It last, random_access_iterator_tag);
    template<typename It> void assign(It first, It last) {
        false_type bIsIntegral;
        false_type bIsPOD;
        DoAssignFromIterator(first, last, random_access_iterator_tag());
    }
    void reserve(size_t n);
    void push_back(const T& value);
    iterator insert(iterator position, const T& value);
    void DoInsertValues(iterator position, size_t n, const T& value);
    void insert(iterator position, size_t n, const T& value) { DoInsertValues(position, n, value); }
    void resize(size_t n);
};
}
namespace eastl {
template<typename T, typename A>
vector_s0056_09a0<T, A>::~vector_s0056_09a0() {
    for (T* p = mpBegin; p < mpEnd; ++p)
        p->~T();
    if (mpBegin)
        mAllocator.deallocate(mpBegin, (mpCapacity - mpBegin) * sizeof(T));
}
}
namespace eastl {
template<typename T, typename A>
typename vector_s0056_09a0<T, A>::iterator vector_s0056_09a0<T, A>::erase(iterator position) {
    if ((position + 1) < mpEnd)
        copy_n3(position + 1, mpEnd, position);
    --mpEnd;
    mpEnd->~T();
    return position;
}
}
namespace eastl {
template<typename T, typename A>
void vector_s0056_09a0<T, A>::resize(size_t n) {
    if (n > (size_t)(mpEnd - mpBegin))
        insert(mpEnd, n - (size_t)(mpEnd - mpBegin), value_type());
    else
        erase(mpBegin + n, mpEnd);
    ScratchSlots<6>();
}
}
namespace eastl {
template<typename K, typename C = less_s0056_09a0<K>, typename A = sp_vector_allocator_s0056_09a0>
class vector_set_s0056_09a0 : public vector_s0056_09a0<K, A> {
public:
    typedef vector_s0056_09a0<K, A> base_type;
    typedef K* iterator;
    C mCompare;
    vector_set_s0056_09a0(const vector_set_s0056_09a0& x);
    ~vector_set_s0056_09a0();
    pair_s0056_09a0<iterator, iterator> equal_range(const K& k);
    iterator find(const K& k) {
        const pair_s0056_09a0<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<5>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
};
}
namespace eastl {
template<typename K, typename V, typename C = less_s0056_09a0<K>, typename A = sp_vector_allocator_s0056_09a0>
class vector_map_s0056_09a0 : public vector_s0056_09a0<pair_s0056_09a0<K, V>, A> {
public:
    typedef vector_s0056_09a0<pair_s0056_09a0<K, V>, A> base_type;
    typedef pair_s0056_09a0<K, V> value_type;
    typedef pair_s0056_09a0<K, V>* iterator;
    C mCompare;
    pair_s0056_09a0<iterator, iterator> equal_range(const K& k);
    iterator find(const K& k) {
        const pair_s0056_09a0<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<5>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
    // Same as find(); this instance reserves a smaller declined-inline frame.
    iterator find_(const K& k) {
        const pair_s0056_09a0<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<3>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
    V& operator[](const K& k);
};
}
namespace eastl {
template<typename K, typename V, typename C, typename A>
V& vector_map_s0056_09a0<K, V, C, A>::operator[](const K& k) {
    iterator pos;   // unused in the original as well (it occupies a frame slot)
    iterator itLB = lower_bound(base_type::begin(), base_type::end(), k, mCompare);
    if ((itLB == base_type::end()) || mCompare(k, (*itLB).first)) {
        itLB = base_type::insert(itLB, value_type(k, V()));
    }
    return (*itLB).second;
}
}
namespace eastl {
struct rbtree_node_base_s0056_09a0 {
    rbtree_node_base_s0056_09a0* mpNodeRight;
    rbtree_node_base_s0056_09a0* mpNodeLeft;
    rbtree_node_base_s0056_09a0* mpNodeParent;
    char mColor;
};
}
namespace eastl {
template<typename V>
struct rbtree_iterator_s0056_09a0 {
    rbtree_node_base_s0056_09a0* mpNode;
    rbtree_iterator_s0056_09a0(const rbtree_node_base_s0056_09a0* pNode);
    rbtree_iterator_s0056_09a0(const rbtree_iterator_s0056_09a0& x) : mpNode(x.mpNode) {}
    V& operator*() const;
    rbtree_iterator_s0056_09a0& operator++();
    bool operator!=(const rbtree_iterator_s0056_09a0& x) const { return mpNode != x.mpNode; }
};
}
namespace eastl {
template<typename K, typename V, typename C = less_s0056_09a0<K>, typename A = allocator_s0056_09a0>
class map_s0056_09a0 {
public:
    typedef pair_s0056_09a0<const K, V> value_type;
    typedef rbtree_iterator_s0056_09a0<value_type> iterator;
    C mCompare;
    rbtree_node_base_s0056_09a0 mAnchor;
    size_t mnSize;
    A mAllocator;
    iterator begin() { return iterator(mAnchor.mpNodeLeft); }
    iterator end() { return iterator(&mAnchor); }
    size_t size() const { return mnSize; }
    iterator find(const K& k);
    pair_s0056_09a0<iterator, iterator> equal_range(const K& k);

    struct const_iterator {
        rbtree_node_base_s0056_09a0* mpNode;
        const_iterator(const iterator& x);
        const value_type& operator*() const;
        const_iterator& operator++();
        bool operator!=(const const_iterator& x) const { return mpNode != x.mpNode; }
    };

    struct key_iterator {
        rbtree_node_base_s0056_09a0* mpNode;
        key_iterator(const rbtree_node_base_s0056_09a0* pNode);
        const K& operator*() const;
        key_iterator& operator++();
        bool operator!=(const key_iterator& x) const { return mpNode != x.mpNode; }
    };
    key_iterator key_begin() { return key_iterator(mAnchor.mpNodeLeft); }
    key_iterator key_end() { return key_iterator(&mAnchor); }
};
}
namespace eastl {
struct prime_rehash_policy_s0056_09a0 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
};
}
namespace eastl {
template<typename V>
struct hash_node_s0056_09a0 {
    V mValue;
    hash_node_s0056_09a0* mpNext;
};
}
namespace eastl {
template<typename V>
struct hashtable_iterator_base_s0056_09a0 {
    hash_node_s0056_09a0<V>* mpNode;
    hash_node_s0056_09a0<V>** mpBucket;
    hashtable_iterator_base_s0056_09a0(hash_node_s0056_09a0<V>* pNode, hash_node_s0056_09a0<V>** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment_bucket();
};
}
namespace eastl {
template<typename V>
struct hashtable_iterator_s0056_09a0 : public hashtable_iterator_base_s0056_09a0<V> {
    typedef hashtable_iterator_base_s0056_09a0<V> base_type;
    hashtable_iterator_s0056_09a0(hash_node_s0056_09a0<V>** pBucket) : base_type(*pBucket, pBucket) {}
    hashtable_iterator_s0056_09a0(const hashtable_iterator_s0056_09a0& x) : base_type(x.mpNode, x.mpBucket) {}
    V* operator->() const { return &base_type::mpNode->mValue; }
    hashtable_iterator_s0056_09a0& operator++() {
        base_type::mpNode = base_type::mpNode->mpNext;
        while (!base_type::mpNode)
            base_type::mpNode = *++base_type::mpBucket;
        return *this;
    }
    bool operator!=(const hashtable_iterator_s0056_09a0& x) const { return base_type::mpNode != x.mpNode; }
};
}
namespace eastl {
template<typename K, typename V, typename A, typename ExtractKey, typename Equal, typename H1, typename H2, typename H>
class hashtable_s0056_09a0 {
public:
    typedef V value_type;
    typedef hashtable_iterator_s0056_09a0<V> iterator;
    typedef hash_node_s0056_09a0<V> node_type;
    typedef A allocator_type;

    uint32_t mFunctorPad;   // empty hash/compare functor bases
    node_type** mpBucketArray;
    size_t mnBucketCount;
    size_t mnElementCount;
    prime_rehash_policy_s0056_09a0 mRehashPolicy;
    A mAllocator;

    hashtable_s0056_09a0(size_t nBucketCount, const H1& h1, const H2& h2, const H& h, const Equal& eq, const ExtractKey& ek, const A& a);
    ~hashtable_s0056_09a0();
    iterator begin();
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    pair_s0056_09a0<iterator, bool> DoInsertValue(const value_type& value, true_type);
    pair_s0056_09a0<iterator, bool> insert(const value_type& value) { return DoInsertValue(value, true_type()); }
};
}
namespace eastl {
template<typename K, typename V, typename A, typename ExtractKey, typename Equal, typename H1, typename H2, typename H>
typename hashtable_s0056_09a0<K, V, A, ExtractKey, Equal, H1, H2, H>::iterator hashtable_s0056_09a0<K, V, A, ExtractKey, Equal, H1, H2, H>::begin() {
    iterator i(mpBucketArray);
    if (!i.mpNode)
        i.increment_bucket();
    return i;
}
}
struct ResourceKey_s0056_09a0 {
    uint32_t mInstanceID;
    uint32_t mTypeID;
    uint32_t mGroupID;
};
struct DatabasePackedFile_s0056_09a0;
struct IResourceFilter_s0056_09a0 {
    IResourceFilter_s0056_09a0() {}
    virtual ~IResourceFilter_s0056_09a0() {}
    virtual bool IsValid(const ResourceKey_s0056_09a0& key);
};
namespace eastl {
 template<typename T> class basic_vector_s0056_09a0; template<typename T> class key_vector_s0056_09a0; 
}
struct IResourceManager_s0056_09a0 {
virtual void v00();
virtual void v01();
virtual void v02();
    virtual bool GetResource(const ResourceKey_s0056_09a0& key, SP::ResourceObject** ppResource, int a, int b, int c, int d);
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
    // MSVC lays out overloaded virtuals in reverse declaration order.
    virtual int GetResourceKeyList(eastl::key_vector_s0056_09a0<ResourceKey_s0056_09a0>& keys, IResourceFilter_s0056_09a0& filter, eastl::basic_vector_s0056_09a0<DatabasePackedFile_s0056_09a0*>& dbs);
    virtual int GetResourceKeyList(eastl::key_vector_s0056_09a0<ResourceKey_s0056_09a0>& keys, IResourceFilter_s0056_09a0& filter);
};
namespace EA {
namespace ResourceMan {
}
}
namespace eastl {
template<typename T>
struct VectorBase_s0056_09a0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s0056_09a0 mAllocator;
    VectorBase_s0056_09a0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VectorBase_s0056_09a0();
};
}
namespace eastl {
template<typename T>
struct KeyVectorBase_s0056_09a0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s0056_09a0 mAllocator;
    KeyVectorBase_s0056_09a0(const allocator_s0056_09a0& a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    ~KeyVectorBase_s0056_09a0();
};
}
namespace eastl {
template<typename T>
class key_vector_s0056_09a0 : public KeyVectorBase_s0056_09a0<T> {
public:
    typedef KeyVectorBase_s0056_09a0<T> base_type;
    key_vector_s0056_09a0(const allocator_s0056_09a0& a = allocator_s0056_09a0()) : base_type(a) {}
    ~key_vector_s0056_09a0() { destruct(base_type::mpBegin, base_type::mpEnd); ScratchSlots<3>(); }
    size_t size() const { return base_type::mpEnd - base_type::mpBegin; }
    T& operator[](size_t n) { return base_type::mpBegin[n]; }
    T* begin() { return base_type::mpBegin; }
    T* end() { return base_type::mpEnd; }
    T* erase(T* first, T* last);
    void clear() { ScratchSlots<4>(); erase(base_type::mpBegin, base_type::mpEnd); }
};
}
namespace eastl {
template<typename T>
class basic_vector_s0056_09a0 : public VectorBase_s0056_09a0<T> {
public:
    T& operator[](size_t n) { return VectorBase_s0056_09a0<T>::mpBegin[n]; }
    basic_vector_s0056_09a0() {}
    ~basic_vector_s0056_09a0() { destruct(VectorBase_s0056_09a0<T>::mpBegin, VectorBase_s0056_09a0<T>::mpEnd); ScratchSlots<3>(); }
};
}
namespace SP {
 class cEditorResource_s0056_09a0; 
}
namespace SP {
namespace Traits {
class cFeatureVector_s0056_09a0 {
public:
    bool IsEmpty() const;
    cFeatureVector_s0056_09a0& operator=(const cFeatureVector_s0056_09a0& x);
    char pad[0x1c];
};
}
}
namespace SP {
namespace Traits {
class cIClassifier_s0056_09a0 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
    virtual uint32_t GetID();
    virtual uint32_t GetGroup();
    virtual void v06();
};
}
}
namespace SP {
namespace FunctionalMatch {
class cISummarizer_s0056_09a0 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
    virtual uint32_t GetID();
    virtual uint32_t GetGroup();
    virtual void* GetSummary();
    virtual void v07();
    virtual bool Validate(cEditorResource_s0056_09a0* pResource, eastl::basic_vector_s0056_09a0<uint32_t>& blockIDs, int flags);
};
}
}
namespace SP {
class cISPObjectTemplateDB_s0056_09a0 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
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
virtual void v1a();
virtual void v1b();
    virtual void v1c();
    virtual void OnAssetBanned(const ResourceKey_s0056_09a0& key, bool permanent);
};
}
namespace SP {
class cIMatchTuning_s0056_09a0 {
public:
    virtual void m00();
    virtual bool GetFeatureVector(uint32_t assetID, Traits::cFeatureVector_s0056_09a0& features);
    virtual void* FindSummaryByID(const uint32_t& id);
    virtual void* FindSummary(uint32_t id);
    virtual void SetClassifierWeights(const eastl::vector_map_s0056_09a0<uint32_t, float>& weights);
    virtual void GetDefaultClassifierWeights(eastl::vector_map_s0056_09a0<uint32_t, float>& weights);
    virtual bool ValidateResource(const ResourceKey_s0056_09a0& key, int flags);
};
}
namespace SP {
class cSPObjectTemplateDB_s0056_09a0 : public cISPObjectTemplateDB_s0056_09a0, public cIMatchTuning_s0056_09a0 {
public:
    struct AssetInfo {
        ResourceKey_s0056_09a0 mKey;
        uint32_t mnModelSubtype;
        Traits::cFeatureVector_s0056_09a0 mFeatureVector;
        eastl::vector_set_s0056_09a0<uint32_t> mGroupIDs;
        char pad44[0x50 - 0x44];
    };
    typedef eastl::vector_map_s0056_09a0<uint32_t, float> WeightMap;

    char pad08[0x14 - 0x08];
    eastl::vector_s0056_09a0<AssetInfo, eastl::sp_vector_allocator_s0056_09a0> mAssetList;    // +0x14
    char pad28[0x1ac - 0x28];
    WeightMap mClassifierWeights;                                        // +0x1ac
    bool mbUseClassifierWeights;                                         // +0x1c4
    char pad1c5[0x1ec - 0x1c5];
    eastl::map_s0056_09a0<uint32_t, AutoRefCount<Traits::cIClassifier_s0056_09a0> > mClassifierTable;            // +0x1ec
    eastl::map_s0056_09a0<uint32_t, AutoRefCount<FunctionalMatch::cISummarizer_s0056_09a0> > mSummarizerTable;   // +0x208
    char pad224[0x240 - 0x224];
    WeightMap mDefaultClassifierWeights;                                 // +0x240

    int FindAssetIndex(uint32_t assetID);
    virtual bool GetFeatureVector(uint32_t assetID, Traits::cFeatureVector_s0056_09a0& features);
    virtual void* FindSummaryByID(const uint32_t& id);
    virtual void* FindSummary(uint32_t id);
    virtual void SetClassifierWeights(const eastl::vector_map_s0056_09a0<uint32_t, float>& weights);
    virtual void GetDefaultClassifierWeights(eastl::vector_map_s0056_09a0<uint32_t, float>& weights);
    virtual bool ValidateResource(const ResourceKey_s0056_09a0& key, int flags);
    void SaveGroupRecords();
    uint32_t GetGroupForAssetGroup(uint32_t groupID);
    void BanAsset(const ResourceKey_s0056_09a0& key, bool permanent);

    // ---- unnamed/extra methods (slices s0055ce80..s00567a90) ----
    bool FUN_0055cff0(void* pKey);
    char FUN_0055d230(int index, void* pList);
    bool FUN_0055d790(void* pKey, void* pList);
    char FUN_0055d9e0(void* pObj, int count, void* pItems, char flag);
    char FUN_0055db30(void* pObj);
    bool FUN_0055cd90(void* pKey, void* pOut, void* pIn);
    int  FUN_00560c30(void* pKey);
    __forceinline void FUN_00561850(int index);
};
}
namespace SP {
struct EcxStub9a {
    int FUN_00560c30(void* pKey);
    bool FUN_00560d20(void* other);
    void FUN_005611b0();
    bool FUN_005609a0(void* pKey, char flag);
    bool FUN_00560d60(void* job);
    void FUN_00561220(void* pData);
    bool FUN_00561340(void* pKey);
};
}
namespace SP {
void __fastcall FUN_0048c720(void* vec, int reserved, void* item);
}
namespace SP {
void __fastcall FUN_00564820(void* vec, int reserved);
}
namespace SP {
void __fastcall FUN_00571680(void* self, int reserved);
}
namespace SP {
__forceinline bool FUN_0055c6f0(void* a, void* b, void* c);
}
namespace SP {
__forceinline bool FUN_0055cd90(void* key, void* vec, void* feat);
}
namespace SP {
__forceinline void* FUN_0068f4d0();
}
namespace SP {
void* OPERATOR_NEW_OTDB(int size, const char* name, int a, int b, int c, int d);
}
namespace SP {
typedef bool (__thiscall *GetRes0cFn)(void* self, const void* key, void** out,
                                      int a, int b, int c, int d);
}
namespace SP {
typedef void (__thiscall *SendFn)(void* self, uint32_t id, void* data, int flags);
}
namespace SP {
struct JobRef54 { void* p; JobRef54* Reset(); };                        // 0x0041d940
}
namespace SP {
struct JobMgr54 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    virtual bool Accept(JobRef54* ref);    // vtable +0x10
};
}
namespace SP {
struct Pollinator54 { void PostAddPending(void* p); };                  // 0x00610d40
}
namespace SP {
struct EditorRes54 { virtual int v0(); virtual int v1(); };
}
namespace SP {
struct Sub1c54 { int mPad; void init(void* p); };                      // 0x005641a0
}
namespace SP {
struct FeatVec54 { void ctor(); void clear(); void dtor(); };          // 0x00571640/0x00571680/0x00564470
}
namespace SP {
struct Guard54 { int mPad; void ctor(void* p); };                      // 0x00429360
}
namespace SP {
struct VecBase54 { int mPad; void destroy(); };                        // 0x005156b0
}
namespace SP {
struct VecCopy54 { int mPad; void copyFrom(const void* src); };        // 0x0050d440
}
namespace SP {
struct VecDestroy54 { int mPad; void destroy(); };                     // 0x00553fb0
}
namespace SP {
struct VecRange54 { int mPad; void insert_range(void* pos, void* first, void* last, char flag); };
}
namespace SP {
struct VecErase54 { int mPad; void* erase(void* pos); };               // 0x005643e0
}
namespace SP {
struct Map54 { int mPad; void equal_range(void* out, const void* key); };
}
namespace SP {
struct MapIter54 { int mPad; __forceinline void* get() { return (void*)((const ::mig_v100::ValueIter46*)this)->operator->(); } void increment(); };         // 0x00564f50 / 0x00422c50
}
namespace SP {
struct VecSet54 { int mPad; void* insert(void* out, const void* value); };  // 0x00554020
}
namespace SP {
struct TraitData54 { int mPad; __forceinline void Blend(bool use, void* asset, uint32_t value); };  // 0x005708d0
}
namespace SP {
struct DeclareParam54 { uint32_t mParameter, mType, mValue; void ctor(uint32_t id, uint32_t value); };
}
namespace SP {
struct SpVec54 { int mPad; __forceinline void push_back(const void* value) { ((TripleVector_004e19a0*)this)->push_back(*(const Triple_004e19a0*)value); } };       // 0x004e19a0
}
namespace SP {
struct Vec12_54 { void* mpBegin; void* mpEnd; void* mpCap; };
}
namespace SP {
struct ItPair54 { void* first; void* second; };
}
namespace SP {
struct PairUU54 { uint32_t first; uint32_t second; };
}
namespace SP {
struct IterBool54 { void* first; uint32_t second; };
}
namespace SP {
struct ResourceKey54 { uint32_t mInstanceID, mTypeID, mGroupID; };
}
namespace SP {
struct AssetMsg54 { uint32_t mCount; ResourceKey54 mKey; void* mpBegin; void* mpEnd; };
}
namespace SP {
struct FloatVec54 { float mX, mY, mZ; int mPad; __forceinline void destroy() { ((C_004e1bf0*)this)->FUN_004e1bf0(); } };     // 0x004e1bf0
}
namespace SP {
struct Entry12_54 { uint32_t mA, mB, mC; };
}
namespace SP {
struct DBLookup54 {
    __forceinline int  FindAssetIndex(const void* key);      // 0x005631e0
    __forceinline void DecreasePopulation(int index);        // 0x00561970
    __forceinline char FUN_0055d790(int index, void* list);  // 0x0055d790
    char FUN_0055d230(int index, void* list);  // 0x0055d230
};
}
namespace SP {
__forceinline void* SP_GetPollinator();                               // 0x0067cb30
}
namespace SP {
__forceinline void* SP_MessageServer();                               // 0x0067dcc0
}
namespace SP {
__forceinline void* OTDB_InterfaceCast(void* ref) { return QueryA((Unknown**)ref); }                    // 0x00421eb0
}
namespace SP {
void  OTDB_GetPartVolumePercentages(void* res, void* out);  // 0x0056a5f0
}
namespace SP {
__forceinline char  OTDB_IntersectWeights(void* asset, void* weights);    // 0x00571530
}
// ---- items of slice s005609a0 end

// ---- items of slice s005646b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(size_t, void* p) { return p; }
namespace eastl {
  class allocator_s0056_46b0 {
  public:
    const char* mpName;
    int         mFlags;
    void* allocate(size_t n, size_t alignment, size_t offset) { return EASTL_Allocate(this, n, alignment, offset); }
    void  deallocate(void* p, size_t) { delete[] (char*)p; }
  };
}
namespace eastl {
  template<class T> struct less_s0056_46b0 { bool operator()(const T& a, const T& b) const { return a < b; } };
}
namespace eastl {
  template<class T> struct use_self_s0056_46b0 { const T& operator()(const T& x) const { return x; } };
}
namespace eastl {
  template<class T1, class T2> struct pair_s0056_46b0 {
typedef T1 first_type;
typedef T2 second_type;
    T1 first; T2 second;
    pair_s0056_46b0(const T1& x, const T2& y) : first(x), second(y) {}
  };
}
namespace eastl {
  template<class FI, class T, class Compare> FI lower_bound(FI first, FI last, const T& value, Compare compare);
}
namespace eastl {
  template<class FI, class T, class Compare> FI upper_bound(FI first, FI last, const T& value, Compare compare);
}
namespace eastl {
  struct rbtree_node_base_s0056_46b0 {
    rbtree_node_base_s0056_46b0* mpNodeRight;
    rbtree_node_base_s0056_46b0* mpNodeLeft;
    rbtree_node_base_s0056_46b0* mpNodeParent;
    char              mColor;
  };
}
namespace eastl {
  template<class V> struct rbtree_node_s0056_46b0 : public rbtree_node_base_s0056_46b0 { V mValue; };
}
namespace eastl {
  struct rbtree_node_base; void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor); // 0x921880
}
namespace eastl {
  template<class V, class Pointer = V*> struct rbtree_iterator_s0056_46b0 {
    typedef rbtree_node_s0056_46b0<V> node_type;
    node_type* mpNode;
    rbtree_iterator_s0056_46b0();
    __forceinline explicit rbtree_iterator_s0056_46b0(const node_type* pNode) { ((::mig_v100::Iter69*)this)->::m69::eastl::rbtree_iterator<unsigned int, unsigned int*>::rbtree_iterator((const ::m69::eastl::rbtree_node<unsigned int>*)pNode); }
    rbtree_iterator_s0056_46b0(const rbtree_iterator_s0056_46b0<V, const V*>& x);            // 0x5673e0 (const_iterator copy)
    __forceinline rbtree_iterator_s0056_46b0& operator++() { ((NodeCursor*)this)->Advance(); return *this; }                                     // 0x422c50
    V* operator->() const;
  };
}
namespace eastl {
  template<class V, class P> inline bool operator==(const rbtree_iterator_s0056_46b0<V, P>& a, const rbtree_iterator_s0056_46b0<V, P>& b) { return a.mpNode == b.mpNode; }
}
namespace eastl {
  template<class V, class P> inline bool operator!=(const rbtree_iterator_s0056_46b0<V, P>& a, const rbtree_iterator_s0056_46b0<V, P>& b) { return a.mpNode != b.mpNode; }
}
namespace eastl {
  template<class K, class V, class Compare, class ExtractKey>
  class rbtree_s0056_46b0 {
  public:
typedef rbtree_node_s0056_46b0<V> node_type;
typedef rbtree_iterator_s0056_46b0<V> iterator;
typedef K key_type;
typedef unsigned size_type;
    typedef rbtree_iterator_s0056_46b0<V, const V*> const_iterator;
    Compare          mCompare;
    rbtree_node_base_s0056_46b0 mAnchor;
    size_type        mnSize;
    allocator_s0056_46b0        mAllocator;

    rbtree_s0056_46b0(const allocator_s0056_46b0& a);                                         // 0x4b5980
    iterator end() { return iterator((node_type*)&mAnchor); }
    iterator find(const key_type& key);
    iterator FUN_00422b00(const key_type& key);   // 0x00422b00: the find retail's erase(key) calls
    const_iterator lower_bound(const key_type& key);
    const_iterator upper_bound(const key_type& key);
    size_type erase(const key_type& key);
    iterator erase(iterator position);
    void clear();
    void reset();
    void DoNukeSubtree(node_type* pNode);
    void DoFreeNode(node_type* pNode);
    pair_s0056_46b0<const_iterator, const_iterator> equal_range(const key_type& key);
  };
}
namespace eastl {
  template<class K, class V, class C, class E>
  typename rbtree_s0056_46b0<K,V,C,E>::iterator rbtree_s0056_46b0<K,V,C,E>::find(const key_type& key)
  {
    E extractKey;
    node_type* pCurrent  = (node_type*)mAnchor.mpNodeParent;
    node_type* pRangeEnd = (node_type*)&mAnchor;
    while(pCurrent)
    {
        if(!mCompare(extractKey(pCurrent->mValue), key))
        {
            pRangeEnd = pCurrent;
            pCurrent  = (node_type*)pCurrent->mpNodeLeft;
        }
        else
            pCurrent  = (node_type*)pCurrent->mpNodeRight;
    }
    if((pRangeEnd != &mAnchor) && !mCompare(key, extractKey(pRangeEnd->mValue)))
        return iterator(pRangeEnd);
    return iterator((node_type*)&mAnchor);
  }
}
namespace eastl {
  template<class K, class V, class C, class E>
  inline void rbtree_s0056_46b0<K,V,C,E>::DoFreeNode(node_type* pNode)
  {
    pNode->~node_type();
    mAllocator.deallocate(pNode, sizeof(node_type));
  }
}
namespace eastl {
  template<class K, class V, class C, class E>
  inline typename rbtree_s0056_46b0<K,V,C,E>::iterator rbtree_s0056_46b0<K,V,C,E>::erase(iterator position)
  {
    const iterator iErase(position);
    --mnSize;
    ++position;
    RBTreeErase((rbtree_node_base*)iErase.mpNode, (rbtree_node_base*)&mAnchor);
    DoFreeNode(iErase.mpNode);
    return position;
  }
}
namespace eastl {
  template<class K, class V, class C, class E>
  typename rbtree_s0056_46b0<K,V,C,E>::size_type rbtree_s0056_46b0<K,V,C,E>::erase(const key_type& key)
  {
    const iterator it(find(key));
    if(it != end())
    {
        erase(it);
        return 1;
    }
    return 0;
  }
}
namespace eastl {
  template<class K, class V, class C, class E>
  inline void rbtree_s0056_46b0<K,V,C,E>::reset()
  {
    mAnchor.mpNodeRight  = &mAnchor;
    mAnchor.mpNodeLeft   = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor       = 0;
    mnSize               = 0;
  }
}
namespace eastl {
  template<class T, class A> struct VectorBase_s0056_46b0 {
    T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;
    ~VectorBase_s0056_46b0();                                                      // 0x566430 (T50)
  };
}
namespace eastl {
  template<class T, class A = allocator_s0056_46b0> class vector_s0056_46b0 : public VectorBase_s0056_46b0<T, A> {
  public:
typedef VectorBase_s0056_46b0<T, A> base_type;
typedef T* pointer;
typedef T* iterator;
typedef T value_type;
typedef const T& const_reference;
typedef unsigned size_type;
    using base_type::mpBegin; using base_type::mpEnd; using base_type::mpCapacity; using base_type::mAllocator;
    ~vector_s0056_46b0();
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    void reserve(size_type n);
    void push_back();
    void push_back(const value_type& value);
    iterator erase(iterator position);  // 0x00621f50 (eastl::vector::erase)
    iterator insert(iterator position, const value_type& value);
    void DoDestroyValues(pointer first, pointer last);
    void DoInsertValue(iterator position, const value_type& value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
    pointer DoAllocate(size_type n);
    void DoFree(pointer p, size_type n);
  };
}
namespace eastl {
  template<class T, class A> inline void vector_s0056_46b0<T,A>::DoDestroyValues(pointer first, pointer last)
  {
    for(; first < last; ++first)
        first->~value_type();
  }
}
namespace eastl {
  template<class T, class A> inline typename vector_s0056_46b0<T,A>::pointer vector_s0056_46b0<T,A>::DoAllocate(size_type n)
  {
    return n ? (pointer)mAllocator.allocate(n * sizeof(T), 8, 0) : 0;
  }
}
namespace eastl {
  template<class T, class A> inline void vector_s0056_46b0<T,A>::DoFree(pointer p, size_type n)
  {
    if(p && ((int*)p)[-1])
        mAllocator.deallocate(p, n);
  }
}
namespace eastl {
  template<class IIt, class FIt> FIt uninitialized_copy_ptr(IIt first, IIt last, FIt dest); // 0x566490
}
namespace eastl {
  template<class T, class A> void vector_s0056_46b0<T,A>::push_back()
  {
    if(mpEnd < mpCapacity)
        ::new(mpEnd++) value_type();
    else
        DoInsertValue(mpEnd, value_type());
    ScratchSlots<12>();
  }
}
namespace eastl {
  template<class T, class A> void vector_s0056_46b0<T,A>::push_back(const value_type& value)
  {
    if(mpEnd < mpCapacity)
        ::new(mpEnd++) value_type(value);
    else
        DoInsertValue(mpEnd, value);
    ScratchSlots<15>();
  }
}
namespace eastl {
  struct copy_impl_s0056_46b0 {
    template<class IIt, class OIt> static OIt do_copy(IIt first, IIt last, OIt result)
    {
        for(; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
  };
}
namespace eastl {
  template<class OIt> struct copy_pad { enum { N = 2 }; };
}
namespace eastl {
  template<class C> class insert_iterator_s0056_46b0;
}
namespace eastl {
  template<class C> struct copy_pad<insert_iterator_s0056_46b0<C> > { enum { N = 16 }; };
}
namespace eastl {
  template<class IIt, class OIt> inline OIt copy_s0056_46b0(IIt first, IIt last, OIt result)
  {
    const bool cap = false;
    const bool count = false;
    const bool p24 = false;
    ScratchSlots<copy_pad<OIt>::N>();
    return copy_impl_s0056_46b0::do_copy(first, last, result);
  }
}
namespace eastl {
  template<class T, class A> typename vector_s0056_46b0<T,A>::iterator vector_s0056_46b0<T,A>::erase(iterator position)
  {
    if((position + 1) < mpEnd)
        eastl::copy_s0056_46b0(position + 1, mpEnd, position);
    --mpEnd;
    ScratchSlots<5>();
    mpEnd->~value_type();
    return position;
  }
}
namespace eastl {
  template<class T, class A> vector_s0056_46b0<T,A>::~vector_s0056_46b0()
  {
    ScratchSlots<8>();
    DoDestroyValues(mpBegin, mpEnd);
    ScratchSlots<3>();
  }
}
namespace eastl {
  template<class K, class C = less_s0056_46b0<K>, class A = allocator_s0056_46b0, class RAC = vector_s0056_46b0<K, A> >
  class vector_set_s0056_46b0 : public RAC {
  public:
typedef RAC base_type;
typedef K value_type;
typedef typename RAC::iterator iterator;
    C        mCompare;      // +0x14 (allocator is 8 bytes)
    using base_type::begin; using base_type::end;
    iterator lower_bound(const value_type& k) { return eastl::lower_bound(begin(), end(), k, mCompare); }
    iterator upper_bound(const value_type& k) { return eastl::upper_bound(begin(), end(), k, mCompare); }
    pair_s0056_46b0<iterator, bool> insert(const value_type& value);
  };
}
namespace eastl {
  template<class K, class C, class A, class RAC>
  pair_s0056_46b0<typename vector_set_s0056_46b0<K,C,A,RAC>::iterator, bool> vector_set_s0056_46b0<K,C,A,RAC>::insert(const value_type& value)
  {
    const iterator itLB(lower_bound(value));
    if((itLB != end()) && !mCompare(value, *itLB))
        return pair_s0056_46b0<iterator, bool>(itLB, false);
    ScratchSlots<3>();
    return pair_s0056_46b0<iterator, bool>(base_type::insert(itLB, value), true);
  }
}
namespace eastl {
  template<class K, class C = less_s0056_46b0<K>, class A = allocator_s0056_46b0, class RAC = vector_s0056_46b0<K, A> >
  class vector_multiset : public RAC {
  public:
typedef RAC base_type;
typedef K value_type;
typedef typename RAC::iterator iterator;
    C        mCompare;      // +0x14 (allocator is 8 bytes)
    using base_type::begin; using base_type::end;
    iterator upper_bound(const value_type& k) { return eastl::upper_bound(begin(), end(), k, mCompare); }
    pair_s0056_46b0<iterator, bool> insert(const value_type& value);
  };
}
namespace eastl {
  template<class K, class C, class A, class RAC>
  pair_s0056_46b0<typename vector_multiset<K,C,A,RAC>::iterator, bool> vector_multiset<K,C,A,RAC>::insert(const value_type& value)
  {
    const iterator itUB(upper_bound(value));
    ScratchSlots<3>();
    return pair_s0056_46b0<iterator, bool>(base_type::insert(itUB, value), true);
  }
}
namespace eastl {
  template<class Key, class T, class Compare = less_s0056_46b0<Key>, class Allocator = allocator_s0056_46b0,
           class RAC = vector_s0056_46b0<pair_s0056_46b0<Key, T>, Allocator> >
  class vector_map_s0056_46b0 : public RAC {
  public:
typedef RAC base_type;
typedef pair_s0056_46b0<Key, T> value_type;
typedef typename RAC::iterator iterator;
typedef Key key_type;
typedef T mapped_type;
typedef Compare key_compare;
    class value_compare { public: Compare c;
      bool operator()(const value_type& a, const value_type& b) const { return c(a.first, b.first); } };
    value_compare mValueCompare;  // +0x14
    using base_type::begin; using base_type::end;
    key_compare key_comp() const { return mValueCompare.c; }
    iterator lower_bound(const key_type& k) { return eastl::lower_bound(begin(), end(), k, mValueCompare); }
    iterator insert(iterator position, const value_type& value);
    mapped_type& operator[](const key_type& k);
  };
}
namespace eastl {
  template<class K, class T, class C, class A, class RAC>
  typename vector_map_s0056_46b0<K,T,C,A,RAC>::mapped_type& vector_map_s0056_46b0<K,T,C,A,RAC>::operator[](const key_type& k)
  {
    iterator itLB(lower_bound(k));
    if((itLB == end()) || key_comp()(k, (*itLB).first))
        itLB = insert(itLB, value_type(k, mapped_type()));
    return (*itLB).second;
  }
}
namespace eastl {
  template<class Container> class insert_iterator_s0056_46b0 {
  public:
    typedef typename Container::iterator iterator_type;
    Container&    container;
    iterator_type it;
    insert_iterator_s0056_46b0(Container& x, iterator_type itNew) : container(x), it(itNew) {}
    insert_iterator_s0056_46b0& operator=(const typename Container::value_type& value)
    {
        it = container.insert(it, value);
        ++it;
        return *this;
    }
    insert_iterator_s0056_46b0& operator*() { return *this; }
    insert_iterator_s0056_46b0& operator++() { return *this; }
    insert_iterator_s0056_46b0& operator++(int) { return *this; }
  };
}
namespace eastl {
  template<class T> struct DequeIterator_s0056_46b0 {
    T* mpCurrent; T* mpBegin; T* mpEnd; T** mpCurrentArrayPtr;
    DequeIterator_s0056_46b0(const DequeIterator_s0056_46b0& x);                              // 0x420050
    DequeIterator_s0056_46b0& operator++();                                        // 0x5677f0
  };
}
namespace eastl {
  template<class T> inline bool operator!=(const DequeIterator_s0056_46b0<T>& a, const DequeIterator_s0056_46b0<T>& b) { return a.mpCurrent != b.mpCurrent; }
}
namespace eastl {
  template<class T> struct DequeBase_s0056_46b0 {
    T** mpPtrArray; size_t mnPtrArraySize; DequeIterator_s0056_46b0<T> mItBegin; DequeIterator_s0056_46b0<T> mItEnd; allocator_s0056_46b0 mAllocator;
    ~DequeBase_s0056_46b0();                                                       // 0x501ef0
  };
}
namespace eastl {
  template<class T> class deque_s0056_46b0 : public DequeBase_s0056_46b0<T> {
  public:
typedef DequeIterator_s0056_46b0<T> iterator;
typedef T value_type;
    using DequeBase_s0056_46b0<T>::mItBegin; using DequeBase_s0056_46b0<T>::mItEnd;
    ~deque_s0056_46b0();
    iterator begin();
  };
}
namespace eastl {
  template<class T> deque_s0056_46b0<T>::~deque_s0056_46b0()
  {
    for(iterator itCurrent(mItBegin); itCurrent != mItEnd; ++itCurrent)
        itCurrent.mpCurrent->~value_type();
  }
}
struct VecSetMember { uint32_t d[7]; ~VecSetMember(); };     // dtor 0x564470
struct VecPairMember { uint32_t d[9]; ~VecPairMember(); };   // dtor 0x553fb0
struct Record50 {
    unsigned __int64 mKey[2]; // 8-byte aligned (vector allocations use alignment 8)
    VecSetMember  mSet;      // +0x10
    VecPairMember mPairs;    // +0x2c
    Record50();              // 0x5658c0
};
namespace eastl {
}
struct Pod50 { uint32_t d[20]; };
typedef eastl::rbtree_s0056_46b0<uint32_t, uint32_t, eastl::less_s0056_46b0<uint32_t>, eastl::use_self_s0056_46b0<uint32_t> > UIntTree;
template void eastl::vector_s0056_46b0<Pod50>::reserve(unsigned);
template void UIntTree::clear();
template eastl::pair_s0056_46b0<UIntTree::const_iterator, UIntTree::const_iterator> UIntTree::equal_range(const uint32_t&);
struct Pod4 { uint32_t v; };
template eastl::deque_s0056_46b0<Pod4>::iterator eastl::deque_s0056_46b0<Pod4>::begin();
// ---- items of slice s005646b0 end

// @ 0x00558830
namespace SP { namespace FunctionalMatch {
Constraint_s0055_80e0::Constraint_s0055_80e0(Sentinel_s0055_80e0)
: mType(kTerminal_s0055_80e0) {
}
}}  // namespace SP::FunctionalMatch

// @ 0x00558880
namespace SP { namespace FunctionalMatch {
Constraint_s0055_80e0::Constraint_s0055_80e0(unsigned int param, ToleranceConstraint, float value, float tolerance)
: mParameter(param), mType(kFloat_s0055_80e0) {
    mFloatVal.mMin = value - tolerance;
    mFloatVal.mMax = value + tolerance;
}
}}  // namespace SP::FunctionalMatch

// @ 0x005588f0
namespace SP { namespace FunctionalMatch {
Constraint_s0055_80e0::Constraint_s0055_80e0(unsigned int param, RangeConstraint_s0055_80e0, float minVal, float maxVal)
: mParameter(param), mType(kFloat_s0055_80e0) {
    mFloatVal.mMin = minVal;
    mFloatVal.mMax = maxVal;
}
}}  // namespace SP::FunctionalMatch

// @ 0x00558960
namespace SP { namespace FunctionalMatch {
Constraint_s0055_80e0::Constraint_s0055_80e0(unsigned int param, EqualConstraint_s0055_80e0, int value)
: mParameter(param), mType(kInteger_s0055_80e0) {
    mIntVal.mMin = value;
    mIntVal.mMax = value + 1;
}
}}  // namespace SP::FunctionalMatch

// @ 0x005589c0
namespace SP { namespace FunctionalMatch {
Constraint_s0055_80e0::Constraint_s0055_80e0(unsigned int param, RangeConstraint_s0055_80e0, int minVal, int maxVal)
: mParameter(param), mType(kInteger_s0055_80e0) {
    mIntVal.mMin = minVal;
    mIntVal.mMax = maxVal;
}
}}  // namespace SP::FunctionalMatch

// @ 0x00558a20
namespace SP { namespace FunctionalMatch {
Constraint_s0055_80e0::Constraint_s0055_80e0(unsigned int param, NotEqualConstraint, int value)
: mType(kNotEqual_s0055_80e0) {
    Constraint_s0055_80e0 lowRange(param, kBetween_s0055_80e0, (int)0x80000000, value);
    Constraint_s0055_80e0 highRange(param, kBetween_s0055_80e0, value + 1, 0x7fffffff);
    mConstraints.push_back(lowRange);
    mConstraints.push_back(highRange);
    ScratchSlots<14>();
}
}}  // namespace SP::FunctionalMatch

// @ 0x00558ae0
namespace SP { namespace FunctionalMatch {
Constraint_s0055_80e0::Constraint_s0055_80e0(AnyConstraint, eastl::vector_s0055_80e0<Constraint_s0055_80e0, eastl::sp_vector_allocator_s0055_80e0> constraints)
: mType(kNotEqual_s0055_80e0), mConstraints(constraints) {
    ScratchSlots<18>();
}
}}  // namespace SP::FunctionalMatch

// @ 0x00558b20
namespace SP { namespace FunctionalMatch {
bool Constraint_s0055_80e0::IsCompound() const
{
    return mType != kInteger_s0055_80e0 && mType != kFloat_s0055_80e0 && mType != kNotEqual_s0055_80e0;
}
}}  // namespace SP::FunctionalMatch

// @ 0x00558b70
SP::FunctionalMatch::DeclareParam::DeclareParam()
{
    mType = kTerminal;
}

// @ 0x00558b90
SP::FunctionalMatch::DeclareParam::DeclareParam(unsigned int param, float value)
{
    mParameter = param;
    mType = kFloat;
    mFloatVal = value;
}

// @ 0x00558bc0
__declspec(noinline) SP::FunctionalMatch::DeclareParam::DeclareParam(unsigned int param, int value)
{
    mParameter = param;
    mType = kInteger;
    mIntVal = value;
}

// @ 0x00558bf0
namespace SP {
bool IsPillRecordStale(uint32_t instanceID, int expectedValue)
{
    bool valid = false;
    ResourceKey key(instanceID, 0x2d5c9b0, 0x11ac19c);
    DatabasePackedFile_s0055_80e0* pDBPF = EA::ResourceMan::GetManager()->FindDatabase(key);
    if (pDBPF) {
        IntrusivePtr<IPFRecord> pRecord;
        if (pDBPF->OpenRecord(key, &pRecord, 1, 3, 1, 0)) {
            EA::IO::IStream_s0055_80e0* pStream = pRecord->GetStream();
            int32_t nValue;
            valid = EA::IO::ReadInt32(pStream, &nValue, 1, 0) && nValue == expectedValue;
            valid = valid && EA::IO::ReadInt32(pStream, &nValue, 1, 0) && nValue == 4;
            pDBPF->CloseRecord(pRecord);
        }
    }
    return !valid;
}
}  // namespace SP

// @ 0x00558d50
namespace SP {
void WritePillRecord(uint32_t instanceID, uint32_t value)
{
    DatabasePackedFile_s0055_80e0* saveArea = GetSaveArea(0x11ac19c);
    ResourceKey key(instanceID, 0x2d5c9b0, 0x11ac19c);
    IntrusivePtr<IPFRecord> record;
    if (saveArea->OpenRecord(key, &record, 2, 2, 1, 0)) {
        EA::IO::IStream_s0055_80e0* pStream = record->GetStream();
        EA::IO::WriteUint32(pStream, value, 0);
        EA::IO::WriteUint32(pStream, 4, 0);
        saveArea->CloseRecord(record);
    }
}
}  // namespace SP

// @ 0x00558e40
namespace SP {
void* cParameterResource::AsInterface(uint32_t iid)
{
    if (iid == 0x670da17)
        return this;
    return cResourceBase_s0055_80e0::AsInterface(iid);
}
}  // namespace SP

// @ 0x00558e70
namespace SP {
size_t cParameterResourceFactory::GetSupportedTypes(uint32_t* types, size_t count)
{
    const size_t kCount = 1;
    if (types) {
        if (count < kCount)
            return 0;
        types[0] = 0x2d5c9af;
    }
    return kCount;
}
}  // namespace SP

// @ 0x00558eb0
namespace SP {
bool cParameterResourceFactory::IsValid(uint32_t typeID, uint32_t subtypeID)
{
    return typeID == 0x2d5c9af && subtypeID == 0x2d5c9af;
}
}  // namespace SP

// @ 0x00558ef0
namespace SP {
bool cParameterResourceFactory::CreateResource(IPFRecord* pRecord, ResourceObject*& pDst, int flags, uint32_t typeID)
{
    if (typeID == 0x2d5c9af) {
        IntrusivePtr<cParameterResource> pResource;
        pResource = new("OTDB/ParameterResource") cParameterResource();
        if (Read(pRecord, pResource, flags, typeID)) {
            pResource->SetResourceKey(pRecord->GetKey());
            pDst = pResource.detach();
            return true;
        }
    }
    return false;
}
}  // namespace SP

extern "C" char g_013eb938[]; // vtbl_Editor::cEditorResource
extern "C" char g_013ebcdc[]; // vtbl_Editor::cPropertyList
struct C_005156b0_s00559050 { void FUN_005156b0(); };
#pragma pack(push, 1)
struct Fr0_00559050 {
    int v_l24;
    int dead0[3];
    int v_l8;
};
#pragma pack(pop)
struct D_00559050 { int FUN_00559050(int a4); };
// @ 0x00559050
int D_00559050::FUN_00559050(int a4)
{
    Fr0_00559050 fb;
    fb.v_l24 = (int)this + 24;
    fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 12) {
    }
    ((C_005156b0_s00559050*)fb.v_l24)->FUN_005156b0();
    *(int*)(char*)(int)this = (int)g_013ebcdc;
    *(int*)(char*)(int)this = (int)g_013eb938;
    if ((a4 & 1) != 0) {
        ::operator delete[]((void*)this);
    }
    return (int)this;
}

void* FUN_00564f20(void* key);   // 0x00564f20
bool LoadAssetParameters(IStream_s0055_beb0* s, ParamVec<AssetParam>* params, ParamVec<ExtraParam>* extra);   // 0x0055cb50
struct AssetEntry_s005590c0 {
    char pad00[0x18];
    uint32_t mParameters;   // +0x18
};

// @ 0x005590c0
namespace Editor { namespace W1G2_58 {
char c5590c0::sub(void* obj, void* key, int a, int b)
{
    (void)a; (void)b;
    void* p = FUN_00564f20(key);
    if (p != 0)
    {
        IStream_s0055_beb0* stream = ((IRecord*)obj)->GetStream();
        return (char)LoadAssetParameters(stream,
                                         (ParamVec<AssetParam>*)&((AssetEntry_s005590c0*)p)->mParameters, 0);
    }
    return 0;
}
}}  // namespace Editor::W1G2_58

class Obj { public: Obj* FUN_00540470(int unused); };
struct Float3_s0056dec0 { Float3_s0056dec0* SetZero(); };
struct Big { Big* Init(); };
namespace eastl { template <class T> struct less; }
struct ColorKey16;
namespace PaintEastl {
struct NodeAlloc;
template <class T> struct UseSelf;
template <class K, class V, class C, class E> class RbTree { public: RbTree(const NodeAlloc&); };
}
typedef PaintEastl::RbTree<ColorKey16, ColorKey16, eastl::less<ColorKey16>, PaintEastl::UseSelf<ColorKey16> > ColorTree_s00559110;
namespace Editor { namespace W1G2_58 {
struct S28_00559110;
struct Ref0_s00559110 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0(); virtual void s1();
};
struct Ref1_s00559110 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0(); virtual void s1();
};

struct S18_00559110 {};
struct S20_00559110 {
    S28_00559110* f_0;
};
struct S21_00559110 {};
struct S7_00559110 {};
struct S10_00559110 {
    int f_0;
};
struct D_00559110 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    char pad_10[4];
    S18_00559110 f_14;
    char pad_15[19];
    S18_00559110 f_28;
    char pad_29[23];
    unsigned char f_40;
    char pad_41[3];
    S20_00559110 f_44;
    S21_00559110 f_48;
    char pad_49[27];
    S18_00559110 f_64;
    char pad_65[23];
    S18_00559110 f_7c;
    char pad_7d[23];
    S18_00559110 f_94;
    char pad_95[23];
    S18_00559110 f_ac;
    char pad_ad[23];
    S18_00559110 f_c4;
    char pad_c5[23];
    S18_00559110 f_dc;
    char pad_dd[23];
    S21_00559110 f_f4;
    char pad_f5[27];
    S21_00559110 f_110;
    char pad_111[27];
    S18_00559110 f_12c;
    char pad_12d[23];
    S18_00559110 f_144;
    char pad_145[23];
    S18_00559110 f_15c;
    char pad_15d[111];
    S7_00559110 f_1cc;
    char pad_1cd[3];
    unsigned char f_1d0;
    char pad_1d1[27];
    S21_00559110 f_1ec;
    char pad_1ed[27];
    S21_00559110 f_208;
    char pad_209[27];
    S10_00559110 f_224;
    S18_00559110 f_228;
    char pad_229[23];
    S18_00559110 f_240;
    char pad_241[23];
    S18_00559110 f_258;
    char pad_259[19];
    S10_00559110 f_26c;
};
struct S15_00559110 {
    int f_0;
};
struct S17_00559110 {
    int f_0;
    int f_4;
};
// @ 0x00559110
cObjectTemplateDB::cObjectTemplateDB()
{
    S18_00559110* v_l56_j;
    int dead_1_a;
    S21_00559110* v_l48_c;
    S20_00559110* v_l44_f;
    S18_00559110* v_l40_h;
    int dead_0_15;
    S18_00559110* v_l32_p;
    S17_00559110* v_l28_g;
    S10_00559110* v_l24;
    S15_00559110* v_l20_q;
    char v_l16_i;
    char v_l15_q;
    char v_l14_12;
    char v_l13_l;
    char v_l12_40;
    char v_l11_a;
    char v_l10_r;
    char v_l9_f;
    char v_l8;
    char v_l7_4;
    char v_l6_a;
    char v_l5_c;
    char v_l89_g;
    S18_00559110* v_l88_g;
    char v_l81;
    S18_00559110* v_l80_n;
    char v_l73_m;
    S18_00559110* v_l72_w;
    char v_l65_2;
    S18_00559110* v_l64_b;
    char v_l57;
    S18_00559110* v_l120_c;
    int dead_3_d;
    S18_00559110* v_l112_d;
    int dead_2_16;
    S21_00559110* v_l104_a;
    S21_00559110* v_l100_34;
    S18_00559110* v_l128;
    int dead_4;
    S21_00559110* v_l140_11;
    S21_00559110* v_l136_13;
    S10_00559110* v_l168_a;
    S18_00559110* v_l164;
    S18_00559110* v_l160_10;
    char v_l153_28;
    S18_00559110* v_l152_14;
    char v_l145;
    ((c5594e0*)this)->c5594e0::c5594e0();
    ((D_00559110*)this)->f_0 = (int)vtbl_Editor_ObjectTemplateDB;
    v_l20_q = (S15_00559110*)&((D_00559110*)this)->f_4;
    ((c5594e0*)v_l20_q)->c5594e0::c5594e0();
    v_l20_q->f_0 = (int)vtbl_ObjectTemplateDB_04a;
    v_l24 = (S10_00559110*)&((D_00559110*)this)->f_8;
    v_l24->f_0 = (int)vtbl_PaintSystem;
    v_l24->f_0 = (int)vtbl_cListenerBase;
    v_l28_g = (S17_00559110*)&((D_00559110*)this)->f_c;
    v_l28_g->f_0 = (int)vtbl_hkReferencedObject;
    v_l28_g->f_4 = 0;
    ((D_00559110*)this)->f_0 = (int)vtbl_ObjectTemplateDB_00;
    ((D_00559110*)this)->f_4 = (int)vtbl_ObjectTemplateDB_04b;
    ((D_00559110*)this)->f_8 = (int)vtbl_ObjectTemplateDB_08;
    ((D_00559110*)this)->f_c = (int)vtbl_ObjectTemplateDB_0c;
    v_l32_p = &((D_00559110*)this)->f_14;
    ((Obj*)v_l32_p)->FUN_00540470((int)&v_l5_c);
    v_l40_h = &((D_00559110*)this)->f_28;
    ((Obj*)v_l40_h)->FUN_00540470((int)&v_l6_a);
    ((D_00559110*)this)->f_40 = 0;
    v_l44_f = &((D_00559110*)this)->f_44;
    v_l44_f->f_0 = 0;
    if (v_l44_f->f_0 != 0) {
        ((SP::cJob*)v_l44_f->f_0)->AddRef();
    }
    v_l48_c = &((D_00559110*)this)->f_48;
    ((ColorTree_s00559110*)v_l48_c)->ColorTree_s00559110::RbTree(*(const PaintEastl::NodeAlloc*)&v_l7_4);
    v_l56_j = &((D_00559110*)this)->f_64;
    ((Obj*)v_l56_j)->FUN_00540470((int)&v_l8);
    v_l64_b = &((D_00559110*)this)->f_7c;
    ((Obj*)v_l64_b)->FUN_00540470((int)&v_l57);
    v_l72_w = &((D_00559110*)this)->f_94;
    ((Obj*)v_l72_w)->FUN_00540470((int)&v_l65_2);
    v_l80_n = &((D_00559110*)this)->f_ac;
    ((Obj*)v_l80_n)->FUN_00540470((int)&v_l73_m);
    v_l88_g = &((D_00559110*)this)->f_c4;
    ((Obj*)v_l88_g)->FUN_00540470((int)&v_l81);
    S18_00559110* v_l96 = &((D_00559110*)this)->f_dc;
    ((Obj*)v_l96)->FUN_00540470((int)&v_l89_g);
    v_l100_34 = &((D_00559110*)this)->f_f4;
    ((ColorTree_s00559110*)v_l100_34)->ColorTree_s00559110::RbTree(*(const PaintEastl::NodeAlloc*)&v_l9_f);
    v_l104_a = &((D_00559110*)this)->f_110;
    ((ColorTree_s00559110*)v_l104_a)->ColorTree_s00559110::RbTree(*(const PaintEastl::NodeAlloc*)&v_l10_r);
    v_l112_d = &((D_00559110*)this)->f_12c;
    ((Obj*)v_l112_d)->FUN_00540470((int)&v_l11_a);
    v_l120_c = &((D_00559110*)this)->f_144;
    ((Obj*)v_l120_c)->FUN_00540470((int)&v_l12_40);
    v_l128 = &((D_00559110*)this)->f_15c;
    ((Obj*)v_l128)->FUN_00540470((int)&v_l13_l);
    ((Big*)((int)this + 372))->Init();
    S7_00559110* v_l132 = &((D_00559110*)this)->f_1cc;
    ((EA::Random::RandomLinearCongruential*)v_l132)->SetSeed(-1);
    ((D_00559110*)this)->f_1d0 = 0;
    ((Float3_s0056dec0*)((int)this + 468))->SetZero();
    v_l136_13 = &((D_00559110*)this)->f_1ec;
    ((ColorTree_s00559110*)v_l136_13)->ColorTree_s00559110::RbTree(*(const PaintEastl::NodeAlloc*)&v_l14_12);
    v_l140_11 = &((D_00559110*)this)->f_208;
    ((ColorTree_s00559110*)v_l140_11)->ColorTree_s00559110::RbTree(*(const PaintEastl::NodeAlloc*)&v_l15_q);
    S10_00559110* obj1 = &((D_00559110*)this)->f_224;
    obj1->f_0 = 0;
    if (obj1->f_0 != 0) {
        (*(Ref0_s00559110**)&obj1->f_0)->s1();
    }
    v_l152_14 = &((D_00559110*)this)->f_228;
    ((Obj*)v_l152_14)->FUN_00540470((int)&v_l145);
    v_l160_10 = &((D_00559110*)this)->f_240;
    ((Obj*)v_l160_10)->FUN_00540470((int)&v_l153_28);
    v_l164 = &((D_00559110*)this)->f_258;
    ((Obj*)v_l164)->FUN_00540470((int)&v_l16_i);
    v_l168_a = &((D_00559110*)this)->f_26c;
    v_l168_a->f_0 = 0;
    if (v_l168_a->f_0 != 0) {
        (*(Ref1_s00559110**)&v_l168_a->f_0)->s1();
    }
}
} }  // namespace Editor::W1G2_58

// @ 0x005594e0
namespace Editor { namespace W1G2_58 {
c5594e0::c5594e0()
{
    mpVtbl = &vtbl_ITracerBase;
    mpVtbl = &vtbl_cILayer;
}
}}  // namespace Editor::W1G2_58

template<> inline int EA::RefCountTemplate<int>::AddRef() { return (mRefCount++) + 1; }

// @ 0x00559500
int SP::cSPObjectTemplateDB::AddRef()
{
    return EA::RefCountTemplate<int>::AddRef();
}

struct il2c_vc0_s00559590 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc1_s00559590 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" char g_013ef094[];
extern "C" char g_013f446c[];
extern "C" char g_013f4470[];
extern "C" char g_013f4480[];
extern "C" char g_013f44b8[];
struct C_00426c70_s00559590 { void FUN_00426c70(); };
struct C_004e8a30_s00559590 { void FUN_004e8a30(unsigned int); };
struct C_00548400_s00559590 { void FUN_00548400(); };
struct C_00553fb0_s00559590 { void FUN_00553fb0(); };
struct C_00564470_s00559590 { void FUN_00564470(); };
struct C_00564580_s00559590 { void FUN_00564580(); };
struct C_005646b0_s00559590 { void FUN_005646b0(); };
struct C_00566ad0_s00559590 { void FUN_00566ad0(unsigned int); };
struct C_00566ce0_s00559590 { void FUN_00566ce0(unsigned int); };
struct C_00566da0_s00559590 { void FUN_00566da0(unsigned int, unsigned int); };
struct C_00567070_s00559590 { void FUN_00567070(); };
struct C_00690120_s00559590 { void FUN_00690120(); };
#pragma pack(push, 1)
struct Fr0_00559590 {
    int dead0[2];
    int v_l84;
    int v_l80;
    int v_l76;
    int v_l72;
    int v_l68;
    int v_l64;
    int v_l60;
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
#pragma pack(pop)

struct D_00559590 { void FUN_00559590(); };
// @ 0x00559590
void D_00559590::FUN_00559590()
{
    Fr0_00559590 fb;
    *(int*)(char*)(int)this = (int)g_013f44b8;
    *(int*)((char*)(int)this + 4) = (int)g_013f4480;
    *(int*)((char*)(int)this + 8) = (int)g_013f4470;
    *(int*)((char*)(int)this + 12) = (int)g_013f446c;
    g_pOTDBService = 0;
    fb.v_l8 = (int)this + 620;
    if ((int)*(int*)(char*)fb.v_l8 != 0) {
        ((il2c_vc0_s00559590*)(int)(int)*(int*)(char*)fb.v_l8)->s2();
    }
    fb.v_l12 = (int)this + 600;
    ((C_00566da0_s00559590*)fb.v_l12)->FUN_00566da0((unsigned int)(int)*(int*)(char*)fb.v_l12, (unsigned int)(int)*(int*)((char*)fb.v_l12 + 4));
    ((C_00567070_s00559590*)fb.v_l12)->FUN_00567070();
    ((C_00564580_s00559590*)((int)this + 576))->FUN_00564580();
    ((C_00553fb0_s00559590*)((int)this + 552))->FUN_00553fb0();
    fb.v_l16 = (int)this + 548;
    if ((int)*(int*)(char*)fb.v_l16 != 0) {
        ((il2c_vc1_s00559590*)(int)*(int*)(char*)fb.v_l16)->s2();
    }
    fb.v_l20 = (int)this + 520;
    ((C_00566ce0_s00559590*)fb.v_l20)->FUN_00566ce0((unsigned int)(int)*(int*)((char*)fb.v_l20 + 12));
    fb.v_l24 = (int)this + 492;
    ((C_00566ce0_s00559590*)fb.v_l24)->FUN_00566ce0((unsigned int)(int)*(int*)((char*)fb.v_l24 + 12));
    ((C_00564580_s00559590*)((int)this + 468))->FUN_00564580();
    fb.v_l28 = (int)this + 372;
    ((C_00564580_s00559590*)(fb.v_l28 + 56))->FUN_00564580();
    ((C_00564470_s00559590*)(fb.v_l28 + 28))->FUN_00564470();
    ((C_00564470_s00559590*)fb.v_l28)->FUN_00564470();
    ((C_00553fb0_s00559590*)((int)this + 348))->FUN_00553fb0();
    ((C_00553fb0_s00559590*)((int)this + 324))->FUN_00553fb0();
    ((C_00553fb0_s00559590*)((int)this + 300))->FUN_00553fb0();
    fb.v_l32 = (int)this + 272;
    ((C_00566ad0_s00559590*)fb.v_l32)->FUN_00566ad0((unsigned int)(int)*(int*)((char*)fb.v_l32 + 12));
    fb.v_l36 = (int)this + 244;
    ((C_00566ad0_s00559590*)fb.v_l36)->FUN_00566ad0((unsigned int)(int)*(int*)((char*)fb.v_l36 + 12));
    ((C_00564580_s00559590*)((int)this + 220))->FUN_00564580();
    ((C_00564580_s00559590*)((int)this + 196))->FUN_00564580();
    fb.v_l44 = (int)this + 172;
    fb.v_l40 = (int)(int)*(int*)(char*)fb.v_l44;
    for (; (unsigned int)fb.v_l40 < (unsigned int)*(int*)((char*)fb.v_l44 + 4); fb.v_l40 = fb.v_l40 + 8) {
    }
    ((C_00426c70_s00559590*)fb.v_l44)->FUN_00426c70();
    fb.v_l52 = (int)this + 148;
    fb.v_l48 = (int)(int)*(int*)(char*)fb.v_l52;
    for (; (unsigned int)fb.v_l48 < (unsigned int)*(int*)((char*)fb.v_l52 + 4); fb.v_l48 = fb.v_l48 + 4) {
    }
    ((C_00548400_s00559590*)fb.v_l52)->FUN_00548400();
    fb.v_l60 = (int)this + 124;
    fb.v_l56 = (int)(int)*(int*)(char*)fb.v_l60;
    for (; (unsigned int)fb.v_l56 < (unsigned int)*(int*)((char*)fb.v_l60 + 4); fb.v_l56 = fb.v_l56 + 4) {
    }
    ((C_00548400_s00559590*)fb.v_l60)->FUN_00548400();
    fb.v_l68 = (int)this + 100;
    fb.v_l64 = (int)(int)*(int*)(char*)fb.v_l68;
    for (; (unsigned int)fb.v_l64 < (unsigned int)*(int*)((char*)fb.v_l68 + 4); fb.v_l64 = fb.v_l64 + 4) {
    }
    ((C_00548400_s00559590*)fb.v_l68)->FUN_00548400();
    fb.v_l72 = (int)this + 72;
    ((C_004e8a30_s00559590*)fb.v_l72)->FUN_004e8a30((unsigned int)(int)*(int*)((char*)fb.v_l72 + 12));
    fb.v_l76 = (int)this + 68;
    if ((int)*(int*)(char*)fb.v_l76 != 0) {
        ((C_00690120_s00559590*)(int)*(int*)(char*)fb.v_l76)->FUN_00690120();
    }
    fb.v_l84 = (int)this + 40;
    fb.v_l80 = (int)(int)*(int*)(char*)fb.v_l84;
    for (; (unsigned int)fb.v_l80 < (unsigned int)*(int*)((char*)fb.v_l84 + 4); fb.v_l80 = fb.v_l80 + 4) {
    }
    ((C_00548400_s00559590*)fb.v_l84)->FUN_00548400();
    ((C_005646b0_s00559590*)((int)this + 20))->FUN_005646b0();
    *(int*)((char*)(int)this + 12) = (int)g_013ef094;
    *(int*)((char*)(int)this + 8) = (int)g_013eb938;
    *(int*)((char*)(int)this + 4) = (int)g_013eb938;
    *(int*)(char*)(int)this = (int)g_013eb938;
    return;
}

// @ 0x005598b0
namespace SP {
bool cSPObjectTemplateDB_s0055_98b0::Init()
{
    g_pOTDBService = EA::ResourceMan::GetManager();                  // 0x008de1a0
    SP::cICheatManager* pCheatManager = CheatManager();
    if (pCheatManager)
        new ("Editor/OTDB", 0, 0, 0, 0) cOTDBCheat();

    IMessageServer* pMessageServer = (IMessageServer*)EA::Messaging::GetServer();
    if (g_pOTDBService && pMessageServer) {
        pMessageServer->AddHandler(static_cast<IHandlerRC_s0055_98b0*>(this), 0xca665fa7);
        pMessageServer->AddHandler(static_cast<IHandlerRC_s0055_98b0*>(this), 0x165e841);
        pMessageServer->AddHandler(static_cast<IHandlerRC_s0055_98b0*>(this), 0x1a7f758);
        pMessageServer->AddHandler(static_cast<IHandlerRC_s0055_98b0*>(this), 0x5132ed1);
        pMessageServer->AddHandler(static_cast<IHandlerRC_s0055_98b0*>(this), 0x5132eec);
        pMessageServer->AddHandler(static_cast<IHandlerRC_s0055_98b0*>(this), 0x3743e04);
        pMessageServer->AddHandler(static_cast<IHandlerRC_s0055_98b0*>(this), 0x212d3e7);
        pMessageServer->AddHandler(static_cast<IHandlerRC_s0055_98b0*>(this), 0x680c633);
        pMessageServer->AddHandler(static_cast<IHandlerRC_s0055_98b0*>(this), 0x4c6f86a);
        pMessageServer->AddHandler(static_cast<IHandlerRC_s0055_98b0*>(this), 0x64e331c);

        int nCount = 1;
        GetCommandServer()->AddCommands(sCommandInfos, nCount);
        for (int i = 0; i < nCount; ++i)
            pMessageServer->AddHandler(static_cast<IHandlerRC_s0055_98b0*>(this), sCommandInfos[i].id);

        mpFactory = new ("OTDB", 0, 0, 0, 0) cOTDBResourceFactory();
        EA::ResourceMan::GetManager_s0055_98b0()->RegisterFactory(true, mpFactory.get(), 0);
        ScratchSlots_s0055_98b0<12>();

        mResourceTypesToReindex.insert(kOTDBTypeA);
        mResourceTypesToReindex.insert(0x52def3f);
        mResourceTypesToReindex.insert(kOTDBTypeB);

        AddSummarizer(new cSummarizerA());
        AddSummarizer(new cSummarizerB());

        EA::AutoRefCount_s0055_98b0<PropertyList> ok(0);
        PropertyManagerForOTDB()->GetPropertyList(0x21d4b8c, 0x21403e6, ok.AsPP());
        Property* w;
        if (ok.mpObject && ok->GetProperty(0x4598a6f, w)) {
            uint32_t* k = (uint32_t*)w->GetValue();
            uint32_t s = w->GetItemCount();
            s &= ~1;
            uint32_t* q = k + s;
            while (k != q) {
                uint32_t type = *k++;
                uint32_t count = *k++;
                mPopulationCount.insert(eastl::make_pair(type, count));
                ScratchSlots_s0055_98b0<4>();
            }
        }

        mAssets.Rebuild();
        PropertyManagerForOTDB()->GetPropertyList(0x52f1b79, 0x21403e6, ok.AsPP());
        Property* u;
        if (ok.mpObject && ok->GetProperty(0x52f1c91, u)) {
            bool a = false;
            uint32_t g = 0;
            if (GetPropertyAsUint32(ok, 0x534676f, &g))
                a = IsPillRecordStale(0x534676f, g);
            ScratchSlots_s0055_98b0<3>();

            uint32_t* f = (uint32_t*)u->GetValue();
            uint32_t* h = f + u->GetItemCount();
            for (; f != h; ++f) {
                uint32_t assetID = *f;
                RefPtr<IRefObj> pAsset;
                if (mAssets.Find(assetID, pAsset.AsPP())) {
                    RefPtr<PropertyList> pAssetProps;
                    PropertyManagerForOTDB()->GetPropertyList(assetID, 0x21403e6, pAssetProps.AsPP());
                    Property* pParams;
                    if (pAssetProps.mpObject && pAssetProps->GetProperty(0x52f2304, pParams)) {
                        LoadAssetParameters(pAsset.mpObject, pParams->GetItemCount(), pParams->GetValue(), a);
                        TouchAsset(assetID, 1);
                    }
                }
            }

            Property* p;
            if (ok->GetProperty(0x52f2455, p)) {
                f = (uint32_t*)u->GetValue();
                float* t = (float*)p->GetValue();
                float* r = t + p->GetItemCount();
                for (; t != r && f != h; ++f, ++t) {
                    mClassifierWeights.insert(eastl::make_pair(*f, *t));
                }
            }
            WritePillRecord(0x534676f, g);
            ScratchSlots_s0055_98b0<12>();
        }

        AddPriorityConstraint(FunctionalMatch::Constraint_s0055_98b0(0x5dc0b88, FunctionalMatch::kEquals_s0055_98b0, 0), 0);
        AddPriorityConstraint(FunctionalMatch::Constraint_s0055_98b0(0x5dc0b88, FunctionalMatch::kEquals_s0055_98b0, 1), 0);
        AddPriorityConstraint(FunctionalMatch::Constraint_s0055_98b0(0x5dc0b88, FunctionalMatch::kEquals_s0055_98b0, 2), 0);

        if (LoadDatabase())
            return true;
    }
    return false;
}
}  // namespace SP

// @ 0x0055a550
namespace SP { namespace Audio {
uint32_t cCityMusicSummarizer::GetParamId(uint32_t index)
{
    static const uint32_t s_table[8] = {
        0x2399be55u, 0x2b978c46u, 0x24682294u, 0x476a98c7u,
        0x438f6347u, 0x3d97a8e4u, 0x04f684a4u, 0x366a930du
    };
    if (index < 8)
        return s_table[index];
    return 0xffffffff;
}
}}  // namespace SP::Audio

// @ 0x0055a580
namespace SP { namespace Audio {
void c55a580::sub()
{
}
}}  // namespace SP::Audio

// @ 0x0055a9d0
namespace SP { namespace Audio {
uint32_t cCityMusicSummarizer::GetParamType(uint32_t index)
{
    static const uint32_t s_table[6] = {
        0x2399be55u, 0x2b978c46u, 0x24682294u, 0x476a98c7u,
        0x438f6347u, 0x3d97a8e4u
    };
    if (index < 6)
        return s_table[index];
    return 0xffffffff;
}
}}  // namespace SP::Audio

// @ 0x0055aa00
namespace SP { namespace Audio {
bool cCityMusicSummarizer::ExtractParameters(int a, void* b)
{
    return false;
}
}}  // namespace SP::Audio

// @ 0x0055aac0
namespace SP {
void cFunctionalTestCheat_s0055_aac0::Execute(EA::ArgScript::cArguments_s0055_aac0& args)
{
    bool bDoGetParams = false;
    ResourceKey_s0055_aac0 checkKey;
    const char* const* va;

    if (args.HasArgument("get_key_params") && (va = args.OptionArguments("get_key_params", 1)) != 0) {
        if (::SPKeyFromName((::ResKey*)&checkKey, va[0], 0, 0))
            bDoGetParams = true;
        else
            EA::ArgScript::Output(mParser, "Couldn't parse %s as a key\n", va[0]);
    }

    if (args.HasArgument("get_id_params") && (va = args.OptionArguments("get_id_params", 1)) != 0) {
        uint64_t serverID = EA::StdC::StrtoU64(va[0], 0, 10);
        if (Pollen::AssetDirectory()->GetLocalKey(serverID, checkKey))
            bDoGetParams = true;
        else
            EA::ArgScript::Output(mParser,
                "That server ID (%s) doesn't seem to have been downloaded yet. Try:\npollen -get %s\n",
                va[0], va[0]);
    }

    if (args.HasArgument("query") && (va = args.OptionArguments("query", 1)) != 0) {
        KeyVector resultList;
        unsigned int nParameter, nValue;
        if (sscanf(va[0], "%x=%x", &nParameter, &nValue) == 2) {
            ((cISPObjectTemplateDB_s0055_aac0*)SP::ObjectTemplateDB())->FindAssetsV(resultList, ((Constraint_s0055_aac0*)&QueryConstraint())->Constraint_s0055_aac0::Constraint_s0055_aac0(nParameter, kEquals_s0055_aac0, nValue),
                                            ((Constraint_s0055_aac0*)&QueryConstraint())->Constraint_s0055_aac0::Constraint_s0055_aac0(kEndConstraint_s0055_aac0));
        }
        if (!resultList.empty()) {
            ResourceKey_s0055_aac0* it = resultList.begin();
            ResourceKey_s0055_aac0* itEnd = resultList.end();
            for (; it != itEnd; ++it) {
                const ResourceKey_s0055_aac0& assetKey = *it;
                eastl::string msg;
                GetAssetMetadata(assetKey, msg);
                EA::ArgScript::Output(mParser, "Asset (T:0x%08x G:0x%08x I:0x%08x)\n",
                                      assetKey.mTypeID, assetKey.mGroupID, assetKey.mInstanceID);
                if (!msg.empty())
                    EA::ArgScript::Output(mParser, "%s\n", msg.c_str());
                else
                    EA::ArgScript::Output(mParser, "Couldn't find metadata\n\n");
            }
        } else {
            EA::ArgScript::Output(mParser, "Query returned no matches\n");
        }
#pragma inline_depth(0)
    }
#pragma inline_depth()

    if (args.HasArgument("test_asset") && (va = args.OptionArguments("test_asset", 2)) != 0 &&
        ::SPKeyFromName((::ResKey*)&checkKey, va[0], 0, 0)) {
        unsigned int nParameter, nValue;
        if (sscanf(va[1], "%x=%x", &nParameter, &nValue) == 2) {
            eastl::allocator_tag();
            if (((cISPObjectTemplateDB_s0055_aac0*)SP::ObjectTemplateDB())->TestAsset(checkKey, ((Constraint_s0055_aac0*)&QueryConstraint())->Constraint_s0055_aac0::Constraint_s0055_aac0(nParameter, kEquals_s0055_aac0, nValue)))
                EA::ArgScript::Output(mParser, "Yes\n\n");
            else
                EA::ArgScript::Output(mParser, "No\n\n");
        }
    }

    if (args.HasArgument("touch") && (va = args.OptionArguments("touch", 1)) != 0 &&
        ::SPKeyFromName((::ResKey*)&checkKey, va[0], 0, 0)) {
        ((cISPObjectTemplateDB_s0055_aac0*)SP::ObjectTemplateDB())->TouchAsset(checkKey);
    }

    ScratchSlots<4>();
    if (bDoGetParams) {
        ResourceKey_s0055_aac0 paramsKey = checkKey;
        paramsKey.mTypeID = 0x2d5c9af;
        IntrusivePtr_s0055_aac0<EA::ResourceMan::IResource> res;
        if (((EA::ResourceMan::IResourceManager_s0055_aac0*)SP::ResourceManager())->GetResource(paramsKey, &res, 0, 0, 0, 0)) {
            cAssetSummary* pSummary = (cAssetSummary*)::FUN_00564ed0((IObjV**)&res.mpObject);
            DeclareParam_s0055_aac0* itCur = pSummary->GetParameters().begin();
            DeclareParam_s0055_aac0* itEnd = pSummary->GetParameters().end();
            if (itCur != itEnd) {
                for (; itCur != itEnd; ++itCur) {
                    if (itCur->mType == kInteger_s0055_aac0)
                        EA::ArgScript::Output(mParser, "0x%08x  =  %d\n", itCur->mParameter, itCur->mIntVal);
                    else
                        EA::ArgScript::Output(mParser, "0x%08x  =  %f\n", itCur->mParameter,
                                              (double)itCur->mFloatVal);
                }
            } else {
                EA::ArgScript::Output(mParser,
                    "That's weird. Asset %s is in the OTDB, but has no parameters\n", va[0]);
            }
        } else {
            EA::ArgScript::Output(mParser, "Asset %s is not in the OTDB\n", va[0]);
        }
    }

    if (args.HasFlag("reindex"))
        ((cISPObjectTemplateDB_s0055_aac0*)SP::ObjectTemplateDB())->Reindex(true, false);

    if (args.HasFlag("stress")) {
        EA::Random::RandomLinearCongruential_s0055_aac0 random(1);
        StressQuery query;
        StressResultList resultList;
        float fVal;

        // Float parameters.
        for (unsigned int i = 0; i < 20; i++) {
            query.clear();

            fVal = (float)(random.RandomDoubleUniform() * 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x7358629a, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x2f05c58, kWithin, (float)random.RandomUint32Uniform(2), 0.00001f));
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x2f05c59, kWithin, (float)random.RandomUint32Uniform(2), 0.00001f));

            fVal = (float)(random.RandomDoubleUniform() * 16.0 + 9.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x2f05c5e, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));
            fVal = (float)(random.RandomDoubleUniform() * 5.0 + 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x2f05c5f, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));
            fVal = (float)(random.RandomDoubleUniform() * 5.0 + 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x2f05c60, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));
            fVal = (float)(random.RandomDoubleUniform() * 5.0 + 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x2f05c61, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));

            fVal = (float)(random.RandomUint32Uniform(3) * 2);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x3fea1c0, kBetween_s0055_aac0, fVal - 0.5f, fVal + 0.5f));

            fVal = (float)(random.RandomDoubleUniform() * 5.0 + 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x3fea210, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));
            fVal = (float)(random.RandomDoubleUniform() * 5.0 + 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x3fea1a0, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));
            fVal = (float)(random.RandomDoubleUniform() * 5.0 + 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x4ab3bd8, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));
            fVal = (float)(random.RandomDoubleUniform() * 5.0 + 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x4ab3bd9, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));
            fVal = (float)(random.RandomDoubleUniform() * 5.0 + 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x4ab3bda, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));
            fVal = (float)(random.RandomDoubleUniform() * 5.0 + 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0x4ab3bdb, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));
            fVal = (float)(random.RandomDoubleUniform() * 5.0 + 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0xf42136d5, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));
            fVal = (float)(random.RandomDoubleUniform() * 5.0 + 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0xf42136d6, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));
            fVal = (float)(random.RandomDoubleUniform() * 5.0 + 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0xf42136d7, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));
            fVal = (float)(random.RandomDoubleUniform() * 5.0 + 2.5);
            ScratchSlots<2>();
            query.push_back(Constraint_s0055_aac0(0xf42136d8, kBetween_s0055_aac0, fVal - 7.5f, fVal + 7.5f));

            ((cISPObjectTemplateDB_s0055_aac0*)SP::ObjectTemplateDB())->FindAssets((KeyVector&)resultList, 10, query);
        }

        // Integer parameters.
        ScratchSlots<3>();
        for (unsigned int j = 0; j < 15; j++) {
            for (int k = 0; kStressIntegerPairs[k].a != -1; k++) {
                query.clear();
                ScratchSlots<2>();
                query.push_back(Constraint_s0055_aac0(0x2dd90af, kEquals_s0055_aac0, kStressIntegerPairs[k].a));
                ScratchSlots<4>();
                query.push_back(((Constraint_s0055_aac0*)&QueryConstraint())->Constraint_s0055_aac0::Constraint_s0055_aac0(0x2dc9d1e, kEquals_s0055_aac0, kStressIntegerPairs[k].b));
                ((cISPObjectTemplateDB_s0055_aac0*)SP::ObjectTemplateDB())->FindAssets((KeyVector&)resultList, 10, query);
            }
        }
#pragma inline_depth(0)
    }
#pragma inline_depth()
    ScratchSlots<5>();
}
}  // namespace SP

// @ 0x0055beb0
namespace SP {
const char* cFunctionalTestCheat_s0055_beb0::Description(int index)
{
    if (index == 0)
        return "Used to debug OTDB parameters";
    else
        return "\n-get_key_params <SPID key name>\n   dump otdb parameters associated with the given file/key\n"
               "-get_id_params <SPID key name>\n   dump otdb parameters associated with the given server id, if that asset has been downloaded.\n"
               "-query <parameter GUID=Value>\n   list all assets that satisfy the equal constraint\n"
               "-test_asset <SPID key name> <parameter GUID=Value>\n   check to see if the given asset key satisfies the given equality constraint\n"
               "-touch <SPID key name>\n   touch asset's last access date time\n"
               "-reindex\n   force otdb re-index.\n";
}
}  // namespace SP

// @ 0x0055bee0
namespace SP {
bool cFunctionalTestCheat_s0055_beb0::IsEnabled()
{
    return true;
}
}  // namespace SP

// @ 0x0055bf10
cResFinal_s0055_beb0::cResFinal_s0055_beb0()
{}

// @ 0x0055bf50
cSummarizerFinal_s0055_beb0::cSummarizerFinal_s0055_beb0()
{}

// @ 0x0055bfb0
bool SP::cSPObjectTemplateDB_s0055_beb0::Shutdown()
{
    SP::cICheatManager* manager = SP::CheatManager();
    if (manager)
        manager->Remove("otdb_test");
    IMessageServer_s0055_beb0* pMessageServer = (IMessageServer_s0055_beb0*)EA::Messaging::GetServer();
    if (pMessageServer) {
        pMessageServer->RemoveHandler(static_cast<IHandlerRC_s0055_beb0*>(this), 0xca665fa7, 0xffffd8f1);
        pMessageServer->RemoveHandler(static_cast<IHandlerRC_s0055_beb0*>(this), 0x1a7f758, 0xffffd8f1);
        pMessageServer->RemoveHandler(static_cast<IHandlerRC_s0055_beb0*>(this), 0x165e841, 0xffffd8f1);
        pMessageServer->RemoveHandler(static_cast<IHandlerRC_s0055_beb0*>(this), 0x5132ed1, 0xffffd8f1);
        pMessageServer->RemoveHandler(static_cast<IHandlerRC_s0055_beb0*>(this), 0x5132eec, 0xffffd8f1);
        pMessageServer->RemoveHandler(static_cast<IHandlerRC_s0055_beb0*>(this), 0x3743e04, 0xffffd8f1);
        pMessageServer->RemoveHandler(static_cast<IHandlerRC_s0055_beb0*>(this), 0x212d3e7, 0xffffd8f1);
        pMessageServer->RemoveHandler(static_cast<IHandlerRC_s0055_beb0*>(this), 0x680c633, 0xffffd8f1);
        pMessageServer->RemoveHandler(static_cast<IHandlerRC_s0055_beb0*>(this), 0x4c6f86a, 0xffffd8f1);
        pMessageServer->RemoveHandler(static_cast<IHandlerRC_s0055_beb0*>(this), 0x64e331c, 0xffffd8f1);
    }
    int nCmds = 1;
    GetCommandServer_s0055_beb0()->RegisterCommands(sCommandInfos_s0055_beb0, nCmds);
    for (int i = 0; i < nCmds; ++i)
        pMessageServer->RemoveHandler(static_cast<IHandlerRC_s0055_beb0*>(this), *(uint32_t*)(sCommandInfos_s0055_beb0 + i * 12), 0xffffd8f1);
    mpAuto = 0;
    mTable.Clear();
    mFlag40 = 0;
    SetMode("Production");
    return true;
}

// @ 0x0055c2e0
__declspec(noinline) bool SP::cSPObjectTemplateDB_s0055_beb0::RandomizeFirstN(ParamVec<Key3>* v, int n)
{
    Key3* i = v->mpBegin;
    Key3* pos = v->mpEnd;
    int count = 0;
    for (; count != n && i != pos; ++i, ++count) {
        Key3* swap = i + mRandom.RandomUint32Uniform((uint32_t)(pos - i));
        Key3 pEnd = *i;
        *i = *swap;
        *swap = pEnd;
    }
    if (i != pos)
        v->truncate(n);
    ScratchSlots_s0055_beb0<11>();
    return !v->empty();
}

// @ 0x0055c3c0
bool SP::cSPObjectTemplateDB_s0055_beb0::HandleMessage(uint32_t msgID, void* msg)
{
    Key3 p;
    void* res;
    Key3 y;
    IMessage* n;
    uint32_t u;
    MsgData* f;
    uint32_t* idx;
    uint32_t* tot;
    char len[8];
    uint32_t end[5];
    uint32_t pad;
    uint32_t* sum;
    ScratchSlots_s0055_beb0<4>();
    switch (msgID) {
    case 0xca665fa7:
    case 0x1a7f758:
    case 0x165e841:
    case 0x5132ed1: {
        p = *(Key3*)msg;
        if (IsObjectKnown(&p))
            SP::MessageServer()->Post(0x9421c619, msg, 0);
        break;
    }
    case 0x64e331c: {
        res = msg;
        FUN_00561220(res);
        break;
    }
    case 0x5132eec: {
        y = *(Key3*)msg;
        Reload(&y, 0);
        break;
    }
    case 0x264a132: {
        FUN_0055e190(1, 0);
        n = (IMessage*)msg;
        n->GetSource()->Dispatch(0);
        break;
    }
    case 0x3743e04: {
        CheckForMinPopulations();
        if (!mVec.empty()) {
            idx = mVec.mpEnd;
            tot = mVec.mpBegin;
            for (sum = tot; sum != idx; ++sum) {
                mSet.insert(len, sum);
            }
            mVec.clear();
        }
        break;
    }
    case 0x212d3e7:
    case 0x680c633:
        if (mDirty) {
            FUN_00560470();
            mDirty = 0;
        }
        SP::GetSaveArea_s0055_beb0(0x11ac19c)->Save();
        break;
    case 0x4c6f86a: {
        f = (MsgData*)msg;
        u = (*f)[0].a;
        SetMode((const char*)u);
        break;
    }
    }
    return true;
}

// @ 0x0055c640
namespace SP {
Editor::ObjectTemplateDB_s0055_beb0* CreateObjectTemplateDB()
{
    return new ("Editor/ObjectTemplateDB", 0, 0, 0, 0) Editor::ObjectTemplateDB_s0055_beb0();
}
}  // namespace SP

// @ 0x0055c690
void* SP::cSPObjectTemplateDB_s0055_beb0::AsInterface(uint32_t type)
{
    switch (type) {
    case 0x4ed03fd:
        return this;
    case 0x4ed5013:
        return static_cast<cIMatchTuning_s0055_beb0*>(this);
    case 0xee3f516e:
        return this;
    }
    return 0;
}

// @ 0x0055c6f0
__declspec(noinline) bool SaveAssetParameters(const ResKey* key, const ParamVec<AssetParam>* params, const ParamVec<ExtraParam>* extra)
{
    bool ok = false;
    IRecordArea* area = SP::GetSaveArea_s0055_beb0(0x11ac19c);
    if (area) {
        ARC_s0055_beb0<IRecord> pKey;
        ResKey pEnd = *key;
        pEnd.type = 0x2d5c9af;
        pKey.Reset();
        if (area->OpenRecord(&pEnd, &pKey.mp, 2, 2, 1, 0)) {
            IStream_s0055_beb0* pStream = pKey->GetStream();
            ok = WriteU32(pStream, 4);
            ok = ok && WriteU32(pStream, params->size());
            for (const AssetParam* saveKey = params->mpBegin, *result = params->mpEnd; saveKey != result && ok; ++saveKey) {
                const AssetParam* n = saveKey;
                ok = ok && WriteU32(pStream, n->id);
                ok = ok && WriteU32(pStream, n->type);
                switch (n->type) {
                case 0x2e1a75d:
                    ok = ok && WriteU32(pStream, n->val.i);
                    break;
                case 0x2e1a7ff:
                    ok = ok && WriteF32(pStream, n->val.f);
                    break;
                default:
                    ok = false;
                    break;
                }
            }
            ok = ok && WriteExtraParameters(pStream, extra);
            pKey->Close();
        }
    }
    return ok;
}

// @ 0x0055c9e0
bool WriteExtraParameters(IStream_s0055_beb0* s, const ParamVec<ExtraParam>* v)
{
    const ExtraParam* b;
    const ExtraParam* cur;
    bool bSuccess = true;
    uint32_t pEntry = v->size();
    bSuccess = bSuccess && WriteU32(s, pEntry);
    for (b = v->mpBegin, cur = v->mpEnd; bSuccess && b != cur; ++b) {
        const ExtraParam* p = b;
        bSuccess = bSuccess && WriteU32(s, p->a);
        bSuccess = bSuccess && WriteU32(s, p->b);
        bSuccess = bSuccess && WriteF32(s, p->c);
    }
    return bSuccess;
}

// @ 0x0055cb50
bool LoadAssetParameters(IStream_s0055_beb0* s, ParamVec<AssetParam>* params, ParamVec<ExtraParam>* extra)
{
    ScratchSlots_s0055_beb0<10>();
    uint32_t iter;
    bool bSuccess = false;
    bSuccess = ReadI32(s, &iter);
    bSuccess = bSuccess && iter >= 4;
    if (!bSuccess)
        return false;
    int e;
    if (bSuccess && ReadI32(s, &e)) {
        params->resize(e);
        bSuccess = e != 0;
        for (AssetParam* ver = params->mpBegin, *entry = params->mpEnd; ver != entry && bSuccess; ++ver) {
            AssetParam* pEnd2 = ver;
            bSuccess = bSuccess && ReadI32(s, &pEnd2->id);
            uint32_t pEnd;
            bSuccess = bSuccess && ReadI32(s, &pEnd);
            pEnd2->type = pEnd;
            switch (pEnd2->type) {
            case 0x2e1a75d:
                bSuccess = bSuccess && ReadI32(s, &pEnd2->val);
                break;
            case 0x2e1a7ff:
                bSuccess = bSuccess && ReadI32(s, &pEnd2->val);
                break;
            default:
                bSuccess = false;
                break;
            }
        }
    }
    if (extra)
        bSuccess = bSuccess && LoadExtraParameters(s, extra, iter);
    return bSuccess;
}

// @ 0x0055cd90
__declspec(noinline) bool LoadAssetParametersFromKey(const ResKey* key, ParamVec<AssetParam>* params, ParamVec<ExtraParam>* extra)
{
    bool ok = false;
    ScratchSlots_s0055_beb0<4>();
    ((Vec12*)params)->erase((T12*)params->mpBegin, (T12*)params->mpEnd);
    IRecordArea* area = EA::ResourceMan::GetManager_s0055_beb0()->GetRecordArea(key);
    if (area) {
        ARC_s0055_beb0<IRecord> rec;
        rec.Reset();
        if (area->OpenRecord(key, &rec.mp, 1, 3, 1, 0)) {
            IStream_s0055_beb0* s = rec->GetStream();
            ok = LoadAssetParameters(s, params, extra);
            rec->Close();
        }
    }
    return ok;
}

namespace ce8055 {
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
namespace eastl {
struct allocator_s0055ce80 { allocator_s0055ce80() {} };
struct sp_vector_allocator_s0055ce80 : public allocator_s0055ce80 {
    sp_vector_allocator_s0055ce80() {}
    const char* mpName;
    uint32_t mFlags;
};
struct random_access_iterator_tag_s0055ce80 { random_access_iterator_tag_s0055ce80() {} };
struct false_type_s0055ce80 { false_type_s0055ce80() {} };
template<typename T, typename A = allocator_s0055ce80>
class vector_s0055ce80 {
public:
    typedef T* iterator;
    typedef T value_type;
    T* mpBegin; T* mpEnd; T* mpCapacity;
    A mAllocator;
    vector_s0055ce80() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator() { ScratchSlots<1>(); }
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    size_t size() const { return mpEnd - mpBegin; }
    T& operator[](size_t n) { return *(mpBegin + n); }
    iterator erase(iterator first, iterator last);
    iterator erase(iterator position);
    void clear() { ScratchSlots<6>(); erase(mpBegin, mpEnd); }
    template<typename It> void DoAssignFromIterator(It first, It last, random_access_iterator_tag_s0055ce80);
    template<typename It> void assign(It first, It last) {
        false_type_s0055ce80 bIsIntegral;
        false_type_s0055ce80 bIsPOD;
        DoAssignFromIterator(first, last, random_access_iterator_tag_s0055ce80());
    }
    void reserve(size_t n);
    void push_back(const T& value);
    iterator insert(iterator position, const T& value);
    void DoInsertValues(iterator position, size_t n, const T& value);
    void insert(iterator position, size_t n, const T& value) { DoInsertValues(position, n, value); }
    void resize(size_t n);
};
template<typename T, typename A>
void vector_s0055ce80<T, A>::resize(size_t n) {
    if (n > (size_t)(mpEnd - mpBegin))
        insert(mpEnd, n - (size_t)(mpEnd - mpBegin), value_type());
    else
        erase(mpBegin + n, mpEnd);
    ScratchSlots<6>();
}
}
}
namespace EA { namespace IO {
bool ReadInt32(IStream* pStream, int32_t* pData, uint32_t count, int endian);   // 0x0093a780
}}
struct WeightedID2_s0055ce80 { uint32_t mID; uint32_t mIndex; float mWeight; };
struct WeightedIDVec {
    ce8055::eastl::vector_s0055ce80<WeightedID2_s0055ce80, ce8055::eastl::sp_vector_allocator_s0055ce80> mEntries;  // +0x00
    char pad14[4];
    float mTotal;                                                     // +0x18
};
// @ 0x0055ce80
namespace SP {
bool FUN_0055ce80(void* pStream, WeightedIDVec* pOut) {
    bool ok = true;
    int count;
    ScratchSlots<11>();
    ok = ok && EA::IO::ReadInt32((EA::IO::IStream*)pStream, &count, 1, 0);
    if (ok)
        pOut->mEntries.resize(count);
    char* base = (char*)pOut->mEntries.mpBegin;
    for (uint32_t i = 0; ok && i < (uint32_t)count; ++i) {
        char* entry = base + i * 0xc;
        ok = ok && EA::IO::ReadInt32((EA::IO::IStream*)pStream, (int*)(entry), 1, 0);
        ok = ok && EA::IO::ReadInt32((EA::IO::IStream*)pStream, (int*)(entry + 4), 1, 0);
        ok = ok && EA::IO::ReadInt32((EA::IO::IStream*)pStream, (int*)(entry + 8), 1, 0);
        pOut->mTotal += *(float*)(entry + 8);
    }
    return ok;
}
}
struct RKey_s55cff0 { uint32_t mInstanceID; uint32_t mTypeID; uint32_t mGroupID;
                      RKey_s55cff0() : mInstanceID(0), mTypeID(0), mGroupID(0) {} };
struct Entry12_s55cff0 { uint32_t mValue; uint32_t mType; uint32_t mKey; };
typedef bool (__thiscall *GetAt58Fn_s55cff0)(void* self, void* key);
uint32_t EditorEntityToResourceType(uint32_t code, uint8_t useSpecial);   // 0x004bbd20
// @ 0x0055d230
namespace SP {
char cSPObjectTemplateDB_s0055_ce80::FUN_0055d230(int index, void* pList)
{
    char result = 0;
    ParamTables* tables = reinterpret_cast<ParamTables*>(this);
    SmallVec<ParamEntry>* list = reinterpret_cast<SmallVec<ParamEntry>*>(pList);
    eastl::allocator_s0055_ce80 allocator_s0055_ce80;

    ParamEntry* it = list->mpBegin;
    ParamEntry* last = list->mpEnd;
    for (; it != last; ++it) {
        ParamEntry* entry = it;
        if (entry->mType == 0x2e1a75d) {
            // tables->mGroupParams[entry->mValue][entry->mKey].insert(index)
            ParamTree emptyInner;
            emptyInner.TreeCtor(&allocator_s0055_ce80);
            PairU32Tree tmpPair;
            tmpPair.PairCtor(&entry->mValue, &emptyInner);
            emptyInner.TreeDestroy(emptyInner.mAnchor.mpNodeParent);

            PairU32Tree pairCopy;
            pairCopy.mKey = tmpPair.mKey;
            pairCopy.ValueCopy(&tmpPair.mValue);
            IterBoolResult inserted;
            tables->mGroupParams.InsertGroupParam(&inserted, &pairCopy, 0);
            ParamTree* inner = &reinterpret_cast<PairU32Tree*>(inserted.mIter.Deref())->mValue;
            pairCopy.mValue.TreeDestroy(pairCopy.mValue.mAnchor.mpNodeParent);
            tmpPair.mValue.TreeDestroy(tmpPair.mValue.mAnchor.mpNodeParent);

            U32Set_s0055_ce80 emptySet;
            emptySet.SetCtor(&allocator_s0055_ce80);
            PairU32Set tmpSetPair;
            tmpSetPair.PairCtor(&entry->mKey, &emptySet);
            emptySet.DoDestroyValues();

            PairU32Set setPairCopy;
            setPairCopy.mKey = tmpSetPair.mKey;
            setPairCopy.mValue.SetCopy(&tmpSetPair.mValue);
            IterBoolResult insertedSet;
            inner->InsertIndexU32(&insertedSet, &setPairCopy, 0);
            U32Set_s0055_ce80* set = &reinterpret_cast<PairU32Set*>(insertedSet.mIter.Deref())->mValue;
            setPairCopy.mValue.DoDestroyValues();
            tmpSetPair.mValue.DoDestroyValues();

            IterBoolResult insertedIndex;
            set->Insert(&insertedIndex, &index);

            // Subtype 0x2dc9d1e records the entry key as the asset's model subtype.
            if (entry->mValue == 0x2dc9d1e)
                this->mAssetList[index].mnModelSubtype = entry->mKey;

            // Groups already known to the DB also copy the key into the asset's group set.
            IterRange known;
            tables->mKnownGroupIDs.EqualRange(&known, &entry->mValue);
            if (known.mFirst.mpNode != known.mSecond.mpNode) {
                IterBoolResult addedGroup;
                U32Set_s0055_ce80* groupIDs = reinterpret_cast<U32Set_s0055_ce80*>(&this->mAssetList[index].mGroupIDs);
                groupIDs->Insert(&addedGroup, &entry->mKey);
            }
            result = 1;
        } else if (entry->mType == 0x2e1a7ff) {
            // tables->mWeightedParams[entry->mValue][entry->mWeight].insert(index)
            ParamTree emptyInner;
            emptyInner.TreeCtor(&allocator_s0055_ce80);
            PairU32Tree2 tmpPair;
            tmpPair.PairCtor(&entry->mValue, &emptyInner);
            emptyInner.TreeDestroy(emptyInner.mAnchor.mpNodeParent);

            PairU32Tree2 pairCopy;
            pairCopy.mKey = tmpPair.mKey;
            pairCopy.ValueCopy(&tmpPair.mValue);
            IterBoolResult inserted;
            tables->mWeightedParams.InsertWeightedParam(&inserted, &pairCopy, 0);
            ParamTree* inner = &reinterpret_cast<PairU32Tree2*>(inserted.mIter.Deref())->mValue;
            pairCopy.mValue.TreeDestroy(pairCopy.mValue.mAnchor.mpNodeParent);
            tmpPair.mValue.TreeDestroy(tmpPair.mValue.mAnchor.mpNodeParent);

            U32Set_s0055_ce80 emptySet;
            emptySet.SetCtor(&allocator_s0055_ce80);
            PairF32Set tmpWeightPair;
            tmpWeightPair.mKey = entry->mWeight;
            tmpWeightPair.mValue.SetCopy(&emptySet);
            emptySet.DoDestroyValues();

            PairF32Set weightPairCopy;
            weightPairCopy.mKey = tmpWeightPair.mKey;
            weightPairCopy.mValue.SetCopy(&tmpWeightPair.mValue);
            IterBoolResult insertedSet;
            inner->InsertIndexFloat(&insertedSet, &weightPairCopy, 0);
            U32Set_s0055_ce80* set = &reinterpret_cast<PairF32Set*>(insertedSet.mIter.Deref())->mValue;
            weightPairCopy.mValue.DoDestroyValues();
            for (uint32_t* p = tmpWeightPair.mValue.mpBegin; p < tmpWeightPair.mValue.mpEnd; ++p) {
            }
            tmpWeightPair.mValue.FreeBuffer();

            IterBoolResult insertedIndex;
            set->Insert(&insertedIndex, &index);
            result = 1;
        }
    }
    return result;
}
}  // namespace SP

namespace SP {
namespace otdb_55d790 {
template <int N> inline void ScratchSlots() { unsigned int s[N]; }
struct It {
    void* mpNode;
    It(void* pAnchor);                                     // 0x00566c50
    It(const It& x);                                       // 0x005673e0
    __forceinline char* Deref();                                         // 0x00564f50
};
inline bool operator!=(const It& a, const It& b) { return a.mpNode != b.mpNode; }
struct IndexSet {
    __forceinline void erase(void* const& key) { ((eastl_s00553_cc0::vector_set<uint32_t>*)this)->erase(*(const uint32_t*)&key); }                          // 0x005540d0
    __forceinline bool empty() const { return ((const VectorU32*)this)->empty(); }                                    // 0x00526430
};
struct InnerTree {
    uint32_t mCompare;
    char mAnchor[0x10];
    It findKey(const uint32_t& key);                       // 0x00564ab0
    It findWeight(const float& key);                       // 0x00564bf0
    It end() { return It(&mAnchor); }
    It DoErase(It pos);                                    // 0x00566570
    It erase(It pos) { return DoErase(pos); }
};
struct OuterTree {
    uint32_t mCompare;
    char mAnchor[0x10];
    It find(const uint32_t& key);                          // 0x00564b50
    It end() { return It(&mAnchor); }
};
struct Tables {
    char pad00[0xf4];
    OuterTree mGroupParams;                                // +0xf4
    char pad108[0x110 - 0xf4 - sizeof(OuterTree)];
    OuterTree mWeightedParams;                             // +0x110
};
struct EntryList {
    ParamEntry* mpBegin;
    ParamEntry* mpEnd;
    __forceinline bool empty() const { return ((const VectorU32*)this)->empty(); }                                    // 0x00526430
};
}  // namespace otdb_55d790
// @ 0x0055d790
__declspec(noinline) bool cSPObjectTemplateDB_s0055_ce80::FUN_0055d790(void* pKey, void* pList)
{
    using namespace otdb_55d790;
    bool result = !((EntryList*)pList)->empty();
    ParamEntry* it = ((EntryList*)pList)->mpBegin;
    ParamEntry* last = ((EntryList*)pList)->mpEnd;
    for (; it != last; ++it) {
        ParamEntry* entry = it;
        switch (entry->mType) {
        case 0x2e1a75d: {
            It found = ((Tables*)this)->mGroupParams.find(entry->mValue);
            if (found != ((Tables*)this)->mGroupParams.end()) {
                InnerTree* inner = (InnerTree*)(found.Deref() + 4);
                It foundKey = inner->findKey(entry->mKey);
                if (foundKey != inner->end()) {
                    IndexSet* set = (IndexSet*)(foundKey.Deref() + 4);
                    set->erase(pKey);
                    if (set->empty()) {
                        ScratchSlots<8>();
                        inner->erase(foundKey);
                    }
                }
            } else
                result = false;
            break;
        }
        case 0x2e1a7ff: {
            It found2 = ((Tables*)this)->mWeightedParams.find(entry->mValue);
            if (found2 != ((Tables*)this)->mWeightedParams.end()) {
                InnerTree* inner2 = (InnerTree*)(found2.Deref() + 4);
                It foundSet2 = inner2->findWeight(entry->mWeight);
                if (foundSet2 != inner2->end()) {
                    IndexSet* set2 = (IndexSet*)(foundSet2.Deref() + 4);
                    set2->erase(pKey);
                    if (set2->empty()) {
                        ScratchSlots<18>();
                        inner2->erase(foundSet2);
                    }
                }
            } else
                result = false;
            break;
        }
        default:
            result = false;
        }
    }
    return result;
}
}  // namespace SP

namespace SP {
namespace otdb_55d9e0 {
template <int N> inline void ScratchSlots() { unsigned int s[N]; }
struct FalseType {};
struct RawPair {
    uint32_t first;
    IRefObj_s0055_ce80* second;
    RawPair(const uint32_t& a, IRefObj_s0055_ce80* const& b) : first(a), second(b) {}
};
inline RawPair make_pair(uint32_t a, IRefObj_s0055_ce80* b) { return RawPair(a, b); }
struct RefPtr {
    IRefObj_s0055_ce80* mp;
    RefPtr(IRefObj_s0055_ce80* p) : mp(p) { if (mp) mp->AddRef(); }
    ~RefPtr() { if (mp) mp->Release(); }
};
struct ValuePair {
    uint32_t first;
    RefPtr second;
    ValuePair(const RawPair& x) : first(x.first), second(x.second) {}
};
struct Iter { void* mpNode; Iter() {} };
struct IterBool { void* mpNode; bool second; IterBool() {} };
struct ClassTree {
    Iter DoInsertKey(const ValuePair& value, FalseType);          // AddKey0
    Iter insert(const ValuePair& value) { return DoInsertKey(value, FalseType()); }
};
struct KeySet {
    IterBool insert(const uint32_t& key);                         // AddKey1
};
}  // namespace otdb_55d9e0
// @ 0x0055d9e0
__declspec(noinline) char cSPObjectTemplateDB_s0055_ce80::FUN_0055d9e0(void* pObj, int count, void* pItems, char flag)
{
    using namespace otdb_55d9e0;
    char result = 0;
    if (pObj != 0) {
        bool add = (unsigned char)flag ||
                   IsPillRecordStale(((IRefObj_s0055_ce80*)pObj)->GetA(), ((IRefObj_s0055_ce80*)pObj)->GetB());
        for (unsigned int i = 0; i < (unsigned int)count; ++i) {
            uint32_t item = ((uint32_t*)pItems)[i];
            ((ClassTree*)((char*)this + 0x208))->insert(ValuePair(make_pair(item, (IRefObj_s0055_ce80*)pObj)));
            if (add)
                ((KeySet*)((char*)this + 0x228))->insert(item);
            result = 1;
            ScratchSlots<9>();
        }
    }
    return result;
}
}  // namespace SP

namespace SP {
namespace otdb_55db30 {
template <int N> inline void ScratchSlots() { unsigned int s[N]; }
struct FalseType {};
struct RawPair {
    uint32_t first;
    IRefObj_s0055_ce80* second;
    RawPair(const uint32_t& a, IRefObj_s0055_ce80* const& b) : first(a), second(b) {}
};
inline RawPair make_pair(uint32_t a, IRefObj_s0055_ce80* b) { return RawPair(a, b); }
struct RefPtr {
    IRefObj_s0055_ce80* mp;
    RefPtr(IRefObj_s0055_ce80* p) : mp(p) { if (mp) mp->AddRef(); }
    ~RefPtr() { if (mp) mp->Release(); }
    RefPtr& operator=(IRefObj_s0055_ce80* p)
    {
        if (p != mp) {
            IRefObj_s0055_ce80* const pOld = mp;
            if (p)
                p->AddRef();
            mp = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct ValuePair {
    uint32_t first;
    RefPtr second;
    ValuePair(const RawPair& x) : first(x.first), second(x.second) {}
};
struct Iter { void* mpNode; Iter() {} };
struct IterBool { void* mpNode; bool second; IterBool() {} };
struct ClassTree {
    Iter DoInsertKey(const ValuePair& value, FalseType);          // AddKey0
    Iter insert(const ValuePair& value) { return DoInsertKey(value, FalseType()); }
};
struct KeySet {
    IterBool insert(const uint32_t& key);                         // AddKey1
};
}  // namespace otdb_55db30
// @ 0x0055db30
char cSPObjectTemplateDB_s0055_ce80::FUN_0055db30(void* pObj)
{
    using namespace otdb_55db30;
    bool result = false;
    if (pObj != 0) {
        if (((IRefObj_s0055_ce80*)pObj)->GetA() == 0x55a63a0)
            *(RefPtr*)((char*)this + 0x224) = (IRefObj_s0055_ce80*)pObj;
        bool isStale = IsPillRecordStale(((IRefObj_s0055_ce80*)pObj)->GetA(), ((IRefObj_s0055_ce80*)pObj)->GetB());
        int total = ((IRefObj_s0055_ce80*)pObj)->GetCount();
        result = total != 0;
        for (unsigned int i = 0; i < (unsigned int)total; ++i) {
            uint32_t item = ((IRefObj_s0055_ce80*)pObj)->GetItem(i);
            ((ClassTree*)((char*)this + 0x1ec))->insert(ValuePair(make_pair(item, (IRefObj_s0055_ce80*)pObj)));
            if (isStale)
                ((KeySet*)((char*)this + 0x228))->insert(item);
            ScratchSlots<9>();
        }
    }
    return result;
}
}  // namespace SP

// 0x0055eae0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0055eae0/s0055eae0.cpp
void* PaintStub::FUN_0055eae0(int* first, int count)
{
    void* this_ = this;
    *(void**)this_ = (void*)0x13eb394;
    *(void**)this_ = (void*)0x13f4af0;
    ((int*)this_)[1] = 0;
    ((int*)this_)[2] = 0;
    ((int*)this_)[3] = 0;
    unsigned char flag = 0xcc;   // the original reads an unwritten frame byte (the 0xcc stack fill)
    ((VecRangeStub*)((char*)this_ + 4))->FUN_00568740(first, first + count, flag);
    FUN_0050f0d0((void*)((int*)this_)[1], (void*)((int*)this_)[2]);
    return this_;
}

// @ 0x0055e190  sym=?Rebuild@Owner@rb@@QAE_N_N0@Z
extern char g_013eb394[]; // Skinner::PaintSystem base table
// @ 0x0055ec10
void* PaintStub::FUN_0055ec10(unsigned flags) {
    mValues.ClearAndFree();
    mVTable = g_013eb394;
    if (flags & 1)
        eastl::EASTL_allocator_deallocate(this);
    return this;
}

extern char g_013eb394[]; // Skinner::PaintSystem base table
extern "C" void EASTL_allocator_de190(void* p); // 0x00f47380
namespace eastl { struct allocator_e190 { allocator_e190() {} }; }
namespace rb {
struct input_iterator_tag_e190 {};
struct true_type_e190 {};
struct node_base_e190 { node_base_e190* mpRight; node_base_e190* mpLeft; node_base_e190* mpParent; uint32_t mColor; };
struct IdHead_e190 { uint32_t v; };
struct Key3 {                                                // ResourceKey-like {instance, type, group}
    IdHead_e190 a; uint32_t b, c;
    Key3() : a(), b(0), c(0) {}
};
template<typename T1, typename T2>
struct pair {
    T1 first; T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
    template<typename U, typename V>
    pair(const pair<U, V>& p) : first(p.first), second(p.second) {}
};
template<typename T1, typename T2>
inline pair<T1, T2> make_pair(T1 a, T2 b) { return pair<T1, T2>(a, b); }

struct Obj_e190 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual uint32_t Get10();
    virtual uint32_t Get14();
};
struct ObjPtr {
    Obj_e190* mpObject;
    operator Obj_e190*() const { return mpObject; }
};
struct MapValue { uint32_t first; ObjPtr second; };

struct iterator {                                            // rbtree_iterator<...>
    node_base_e190* mpNode;
    iterator(const node_base_e190* pNode);                        // 0x00566c50
    iterator(const iterator& x) : mpNode(x.mpNode) {}
    uint32_t& Key() const;                                   // 0x00564f50
    const uint32_t& operator*() const { return Key(); }
    iterator& operator++();                                  // 0x00422c50
    bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
};
struct const_iterator {
    node_base_e190* mpNode;
    const_iterator(const iterator& x);                       // 0x005673e0
    MapValue& operator*() const;                             // 0x00564f50
        const_iterator& operator++();
    bool operator!=(const const_iterator& x) const { return mpNode != x.mpNode; }
};
struct key_iterator {
    node_base_e190* mpNode;
    key_iterator(const node_base_e190* pNode);                    // 0x00566c50
    Key3& operator*() const;                                 // 0x00564f50
        key_iterator& operator++();
    bool operator!=(const key_iterator& x) const { return mpNode != x.mpNode; }
};
struct Tree {                                                // eastl::map<uint32_t, ObjPtr>
    uint32_t mCompare;
    node_base_e190 mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    iterator begin() { return iterator(mAnchor.mpLeft); }
    iterator end() { return iterator(&mAnchor); }
};

struct VecSet {                                              // eastl::vector_set<uint32_t>
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator;
    typedef uint32_t* iterator;
    typedef uint32_t value_type;
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const;                          // 0x00526430 (ICF alias)
    iterator insert(iterator position, const value_type& value);            // 0x00566060
    pair<iterator, iterator> equal_range(const uint32_t& k);                 // 0x00555980
    iterator erase(iterator first, iterator last);  // 0x00621f50 (eastl::vector::erase)
    iterator find(const uint32_t& k) {
        const pair<iterator, iterator> pairIts = equal_range(k);
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return end();
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct insert_iterator_a {
    VecSet* container; VecSet::iterator it;
    insert_iterator_a(VecSet& x, VecSet::iterator i) : container(&x), it(i) {}
    insert_iterator_a& operator=(const uint32_t& value);     // 0x00565a80
    insert_iterator_a& operator*() { return *this; }
    insert_iterator_a& operator++(int) { return *this; }
};
struct insert_iterator_b {
    VecSet* container; VecSet::iterator it;
    insert_iterator_b(VecSet& x, VecSet::iterator i) : container(&x), it(i) {}
    __forceinline insert_iterator_b& operator=(const uint32_t& value) {
        it = container->insert(it, value);
        ++it;
        return *this;
    }
    insert_iterator_b& operator*() { return *this; }
    insert_iterator_b& operator++(int) { return *this; }
};
inline insert_iterator_a inserter_a(VecSet& x, VecSet::iterator i) { return insert_iterator_a(x, i); }
inline insert_iterator_b inserter_b(VecSet& x, VecSet::iterator i) { return insert_iterator_b(x, i); }
template<typename In, typename Out>
inline Out copy(In first, In last, Out result, input_iterator_tag_e190) {
    for (; first != last; ++first)
        *result++ = *first;
    return result;
}

struct KeySet {                                              // eastl::set<Key3>
    uint32_t mCompare;
    node_base_e190 mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    KeySet(const eastl::allocator_e190& a = eastl::allocator_e190());  // 0x004b5980
    ~KeySet() { ScratchSlots<3>(); DoNukeSubtree(mAnchor.mpParent); }
    pair<key_iterator, bool> DoInsertValue(const Key3& value, true_type_e190);   // 0x004290c0
    pair<key_iterator, bool> insert(const Key3& value) { return DoInsertValue(value, true_type_e190()); }
    void DoNukeSubtree(node_base_e190* pNode);                    // 0x004e8a30
    bool empty() const { return mnSize == 0; }
    key_iterator begin() { ScratchSlots<1>(); return key_iterator(mAnchor.mpLeft); }
    key_iterator end() { ScratchSlots<1>(); return key_iterator(&mAnchor); }
};
struct KeyVec {                                              // eastl::vector<Key3>
    Key3* mpBegin; Key3* mpEnd; Key3* mpCapacity; uint32_t mAllocator; uint32_t mPad;
    KeyVec(const eastl::allocator_e190& a = eastl::allocator_e190());  // 0x00540470
    ~KeyVec();                                               // 0x00540520
    Key3* begin() { return mpBegin; }
    Key3* end() { ScratchSlots<2>(); return mpEnd; }
};
void SortKeys(Key3* first, Key3* last);                      // 0x004f6b70 eastl::sort, cdecl
inline void sort(Key3* first, Key3* last) { SortKeys(first, last); }
struct GroupId { uint32_t v; GroupId(uint32_t x) : v(x) {} };

struct IdVec { uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator; ~IdVec(); }; // 0x004e1bf0
struct PaintBase {
    void* mpVTable;
    ~PaintBase() { ScratchSlots<1>(); mpVTable = g_013eb394; }
};
struct PaintQuery : PaintBase {                              // Skinner::PaintSystem id filter
    IdVec mIds;
    uint32_t mPad;
    PaintQuery(const uint32_t* first, int count);            // 0x0055eae0
};
struct PaintManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void Query(KeyVec* out, PaintQuery* q, int flags);
};
PaintManager* GetPaintManager();                             // 0x0067dcd0
struct SaveArea {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void Flush();
};
__forceinline SaveArea* GetArea(uint32_t id) { return (SaveArea*)::SP_GetSaveArea(id); }

struct hnode { uint32_t first; uint32_t second; hnode* mpNext; };
struct hash_iterator_base {
    hnode* mpNode; hnode** mpBucket;
    hash_iterator_base(hnode* pNode, hnode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
struct hash_iterator : hash_iterator_base {
    hash_iterator(hnode** pBucket) : hash_iterator_base(*pBucket, pBucket) {}
    hnode* operator->() const { return mpNode; }
    hash_iterator& operator++() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
        return *this;
    }
    bool operator!=(const hash_iterator& x) const { return mpNode != x.mpNode; }
};
struct HashMap {                                             // eastl::hash_map<uint32_t, uint32_t>
    uint32_t mHash; hnode** mpBucketArray; uint32_t mnBucketCount; uint32_t rest[5];
    HashMap(const eastl::allocator_e190& a = eastl::allocator_e190()); // 0x005640f0
    ~HashMap();                                              // 0x005534b0
    pair<hash_iterator, bool> DoInsertValue(const pair<const uint32_t, uint32_t>& value, true_type_e190); // 0x00421a50
    pair<hash_iterator, bool> insert(const pair<const uint32_t, uint32_t>& value) { return DoInsertValue(value, true_type_e190()); }
    hash_iterator begin();                                   // 0x00564140
    hash_iterator end() { ScratchSlots<6>(); return hash_iterator(mpBucketArray + mnBucketCount); }
};
void WritePillRecord(uint32_t a, uint32_t b);                // 0x00558d50, cdecl
uint32_t EntityToResourceType(uint32_t modelType, int a);   // 0x004bbd20

struct Entry { Key3 key; uint32_t rest[17]; };
struct EntryVec { Entry* mpBegin; Entry* mpEnd; Entry* begin() { return mpBegin; } Entry* end() { return mpEnd; } };

struct Owner {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void AddKey(const Key3& key);
    virtual void SetKey(const Key3& key, int flags);
    uint32_t pad04[4];
    EntryVec mEntries;                                       // +0x14
    uint32_t pad1c[0x74];
    Tree mTreeA;                                             // +0x1ec
    Tree mTreeB;                                             // +0x208
    uint32_t mCompare224;
    VecSet mIds;                                             // +0x228
    bool HasChanged();                                       // 0x0055dfe0
    bool Rebuild(bool bForce, bool bSkipQuery);
};
}
__declspec(noinline) bool rb::Owner::Rebuild(bool bForce, bool bSkipQuery) {
    if (HasChanged() || bForce) {
        copy(mTreeA.begin(), mTreeA.end(), inserter_a(mIds, mIds.begin()), input_iterator_tag_e190());
        copy(mTreeB.begin(), mTreeB.end(), inserter_b(mIds, mIds.begin()), input_iterator_tag_e190());
    }
    KeySet keys;
    if (!mIds.empty()) {
        if (!bSkipQuery) {
            KeyVec x;
            PaintQuery k(mIds.begin(), mIds.size());
            GetPaintManager()->Query(&x, &k, 0);
            sort(x.begin(), x.end());
            Key3 u;
            Key3* uz = x.mpBegin;
            Key3* hd = x.mpEnd;
            for (; uz != hd; ++uz) {
                if (uz->c != 0 && (uz->c != u.c || uz->a.v != u.a.v)) {
                    u = *uz;
                    u.b = EntityToResourceType((GroupId(uz->c).v >> 16) & 0xff, 1);
                    keys.insert(u);
                }
            }
        }
        Entry* eEnd = mEntries.begin();
        Entry* e = mEntries.end();
        for (; eEnd != e; ++eEnd) {
            const Key3& key = eEnd->key;
            if (mIds.find(key.b) != mIds.end())
                keys.insert(key);
        }
        mIds.clear();
    }
    if (!keys.empty()) {
        key_iterator frf = keys.begin(), s = keys.end();
        for (; frf != s; ++frf) {
            const Key3& key = *frf;
            SetKey(key, 0);
            AddKey(key);
        }
        HashMap hEnd;
        const_iterator iEnd = mTreeA.begin(), itEnd = mTreeA.end();
        for (; iEnd != itEnd; ++iEnd) {
            Obj_e190* obj = (*iEnd).second;
            hEnd.insert(make_pair(obj->Get10(), obj->Get14()));
        }
        const_iterator it = mTreeB.begin(), jEnd = mTreeB.end();
        for (; it != jEnd; ++it) {
            Obj_e190* obj = (*it).second;
            hEnd.insert(make_pair(obj->Get10(), obj->Get14()));
        }
        hash_iterator j = hEnd.begin(), ry = hEnd.end();
        for (; j != ry; ++j)
            WritePillRecord(j->first, j->second);
        GetArea(0x11ac19c)->Flush();
    }
    return false;
}

extern "C" char g_013f4af0[];
struct C_00568740_s0055eae0 { void FUN_00568740(unsigned int, unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_0055eae0 {
    int v_l24;
    int v_l20;
    int v_l16;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l9;
    int dead3[1];
};
#pragma pack(pop)

struct D_0055eae0 { int FUN_0055eae0(int a4, int a8); };
// @ 0x0055eae0
__declspec(noinline) int D_0055eae0::FUN_0055eae0(int a4, int a8)
{
    Fr0_0055eae0 fb;
    *(int*)(char*)(int)this = (int)g_013eb394;
    *(int*)(char*)(int)this = (int)g_013f4af0;
    fb.v_l16 = (int)this + 4;
    *(int*)(char*)fb.v_l16 = 0;
    *(int*)((char*)fb.v_l16 + 4) = 0;
    *(int*)((char*)fb.v_l16 + 8) = 0;
    ((C_00568740_s0055eae0*)fb.v_l16)->FUN_00568740((unsigned int)a4, (unsigned int)(a4 + (a8 << 2)), (unsigned int)(int)fb.v_l9);
    fb.v_l20 = (int)(int)*(int*)((char*)(int)this + 8);
    fb.v_l24 = (int)(int)*(int*)((char*)(int)this + 4);
    FUN_0050f0d0((void*)fb.v_l24, (void*)fb.v_l20);
    return (int)this;
}

namespace rr_55f7a0 {
struct ResObj_55f7a0 { virtual int AddRef(); virtual int Release(); };
template<typename T> struct IPtr_55f7a0 {
    T* mpObject;
    IPtr_55f7a0() : mpObject(0) {}
    ~IPtr_55f7a0() { if (mpObject) mpObject->Release(); }
    T** operator&() { if (mpObject) { T* const p = mpObject; mpObject = 0; p->Release(); } return &mpObject; }
};
struct Key12 { int a, b, c; };
struct It {
    void* mpNode;
    It(void* node);                                     // 0x00566c50
    Key12& operator*() const;                           // 0x00564f50
};
inline It Begin(void* self) { return It(*(void**)((char*)self + 0x50)); }
inline bool PendingEmpty(void* self) { return *(unsigned*)((char*)self + 0x5c) == 0; }
struct IMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool GetResource(const Key12& key, ResObj_55f7a0** ppRes, ResObj_55f7a0** ppAux,
                             int a, int b, int c, int d, int e);   // +0x10
};
struct Job {
    void AddWeakDependency(int type);                   // 0x006913c0
    bool RestoreContinuation(void* p);                  // 0x00564f90
};
struct NodeT { int Type(); };                            // 0x00fc7e50
void* FUN_00564ea0(void*);
inline void AddDependency(Job* job, ResObj_55f7a0* p)
{
    void* node = FUN_00564ea0(p);
    if (node)
        job->AddWeakDependency(((NodeT*)node)->Type());
}
struct LookupDB_55f7a0 { __forceinline void OnIndexComplete(); };      // 0x00563e10
}
// ---- support for 0x0055ec70 (index-rebuild driver) ----
union LargeInteger_s55ec70 { struct { uint32_t LowPart; int32_t HighPart; } u; int64_t QuadPart; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LargeInteger_s55ec70* p);
namespace idx_55ec70 {
struct input_iterator_tag {};
struct true_type {};
template<typename Container> struct insert_iterator {
    Container* container; typename Container::iterator it;
    insert_iterator(Container& x, typename Container::iterator i) : container(&x), it(i) {}
    insert_iterator& operator=(const typename Container::value_type& value);   // 0x00565a80
    insert_iterator& operator*() { return *this; }
    insert_iterator& operator++(int) { return *this; }
};
template<typename Container> inline insert_iterator<Container> inserter(Container& x, typename Container::iterator i) { return insert_iterator<Container>(x, i); }
template<typename In, typename Out> inline Out copy(In first, In last, Out result, input_iterator_tag) { for (; first != last; ++first) { const uint32_t& value = *first; *result++ = value; } return result; }
struct NodeBase_s55ec70 { NodeBase_s55ec70* mpNodeRight; NodeBase_s55ec70* mpNodeLeft; NodeBase_s55ec70* mpNodeParent; uint32_t mColor; };
template<typename V> struct rbtree_iterator_s55ec70 {
    NodeBase_s55ec70* mpNode;
    rbtree_iterator_s55ec70() : mpNode(0) {}
    rbtree_iterator_s55ec70(const NodeBase_s55ec70* pNode);         // 0x00566c50
    rbtree_iterator_s55ec70(const rbtree_iterator_s55ec70& x) : mpNode(x.mpNode) {}
    V& operator*() const;                                          // 0x00564f50
    __forceinline rbtree_iterator_s55ec70& operator++() { ((NodeCursor*)this)->Advance(); return *this; }                         // 0x00422c50
    bool operator!=(const rbtree_iterator_s55ec70& x) const { return mpNode != x.mpNode; }
};
struct key_set_iterator {
    NodeBase_s55ec70* mpNode;
    key_set_iterator() : mpNode(0) {}
    key_set_iterator(const NodeBase_s55ec70* pNode);         // 0x00566c50
    ResourceKey& operator*() const;                          // 0x00564f50
};
struct PairIB { key_set_iterator mIter; bool mbInserted; PairIB() {} };
struct KeySet {
    typedef key_set_iterator iterator;
    typedef NodeBase_s55ec70 node_type;
    uint32_t mCompare; NodeBase_s55ec70 mAnchor; uint32_t mnSize; uint32_t mAllocator;
    iterator begin() { return iterator(mAnchor.mpNodeLeft); }
    bool empty() const { return mnSize == 0; }
    uint32_t size() const { return mnSize; }
    void DoNuke(node_type* pNode);                                 // 0x004e8a30
    void reset();                                                  // 0x004b5a20
    void clear() { DoNuke((node_type*)mAnchor.mpNodeParent); reset(); }
    PairIB DoInsertValue(const ResourceKey& value, true_type); // 0x004290c0
    PairIB insert(const ResourceKey& value) { return DoInsertValue(value, true_type()); }
    uint32_t erase(const ResourceKey& key);                        // 0x005648c0
    typedef ::m57::eastl::rbtree_iterator<unsigned int, unsigned int*> TreeIterator;
    typedef ::m57::eastl::rbtree<unsigned int, unsigned int, ::m57::eastl::less<unsigned int>, ::m57::eastl::use_self<unsigned int>, TreeIterator> Tree;
    TreeIterator EraseAt(iterator position) { return ((Tree*)this)->erase(*(TreeIterator*)&position); }  // 0x00566510
};
struct ParamMap {
    typedef NodeBase_s55ec70 node_type;
    uint32_t mCompare; NodeBase_s55ec70 mAnchor; uint32_t mnSize; uint32_t mAllocator;
    void DoNuke(node_type* pNode);                                 // 0x00566ad0
    void reset();                                                  // 0x004b5a20
    void clear() { DoNuke((node_type*)mAnchor.mpNodeParent); reset(); }
};
struct IDMap {
    typedef rbtree_iterator_s55ec70<const uint32_t> key_iterator;
    uint32_t mCompare; NodeBase_s55ec70 mAnchor; uint32_t mnSize; uint32_t mAllocator;
    key_iterator key_begin() { return key_iterator(mAnchor.mpNodeLeft); }
    key_iterator key_end() { return key_iterator(&mAnchor); }
};
struct GroupIDList {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    uint32_t mAllocator; uint32_t mCompare;
    __forceinline ~GroupIDList() { ((C_004e1bf0*)this)->FUN_004e1bf0(); }            // 0x004e1bf0
};
struct IResourceFilter_s55ec70 { IResourceFilter_s55ec70() {} virtual ~IResourceFilter_s55ec70() {} virtual bool IsValid(const ResourceKey& key); };
struct GroupFilter : public IResourceFilter_s55ec70 {
    GroupIDList mGroupIDs;
    GroupFilter(const uint32_t* pGroupIDs, uint32_t count);          // 0x0055eae0
    virtual bool IsValid(const ResourceKey& key);
};
extern const void* const kTypeFilterVtable[];                       // 0x013eb428
struct TypeFilter {
    uint32_t mTypeID;
    __forceinline TypeFilter(uint32_t typeID) { *(const void* const**)this = kTypeFilterVtable; mTypeID = typeID; }
    __forceinline virtual ~TypeFilter() {}
    virtual bool IsValid(const ResourceKey& key);
};
struct KeyList : public eastl::KeyVectorBase<ResourceKey> {
    KeyList(const eastl::allocator_s0055_ce80& a = eastl::allocator_s0055_ce80()); // 0x00540470
    ~KeyList() { eastl::destruct(this->mpBegin, this->mpEnd); }
    ResourceKey* begin() { return this->mpBegin; }
    ResourceKey* end() { return this->mpEnd; }
};
struct SavedKeysBase {
    ResourceKey* mpBegin;
    ResourceKey* mpEnd;
    ResourceKey* mpCapacity;
    eastl::sp_vector_allocator_s0055_ce80 mAllocator;
    static void Free(void* p) { void* block = p; eastl::EASTL_allocator_deallocate(block); }
    void Deallocate(void* p, uint32_t n) { if (((uint32_t*)p)[-1] != 0) Free(p); }
    SavedKeysBase(const eastl::allocator_s0055_ce80& a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    ~SavedKeysBase() { if (mpBegin) Deallocate(mpBegin, (mpCapacity - mpBegin) * sizeof(ResourceKey)); }
};
struct SavedKeys : public SavedKeysBase {
    SavedKeys(const eastl::allocator_s0055_ce80& a = eastl::allocator_s0055_ce80()) : SavedKeysBase(a) {}
    ~SavedKeys() { for (ResourceKey* p = mpBegin; p < mpEnd; ++p) ; }
    uint32_t size() const { return mpEnd - mpBegin; }
    ResourceKey* begin() { return mpBegin; }
    ResourceKey* end() { return mpEnd; }
};
inline void CheckPointer(const void* p) { const void* object = p; }
struct InstanceID { uint32_t mID; };
struct LastKey {
    InstanceID mInstanceID;
    uint32_t mTypeID;
    uint32_t mGroupID;
    LastKey() : mInstanceID(), mTypeID(0), mGroupID(0) {}
};
struct IKeyLister {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d();
    virtual int GetResourceKeyList(eastl::KeyVectorBase<ResourceKey>& keys, IResourceFilter_s55ec70* pFilter, void* pDBs);
};
struct cJob_s55ec70 {
    uint32_t pad00[0x18/4];
    int mnState;
    __forceinline void Release();             // 0x00690120
    __forceinline void SetOwner(void* o);     // 0x00564f70
    __forceinline void Start();               // 0x006909b0
};
struct cJobManager_s55ec70 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual bool CreateJob(cJob_s55ec70** ppJob);                    // +0x10
};
__forceinline cJobManager_s55ec70* JobManager();                                 // 0x0068f4d0
struct LimitStopwatch_s55ec70 {
    uint64_t mBase[3]; uint64_t mnEndTime;                          // EA::Stopwatch, end time
    LimitStopwatch_s55ec70(int units, bool start);                 // 0x0093a560
    __forceinline void SetTimeLimit(uint32_t limit, bool start) { ((EA::LimitStopwatch*)this)->SetTimeLimit(limit, start); }   // 0x0093a480
    static uint64_t GetStopwatchCycle() {
        LargeInteger_s55ec70 li;
        QueryPerformanceCounter(&li);
        uint64_t cycle = li.QuadPart;
        return cycle;
    }
    bool IsTimeUp() const { return (int64_t)(mnEndTime - GetStopwatchCycle()) < 0; }
};
}
namespace eastl { void sort_55ec70(ResourceKey* first, ResourceKey* last); } // 0x004f6b70
namespace idx_55ec70 {
inline void sort(ResourceKey* first, ResourceKey* last) { eastl::sort_55ec70(first, last); }
template <class T> inline const T& max(const T& a, const T& b) { return a < b ? b : a; }
struct GroupID {
    uint32_t mFileType : 16;
    uint32_t mModelType : 8;
    uint32_t mSubType : 8;
    GroupID(uint32_t id) { *(uint32_t*)this = id; }
};
}
namespace SP {
struct cSPObjectTemplateDBIndex_s55ec70 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual bool IndexAsset(const ResourceKey& key);
    uint32_t pad04[(0x14-0x04)/4];
    eastl::vector_s0055_ce80<ResourceKey, eastl::sp_vector_allocator_s0055_ce80> mAssetList;   // +0x14
    uint32_t pad28[(0x40-0x28)/4];
    bool mbIndexComplete;
    IntrusivePtr<idx_55ec70::cJob_s55ec70> mpIndexJob;
    idx_55ec70::KeySet mPendingKeys;
    uint32_t pad64[(0xf4-0x64)/4];
    idx_55ec70::ParamMap mIntParameters;
    idx_55ec70::ParamMap mFloatParameters;
    uint32_t pad12c[(0x1ec-0x12c)/4];
    idx_55ec70::IDMap mClassifierTable;
    idx_55ec70::IDMap mSummarizerTable;
    uint32_t pad224;
    eastl::vector_set_s0055_ce80<uint32_t> mIndexGroupIDs;
    bool GroupsChanged();                                          // 0x0055dfe0
    bool IsKeyIncluded(const ResourceKey& key);                    // 0x0055cff0
    __forceinline void OnIndexComplete();                                        // 0x00563e10
    bool RebuildIndex(bool bForce, bool bAddMissing);
};
inline uint32_t ModelTypeFromGroupID_s55ec70(uint32_t g) { return (g >> 16) & 0xff; }
}
namespace m69 { namespace eastl { template <class FI, class T> FI lower_bound(FI first, FI last, const T& value); } }  // 0x00567190
struct IdFilter_s0055eb70 {                  // vtable, then a sorted vector of type ids
    void* mpVTable;
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    bool IsValid(const ResourceKey& key);
};
#pragma pack(push, 1)
struct IsValidFrame_s0055eb70 {              // the /Od frame: the locals of the inlined helpers, lowest first
    uint32_t* mpFound;
    uint32_t* mpFirst;
    uint32_t* mpLast;
    uint32_t mGroup;
    uint32_t mGroupArg;
    uint32_t mType;
};
#pragma pack(pop)

#pragma optimize("y", off)
// @ 0x0055eb70
bool IdFilter_s0055eb70::IsValid(const ResourceKey& key)
{
    IsValidFrame_s0055eb70 f;
    f.mType = key.mTypeID;
    if (f.mType == 0x1a99b06b) {
        f.mGroup = key.mGroupID;
        f.mGroupArg = f.mGroup;
        f.mType = EditorEntityToResourceType((f.mGroupArg >> 16) & 255, 1);
    }
    f.mpLast = mpEnd;
    f.mpFirst = mpBegin;
    f.mpFound = m69::eastl::lower_bound(f.mpFirst, f.mpLast, f.mType);
    return (bool)((f.mpFound != f.mpLast && f.mType >= *f.mpFound) ? 1 : 0);
}
#pragma optimize("", on)

// @ 0x0055ec70
bool SP::cSPObjectTemplateDBIndex_s55ec70::RebuildIndex(bool bForce, bool bAddMissing)
{
    bool bSuccess = true;
    idx_55ec70::LimitStopwatch_s55ec70 timer(5, false);
    timer.SetTimeLimit(5, true);

    if (GroupsChanged() || bForce) {
        idx_55ec70::copy(mClassifierTable.key_begin(), mClassifierTable.key_end(),
                  idx_55ec70::inserter(mIndexGroupIDs, mIndexGroupIDs.begin()), idx_55ec70::input_iterator_tag());
        idx_55ec70::copy(mSummarizerTable.key_begin(), mSummarizerTable.key_end(),
                  idx_55ec70::inserter(mIndexGroupIDs, mIndexGroupIDs.begin()), idx_55ec70::input_iterator_tag());
    }
    mPendingKeys.clear();

    if (!mIndexGroupIDs.empty() && !bAddMissing) {
        idx_55ec70::KeyList resourceKeys;
        idx_55ec70::GroupFilter resourceFilter(mIndexGroupIDs.begin(), mIndexGroupIDs.size());
        ((idx_55ec70::IKeyLister*)EA::ResourceMan::GetManager())->GetResourceKeyList(resourceKeys, &resourceFilter, 0);
        ScratchSlots<2>();
        idx_55ec70::sort(resourceKeys.begin(), resourceKeys.end());
        idx_55ec70::LastKey previousKey;
        ResourceKey* i = resourceKeys.begin();
        ResourceKey* itEnd = resourceKeys.end();
        for (; i != itEnd; ++i) {
            if (i->mGroupID != 0 && (i->mGroupID != previousKey.mGroupID || i->mInstanceID != previousKey.mInstanceID.mID)) {
                (ResourceKey&)previousKey = *i;
                previousKey.mTypeID = ::EditorEntityToResourceType(idx_55ec70::GroupID(i->mGroupID).mModelType, 1);
                mPendingKeys.insert((ResourceKey&)previousKey);
            }
        }
    }

    mAssetList.clear_noframe();
    mIntParameters.clear();
    mFloatParameters.clear();

    idx_55ec70::SavedKeys savedKeys;
    idx_55ec70::TypeFilter typeFilter(0x2d5c9af);
    if (g_pOTDBService && ((idx_55ec70::IKeyLister*)g_pOTDBService)->GetResourceKeyList((eastl::KeyVectorBase<ResourceKey>&)savedKeys, (idx_55ec70::IResourceFilter_s55ec70*)&typeFilter, 0)) {
        uint32_t reserveCount = idx_55ec70::max(savedKeys.size(), mPendingKeys.size());
        reserveCount = (reserveCount >> 3) + reserveCount;
        mAssetList.reserve(reserveCount);
        for (ResourceKey* keyIt = savedKeys.begin(), *itEnd = savedKeys.end(); keyIt != itEnd; ++keyIt) {
            const ResourceKey& savedKey = *keyIt;
            ResourceKey newKey;
            newKey = savedKey;
            newKey.mTypeID = ::EditorEntityToResourceType(idx_55ec70::GroupID(savedKey.mGroupID).mModelType, 1);
            bool isIncluded = true;
            if (mIndexGroupIDs.find_noframe(newKey.mTypeID) == mIndexGroupIDs.end()) {
                ScratchSlots<3>();
                mPendingKeys.erase(newKey);
                isIncluded = IsKeyIncluded(savedKey);
            } else if (bAddMissing) {
                mPendingKeys.insert(newKey);
            }
            bSuccess = bSuccess && isIncluded;
        }
    }

    while (!mPendingKeys.empty() && (bForce || !timer.IsTimeUp())) {
        const ResourceKey& newKey = *mPendingKeys.begin();
        bSuccess = IndexAsset(newKey) && bSuccess;
        mPendingKeys.EraseAt(mPendingKeys.begin());
    }

    if (!mPendingKeys.empty()) {
        if (!idx_55ec70::JobManager()->CreateJob(&mpIndexJob))
#pragma inline_depth(0)
            return false;
#pragma inline_depth()
        ScratchSlots<1>();
        idx_55ec70::CheckPointer(mpIndexJob.mpObject);
        mpIndexJob->mnState = 1;
        mpIndexJob->SetOwner(this);
        mpIndexJob->Start();
        return false;
    }

    if (!mIndexGroupIDs.empty()) {
        mIndexGroupIDs.clear();
        OnIndexComplete();
    }
    mbIndexComplete = true;
    return bSuccess;
}

// @ 0x0055f7a0
bool SP::EcxStub70::FUN_0055f7a0(void* job) {
    if (rr_55f7a0::PendingEmpty(this)) {
        ((rr_55f7a0::LookupDB_55f7a0*)this)->OnIndexComplete();
        *(unsigned char*)((char*)this + 0x40) = 1;
    } else {
        const rr_55f7a0::Key12& c = *rr_55f7a0::Begin(this);
        rr_55f7a0::IPtr_55f7a0<rr_55f7a0::ResObj_55f7a0> b;
        rr_55f7a0::IPtr_55f7a0<rr_55f7a0::ResObj_55f7a0> a;
        ((rr_55f7a0::IMgr*)EA::ResourceMan::GetManager())->GetResource(c, &b, &a, 0, 0, 0, 0, 0);
        rr_55f7a0::AddDependency((rr_55f7a0::Job*)job, b.mpObject);
        return ((rr_55f7a0::Job*)job)->RestoreContinuation(this);
    }
    return 1;
}

namespace rg_55f8e0 {
struct Key12 { int a, b, c; };
struct NodeBase_55f8e0 { NodeBase_55f8e0* mpNodeRight; NodeBase_55f8e0* mpNodeLeft; NodeBase_55f8e0* mpNodeParent; char mColor; };
struct Node_55f8e0 : NodeBase_55f8e0 { int mValue[3]; };
struct Job_55f8e0 { bool RemoveContinuation(void* db); };  // 0x00564fb0
inline bool PendingEmpty(void* self) { return *(unsigned*)((char*)self + 0x5c) == 0; }
struct It {
    void* mpNode;
    It(void* node);                                     // 0x00566c50
    Key12& operator*() const;                           // 0x00564f50
    __forceinline It& operator++() { ((NodeCursor*)this)->Advance(); return *this; }                                   // 0x00422c50
};
inline It Begin(void* self) { return It(*(void**)((char*)self + 0x50)); }
struct KeySet {
    int   mCompare;
    void* mpNodeRight;
    void* mpNodeLeft;
    void* mpNodeParent;
    int   mColor;
    unsigned mnSize;
    static void Deallocate(void* p, unsigned) { eastl::EASTL_allocator_deallocate(p); }
    void DoFreeNode(Node_55f8e0* pNode) { Deallocate(pNode, sizeof(Node_55f8e0)); }
    It DoErase(It position)
    {
        const It iErase(position);
        --mnSize;
        ++position;
        eastl::RBTreeErase((eastl::rbtree_node_base*)iErase.mpNode, (eastl::rbtree_node_base*)&mpNodeRight);   // 0x00921880
        Node_55f8e0* pNode = static_cast<Node_55f8e0*>((NodeBase_55f8e0*)iErase.mpNode);
        DoFreeNode(pNode);
        return position;
    }
    It erase(It position) { return DoErase(position); }
};
struct LookupDB_55f8e0 { void OnIndexComplete(); };      // 0x00563e10
}
// @ 0x0055f8e0
bool SP::EcxStub70::FUN_0055f8e0(void* job) {
    if (!rg_55f8e0::PendingEmpty(this)) {
        const rg_55f8e0::Key12& key = *rg_55f8e0::Begin(this);
        ((void (__thiscall *)(void*, const rg_55f8e0::Key12&))(*(void***)this)[0x70 / 4])(this, key);
        ((rg_55f8e0::KeySet*)((char*)this + 0x48))->erase(rg_55f8e0::Begin(this));
        return ((rg_55f8e0::Job_55f8e0*)job)->RemoveContinuation(this);
    } else {
        ((rg_55f8e0::LookupDB_55f8e0*)this)->OnIndexComplete();
        *(unsigned char*)((char*)this + 0x40) = 1;
    }
    return 1;
}

// @ 0x0055f9e0
namespace SP {
void EcxStub70::FUN_0055f9e0()
{
    if (*(unsigned char*)((char*)this + 0x40) == 0) {
        CJob70* pending = *(CJob70**)((char*)this + 0x44);
        if (pending != 0) {
            CJob70* job = *(CJob70**)((char*)this + 0x44);
            job->Wait();
        }
    }
}
}  // namespace SP

namespace SP {
namespace otdb_55fa20 {
struct InsertResult {
    void* it;
    bool second;
    InsertResult() {}
};
struct IndexSet {
    InsertResult insert(const int& key);            // 0x00554020
};
struct Pad24 { uint32_t a[6]; Pad24() {} };
struct Asset50 { char pad[0x48]; DateVal70 date; };
struct AssetVec50 {
    Asset50* mpBegin;
};
}  // namespace otdb_55fa20
// @ 0x0055fa20
bool EcxStub70::FUN_0055fa20(void* key, char flag)
{
    using namespace otdb_55fa20;
    int index = ((LookupDB70*)this)->FindAssetIndex(key);
    if (index != -1) {
        if ((unsigned char)flag != 0) {
            bool fresh = ((IndexSet*)((char*)this + 0x64))->insert(index).second;
            Pad24();
            if (fresh) {
                ((LookupDB70*)this)->DecreasePopulation(index);
                *(unsigned char*)((char*)this + 0x1d0) = 1;
            }
            DateVal70 now;
            now.Set(1);
            ((AssetVec50*)((char*)this + 0x14))->mpBegin[index].date = DateVal70(now);
        } else {
            void* it = ((VecSet70*)((char*)this + 0x64))->Find(&index);
            if (it != ((VecSet70*)((char*)this + 0x64))->End()) {
                ((VecSet70*)((char*)this + 0x64))->EraseOne(it);
                ((LookupDB70*)this)->UpdateGroupMembership(index);
            }
            ScratchSlots<3>();
        }
        return 1;
    }
    return 0;
}
}  // namespace SP

// @ 0x0055fb30
namespace SP {
bool EcxStub70::FUN_0055fb30(void* key)
{
    int index = ((LookupDB70*)this)->FindAssetIndex(key);
    if (index != -1) {
        if (((VecSet70*)((char*)this + 0x64))->Find(&index) !=
            ((VecSet70*)((char*)this + 0x64))->End())
            return true;
    }
    return false;
}
}  // namespace SP

// @ 0x0055fbb0
namespace SP {
bool EcxStub70::FUN_0055fbb0(void* key)
{
    int index = ((LookupDB70*)this)->FindAssetIndex(key);
    if (index != -1) {
        DateVal70 now;
        now.Set(1);
        {
            __int64 seconds = now.mnSeconds;
            ((DateVal70*)(index * 0x50 + *(char**)((char*)this + 0x14) + 0x48))->mnSeconds = seconds;
        }
        return true;
    }
    return false;
}
}  // namespace SP

namespace SP {
namespace otdb_55fc10 {
struct TsPair {
    int64_t first;
    uint32_t second;
    TsPair(const int64_t& a, const uint32_t& b) : first(a), second(b) {}
};
inline TsPair make_pair(int64_t a, uint32_t b) { return TsPair(a, b); }
struct KeySelValue {
    int64_t mnTimeStamp;
    uint32_t mIndex;
    uint32_t pad0c;
    KeySelValue(const TsPair& x) : mnTimeStamp(x.first), mIndex(x.second) {}
};
struct InsertResult { KeySel* it; bool second; InsertResult() {} };
struct Set {
    KeySel* mpBegin;
    KeySel* mpEnd;
    KeySel* mpCapacity;
    eastl::sp_vector_allocator_s0055_fc10 mAllocator;
    uint32_t mComparePad;
    Set() { Init(eastl::allocator_s0055_fc10()); }
    KeySel& back() { return *(mpEnd - 1); }
    void Init(const eastl::allocator_s0055_fc10& a);              // 0x00540470
    void reserve(size_t n);                                       // 0x00547240
    InsertResult insert(const KeySelValue& value);                // 0x00565040
    void Destroy();                                               // 0x00564fd0
};
struct OutVec {
    AssetEntry** mpBegin;
    AssetEntry** mpEnd;
    AssetEntry** erase(AssetEntry** first, AssetEntry** last);    // 0x0050f740
    void reserve(size_t n);                                       // 0x0041e4d0
    void push_back(AssetEntry& value);                            // 0x004e19a0
};

}  // namespace otdb_55fc10
// @ 0x0055fc10
void DBMethods::slot25(unsigned int maxCount, AssetPtrVec* pOut, int param4)
{
    using namespace otdb_55fc10;
    Set set;
    set.reserve(maxCount);
    unsigned int numSelected = 0;
    IAssetFilterMgr* filter = FUN_0067dcd0();
    AssetEntry* it = ((DBView*)this)->mAssetList.mpBegin;
    AssetEntry* last = ((DBView*)this)->mAssetList.mpEnd;
    AssetEntry* beg = it;
    KeySel* sel;
    KeySel* nd;
    for (; it != last; ++it) {
        AssetEntry* entry = it;
        if (param4 == 0 || filter->IsBannedAsset(entry, 0, param4)) {
            if (numSelected < maxCount) {
                set.insert(KeySelValue(make_pair((int64_t)entry->mnTimeStamp, (uint32_t)(it - beg))));
                ScratchSlots<5>();
                ++numSelected;
            } else if ((int64_t)entry->mnTimeStamp < (int64_t)set.back().mnTimeStamp) {
                --set.mpEnd;
                set.insert(KeySelValue(make_pair((int64_t)entry->mnTimeStamp, (uint32_t)(it - beg))));
                ScratchSlots<15>();
            }
        }
    }
    ((OutVec*)pOut)->erase(((OutVec*)pOut)->mpBegin, ((OutVec*)pOut)->mpEnd);
    ((OutVec*)pOut)->reserve((size_t)(set.mpEnd - set.mpBegin));
    for (sel = set.mpBegin, nd = set.mpEnd; sel != nd; ++sel) {
        uint32_t idx = sel->mIndex;
        ((OutVec*)pOut)->push_back(((DBView*)this)->mAssetList.mpBegin[idx]);
    }
    set.Destroy();
}
}  // namespace SP

// @ 0x0055fe60
namespace SP {
void PopulationDB::UpdatePopulation(unsigned key, unsigned value)
{
    unsigned result[16]; // Unused storage retained from the native inline frame.
    PopulationInsertResult second; // insert result; only its written fields are used by the callee.
    unsigned intermediate = 0; // default population for the first map.
    unsigned inlineSlots = key; // key snapshot for the pair construction.
    PopulationPair pair = { inlineSlots, intermediate };
    PopulationPair first = pair; // native pair return/copy lifetime.
    mapAc.Insert(&second, first);
    mapC4.Get(key) = value;
    { unsigned inlineReserve[1]; }
}
}  // namespace SP

// @ 0x0055fed0
void SP::cSPObjectTemplateDB::slot_26()
{
    ((UIntSet*)((char*)this + 0x64))->clear();
    ((LookupDB70*)this)->RebuildFreeList();
}

extern "C" char g_15e3f18[];   // 0x015e3f18: the key of the database record

// Reads the database from the save area, as SaveDatabase (below) writes it: the version, the population (keys, and time stamps from
// version 3 on), then from version 4 on the refill set (keys).  False when a read comes up short.
// @ 0x0055ff10
namespace SP {
bool DBMethods::LoadDatabase()
{
    TimeStamp currentDateTime;
    currentDateTime.FUN_0092e3d0(1);
    bool ok = true;
    IDBPackedFile* saveArea = FUN_006b1f90(0x11ac19c);
    io::AutoRef<DBResource> pRecord;
    IOStream* stream;
    if (saveArea) {
        if (saveArea->GetResource(g_15e3f18, &pRecord, 1, 3, 1, 0)) {
            stream = pRecord->GetStream();
            ok = (stream != 0);
        } else {
            return true;
        }
    }
    if (!ok)
        return ok;

    uint32_t version;
    uint32_t assetCount;
    ok = (stream->ReadBlock(&version, 4) == 4);
    ok = (version <= 4);
    ok = ok && (stream->ReadBlock(&assetCount, 4) == 4);
    if (ok) {
        mPopulation.clear();
        ScratchSlots<6>();
        while (ok && assetCount != 0) {
            ResourceKey_s0055_fc10 key;
            key.mInstanceID = 0;
            key.mTypeID = 0;
            key.mGroupID = 0;
            ok = ok && (stream->ReadBlock(&key.mTypeID, 4) == 4);
            ok = ok && (stream->ReadBlock(&key.mGroupID, 4) == 4);
            ok = ok && (stream->ReadBlock(&key.mInstanceID, 4) == 4);
            if (ok) {
                uint32_t nIndex = ((LookupDB70*)this)->FindAssetIndex(&key);
                if (nIndex != -1) {
                    ((eastl_s00553_cc0::vector_set<uint32_t>*)&mPopulation)->insert(nIndex);
                    ((LookupDB70*)this)->DecreasePopulation(nIndex);
                    if (version >= 3)
                        ok = ok && (stream->ReadBlock(&mAssetList[nIndex].mnTimeStamp, 8) == 8);
                    else
                        mAssetList[nIndex].mnTimeStamp = currentDateTime.Get();
                }
            }
            --assetCount;
        }
    }
    if (ok) {
        mRefill.clear();
        ScratchSlots<6>();
        if (version >= 4) {
            ok = ok && (stream->ReadBlock(&assetCount, 4) == 4);
            while (ok && assetCount != 0) {
                ResourceKey_s0055_fc10 key;
                key.mInstanceID = 0;
                key.mTypeID = 0;
                key.mGroupID = 0;
                ok = ok && (stream->ReadBlock(&key.mTypeID, 4) == 4);
                ok = ok && (stream->ReadBlock(&key.mGroupID, 4) == 4);
                ok = ok && (stream->ReadBlock(&key.mInstanceID, 4) == 4);
                if (ok) {
                    uint32_t nIndex = ((LookupDB70*)this)->FindAssetIndex(&key);
                    if (nIndex != -1) {
                        ((eastl_s00553_cc0::vector_set<uint32_t>*)&mRefill)->insert(nIndex);
                    }
                }
                --assetCount;
            }
        }
    }
    pRecord->CloseStream();
    return ok;
}
}  // namespace SP

// @ 0x00560470
// Writes the database to the save area: the version, then the population (keys and time stamps) and the refill set (keys).
namespace SP {
bool DBMethods::SaveDatabase()
{
    bool ok = false;
    IDBPackedFile* saveArea = FUN_006b1f90(0x11ac19c);
    io::AutoRef<DBResource> pRecord;
    IOStream* stream;
    if (saveArea && saveArea->GetResource(g_15e3f18, &pRecord, 2, 2, 1, 0)) {
        stream = pRecord->GetStream();
        ok = (stream != 0);
    }
    if (!ok)
        return ok;

    int version = 4;
    ok = stream->WriteBytes(&version, 4);
    if (ok) {
        int nCount = mPopulation.size();
        ok = ok && stream->WriteBytes(&nCount, 4);
        uint32_t* it = mPopulation.mpBegin;
        uint32_t* itEnd = mPopulation.mpEnd;
        for (; ok && it != itEnd; ++it) {
            const AssetEntry& assetEntry = mAssetList.mpBegin[*it];
            const ResourceKey_s0055_fc10& key = assetEntry.mKey;
            ok = ok && stream->WriteBytes(&key.mTypeID, 4);
            ok = ok && stream->WriteBytes(&key.mGroupID, 4);
            ok = ok && stream->WriteBytes(&key.mInstanceID, 4);
            ok = ok && stream->WriteBytes(&assetEntry.mnTimeStamp, 8);
        }
    }
    if (ok) {
        int nCount = mRefill.size();
        ok = ok && stream->WriteBytes(&nCount, 4);
        uint32_t* it = mRefill.mpBegin;
        uint32_t* itEnd = mRefill.mpEnd;
        for (; ok && it != itEnd; ++it) {
            const AssetEntry& assetEntry = mAssetList.mpBegin[*it];
            const ResourceKey_s0055_fc10& key = assetEntry.mKey;
            ok = ok && stream->WriteBytes(&key.mTypeID, 4);
            ok = ok && stream->WriteBytes(&key.mGroupID, 4);
            ok = ok && stream->WriteBytes(&key.mInstanceID, 4);
        }
    }

    pRecord->CloseStream();
    return ok;
}
}  // namespace SP
struct JobRef;
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct JobRef { JobRef * Reset(); };
struct Wrapper_00567680 { Wrapper_00567680(int); };

// @ 0x00560880
namespace SP {
bool EcxStubFc::FUN_00560880(void* key, unsigned* out)
{
    int index = ((LookupDB70*)this)->FindAssetIndex(key);
    if (index != -1) {
        char* asset = index * 0x50 + *(char**)((char*)this + 0x14);
        *out = *(unsigned*)(asset + 0xc);
        return true;
    }
    return false;
}
}  // namespace SP

struct C_004769b0_s005608d0 { void FUN_004769b0(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_005608d0 {
    int v_l36;
    int v_l32;
    int dead0[4];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
// @ 0x005608d0
namespace SP {
bool cSPObjectTemplateDB_s0056_1970::IsKeyMatching(const ResourceKey_s0056_1970& key, const Constraint_s0056_1970& c)
{
    Fr0_005608d0 fb;
    fb.v_l32 = (int)this + 324;
    ((C_004769b0_s005608d0*)fb.v_l32)->FUN_004769b0((unsigned int)*(int*)(char*)fb.v_l32, (unsigned int)*(int*)((char*)fb.v_l32 + 4));
    ((SP::cSPObjectTemplateDB_s0056_1970*)this)->FindMatching((eastl::vector_set_s0056_1970<unsigned int, eastl::less_s0056_1970<unsigned int>, eastl::sp_vector_allocator_s0056_1970> *)((int)this + 324), *(SP::FunctionalMatch::Constraint_s0056_1970 const*)((unsigned int)&c));
    fb.v_l8 = *(int*)((char*)this + 324);
    fb.v_l12 = *(int*)((char*)this + 328);
    for (; fb.v_l8 != fb.v_l12; fb.v_l8 = fb.v_l8 + 4) {
        fb.v_l36 = (int)((int)(*(int*)(char*)fb.v_l8 * 80) + *(int*)((char*)this + 20));
        if ((int)(unsigned char)((*(int*)(char*)fb.v_l36 == *(int*)(char*)&key && (*(int*)((char*)fb.v_l36 + 4) == *(int*)((char*)&key + 4) && *(int*)((char*)fb.v_l36 + 8) == *(int*)((char*)&key + 8))) ? 1 : 0) != 0) {
            return (bool)(1);
        }
    }
    return (bool)(0);
}
}  // namespace SP

namespace SP {
namespace otdb_5609a0 {
template <int N> inline void ScratchSlots() { unsigned int s[N]; }
struct TraitKey12 { uint32_t d[3]; };
struct Alloc { Alloc() {} };
struct KeyVec {
    TraitKey12* mpBegin;
    TraitKey12* mpEnd;
    TraitKey12* mpCapacity;
    uint32_t mAllocator[2];
    KeyVec(const Alloc& a = Alloc()) : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVec()
    {
        for (TraitKey12* p = mpBegin; p < mpEnd; ++p) {
        }
        ScratchSlots<3>();
        ((VecBase54*)this)->destroy();
    }
};
struct MapNode { void* link; uint32_t value; };
struct MapRange { MapNode* first; MapNode* second; };
struct TraitMap {
    MapNode* mpBegin;
    MapNode* mpEnd;
    void equal_range(MapRange* out, const void* key);                      // 0x0056f3e0
    MapNode* end() { return mpEnd; }
    MapNode* find(const void* key)
    {
        MapRange r;
        equal_range(&r, key);
        if (r.first != r.second)
            return r.first;
        return end();
    }
};
struct InsertResult { void* it; bool second; InsertResult() {} };
struct IndexSet {
    InsertResult insert(const int& key);                                   // 0x00554020
};
struct IRes {
    virtual void v0();
    virtual void Release();
};
struct ResPtr {
    IRes* mp;
    ResPtr() : mp(0) {}
    ~ResPtr() { if (mp) mp->Release(); }
    IRes** operator&()
    {
        if (mp) {
            IRes* const pOld = mp;
            mp = 0;
            pOld->Release();
        }
        return &mp;
    }
};
struct IResObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual int GetFlags();                                                // 0x20
    virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c();
    virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void Refresh(const ResourceKey54* key);                        // 0x40
};
struct IResMgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual bool GetResource(const ResourceKey54* key, IRes** ppOut);      // 0x14
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a();
    virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15();
    virtual IResObj* FindCached(const ResourceKey54* key);                  // 0x58
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a();
    virtual void Release(IRes* res, int flags);                            // 0x6c
};
inline void RefreshIfDirty(IResObj* res, const ResourceKey54& key)
{
    if ((res->GetFlags() & 2) == 0)
        return;
    res->Refresh(&key);
}
}  // namespace otdb_5609a0
// @ 0x005609a0
bool EcxStub9a::FUN_005609a0(void* pKey, char flag)
{
    using namespace otdb_5609a0;
    if ((unsigned char)flag != 0)
        ((Pollinator54*)SP_GetPollinator())->PostAddPending(pKey);
    int idx = ((DBLookup54*)this)->FindAssetIndex(pKey);
    if (idx != -1) {
        char* pAsset = (char*)(idx * 0x50 + *(int*)((char*)this + 0x14));
        ((DBLookup54*)this)->DecreasePopulation(idx);
        uint32_t traitValue = 0;
        MapNode* found = ((TraitMap*)((char*)this + 0xdc))->find((char*)pKey + 4);
        if (found != ((TraitMap*)((char*)this + 0xdc))->end())
            traitValue = found->value;
        ((TraitData54*)((char*)this + 0x174))->Blend(false, pAsset + 0x10, traitValue);
        ScratchSlots<6>();
        if (((IndexSet*)((char*)this + 0x28))->insert(idx).second) {
            ResourceKey54 key = *(ResourceKey54*)pKey;
            key.mTypeID = 0x2d5c9af;
            KeyVec keys;
            if (FUN_0055cd90(&key, &keys, 0)) {
                ((DBLookup54*)this)->FUN_0055d790(idx, &keys);
                IResObj* res = ((IResMgr*)g_pOTDBService)->FindCached(&key);
                if (res)
                    RefreshIfDirty(res, key);
                ResourceKey54 rk2 = *(ResourceKey54*)pKey;
                rk2.mTypeID = 0x2d5c9af;
                ResPtr data;
                if (((IResMgr*)g_pOTDBService)->GetResource(&rk2, &data))
                    ((IResMgr*)g_pOTDBService)->Release(data.mp, 0);
                ((FeatVec54*)(pAsset + 0x10))->clear();
            }
            return true;
        }
    }
    return false;
}
}  // namespace SP

// @ 0x00560c30
namespace SP {
namespace otdb_560c30 {
template <int N> inline void ScratchSlots() { unsigned int s[N]; }
struct Key12 { uint32_t a, b, c; };
struct FreeList {
    int* mpHead;
    __forceinline void erase(int* p) { ((C_0048c720*)this)->FUN_0048c720((int)p); }                             // 0x0048c720
    int* front() { return mpHead; }
};
struct AssetVec {
    char* mpBegin;
    char* mpEnd;
    __forceinline void push_back();                               // 0x00564820
    int size() { return (int)(mpEnd - mpBegin) / 0x50; }
};
struct AssetSub { void Init(); };                   // 0x00571680
struct Asset {
    Key12 key;
    uint32_t id;
    AssetSub sub;
    char pad[0x48 - 0x10 - sizeof(AssetSub)];
    int64_t range;
};
struct Owner {
    char pad[0x14];
    AssetVec assets;
    char pad2[0x28 - 0x14 - sizeof(AssetVec)];
    FreeList freeList;
};
}  // namespace otdb_560c30
__declspec(noinline) int EcxStub9a::FUN_00560c30(void* pKey)
{
    using namespace otdb_560c30;
    int index = -1;
    if (!((DBSub*)&((Owner*)this)->freeList)->GetResType()) {
        index = *((Owner*)this)->freeList.front();
        ((Owner*)this)->freeList.erase(((Owner*)this)->freeList.front());
        ScratchSlots<3>();
    } else {
        index = ((Owner*)this)->assets.size();
        ((Owner*)this)->assets.push_back();
        ScratchSlots<34>();
    }
    Asset* asset = (Asset*)((char*)((Owner*)this)->assets.mpBegin + index * 0x50);
    asset->key = *(Key12*)pKey;
    asset->id = 0xffffffff;
    asset->sub.Init();
    asset->range = -1;
    return index;
}
}  // namespace SP

namespace SP {
namespace otdb_560d60 {
template <int N> inline void ScratchSlots() { unsigned int s[N]; }
struct TraitKey12 {
    uint32_t d[3];
    bool Matches(TraitKey12* other) { return ((EcxStub9a*)this)->FUN_00560d20(other); }
};
struct InputTag {};
struct KeyVec {
    TraitKey12* mpBegin;
    TraitKey12* mpEnd;
    TraitKey12* mpCapacity;
    KeyVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVec()
    {
        for (TraitKey12* p = mpBegin; p < mpEnd; ++p) {
        }
        ScratchSlots<3>();
        ((VecBase54*)this)->destroy();
    }
    TraitKey12* end() { return mpEnd; }
    void DoInsert(TraitKey12* pos, TraitKey12* first, TraitKey12* last, InputTag);     // 0x005688f0
    void insert(TraitKey12* pos, TraitKey12* first, TraitKey12* last)
    {
        bool bA, bB, bC;
        InputTag t;
        DoInsert(pos, first, last, t);
    }
    TraitKey12* erase(TraitKey12* pos);                                           // 0x005643e0
};
struct OwnerList {
    TraitKey12* mpBegin;
    TraitKey12* mpEnd;
    TraitKey12* begin() { return mpBegin; }
    TraitKey12* end() { return mpEnd; }
};
inline TraitKey12* find(TraitKey12* first, TraitKey12* last, TraitKey12* value)
{
    while (first != last && !first->Matches(value))
        ++first;
    return first;
}
struct Alloc { Alloc() {} };
struct Guard {
    int mPad[2];
    Guard(const Alloc& a);                                                 // 0x00429360
};
struct Features {
    uint32_t d[7];
    Features();                                                            // 0x00571640
    ~Features();                                                           // 0x00564470
};
}  // namespace otdb_560d60
// @ 0x00560d20
bool EcxStub9a::FUN_00560d20(void* other)
{
    if (*(uint32_t*)this != *(uint32_t*)other)
        return false;
    else {
        if (*(uint32_t*)((char*)this + 8) != *(uint32_t*)((char*)other + 8))
            return false;
    }
    return true;
}

// @ 0x00560d60
bool EcxStub9a::FUN_00560d60(void* job)
{
    using namespace otdb_560d60;
    KeyVec keys;
    Guard lock = Guard(Alloc());
    Features features;
    bool res = false;
    ResourceKey54 rk = *(ResourceKey54*)((char*)this + 0xc);
    rk.mTypeID = 0x2d5c9af;
    if (FUN_0055cd90(&rk, &keys, &features)) {
        if (*(unsigned char*)((char*)this + 0x2c) != 0) {
            keys.insert(keys.end(), ((OwnerList*)((char*)this + 0x18))->begin(), ((OwnerList*)((char*)this + 0x18))->end());
        } else {
            for (TraitKey12* it = keys.mpBegin; it != keys.end(); ) {
                if (find(((OwnerList*)((char*)this + 0x18))->begin(), ((OwnerList*)((char*)this + 0x18))->end(), it) !=
                    ((OwnerList*)((char*)this + 0x18))->end())
                    it = keys.erase(it);
                else
                    ++it;
                ScratchSlots<8>();
            }
        }
        res = FUN_0055c6f0((char*)this + 0xc, &keys, &features);
    }
    ((cJob*)job)->SetResult(0);
    return res;
}
}  // namespace SP

struct D_00561090 { int FUN_00561090(); };  // 0x00561090, defined below
#pragma optimize("y", off)
extern "C" void __cdecl InvokeJobCallback(...);
struct il2c_vc0_s00560f20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int);
};
struct il2c_vc1_s00560f20 {
    enum { il2c_ecxfirst_s00560f20 = 1 };
    virtual void s0();
};
struct il2c_w1_s00560f20 { il2c_vc1_s00560f20* p; __forceinline void c_s00560f20() { p->s0(); } };
struct il2c_vc2_s00560f20 {
    enum { il2c_ecxfirst_s00560f20 = 1 };
    virtual void s0();
    virtual int s1();
};
struct il2c_w2_s00560f20 { il2c_vc2_s00560f20* p; __forceinline int c_s00560f20() { return p->s1(); } };
extern "C" unsigned char g_013f4680[];
struct C_005641a0_s00560f20 { void FUN_005641a0(unsigned int); };
struct C_0068f9b0_s00560f20 { void FUN_0068f9b0(unsigned int); };
struct C_00690120_s00560f20 { int FUN_00690120(); };
#pragma pack(push, 1)
struct Fr0_00560f20 {
    int v_l148;
    int v_l144;
    int dead0[20];
    int v_l60;
    int v_l56;
    int v_l52;
    int v_l48;
    int v_l44;
    int dead1[5];
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct S3_s00560f20 { int m0; int m1; int m2; };
// @ 0x00560f20
namespace SP {
void FUN_00560f20(void* pKey, void* pList, char flag)
{
    Fr0_00560f20 fb;
    fb.v_l8 = 0;
    fb.v_l144 = (int)((int(__cdecl*)(...))&FUN_0068f4d0)();
    fb.v_l20 = (int)((JobRef*)(int)&fb.v_l8)->Reset();
    if ((int)(unsigned char)((il2c_vc0_s00560f20*)fb.v_l144)->s4(fb.v_l20) == 0) {
        if (fb.v_l8 != 0) {
            ((C_00690120_s00560f20*)fb.v_l8)->FUN_00690120();
        }
    } else {
        fb.v_l16 = (int)operator new[](52, (char const *)g_013f4680, 0, 0, (char const *)0, 0);
        if (fb.v_l16 != 0) {
            fb.v_l44 = ((::D_00561090*)fb.v_l16)->FUN_00561090();
        } else {
            fb.v_l44 = 0;
        }
        fb.v_l12 = fb.v_l44;
        if (fb.v_l12 != 0) {
            ((il2c_w1_s00560f20*)&fb.v_l12)->c_s00560f20();
        }
        fb.v_l48 = fb.v_l8;
        *(int*)((char*)fb.v_l48 + 24) = 4;
        fb.v_l148 = fb.v_l12;
        if (fb.v_l148 != 0) {
            fb.v_l56 = fb.v_l148 + 4;
        } else {
            fb.v_l56 = 0;
        }
        fb.v_l52 = fb.v_l8;
        *(int*)(char*)fb.v_l52 = (int)&InvokeJobCallback;
        *(int*)((char*)fb.v_l52 + 4) = fb.v_l56;
        fb.v_l60 = fb.v_l12;
        ((C_0068f9b0_s00560f20*)fb.v_l8)->FUN_0068f9b0((unsigned int)fb.v_l60);
        *(S3_s00560f20*)(fb.v_l12 + 16) = *(S3_s00560f20*)pKey;
        ((C_005641a0_s00560f20*)(fb.v_l12 + 28))->FUN_005641a0((unsigned int)pList);
        *(unsigned char*)((char*)fb.v_l12 + 48) = (unsigned char)(unsigned char)(unsigned char)flag;
        ((SP::cJob*)fb.v_l8)->Resume();
        if (fb.v_l12 != 0) {
            ((il2c_w2_s00560f20*)&fb.v_l12)->c_s00560f20();
        }
        if (fb.v_l8 != 0) {
            ((C_00690120_s00560f20*)fb.v_l8)->FUN_00690120();
        }
    }
}
#pragma optimize("", on)
}  // namespace SP

extern "C" char g_013f1ab0[];
extern "C" char g_013f4af8[];
extern "C" char g_013f4afc[];
extern "C" char g_013f4b00[];
extern "C" char g_0140b5a0[];
#pragma pack(push, 1)
struct Fr0_00561090 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int dead0[1];
};
#pragma pack(pop)

// @ 0x00561090
int D_00561090::FUN_00561090()
{
    Fr0_00561090 fb;
    *(int*)(char*)(int)this = (int)g_013eb938;
    *(int*)(char*)(int)this = (int)g_013f1ab0;
    fb.v_l12 = (int)this + 4;
    *(int*)(char*)fb.v_l12 = (int)g_0140b5a0;
    fb.v_l20 = (int)this + 8;
    *(int*)(char*)fb.v_l20 = (int)g_013ef094;
    fb.v_l16 = fb.v_l20 + 4;
    _InterlockedExchange((long volatile*)(fb.v_l16), (long)(0));
    *(int*)(char*)(int)this = (int)g_013f4b00;
    *(int*)((char*)(int)this + 4) = (int)g_013f4afc;
    *(int*)((char*)(int)this + 8) = (int)g_013f4af8;
    fb.v_l24 = (int)this + 16;
    *(int*)(char*)fb.v_l24 = 0;
    *(int*)((char*)fb.v_l24 + 4) = 0;
    *(int*)((char*)fb.v_l24 + 8) = 0;
    fb.v_l28 = (int)this + 28;
    *(int*)(char*)fb.v_l28 = 0;
    *(int*)((char*)fb.v_l28 + 4) = 0;
    *(int*)((char*)fb.v_l28 + 8) = 0;
    return (int)this;
}

struct il2c_vc0_s00561220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(int, int, int);
};
struct il2c_vc1_s00561220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(int, int, int);
};
struct C_005156b0_s00561220 { int FUN_005156b0(); };
struct C_00558bc0_s00561220 { __forceinline int FUN_00558bc0(unsigned int, unsigned int); };
struct C_0055d230_s00561220 { void FUN_0055d230(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00560f20(...);
extern "C" int __cdecl FUN_0067dcc0(...);
#pragma pack(push, 1)
struct Fr0_00561220 {
    int dead0[3];
    int v_l56;
    int dead1[2];
    int v_l44[4];
    int v_l28;
    int v_l24;
    int v_l20;
    int dead2[2];
    int v_l8;
};
#pragma pack(pop)
struct D_00561220 { void FUN_00561220(int a4); __forceinline int FindAssetIndex(const void* key); };
// @ 0x00561220
__declspec(noinline) void D_00561220::FUN_00561220(int a4)
{
    Fr0_00561220 fb;
    fb.v_l8 = (int)this->FindAssetIndex((const void*)(a4 + 8));
    if (fb.v_l8 != -1) {
        fb.v_l28 = 0;
        fb.v_l24 = 0;
        fb.v_l20 = 0;
        ((TripleVector_004e19a0*)&fb.v_l28)->push_back(*(const Triple_004e19a0*)((C_00558bc0_s00561220*)(int)&fb.v_l44)->FUN_00558bc0((unsigned int)63736241, (unsigned int)(int)*(int*)(char*)a4));
        if ((int)*(int*)((char*)a4 + 4) > 0) {
            ((C_0055d230_s00561220*)(int)this)->FUN_0055d230((unsigned int)fb.v_l8, (unsigned int)(int)&fb.v_l28);
            FUN_00560f20((unsigned int)(a4 + 8), (unsigned int)(int)&fb.v_l28, 1);
            ((il2c_vc0_s00561220*)SP::MessageServer())->s5(105798618, a4, 0);
        } else {
            ((SP::cSPObjectTemplateDB_s0055_ce80*)(int)this)->FUN_0055d790((void*)fb.v_l8, (void*)(int)&fb.v_l28);
            FUN_00560f20((unsigned int)(a4 + 8), (unsigned int)(int)&fb.v_l28, (unsigned int)0);
            ((il2c_vc1_s00561220*)SP::MessageServer())->s5(105798618, a4, 0);
        }
        fb.v_l56 = fb.v_l28;
        for (; (unsigned int)fb.v_l56 < (unsigned int)fb.v_l24; fb.v_l56 = fb.v_l56 + 12) {
        }
        ((C_005156b0_s00561220*)&fb.v_l28)->FUN_005156b0();
    }
    return;
}


struct C_0050d440_s00561850 { void FUN_0050d440(unsigned int); };
struct C_00564960_s00561850 { void FUN_00564960(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00561850 {
    int dead0[12];
    int v_l132;
    int v_l128;
    int dead1[6];
    int v_l100;
    int v_l96;
    int v_l92;
    int v_l88;
    int v_l84;
    int v_l80;
    int v_l76;
    int v_l72;
    int v_l68;
    int v_l64;
    int v_l60;
    int v_l56;
    unsigned char v_l52;
    char dead2;
    char dead3;
    char dead4;
    int v_l48;
    int v_l44;
    int dead5[4];
    int v_l24;
    unsigned char v_l20;
    char dead6;
    char dead7;
    char dead8;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_00561850 {
    int dead0[1];
};
#pragma pack(pop)
struct C_00553fb0_s00561850 { int FUN_00553fb0(); };
struct D_00561850 { void FUN_00561850(int a4); };
// @ 0x00561850
__declspec(noinline) void D_00561850::FUN_00561850(int a4)
{
    Fr0_00561850 fb;
    Fr1_00561850 fa;
    fb.v_l16 = (int)(int)(a4 * 80 + (int)*(int*)((char*)(int)this + 20));
    ((C_0050d440_s00561850*)(int)&fb.v_l48)->FUN_0050d440((unsigned int)(fb.v_l16 + 44));
    fb.v_l8 = fb.v_l48;
    fb.v_l12 = fb.v_l44;
    for (; fb.v_l8 != fb.v_l12; fb.v_l8 = fb.v_l8 + 4) {
        fb.v_l60 = (int)(int)*(int*)(char*)fb.v_l8;
        fb.v_l100 = 1;
        fb.v_l96 = fb.v_l60;
        fb.v_l76 = fb.v_l96;
        fb.v_l72 = fb.v_l100;
        fb.v_l68 = fb.v_l76;
        fb.v_l64 = fb.v_l72;
        ((C_00564960_s00561850*)((int)this + 172))->FUN_00564960((unsigned int)(int)&fb.v_l56, (unsigned int)(int)&fb.v_l68);
        if ((int)fb.v_l52 == 0) {
            *(int*)((char*)fb.v_l56 + 4) = (int)(int)((int)*(int*)((char*)fb.v_l56 + 4) + 1);
        }
    }
    fb.v_l132 = 1;
    fb.v_l128 = (int)(int)*(int*)((char*)fb.v_l16 + 4);
    fb.v_l92 = fb.v_l128;
    fb.v_l88 = fb.v_l132;
    fb.v_l84 = fb.v_l92;
    fb.v_l80 = fb.v_l88;
    ((C_00564960_s00561850*)((int)this + 220))->FUN_00564960((unsigned int)(int)&fb.v_l24, (unsigned int)(int)&fb.v_l84);
    if ((int)fb.v_l20 == 0) {
        *(int*)((char*)fb.v_l24 + 4) = (int)(int)((int)*(int*)((char*)fb.v_l24 + 4) + 1);
    }
    ((C_00553fb0_s00561850*)(int)&fb.v_l48)->FUN_00553fb0();
    return;
}

// @ 0x00561970
namespace SP {
__declspec(noinline) void cSPObjectTemplateDB_s0056_1970::DecreasePopulation(int index)
{
    AssetInfo& assetEntry = mAssetList[index];
    eastl::vector_set_s0056_1970<uint32_t> groupList(assetEntry.mGroupIDs);
    bool disabled = ConfigManagerForOTDB()->GetInt(0x5de7b4a) != 0;
    uint32_t* pos = groupList.begin();
    uint32_t* itEnd = groupList.end();
    for (; pos != itEnd; ++pos) {
        uint32_t groupID = *pos;
        CountMap::iterator refill = mRefillCount.find_(groupID);
        if (refill != mRefillCount.end()) {
            CountMap::iterator itPop = mPopulationCount.find_(groupID);
            if (itPop != mPopulationCount.end()) {
                eastl::pair_s0056_1970<uint32_t, uint32_t>& pop = *itPop;
                if (pop.second > 0) {
                    uint32_t count = --pop.second;
                    if (count == refill->second && !disabled) {
                        uint32_t msgGroupID = groupID;
                        MessageManager()->MessageSend(0x45883b0, &msgGroupID);
                    }
                }
            }
        }
    }
    CountMap::iterator itTypeCount = mTypePopulation.find_(assetEntry.mKey.mTypeID);
    if (itTypeCount != mTypePopulation.end()) {
        eastl::pair_s0056_1970<uint32_t, uint32_t>& typePop = *itTypeCount;
        if (typePop.second > 0)
            typePop.second--;
    }
    ScratchSlots<4>();
}
}  // namespace SP

// @ 0x00561bd0
namespace SP {
__declspec(noinline) void cSPObjectTemplateDB_s0056_1970::CheckForMinPopulations()
{
    if (ConfigManagerForOTDB()->GetInt(0x5de7b4a) == 0) {
        for (CountMap::iterator iter = mPopulationCount.begin(), last = mPopulationCount.end(); iter != last; ++iter) {
            eastl::pair_s0056_1970<uint32_t, uint32_t>& entry = *iter;
            CountMap::iterator itRefill = mRefillCount.find(entry.first);
            if (itRefill != mRefillCount.end() && entry.second <= itRefill->second)
                MessageManager()->MessageSend(0x45883b0, &entry);
        }
    }
}
}  // namespace SP

// @ 0x00561cc0
namespace SP {
void cSPObjectTemplateDB_s0056_1970::RebuildFreeList()
{
    mPopulationCount.clear();
    uint32_t count = mAssetList.size();
    for (uint32_t i = 0; i < count; i++) {
        if (mFreeList.find(i) == mFreeList.end())
            ReleaseAsset(i);
    }
}
}  // namespace SP

// @ 0x00561d80
namespace SP {
bool cSPObjectTemplateDB_s0056_1970::GetFloatParameterValues(uint32_t paramID, eastl::vector_s0056_1970<float>& values)
{
    eastl::map_s0056_1970<uint32_t, FloatValueMap>::iterator it = mFloatParameters.find(paramID);
    if (it != mFloatParameters.end()) {
        FloatValueMap& valueMap = (*it).second;
        values.clear();
        eastl::copy(valueMap.begin(), valueMap.end(), eastl::key_inserter(values, values.end()), eastl::input_iterator_tag());
        return true;
    } else {
        return false;
    }
}
}  // namespace SP

// @ 0x00561ea0
namespace SP {
bool cSPObjectTemplateDB_s0056_1970::GetIntParameterValues(uint32_t paramID, eastl::vector_s0056_1970<int>& values)
{
    eastl::map_s0056_1970<uint32_t, IntValueMap>::iterator it = mIntParameters.find(paramID);
    if (it != mIntParameters.end()) {
        IntValueMap& valueMap = (*it).second;
        values.clear();
        eastl::copy(valueMap.begin(), valueMap.end(), eastl::key_inserter(values, values.end()), eastl::input_iterator_tag());
        return true;
    } else {
        return false;
    }
}
}  // namespace SP

// @ 0x00561fc0
namespace SP {
bool cSPObjectTemplateDB_s0056_1970::GetFloatParameterTable(uint32_t paramID, eastl::vector_s0056_1970<float>& values, eastl::vector_s0056_1970<ResourceKey_s0056_1970>& keys)
{
    eastl::map_s0056_1970<uint32_t, FloatValueMap>::iterator it = mFloatParameters.find(paramID);
    if (it != mFloatParameters.end()) {
        FloatValueMap& vm = (*it).second;
        values.clear_noframe();
        keys.clear_noframe();
        values.reserve(vm.size());
        keys.reserve(vm.size());
        FloatValueMap::iterator vit = vm.begin();
        FloatValueMap::iterator vend = vm.end();
        for (; vit != vend; ++vit) {
            float paramValue = (*vit).first;
            eastl::vector_set_s0056_1970<uint32_t>& owners = (*vit).second;
            uint32_t* iter2 = owners.begin();
            uint32_t* iEnd = owners.end();
            for (; iter2 != iEnd; ++iter2) {
                keys.push_back(mAssetList[*iter2].mKey);
                values.push_back(paramValue);
            }
        }
        ScratchSlots<4>();
        return true;
    } else {
        return false;
    }
}
}  // namespace SP

// @ 0x00562120
namespace SP {
bool cSPObjectTemplateDB_s0056_1970::GetIntParameterTable(uint32_t paramID, eastl::vector_s0056_1970<int>& values, eastl::vector_s0056_1970<ResourceKey_s0056_1970>& keys)
{
    eastl::map_s0056_1970<uint32_t, IntValueMap>::iterator it = mIntParameters.find(paramID);
    if (it != mIntParameters.end()) {
        IntValueMap& vm = (*it).second;
        values.clear_noframe();
        keys.clear_noframe();
        values.reserve(vm.size());
        keys.reserve(vm.size());
        IntValueMap::iterator vit = vm.begin();
        IntValueMap::iterator vend = vm.end();
        for (; vit != vend; ++vit) {
            int paramValue = (*vit).first;
            eastl::vector_set_s0056_1970<uint32_t>& owners = (*vit).second;
            uint32_t* iter2 = owners.begin();
            uint32_t* iEnd = owners.end();
            for (; iter2 != iEnd; ++iter2) {
                keys.push_back(mAssetList[*iter2].mKey);
                values.push_back(paramValue);
            }
        }
        ScratchSlots<4>();
        return true;
    } else {
        return false;
    }
}
}  // namespace SP

// @ 0x00562280
namespace SP {
void cSPObjectTemplateDB_s0056_1970::FindMatching(eastl::vector_set_s0056_1970<uint32_t>* pResults, const Constraint_s0056_1970& c)
{
    switch (c.mType) {
    case kInteger_s0056_1970: {
        eastl::map_s0056_1970<uint32_t, IntValueMap>::iterator it = mIntParameters.find(c.mParameter);
        if (it != mIntParameters.end()) {
            IntValueMap& values = (*it).second;
            AddIntMatches(pResults, c.mIntVal.mMin, c.mIntVal.mMax, values);
        }
        break;
    }
    case kFloat_s0056_1970: {
        eastl::map_s0056_1970<uint32_t, FloatValueMap>::iterator it = mFloatParameters.find(c.mParameter);
        if (it != mFloatParameters.end()) {
            FloatValueMap& values = (*it).second;
            AddFloatMatches(pResults, c.mFloatVal.mMin, c.mFloatVal.mMax, values);
        }
        // falls through (a float constraint has no sub-constraints)
    }
    case kNotEqual_s0056_1970:
        for (uint32_t i = 0; i < c.mConstraints.size(); i++)
            FindMatching(pResults, c.mConstraints[i]);
        break;
    }
}
}  // namespace SP

// @ 0x005623f0
namespace SP {
void cSPObjectTemplateDB_s0056_1970::FilterByConstraint(eastl::vector_set_s0056_1970<uint32_t>& candidates, const Constraint_s0056_1970& c)
{
    if (!candidates.empty()) {
        mResultSet.clear();
        FindMatching(&mResultSet, c);
        mScratchSet.clear();
        eastl::set_intersection(candidates.begin(), candidates.end(), mResultSet.begin(), mResultSet.end(),
                                eastl::inserter(mScratchSet, mScratchSet.begin()));
        candidates.swap(mScratchSet);
    }
    ScratchSlots<21>();
}
}  // namespace SP

// @ 0x00562510
namespace SP {
__declspec(noinline) bool cSPObjectTemplateDB_s0056_1970::GetAssetKeys(eastl::vector_s0056_1970<uint32_t>& indices, eastl::vector_s0056_1970<ResourceKey_s0056_1970>& keys)
{
    keys.clear();
    keys.reserve(indices.size());
    for (uint32_t* it = indices.begin(), *itEnd = indices.end(); it != itEnd; ++it)
        keys.push_back(mAssetList[*it].mKey);
    return !keys.empty();
}
}  // namespace SP

// @ 0x005625a0
namespace SP {
void cSPObjectTemplateDB_s0056_1970::ExcludeCandidates(eastl::vector_set_s0056_1970<uint32_t>& candidates, bool force)
{
    mResultSet.clear();
    eastl::set_difference(candidates.begin(), candidates.end(), mCandidates.begin(), mCandidates.end(),
                          eastl::inserter(mResultSet, mResultSet.begin()));
    if (force || !mResultSet.empty())
        candidates.swap(mResultSet);
    ScratchSlots<24>();
}
}  // namespace SP

// @ 0x00562680
namespace SP {
__declspec(noinline) void cSPObjectTemplateDB_s0056_1970::AddPriorityConstraint(const Constraint_s0056_1970& c, uint32_t tag)
{
    PriorityConstraint pc(tag, c);
    mPriorityConstraints.push_back(pc);
    ScratchSlots<9>();
}
}  // namespace SP

// @ 0x00562710
namespace SP {
void cSPObjectTemplateDB_s0056_1970::RemovePriorityConstraint(uint32_t tag)
{
    PriorityConstraint* it = eastl::find(mPriorityConstraints.begin(), mPriorityConstraints.end(), tag);
    if (it != mPriorityConstraints.end())
        mPriorityConstraints.erase(it);
    ScratchSlots<12>();
}
}  // namespace SP

// @ 0x00562790
namespace SP {
void cSPObjectTemplateDB_s0056_1970::SetExcludedParameter(int value)
{
    RemovePriorityConstraint(0x5dd2a5b);
    Constraint_s0056_1970 c(0x3cc89b1, kEquals_s0056_1970, value);
    AddPriorityConstraint(c, 0x5dd2a5b);
    mMatchResults.clear();
    FindMatching(&mMatchResults, c);
    eastl::set_difference(mCandidates.begin(), mCandidates.end(), mMatchResults.begin(), mMatchResults.end(),
                          eastl::inserter(mResultSet, mResultSet.begin()));
    mCandidates.assign(mResultSet.begin(), mResultSet.end());
    ScratchSlots<5>();
}
}  // namespace SP

// @ 0x005628b0
namespace SP {
void cSPObjectTemplateDB_s0056_1970::ClearExcludedParameter()
{
    RemovePriorityConstraint(0x5dd2a5b);
}
}  // namespace SP

struct C_00565500_s00562b80 { void FUN_00565500(unsigned int, unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00562b80 {
    int v_l32;
    int v_l28;
    int v_l24;
    int dead0[4];
};
#pragma pack(pop)

struct D_00562b80 { void FUN_00562b80(int a4, int a8); };
// @ 0x00562b80
void D_00562b80::FUN_00562b80(int a4, int a8)
{
    Fr0_00562b80 fb;
    fb.v_l24 = (int)this + 300;
    ((UIntVecOut*)fb.v_l24)->erase((unsigned int*)(int)*(int*)(char*)fb.v_l24, (unsigned int*)(int)*(int*)((char*)fb.v_l24 + 4));
    fb.v_l28 = (int)(int)((int)(int)((int)*(int*)((char*)a8 + 4) - (int)*(int*)(char*)a8) / 36);
    fb.v_l32 = (int)(int)*(int*)(char*)a8;
    ((C_00565500_s00562b80*)(int)this)->FUN_00565500((unsigned int)((int)this + 300), (unsigned int)fb.v_l32, (unsigned int)fb.v_l28);
    ((SP::cSPObjectTemplateDB_s0056_1970*)(int)this)->GetAssetKeys(*(eastl::vector_s0056_1970<uint32_t>*)((int)this + 300), *(eastl::vector_s0056_1970<ResourceKey_s0056_1970>*)a4);
    return;
}

namespace SP {
struct ConstraintArg_s0056_2c00 { uint32_t mWords[9]; };              // a FunctionalMatch::Constraint passed by value (words: a char buffer here would make /GS reserve a cookie slot)
struct ConstraintCursor_s0056_2c00 {                                  // {end, begin} of a one-element range
    const ConstraintArg_s0056_2c00* mpNext;
    const ConstraintArg_s0056_2c00* mpCur;
    ConstraintCursor_s0056_2c00(const ConstraintArg_s0056_2c00* pc)
    {
        mpNext = pc;
        mpNext = mpNext + 1;
        mpCur = mpNext - 1;
    }
    ConstraintCursor_s0056_2c00(const ConstraintCursor_s0056_2c00& o) : mpNext(o.mpNext), mpCur(o.mpCur) {}
    ~ConstraintCursor_s0056_2c00() { mpNext = 0; }
};
struct LookupDB_s0056_2c00 {
    char pad00[0x12c];
    U32Vec mIndices;                                                  // +0x12c
    void AddFirst(U32Vec* list, ConstraintCursor_s0056_2c00 c, unsigned n);   // 0x00565560
    void SetCursor(U32Vec* list, ConstraintCursor_s0056_2c00 c, unsigned n);  // 0x00565660
    void FUN_005628d0(U32Vec* list);                                  // 0x005628d0
    __forceinline bool GetAssetKeys(U32Vec* indices, void* keys);                   // 0x00562510
};
}  // namespace SP


namespace ldb5631e0 {
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
namespace eastl {
struct allocator_5631e0 {};
struct sp_vector_allocator_5631e0 : allocator_5631e0 { const char* mpName; uint32_t mFlags; };
template<typename T> struct less_5631e0 {};
template<typename T1, typename T2> struct pair_5631e0 { T1 first; T2 second; };
template<typename T, typename A> class vector_5631e0 {
public:
    typedef T* iterator; typedef T value_type;
    T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    size_t size() const { return mpEnd - mpBegin; }
    T& operator[](size_t n) { return *(mpBegin + n); }
};
template<typename K, typename C, typename A> class vector_set_5631e0 : public vector_5631e0<K, A> {
public:
    typedef vector_5631e0<K, A> base_type;
    typedef K* iterator;
    C mCompare;
    pair_5631e0<iterator, iterator> equal_range(const K& k);
    iterator find(const K& k) {
        const pair_5631e0<iterator, iterator> pairIts(equal_range(k));
        ScratchSlots<5>();
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
};
}
struct LookupAsset_5631e0 { ResourceKey mKey; char pad0c[0x50 - 0x0c]; };
}
namespace SP {
struct LookupDB {
    char pad00[0x14];
    ldb5631e0::eastl::vector_5631e0<ldb5631e0::LookupAsset_5631e0, ldb5631e0::eastl::sp_vector_allocator_5631e0> mAssetList;   // +0x14
    ldb5631e0::eastl::vector_set_5631e0<uint32_t, ldb5631e0::eastl::less_5631e0<uint32_t>, ldb5631e0::eastl::sp_vector_allocator_5631e0> mFreeList;   // +0x28
    int FindAssetIndex(const ResourceKey& key);
    void FUN_00562d50(void* keys, void* constraints);                  // 0x00562d50
    bool FUN_00562e90(void* keys, void* count, void* constraints);     // 0x00562e90
};
static inline bool KeyNotEqual_5631e0(const ldb5631e0::LookupAsset_5631e0* a, const ResourceKey* k) {
    return !(a->mKey.mInstanceID == k->mInstanceID && a->mKey.mTypeID == k->mTypeID &&
             a->mKey.mGroupID == k->mGroupID);
}
// @ 0x005631e0
__declspec(noinline) int LookupDB::FindAssetIndex(const ResourceKey& key) {
    ldb5631e0::LookupAsset_5631e0* pAsset = mAssetList.begin();
    ldb5631e0::LookupAsset_5631e0* end = mAssetList.end();
    for (; pAsset != end && KeyNotEqual_5631e0(pAsset, &key); ++pAsset) {
    }
    uint32_t index = pAsset - mAssetList.begin();
    if (pAsset == end || mFreeList.find(index) != mFreeList.end())
        return -1;
    return index;
}
}  // namespace SP

// The index list as the two lookups below clear it: erase is defined inline here as in retail, where the
// compiler does not expand it (it calls 0x004769b0) yet still reserves its locals in the caller.
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int bytes);   // 0x011e0744
inline uint32_t* Copy_s0056_2c00(const uint32_t* first, const uint32_t* last, uint32_t* result)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = true;
    return (uint32_t*)memcpy(result, first, (unsigned int)((uint32_t)last - (uint32_t)first)) + (last - first);
}
inline void Destruct_s0056_2c00(uint32_t* first, uint32_t* last)
{
    for (; first < last; ++first)
        ;
}
struct IndexVec_s0056_2c00 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t* erase(uint32_t* first, uint32_t* last)
    {
        uint32_t* const position = Copy_s0056_2c00(last, mpEnd, first);
        Destruct_s0056_2c00(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
#define INDICES(db) (*(IndexVec_s0056_2c00*)&((LookupDB_s0056_2c00*)(db))->mIndices)

// @ 0x00562c00
// Clears the index list, fills it with the first 20 templates that satisfy the one constraint, and returns
// their asset keys.
namespace SP {
bool FUN_00562c00(void* this_, void* out, ConstraintArg_s0056_2c00 constraint)
{
    const ConstraintArg_s0056_2c00* pc = &constraint;
    ConstraintCursor_s0056_2c00 cur(pc);
    INDICES(this_).clear();
    ((LookupDB_s0056_2c00*)this_)->AddFirst(&((LookupDB_s0056_2c00*)this_)->mIndices, cur, 0x14);
    return ((LookupDB_s0056_2c00*)this_)->GetAssetKeys(&((LookupDB_s0056_2c00*)this_)->mIndices, out);
}
}  // namespace SP

#pragma optimize("y", off)
struct C_004769b0_s00562ca0 { void FUN_004769b0(unsigned int, unsigned int); };
struct C_0055c2e0_s00562ca0 { int FUN_0055c2e0(unsigned int, unsigned int); };
struct C_00565500_s00562ca0 { void FUN_00565500(unsigned int, unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00562ca0 {
    int v_l32;
    int v_l28;
    int v_l24;
    int dead0[4];
};
#pragma pack(pop)
// @ 0x00562ca0
namespace SP {
bool CandidateDBStub::TryFilterCandidates(void* a, void* b, void* pRange)
{
    Fr0_00562ca0 fb;
    fb.v_l24 = (int)this + 300;
    ((C_004769b0_s00562ca0*)fb.v_l24)->FUN_004769b0((unsigned int)*(int*)(char*)fb.v_l24, (unsigned int)*(int*)((char*)fb.v_l24 + 4));
    fb.v_l28 = (int)((int)(*(int*)((char*)pRange + 4) - *(int*)(char*)pRange) / 36);
    fb.v_l32 = *(int*)(char*)pRange;
    ((C_00565500_s00562ca0*)this)->FUN_00565500((unsigned int)((int)this + 300), (unsigned int)fb.v_l32, (unsigned int)fb.v_l28);
    return (bool)(unsigned char)(unsigned char)(((int)(unsigned char)(int)((SP::cSPObjectTemplateDB_s0056_1970*)this)->GetAssetKeys(*(eastl::vector_s0056_1970<unsigned int, eastl::allocator_s0056_1970>*)((int)this + 300), *(eastl::vector_s0056_1970<ResourceKey_s0056_1970, eastl::allocator_s0056_1970>*)a) != 0 && (int)(unsigned char)((C_0055c2e0_s00562ca0*)this)->FUN_0055c2e0((unsigned int)a, (unsigned int)b) != 0) ? 1 : 0);
}
#pragma optimize("", on)
}  // namespace SP

struct ConstraintVec_s00562d50 {                                       // eastl::vector<FunctionalMatch::Constraint>
    SP::ConstraintArg_s0056_2c00* mpBegin;
    SP::ConstraintArg_s0056_2c00* mpEnd;
};

// @ 0x00562d50
// Clears the index list, fills it from the constraint list, runs the reassignment pass, and returns the asset keys.
namespace SP {
void LookupDB::FUN_00562d50(void* keys, void* constraints)
{
    int p30;      // unused locals: retail's /Od frame has them, and these names give its slot order
    int n10;
    int begin;
    int t32;
    U32Vec* t25 = &((LookupDB_s0056_2c00*)this)->mIndices;
    ((UIntVecOut*)t25)->erase(t25->mpBegin, t25->mpEnd);
    int p32 = (int)(((ConstraintVec_s00562d50*)constraints)->mpEnd - ((ConstraintVec_s00562d50*)constraints)->mpBegin);
    const m46::SP::FunctionalMatch::Constraint_s005646b0* n30 =
        (const m46::SP::FunctionalMatch::Constraint_s005646b0*)((ConstraintVec_s00562d50*)constraints)->mpBegin;
    ((m46::SP::FunctionalMatch::ConstraintList*)this)->Set(
        (uint32_t)&((LookupDB_s0056_2c00*)this)->mIndices, n30, (unsigned)p32);
    ((LookupDB_s0056_2c00*)this)->FUN_005628d0(&((LookupDB_s0056_2c00*)this)->mIndices);
    ((LookupDB_s0056_2c00*)this)->GetAssetKeys(&((LookupDB_s0056_2c00*)this)->mIndices, keys);
}
}  // namespace SP

// @ 0x00562de0
// Clears the index list, fills it from the one constraint, runs the reassignment pass over it, and returns the
// asset keys.
namespace SP {
bool FUN_00562de0(void* this_, void* out, ConstraintArg_s0056_2c00 constraint)
{
    const ConstraintArg_s0056_2c00* pc = &constraint;
    ConstraintCursor_s0056_2c00 cur(pc);
    INDICES(this_).clear();
    ((LookupDB_s0056_2c00*)this_)->SetCursor(&((LookupDB_s0056_2c00*)this_)->mIndices, cur, 0x14);
    ((LookupDB_s0056_2c00*)this_)->FUN_005628d0(&((LookupDB_s0056_2c00*)this_)->mIndices);
    return ((LookupDB_s0056_2c00*)this_)->GetAssetKeys(&((LookupDB_s0056_2c00*)this_)->mIndices, out);
}
}  // namespace SP

// @ 0x00562e90
// Clears the index list, fills it from the constraint list, runs the reassignment pass, and returns a random selection of count asset keys.
namespace SP {
bool LookupDB::FUN_00562e90(void* keys, void* count_, void* constraints)
{
    int p30;      // unused locals: retail's /Od frame has them, and these names give its slot order
    int n10;
    int begin;
    int t32;
    U32Vec* t25 = &((LookupDB_s0056_2c00*)this)->mIndices;
    ((UIntVecOut*)t25)->erase(t25->mpBegin, t25->mpEnd);
    int p32 = (int)(((ConstraintVec_s00562d50*)constraints)->mpEnd - ((ConstraintVec_s00562d50*)constraints)->mpBegin);
    const m46::SP::FunctionalMatch::Constraint_s005646b0* n30 =
        (const m46::SP::FunctionalMatch::Constraint_s005646b0*)((ConstraintVec_s00562d50*)constraints)->mpBegin;
    ((m46::SP::FunctionalMatch::ConstraintList*)this)->Set(
        (uint32_t)&((LookupDB_s0056_2c00*)this)->mIndices, n30, (unsigned)p32);
    ((LookupDB_s0056_2c00*)this)->FUN_005628d0(&((LookupDB_s0056_2c00*)this)->mIndices);
    return ((LookupDB_s0056_2c00*)this)->GetAssetKeys(&((LookupDB_s0056_2c00*)this)->mIndices, keys)
        && ((SP::cSPObjectTemplateDB_s0055_beb0*)this)->RandomizeFirstN((ParamVec<Key3>*)keys, (int)count_);
}
}  // namespace SP

struct C_004769b0_s00562f50 { void FUN_004769b0(unsigned int, unsigned int); };
struct C_0055c2e0_s00562f50 { int FUN_0055c2e0(unsigned int, unsigned int); };
struct C_00562510_s00562f50 { int FUN_00562510(unsigned int, unsigned int); };
struct C_005631e0_s00562f50 { int FUN_005631e0(unsigned int); };
struct C_00567780_s00562f50 { void FUN_00567780(); };
#pragma pack(push, 1)
struct Fr0_00562f50 {
    char dead0;
    char dead1;
    char dead2;
    char v_l89;
    int v_l88;
    int v_l84;
    int v_l80;
    int dead3[4];
    char dead4;
    char dead5;
    char dead6;
    unsigned char v_l57;
    int v_l56[12];
    int v_l8;
};
#pragma pack(pop)
struct D_005632d0 { int FUN_005632d0(int a4, int a8); };
// @ 0x00562f50
namespace SP {
bool LookupDB70::FUN_00562f50(void* keysOut, void* count, const void* key, void* range)
{
    Fr0_00562f50 fb;
    fb.v_l80 = (int)this + 300;
    ((C_004769b0_s00562f50*)fb.v_l80)->FUN_004769b0((unsigned int)*(int*)(char*)fb.v_l80, (unsigned int)*(int*)((char*)fb.v_l80 + 4));
    fb.v_l84 = (int)((int)(*(int*)((char*)range + 4) - *(int*)(char*)range) / 36);
    fb.v_l88 = *(int*)(char*)range;
    ((m46::SP::FunctionalMatch::ConstraintList*)this)->Set((unsigned int)((int)this + 300), (m46::SP::FunctionalMatch::Constraint_s005646b0 const *)((unsigned int)fb.v_l88), (unsigned int)((unsigned int)fb.v_l84));
    ((SP::cSPObjectTemplateDB_s0056_1970*)this)->ExcludeCandidates(*(eastl::vector_set_s0056_1970<unsigned int, eastl::less_s0056_1970<unsigned int>, eastl::sp_vector_allocator_s0056_1970>*)((int)this + 300), false);
    fb.v_l8 = (int)((C_005631e0_s00562f50*)this)->FUN_005631e0((unsigned int)key);
    if (fb.v_l8 == -1) {
        return (bool)((unsigned char)(unsigned char)(((int)(unsigned char)(int)((SP::cSPObjectTemplateDB_s0056_1970*)((C_00562510_s00562f50*)this))->GetAssetKeys(*(eastl::vector_s0056_1970<unsigned int, eastl::allocator_s0056_1970>*)((int)this + 300), *(eastl::vector_s0056_1970<ResourceKey_s0056_1970, eastl::allocator_s0056_1970>*)keysOut) != 0 && (int)(unsigned char)((C_0055c2e0_s00562f50*)this)->FUN_0055c2e0((unsigned int)keysOut, (unsigned int)count) != 0) ? (1) : (0)));
    } else {
        ((Wrapper_00567680*)(int)&fb.v_l56)->Wrapper_00567680::Wrapper_00567680((int)((unsigned int)&fb.v_l89));
        ((C_00567780_s00562f50*)(int)&fb.v_l56)->FUN_00567780();
        ((SP::LookupDB70*)(int)this)->ScoreCandidates((void *)((int)(*(int*)((char*)this + 20) + fb.v_l8 * 80) + 16), (U32Vec *)((int)this + 300), (unsigned int)count, (SP::PodDeque_s0056_2f50 *)((unsigned int)&fb.v_l56));
        fb.v_l57 = (unsigned char)(unsigned char)((::D_005632d0*)this)->FUN_005632d0((int)&fb.v_l56, (int)keysOut);
        ((m46::eastl::deque<m46::Pod4>*)(int)&fb.v_l56)->m46::eastl::deque<m46::Pod4>::~deque();
        return *(bool*)&fb.v_l57;
    }
}
}  // namespace SP

namespace SP {
extern "C" float g_13f42f4;   // 0x013f42f4 (score used for a NaN trait match)
static inline bool IsNaNBits(float x)
{
    return ((*(uint32_t*)&x) & 0x7fffffff) > 0x7f800000;
}
static inline void SetEntry(ScoredIndex_s0056_2f50& entry, int index, float score)
{
    IndexAndScore pair;
    pair.mIndex = index;
    pair.mScore = score;
    entry.mScore = pair.mScore;
    entry.mIndex = pair.mIndex;
    TemplateScratch<13>();
}
// @ 0x00563090
void LookupDB70::ScoreCandidates(void* query, U32Vec* list, unsigned count, PodDeque_s0056_2f50* best)
{
    uint32_t* cur = list->mpBegin;
    uint32_t* last = list->mpEnd;
    for (; cur != last; ++cur) {
        uint32_t candidate = *cur;
        char* asset = mAssetList.mpBegin[candidate].mFeatureVector;
        float traitDistance = mTraitQuery.Compute(query, asset);
        if (IsNaNBits(traitDistance))
            traitDistance = g_13f42f4;
        if (best->size() < count) {
            ScoredIndex_s0056_2f50 entry;
            SetEntry(entry, (int)candidate, traitDistance);
            int pos[5];
            best->push(pos, &entry);
        } else if (*best->front() > traitDistance) {
            best->pop();
            ScoredIndex_s0056_2f50 entry;
            SetEntry(entry, (int)candidate, traitDistance);
            int pos[5];
            best->push(pos, &entry);
        }
    }
}
}  // namespace SP

struct C_00565740_s005632d0 { void FUN_00565740(unsigned int); };
struct C_00565760_s005632d0 { void FUN_00565760(unsigned int); };
struct C_00565780_s005632d0 { __forceinline int FUN_00565780(); };
struct C_005658b0_s005632d0 { __forceinline int FUN_005658b0(); };
struct C_005677f0_s005632d0 { __forceinline void FUN_005677f0(); };
__forceinline bool il2c_cc_ne_s005632d0(int a, int b) { return a != b; }
// @ 0x005632d0
__declspec(noinline) int D_005632d0::FUN_005632d0(int a4, int a8)
{
    int dead_0_15[3];
    int dead_1_12[3];
    int v_l20;
    int v_l36;
    int dead_2[6];
    int v_l64;
    int dead_3[2];
    ((Vec12*)a8)->erase((T12*)(int)*(int*)(char*)a8, (T12*)(int)*(int*)((char*)a8 + 4));
    ((Vec3Vec*)a8)->reserve((unsigned int)((C_00565780_s005632d0*)a4)->FUN_00565780());
    ((C_00565740_s005632d0*)a4)->FUN_00565740((unsigned int)(int)&v_l36);
    ((C_00565760_s005632d0*)a4)->FUN_00565760((unsigned int)(int)&v_l20);
    for (; (int)(unsigned char)il2c_cc_ne_s005632d0(v_l36, v_l20) != 0; ((C_005677f0_s005632d0*)(int)&v_l36)->FUN_005677f0()) {
        v_l64 = (int)(int)*(int*)((char*)((C_005658b0_s005632d0*)(int)&v_l36)->FUN_005658b0() + 4);
        ((TripleVector_004e19a0*)a8)->push_back(*(const Triple_004e19a0*)(v_l64 * 80 + (int)*(int*)((char*)(int)this + 20)));
    }
    return !((int)(int)(unsigned char)((const VectorU32*)a8)->empty());
}

namespace SP {
struct TypeIdBits_s0056_3370 {
    unsigned mByte0 : 8;
    unsigned mByte1 : 8;
    unsigned mByte2 : 8;
    unsigned mMid : 6;
    unsigned mKind : 2;
    void SetByte2(unsigned v) { mByte2 = v; }
    void SetByte1(unsigned v) { mByte1 = v; }
};
union TypeIdPun_s0056_3370 {
    TypeIdBits_s0056_3370 bits;
    uint32_t value;
};
extern "C" uint32_t g_15e3ffc = 0;   // 0x015e3ffc
extern "C" uint32_t g_15e4344 = 0;   // 0x015e4344
extern "C" uint32_t g_15e3f38 = 0;   // 0x015e3f38
extern "C" uint32_t g_15e3ff8 = 0;   // 0x015e3ff8
extern "C" uint32_t g_15e3f04 = 0;   // 0x015e3f04
extern "C" uint32_t g_13f4b10[7];   // 0x013f4b10
struct IdTable_s0056_3370 {
    uint32_t mIds[7];
    uint32_t mGuard;
};
extern "C" { IdTable_s0056_3370 g_15e4444; }   // 0x015e4444 (the function's static table and its init guard)
// @ 0x00563370
int LookupDB70::FUN_00563370(unsigned id)
{
    unsigned i, len;
    int res;
    if (!(g_15e4444.mGuard & 1)) {
        g_15e4444.mGuard |= 1;
        g_15e4444.mIds[0] = g_15e3ffc;
        g_15e4444.mIds[1] = g_15e4344;
        g_15e4444.mIds[2] = g_15e3f38;
        g_15e4444.mIds[3] = g_15e3ff8;
        TypeIdPun_s0056_3370 a;
        a.value = 0;
        a.bits.mKind = 1;
        a.bits.SetByte2(0x8a);
        a.bits.SetByte1(0);
        g_15e4444.mIds[4] = a.value;
        g_15e4444.mIds[5] = g_15e3f04;
        TypeIdPun_s0056_3370 b;
        b.value = 0;
        b.bits.mKind = 1;
        b.bits.SetByte2(0xc0);
        b.bits.SetByte1(0xc2);
        g_15e4444.mIds[6] = b.value;
    }
    res = 0;
    for (i = 0, len = 7; i < len && !res; i++)
        res = (id == g_15e4444.mIds[i]) ? (int)g_13f4b10[i] : 0;
    return res;
}
}  // namespace SP

// @ 0x005634e0
namespace SP {
void cSPObjectTemplateDB_s0056_34e0::BanAsset(const ResourceKey_s0056_34e0& key, bool permanent)
{
    uint32_t saveID = GetGroupForAssetGroup(key.mGroupID);
    if (key.mInstanceID == 0xffffffff || saveID == 0)
        return;
    if (EA::ResourceMan::GetManager_s0056_34e0()->GetResource(key, 0, 0, 0, 0, 0)) {
        EA::Messaging::MessageBasicRC_s0056_34e0<5> msg(0x4249453);
        msg.SetUint32(0, key.mTypeID);
        msg.SetUint32(1, key.mGroupID);
        msg.SetUint32(2, key.mInstanceID);
        msg.SetUint32(3, permanent != 0);
        ((EA::Messaging::IMessageServer_s0056_34e0*)EA::Messaging::GetServer())->MessageSend(msg.mId, &msg, 0);
    }
    OnAssetBanned(key, permanent);
    if (GetAssetBrowser())
        GetAssetBrowser()->OnAssetBanned(key);

    IResourceManager_s0056_34e0* pRM = EA::ResourceMan::GetManager_s0056_34e0();
    DatabasePackedFile_s0056_34e0* dbpf = 0;
    eastl::key_vector_s0056_34e0<ResourceKey_s0056_34e0> resourceKeys;
    eastl::basic_vector_s0056_34e0<DatabasePackedFile_s0056_34e0*> sources;
    ScratchSlots<1>();
    ResourceKeyFilter instFilter(key.mGroupID, key.mInstanceID);
    pRM->GetResourceKeyList(resourceKeys, instFilter, sources);
    DatabasePackedFile_s0056_34e0* pSaveC = GetSaveArea_s0056_34e0(0x11ac1ac);
    DatabasePackedFile_s0056_34e0* pSave2 = GetSaveArea_s0056_34e0(0x11ac19c);
    DatabasePackedFile_s0056_34e0* pGroupArea = GetSaveArea_s0056_34e0(saveID);
    for (int i = 0, count = (int)resourceKeys.size(); i < count; i++) {
        ResourceKey_s0056_34e0& recordKey = resourceKeys[i];
        dbpf = sources[i];
        if (dbpf == pSaveC || dbpf == pSave2 || dbpf == pGroupArea) {
            if (!dbpf->DeleteRecord(recordKey)) {
                // The result is tested, but nothing is done when the record could not be deleted.
            }
        }
    }
    resourceKeys.clear();
    pRM->GetResourceKeyList(resourceKeys, instFilter);
    for (ResourceKey_s0056_34e0* pos = resourceKeys.begin(), *end = resourceKeys.end(); pos != end; ++pos) {
        const ResourceKey_s0056_34e0& k = *pos;
        if (k.mTypeID != 0xb1b104)
            RemoveResource(k);
        else
            ((IPropertyManager2*)SP::PropertyManager())->RemovePropertyList(1, k);
    }
    if (pSaveC)
        pSaveC->Commit();
    if (pSave2)
        pSave2->Commit();
    if (pGroupArea)
        pGroupArea->Commit();
}
}  // namespace SP

// @ 0x00563910
namespace SP {
bool cSPObjectTemplateDB_s0056_34e0::GetFeatureVector(uint32_t assetID, Traits::cFeatureVector_s0056_34e0& features)
{
    int index = FindAssetIndex(assetID);
    if (index != -1) {
        AssetInfo& asset = mAssetList[index];
        if (!asset.mFeatureVector.IsEmpty()) {
            features = mAssetList[index].mFeatureVector;
            if (mbUseClassifierWeights)
                Traits::ApplyWeights(features, mClassifierWeights);
            return true;
        }
    }
    return false;
}
}  // namespace SP

// @ 0x005639a0
namespace SP {
void* cSPObjectTemplateDB_s0056_34e0::FindSummaryByID(const uint32_t& id)
{
    for (eastl::map_s0056_34e0<uint32_t, AutoRefCount<FunctionalMatch::cISummarizer_s0056_34e0> >::iterator it = mSummarizerTable.begin(), itEnd = mSummarizerTable.end(); it != itEnd; ++it) {
        FunctionalMatch::cISummarizer_s0056_34e0* pSummarizer = (*it).second;
        if (pSummarizer->GetID() == id)
            return pSummarizer->GetSummary();
    }
    return 0;
}
}  // namespace SP

// @ 0x00563a30
namespace SP {
void* cSPObjectTemplateDB_s0056_34e0::FindSummary(uint32_t id)
{
    for (eastl::map_s0056_34e0<uint32_t, AutoRefCount<FunctionalMatch::cISummarizer_s0056_34e0> >::iterator it = mSummarizerTable.begin(), itEnd = mSummarizerTable.end(); it != itEnd; ++it) {
        FunctionalMatch::cISummarizer_s0056_34e0* pSummarizer = (*it).second;
        if (pSummarizer->GetID() == id)
            return pSummarizer->GetSummary();
    }
    return 0;
}
}  // namespace SP

// @ 0x00563ac0
namespace SP {
bool cSPObjectTemplateDB_s0056_34e0::ValidateResource(const ResourceKey_s0056_34e0& key, int flags)
{
    bool bResult = false;
    eastl::pair_s0056_34e0<eastl::map_s0056_34e0<uint32_t, AutoRefCount<FunctionalMatch::cISummarizer_s0056_34e0> >::iterator,
                eastl::map_s0056_34e0<uint32_t, AutoRefCount<FunctionalMatch::cISummarizer_s0056_34e0> >::iterator> itRange =
        mSummarizerTable.equal_range(key.mTypeID);
    if (itRange.first != itRange.second) {
        bResult = true;
        ScratchSlots<5>();
        IResourceManager_s0056_34e0* pManager = EA::ResourceMan::GetManager_s0056_34e0();
        IntrusivePtr_s0056_34e0<ResourceObject> pObject;
        if (pManager && pManager->GetResource(key, &pObject, 0, 0, 0, 0)) {
            cEditorResource_s0056_34e0* pEditor = EA::COM::interface_cast<cEditorResource_s0056_34e0>(pObject);
            if (pEditor) {
                eastl::basic_vector_s0056_34e0<uint32_t> blockIds;
                GetBlockIDs(pEditor, blockIds);
                for (; bResult && itRange.first != itRange.second; ++itRange.first) {
                    FunctionalMatch::cISummarizer_s0056_34e0* pSummarizer = (*itRange.first).second;
                    bResult = bResult && pSummarizer->Validate(pEditor, blockIds, flags);
                }
            }
        }
    }
    return bResult;
}
}  // namespace SP

// @ 0x00563c80
namespace SP {
void cSPObjectTemplateDB_s0056_34e0::SetClassifierWeights(const eastl::vector_map_s0056_34e0<uint32_t, float>& weights)
{
    mClassifierWeights.clear();
    for (const eastl::pair_s0056_34e0<uint32_t, float>* it = weights.mpBegin, *itEnd = weights.mpEnd; it != itEnd; ++it) {
        WeightMap::iterator itDefault = mDefaultClassifierWeights.find(it->first);
        if (itDefault != mDefaultClassifierWeights.end())
            mClassifierWeights[it->first] = it->second / itDefault->second;
    }
    ScratchSlots<8>();
}
}  // namespace SP

// @ 0x00563d60
namespace SP {
void cSPObjectTemplateDB_s0056_34e0::GetDefaultClassifierWeights(eastl::vector_map_s0056_34e0<uint32_t, float>& weights)
{
    weights.assign(mDefaultClassifierWeights.begin(), mDefaultClassifierWeights.end());
}
}  // namespace SP

// @ 0x00563df0
namespace SP {
uint32_t cQueryHost::Query(uint32_t a, uint32_t b)
{
    return ForwardedQuery(a, b);
}
}  // namespace SP

// @ 0x005640d0
namespace Editor {
OTDB::OTDB() {
}
}

// @ 0x005646b0
template eastl::vector_s0056_46b0<Record50>::~vector_s0056_46b0()
;

// @ 0x00564720
namespace eastl {
template<class T, class A> void vector_s0056_46b0<T,A>::reserve(size_type n)
{
    if(n > size_type(mpCapacity - mpBegin))
    {
        ScratchSlots<18>();
        pointer const pNewData = DoAllocate(n);
        eastl::uninitialized_copy_ptr(mpBegin, mpEnd, pNewData);
        DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
        const size_type nPrevSize = (size_type)(mpEnd - mpBegin);
        mpBegin    = pNewData;
        mpEnd      = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
  }
}  // namespace eastl

// @ 0x00564820
template void eastl::vector_s0056_46b0<Record50>::push_back()
;

// @ 0x005648c0
// Retail's erase(key) here calls 0x00422b00 (a different find, KeyTree::Find), not this tree's own find.
template<> UIntTree::size_type UIntTree::erase(const uint32_t& key)
{
    const iterator it(FUN_00422b00(key));
    if(it != end())
    {
        erase(it);
        return 1;
    }
    return 0;
}

// @ 0x00564960
template eastl::pair_s0056_46b0<eastl::vector_set_s0056_46b0<uint32_t>::iterator, bool> eastl::vector_set_s0056_46b0<uint32_t>::insert(const uint32_t&)
;

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int bytes);   // 0x011e0744
struct IntPair_s00568d10 { int mFirst; int mSecond; };
struct IntVector_s00568d10 {
    int* mpBegin; int* mpEnd; int* mpCapacity;
    __forceinline int* DoRealloc(unsigned int n, const int* first, const int* last) { return (int*)((mig_s0042dee0::IntVector_s00568d10*)this)->AllocCopyB(n, (unsigned int*)first, (unsigned int*)last); }       // 0x0042e5b0
    void DoAssign(const int* first, const int* last, int tag);
};
struct IntPairVector_s00568d10 {
    IntPair_s00568d10* mpBegin; IntPair_s00568d10* mpEnd; IntPair_s00568d10* mpCapacity;
    IntPair_s00568d10* DoRealloc(unsigned int n, const IntPair_s00568d10* first, const IntPair_s00568d10* last);   // 0x0056a0e0
    void DoAssign(const IntPair_s00568d10* first, const IntPair_s00568d10* last, int tag);
};
extern "C" int* __cdecl FUN_00511f70(const int* first, const int* last, int* dest);               // uninitialized_copy
extern "C" IntPair_s00568d10* __cdecl FUN_004d0960(const IntPair_s00568d10* first, const IntPair_s00568d10* last, IntPair_s00568d10* dest);
namespace va_568d10 {
template <int N> inline void ScratchSlots() { unsigned int s[N]; }
inline void copy(const int* first, const int* last, int* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    memcpy(result, first, (unsigned int)((const char*)last - (const char*)first));
}
inline int* copy_ret(const int* first, const int* last, int* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    return (int*)memcpy(result, first, (unsigned int)((const char*)last - (const char*)first)) + (last - first);
}
struct copy_impl {
    static IntPair_s00568d10* do_copy(const IntPair_s00568d10* first, const IntPair_s00568d10* last, IntPair_s00568d10* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
};
inline IntPair_s00568d10* copy(const IntPair_s00568d10* first, const IntPair_s00568d10* last, IntPair_s00568d10* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    return copy_impl::do_copy(first, last, result);
}
template <class T> inline void destruct(T* first, T* last)
{
    for (; first < last; ++first) {
    }
}
inline void FreeBlock(void* p, unsigned int)
{
    void* pBlock = p;
    ::operator delete[](pBlock);
}
template <class T> inline void DoFree(T* p, unsigned int n)
{
    if (p)
        FreeBlock(p, n * sizeof(T));
}
}  // namespace va_568d10

// @ 0x00568d10
void IntVector_s00568d10::DoAssign(const int* first, const int* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        int* const pNewData = DoRealloc(n, first, last);
        va_568d10::ScratchSlots<14>();
        va_568d10::destruct(mpBegin, mpEnd);
        va_568d10::DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        int* const pNewEnd = va_568d10::copy_ret(first, last, mpBegin);
        va_568d10::destruct(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const int* const pMid = first + (mpEnd - mpBegin);
        va_568d10::copy(first, pMid, mpBegin);
        mpEnd = FUN_00511f70(pMid, last, mpEnd);
        va_568d10::ScratchSlots<17>();
    }
}

// ---- deque<pair> stand-ins from slice s005688f0 (suffixed names keep them distinct) ----
struct Pair { int first; int second; };
struct DequeIter_s005688f0 {
    Pair* mpCurrent;    // +0
    Pair* mpFirst;      // +4
    Pair* mpLast;       // +8
    Pair** mpNode;      // +0xc

    void SetSubarray(Pair** p);
    DequeIter_s005688f0& operator--();
    DequeIter_s005688f0& operator+=(int n);
    bool operator!=(const DequeIter_s005688f0& o) const { return mpCurrent != o.mpCurrent; }
    Pair& operator*() const { return *mpCurrent; }

    DequeIter_s005688f0() {}
    DequeIter_s005688f0(const DequeIter_s005688f0& x);
};
struct DequeBase_s005688f0 {
    Pair** mpPtrArray;      // +0
    int mnPtrArraySize;     // +4
    DequeIter_s005688f0 mItBegin;     // +8
    DequeIter_s005688f0 mItEnd;       // +0x18

    void Deallocate(void* p);
    void FreeSubarrays(Pair** first, Pair** last);
    void push_front(const Pair& value);
    void push_back(const Pair& value);
    __forceinline void DoPushFront(const Pair& value);
    void DoPushBack(const Pair& value);
};

// ---- deque ctor stand-ins from slice s00569210 ----
struct DequeIterator2Pair_s00569210 {
    Pair* current;
    Pair* first;
    Pair* last;
    Pair** subarray;
    DequeIterator2Pair_s00569210* Initialize_00503630();
};
struct DequePair {
    Pair** subarrays;
    unsigned subarrayCount;
    DequeIterator2Pair_s00569210 begin;
    DequeIterator2Pair_s00569210 end;
    DequePair(unsigned count, const int&);
    void DoInit_00569f90(unsigned count);
};

// @ 0x00568f00
void DequeBase_s005688f0::push_front(const Pair& value)
{
    if (mItBegin.mpCurrent != mItBegin.mpFirst) {
        --mItBegin.mpCurrent;
        ::new(mItBegin.mpCurrent) Pair(value);
    } else
        DoPushFront(value);
}

// @ 0x00568f70
void DequeBase_s005688f0::push_back(const Pair& value)
{
    if (mItEnd.mpCurrent + 1 != mItEnd.mpLast) {
        ::new(mItEnd.mpCurrent++) Pair(value);
    } else
        DoPushBack(value);
}

// @ 0x00569210
DequePair::DequePair(unsigned count, const int&) : subarrays(0), subarrayCount(0)
{
    begin.Initialize_00503630();
    end.Initialize_00503630();
    DoInit_00569f90(count);
}

// @ 0x00569290
void DequeBase_s005688f0::FreeSubarrays(Pair** first, Pair** last)
{
    while (first < last)
        Deallocate(*first++);
}

// @ 0x00569460
void IntPairVector_s00568d10::DoAssign(const IntPair_s00568d10* first, const IntPair_s00568d10* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        IntPair_s00568d10* const pNewData = DoRealloc(n, first, last);
        va_568d10::ScratchSlots<10>();
        va_568d10::destruct(mpBegin, mpEnd);
        va_568d10::DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        IntPair_s00568d10* const pNewEnd = va_568d10::copy(first, last, mpBegin);
        va_568d10::destruct(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const IntPair_s00568d10* const pMid = first + (mpEnd - mpBegin);
        va_568d10::copy(first, pMid, mpBegin);
        mpEnd = FUN_004d0960(pMid, last, mpEnd);
        va_568d10::ScratchSlots<11>();
    }
}

// ---- EASTL instantiations migrated from slice s00569690 ----
namespace s69_ {
namespace e {

struct Vector3_s00569690 { float x, y, z; };

class allocator_s00569690 {
public:
  const char* mpName;
  int         mFlags;
  void* allocate(size_t n, size_t alignment, size_t offset) { return EASTL_Allocate(this, n, alignment, offset); }
  void  deallocate(void* p, size_t) { delete[] (char*)p; }
};

struct true_type {};
struct false_type {};
template<class T> struct less { bool operator()(const T& a, const T& b) const { return a < b; } };
template<class P> struct use_first_s00569690 { const typename P::first_type& operator()(const P& x) const { return x.first; } };
template<class T1, class T2> struct pair {
  typedef T1 first_type; typedef T2 second_type;
  T1 first; T2 second;
};

template<class T, class A = allocator_s00569690> class vector_s00569690 {
public:
  typedef vector_s00569690<T, A> this_type; typedef T* pointer; typedef T* iterator; typedef T value_type;
  typedef unsigned size_type;
  T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;

  size_type size() const { return (size_type)(mpEnd - mpBegin); }
  size_type capacity() const { return (size_type)(mpCapacity - mpBegin); }
  this_type& operator=(const this_type& x);
  pointer DoRealloc(size_type n, const T* first, const T* last);      // 0x56a140
  void DoDestroyValues(pointer first, pointer last)
  {
      for(; first < last; ++first)
          first->~value_type();
  }
  void DoFree(pointer p, size_type n)
  {
      if(p)
          mAllocator.deallocate(p, n);
  }
};

template<class II, class OI> OI uninitialized_copy_ptr(II first, II last, OI result); // 0x50eb40

struct copy_impl_generic {
  template<class II, class OI> static OI do_copy(II first, II last, OI result)
  {
      for(; first != last; ++result, ++first)
          *result = *first;
      return result;
  }
};
template<class II, class OI> inline OI copy_ptr(II first, II last, OI result)
{
  const bool bOutputIsReverse = false;
  const bool bInputIsReverse = false;
  const bool bHasTrivialCopy = false;
  return copy_impl_generic::do_copy(first, last, result);
}

template<class T, class A>
typename vector_s00569690<T,A>::this_type& vector_s00569690<T,A>::operator=(const this_type& x)
{
  if(&x != this)
  {
      const size_type n = x.size();
      if(n > capacity())
      {
          pointer const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
          ScratchSlots<9>();   // reserved frame of the declined inline DoRealloc
          DoDestroyValues(mpBegin, mpEnd);
          DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
          mpBegin    = pNewData;
          mpCapacity = mpBegin + n;
      }
      else if(n > size())
      {
          e::copy_ptr(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
          e::uninitialized_copy_ptr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
          ScratchSlots<11>();  // reserved frame of the declined inline uninitialized_copy_ptr
      }
      else
      {
          iterator const position = e::copy_ptr(x.mpBegin, x.mpEnd, mpBegin);
          DoDestroyValues(position, mpEnd);
      }
      mpEnd = mpBegin + n;
  }
  return *this;
}

  // ------------------------------------------------------------------ rbtree
  struct rbtree_node_base_s00569690 {
    rbtree_node_base_s00569690* mpNodeRight;
    rbtree_node_base_s00569690* mpNodeLeft;
    rbtree_node_base_s00569690* mpNodeParent;
    char              mColor;
  };
  template<class V> struct rbtree_node_s00569690 : public rbtree_node_base_s00569690 { V mValue; };

  template<class K, class V, class Compare, class ExtractKey>
  class rbtree_s00569690 {
  public:
    typedef rbtree_node_s00569690<V> node_type; typedef V value_type; typedef K key_type; typedef unsigned size_type;
    Compare          mCompare;
    rbtree_node_base_s00569690 mAnchor;     // +0x4
    size_type        mnSize;      // +0x14
    allocator_s00569690        mAllocator;  // +0x18

    node_type* DoAllocateNode() { return (node_type*)mAllocator.allocate(sizeof(node_type), 4, 0); }
    node_type* DoCreateNode(const value_type& value);
    node_type* DoCloneNode(const node_type* pNodeSource, node_type* pNodeParent);
    node_type* DoCopySubtree(const node_type* pNodeSource, node_type* pNodeDest);
  };

  template<class K, class V, class C, class E>
  typename rbtree_s00569690<K,V,C,E>::node_type* rbtree_s00569690<K,V,C,E>::DoCreateNode(const value_type& value)
  {
    node_type* const pNode = DoAllocateNode();
    ::new(&pNode->mValue) value_type(value);
    return pNode;
  }

  template<class K, class V, class C, class E>
  typename rbtree_s00569690<K,V,C,E>::node_type* rbtree_s00569690<K,V,C,E>::DoCloneNode(const node_type* pNodeSource, node_type* pNodeParent)
  {
    node_type* const pNode = DoCreateNode(pNodeSource->mValue);
    pNode->mpNodeRight  = 0;
    pNode->mpNodeLeft   = 0;
    pNode->mpNodeParent = pNodeParent;
    pNode->mColor       = pNodeSource->mColor;
    return pNode;
  }

  template<class K, class V, class C, class E>
  typename rbtree_s00569690<K,V,C,E>::node_type* rbtree_s00569690<K,V,C,E>::DoCopySubtree(const node_type* pNodeSource, node_type* pNodeDest)
  {
    node_type* const pNewNodeRoot = DoCloneNode(pNodeSource, pNodeDest);

    if(pNodeSource->mpNodeRight)
        pNewNodeRoot->mpNodeRight = DoCopySubtree((const node_type*)pNodeSource->mpNodeRight, pNewNodeRoot);

    node_type* pNewNodeLeft;
    for(pNodeSource = (node_type*)pNodeSource->mpNodeLeft, pNodeDest = pNewNodeRoot;
        pNodeSource;
        pNodeSource = (node_type*)pNodeSource->mpNodeLeft, pNodeDest = pNewNodeLeft)
    {
        pNewNodeLeft = DoCloneNode(pNodeSource, pNodeDest);
        pNodeDest->mpNodeLeft = pNewNodeLeft;
        if(pNodeSource->mpNodeRight)
            pNewNodeLeft->mpNodeRight = DoCopySubtree((const node_type*)pNodeSource->mpNodeRight, pNewNodeLeft);
    }
    return pNewNodeRoot;
  }

  // ------------------------------------------------------------------ intrusive_ptr
  template<class T> class intrusive_ptr {
  public:
    T* mpObject;
    intrusive_ptr(const intrusive_ptr& ip) : mpObject(ip.mpObject)
    {
        if(mpObject)
            mpObject->AddRef();
    }
  };

  template<class T> struct has_trivial_relocate : public false_type {};

  // ------------------------------------------------------------------ deque
  template<class T> struct DequeIterator_s00569690 {
    enum { kDequeSubarraySize = 32 };
    typedef DequeIterator_s00569690<T> this_type; typedef ptrdiff_t difference_type;
    struct Increment {};
    T* mpCurrent; T* mpBegin; T* mpEnd; T** mpCurrentArrayPtr;
    DequeIterator_s00569690(const DequeIterator_s00569690& x);                                 // 0x420050
    DequeIterator_s00569690(const DequeIterator_s00569690& x, Increment);
    T& operator*() const;                                                  // 0x5658b0
    DequeIterator_s00569690& operator++();                                           // 0x5677f0
    DequeIterator_s00569690& operator--();                                           // 0x5692d0
    DequeIterator_s00569690& operator+=(difference_type n);
    this_type operator+(difference_type n) const;
    void SetSubarray(T** pCurrentArrayPtr);                                // 0x569340
    this_type copy(const this_type& first, const this_type& last, false_type);
    void copy_backward(const this_type& first, const this_type& last, false_type);
  };
  template<class T> inline bool operator!=(const DequeIterator_s00569690<T>& a, const DequeIterator_s00569690<T>& b) { return a.mpCurrent != b.mpCurrent; }
  template<class T> inline ptrdiff_t operator-(const DequeIterator_s00569690<T>& a, const DequeIterator_s00569690<T>& b)
  {
    return ((ptrdiff_t)DequeIterator_s00569690<T>::kDequeSubarraySize * ((a.mpCurrentArrayPtr - b.mpCurrentArrayPtr) - 1)) +
           (a.mpCurrent - a.mpBegin) + (b.mpEnd - b.mpCurrent);
  }

  // 4-byte allocator for this deque (the derived container keeps its comparator at +0x2c).
  struct deque_allocator {
    const char* mpName;
    void* allocate(size_t n, size_t alignment, size_t offset) { return EASTL_Allocate(this, n, alignment, offset); }
  };

  template<class T> struct DequeBase_s00569690 { private:
  public:
    typedef T value_type; typedef unsigned size_type; typedef ptrdiff_t difference_type;
    typedef DequeIterator_s00569690<T> iterator;
    enum { kMinPtrArraySize = 8, kDequeSubarraySize = 32 };
    enum Side { kSideFront, kSideBack };
    T**             mpPtrArray;      // +0x0
    size_type       mnPtrArraySize;  // +0x4
    iterator        mItBegin;        // +0x8
    iterator        mItEnd;          // +0x18
    deque_allocator mAllocator;      // +0x28

    T*  DoAllocateSubarray();                                              // 0x4ab320
    T** DoAllocatePtrArray(size_type n);
    void DoReallocPtrArray(size_type nAdditionalCapacity, Side allocationSide); // 0x503470
    void DoInit(size_type n);
    void DoPushFront(const value_type& value);
    void DoPushBack(const value_type& value);
    iterator insert(iterator position, const value_type& value);
  };
template<> __forceinline void DequeBase_s00569690<Pod8>::DoReallocPtrArray(size_type n, Side side);

  template<class T> inline const T& max_alt(const T& a, const T& b) { return (a < b) ? b : a; }

  template<class T> T** DequeBase_s00569690<T>::DoAllocatePtrArray(size_type n)
  {
    return (T**)mAllocator.allocate(n * sizeof(T*), 4, 0);
  }

  template<class T> void DequeBase_s00569690<T>::DoInit(size_type n)
  {
    const size_type nNewPtrArraySize = (size_type)((n / kDequeSubarraySize) + 1);
    const size_type kMinPtrArraySize_ = kMinPtrArraySize;

    mnPtrArraySize = e::max_alt(kMinPtrArraySize_, (nNewPtrArraySize + 2));
    mpPtrArray     = DoAllocatePtrArray(mnPtrArraySize);

    value_type** const pPtrArrayBegin = (mpPtrArray + ((mnPtrArraySize - nNewPtrArraySize) / 2));
    value_type** const pPtrArrayEnd   = pPtrArrayBegin + nNewPtrArraySize;
    value_type**       pPtrArrayCurrent = pPtrArrayBegin;

    while(pPtrArrayCurrent < pPtrArrayEnd)
        *pPtrArrayCurrent++ = DoAllocateSubarray();

    mItBegin.SetSubarray(pPtrArrayBegin);
    mItBegin.mpCurrent = mItBegin.mpBegin;

    mItEnd.SetSubarray(pPtrArrayEnd - 1);
    mItEnd.mpCurrent = mItEnd.mpBegin + (difference_type)(n % kDequeSubarraySize);
  }

  template<class T> void DequeBase_s00569690<T>::DoPushFront(const value_type& value)
  {
    const value_type valueSaved(value);

    if(mItBegin.mpCurrentArrayPtr == mpPtrArray)
        DoReallocPtrArray(1, kSideFront);

    mItBegin.mpCurrentArrayPtr[-1] = DoAllocateSubarray();
    mItBegin.SetSubarray(mItBegin.mpCurrentArrayPtr - 1);
    mItBegin.mpCurrent = mItBegin.mpEnd - 1;
    ::new(mItBegin.mpCurrent) value_type(valueSaved);
  }

  template<class T> void DequeBase_s00569690<T>::DoPushBack(const value_type& value)
  {
    const value_type valueSaved(value);

    if(((mItEnd.mpCurrentArrayPtr - mpPtrArray) + 1) >= (difference_type)mnPtrArraySize)
        DoReallocPtrArray(1, kSideBack);

    mItEnd.mpCurrentArrayPtr[1] = DoAllocateSubarray();
    ::new(mItEnd.mpCurrent) value_type(valueSaved);
    mItEnd.SetSubarray(mItEnd.mpCurrentArrayPtr + 1);
    mItEnd.mpCurrent = mItEnd.mpBegin;
  }

  template<class T> DequeIterator_s00569690<T>& DequeIterator_s00569690<T>::operator+=(difference_type n)
  {
    const difference_type subarrayPosition = (mpCurrent - mpBegin) + n;

    if((size_t)subarrayPosition < (size_t)kDequeSubarraySize)
        mpCurrent += n;
    else
    {
        const difference_type subarrayIndex = (((16777216 + subarrayPosition) / (difference_type)kDequeSubarraySize)) - (16777216 / (difference_type)kDequeSubarraySize);
        SetSubarray(mpCurrentArrayPtr + subarrayIndex);
        mpCurrent = mpBegin + (subarrayPosition - (subarrayIndex * (difference_type)kDequeSubarraySize));
    }
    return *this;
  }

  // @ 0x00569e60
  template<class T> DequeIterator_s00569690<T>::DequeIterator_s00569690(const DequeIterator_s00569690& x, Increment)
    : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr)
  {
    ((::m69::eastl::DequeIterator2< ::m69::Pod8>*)this)->operator++();
  }

  // @ 0x00569eb0
  template<class T> DequeIterator_s00569690<T> DequeIterator_s00569690<T>::operator+(difference_type n) const
  {
    return this_type(this_type(*this) += n);
  }

  // Moves the shorter half by one: towards the front when the position lies in the first half, else towards the back.
  template<class T> typename DequeBase_s00569690<T>::iterator DequeBase_s00569690<T>::insert(iterator position, const value_type& value)
  {
    typedef ::m69::eastl::DequeIterator2< ::m69::Pod8> back_iterator;
    const value_type valueSaved(value);
    const difference_type i(position - mItBegin);

    if(i < (difference_type)(((::m57::eastl::deque2< ::m57::Pod8>*)this)->size() / 2))
    {
        ((::DequeBase_s005688f0*)this)->push_front((const ::Pair&)*(const ::m57::eastl::DequeIterator2< ::m57::Pod8>&)mItBegin);
        position = mItBegin + i;

        const iterator newPosition  (position,  typename iterator::Increment());
              iterator oldBegin     (mItBegin,  typename iterator::Increment());
        const iterator oldBeginPlus1(oldBegin,  typename iterator::Increment());
        oldBegin.copy(oldBeginPlus1, newPosition, has_trivial_relocate<value_type>());
    }
    else
    {
        ((::DequeBase_s005688f0*)this)->push_back((const ::Pair&)*(const ::m57::eastl::DequeIterator2< ::m57::Pod8>&)back_iterator((const back_iterator&)mItEnd, back_iterator::Decrement()));
        position = mItBegin + i;

              back_iterator oldBack      ((const back_iterator&)mItEnd, back_iterator::Decrement());
        const back_iterator oldBackMinus1(oldBack, back_iterator::Decrement());
        ((iterator&)oldBack).copy_backward(position, (const iterator&)oldBackMinus1, has_trivial_relocate<value_type>());
    }
    (value_type&)*(const ::m57::eastl::DequeIterator2< ::m57::Pod8>&)position = valueSaved;
    return position;
  }

  // distance() for random-access iterators (the iterator-category tag layer is elided; it leaves one slot)
  template<class RI> inline ptrdiff_t distance_impl(RI first, RI last)
  {
    return last - first;
  }
  template<class I> ptrdiff_t distance(I first, I last)
  {
    ScratchSlots<1>();
    return e::distance_impl(first, last);
  }

  // copy chain (generic, non-trivial iterators)
  template<class II, class OI> inline OI copy_chooser(II first, II last, OI result);
  template<bool bInputIsReverseIterator, bool bOutputIsReverseIterator> struct copy_impl_s00569690 {
    template<class II, class OI> static OI do_copy(II first, II last, OI result)
    {
        return e::copy_chooser(first, last, result);
    }
  };
  template<class II, class OI> inline OI copy(II first, II last, OI result)
  {
    const bool bOutputIsReverseIterator = false;
    const bool bInputIsReverseIterator  = false;
    return e::copy_impl_s00569690<false, false>::do_copy(first, last, result);
  }
  struct copy_loop {
    template<class II, class OI> static OI do_copy(II first, II last, OI result)
    {
        for(; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
  };
  template<class II, class OI> inline OI copy_chooser(II first, II last, OI result)
  {
    const bool bHasTrivialCopy = false;
    return copy_loop::do_copy(first, last, result);
  }

  template<class BI1, class BI2> inline BI2 copy_backward_chooser(BI1 first, BI1 last, BI2 resultEnd);
  template<bool bInputIsReverseIterator, bool bOutputIsReverseIterator> struct copy_backward_impl_s00569690 {
    template<class BI1, class BI2> static BI2 do_copy(BI1 first, BI1 last, BI2 resultEnd)
    {
        return e::copy_backward_chooser(first, last, resultEnd);
    }
  };
  template<class BI1, class BI2> inline BI2 copy_backward(BI1 first, BI1 last, BI2 resultEnd)
  {
    const bool bOutputIsReverseIterator = false;
    const bool bInputIsReverseIterator  = false;
    return e::copy_backward_impl_s00569690<false, false>::do_copy(first, last, resultEnd);
  }
  struct copy_backward_loop {
    template<class BI1, class BI2> static BI2 do_copy(BI1 first, BI1 last, BI2 resultEnd)
    {
        while(last != first)
            *--resultEnd = *--last;
        return resultEnd;
    }
  };
  template<class BI1, class BI2> inline BI2 copy_backward_chooser(BI1 first, BI1 last, BI2 resultEnd)
  {
    const bool bHasTrivialCopy = false;
    return copy_backward_loop::do_copy(first, last, resultEnd);
  }

  template<class T> DequeIterator_s00569690<T> DequeIterator_s00569690<T>::copy(const this_type& first, const this_type& last, false_type)
  {
    return e::copy(first, last, *this);
  }
  template<class T> void DequeIterator_s00569690<T>::copy_backward(const this_type& first, const this_type& last, false_type)
  {
    e::copy_backward(first, last, *this);
  }
}  // namespace e
using namespace e;

// ---------------------------------------------------------------------- value types
struct UIntVectorBase { uint32_t d[6]; UIntVectorBase(const UIntVectorBase&); };   // copy 0x50d440
struct UIntVector : UIntVectorBase {
    UIntVector(const UIntVector& x) : UIntVectorBase((ScratchSlots<18>(), x)) {}
};
struct X568110Base { uint32_t d[7]; __forceinline X568110Base(const X568110Base&); };   // copy 0x568110
struct X568110 : X568110Base { X568110(const X568110& x) : X568110Base((ScratchSlots<2>(), x)) {} };
struct X568320Base { uint32_t d[7]; __forceinline X568320Base(const X568320Base&); };   // copy 0x568320
struct X568320 : X568320Base { X568320(const X568320& x) : X568320Base((ScratchSlots<2>(), x)) {} };
struct RefCounted_s00569690 {
    virtual ~RefCounted_s00569690();
    virtual int AddRef();
    virtual int Release();
};

typedef pair<uint32_t, UIntVector> PairUV;
typedef pair<float, UIntVector> PairFV;
typedef pair<uint32_t, X568110> PairA;
typedef pair<uint32_t, X568320> PairC;
typedef pair<uint32_t, intrusive_ptr<RefCounted_s00569690> > PairR;
typedef rbtree_s00569690<uint32_t, PairUV, less<uint32_t>, use_first_s00569690<PairUV> > TreeUV;
typedef rbtree_s00569690<float, PairFV, less<float>, use_first_s00569690<PairFV> > TreeFV;
typedef rbtree_s00569690<uint32_t, PairA, less<uint32_t>, use_first_s00569690<PairA> > TreeA;
typedef rbtree_s00569690<uint32_t, PairC, less<uint32_t>, use_first_s00569690<PairC> > TreeC;
typedef rbtree_s00569690<uint32_t, PairR, less<uint32_t>, use_first_s00569690<PairR> > TreeR;

// @ 0x00569690
template vector_s00569690<Vector3_s00569690>& vector_s00569690<Vector3_s00569690>::operator=(const vector_s00569690<Vector3_s00569690>&);

// @ 0x00569980
template TreeUV::node_type* TreeUV::DoCreateNode(const PairUV&);
// @ 0x005699f0
template TreeUV::node_type* TreeUV::DoCopySubtree(const TreeUV::node_type*, TreeUV::node_type*);
// @ 0x00569aa0
template TreeA::node_type* TreeA::DoCreateNode(const PairA&);
// @ 0x00569b10
template TreeFV::node_type* TreeFV::DoCreateNode(const PairFV&);
// @ 0x00569b80
template TreeFV::node_type* TreeFV::DoCopySubtree(const TreeFV::node_type*, TreeFV::node_type*);
// @ 0x00569c30
template TreeC::node_type* TreeC::DoCreateNode(const PairC&);
// @ 0x00569ca0
template TreeR::node_type* TreeR::DoCreateNode(const PairR&);

// ---------------------------------------------------------------------- deque<Pod8>
struct Pod8 { uint32_t a, b; };
typedef DequeIterator_s00569690<Pod8> Pod8Iter;
// @ 0x00568ff0
template Pod8Iter DequeBase_s00569690<Pod8>::insert(Pod8Iter, const Pod8&);
// @ 0x00569d20
template void DequeBase_s00569690<Pod8>::DoPushFront(const Pod8&);
// @ 0x00569dc0
template void DequeBase_s00569690<Pod8>::DoPushBack(const Pod8&);
template Pod8Iter::DequeIterator_s00569690(const Pod8Iter&, Pod8Iter::Increment);
template Pod8Iter Pod8Iter::operator+(ptrdiff_t) const;
// @ 0x00569ef0
template Pod8Iter Pod8Iter::copy(const Pod8Iter&, const Pod8Iter&, false_type);
// @ 0x00569f40
template void Pod8Iter::copy_backward(const Pod8Iter&, const Pod8Iter&, false_type);
// @ 0x00569f90
template void DequeBase_s00569690<Pod8>::DoInit(unsigned);
// @ 0x0056a090
template ptrdiff_t e::distance(Pod8Iter, Pod8Iter);
// @ 0x0056a1a0
template TreeUV::node_type* TreeUV::DoCloneNode(const TreeUV::node_type*, TreeUV::node_type*);
// @ 0x0056a1f0
template TreeFV::node_type* TreeFV::DoCloneNode(const TreeFV::node_type*, TreeFV::node_type*);
// @ 0x0056a240
template Pod8** DequeBase_s00569690<Pod8>::DoAllocatePtrArray(unsigned);
// @ 0x0056a270
template Pod8Iter& Pod8Iter::operator+=(ptrdiff_t);
// @ 0x0056a300
template Pod8Iter e::copy(Pod8Iter, Pod8Iter, Pod8Iter);
// @ 0x0056a350
template Pod8Iter e::copy_backward(Pod8Iter, Pod8Iter, Pod8Iter);
// @ 0x0056a3a0
template Pod8Iter e::copy_impl_s00569690<false, false>::do_copy(Pod8Iter, Pod8Iter, Pod8Iter);
// @ 0x0056a3f0
template Pod8Iter e::copy_backward_impl_s00569690<false, false>::do_copy(Pod8Iter, Pod8Iter, Pod8Iter);
// @ 0x0056a440
template Pod8Iter e::copy_chooser(Pod8Iter, Pod8Iter, Pod8Iter);
// @ 0x0056a4d0
template Pod8Iter e::copy_backward_chooser(Pod8Iter, Pod8Iter, Pod8Iter);

}  // namespace s69_

// @ 0x0056a5f0
void GetPartVolumePercentages(const Creature* pCreature, FloatVector* pPercentages)
{
    // local names chosen for the /Od slot order: t21 = part iterator, pEnd = parts end,
    // n21 = output iterator, t27 = output end, v8 = total weighted volume
    float v8 = 0.0f;
    pPercentages->resize(pCreature->mParts.size());
    ScratchSlots<20>();
    const Part* t21 = pCreature->mParts.mpBegin;
    const Part* const pEnd = pCreature->mParts.mpEnd;
    float* n21 = pPercentages->mpBegin;
    float* const t27 = pPercentages->mpEnd;
    for(; t21 != pEnd; ++t21, ++n21)
    {
        const Part* t14 = t21;
        float tmp;   // volume
        if(GetPartVolume(t14, &tmp))
        {
            v8 += tmp * t14->mScale;
            *n21 = tmp * t14->mScale;
        }
        else
            *n21 = 0.0f;
    }
    for(n21 = pPercentages->mpBegin; n21 != t27; ++n21)
        *n21 = *n21 * 100.0f / v8;
}

namespace gpva5710 {
struct Vector3_s0056a710 { float x, y, z; };
struct BoundingBox_s0056a710 {
    Vector3_s0056a710 lower;
    Vector3_s0056a710 upper;
    __forceinline BoundingBox_s0056a710() { ((::BoundingBox*)this)->Reset(); }                       // 0x409c00
    Vector3_s0056a710 GetExtents() const;          // 0x4935f0
};
struct IModelQuery_s0056a710 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual bool GetBounds(uint32_t instance, uint32_t group, const void* pTransform, uint32_t flags,
                           Vector3_s0056a710& lower, Vector3_s0056a710& upper);   // +0x54
};
IModelQuery_s0056a710* GetModelQuery();             // 0x401010
}
// @ 0x0056a710
bool GetPartVolume(const Part* pPart, float* pVolume)
{
    gpva5710::BoundingBox_s0056a710 bbox;
    ScratchSlots<13>();
    if(gpva5710::GetModelQuery()->GetBounds(pPart->mInstance, pPart->mGroup, &pPart->mTransform, pPart->mFlags, bbox.lower, bbox.upper))
    {
        const gpva5710::Vector3_s0056a710 extents = bbox.GetExtents();
        const float scale = pPart->mScale;
        *pVolume = scale * scale * scale * extents.x * extents.y * extents.z;
        return true;
    }
    return false;
}

// ---- forwarders from the stand-in declarations to the definitions above
namespace eastl { template<> __forceinline bool vector_s0055_aac0<ResourceKey_s0055_aac0, sp_vector_allocator_s0055_aac0>::empty() const { return ((const ::VectorU32*)this)->empty(); } }
namespace eastl { template<> __forceinline bool vector_s0055_ce80<uint32_t, sp_vector_allocator_s0055_ce80>::empty() const { return ((const ::VectorU32*)this)->empty(); } }
namespace s69_ { namespace e { template<> __forceinline void DequeBase_s00569690<Pod8>::DoReallocPtrArray(size_type n, Side side) { ((::cCoordArray*)this)->DoReallocPtrArray(n, (int)side); } } }
__forceinline void SP::cSPObjectTemplateDB_s0055_beb0::FUN_00561220(void* p) { ((::D_00561220*)this)->FUN_00561220((int)p); }

__forceinline void SP::cSPObjectTemplateDB_s0055_beb0::CheckForMinPopulations() { ((::SP::cSPObjectTemplateDB_s0056_1970*)this)->CheckForMinPopulations(); }
__forceinline bool SP::cSPObjectTemplateDB_s0055_ce80::FUN_0055cd90(void* pKey, void* pOut, void* pIn) { return ::LoadAssetParametersFromKey((const ::ResKey*)pKey, (::ParamVec< ::AssetParam>*)pOut, (::ParamVec< ::ExtraParam>*)pIn); }
__forceinline int SP::cSPObjectTemplateDB_s0055_ce80::FUN_00560c30(void* pKey) { return ((::SP::EcxStub9a*)this)->FUN_00560c30(pKey); }
__forceinline void SP::cSPObjectTemplateDB_s0055_ce80::FUN_00561850(int index) { ((::D_00561850*)this)->FUN_00561850(index); }
__forceinline void SP::cSPObjectTemplateDB_s0056_09a0::FUN_00561850(int index) { ((::D_00561850*)this)->FUN_00561850(index); }

__forceinline int SP::LookupDB70::FindAssetIndex(const void* key) { return ((::SP::LookupDB*)this)->FindAssetIndex(*(const ::ResourceKey*)key); }
__forceinline bool SP::LookupDB70::GetBestMatches(PodDeque_s0056_2f50* best, void* keysOut) { return ((::D_005632d0*)this)->FUN_005632d0((int)best, (int)keysOut) != 0; }
__forceinline int SP::DBLookup54::FindAssetIndex(const void* key) { return ((::SP::LookupDB*)this)->FindAssetIndex(*(const ::ResourceKey*)key); }



__forceinline bool SP::CandidateDBStub::FUN_00562510(void* list, void* out) { return ((::SP::cSPObjectTemplateDB_s0056_1970*)this)->GetAssetKeys(*(eastl::vector_s0056_1970<uint32_t>*)list, *(eastl::vector_s0056_1970<ResourceKey_s0056_1970>*)out); }
__forceinline bool SP::CandidateDBStub::FUN_0055c2e0(void* a, int b) { return ((::SP::cSPObjectTemplateDB_s0055_beb0*)this)->RandomizeFirstN((::ParamVec< ::Key3>*)a, b); }
__forceinline bool SP::LookupDB_s0056_2c00::GetAssetKeys(U32Vec* indices, void* keys) { return ((::SP::cSPObjectTemplateDB_s0056_1970*)this)->GetAssetKeys(*(eastl::vector_s0056_1970<uint32_t>*)indices, *(eastl::vector_s0056_1970<ResourceKey_s0056_1970>*)keys); }
__forceinline bool SP::FUN_0055c6f0(void* a, void* b, void* c) { return ::SaveAssetParameters((const ::ResKey*)a, (const ::ParamVec< ::AssetParam>*)b, (const ::ParamVec< ::ExtraParam>*)c); }
__forceinline bool SP::FUN_0055cd90(void* key, void* vec, void* feat) { return ::LoadAssetParametersFromKey((const ::ResKey*)key, (::ParamVec< ::AssetParam>*)vec, (::ParamVec< ::ExtraParam>*)feat); }
__forceinline void rr_55f7a0::LookupDB_55f7a0::OnIndexComplete() { ((::SP::cSPObjectTemplateDB_s0056_34e0*)this)->SaveGroupRecords(); }
__forceinline int D_00561220::FindAssetIndex(const void* key) { return ((::SP::LookupDB*)this)->FindAssetIndex(*(const ::ResourceKey*)key); }
__forceinline void SP::cSPObjectTemplateDBIndex_s55ec70::OnIndexComplete() { ((::SP::cSPObjectTemplateDB_s0056_34e0*)this)->SaveGroupRecords(); }
typedef eastl::vector_s0056_34e0<SP::FunctionalMatch::DeclareParam_s0056_34e0, eastl::sp_vector_allocator_s0056_34e0> ParamVector_v100;
typedef eastl::vector_s0056_34e0<eastl::pair_s0056_34e0<uint32_t, float>, eastl::sp_vector_allocator_s0056_34e0> WeightVector_v100;
typedef eastl::vector_s0056_46b0<Record50, eastl::allocator_s0056_46b0> RecordVector_v100;
typedef eastl::vector_set_s0056_46b0<uint32_t, eastl::less_s0056_46b0<uint32_t>, eastl::allocator_s0056_46b0, eastl::vector_s0056_46b0<uint32_t, eastl::allocator_s0056_46b0> > IdSet_v100;
__forceinline void SP::otdb_560c30::AssetVec::push_back() { ((RecordVector_v100*)this)->push_back(); }
typedef m46::eastl::multiset<unsigned int, unsigned int, m46::eastl::less<unsigned int> > Multiset_v100;
__forceinline void ParamTree::TreeCtor(const void* pAllocator) { ((Multiset_v100*)this)->::m46::eastl::multiset<unsigned int, unsigned int, ::m46::eastl::less<unsigned int> >::multiset(*(const m46::eastl::allocator_s005646b0*)pAllocator); }
__forceinline void ClearableTable::Clear() { ((m46::eastl::rbtree<unsigned int, unsigned int, m46::eastl::less<unsigned int>, m46::eastl::use_self<unsigned int> >*)this)->clear(); }
typedef m46::eastl::vector<m46::Elem28, m46::eastl::allocator_s005646b0> Elem28Vector_v100;
namespace eastl {
template<> __forceinline void vector_s0056_1970<SP::cSPObjectTemplateDB_s0056_1970::PriorityConstraint, sp_vector_allocator_s0056_1970>::push_back(const SP::cSPObjectTemplateDB_s0056_1970::PriorityConstraint& value) { ((::Elem28Vector_v100*)this)->push_back(*(const ::m46::Elem28*)&value); }
template<> __forceinline SP::cSPObjectTemplateDB_s0056_1970::PriorityConstraint* vector_s0056_1970<SP::cSPObjectTemplateDB_s0056_1970::PriorityConstraint, sp_vector_allocator_s0056_1970>::erase(SP::cSPObjectTemplateDB_s0056_1970::PriorityConstraint* position) { return (SP::cSPObjectTemplateDB_s0056_1970::PriorityConstraint*)((::Elem28Vector_v100*)this)->erase((::m46::Elem28*)position); }
}
__forceinline SP::cAssetSummary* SP::object_cast_summary(IntrusivePtr_s0055_aac0<EA::ResourceMan::IResource>& res) { return (cAssetSummary*)::FUN_00564ed0((IObjV**)&res); }
__forceinline char* SP::otdb_55d790::It::Deref() { return (char*)((const ::mig_v100::ValueIter46*)this)->operator->(); }
__forceinline void* TreeIter::Deref() { return (void*)((const ::mig_v100::ValueIter46*)this)->operator->(); }
__forceinline void idx_55ec70::cJob_s55ec70::SetOwner(void* o) { ((::cJob_s55ec70*)this)->SetOwner((unsigned int)o); }
typedef m46::eastl::vectorI<m46::Pod10, m46::eastl::allocator_s005646b0> Pod10Vector_v100;
typedef m46::eastl::vector_multiset<unsigned int, m46::eastl::less<unsigned int>, m46::eastl::allocator_s005646b0, m46::eastl::vector<unsigned int, m46::eastl::allocator_s005646b0> > Multi46_v100;
__forceinline void SP::CandidateDBStub::FUN_00565500(void* list, void* first, int count) { ((::m46::SP::FunctionalMatch::ConstraintList*)this)->AddFirst((unsigned int)list, (const ::m46::SP::FunctionalMatch::Constraint_s005646b0*)first, count); }
__forceinline void SP::LookupDB70::FillCandidates(void* list, void* first, int count) { ((::m46::SP::FunctionalMatch::ConstraintList*)this)->Set((unsigned int)list, (const ::m46::SP::FunctionalMatch::Constraint_s005646b0*)first, count); }
__forceinline int C_00565780_s005632d0::FUN_00565780() { return ((::m57::eastl::deque2< ::m57::Pod8>*)this)->size(); }
__forceinline int C_005658b0_s005632d0::FUN_005658b0() { return (int)&((const ::m57::eastl::DequeIterator2< ::m57::Pod8>*)this)->operator*(); }
namespace eastl {
}
namespace eastl {
}
__forceinline void ParamTree::InsertIndexU32(IterBoolResult* pOut, const void* pValue, char flag) { *(::m57::eastl::pair< ::m57::eastl::rbtree_iterator<int, const int*>, bool>*)pOut = ((::m57::eastl::rbtree<int, int, ::m57::eastl::less<int>, ::m57::eastl::use_self<int>, ::m57::eastl::rbtree_iterator<int, const int*> >*)this)->DoInsertKey(*(const int*)pValue, ::m57::eastl::true_type()); }
__forceinline void ParamTree::TreeDestroy(void* pRoot) { ((::m57::eastl::rbtree<unsigned int, ::m57::MapValueU, ::m57::eastl::less<unsigned int>, ::m57::eastl::use_first< ::m57::MapValueU >, ::m57::eastl::rbtree_iterator< ::m57::MapValueU, const ::m57::MapValueU*> >*)this)->DoNukeSubtree((::m57::eastl::rbtree_node< ::m57::MapValueU >*)pRoot); }
__forceinline void ParamTree::InsertIndexFloat(IterBoolResult* pOut, const void* pValue, char flag) { *(::m69::eastl::pair< ::m69::eastl::rbtree_iterator<float, const float*>, bool>*)pOut = ((::m69::eastl::rbtree<float, float, ::m69::eastl::less<float>, ::m69::eastl::use_self<float>, ::m69::eastl::rbtree_iterator<float, const float*> >*)this)->DoInsertKey(*(const float*)pValue, ::m69::eastl::true_type()); }
__forceinline void C_005677f0_s005632d0::FUN_005677f0() { ((::m69::eastl::DequeIterator2< ::m69::Pod8>*)this)->operator++(); }
namespace eastl { template<> __forceinline void vector_s0056_34e0<WeightedID, sp_vector_allocator_s0056_34e0>::DoInsertValues(WeightedID* position, size_t n, const WeightedID& value) { ((::Vec12Stub*)this)->DoInsertValue(position, (int)n, (void*)&value); } }
namespace s69_ { __forceinline X568110Base::X568110Base(const X568110Base& x) { ((::m69::X568110Base*)this)->::m69::X568110Base::X568110Base(*(const ::m69::X568110Base*)&x); } }
namespace s69_ { __forceinline X568320Base::X568320Base(const X568320Base& x) { ((::m69::X568320Base*)this)->::m69::X568320Base::X568320Base(*(const ::m69::X568320Base*)&x); } }
__forceinline bool AssetTable::Find(uint32_t id, IRefObj** out) { return ((::cClassifierRegistry*)this)->Find(id, (::cIClassifier**)out); }
namespace SP { namespace Traits { struct AssetTable { bool Rebuild(); }; } }
__forceinline bool AssetTable::Rebuild() { return ((::SP::Traits::AssetTable*)this)->Rebuild(); }
__forceinline void SP::TraitData54::Blend(bool use, void* asset, uint32_t value) { ((::TraitData*)this)->Blend(use, (::FeatureVector*)asset, value); }
__forceinline char SP::OTDB_IntersectWeights(void* asset, void* weights) { return ::OTDB_IntersectWeights((const ::cFeatureVector_s0057_09b0__g7*)asset, (const ::WeightVector*)weights); }
__forceinline void SP::Traits::ApplyWeights(cFeatureVector_s0056_34e0& v, const eastl::vector_map_s0056_34e0<uint32_t, float>& weights) { ::OTDB_IntersectWeights((const ::cFeatureVector_s0057_09b0__g7*)&v, (const ::WeightVector*)&weights); }
namespace SP { namespace Pollen { __forceinline cPollenManager* GetPollenManager() { return (cPollenManager*)::mig_v100::Pollinator_0067cb30(); } } }
namespace SP { __forceinline IMessageManager* MessageManager() { return (IMessageManager*)::mig_v100::Pollinator_0067cb30(); } }
namespace SP { __forceinline void* SP_GetPollinator() { return ::mig_v100::Pollinator_0067cb30(); } }
namespace SP { __forceinline void* SP_MessageServer() { return SP::MessageServer(); } }
namespace EA { namespace ResourceMan { __forceinline IResourceManager_s0055_98b0* GetManager_s0055_98b0() { return (IResourceManager_s0055_98b0*)::SP::ResourceManager(); } } }
namespace EA { namespace ResourceMan { __forceinline IResourceManager_s0055_beb0* GetManager_s0055_beb0() { return (IResourceManager_s0055_beb0*)::SP::ResourceManager(); } } }
namespace EA { namespace ResourceMan { __forceinline IResourceManager_s0056_34e0* GetManager_s0056_34e0() { return (IResourceManager_s0056_34e0*)::SP::ResourceManager(); } } }
__forceinline bool SPKeyFromName(ResourceKey_s0055_aac0& key, const char* pName, uint32_t defaultType, uint32_t defaultGroup) { return ::SPKeyFromName((::ResKey*)&key, pName, defaultType, defaultGroup); }
namespace SP { __forceinline void* FUN_0068f4d0() { return SP::GetJobManager(); } }
namespace idx_55ec70 { __forceinline cJobManager_s55ec70* JobManager() { return (cJobManager_s55ec70*)::SP::GetJobManager(); } }
__forceinline void idx_55ec70::cJob_s55ec70::Release() { ((::SP::cJob*)this)->Release(); }
__forceinline void idx_55ec70::cJob_s55ec70::Start() { ((::SP::cJob*)this)->Resume(); }

// 0x0055de60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0055dce0/s0055dce0.cpp.
void * SP_GetSaveArea(unsigned int);
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
#pragma optimize("y", off)
extern "C" void __cdecl FUN_011ac19c(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1 {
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
    virtual void s12();
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc3 {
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual int s15(int);
};
struct il2c_vc4 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_w4 { il2c_vc4* p; __forceinline int c() { return p->s2(); } };


extern "C" void __cdecl FUN_011ac19c(...);
struct PaintIds_s0055dce0 { uint32_t* mpBegin; uint32_t* mpEnd; };                      // eastl::vector_set<uint32_t>
struct RecordRef_s0055dce0 {
    EA::ResourceMan::Record* mpObject;
    __forceinline int Release() { return mpObject->Release(); }
};

typedef void (eastl_s00553_cc0::vector_set<uint32_t>::*InsertFn_s0055dce0)(int* result, const int* value);

// Loads the paint ids stored in the save area.  Lifted from retail: the dead locals keep the /Od frame.
#pragma optimize("y", off)
// @ 0x0055dce0
void __cdecl LoadPaintIds(PaintIds_s0055dce0& ids)
{
    int v_l44_f;
    unsigned char v_l37_x;
    uint32_t v_l36_c;
    EA::IO::IStream* v_l32_p;
    int v_l28_g;
    EA::ResourceMan::Record* v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    EA::ResourceMan::Database* v_l8;
    int v_l56_a[2];
    int v_l48;
    int dead_0[4];
    EA::ResourceMan::Manager* v_l116_32;
    int dead_1_d[9];
    EA::ResourceMan::Record* v_l76;
    EA::ResourceMan::Record* v_l120;
    ((UIntVecOut*)&ids)->erase(ids.mpBegin, ids.mpEnd);
    v_l20_q = 120054759;    // key: instance, type, group
    v_l16_i = 120054759;
    v_l12_40 = (int)&FUN_011ac19c;
    v_l116_32 = SP::ResourceManager();
    v_l8 = v_l116_32->FindDatabase(*(const EA::ResourceMan::Key*)&v_l20_q);
    if (v_l8 != 0) {
        v_l24 = 0;
        if (v_l24 != 0) {
            v_l76 = v_l24;
            v_l24 = 0;
            v_l76->Release();
        }
        if (v_l8->OpenRecord(*(const EA::ResourceMan::Key*)&v_l20_q, &v_l24, 1, 3, 1, 0)) {
            v_l120 = v_l24;
            v_l32_p = v_l120->GetStream();
            if (EA::IO::ReadInt32(v_l32_p, &v_l28_g, 1, 0)) {
                if (v_l28_g == 0) {
                    if (EA::IO::ReadInt32(v_l32_p, (int32_t*)&v_l36_c, 1, 0)) {
                        v_l37_x = 1;
                        v_l44_f = 0;
                        for (; (int)v_l37_x != 0 && (uint32_t)v_l44_f < v_l36_c; v_l44_f = v_l44_f + 1) {
                            v_l37_x = EA::IO::ReadInt32(v_l32_p, &v_l48, 1, 0);
                            if ((int)v_l37_x != 0) {
                                // out-pointer form of the returned pair, so it lands in v_l56_a
                                (((eastl_s00553_cc0::vector_set<uint32_t>*)&ids)->*reinterpret_cast<InsertFn_s0055dce0>(
                                    &eastl_s00553_cc0::vector_set<uint32_t>::insert))(v_l56_a, &v_l48);
                            }
                        }
                    }
                }
            }
            v_l8->CloseRecord(v_l24);
        }
        if (v_l24 != 0) {
            ((RecordRef_s0055dce0*)&v_l24)->Release();
        }
    }
}
#pragma optimize("", on)

// @ 0x0055de60
extern "C" void __cdecl FUN_0055de60(int a4)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l32;
    int v_l68_m;
    int v_l64_o;
    int v_l60_k;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    unsigned char v_l33;
    v_l8 = (int)((int)((int)::SP_GetSaveArea((unsigned int)((int)&FUN_011ac19c))));
    v_l24 = 120054759;
    v_l20_q = 120054759;
    v_l16_i = ((int)&FUN_011ac19c);
    v_l12_40 = 0;
    if (v_l12_40 != 0) {
        v_l48_y = v_l12_40;
        v_l12_40 = 0;
        ((il2c_vc0*)v_l48_y)->s2();
    }
    if ((int)(unsigned char)((il2c_vc1*)v_l8)->s13((int)&v_l24, (int)&v_l12_40, 2, 2, 1, 0) != 0) {
        v_l68_m = v_l12_40;
        v_l28 = ((il2c_vc2*)v_l68_m)->s6();
        v_l52 = 0;
        if ((int)(unsigned char)(int)((int)::EA::IO::WriteUint32((EA::IO::IStream *)((unsigned int)v_l28), (unsigned int const *)((unsigned int)(int)&v_l52), (unsigned int)((unsigned int)1), (int)((unsigned int)0))) != 0) {
            v_l32 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) >> 2);
            v_l56_b = v_l32;
            if ((int)(unsigned char)(int)((int)::EA::IO::WriteUint32((EA::IO::IStream *)((unsigned int)v_l28), (unsigned int const *)((unsigned int)(int)&v_l56_b), (unsigned int)((unsigned int)1), (int)((unsigned int)0))) != 0) {
                v_l33 = (unsigned char)1;
                v_l40 = (int)(int)*(int*)(char*)a4;
                v_l44_e = (int)(int)*(int*)((char*)a4 + 4);
                for (; (int)v_l33 != 0 && v_l40 != v_l44_e; v_l40 = v_l40 + 4) {
                    v_l60_k = (int)(int)*(int*)(char*)v_l40;
                    v_l33 = (unsigned char)(unsigned char)(int)((int)::EA::IO::WriteUint32((EA::IO::IStream *)((unsigned int)v_l28), (unsigned int const *)((unsigned int)(int)&v_l60_k), (unsigned int)((unsigned int)1), (int)((unsigned int)0)));
                }
            }
        }
        v_l64_o = 4;
        ((int)::EA::IO::WriteUint32((EA::IO::IStream *)((unsigned int)v_l28), (unsigned int const *)((unsigned int)(int)&v_l64_o), (unsigned int)((unsigned int)1), (int)((unsigned int)0)));
        ((il2c_vc3*)v_l8)->s15(v_l12_40);
    }
    if (v_l12_40 != 0) {
        ((il2c_w4*)&v_l12_40)->c();
    }
    return;
}
#pragma optimize("", on)

// @ 0x0055cff0
namespace SP {
struct S3_0055cff0;
struct Res0_s0055cff0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual int s22(int);
};
struct Res1_s0055cff0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22(int);
};

struct S3 { int m0; int m1; int m2; };
struct S1_0055cff0 {
    char pad_0[8];
    int f_8;
};
struct S3_0055cff0 {
    char pad_0[4];
    int f_4;
};
struct S4_0055cff0 {
    char pad_0[4];
    S3_0055cff0* f_4;
};
bool cSPObjectTemplateDB_s0055_ce80::FUN_0055cff0(void* pKey)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int dead_3_19[2];
    unsigned char v_l17;
    int v_l84[3];
    int v_l72_l;
    int v_l68_i;
    S3_0055cff0* v_l64_z;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    S3_0055cff0* obj1;
    int dead_4_10[3];
    int v_l100_b;
    S3_0055cff0* v_l96_a;
    S4_0055cff0* v_l120;
    int dead_6_56[3];
    int v_l164_60;
    int dead_5_26[9];
    S3_0055cff0* v_l124;
    v_l17 = 1;
    int v_l16_i = 0;
    int v_l12_40 = 0;
    int v_l8 = 0;
    *(S3*)&v_l16_i = *(S3*)((S1_0055cff0*)pKey);
    int v_l92 = ((S1_0055cff0*)pKey)->f_8;
    v_l72_l = v_l92;
    v_l12_40 = ::EditorEntityToResourceType((int)((unsigned int)v_l72_l >> 16) & 255, 1);
    v_l40_h = 0;
    v_l36_c = 0;
    v_l32_p = 0;
    int v_l48 = ((::SP::EcxStub9a*)this)->FUN_00560c30(&v_l16_i);
    v_l44_f = v_l48 * 80 + *(int*)((char*)this + 20);
    if ((unsigned char)::LoadAssetParametersFromKey((const ::ResKey*)pKey, (::ParamVec< ::AssetParam>*)&v_l40_h, (::ParamVec< ::ExtraParam>*)(v_l44_f + 16)) != 0) {
        v_l60_f = v_l16_i;
        v_l56_a = v_l12_40;
        v_l52_w = v_l8;
        v_l56_a = 446279787;
        if (((Res0_s0055cff0*)ResourceManager())->s22((int)&v_l16_i) == 0) {
            ((Res1_s0055cff0*)ResourceManager())->s22((int)&v_l60_f);
        }
        if ((unsigned char)this->FUN_0055d230(v_l48, &v_l40_h)) {
            ((::D_00561850*)this)->FUN_00561850(v_l48);
            v_l68_i = 0;
            v_l120 = (S4_0055cff0*)((int)this + 220);
            ((DBSub*)v_l120)->Find(&v_l100_b, &v_l12_40);
            if (v_l100_b != (int)v_l96_a) {
                v_l64_z = (S3_0055cff0*)v_l100_b;
            } else {
                obj1 = v_l120->f_4;
                v_l64_z = obj1;
            }
            v_l124 = *(S3_0055cff0**)((char*)this + 224);
            if (v_l64_z != v_l124) {
                v_l68_i = v_l64_z->f_4;
            }
            ((::TraitData*)((int)this + 372))->Blend(true, (::FeatureVector*)(v_l44_f + 16), v_l68_i);
        } else {
            v_l17 = 0;
        }
    } else {
        v_l17 = 0;
    }
    if (v_l17 == 0) {
        ((::SP::VecSet54*)((int)this + 40))->insert(&v_l84, &v_l48);
    }
    unsigned char v_l85 = v_l17;
    v_l164_60 = v_l40_h;
    for (; (unsigned int)v_l164_60 < (unsigned int)v_l36_c; v_l164_60 += 12) {
    }
    ((::SP::VecBase54*)&v_l40_h)->destroy();
    return *(bool*)&v_l85;
}
} // namespace SP

// @ 0x00561340
namespace SP {
struct il2c_vc0_s00561340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int);
};
struct il2c_vc1_s00561340 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00561340 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc3_s00561340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7(int, int, int);
};
struct il2c_vc4_s00561340 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0(); virtual void s1();
};
struct il2c_w4_s00561340 { il2c_vc4_s00561340* p; __forceinline void c() { p->s1(); } };
struct il2c_vc5_s00561340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};

#pragma pack(push, 1)
struct Fr0_00561340 {
    int dead0[3];
    int v_l280;
    int dead1[12];
    int v_l228;
    int v_l224;
    int v_l220;
    int v_l216;
    int v_l212;
    int v_l208;
    int v_l204;
    int dead2[1];
    int v_l196;
    int v_l192;
    int dead3[4];
    int v_l172;
    int dead4[4];
    int v_l152;
    int dead5[1];
    char dead6;
    unsigned char v_l143;
    char v_l142;
    char v_l141;
    int v_l140;
    int v_l136;
    int v_l132;
    int v_l128;
    int v_l124;
    int dead7[2];
    int v_l112;
    int v_l108;
    int v_l104;
    int v_l100;
    int v_l96;
    char dead8;
    char dead9;
    char dead10;
    unsigned char v_l89;
    int v_l88;
    int v_l84;
    int v_l80;
    int v_l76[2];
    int v_l68;
    int v_l64;
    int v_l60;
    int v_l56;
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40;
    char dead11;
    char dead12;
    char dead13;
    unsigned char v_l33;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20[2];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct S3_s00561340 { int m0; int m1; int m2; };
__forceinline bool il2c_cc_ne_s00561340(int a, int b) { return a != b; }
bool EcxStub9a::FUN_00561340(void* pKey)
{
    Fr0_00561340 fb;
    ((Map54*)((char*)this + 492))->equal_range(&fb.v_l12, (char*)pKey + 4);
    if ((unsigned char)il2c_cc_ne_s00561340(fb.v_l12, fb.v_l8) != 0) {
        fb.v_l32 = 0;
        fb.v_l28 = 0;
        fb.v_l24 = 0;
        ((Guard54*)(int)&fb.v_l20)->ctor(&fb.v_l141);
        fb.v_l33 = (unsigned char)1;
        for (; (int)fb.v_l33 != 0 && (unsigned char)il2c_cc_ne_s00561340(fb.v_l12, fb.v_l8) != 0; ((MapIter54*)(int)&fb.v_l12)->increment()) {
            fb.v_l172 = (int)((const ::mig_v100::ValueIter46*)&fb.v_l12)->operator->() + 4;
            fb.v_l40 = *(int*)fb.v_l172;
            fb.v_l33 = (unsigned char)((int)fb.v_l33 != 0 && (unsigned char)((il2c_vc0_s00561340*)fb.v_l40)->s8((int)pKey, (int)&fb.v_l32) != 0 ? 1 : 0);
        }
        if ((int)fb.v_l33 != 0) {
            fb.v_l56 = this->FUN_00560c30(pKey);
            fb.v_l44 = (int)(*(int*)((char*)this + 20) + fb.v_l56 * 80) + 16;
            ((Map54*)((char*)this + 520))->equal_range(&fb.v_l52, (char*)pKey + 4);
            if ((unsigned char)il2c_cc_ne_s00561340(fb.v_l52, fb.v_l48) != 0) {
                fb.v_l64 = (int)ResourceManager();
                fb.v_l60 = 0;
                if (fb.v_l64 != 0) {
                    if (fb.v_l60 != 0) {
                        fb.v_l192 = fb.v_l60;
                        fb.v_l60 = 0;
                        ((il2c_vc1_s00561340*)fb.v_l192)->s1();
                    }
                    if ((unsigned char)((il2c_vc2_s00561340*)fb.v_l64)->s3((int)pKey, (int)&fb.v_l60, 0, 0, 0, 0) != 0) {
                        fb.v_l68 = (int)::QueryA((::Unknown**)&fb.v_l60);
                        if (fb.v_l68 != 0) {
                            fb.v_l88 = 0;
                            fb.v_l84 = 0;
                            fb.v_l80 = 0;
                            ((Guard54*)(int)&fb.v_l76)->ctor(&fb.v_l142);
                            ::GetPartVolumePercentages((const ::Creature*)fb.v_l68, (::FloatVector*)&fb.v_l88);
                            for (; (int)fb.v_l33 != 0 && (unsigned char)il2c_cc_ne_s00561340(fb.v_l52, fb.v_l48) != 0; ((MapIter54*)(int)&fb.v_l52)->increment()) {
                                fb.v_l196 = (int)((const ::mig_v100::ValueIter46*)&fb.v_l52)->operator->() + 4;
                                fb.v_l96 = *(int*)fb.v_l196;
                                fb.v_l33 = (unsigned char)((int)fb.v_l33 != 0 && (unsigned char)((il2c_vc3_s00561340*)fb.v_l96)->s7(fb.v_l68, (int)&fb.v_l88, fb.v_l44) != 0 ? 1 : 0);
                            }
                            fb.v_l89 = ::OTDB_IntersectWeights((const ::cFeatureVector_s0057_09b0__g7*)fb.v_l44, (const ::WeightVector*)((int)this + 576));
                            ((::C_004e1bf0*)(int)&fb.v_l88)->FUN_004e1bf0();
                        }
                    }
                }
                if (fb.v_l60 != 0) {
                    ((il2c_w4_s00561340*)&fb.v_l60)->c();
                }
            }
            if ((int)fb.v_l33 != 0 && ((unsigned char)::SaveAssetParameters((const ::ResKey*)pKey, (const ::ParamVec< ::AssetParam>*)&fb.v_l32, (const ::ParamVec< ::ExtraParam>*)fb.v_l44) != 0 && (unsigned char)((cSPObjectTemplateDB_s0055_ce80*)this)->FUN_0055d230(fb.v_l56, &fb.v_l32))) {
                ((::D_00561850*)this)->FUN_00561850(fb.v_l56);
                fb.v_l108 = 0;
                fb.v_l216 = (int)this + 220;
                ((DBSub*)fb.v_l216)->Find(&fb.v_l208, (char*)pKey + 4);
                if (fb.v_l208 != fb.v_l204) {
                    fb.v_l100 = fb.v_l208;
                } else {
                    fb.v_l212 = *(int*)((char*)fb.v_l216 + 4);
                    fb.v_l100 = fb.v_l212;
                }
                fb.v_l220 = *(int*)((char*)this + 224);
                if (fb.v_l100 != fb.v_l220) {
                    fb.v_l108 = *(int*)((char*)fb.v_l100 + 4);
                }
                ((::TraitData*)((int)this + 372))->Blend(true, (::FeatureVector*)fb.v_l44, (unsigned int)fb.v_l108);
                fb.v_l136 = (int)MessageServer();
                fb.v_l224 = (int)&fb.v_l124;
                *(int*)fb.v_l224 = 0;
                *(int*)((char*)fb.v_l224 + 4) = 0;
                *(int*)((char*)fb.v_l224 + 8) = 0;
                fb.v_l128 = 1;
                *(S3_s00561340*)&fb.v_l124 = *(S3_s00561340*)pKey;
                fb.v_l112 = fb.v_l32;
                fb.v_l104 = fb.v_l28;
                for (; fb.v_l112 != fb.v_l104; fb.v_l112 = fb.v_l112 + 12) {
                    fb.v_l140 = fb.v_l112;
                    if (*(int*)fb.v_l140 == 63736241) {
                        fb.v_l132 = *(int*)((char*)fb.v_l140 + 8);
                        ((il2c_vc5_s00561340*)fb.v_l136)->s5(105798618, (int)&fb.v_l132, 0);
                    }
                }
                fb.v_l143 = (unsigned char)1;
                fb.v_l228 = fb.v_l32;
                for (; (unsigned int)fb.v_l228 < (unsigned int)fb.v_l28; fb.v_l228 = fb.v_l228 + 12) {
                }
                ((VecBase54*)(int)&fb.v_l32)->destroy();
                return *(bool*)&fb.v_l143;
            }
            ((VecSet54*)((int)this + 40))->insert(&fb.v_l152, &fb.v_l56);
        }
        fb.v_l280 = fb.v_l32;
        for (; (unsigned int)fb.v_l280 < (unsigned int)fb.v_l28; fb.v_l280 = fb.v_l280 + 12) {
        }
        ((VecBase54*)(int)&fb.v_l32)->destroy();
    }
    return (bool)(unsigned char)0;
}
} // namespace SP

namespace m46 {
struct UIntVectorI;
namespace eastl {
template <class C> class insert_iterator;
template <class I1, class I2, class O> O set_intersection(I1, I1, I2, I2, O);
template <class I1, class I2, class O> O set_difference(I1, I1, I2, I2, O);
} }
namespace SP {
struct List_s005628d0 { int f_0; int f_4; };
struct S3_005628d0 { int f_0; int f_4; };
__forceinline bool il2c_cc_ne_s005628d0b(int a, int b) { return a != b; }
// @ 0x005628d0
void LookupDB_s0056_2c00::FUN_005628d0(U32Vec* pList)
{
    int n1;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l60_b;
    S3_005628d0* v_l56_d;
    int v_l52_i[2];
    int v_l44;
    int v_l40_w;
    int v_l36[2];
    S3_005628d0* v_l72_e;
    int v_l68_6;
    int v_l64;
    int v_l116_32;
    int v_l112_12;
    int v_l108_11;
    int v_l104_15;
    int dead_0_12;
    int v_l96_30;
    int v_l92_c;
    int v_l88;
    int v_l84_i;
    int v_l80_d;
    int v_l76;
    int v_l136_30[2];
    int v_l128_14;
    int v_l124_49;
    int v_l120;
    int dead_1[9];
    if (!((::VectorU32*)pList)->empty()) {
        v_l56_d = (S3_005628d0*)((char*)this + 348);
        ((::UIntVecOut*)v_l56_d)->erase((unsigned int*)v_l56_d->f_0, (unsigned int*)v_l56_d->f_4);
        v_l60_b = *(int*)((char*)this + 604);
        v_l16_i = v_l60_b;
        v_l8 = v_l16_i;
        v_l64 = *(int*)((char*)this + 600);
        v_l20_q = v_l64;
        v_l12_40 = v_l20_q;
        for (; (int)(unsigned char)((::VectorU32*)((int)this + 348))->empty() != 0 && (v_l68_6 = v_l8, (int)(unsigned char)il2c_cc_ne_s005628d0b(v_l68_6, v_l12_40) != 0); v_l8 = v_l8 - 40) {
            v_l72_e = (S3_005628d0*)((char*)this + 324);
            ((::UIntVecOut*)v_l72_e)->erase((unsigned int*)v_l72_e->f_0, (unsigned int*)v_l72_e->f_4);
            v_l76 = v_l8;
            v_l76 -= 40;
            ((cSPObjectTemplateDB_s0056_1970*)this)->FindMatching((eastl::vector_set_s0056_1970<uint32_t>*)((char*)this + 324), *(const Constraint_s0056_1970*)(v_l76 + 4));
            v_l80_d = *(int*)((char*)this + 348);
            n1 = (int)((char*)this + 348);
            v_l24 = v_l80_d;
            v_l84_i = *(int*)((char*)this + 328);
            v_l88 = *(int*)((char*)this + 324);
            v_l92_c = ((List_s005628d0*)pList)->f_4;
            v_l96_30 = ((List_s005628d0*)pList)->f_0;
            ((void (__cdecl*)(void*, int, int, int, int, int, int))&m46::eastl::set_intersection<unsigned int*, unsigned int*, m46::eastl::insert_iterator<m46::UIntVectorI> >)(&v_l36, v_l96_30, v_l92_c, v_l88, v_l84_i, n1, v_l24);
            ((cSPObjectTemplateDB_s0056_1970*)this)->ExcludeCandidates(*(eastl::vector_set_s0056_1970<uint32_t>*)((char*)this + 348), true);
        }
        if (!((::VectorU32*)((char*)this + 348))->empty()) {
            ((m57::eastl::vector2<unsigned int, m57::eastl::allocator_s00565760>*)pList)->swap(*(m57::eastl::vector2<unsigned int, m57::eastl::allocator_s00565760>*)((char*)this + 348));
        } else {
            v_l104_15 = *(int*)((char*)this + 324);
            v_l44 = (int)((char*)this + 324);
            v_l40_w = v_l104_15;
            v_l108_11 = ((List_s005628d0*)pList)->f_4;
            v_l112_12 = ((List_s005628d0*)pList)->f_0;
            v_l116_32 = *(int*)((char*)this + 104);
            v_l120 = *(int*)((char*)this + 100);
            ((void (__cdecl*)(void*, int, int, int, int, int, int))&m46::eastl::set_difference<unsigned int*, unsigned int*, m46::eastl::insert_iterator<m46::UIntVectorI> >)(&v_l52_i, v_l120, v_l116_32, v_l112_12, v_l108_11, v_l44, v_l40_w);
            v_l124_49 = ((List_s005628d0*)pList)->f_4;
            v_l128_14 = ((List_s005628d0*)pList)->f_0;
            int i = v_l128_14;
            for (; i != v_l124_49; i += 4) {
                ((VecSet54*)((int)this + 124))->insert(&v_l136_30, (const void*)i);
            }
        }
    }
}
} // namespace SP
