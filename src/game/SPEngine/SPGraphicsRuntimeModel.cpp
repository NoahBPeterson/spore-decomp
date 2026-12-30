// src/game/SPEngine/SPGraphicsRuntimeModel.cpp -- migrated from slice(s) s00774f80, s00773f60, s0076ed30, s01212800, s00775760 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsRuntimeModel.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include "rw/core/arena/Arena.h"
#include <xmmintrin.h>
#include "SP/Accessor.h"
#include "SP/MeshDataFunctions.h"
#include "rw/ResourceDescriptor.h"
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/oldanimation/Controller.h"
struct Ref;
struct RefVector {  // defined in SPGonzago/_at_00410000.cpp
    void push_back(Ref const&);  // 0x0041ef20
    ~RefVector();                // 0x0041eb80
};
struct Tmp7c { ~Tmp7c(); };              // defined in SPGonzago/_at_00410000.cpp
struct RecordEntry;
template <class T> struct Vec { void push_back(const T& value); };   // defined in SPGonzago/_at_00410000.cpp
namespace SP { class cArenaResource; }
bool HasAnimatedMeshExport(SP::cArenaResource* res);   // 0x00757d20
struct ResKey;
void SetKeyKind(ResKey* key, unsigned char kind, unsigned char flags);   // 0x0068c6d0
struct Elem20;
extern "C" void PushElem20(void* self, Elem20* src) throw(...);   // 0x007756b0
extern "C" int __cdecl BakeToArena(int baker) throw(...);        // 0x0076fb10
struct D_004c0570 {  // defined in SPBake/_at_004c0570.cpp
    int FUN_004c0570(int, int);  // 0x004c0570
};
void operator delete[](void*);  // 0x00f47380
namespace SP { struct cMDBoneTransform; }
struct ComplexityBlock {  // defined in SPEditors/SPAppModeEditorBase.cpp
    int GetEntryCount();  // 0x00572b10
};
struct Obj13 {  // defined in SPEngine/SPGraphicsMeshData.cpp
    bool func_dc90(int);  // 0x0071dc90
};
namespace SP {
struct cModelInstanceRetail {  // defined in SPEngine/SPGraphicsModelInstance.cpp
    bool GetMeshes(void*);  // 0x0073eb90
    int GetArenaResource();  // 0x0073d160
}; }
namespace SP {
struct cModelAnimData {  // defined in SPEngine/SPGraphicsModelInstance.cpp
    int GetBoneTransforms(SP::cMDBoneTransform*);  // 0x00740550
}; }
struct Model;
struct Stream;
extern "C" Stream* FindStream_0071de40(Model const*, int, int, int, int) throw(...);  // 0x0071de40
struct RuntimeModelBuilder;
bool CompareModelBuilders(RuntimeModelBuilder*, RuntimeModelBuilder*);  // 0x00774f80
struct FC20A;
struct FC20B;
bool HelperFC20(FC20A*, FC20B*, int**);  // 0x0076fc20
void Obj15_20070(void*);  // 0x00720070

// ---- items of slice s00775760 begin (TODO(rewrite): local stubs, replace by canonical classes)
__declspec(noinline) int FUN_00776320(int a, int b, int c, int d, int e);   // @ 0x00776320
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void operator delete(void*, const char*, int, int, int, int) {}
void operator delete(void*, const char*, int, unsigned, const char*, int);   // 0x00f47410
struct RCObj { void** vptr; volatile long rc; };
// Atomic operations of the reference counts; AtomicAdd returns the new value.
__forceinline long AtomicAdd(volatile long* value, long n) { return _InterlockedExchangeAdd(value, n) + n; }
__forceinline void AtomicSet(volatile long* value, long n) { _InterlockedExchange(value, n); }
inline void RC_AddRef(RCObj* o) { AtomicAdd(&o->rc, 1); }
inline void RC_Release(RCObj* o)
{
    if (AtomicAdd(&o->rc, -1) == 0) {
        AtomicSet(&o->rc, 1);
        ((void (__thiscall*)(RCObj*, int))o->vptr[0])(o, 1);
    }
}
struct GmeRefCount {
    volatile long rc;
    __forceinline GmeRefCount() { AtomicSet(&rc, 0); }
    virtual ~GmeRefCount() {}
};
struct GmeVec {                                              // an empty vector with its allocator
    void* b; void* e; void* cap; int allocator[2];
    __forceinline GmeVec() : b(0), e(0), cap(0) {}
};
struct GmeObj : GmeRefCount {                                // sizeof 0x58
    GmeVec f08, f1c, f30, f44;
    __forceinline GmeObj() {}
    virtual ~GmeObj() {}
    __forceinline void AddRef() { AtomicAdd(&rc, 1); }
    __forceinline void Release()
    {
        if (AtomicAdd(&rc, -1) == 0) {
            AtomicSet(&rc, 1);
            delete this;                                     // vtable slot 0 (deleting dtor)
        }
    }
};
struct GmePtr {
    GmeObj* p;
    __forceinline GmePtr(GmeObj* o) : p(o) { if (p) p->AddRef(); }
    __forceinline ~GmePtr() { if (p) p->Release(); }
};
struct IRefObj { virtual int AddRef() = 0; virtual int Release() = 0; virtual int v2() = 0; virtual void* GetSub(uint32_t type) = 0; };
struct IResMgr { virtual int v0() = 0; virtual int v1() = 0; virtual int v2() = 0;
                 virtual bool GetResource(const void* key, IRefObj** out, int a, int b, int c, int d) = 0; };
struct ResPtr {
    IRefObj* p;
    ResPtr() : p(0) {}
    ~ResPtr() { if (p) p->Release(); }
    __forceinline IRefObj** Receive() { if (p) { IRefObj* t = p; p = 0; t->Release(); } return &p; }
};
struct ResKey3 { uint32_t inst, type, group; };
struct MeshPart {
    char pad00[0x44]; uint32_t first, last; char pad4c[0x40];
};
struct Mesh : RCObj {
    char pad08[0x14]; MeshPart* parts;                        // +0x1c
};
struct RefVec {                                               // vector of intrusive refs
    RCObj** b; RCObj** e; RCObj** cap;
    RefVec() : b(0), e(0), cap(0) {}
    ~RefVec() { ((RefVector*)this)->~RefVector(); }
};
// A vector of meshes that frees its own storage.
struct MeshVecBase {
    RCObj** b; RCObj** e; RCObj** cap; int allocator[2];
    MeshVecBase() : b(0), e(0), cap(0) {}
    ~MeshVecBase() { if (b && ((int*)b)[-1]) operator delete[](b); }
};
struct MeshVec : MeshVecBase {
    ~MeshVec() { DestroyRange(b, e); }                        // 0x0041eb80
    operator RefVec*() { return (RefVec*)this; }
    __declspec(noinline) void DestroyRange(RCObj** first, RCObj** last)       // 0x004243e0
    {
        for (; first < last; ++first)
            if (*first) RC_Release(*first);
    }
    __declspec(noinline) void DoInsertValue(RCObj** position, RCObj* const& value)   // 0x00424430
    {
        if (e != cap) {
            RCObj* const inserted = value;
            if (inserted) RC_AddRef(inserted);
            for (RCObj** p = e; p != position; --p)
                *p = p[-1];
            *position = inserted;
            ++e;
        } else {
            const unsigned size = (unsigned)(e - b);
            const unsigned capacity = size ? size * 2 : 1;
            RCObj** const data = (RCObj**)operator new[](capacity * sizeof(RCObj*), "EASTL", 0, 0, 0, 0);
            const unsigned index = (unsigned)(position - b);
            memcpy(data, b, index * sizeof(RCObj*));
            data[index] = value;
            if (value) RC_AddRef(value);
            memcpy(data + index + 1, position, (size - index) * sizeof(RCObj*));
            if (b && ((int*)b)[-1]) operator delete[](b);
            b = data;
            e = data + size + 1;
            cap = data + capacity;
        }
    }
    __forceinline void Append(RCObj* const& value)
    {
        if (e < cap) {
            RCObj** const p = e++;
            if (p) {
                *p = value;
                if (*p) RC_AddRef(*p);
            }
        } else {
            DoInsertValue(e, value);
        }
    }
    __declspec(noinline) void push_back(RCObj* const& value) { Append(value); }      // 0x0041ef20
};
// Vectors with room for 256 elements in the object: bone numbers, matrices, pose blocks and bone transforms.
struct FixBase {
    char* b; char* e; char* cap; uint32_t alloc; char* pool; uint32_t pad;
    void Free() { if (b && b != pool) operator delete[](b); }
};
struct __declspec(align(16)) Matrix34Block { float m[12]; };
struct __declspec(align(16)) PoseBlock { float m[44]; };
struct FixA : FixBase { int buf[256]; __forceinline FixA(int n, int value) { ((D_004c0570*)this)->FUN_004c0570(n, value); } ~FixA() { Free(); } };
struct FixB : FixBase { Matrix34Block buf[256]; FixB(int n); ~FixB() { Free(); } };   // 0x00774df0
struct FixC : FixBase { PoseBlock buf[256]; FixC(int n); ~FixC() { Free(); } };       // 0x00774e50
struct FixD : FixBase { float buf[256][12]; FixD(int n); ~FixD() { Free(); } };       // 0x00774eb0
struct SkelInfo { uint32_t pad[2]; int* ids; int count; };    // arena/rest-pose record
struct BakeRec { uint32_t pad[3]; SkelInfo* rec; int valid; };
struct SInfo {
    int M; int count; short w0, w1; IRefObj* ref;
    SInfo(int n, short size) : M(n), count(0), w0(size), w1(size), ref(0) {}
    ~SInfo() { if (ref) ref->Release(); }
};
struct Drawer { };            // ret 4
struct ArenaRes {                                             // GetArenaResource record
    char pad08[8];
    uint32_t keyInst, keyType, keyGroup;                      // +0x08, +0x0c, +0x10
};
struct Inst {
    char pad[0xf0]; Drawer* draw;
    __forceinline ArenaRes* sub_73d160() { return (ArenaRes*)((SP::cModelInstanceRetail*)this)->GetArenaResource(); }
    void sub_73ba50(void (*fn)());                            // ret 4
};
struct Builder { };                // ret 4
extern Builder g_builder_1630b68;
extern "C" void FUN_007740f0() throw(...);
extern "C" int FUN_006ac0a0(int a, void* p) throw(...);
extern "C" void FUN_0072fff0(void* p, RefVec* out) throw(...);
int FUN_0071ddc0(void* m, int a, int b, int c, int d);
void FUN_0076fc90(SkelInfo* a, void* idx, int n, int m, void* b, void* c, void* d);
struct RuntimeBoneMatrices;
struct RuntimeBoneJob;
struct cBoundTransformB;
void CreateRuntimeBoneTransforms(RuntimeBoneMatrices* out, void* cells, RuntimeBoneJob* job, cBoundTransformB* transform);
bool FUN_0073a110(void* d, void* mesh, GmeObj* o);
// ---- items of slice s00775760 end

// ---- items of slice s0076ed30 begin (TODO(rewrite): local stubs, replace by canonical classes)
int A_1630b68 = 0;   // 0x01630b68
int A_1630b6c = 0;   // 0x01630b6c
int A_1630b70 = 0;   // 0x01630b70
int A_1630b74 = 0;   // 0x01630b74
int A_1630b78 = 0;   // 0x01630b78
int A_1630b7c = 0;   // 0x01630b7c
int A_1630b80 = 0;   // 0x01630b80
struct __declspec(align(16)) Elem30 {
    __m128 v;        // +0x00
    float  f[6];     // +0x10
    Elem30& operator=(const Elem30& o);
};
Elem30& Elem30::operator=(const Elem30& o)
{
    v = o.v;
    for (int i = 0; i < 6; ++i) f[i] = o.f[i];
    return *this;
}
struct BaseResourceDescriptor { int mRef; int mFlags; BaseResourceDescriptor(); ~BaseResourceDescriptor(); };
struct ExportedObj { int mType; int mValue; int pad[4]; };
struct Arena {
    int  GetNumExportedObjects();                       // 0x011e23a0
    void GetExportedObjectByIndex(int i, ExportedObj* out);  // 0x011e28e0
};
struct FC20A { int pad0; int* mMap; int pad8; int mCount; };
struct FC20B { int pad0; int* mMap; };
void __cdecl AllocB0(int self, int zero, int size);    // 0x011e073e
// ---- items of slice s0076ed30 end

// ---- items of slice s00774f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void sort_range(void* first, void* last, void* compare) throw(...);  // 0x007749e0
struct Key29_s0076;
bool __cdecl LessPage_s0076(const Key29_s0076&, const Key29_s0076&);   // 0x0076f540
struct Elem20 {
    int m0;              // +0x00 (copied from src+0x00)
    int m4;              // +0x04 (copied from src+0x04)
    unsigned short m8;   // +0x08
    unsigned short ma;   // +0x0a
    void* mpRef;         // +0x0c (copied start; full 0x20 layout below)
};
struct Vec20 {
    __forceinline void push_back(const Elem20& value) { ((Vec<RecordEntry>*)this)->push_back(*(const RecordEntry*)&value); }   // 0x0041f7d0
};
struct Rec8c;
struct Elt14;
struct CellArray;
struct MeshBound;
struct MeshSource;
template <class T>
struct ModelRange {
    T* mpBegin;
    T* mpEnd;
    int size() const { return mpEnd - mpBegin; }
    T* begin() const { return mpBegin; }
    T* end() const { return mpEnd; }
};
struct RuntimeModelBuilder {
    int m0;                  // +0x00
    int m4;                  // +0x04
    int mCount;              // +0x08  (number of meshes)
    int m_0c;                // +0x0c
    int m_10;                // +0x10
    MeshBound* mpBounds;     // +0x14  (one per mesh)
    MeshSource* mpSources;   // +0x18  (one per mesh)
    ModelRange<Rec8c> mMeshes;
    int m_24;                // +0x24
    int m_28;                // +0x28
    int m_2c;                // +0x2c
    ModelRange<Elt14> mFixed;
    void BuildCellArray(CellArray** out);   // @ 0x00775230
};
struct RowInts { int x, y, z; };             // three dwords copied as integers
struct MeshSource {
    unsigned char mFlag;                      // +0x00
    RowInts mParams;                          // +0x04
    rw::math::vpu::Matrix44Affine mLocal;     // +0x10
    rw::math::vpu::Matrix44Affine mWorld;     // +0x50
    RowInts m90;                              // +0x90
    RowInts m9c;                              // +0x9c
};
struct MeshBound {
    __m128 mPlane;                            // +0x00
    RowInts mMin;                             // +0x10
    RowInts mMax;                             // +0x1c
};
struct SpCellRecord {                         // one packed cell, 0xa0 bytes
    RowInts mMin;                             // +0x00
    __m128 mPlane;                            // +0x10
    RowInts mMax;                             // +0x20
    RowInts m2c;                              // +0x2c
    unsigned char mFlag;                      // +0x38
    RowInts mParams;                          // +0x3c
    rw::math::vpu::Matrix44Affine mTransform; // +0x50
    RowInts m90;                              // +0x90
};
struct CellArray {
    void* vt;                                 // +0x00
    int mRefCount;                            // +0x04
    SpCellRecord* mData;                      // +0x08
    unsigned mCount;                          // +0x0c
    CellArray(const SpCellRecord* src, unsigned n);   // 0x007003a0
};
struct CellVec {
    SpCellRecord* mpBegin;    // +0x00 (points at the inline array)
    SpCellRecord* mpEnd;      // +0x04
    SpCellRecord* mpCapacity; // +0x08
    int mAllocator;           // +0x0c
    SpCellRecord* mpFixed;    // +0x10
    __declspec(align(16)) char mInline[0x100 * 0xa0];   // +0x20
    CellVec(int count);       // 0x00774d30
    ~CellVec() { if (mpBegin && mpBegin != mpFixed) operator delete[](mpBegin); }
};
struct RefObject {
    virtual void AddRef();    // vtbl +0
    virtual void Release();   // vtbl +4
};
struct Elem20Full {
    int h0, h1, h2, h3;   // +0x00 +0x04 +0x08 +0x0c
    int m0;               // +0x10
    int m4;               // +0x14
    unsigned short m8;    // +0x18
    unsigned short ma;    // +0x1a
    void* mpRef;          // +0x1c
    __forceinline Elem20Full(Elem20* src)
    {
        h0 = 0x13;
        h1 = 0;
        h2 = 0xe;
        h3 = 5;
        m0 = src->m0;
        m4 = src->m4;
        m8 = src->m8;
        ma = src->ma;
        mpRef = src->mpRef;
        if (mpRef != 0)
            ((RefObject*)mpRef)->AddRef();
    }
    ~Elem20Full() {
        if (mpRef != 0)
            ((RefObject*)mpRef)->Release();
    }
};
// ---- items of slice s00774f80 end

struct SizeAlign_0076fb10 {
    unsigned int mnSize;
    unsigned int mnAlign;
    SizeAlign_0076fb10(unsigned int size, unsigned int align) : mnSize(size), mnAlign(align) {}
};
struct Descriptor_0076fb10 {
    unsigned int mnSize;
    unsigned int mnAlign;
    Descriptor_0076fb10();    // 0x006c0fa0
    ~Descriptor_0076fb10();   // 0x00c2e4e0
};
struct DescriptorArray_0076fb10 {
    Descriptor_0076fb10 mDescriptors[4];
};
struct ArenaDescriptor_0076fb10 : DescriptorArray_0076fb10 {
    ArenaDescriptor_0076fb10()
    {
        (SizeAlign_0076fb10&)mDescriptors[0] = SizeAlign_0076fb10(0, 1);
    }
};
struct TargetResource_0076fb10 {
    void* mMemory[4];
    TargetResource_0076fb10()
    {
        memset(mMemory, 0, sizeof(mMemory));
        mMemory[0] = 0;
    }
};
struct ExportedObject_0076fb10 {
    unsigned int mnType;
    void* mpObject;
    TargetResource_0076fb10 mResource;
    ArenaDescriptor_0076fb10 mDescriptor;
    ExportedObject_0076fb10() : mnType(0), mpObject(0) {}
};
struct Arena_0076fb10 {
    int GetNumExportedObjects();   // 0x011e23a0
    void GetExportedObjectByIndex(int index, ExportedObject_0076fb10* object);   // 0x011e28e0
};
struct Baker_0076fb10 {
    char mHead[0x18];
    Arena_0076fb10* mpArena;   // +0x18
};
// @ 0x0076fb10
extern "C" __declspec(noinline) int __cdecl BakeToArena(int baker) throw(...)
{
    if (!baker)
        return 0;
    Arena_0076fb10* const arena = ((Baker_0076fb10*)baker)->mpArena;
    const int count = arena->GetNumExportedObjects();
    for (int i = 0; i < count; ++i) {
        ExportedObject_0076fb10 object;
        arena->GetExportedObjectByIndex(i, &object);
        if (object.mnType == 0x7000c)
            return (int)object.mpObject;
    }
    return 0;
}

// @ 0x0076fc20
bool __cdecl HelperFC20(FC20A* a, FC20B* b, int** c)
{
    bool result = false;
    for (int i = 0; i < a->mCount; ++i) {
        int* v = *c;
        int x = v[i];
        if (x >= 0) {
            result = true;
            int y = a->mMap[i];
            if (y == -1) {
                if (b->mMap[x] != -1)
                    return false;
            } else {
                while (v[y] == -1 && (y = a->mMap[y]) != -1) {}
                if (y == -1)
                    return false;
                if (v[y] != b->mMap[x])
                    return false;
            }
        }
    }
    return result;
}

#include "rw/math/fpu/VectorTemplates.h"

struct RuntimeBonePose {                                      // 0x30 bytes
    __m128 mRotation;                                         // +0x00
    rw::math::fpu::Vector3Template<float, 0> mTranslation;    // +0x10
    rw::math::fpu::Vector3Template<float, 0> mScale;          // +0x1c
};
struct RuntimeBoneState {                                     // 0xb0 bytes
    char mbDirty;                                             // +0x00
    char mPad01[0x8f];
    rw::math::fpu::Vector3Template<float, 0> mScale;          // +0x90
    char mPad9c[0x14];
};
// @ 0x0076fc90
extern "C" void __cdecl HelperFC90(int a1, int a2, int a3, int count,
                                   RuntimeBonePose* pose, RuntimeBoneState* state, int a7) throw(...)
{
    A_1630b68 = a1; A_1630b6c = a3; A_1630b70 = count; A_1630b74 = a2;
    A_1630b7c = (int)pose; A_1630b80 = (int)state; A_1630b78 = a7;
    if (count <= 0)
        return;
    __m128 rotation = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    rw::math::fpu::Vector3Template<float, 0> translation = { 0.0f, 0.0f, 0.0f };
    rw::math::fpu::Vector3Template<float, 0> scale = { 1.0f, 1.0f, 1.0f };
    rw::math::fpu::Vector3Template<float, 0> stateScale = { 1.0f, 1.0f, 1.0f };
    for (int i = 0; i < count; ++i) {
        pose[i].mRotation = rotation;
        pose[i].mTranslation = translation;
        pose[i].mScale = scale;
        memset(&state[i], 0, sizeof(RuntimeBoneState));
        state[i].mbDirty = 0;
        state[i].mScale = stateScale;
    }
}

// Declarations the functions below use (from _at_00760000.cpp).
// 0x6fdc0 / 0x6fef0 heaps and index builder
struct SortElem { int f0, f1, f2, f3, f4; };

typedef bool (__cdecl *SortCompare)(const SortElem&, const SortElem&);

void promote_heap_s0076fdc0(SortElem* first, int topPosition, int position, SortElem value, SortCompare compare);

struct Item8 { int a, b; };

struct Vec8 { Item8* begin; Item8* end; };

// The lookup buildIndex fills, with room for 0x400 entries inside the object.
struct FixedVec8 : Vec8 {
    Item8* capacity;
    int allocator;
    Item8* fixed;
    int pad;
    Item8 storage[0x400];
    FixedVec8(int count);   // 0x00774d90
    ~FixedVec8() { if (begin && begin != fixed) operator delete[](begin); }
};
void MakeEltArrayUnique(SP::cEltArrayRef* elts);   // 0x007200f0

struct Rec8c { int count; int* data; unsigned short field8; unsigned short stride; int field0c; int count2; char pad[0x8c - 0x14]; };

struct Mgr8c { char pad[0x1c]; Rec8c* begin; Rec8c* end; };

extern unsigned int g_maskTable[];   // 0x0140e5b4, by element size in bytes

// Builds an index table: entry k names the first record that covers k, and the position of k within that record.
// @ 0x0076fdc0
void __cdecl buildIndex(Mgr8c* mgr, Vec8* vec)
{
    int i = 0;
    const int recordCount = mgr->end - mgr->begin;
    const int itemCount = vec->end - vec->begin;
    for (; i < recordCount; ++i) {
        if (mgr->begin[i].data == 0) {
            const int count = mgr->begin[i].count2;
            for (int j = 0; j < count; ++j) {
                if (j < itemCount) {
                    Item8& item = vec->begin[j];
                    if (item.a == -1) {
                        item.a = i;
                        item.b = j;
                    }
                }
            }
        } else {
            const Rec8c& record = mgr->begin[i];
            const int count = record.count;
            for (int j = 0; j < count; ++j) {
                const int index = *(const int*)((const char*)record.data + record.stride * j) & g_maskTable[record.field8];
                if (index < itemCount) {
                    Item8& item = vec->begin[index];
                    if (item.a == -1) {
                        item.a = i;
                        item.b = j;
                    }
                }
            }
        }
    }
}

// @ 0x0076fef0
extern "C" void __cdecl adjust_heap(SortElem* first, int topPosition, int heapSize, int position, SortElem value,
                                   SortCompare compare)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(first[childPosition], first[childPosition - 1]))
            --childPosition;
        first[position] = first[childPosition];
        position = childPosition;
    }
    if (childPosition == heapSize) {
        first[position] = first[childPosition - 1];
        position = childPosition - 1;
    }
    promote_heap_s0076fdc0(first, topPosition, position, value, compare);
}

// @ 0x0076ffd0
#include <new>
#include <math.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "rw/graphics/Raster.h"
#include <stdlib.h>
#include <string.h>
#include "rw/graphics/IndexBuffer.h"
#include "rw/graphics/VertexBuffer.h"
#include "SP/cGraphicsResourceFactory.h"
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cViewer.h"
#include "SP/cRenderTargetRectID.h"
#include "SP/MathHelpers.h"
#include "SP/cJob.h"
#include "SP/cIApp.h"
#include "eastl/memory.h"
struct Pair8 {
    int a, b;
};
struct Pair8Iter {
    Pair8* mp;
    Pair8Iter(Pair8* p) : mp(p) {}
    Pair8Iter(const Pair8Iter& o) : mp(o.mp) {}
    Pair8Iter& operator++() { ++mp; return *this; }
    bool operator!=(const Pair8Iter& o) const { return mp != o.mp; }
};
extern "C" Pair8Iter copy8(Pair8Iter first, Pair8Iter last, Pair8Iter dest) throw(...)
{
    Pair8Iter cur(dest);
    for (; first != last; ++first, ++cur) {
        new (cur.mp) Pair8(*first.mp);
    }
    return cur;
}

// Declarations the functions below use (from _at_00770000.cpp).
// ---- items of slice s0077f020 end

// The element as the copy loop sees it: a 16-byte vector and two 3-float vectors (0x30 with alignment).
struct Vec4_30 {
    __m128 m;
    Vec4_30(const Vec4_30& o) : m(o.m) {}
};

struct Vec3_30 {
    float x, y, z;
    Vec3_30(const Vec3_30& o) : x(o.x), y(o.y), z(o.z) {}
};

struct Elem30C {
    Vec4_30 v;
    Vec3_30 a, b;
    Elem30C(const Elem30C& o) : v(o.v), a(o.a), b(o.b) {}
};

// eastl::generic_iterator<Elem30C*> (by value; returned through a hidden pointer)
struct Elem30Iter {
    Elem30C* mIterator;
    explicit Elem30Iter(Elem30C* p) : mIterator(p) {}
    Elem30Iter(const Elem30Iter& x) : mIterator(x.mIterator) {}
    Elem30C& operator*() const { return *mIterator; }
    Elem30Iter& operator++() { ++mIterator; return *this; }
};

inline bool operator!=(const Elem30Iter& a, const Elem30Iter& b) { return a.mIterator != b.mIterator; }

struct Elem30NotTrivialTag {};

inline void* operator new(unsigned int, Elem30C* p) { return p; }

// @ 0x00770010
Elem30Iter uninit_copy30(Elem30Iter first, Elem30Iter last, Elem30Iter dest, Elem30NotTrivialTag)
{
    Elem30Iter currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new (&*currentDest) Elem30C(*first);
    return currentDest;
}

// Declarations the functions below use (from _at_00770000.cpp).
struct Big30 {
    __m128 v;
    unsigned int b[8];
};

// @ 0x00770080
void fill30(Big30* first, Big30* last, const Big30& value)
{
    if (first != last) {
        unsigned int* p = first->b + 3;
        do {
            first->v = value.v;
            p[-3] = value.b[0];
            p[-2] = value.b[1];
            p[-1] = value.b[2];
            p[0] = value.b[3];
            p[1] = value.b[4];
            p[2] = value.b[5];
            ++first;
            p += 12;
        } while (first != last);
    }
}

// @ 0x00770180
__declspec(noinline) void pop_heap(SortElem* first, SortElem* last, SortCompare compare)
{
    const SortElem tempBottom(*(last - 1));
    *(last - 1) = *first;
    adjust_heap(first, 0, (int)(last - first) - 1, 0, tempBottom, compare);
}

// @ 0x00770240
__declspec(noinline) void make_heap(SortElem* first, SortElem* last, SortCompare compare)
{
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            adjust_heap(first, parentPosition, heapSize, parentPosition, first[parentPosition],
                        compare);
        } while (parentPosition != 0);
    }
}

// @ 0x007702c0
__declspec(noinline) void sort_heap(SortElem* first, SortElem* last, SortCompare compare)
{
    for (; (last - first) > 1; --last)
        pop_heap(first, last, compare);
}

// @ 0x00773f60
SortElem* get_partition(SortElem* first, SortElem* last, SortElem pivotValue, SortCompare compare)
{
    for (;; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        const SortElem temp(*first);
        *first = *last;
        *last = temp;
    }
}

// @ 0x00774010
void partial_sort(SortElem* first, SortElem* middle, SortElem* last, SortCompare compare)
{
    make_heap(first, middle, compare);
    for (SortElem* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const SortElem temp(*i);
            *i = *first;
            adjust_heap(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    sort_heap(first, middle, compare);
}

namespace SP {
class cMultiBlender : public rw::oldanimation::Controller {   // SPGraphicsMultiBlender.cpp
public:
    static rw::ResourceDescriptor GetResourceDescriptor(int numNodes, rw::oldanimation::ControllerFormat format, int maxAnims,
                                                        int addA, int addB);   // 0x0075b190
    void ResetAll();                                                           // 0x0075b410
};
cMultiBlender* __cdecl cMultiBlender_RebuildWrapper(void** slot, int numFrames, rw::oldanimation::ControllerFormat flags, int maxAnims,
                                                    int usePoseKeys, int* ops, int allocArg);   // 0x0075c9d0
}
struct RuntimeBoneMatrix { float m[12]; };                    // 0x30 bytes
struct RuntimeBoneMatrices {
    int mCount;                                               // +0x00
    RuntimeBoneMatrix* mpData;                                // +0x04
};
struct RuntimeSkeleton {
    int mPad00[5];
    int mNumBones;                                            // +0x14
};
struct RuntimeBoneJob {                                       // turns the pose of a controller into bone matrices
    SP::cMultiBlender* mpController;                          // +0x00
    void (*mpCompute)(int, int*);                             // +0x04
    RuntimeBoneMatrix** mpOutput;                             // +0x08
    RuntimeSkeleton* mpSkeleton;                              // +0x0c
    int* mpSkin;                                              // +0x10
};
struct RetailFxPrimitive_s00fc_cdd0 { void SetKey(int value); };   // 0x00fccdd0: stores the dword at +4
struct FixupHolder { void Commit(); };                        // 0x01200940
namespace mig_00927be0 { struct cSPMemPool_s00927be0 {
    void* LockedAligned(int size, int alignment, int, int, int, int, int, int);   // 0x00928a30
}; }
struct LightMemPool {
    void Release(int block);                                  // 0x009276c0
};
extern LightMemPool* g_memPool;                               // 0x016c8b44
void FUN_00798d30(int poseOverride, int* job);                // 0x00798d30
void SetGlobalCellId(void* cell);                             // 0x00796650
void BuildTransformA(cBoundTransformB* transform);            // 0x007966f0
struct RuntimeResource {
    void* mMemory[4];
    RuntimeResource(void* memory) { mMemory[1] = 0; mMemory[2] = 0; mMemory[3] = 0; mMemory[0] = memory; }
};

static __forceinline RuntimeBoneMatrix* CopyMatrices(const RuntimeBoneMatrix* first, const RuntimeBoneMatrix* last,
                                                     RuntimeBoneMatrix* dest)
{
    for (; first != last; ++first, ++dest)
        *dest = *first;
    return dest;
}

// @ 0x00774110  runs the bone job once with a fresh blender at the rest pose and copies the matrices it writes
void CreateRuntimeBoneTransforms(RuntimeBoneMatrices* out, void* cells, RuntimeBoneJob* job, cBoundTransformB* transform)
{
    int* const skin = job->mpSkin;
    const int count = out->mCount;
    RuntimeSkeleton* const skeleton = job->mpSkeleton;
    rw::oldanimation::ControllerFormat format;
    format.m_numQuats = 1;
    format.m_numReals = 6;
    format.m_numInts = 0;
    const rw::ResourceDescriptor descriptor = SP::cMultiBlender::GetResourceDescriptor(skeleton->mNumBones, format, 0, 1, 0);
    RuntimeResource resource(((mig_00927be0::cSPMemPool_s00927be0*)g_memPool)->LockedAligned(
        descriptor.m_baseResourceDescriptors[0].m_size, descriptor.m_baseResourceDescriptors[0].m_alignment, 0, 0, 0, 0, 0, 0));
    SP::cMultiBlender* const blender = SP::cMultiBlender_RebuildWrapper(resource.mMemory, skeleton->mNumBones, format, 0,
                                                                        *skin, (int*)skeleton, 0);
    ((void (__thiscall*)(SP::cMultiBlender*, rw::oldanimation::ControllerFormat))blender->m_vTable->m_SetOutputFormat)(blender, format);
    ((void (__thiscall*)(SP::cMultiBlender*))blender->m_vTable->m_Update)(blender);

    SP::cMultiBlender* const oldController = job->mpController;
    void (* const oldCompute)(int, int*) = job->mpCompute;
    job->mpController = blender;
    ((RetailFxPrimitive_s00fc_cdd0*)job)->SetKey((int)&FUN_00798d30);
    BuildTransformA(transform);
    SetGlobalCellId(cells);
    ((FixupHolder*)job)->Commit();
    ((RetailFxPrimitive_s00fc_cdd0*)job)->SetKey((int)oldCompute);
    job->mpController = oldController;
    blender->ResetAll();
    g_memPool->Release((int)blender);

    const RuntimeBoneMatrix* const matrices = *job->mpOutput;
    CopyMatrices(matrices, matrices + count, out->mpData);
}

// @ 0x00774290
void introsort_loop(SortElem* first, SortElem* last, int depthLimit, SortCompare compare)
{
    do {
        if (((last - first) <= 0x1c) || (depthLimit <= 0)) {
            if (depthLimit == 0)
                partial_sort(first, last, last, compare);
            return;
        }
        SortElem* middle = first + (last - first) / 2;
        SortElem* pivot = first;
        if (compare(*first, *middle)) {
            if (compare(*middle, *(last - 1))) {
                pivot = middle;
            } else {
                middle = last - 1;
                if (compare(*first, *(last - 1)))
                    pivot = last - 1;
                else
                    pivot = first;
            }
        } else {
            if (compare(*first, *(last - 1))) {
                pivot = first;
            } else {
                if (compare(*middle, *(last - 1)))
                    pivot = last - 1;
                else
                    pivot = middle;
            }
        }
        SortElem* cut = get_partition(first, last, *pivot, compare);
        --depthLimit;
        introsort_loop(cut, last, depthLimit, compare);
        last = cut;
    } while (true);
}

// Declarations the functions below use (from _at_00770000.cpp).
struct Mat34 {
    float m[12];
};

struct VecM34 {
    Mat34* mpBegin;             // +0
    Mat34* mpEnd;               // +4
    Mat34* mpCapacity;          // +8
    void InsertN(Mat34* position, unsigned n, const Mat34& value);     // 0x007747C0
    void resize(unsigned n);
};

#define INSERT_N_BODY(T)                                                   \
    T* begin = mpBegin;                                                        \
    T* end = mpEnd;                                                            \
    unsigned size = (unsigned)(end - begin);                                   \
    unsigned index = (unsigned)(position - begin);                             \
    unsigned after;                                                            \
    unsigned i;                                                                \
    if (n > (unsigned)(mpCapacity - end)) {                                    \
        /* EASTL grows to max(2 * size, size + n). */                          \
        unsigned newCapacity = size + n;                                       \
        unsigned grown = size * 2;                                             \
        if (grown == 0)                                                        \
            grown = 1;                                                         \
        if (newCapacity < grown)                                               \
            newCapacity = grown;                                               \
        T* newBuf = (T*)malloc(newCapacity * sizeof(T));                       \
        if (index)                                                             \
            memcpy(newBuf, begin, index * sizeof(T));                          \
        for (i = 0; i < n; ++i)                                                \
            memcpy(newBuf + index + i, &value, sizeof(T));                     \
        after = size - index;                                                  \
        if (after)                                                             \
            memcpy(newBuf + index + n, begin + index, after * sizeof(T));      \
        if (begin)                                                             \
            free(begin);                                                       \
        mpBegin = newBuf;                                                      \
        mpEnd = newBuf + size + n;                                             \
        mpCapacity = newBuf + newCapacity;                                     \
    } else {                                                                   \
        after = size - index;                                                  \
        if (after)                                                             \
            memmove(position + n, position, after * sizeof(T));                \
        for (unsigned i = 0; i < n; ++i)                                       \
            memcpy(position + i, &value, sizeof(T));                           \
        mpEnd = end + n;                                                       \
    }

// @ 0x007747c0
void VecM34::InsertN(Mat34* position, unsigned n, const Mat34& value)
{
    INSERT_N_BODY(Mat34)
}

// Declarations the functions below use (from _at_00770000.cpp).
struct Bone;

struct BoneVector {  // defined in SPCreatureAnim/creature_mesh_spore.cpp
    Bone* erase(Bone*, Bone*);  // 0x009c69f0
};

// @ 0x00774cc0
void VecM34::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        Mat34 value;
        InsertN(mpEnd, n - (unsigned)(mpEnd - mpBegin), value);
    } else {
        ((BoneVector*)this)->erase((Bone*)(mpBegin + n), (Bone*)mpEnd);
    }
}

// Declarations the functions below use (from _at_00770000.cpp).
struct Elt14 {
    int m[5];
};

struct IterTag_774f10 {};

struct Vec14FixedBase {
    Elt14* mpBegin;             // +0x00
    Elt14* mpEnd;               // +0x04
    Elt14* mpCapacity;          // +0x08
    void* mUnkC;                // +0x0c
    Elt14* mpFixed;             // +0x10
    int mUnk14;                 // +0x14
    Vec14FixedBase(Elt14* fixedBuf) : mpFixed(fixedBuf) {}
    ~Vec14FixedBase() { if (mpBegin && mpBegin != mpFixed) operator delete[](mpBegin); }
    Elt14* Alloc14Range(unsigned n, const Elt14* first, const Elt14* last);   // 0x00774980
};

struct Vec14Fixed : Vec14FixedBase {
    Elt14 mBuffer[16];          // +0x18
    Vec14Fixed* assign(const Elt14* first, const Elt14* last, const Elt14* endHint);
    void DoAssignFromIterator(const Elt14* first, const Elt14* last, IterTag_774f10);
    Vec14Fixed(const Elt14* first, const Elt14* last);
};

// @ 0x00774f10
__declspec(noinline) Vec14Fixed::Vec14Fixed(const Elt14* first, const Elt14* last)
    : Vec14FixedBase(mBuffer)
{
    mpBegin = mpEnd = mBuffer;
    mpCapacity = mpBegin + 16;
    IterTag_774f10 tag;
    DoAssignFromIterator(first, last, tag);
}

// @ 0x00774f80
bool CompareModelBuilders(RuntimeModelBuilder* a, RuntimeModelBuilder* b)
{
    if (a->mMeshes.size() != b->mMeshes.size())
        return false;
    if (a->mFixed.size() != b->mFixed.size())
        return false;

    Vec14Fixed vecA(a->mFixed.begin(), a->mFixed.end());
    Vec14Fixed vecB(b->mFixed.begin(), b->mFixed.end());
    sort_range(vecA.mpBegin, vecA.mpEnd, &LessPage_s0076);
    sort_range(vecB.mpBegin, vecB.mpEnd, &LessPage_s0076);

    int i = 0;
    const int n = vecA.mpEnd - vecA.mpBegin;
    for (; i < n; ++i) {
        const Elt14& lhs = vecA.mpBegin[i];
        const Elt14& rhs = vecB.mpBegin[i];
        if (lhs.m[0] != rhs.m[0])
            return false;
        if (lhs.m[1] != rhs.m[1])
            return false;
        if (lhs.m[2] != rhs.m[2])
            return false;
        if (lhs.m[3] != rhs.m[3])
            return false;
    }
    return true;
}

template <int kLane> static __forceinline __m128 SplatLane(const __m128& v)
{
    const __m128* const p = &v;
    return _mm_shuffle_ps(*p, *p, kLane * 0x55);
}
// out = world * local, rows as basis vectors.
static __forceinline void MultiplyMatrices(rw::math::vpu::Matrix44Affine& out, const rw::math::vpu::Matrix44Affine& local,
                                           const rw::math::vpu::Matrix44Affine& world)
{
    const __m128& x = local.xAxis.mV;
    const __m128& y = local.yAxis.mV;
    const __m128& z = local.zAxis.mV;
    const __m128 one = _mm_set_ps1(1.0f);
    __m128 r0 = _mm_mul_ps(x, SplatLane<0>(world.xAxis.mV));
    r0 = _mm_add_ps(r0, _mm_mul_ps(y, SplatLane<1>(world.xAxis.mV)));
    r0 = _mm_add_ps(r0, _mm_mul_ps(z, SplatLane<2>(world.xAxis.mV)));
    __m128 r1 = _mm_mul_ps(x, SplatLane<0>(world.yAxis.mV));
    r1 = _mm_add_ps(r1, _mm_mul_ps(y, SplatLane<1>(world.yAxis.mV)));
    r1 = _mm_add_ps(r1, _mm_mul_ps(z, SplatLane<2>(world.yAxis.mV)));
    __m128 r2 = _mm_mul_ps(x, SplatLane<0>(world.zAxis.mV));
    r2 = _mm_add_ps(r2, _mm_mul_ps(y, SplatLane<1>(world.zAxis.mV)));
    r2 = _mm_add_ps(r2, _mm_mul_ps(z, SplatLane<2>(world.zAxis.mV)));
    __m128 r3 = _mm_mul_ps(x, SplatLane<0>(world.wAxis.mV));
    r3 = _mm_add_ps(r3, _mm_mul_ps(y, SplatLane<1>(world.wAxis.mV)));
    r3 = _mm_add_ps(r3, _mm_mul_ps(z, SplatLane<2>(world.wAxis.mV)));
    r3 = _mm_add_ps(r3, _mm_mul_ps(local.wAxis.mV, one));
    out.xAxis.mV = r0;
    out.yAxis.mV = r1;
    out.zAxis.mV = r2;
    out.wAxis.mV = r3;
}

// Packs the bounds and transforms of the builder's meshes into a new reference-counted cell array.
// @ 0x00775230
void RuntimeModelBuilder::BuildCellArray(CellArray** out)
{
    CellVec cells(mCount);
    for (int i = 0; i < mCount; ++i) {
        const MeshBound& bound = mpBounds[i];
        const MeshSource& source = mpSources[i];
        SpCellRecord& cell = cells.mpBegin[i];
        cell.mMin = bound.mMin;
        cell.mPlane = bound.mPlane;
        cell.mMax = bound.mMax;
        cell.m2c = source.m90;
        cell.mFlag = source.mFlag;
        cell.mParams = source.mParams;
        MultiplyMatrices(cell.mTransform, source.mLocal, source.mWorld);
        cell.m90 = source.m9c;
    }
    CellArray* const result = new ("Graphics", 0, 0, 0, 0) CellArray(cells.mpBegin, mCount);
    ++result->mRefCount;
    *out = result;
}

struct PackedVector3 { int x, y, z; };
extern SP::tMDSemantic g_vectorSemantics[3];   // 0x0140e5c8

static __forceinline const int& MinInt(const int& a, const int& b) { return b < a ? b : a; }

static __forceinline SP::cEltArrayRef& EltsOf(SP::cMeshData* mesh, int array)
{
    SP::cMDElementArray& elements = mesh->mEltArrays.mpBegin[array];
    return elements.mArray;
}

// Copies the positions, normals and tangents of source's vertices to the vertices of target, which are numbered
// differently: buildIndex names the section and corner that use each target vertex, and source has the same sections.
// Returns false if target has no positions.
// @ 0x007754d0
bool CopyVertexVectors(SP::cMeshData* source, SP::cMeshData* target)
{
    const SP::cEltArrayRef* const positions = (const SP::cEltArrayRef*)FindStream_0071de40(
        (const Model*)target, SP::kMDPosition, -1, SP::kMDVector3f, SP::kMDElementClassNA);
    if (positions->null())
        return false;
    int vertexCount = positions->mNumElts;
    FixedVec8 table(vertexCount);
    buildIndex((Mgr8c*)target, &table);
    for (int k = 0; k < 3; ++k) {
        const int from = SP::FindEltArrayIndex(source, g_vectorSemantics[k], -1, SP::kMDVector3f, SP::kMDElementClassNA);
        const int to = SP::FindEltArrayIndex(target, g_vectorSemantics[k], -1, SP::kMDVector3f, SP::kMDElementClassNA);
        if (from >= 0 && to >= 0) {
            MakeEltArrayUnique(&EltsOf(target, to));
            SP::cEltArrayRef& out = EltsOf(target, to);
            const SP::cEltArrayRef& in = EltsOf(source, from);
            for (int i = 0, n = MinInt(out.size(), vertexCount); i < n; ++i) {
                const Item8& corner = table.begin[i];
                if (corner.a == -1)
                    continue;
                int index = corner.b;
                const Rec8c& section = ((const Mgr8c*)source)->begin[corner.a];
                if (section.data)
                    index = *(const int*)((const char*)section.data + section.stride * index) & g_maskTable[section.field8];
                *(PackedVector3*)(out.mData + out.mEltStride * i) = *(const PackedVector3*)(in.mData + in.mEltStride * index);
            }
        }
    }
    return true;
}

// @ 0x007756b0
extern "C" __declspec(noinline) void PushElem20(void* self, Elem20* src) throw(...)
{
    Elem20Full tmp(src);
    ((Vec20*)((char*)self + 8))->push_back(*(const Elem20*)&tmp);
}

static __forceinline IRefObj* LoadArenaResource(IResMgr* mgr, const ResKey3& key, ResPtr& res)
{
    if (!mgr->GetResource(&key, res.Receive(), 0, 0, 0, 0))
        return 0;
    FUN_006ac0a0(9, res.p);
    if (!res.p)
        return 0;
    return (IRefObj*)res.p->GetSub(0x2f4e681b);
}

// @ 0x00775760
int FUN_00775760(Inst* inst, RefVec* outMeshes, void** out3, void** out4, ResKey3 key, int arg8)
{
    if (!inst) return 1;
    key.type = 0x2f4e681b;
    ResPtr res;
    IRefObj* sub = LoadArenaResource((IResMgr*)SP::ResourceManager(), key, res);
    if (!sub) return 1;
    if (HasAnimatedMeshExport((SP::cArenaResource*)sub)) return 2;

    MeshVec v1;
    MeshVec v2;
    FUN_0072fff0(sub, v1);
    if (!((SP::cModelInstanceRetail*)inst)->GetMeshes(&v2)) return 3;
    int n = (int)(v2.e - v2.b);
    if (n != (int)(v1.e - v1.b)) return 4;

    for (int i = 0; i < n; ++i) {
        Mesh* a = (Mesh*)v2.b[i];
        Mesh* b = (Mesh*)v1.b[i];
        if (!CompareModelBuilders((RuntimeModelBuilder*)a, (RuntimeModelBuilder*)b)) return 5;
        int s1 = FUN_0071ddc0(a, 1, -1, 3, 0xe);
        int s2 = FUN_0071ddc0(b, 1, -1, 3, 0xe);
        if (s1 < 0 || s2 < 0) return 5;
        int j = 0;
        const int count = ((ComplexityBlock*)a)->GetEntryCount();
        if (j < count) {
            const MeshPart* part = a->parts;
            do {
                if (part->first != part->last) return 5;
                if (((Obj13*)b)->func_dc90(j)) return 5;
                ++j;
                ++part;
            } while (j < count);
        }
    }

    BakeRec* r1 = (BakeRec*)BakeToArena((int)sub);
    SkelInfo* rb = (r1 && r1->valid) ? r1->rec : 0;
    BakeRec* r2 = (BakeRec*)BakeToArena((int)inst->sub_73d160());
    SkelInfo* arena = (r2 && r2->valid) ? r2->rec : 0;
    int N = arena ? arena->count : 0;
    int M = rb ? rb->count : 0;

    FixA A(N, -1);
    FixB B(M);
    FixC C(M);
    FixD D(N);
    SInfo S(M, 0x30);
    *out4 = 0;
    if (arena) {
        if (rb) {
            for (int i = 0; i < N; ++i) {
                int id = arena->ids[i];
                int found = -1;
                for (int j = 0; j < M; ++j)
                    if (id == rb->ids[j]) found = j;
                ((int*)A.b)[i] = found;
            }
            if (!HelperFC20((FC20A*)arena, (FC20B*)rb, (int**)&A)) return 6;
            FUN_0076fc90(arena, A.b, N, M, B.b, C.b, D.b);
            inst->sub_73ba50(FUN_007740f0);
            ((RuntimeModelBuilder*)&g_builder_1630b68)->BuildCellArray((CellArray**)out4);
            Obj15_20070(&S);
            CreateRuntimeBoneTransforms((RuntimeBoneMatrices*)&S, *out4, (RuntimeBoneJob*)BakeToArena((int)sub), (cBoundTransformB*)arg8);
        } else {
            ((SP::cModelAnimData*)inst->draw)->GetBoneTransforms((SP::cMDBoneTransform*)D.b);
        }
    }

    MeshVec v3;
    for (int i = 0; i < n; ++i) {
        GmePtr o(new ("Graphics", 0, 0, 0, 0) GmeObj());
        if (arena && FUN_0073a110(D.b, v2.b[i], o.p)) {
            v3.push_back((RCObj*&)o.p);
        } else {
            v3.Append(v2.b[i]);
        }
    }
    for (int i = 0; i < n; ++i) {
        void* m = v1.b[i];
        CopyVertexVectors((SP::cMeshData*)v3.b[i], (SP::cMeshData*)m);
        if (S.count) PushElem20(m, (Elem20*)&S);
    }
    for (int i = 0; i < n; ++i)
        ((MeshVec*)outMeshes)->Append(v1.b[i]);
    sub->AddRef();
    *out3 = sub;
    return 0;
}

// Declarations the functions below use (from _at_00770000.cpp).
// ---- items of slice s00773f60 end

// ---- items of slice s00775760 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_poseQuatX;

extern const float g_poseQuatY;

extern const float g_poseQuatZ;

extern const float g_realOne;

extern const float g_bindMatrix[];

extern "C" void BuildMeshListWithBounds(RefVec* meshes, void* obj, int a, int b) throw(...);

typedef rw::math::fpu::Matrix33Template<float, 0> Matrix3;

struct TransformPose {
    short flags;                                              // +0x00
    short id;                                                 // +0x02
    float qx, qy, qz, qw;                                     // +0x04..+0x13
    Matrix3 matrix;                                           // +0x14
};

// The reference-counted cell array FUN_00775760 returns.
struct BuilderOut {
    virtual void Destroy(int arg);                            // slot 0
    int refs;                                                 // +0x04
};

// One part of a runtime model: a pose, the mesh's transform and the bones and cells it is drawn with.
struct Val7e20 {   // defined in SPEngine/SPGraphicsMorphModel.cpp
    Val7e20(Val7e20* pose, RCObj* bones, RCObj* cells);       // 0x00757e20
    ~Val7e20() { ((Tmp7c*)this)->~Tmp7c(); }                   // 0x0041f2d0
    char bytes[0x7c];
};

struct ElemVec : Vec<Tmp7c> {   // push_back is 0x0041f650
    Val7e20* begin; Val7e20* end; Val7e20* cap;
};

struct cCellList {   // defined in SPEngine/_at_00700000.cpp
    cCellList();                                              // 0x007004d0
    virtual void AddRef();                                    // slot 0
    virtual void Release();                                   // slot 1
    char pad04[0x104];                                        // +0x004
    ElemVec elems;                                            // +0x108
    char pad114[0x20];                                        // +0x114
    float field134;                                           // +0x134
    char pad138[8];                                           // +0x138
};

struct BuilderOutPtr {
    BuilderOut* p;
    BuilderOutPtr() : p(0) {}
    ~BuilderOutPtr()
    {
        if (p) {
            const int count = p->refs;
            p->refs = count - 1;
            if (count - 1 == 0) {
                p->refs = 1;
                p->Destroy(1);
            }
        }
    }
};

// RefVec with the two allocator words a stack vector has.
struct MeshRefVec : RefVec { int allocator[2]; };

extern float gPi;

extern float g_1632e28;

extern float g_1632e2c;

extern float g_1632e30;

extern float g_1632e34;

// Builds the runtime model of a model instance: its meshes, bones and cells as one new object in *out. A key without an
// instance id stands for the instance's own arena resource. Returns 0 or FUN_00775760's error number.
// @ 0x007760a0
extern "C" int BuildRuntimeModelFromKey(Inst* inst, void** out, ResKey3 key, int arg8) throw(...)
{
    MeshRefVec meshes;
    ResPtr bones;
    BuilderOutPtr cells;
    if (key.inst == 0xffffffff) {
        if (inst->sub_73d160()) {
            const ArenaRes* const arena = inst->sub_73d160();
            key.inst = arena->keyInst;
            key.type = arena->keyType;
            key.group = arena->keyGroup;
            SetKeyKind((ResKey*)&key, 0x61, 0);
        }
    }
    const int result = FUN_00775760(inst, &meshes, (void**)&bones.p, (void**)&cells.p, key, arg8);
    if (result == 0) {
        EA::AutoRefCount<cCellList> model(new ("Graphics", 0, 0, 0, 0) cCellList);
        model->field134 = 0.0f;
        BuildMeshListWithBounds(&meshes, model.get(), -1, 0);

        TransformPose pose;
        pose.flags = 0;
        pose.id = 0;
        pose.qx = g_poseQuatX;
        pose.qy = g_poseQuatY;
        pose.qz = g_poseQuatZ;
        pose.qw = g_realOne;
        pose.matrix.Assign(*(const Matrix3*)g_bindMatrix);
        model->elems.push_back((const Tmp7c&)Val7e20((Val7e20*)&pose, (RCObj*)bones.p, (RCObj*)cells.p));

        model->AddRef();
        *out = model.get();
    }
    return result;
}

// @ 0x00776320
int FUN_00776320(int instArg, int outMeshesArg, int out3Arg, int out4Arg, int arg8)
{
    Inst* inst = (Inst*)instArg;
    if (inst) {
        ArenaRes* arena = inst->sub_73d160();
        if (arena) {
            ResKey3 key;
            key.inst = arena->keyInst;
            key.type = arena->keyType;
            key.group = arena->keyGroup;
            SetKeyKind((ResKey*)&key, 0x61, 0);
            return FUN_00775760(inst, (RefVec*)outMeshesArg, (void**)out3Arg, (void**)out4Arg, key, arg8);
        }
    }
    return 1;
}

// @ 0x007763b0
bool GetRuntimeMeshes(int param_1, int param_2, int param_3, int param_4, int param_5)
{
    return FUN_00776320(param_1, param_2, param_3, param_4, param_5) == 0;
}

// @ 0x01213750
void __cdecl FUN_01213750()
{}

// globals this file uses, with the values the game starts with
unsigned int g_maskTable[5] = { 0x34000000, 0xff, 0xffff, 0xffffff, 0xffffffff };  // 0x0140e5b4
SP::tMDSemantic g_vectorSemantics[3] = { SP::kMDPosition, SP::kMDNormal, SP::kMDTangent };  // 0x0140e5c8

// @ 0x012137f0 __unwindfunclet$_BuildRuntimeModelFromKey$0
// MSVC emits this cleanup for the mesh, bone and cell references in BuildRuntimeModelFromKey.
