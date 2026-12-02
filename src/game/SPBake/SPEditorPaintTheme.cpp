// src/game/SPBake/SPEditorPaintTheme.cpp -- SP::cSPEditorPaintTheme and supporting container instantiations.
// Object file: SPBake/SPEditorPaintTheme.obj. Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPEditorPaintTheme.h"
#include "SP/tSPEditorPaint.h"
#include "cSPColorRGB.h"
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include "cSPBoundingBox.h"
#include "cSPTransform.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPPalette.h"
#include "SP/cSPPaletteItem.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/cEditorResource.h"
#include "EA/AutoRefCount.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Variant.h"
#include "eastl/allocator.h"
#include "eastl/fixed_vector.h"
#include "eastl/map.h"
#include "eastl/vector.h"

namespace SP {
struct cMWModel;
class cIModelWorld;
}  // namespace SP

// ---- External helpers and retail globals ----
extern "C" SP::cPropertyManager* SP_PropertyManager();                                              // 0x0067de30
extern "C" char GetPropertyAsBoolArray(SP::cPropertyList* list, uint32_t id, int* count, uint8_t** arr); // 0x006a0760
extern "C" void GetPropertyAsKeyArray(SP::cPropertyList* list, uint32_t id, void* outData, int* outCount); // 0x006a0ae0
extern "C" void GetPropertyAsIntArray(SP::cPropertyList* list, uint32_t id, int* outCount, int** outData); // 0x006a0900
extern "C" void GetFloatProperty(SP::cPropertyList* list, uint32_t id, float* out);                 // 0x0040cf10
extern "C" void CollectModelPaintRegions(SP::cMWModel* model, SP::cIModelWorld* world, void* outVec, int flags); // 0x004b8750
extern "C" void InitEditorPaint(SP::tSPEditorPaint* out);                                           // 0x00440f60
extern "C" void CopyEditorPaint(SP::tSPEditorPaint* dst, const SP::tSPEditorPaint* src);            // 0x00440ff0
extern "C" void ApplyBlockRegionPaint(SP::tSPEditorPaint* paint, int region);                       // 0x00440c40
extern "C" void ApplyRegionSkinPaint();                                                             // 0x004b8180
extern "C" void FreeVectorBuffer(void* vec);                                                        // 0x00425990
extern "C" void FreeFixedVectorBuffer(void* vec);                                                   // 0x00455290
extern "C" uint32_t InitVerbCollection(SP::eModelType modelType);                                   // 0x004bb860
extern "C" bool ColorsNotEqual(const cSPColorRGB* a, const cSPColorRGB* b);                         // 0x0041dd30
extern "C" void FindPaintRegionEntry(void* outIter, const int* regionKey);                          // 0x004553b0
extern "C" SP::tSPEditorPaint* InsertPaintRegionEntry(const int* regionKey);                        // 0x00454420
extern "C" void EraseClosestRegions(uint32_t resourceType, uint32_t sourceType);                    // 0x004769b0
extern "C" void ClearClosestRegions(eastl::vector<int, eastl::sp_vector_allocator>* vec);           // 0x00441d10
extern "C" void PushClosestRegion(int* value);                                                      // 0x004b5xxx
extern "C" void AssignRbTreeIterator(void* treeNode);                                               // 0x00566c50
extern "C" void* __cdecl MemoryMove(void* dst, const void* src, uint32_t n);                        // 0x011e0744 (CRT memmove)
void __cdecl EASTL_allocator_deallocate(void* p);                                                   // 0x00f47380
void* operator new(size_t, const char*, int, int, int, int);                                        // 0x00f473a0
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void* p) { EASTL_allocator_deallocate(p); }

extern void* g_vtbl_EditorResource;
extern void* g_vtbl_BakeSprites;
extern void* g_vtbl_ContentValidator;
extern void* g_vtbl_PaintTheme0;
extern void* g_vtbl_PaintTheme1;
extern cSPColorRGB gDefaultSkinColor;       // 0x015d6b98
extern cSPColorRGB gDefaultSkinResetColor;  // 0x015d6e2c
extern uint32_t gPropListType;              // 0x015d6cc8
extern uint32_t gRegionMaskGroupId;         // 0x015d6f64

template<int N> inline void ScratchSlots() { uint32_t s[N]; }

// ---- FPU vector helpers (non-manifest 0x004b3e10) ----
struct Vec3Result : cSPVector3 {};
Vec3Result operator-(const cSPVector3& a, const cSPVector3& b);                                     // 0x0041db10
float VectorLength(const cSPVector3& v);                                                            // 0x0040ae50

// ---- Paint theme region map (retail 0x11c-byte fixed_vector_map<int, SP::tSPEditorPaint, 8>) ----
// Note: SP/cSPEditorPaintTheme.h and SP/cSPEditorBlock.h have dev-PDB eastl::map (0x1c bytes)
// for mPropTheme / mPaintMap. Retail uses a 0x11c-byte fixed_vector_map (+0x100 bytes larger).
struct PaintMapEntry {
    int mRegion;
    SP::tSPEditorPaint mPaint;
};

struct PaintRegionMapCompare {
    bool mbValue;
};

struct PaintRegionMap {
    eastl::fixed_vector<PaintMapEntry, 8> mEntries;   // +0x000 (0x118 bytes)
    PaintRegionMapCompare mCompare;                   // +0x118 (padded to 0x11c)

    void Construct();                                 // 0x0041d050
    void CopyEntriesFrom(const PaintRegionMap* src);  // 0x004b62a0
    PaintMapEntry* Erase(PaintMapEntry* first, PaintMapEntry* last); // 0x004b5570
    SP::tSPEditorPaint* Insert(const int* regionKey); // 0x00454420
    void Clear() { Erase(mEntries.mpBegin, mEntries.mpEnd); }
    SP::tSPEditorPaint& operator[](const int& key) { return *Insert(&key); }
};
typedef char sizeof_check_PaintRegionMap[(sizeof(PaintRegionMap) == 0x11c) ? 1 : -1];

struct PaintMapVector {
    PaintRegionMap* mpBegin;
    PaintRegionMap* mpEnd;
    PaintRegionMap* mpCap;

    void PushBack(PaintRegionMap* value);                                   // 0x004b4fa0
    void DoInsertValue(PaintRegionMap* pos, PaintRegionMap* value);         // 0x004b5690
};

void __fastcall FreePaintMapVector(PaintMapVector* self);                   // 0x004b6450

// ---- Ref-counted smart pointer helpers ----
struct RefCountedObject {
    virtual void Destroy();
    virtual void AddRef();
    virtual void Release();
};

struct RefCountedHandle {
    RefCountedObject* mp;
    void Release();                                                         // 0x004b4f70
};

struct RefCountedVector {
    RefCountedObject** mpBegin;
    RefCountedObject** mpEnd;
    RefCountedObject** mpCap;
    void Destroy();                                                         // 0x004b5440
};

struct PaintBlock32 { uint32_t words[8]; };
struct PaintBlockVector {
    PaintBlock32* mpBegin;
    PaintBlock32* mpEnd;
    PaintBlock32* mpCap;
    PaintBlock32* Erase(PaintBlock32* first, PaintBlock32* last);           // 0x004b5570
};

struct PropertyListRef {
    SP::cPropertyList* mpObject;
    PropertyListRef() : mpObject(0) {}
    PropertyListRef(SP::cPropertyList* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~PropertyListRef() { if (mpObject) mpObject->Release(); }
    SP::cPropertyList** AsOutParam() {
        if (mpObject) {
            SP::cPropertyList* prev = mpObject;
            mpObject = 0;
            prev->Release();
        }
        return &mpObject;
    }
    SP::cPropertyList** AsPPVoidParam();                                    // 0x0041d870
};

struct PropertyListVec {
    PropertyListRef** mpBegin;
    PropertyListRef** mpEnd;
    PropertyListRef** mpCap;
    PropertyListVec(const eastl::allocator&);                               // 0x00540470
    ~PropertyListVec() { DestroyRange(mpBegin, mpEnd); Free(); }
    void DestroyRange(PropertyListRef** first, PropertyListRef** last);     // 0x004b5fb0
    void Free();                                                            // 0x00425990
    void push_back(const PropertyListRef& ref);                             // 0x004b54b0
};

struct UInt32Vector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    UInt32Vector(const eastl::allocator&);                                  // 0x00540470
    ~UInt32Vector() { for (uint32_t* p = mpBegin; p < mpEnd; ++p) {} Free(); }
    void Free();                                                            // 0x00425990
    void push_back(const uint32_t& value);                                  // 0x00454860
};

struct PaletteCursor {
    virtual void Destroy();
    virtual void AddRef();
    virtual void Release();
    uint32_t mCursorState[7];

    PaletteCursor();                                                        // 0x005c7b80
    void SetPalette(SP::cSPPalette* palette);                               // 0x005c7bc0
    SP::cSPPaletteItem* First(int, int, int, int);                          // 0x005c7e80
    SP::cSPPaletteItem* Next(int, int, int, int);                           // 0x005c7e20
    void Finish();                                                          // 0x00c2e4e0
};

struct PaletteCursorRef {
    PaletteCursor* mp;
    PaletteCursorRef(PaletteCursor* p) : mp(p) { if (mp) mp->AddRef(); }
    ~PaletteCursorRef() { if (mp) mp->Release(); }
    PaletteCursor* operator->() const { return mp; }
};

struct PropertyKeyEntry {
    uint32_t mId;
    cSPColorRGB mColor;
};

struct ColorKey {
    float x, y, z;
    bool LessThan(const ColorKey* other) const;                             // 0x004b52b0
};

typedef eastl::rbtree_node<ColorKey> ColorKeyNode;

// ---- RB-tree helpers using canonical eastl::rbtree_node_base / eastl::rbtree_node ----
struct PaintRbTreeBase {
    int mCompare;                                                           // +0x00
    eastl::rbtree_node_base mAnchor;                                        // +0x04
    uint32_t mnSize;                                                        // +0x14

    void Nuke(eastl::rbtree_node_base* node);                               // 0x004b5a60
    void Reset();                                                           // 0x004b5030
    void ResetFast();                                                       // 0x004b5a20
};

struct PaintRbIter;
struct PaintModelTree : public PaintRbTreeBase {
    eastl::allocator mAllocator;                                            // +0x18

    void Construct(void* allocTag);                                         // 0x004b5980
    PaintMapVector* FindOrInsert(const uint32_t* key);                      // 0x004b5080
    PaintRbIter* LowerBound(PaintRbIter* out, const uint32_t* key);         // 0x004b5e90
};

struct PaintRbIter {
    eastl::rbtree_node_base* mpNode;
    PaintRbIter() {}
    PaintRbIter(const PaintRbIter& src);                                    // 0x005673e0
    PaintRbIter* Assign(eastl::rbtree_node_base* node);                     // 0x00566c50
    uint32_t* Value();                                                      // 0x00564f50
};

struct NodeVecScratch {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    eastl::allocator mAlloc;
    uint32_t mAllocExtra;
    void* mpOverflow;
    NodeVecScratch* Construct();                                            // 0x004727a0
    NodeVecScratch* ConstructFrom(const NodeVecScratch& src);               // 0x00455cf0
    void Destroy();                                                         // 0x0045daf0
};

struct PaintTransBody { uint32_t words[3]; };
struct PaintTransNodeVal { uint32_t mKey; PaintTransBody mVal; };
struct PaintUIntNodeVal { uint32_t mKey; uint32_t mVal; };

struct PaintRbTreeOps : public PaintRbTreeBase {
    PaintRbIter* LowerBound(PaintRbIter* out, const uint32_t* key);         // 0x004b5e90
    PaintRbIter* InsertVal4(PaintRbIter* out, PaintRbIter pos, const void* value);   // 0x004b59e0
    PaintRbIter* InsertVal28(PaintRbIter* out, PaintRbIter pos, const void* value);  // 0x004b5e50
    PaintRbIter* InsertFloat(PaintRbIter* out, PaintRbIter pos, const void* value);  // 0x004b5f00
    PaintRbIter* LowerBoundKey16(PaintRbIter* out, const void* key);        // 0x004b5f40

    uint32_t* FindOrInsert4(const uint32_t* key);                           // 0x004b5080
    uint32_t* FindOrInsert28(const uint32_t* key);                          // 0x004b5160
    PaintRbIter* FindByColor(PaintRbIter* out, const ColorKey* key);        // 0x004b5210
    float* FindOrInsertColor(const ColorKey* key);                          // 0x004b5370
};

PaintRbIter::PaintRbIter(const PaintRbIter& src) { mpNode = src.mpNode; }
PaintRbIter* PaintRbIter::Assign(eastl::rbtree_node_base* node) { mpNode = node; return this; }
uint32_t* PaintRbIter::Value() { return &static_cast<eastl::rbtree_node<uint32_t>*>(mpNode)->mValue; }

struct ColorAreaPair {
    cSPVector3 first;
    float second;
};

struct ColorAreaIter {
    eastl::rbtree_node_base* mpNode;
    ColorAreaIter(eastl::rbtree_node_base* node);                           // 0x00566c50
    ColorAreaPair* operator->();                                            // 0x00564f50
    ColorAreaIter& operator++();                                            // 0x00422c50
};
inline bool operator!=(const ColorAreaIter& a, const ColorAreaIter& b) { return a.mpNode != b.mpNode; }

struct ColorAreaMap : public PaintRbTreeBase {
    typedef ColorAreaIter iterator;
    eastl::allocator mAllocator;

    ColorAreaMap(const eastl::allocator& alloc = eastl::allocator());       // 0x004b5980
    ~ColorAreaMap() { DoNuke(mAnchor.mpNodeParent); }
    void DoNuke(eastl::rbtree_node_base* node);                             // 0x004e8a30
    iterator begin() { return iterator(mAnchor.mpNodeLeft); }
    iterator end() { return iterator(&mAnchor); }
    iterator find(const cSPVector3& key);                                   // 0x004b5210
    float& operator[](const cSPVector3& key);                               // 0x004b5370
};

// ---- Retail layout for SP::cSPEditorPaintTheme ----
// SP/cSPEditorPaintTheme.h uses the dev-PDB layout (sizeof 0xa0, mPropTheme 0x1c eastl::map).
// Retail replaces mPropTheme with a 0x11c-byte fixed_vector_map, shifting all following members by +0x100 (sizeof 0x1a0).
namespace SP {
class cSPEditorPaintThemeRetail {
public:
    void* mpVtbl0;                                                          // +0x000
    void* mpVtbl1;                                                          // +0x004
    int mRefCount;                                                          // +0x008
    PaintRegionMap mPropTheme;                                              // +0x00c (0x11c bytes)
    PaintModelTree mModelTheme;                                             // +0x128 (0x1c bytes)
    uint32_t mPropThemeID;                                                  // +0x144
    uint32_t mResourceType;                                                 // +0x148
    uint32_t mSourceType;                                                   // +0x14c
    eastl::vector<int, eastl::sp_vector_allocator> mClosestRegions;         // +0x150 (0x14 bytes)
    uint32_t mSkinEffects[3];                                               // +0x164
    uint32_t mSkinEffectSeeds[3];                                           // +0x170
    cSPColorRGB mSkinColors[3];                                             // +0x17c (0x24 bytes)

    cSPEditorPaintThemeRetail();                                            // 0x004b24c0
    ~cSPEditorPaintThemeRetail();                                           // 0x004b25e0
    void* AsInterface(int type);                                            // 0x004b26a0
    void Init(uint32_t resourceType);                                       // 0x004b26e0
    void Clear();                                                           // 0x004b2710
    void Shutdown();                                                        // 0x004b27c0
    bool ExtractFromModel(SP::cSPEditorModel* model);                       // 0x004b2800
    bool ReadSkinThemeFromProp(uint32_t propId, bool useColors);            // 0x004b29b0
    bool ReadFromProp(uint32_t propId);                                     // 0x004b2bb0
    void Apply(SP::cSPEditorModel* model, uint32_t regionMaskPropId);       // 0x004b2f80
    void Apply(SP::cSPEditorBlock* block, SP::cPropertyList* propList);     // 0x004b3190
    void Apply(SP::cMWModel* model, SP::cIModelWorld* world, SP::cPropertyList* propList, SP::cSPEditorBlock* block); // 0x004b31d0
    void InitClosestRegions(uint32_t sourceType, uint32_t targetType);      // 0x004b3730
    bool GetPaintInternal(SP::tSPEditorPaint* out, int regionKey, uint32_t blockInstance); // 0x004b3910
    bool GetBestPaint(SP::tSPEditorPaint* out, int regionKey, uint32_t blockInstance);     // 0x004b3a50
    bool GetClosestRegions(int regionKey, int* outCount, const int** outPtr);              // 0x004b3b20
    void AddBlock(SP::cSPEditorBlock* block);                               // 0x004b3c20
    void SetRegionColor(cSPColorRGB color, uint32_t regionMaskPropId);      // 0x004b3c70
    void GenerateSkinPaintFromRegionPaint(SP::cSPEditorModel* model);       // 0x004b3e10
    bool ExtractSkinPaintData(SP::cSPEditorModel* model, SP::cSPPalette* palette, uint32_t seed); // 0x004b4470
    bool ExtractRegionPaintData(SP::cSPEditorModel* model, SP::cSPPalette* palette, uint32_t seed); // 0x004b4930
};
}  // namespace SP
typedef char sizeof_check_cSPEditorPaintThemeRetail[(sizeof(SP::cSPEditorPaintThemeRetail) == 0x1a0) ? 1 : -1];

int GetMostFrequentPaintFromMapList(SP::tSPEditorPaint* out, PaintMapVector* mapList, int regionKey); // 0x004b33e0
bool GetMostFrequentPaintForRegion(SP::cSPEditorPaintThemeRetail* theme, SP::tSPEditorPaint* out, int regionKey); // 0x004b3660

// ---- Editor validity helper ----
struct EditorValidityBits { uint32_t words[4]; };
struct EditorResourceValidity {
    EditorValidityBits* GetValidity(EditorValidityBits* out, bool stopOnFirstFailure); // 0x004babe0
};
extern EditorValidityBits gDefaultValidityTests;                                       // 0x015da860
EditorValidityBits* __cdecl CalculateEditorValidity(EditorValidityBits* out, EditorResourceValidity* resource,
    EditorValidityBits tests, bool stopOnFirstFailure);                                // 0x004f3de0

// ---- EASTL template instantiations for 0x004b5690 / 0x004b5980 / 0x004b5a20 / 0x004b5a60 / 0x004b5e90 ----
namespace PaintEastl {

template <typename T, T v> struct integral_constant { static const T value = v; };
typedef integral_constant<bool, true> true_type;
typedef integral_constant<bool, false> false_type;

struct input_iterator_tag { input_iterator_tag() {} };
struct forward_iterator_tag : public input_iterator_tag { forward_iterator_tag() {} };
struct bidirectional_iterator_tag : public forward_iterator_tag { bidirectional_iterator_tag() {} };
struct random_access_iterator_tag : public bidirectional_iterator_tag { random_access_iterator_tag() {} };

template <typename T> struct has_trivial_relocate : public false_type {};
template <typename T> struct has_trivial_assign : public false_type {};
template <typename T> struct is_integral : public false_type {};

template <typename It> struct IteratorTraitsRef;
template <typename T> struct IteratorTraitsRef<T*> { typedef T& type; typedef T value_type; };
template <typename T> struct IteratorTraitsRef<const T*> { typedef const T& type; typedef T value_type; };

struct SpVectorAlloc : public eastl::sp_vector_allocator {
    void deallocate(void* p, uint32_t)
    {
        uint32_t* header = static_cast<uint32_t*>(p);
        if (header[-1]) {
            EASTL_allocator_deallocate(p);
        }
    }
};
void* __cdecl allocate_memory(SpVectorAlloc& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset); // 0x0042dee0

struct FixedVectorAlloc {
    uint32_t mOverflowAllocator;
    void* mpPoolBegin;
    void deallocate(void* p, uint32_t)
    {
        if (p != mpPoolBegin) {
            EASTL_allocator_deallocate(p);
        }
    }
};
void* __cdecl allocate_memory(FixedVectorAlloc& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);

struct NodeAlloc : public eastl::allocator {
    void deallocate(void* p, uint32_t) { void* pBlock = p; EASTL_allocator_deallocate(pBlock); }
};
void* __cdecl allocate_memory(NodeAlloc& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset); // 0x0042dee0

template <typename Iterator>
class GenericIterator {
public:
    Iterator mIterator;
    explicit GenericIterator(const Iterator& x) : mIterator(x) {}
    typename IteratorTraitsRef<Iterator>::type operator*() const { return *mIterator; }
    GenericIterator& operator++() { ++mIterator; return *this; }
    const Iterator& base() const { return mIterator; }
};

template <typename IteratorL, typename IteratorR>
inline bool operator!=(const GenericIterator<IteratorL>& lhs, const GenericIterator<IteratorR>& rhs)
{
    return lhs.base() != rhs.base();
}

template <bool bHasTrivialCopy>
struct CopyImpl {
    template <typename T>
    static T* do_copy(const T* first, const T* last, T* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
};

template <typename T>
inline T* copy(const T* first, const T* last, T* result)
{
    return CopyImpl<false>::do_copy(first, last, result);
}

template <typename T, typename InputIterator, typename ForwardIterator>
inline ForwardIterator uninitialized_copy_impl(InputIterator first, InputIterator last, ForwardIterator dest, false_type)
{
    ForwardIterator currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new(&*currentDest) T(*first);
    ScratchSlots<4>();
    return currentDest;
}

template <typename First, typename Last, typename Result>
Result uninitialized_copy_ptr(First first, Last last, Result result)
{
    typedef typename IteratorTraitsRef<Result>::value_type value_type;
    const GenericIterator<Result> i(uninitialized_copy_impl<value_type>(
        GenericIterator<First>(first),
        GenericIterator<Last>(last),
        GenericIterator<Result>(result),
        has_trivial_assign<value_type>()));
    return i.base();
}

template <bool bHasTrivialCopy>
struct CopyBackwardImpl {
    template <typename T>
    static T* do_copy(T* first, T* last, T* resultEnd)
    {
        while (last != first)
            *--resultEnd = *--last;
        return resultEnd;
    }
};

template <typename T>
inline T* copy_backward(T* first, T* last, T* resultEnd)
{
    return CopyBackwardImpl<false>::do_copy(first, last, resultEnd);
}

template <bool hasTrivialRelocate>
struct UninitializedRelocateImpl {
    template <typename T>
    static T* do_move_start(T* first, T* last, T* dest)
    {
        for (; first != last; ++first, ++dest)
            ::new(dest) T(*first);
        return dest;
    }
    template <typename T>
    static T* do_move_commit(T* first, T* last, T* dest)
    {
        for (; first != last; ++first, ++dest)
            (*first).~T();
        return dest;
    }
};

template <typename T>
inline T* uninitialized_relocate(T* first, T* last, T* dest)
{
    const bool bTrivial = has_trivial_relocate<T>::value;
    T* result = UninitializedRelocateImpl<bTrivial>::do_move_start(first, last, dest);
    UninitializedRelocateImpl<bTrivial>::do_move_commit(first, last, dest);
    return result;
}

template <typename T, typename Allocator>
struct VectorStorage {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    ~VectorStorage();                                                       // 0x00455290
    T* DoAllocate(uint32_t n)
    {
        return n ? static_cast<T*>(allocate_memory(mAllocator, n * sizeof(T), 4, 0)) : 0;
    }
    void DoFree(T* p, uint32_t n)
    {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    uint32_t GetNewCapacity(uint32_t currentCapacity)
    {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
};

template <typename T, typename Allocator>
class VectorImpl : public VectorStorage<T, Allocator> {
public:
    typedef VectorStorage<T, Allocator> base_type;
    using base_type::mpBegin;
    using base_type::mpEnd;
    using base_type::mpCapacity;
    using base_type::mAllocator;

    ~VectorImpl() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); }
    T* erase(T* first, T* last);                                            // 0x004b5570
    T* DoRealloc(uint32_t n, const T* first, const T* last);                // 0x004b74d0
    const T* begin() const { return mpBegin; }
    const T* end() const { return mpEnd; }
    template <typename InputIterator>
    void assign(InputIterator first, InputIterator last) { DoAssign(first, last, is_integral<InputIterator>()); }
    template <typename InputIterator>
    void DoAssign(InputIterator first, InputIterator last, const false_type&) { DoAssignFromIterator(first, last, random_access_iterator_tag()); }
    void DoAssignFromIterator(const T* first, const T* last, input_iterator_tag); // 0x004b7290
    static void DoDestroyValues(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    void DoInsertValue(T* position, const T& value);                        // 0x004b5690
};

template <typename T, typename Allocator>
void VectorImpl<T, Allocator>::DoAssignFromIterator(const T* first, const T* last, input_iterator_tag)
{
    const uint32_t n = static_cast<uint32_t>(last - first);
    ScratchSlots<10>();
    if (n > static_cast<uint32_t>(mpCapacity - mpBegin)) {
        T* const pNewData = DoRealloc(n, first, last);
        DoDestroyValues(mpBegin, mpEnd);
        this->DoFree(mpBegin, static_cast<uint32_t>(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= static_cast<uint32_t>(mpEnd - mpBegin)) {
        T* const pNewEnd = copy(first, last, mpBegin);
        DoDestroyValues(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const T* position = first + (mpEnd - mpBegin);
        copy(first, position, mpBegin);
        mpEnd = uninitialized_copy_ptr(position, last, mpEnd);
    }
    ScratchSlots<16>();
}

template <typename T, typename Allocator>
void VectorImpl<T, Allocator>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) T(*(mpEnd - 1));
        copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = static_cast<uint32_t>(mpEnd - mpBegin);
        const uint32_t nNewSize = this->GetNewCapacity(nPrevSize);
        T* const pNewData = this->DoAllocate(nNewSize);
        T* pNewEnd = uninitialized_relocate(mpBegin, position, pNewData);
        ::new(pNewEnd) T(value);
        pNewEnd = uninitialized_relocate(position, mpEnd, ++pNewEnd);
        this->DoFree(mpBegin, static_cast<uint32_t>(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

template <typename T> struct UseSelf { const T& operator()(const T& x) const { return x; } };
template <typename Pair> struct UseFirst;
template <typename K, typename V>
struct UseFirst<eastl::pair<K, V> > {
    const K& operator()(const eastl::pair<K, V>& x) const { return x.first; }
};

template <typename Value>
struct RbTreeIterator {
    typedef eastl::rbtree_node<Value> node_type;
    node_type* mpNode;
    explicit RbTreeIterator(const node_type* pNode);                        // 0x00566c50
    RbTreeIterator(const RbTreeIterator& x);                                // 0x005673e0
    RbTreeIterator& operator++();                                           // 0x00422c50
    Value& operator*() const { return mpNode->mValue; }
};

eastl::rbtree_node_base* __cdecl RBTreeDecrement(const eastl::rbtree_node_base* pNode); // 0x009215c0
void __cdecl RBTreeInsert(eastl::rbtree_node_base* pNode, eastl::rbtree_node_base* pNodeParent,
                          eastl::rbtree_node_base* pNodeAnchor, int insertionSide);     // 0x009216a0
enum RBTreeSide { kRBTreeSideLeft, kRBTreeSideRight };

template <typename Key, typename Value, typename Compare, typename ExtractKey>
class RbTree {
public:
    typedef eastl::rbtree_node<Value> node_type;
    typedef RbTreeIterator<Value> iterator;
    typedef Value value_type;
    typedef Key key_type;
    typedef ExtractKey extract_key;
    typedef NodeAlloc allocator_type;
    typedef eastl::pair<iterator, bool> insert_return_type;

    Compare mCompare;
    eastl::rbtree_node_base mAnchor;
    uint32_t mnSize;
    allocator_type mAllocator;

    RbTree(const allocator_type& allocator);
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = kRBTreeColorRed;
        mnSize = 0;
    }
    enum { kRBTreeColorRed = 0 };

    iterator lower_bound(const key_type& key);
    void DoFreeNode(node_type* pNode)
    {
        pNode->~node_type();
        ScratchSlots<9>();
        mAllocator.deallocate(pNode, sizeof(node_type));
    }
    void DoNuke(node_type* pNode);
};

template <typename K, typename V, typename C, typename E>
RbTree<K, V, C, E>::RbTree(const allocator_type&)
    : mAnchor(), mnSize(0)
{
    reset();
}

template <typename K, typename V, typename C, typename E>
typename RbTree<K, V, C, E>::iterator RbTree<K, V, C, E>::lower_bound(const key_type& key)
{
    extract_key extractKey;
    node_type* pCurrent = static_cast<node_type*>(mAnchor.mpNodeParent);
    node_type* pRangeEnd = static_cast<node_type*>(&mAnchor);
    while (pCurrent) {
        if (!mCompare(extractKey(pCurrent->mValue), key)) {
            pRangeEnd = pCurrent;
            pCurrent = static_cast<node_type*>(pCurrent->mpNodeLeft);
        } else {
            pCurrent = static_cast<node_type*>(pCurrent->mpNodeRight);
        }
    }
    return iterator(pRangeEnd);
}

}  // namespace PaintEastl

struct PaintPayload28 {
    uint32_t words[7];
    PaintPayload28(const PaintPayload28& x);                                // 0x00440ff0
};

struct PaintEntry32 {
    uint32_t mKey;
    PaintPayload28 mValue;
};

struct PaintFixedVector : public PaintEastl::VectorImpl<PaintEntry32, PaintEastl::FixedVectorAlloc> {
    uint32_t mBuffer[(0x118 - 0x14) / 4];
    PaintFixedVector(const PaintFixedVector& x);                            // 0x004b62a0
    PaintFixedVector& operator=(const PaintFixedVector& x)
    {
        ScratchSlots<6>();
        if (this != &x) {
            erase(mpBegin, mpEnd);
            assign(x.begin(), x.end());
        }
        return *this;
    }
};

struct PaintRecord11c {
    PaintFixedVector mEntries;
    PaintRegionMapCompare mCompare;
    PaintRecord11c(const PaintRecord11c& x) : mEntries(x.mEntries), mCompare(x.mCompare) { ScratchSlots<5>(); }
    PaintRecord11c& operator=(const PaintRecord11c& x);
};

struct NukeMapped { ~NukeMapped(); uint32_t words[3]; };
typedef eastl::pair<const uint32_t, NukeMapped> NukePair;
typedef PaintEastl::RbTree<uint32_t, NukePair, eastl::less<uint32_t>, PaintEastl::UseFirst<NukePair> > NukeTree;

struct ColorKey16 {
    float x, y, z, w;
    ColorKey16(const ColorKey16& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    bool operator<(const ColorKey16& k) const;                              // 0x004b52b0
};
typedef PaintEastl::RbTree<ColorKey16, ColorKey16, eastl::less<ColorKey16>, PaintEastl::UseSelf<ColorKey16> > ColorKey16Tree;

struct Mapped0 { uint32_t words[4]; };
typedef eastl::pair<const uint32_t, Mapped0> Pair0;
typedef PaintEastl::RbTree<uint32_t, Pair0, eastl::less<uint32_t>, PaintEastl::UseFirst<Pair0> > UIntTree0;

template void NukeTree::DoNuke(NukeTree::node_type*);

struct Deletable {
    virtual void Destroy0();
    virtual void Destroy();
    static void operator delete(void* p) { EASTL_allocator_deallocate(p); }
};

struct DeletablePtr {
    Deletable* p;
    ~DeletablePtr() { if (p) p->Destroy(); }
    static void operator delete(void* q) { EASTL_allocator_deallocate(q); }
};

struct DeletablePtrRange {
    void DestroyRange(DeletablePtr* first, DeletablePtr* last);
};

// @ 0x004b24c0
SP::cSPEditorPaintThemeRetail::cSPEditorPaintThemeRetail()
{
    mpVtbl0 = &g_vtbl_EditorResource;
    mpVtbl0 = &g_vtbl_BakeSprites;
    mpVtbl1 = &g_vtbl_ContentValidator;
    mRefCount = 0;
    mpVtbl0 = &g_vtbl_PaintTheme0;
    mpVtbl1 = &g_vtbl_PaintTheme1;
    mPropTheme.Construct();
    mModelTheme.Construct(&mResourceType);
    mPropThemeID = 0;
    mSourceType = 0;
    mClosestRegions.mpBegin = 0;
    mClosestRegions.mpEnd = 0;
    mClosestRegions.mpCapacity = 0;
    for (int i = 0; i < 3; i++) {
    }
}

// 0x004b25e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004b25e0/s004b25e0.cpp
SP::cSPEditorPaintThemeRetail::~cSPEditorPaintThemeRetail()
{
    mpVtbl0 = &g_vtbl_PaintTheme0;
    mpVtbl1 = &g_vtbl_PaintTheme1;
    for (int* p = mClosestRegions.mpBegin; p < mClosestRegions.mpEnd; p++) {
    }
    FreeVectorBuffer(&mClosestRegions);
    mModelTheme.Nuke(mModelTheme.mAnchor.mpNodeParent);
    for (PaintMapEntry* p = mPropTheme.mEntries.mpBegin; p < mPropTheme.mEntries.mpEnd; p++) {
    }
    FreeFixedVectorBuffer(&mPropTheme);
    mpVtbl1 = &g_vtbl_ContentValidator;
    mpVtbl0 = &g_vtbl_EditorResource;
}

// @ 0x004b26a0
void* SP::cSPEditorPaintThemeRetail::AsInterface(int type)
{
    enum {
        kIIdPaintTheme = 0x31ec923,
        kIIdPaintThemeAlt = -0x11c0ae92  // 0xee3f516e
    };
    switch (type) {
    case kIIdPaintTheme: return this;
    case kIIdPaintThemeAlt: return this;
    default: return 0;
    }
}

// @ 0x004b26e0
void SP::cSPEditorPaintThemeRetail::Init(uint32_t resourceType)
{
    mResourceType = resourceType;
    Clear();
}

// @ 0x004b2710
void SP::cSPEditorPaintThemeRetail::Clear()
{
    ScratchSlots<6>();
    mModelTheme.Reset();
    mPropTheme.Clear();
    mPropThemeID = 0;
    for (int i = 0; i < 3; i++) {
        mSkinColors[i] = gDefaultSkinResetColor;
        mSkinEffects[i] = 0;
        mSkinEffectSeeds[i] = 0x4d2;
    }
}

// @ 0x004b27c0
void SP::cSPEditorPaintThemeRetail::Shutdown()
{
    ScratchSlots<6>();
    mModelTheme.Reset();
    mPropTheme.Clear();
}

// @ 0x004b2800
bool SP::cSPEditorPaintThemeRetail::ExtractFromModel(SP::cSPEditorModel* model)
{
    Clear();
    if (model != 0) {
        uint32_t modelKind = InitVerbCollection(model->mModelType);
        if (SP::cSPEditorPaintTheme::IsSkinPaintType(modelKind)) {
            if (!SP::cSPEditorPaintTheme::IsSkinPaintType(mResourceType))
                return false;
            mSourceType = modelKind;
            for (int i = 0; i < 3; i++) {
                mSkinColors[i] = model->GetSkinColor(i);
                mSkinEffects[i] = model->GetSkinEffect(i);
                mSkinEffectSeeds[i] = model->GetSkinEffectSeed(i);
            }
            return true;
        }
        if (SP::cSPEditorPaintTheme::IsRegionPaintType(modelKind)) {
            if (!SP::cSPEditorPaintTheme::IsRegionPaintType(mResourceType))
                return false;
            mSourceType = modelKind;
            uint32_t blockCount = model->GetBlockCount();
            for (uint32_t i = 0; i < blockCount; i++)
                AddBlock(model->GetBlock(i));
            InitClosestRegions(mResourceType, mSourceType);
            return true;
        }
    }
    return false;
}

// @ 0x004b29b0
bool SP::cSPEditorPaintThemeRetail::ReadSkinThemeFromProp(uint32_t propId, bool useColors)
{
    SP::cPropertyList* list = 0;
    bool ok = SP_PropertyManager()->GetPropertyList(propId, gPropListType, &list);
    if (!ok) {
        if (list)
            list->Release();
        return false;
    }
    int count = 0;
    PropertyKeyEntry* data = 0;
    GetPropertyAsKeyArray(list, 0xb0e066a7, &data, &count);
    const cSPColorRGB* colors = 0;
    if (list->HasProperty(0xb0e066a8)) {
        const EA::Variant& var = list->GetProperty(0xb0e066a8);
        if ((var.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) == 0) {
            if (var.mTypeId != EA::Variant::kTypeUndefined)
                colors = var.GetColorRGB();
        } else {
            colors = static_cast<const cSPColorRGB*>(var.mPointer.mpData);
        }
    }
    for (int i = 0; i < count; i++) {
        uint32_t effectId = data[i].mId;
        if (effectId != 0) {
            mSkinEffects[i] = effectId;
            mSkinEffectSeeds[i] = 0x4d2;
            if (!useColors) {
                mSkinColors[i] = gDefaultSkinColor;
            } else {
                mSkinColors[i] = colors[i];
            }
        }
    }
    if (list)
        list->Release();
    return true;
}

// @ 0x004b2bb0
bool SP::cSPEditorPaintThemeRetail::ReadFromProp(uint32_t propId)
{
    PropertyListRef ref;

    const PropertyKeyEntry* paintIds = 0;
    const PropertyKeyEntry* colorA = 0;
    const PropertyKeyEntry* colorB = 0;
    uint32_t count = 0;

    mModelTheme.Nuke(mModelTheme.mAnchor.mpNodeParent);
    mModelTheme.ResetFast();
    mPropTheme.Clear();

    SP::cPropertyManager* mgr = SP_PropertyManager();
    mgr->GetPropertyList(propId, gPropListType, ref.AsPPVoidParam());
    if (ref.mpObject == 0)
        return false;

    const uint16_t arrayFlags = EA::Variant::kfCArray | EA::Variant::kfRawPointer;
    if (ref.mpObject->HasProperty(0xb0e066a7)) {
        const EA::Variant& var = ref.mpObject->GetProperty(0xb0e066a7);
        count = (var.mFlags & arrayFlags)
                    ? var.mPointer.mElementCount
                    : ((var.mTypeId != EA::Variant::kTypeUndefined) ? 1u : 0u);
        paintIds = (var.mFlags & arrayFlags)
                       ? static_cast<const PropertyKeyEntry*>(var.mPointer.mpData)
                       : 0;
    }
    if (ref.mpObject->HasProperty(0xb0e066a8)) {
        const EA::Variant& var = ref.mpObject->GetProperty(0xb0e066a8);
        colorA = (var.mFlags & arrayFlags)
                     ? static_cast<const PropertyKeyEntry*>(var.mPointer.mpData)
                     : 0;
    }
    if (ref.mpObject->HasProperty(0xb0e066a9)) {
        const EA::Variant& var = ref.mpObject->GetProperty(0xb0e066a9);
        colorB = (var.mFlags & arrayFlags)
                     ? static_cast<const PropertyKeyEntry*>(var.mPointer.mpData)
                     : 0;
    }

    for (uint32_t i = 0; i < count; i++) {
        uint32_t paintId = paintIds[i].mId;
        if (paintId == 0 || paintId == 0xe960add1u)
            continue;
        const PropertyKeyEntry& entryB = colorB[i];
        const PropertyKeyEntry& entryA = colorA[i];
        SP::tSPEditorPaint paint;
        paint.mPaint = paintId;
        paint.mColor1 = entryA.mColor;
        paint.mColor2 = entryB.mColor;
        int regionIndex = static_cast<int>(i);
        *mPropTheme.Insert(&regionIndex) = paint;
    }

    mPropThemeID = propId;
    InitClosestRegions(mResourceType, mResourceType);
    return true;
}

// @ 0x004b2f80
void SP::cSPEditorPaintThemeRetail::Apply(SP::cSPEditorModel* model, uint32_t regionMaskPropId)
{
    if (model == 0)
        return;
    uint32_t modelKind = InitVerbCollection(model->mModelType);
    if (SP::cSPEditorPaintTheme::IsSkinPaintType(modelKind)) {
        for (int i = 0; i < 3; i++) {
            if (mSkinEffects[i] == 0)
                continue;
            if (ColorsNotEqual(&gDefaultSkinColor, &mSkinColors[i]))
                model->SetSkinColor(i, mSkinColors[i]);
            model->SetSkinEffect(i, mSkinEffects[i]);
            model->SetSkinEffectSeed(i, mSkinEffectSeeds[i]);
        }
    } else if (SP::cSPEditorPaintTheme::IsRegionPaintType(modelKind)) {
        SP::cPropertyList* list = 0;
        if (regionMaskPropId != 0xffffffffu) {
            SP::cPropertyManager* mgr = SP_PropertyManager();
            if (list)
                list->Release();
            mgr->GetPropertyList(regionMaskPropId, gRegionMaskGroupId, &list);
        }
        model->Update();
        uint32_t blockCount = model->GetBlockCount();
        for (uint32_t i = 0; i < blockCount; i++) {
            SP::cSPEditorBlock* block = model->GetBlock(i);
            Apply(block, list);
        }
        model->Update();
        if (list)
            list->Release();
    }
}

// @ 0x004b3190
void SP::cSPEditorPaintThemeRetail::Apply(SP::cSPEditorBlock* block, SP::cPropertyList* propList)
{
    if (block != 0) {
        SP::cIModelWorld* world = block->mModelWorld.mpObject;
        SP::cMWModel* model = block->mModel.mpObject;
        Apply(model, world, propList, block);
    }
}

// @ 0x004b31d0
void SP::cSPEditorPaintThemeRetail::Apply(SP::cMWModel* model, SP::cIModelWorld* world,
                                          SP::cPropertyList* propList, SP::cSPEditorBlock* block)
{
    int maskCount = 0;
    uint8_t* maskFlags = 0;
    if (propList != 0)
        GetPropertyAsBoolArray(propList, 0xf21a7bdc, &maskCount, &maskFlags);
    if (model == 0 || world == 0)
        return;
    eastl::vector<int, eastl::sp_vector_allocator> regions;
    regions.mpBegin = 0;
    regions.mpEnd = 0;
    regions.mpCapacity = 0;
    CollectModelPaintRegions(model, world, &regions, -1);
    int regionCount = static_cast<int>(regions.mpEnd - regions.mpBegin);
    for (int i = 0; i < regionCount; i++) {
        int region = regions.mpBegin[i];
        if (maskFlags != 0 && !(region < maskCount && maskFlags[region] != 0))
            continue;
        SP::tSPEditorPaint paint;
        InitEditorPaint(&paint);
        uint32_t blockInstance = 0;
        if (block != 0)
            blockInstance = block->mInstance;
        if (!GetBestPaint(&paint, region, blockInstance))
            continue;
        if (block == 0) {
            CopyEditorPaint(&paint, &paint);
            ApplyRegionSkinPaint();
        } else {
            if (paint.mPaint == 0) {
                // Retail mPaintMap is at +0x4c8 (SP/cSPEditorBlock.h has dev offset 0x3ec).
                PaintRegionMap* blockPaintMap = (PaintRegionMap*)((char*)block + 0x4c8);
                PaintMapEntry* iterA = 0;
                PaintMapEntry* iterB = 0;
                FindPaintRegionEntry(&iterA, &region);
                PaintMapEntry* found = (iterA == iterB) ? blockPaintMap->mEntries.mpEnd : iterA;
                if (found != blockPaintMap->mEntries.mpEnd)
                    paint.mPaint = found->mPaint.mPaint;
            }
            ApplyBlockRegionPaint(&paint, region);
        }
    }
    FreeVectorBuffer(&regions);
}

// @ 0x004b33e0
int GetMostFrequentPaintFromMapList(SP::tSPEditorPaint* out, PaintMapVector* mapList, int regionKey)
{
    (void)out; (void)mapList; (void)regionKey;
    return 0;
}

// @ 0x004b3660
bool GetMostFrequentPaintForRegion(SP::cSPEditorPaintThemeRetail* theme, SP::tSPEditorPaint* out, int regionKey)
{
    (void)theme; (void)out; (void)regionKey;
    return false;
}

// @ 0x004b3730
void SP::cSPEditorPaintThemeRetail::InitClosestRegions(uint32_t sourceType, uint32_t targetType)
{
    EraseClosestRegions(mSourceType, mResourceType);
    uint32_t propId = 0;
    if ((sourceType == 0x24682294u) || (sourceType == 0x476a98c7u)) {
        if ((targetType == 0x24682294u) || (targetType == 0x476a98c7u))
            propId = 0x1625a584u;
        else if (targetType == 0x2399be55u)
            propId = 0xb5306a4cu;
    } else if (sourceType == 0x2399be55u) {
        if ((targetType == 0x24682294u) || (targetType == 0x476a98c7u))
            propId = 0x844c912eu;
        else if (targetType == 0x2399be55u)
            propId = 0xb3ef1246u;
    }
    if (propId != 0) {
        SP::cPropertyList* list = 0;
        SP::cPropertyManager* mgr = SP_PropertyManager();
        if (list)
            list->Release();
        if (mgr->GetPropertyList(propId, 0x4060e200u, &list)) {
            int count = 0;
            int* data = 0;
            GetPropertyAsIntArray(list, 0x52c57aa, &count, &data);
            ClearClosestRegions(&mClosestRegions);
            for (int i = 0; i < count; i++)
                PushClosestRegion(&data[i]);
        }
        if (list)
            list->Release();
    }
}

// @ 0x004b3910
bool SP::cSPEditorPaintThemeRetail::GetPaintInternal(SP::tSPEditorPaint* out, int regionKey, uint32_t blockInstance)
{
    if (out == 0)
        return false;
    AssignRbTreeIterator(&mModelTheme.mAnchor);
    PaintRbIter foundIter;
    PaintRbIter* found = mModelTheme.LowerBound(&foundIter, &blockInstance);
    if (found != 0) {
        PaintMapVector* mapList = mModelTheme.FindOrInsert(&blockInstance);
        if (GetMostFrequentPaintFromMapList(out, mapList, regionKey) != 0)
            return true;
    }
    if (GetMostFrequentPaintForRegion(this, out, regionKey))
        return true;
    PaintMapEntry* iterA = 0;
    PaintMapEntry* iterB = 0;
    FindPaintRegionEntry(&iterA, &regionKey);
    PaintMapEntry* node = (iterA == iterB) ? mPropTheme.mEntries.mpEnd : iterA;
    if (node != mPropTheme.mEntries.mpEnd) {
        *out = *InsertPaintRegionEntry(&regionKey);
        return true;
    }
    return false;
}

// @ 0x004b3a50
bool SP::cSPEditorPaintThemeRetail::GetBestPaint(SP::tSPEditorPaint* out, int regionKey, uint32_t blockInstance)
{
    int closestCount = 0;
    const int* closestRegions = 0;
    if (!GetClosestRegions(regionKey, &closestCount, &closestRegions)) {
        if (GetPaintInternal(out, regionKey, blockInstance))
            return true;
    } else {
        for (int i = 0; i < closestCount; i++) {
            if (GetPaintInternal(out, closestRegions[i], blockInstance))
                return true;
        }
    }
    const int maxRegion = 0x22;
    for (int i = 0; i < maxRegion; i++) {
        if (GetPaintInternal(out, i, blockInstance))
            return true;
    }
    return false;
}

// @ 0x004b3b20
bool SP::cSPEditorPaintThemeRetail::GetClosestRegions(int regionKey, int* outCount, const int** outPtr)
{
    if (outCount == 0 || outPtr == 0 || regionKey < 0)
        return false;
    *outCount = 0;
    int groupIndex = 0;
    const int* start = mClosestRegions.mpBegin;
    int total = static_cast<int>(mClosestRegions.mpEnd - start);
    int i = 0;
    while (i < total && groupIndex != regionKey) {
        if (start[i] == -1)
            groupIndex++;
        i++;
    }
    if (i == total)
        return false;
    *outPtr = &start[i];
    do {
        int val = start[i];
        i++;
        if (val == -1)
            break;
        *outCount = *outCount + 1;
    } while (i != total);
    return true;
}

// @ 0x004b3c20
void SP::cSPEditorPaintThemeRetail::AddBlock(SP::cSPEditorBlock* block)
{
    if (block != 0) {
        uint32_t instance = block->mInstance;
        uint32_t key = instance;
        // Retail mPaintMap is at +0x4c8 (SP/cSPEditorBlock.h has dev offset 0x3ec).
        mModelTheme.FindOrInsert(&key)->PushBack((PaintRegionMap*)((char*)block + 0x4c8));
    }
    ScratchSlots<29>(); // Observed unused /Od frame after the two key temporaries.
}

// @ 0x004b3c70
void SP::cSPEditorPaintThemeRetail::SetRegionColor(cSPColorRGB color, uint32_t regionMaskPropId)
{
    SP::cPropertyList* list = 0;
    SP::cPropertyManager* mgr = SP_PropertyManager();
    if (list)
        list->Release();
    mgr->GetPropertyList(regionMaskPropId, 0x406a6f00u, &list);
    if (list != 0) {
        int count = 0;
        uint8_t* flags = 0;
        GetPropertyAsBoolArray(list, 0xf21a7bdc, &count, &flags);
        for (int i = 0; i < count; i++) {
            if (flags[i] == 1) {
                PaintMapEntry* iterA = 0;
                PaintMapEntry* iterB = 0;
                FindPaintRegionEntry(&iterA, &i);
                PaintMapEntry* node = (iterA == iterB) ? mPropTheme.mEntries.mpEnd : iterA;
                if (node != mPropTheme.mEntries.mpEnd) {
                    SP::tSPEditorPaint* entry = InsertPaintRegionEntry(&i);
                    entry->mColor2 = color;
                }
            }
        }
    }
    if (list)
        list->Release();
}

// @ 0x004b3e10
void SP::cSPEditorPaintThemeRetail::GenerateSkinPaintFromRegionPaint(SP::cSPEditorModel* model)
{
    const uint32_t kWeight1Prop = 0x25e49bb;
    const uint32_t kWeight2Prop = 0x265fb07;
    ColorAreaMap colorAreaMap;
    uint32_t blockCount = model->GetBlockCount();
    for (uint32_t i = 0; i < blockCount; i++) {
        SP::cSPEditorBlock* block = model->GetBlock(i);
        // Retail mPaintMap is at +0x4c8 (SP/cSPEditorBlock.h has dev offset 0x3ec).
        const PaintRegionMap* paintMap = (const PaintRegionMap*)((const char*)block + 0x4c8);
        const PaintMapEntry* it = paintMap->mEntries.mpBegin;
        const PaintMapEntry* end = paintMap->mEntries.mpEnd;
        while (it != end) {
            const SP::tSPEditorPaint* paint = &it->mPaint;
            PropertyListRef propList;
            if (SP_PropertyManager()->GetPropertyList(paint->mPaint, gPropListType, propList.AsOutParam())) {
                float weight1 = 0.0f;
                float weight2 = 0.0f;
                GetFloatProperty(propList.mpObject, kWeight1Prop, &weight1);
                GetFloatProperty(propList.mpObject, kWeight2Prop, &weight2);
                cSPBoundingBox bbox = block->GetBBox(SP::cSPEditorBlock::kSPBBoxScaled, false, false);
                ScratchSlots<6>();
                cSPVector3 extent = bbox.mMax - bbox.mMin;
                float surfaceArea = (extent.x * extent.y + extent.y * extent.z + extent.x * extent.z) * 2.0f;
                if (weight1 > 0.0f) {
                    cSPVector3 colorKey(paint->mColor1);
                    if (colorAreaMap.find(colorKey) != colorAreaMap.end())
                        colorAreaMap[colorKey] += surfaceArea;
                    else
                        colorAreaMap[colorKey] = surfaceArea;
                }
                if (weight2 > 0.0f) {
                    ScratchSlots<20>();
                    cSPVector3 colorKey(paint->mColor2);
                    if (colorAreaMap.find(colorKey) != colorAreaMap.end())
                        colorAreaMap[colorKey] += surfaceArea;
                    else
                        colorAreaMap[colorKey] = surfaceArea;
                }
            }
            it++;
        }
    }
    float minDistance = 0.3f;
    for (int i = 0; i < 3; i++) {
        float bestArea = 0.0f;
        bool found = false;
        ColorAreaMap::iterator mapIt = colorAreaMap.begin();
        ColorAreaMap::iterator mapEnd = colorAreaMap.end();
        while (mapIt != mapEnd) {
            float area = mapIt->second;
            if (area > bestArea) {
                ScratchSlots<20>();
                cSPVector3 candidate(mapIt->first);
                bool tooClose = false;
                for (int j = i - 1; j >= 0; j--) {
                    cSPVector3 existing(mSkinColors[j]);
                    cSPVector3 delta = existing - candidate;
                    float dist = VectorLength(delta);
                    if (minDistance > dist) {
                        tooClose = true;
                        break;
                    }
                }
                if (!tooClose) {
                    bestArea = area;
                    mSkinColors[i] = candidate;
                    found = true;
                }
            }
            ++mapIt;
        }
        if (!found) {
            minDistance -= 0.1f;
            i--;
        }
    }
}

// @ 0x004b4470
bool SP::cSPEditorPaintThemeRetail::ExtractSkinPaintData(SP::cSPEditorModel* model, SP::cSPPalette* palette, uint32_t seed)
{
    uint32_t modelKind = InitVerbCollection(model->mModelType);
    if (!SP::cSPEditorPaintTheme::IsSkinPaintType(modelKind)) {
        if (!SP::cSPEditorPaintTheme::IsRegionPaintType(modelKind))
            return false;
        GenerateSkinPaintFromRegionPaint(model);
        return true;
    }
    (void)palette; (void)seed;
    return ExtractFromModel(model);
}

// @ 0x004b4930
bool SP::cSPEditorPaintThemeRetail::ExtractRegionPaintData(SP::cSPEditorModel* model, SP::cSPPalette* palette, uint32_t seed)
{
    uint32_t modelKind = InitVerbCollection(model->mModelType);
    if (SP::cSPEditorPaintTheme::IsRegionPaintType(modelKind))
        return ExtractFromModel(model);
    if (!SP::cSPEditorPaintTheme::IsSkinPaintType(modelKind))
        return false;

    eastl::allocator allocEffects;
    UInt32Vector effects(allocEffects);
    if (mResourceType == 0x2399be55u) {
        uint32_t k0 = 0xc862f28fu; effects.push_back(k0);
        uint32_t k1 = 0x3a53cb54u; effects.push_back(k1);
        uint32_t k2 = 0xb833bbdau; effects.push_back(k2);
    } else if (mResourceType == 0x24682294u || mResourceType == 0x476a98c7u) {
        uint32_t k0 = 0xa294caf0u; effects.push_back(k0);
        uint32_t k1 = 0xb12297cfu; effects.push_back(k1);
        uint32_t k2 = 0x4b7b4536u; effects.push_back(k2);
    }

    eastl::allocator allocProps;
    PropertyListVec props(allocProps);
    for (uint32_t i = 0; i < static_cast<uint32_t>(effects.mpEnd - effects.mpBegin); ++i) {
        PropertyListRef list;
        SP::cPropertyManager* mgr = SP_PropertyManager();
        mgr->GetPropertyList(effects.mpBegin[i], 0x406a6f00u, list.AsPPVoidParam());
        if (list.mpObject)
            props.push_back(list);
    }

    EA::Random::RandomLinearCongruential rng(0xffffffffu);
    rng.SetSeed(seed);

    eastl::allocator allocColors;
    UInt32Vector paintIds(allocColors);
    PaletteCursorRef cursor(new("Editor", 0, 0, 0, 0) PaletteCursor());
    if (!cursor.mp)
        return false;

    cursor.mp->SetPalette(palette);
    for (SP::cSPPaletteItem* item = cursor->First(0, 0, 0, 0); item; item = cursor->Next(0, 0, 0, 0)) {
        if (item->mItemType == SP::cSPPaletteItem::kBlockPaint) {
            uint32_t instanceId = item->mItemKey.mInstance;
            paintIds.push_back(instanceId);
        }
    }
    cursor.mp->Finish();

    uint32_t paintCount = static_cast<uint32_t>(paintIds.mpEnd - paintIds.mpBegin);
    uint32_t propCount = static_cast<uint32_t>(props.mpEnd - props.mpBegin);
    for (uint32_t j = 0; j < propCount; ++j) {
        cSPColorRGB colorA = model->GetSkinColor(j);
        uint32_t next = (j + 1) % propCount;
        cSPColorRGB colorB = model->GetSkinColor(next);
        uint32_t pick = 0;
        if (paintCount != 0)
            pick = paintIds.mpBegin[rng.RandomUint32Uniform(paintCount)];
        PropertyListRef pl(props.mpBegin[j]->mpObject);
        uint8_t* flags = 0;
        int flagCount = 0;
        GetPropertyAsBoolArray(pl.mpObject, 0xf21a7bdc, &flagCount, &flags);
        for (int k = 0; k < flagCount; ++k) {
            if (flags[k] == 1) {
                SP::tSPEditorPaint entry;
                entry.mPaint = pick;
                entry.mColor1 = colorB;
                entry.mColor2 = colorA;
                mPropTheme[k] = entry;
            }
        }
    }
    return true;
}

// @ 0x004b4f70
void RefCountedHandle::Release()
{
    if (mp != 0)
        mp->Release();
}

// @ 0x004b4fa0
void PaintMapVector::PushBack(PaintRegionMap* value)
{
    if (mpEnd < mpCap) {
        PaintRegionMap* old;
        PaintRegionMap* p;
        uint32_t unused[6];
        old = mpEnd;
        mpEnd = mpEnd + 1;
        p = old;
        p ? (p->CopyEntriesFrom(value), p->mCompare = value->mCompare, p) : 0;
    } else {
        DoInsertValue(mpEnd, value);
    }
}

// @ 0x004b5030
void PaintRbTreeBase::Reset()
{
    Nuke(mAnchor.mpNodeParent);
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
}

// @ 0x004b5080
uint32_t* PaintRbTreeOps::FindOrInsert4(const uint32_t* key)
{
    PaintRbIter found;
    LowerBound(&found, key);
    PaintRbIter end;
    end.Assign(&mAnchor);
    if (found.mpNode == end.mpNode || *key < *found.Value()) {
        NodeVecScratch scratchA;
        scratchA.Construct();
        PaintUIntNodeVal value;
        value.mKey = *key;
        value.mVal = 0;
        NodeVecScratch scratchB;
        scratchB.ConstructFrom(scratchA);
        PaintRbIter out;
        InsertVal4(&out, found, &value);
        found = out;
        scratchB.Destroy();
        scratchA.Destroy();
    }
    return found.Value() + 1;
}

// @ 0x004b5160
uint32_t* PaintRbTreeOps::FindOrInsert28(const uint32_t* key)
{
    PaintRbIter found;
    LowerBound(&found, key);
    PaintRbIter end;
    end.Assign(&mAnchor);
    if (found.mpNode == end.mpNode || *key < *found.Value()) {
        PaintTransNodeVal value;
        value.mKey = 0;
        PaintRbIter out;
        InsertVal28(&out, found, &value);
        found = out;
    }
    return found.Value() + 7;
}

// @ 0x004b5210
PaintRbIter* PaintRbTreeOps::FindByColor(PaintRbIter* out, const ColorKey* key)
{
    int slot;                                        // retail reserves one extra 4-byte slot here
    eastl::rbtree_node_base* node = mAnchor.mpNodeParent;
    eastl::rbtree_node_base* prev = &mAnchor;
    while (node != 0) {
        if (!static_cast<ColorKeyNode*>(node)->mValue.LessThan(key)) {
            prev = node;
            node = node->mpNodeLeft;
        } else {
            node = node->mpNodeRight;
        }
    }
    if (prev != &mAnchor && !key->LessThan(&static_cast<ColorKeyNode*>(prev)->mValue)) {
        out->Assign(prev);
        return out;
    }
    out->Assign(&mAnchor);
    return out;
}

// @ 0x004b5370
float* PaintRbTreeOps::FindOrInsertColor(const ColorKey* key)
{
    PaintRbIter found;
    LowerBoundKey16(&found, key);
    PaintRbIter end;
    end.Assign(&mAnchor);
    if (found.mpNode == end.mpNode || key->LessThan(&static_cast<ColorKeyNode*>(found.mpNode)->mValue)) {
        struct ColorAreaNodeVal {
            float mPadLead;
            ColorKey mColor;
            float mArea;
        };
        float zero = 0.0f;
        ColorAreaNodeVal value;
        value.mPadLead = zero;
        value.mColor = *key;
        value.mArea = zero;
        PaintRbIter out;
        InsertFloat(&out, found, &value);
        found = out;
    }
    return &static_cast<eastl::rbtree_node<ColorAreaPair>*>(found.mpNode)->mValue.second;
}

// 0x004b5440: not byte-exact; the byte-exact version is the lifted one in match/slices/s004b5440/s004b5440.cpp
void RefCountedVector::Destroy()
{
    for (RefCountedObject** p = mpBegin; p < mpEnd; p++) {
        if (*p != 0)
            (*p)->AddRef();
    }
    FreeVectorBuffer(this);
}

// 0x004b5570: not byte-exact; the byte-exact version is the lifted one in match/slices/s004b5570/s004b5570.cpp
PaintBlock32* PaintBlockVector::Erase(PaintBlock32* first, PaintBlock32* last)
{
    PaintBlock32* dest = first;
    for (PaintBlock32* src = last; src != mpEnd; ++src, ++dest)
        *dest = *src;
    mpEnd = mpEnd - (last - first);
    return first;
}

// 0x004b5610: not byte-exact; the byte-exact version is the lifted one in match/slices/s004b5610/s004b5610.cpp
void __fastcall DestroyPaintMapVector(PaintMapVector* vec)
{
    for (PaintRegionMap* it = vec->mpBegin; it < vec->mpEnd; ++it) {
        for (PaintMapEntry* entry = it->mEntries.mpBegin; entry < it->mEntries.mpEnd; ++entry) {
        }
        FreeFixedVectorBuffer(it);
    }
    FreePaintMapVector(vec);
}

// @ 0x004b5690
template void PaintEastl::VectorImpl<PaintRecord11c, PaintEastl::SpVectorAlloc>::DoInsertValue(PaintRecord11c*, const PaintRecord11c&);

// @ 0x004b5980
template PaintEastl::RbTree<ColorKey16, ColorKey16, eastl::less<ColorKey16>, PaintEastl::UseSelf<ColorKey16> >::RbTree(const PaintEastl::NodeAlloc&);

// @ 0x004b5a20
template void ColorKey16Tree::reset();

// @ 0x004b5a60
namespace PaintEastl {
template <typename K, typename V, typename C, typename E>
void RbTree<K, V, C, E>::DoNuke(node_type* pNode)
{
    while (pNode) {
        DoNuke(static_cast<node_type*>(pNode->mpNodeRight));
        node_type* const pNodeLeft = static_cast<node_type*>(pNode->mpNodeLeft);
        DoFreeNode(pNode);
        pNode = pNodeLeft;
    }
}
}  // namespace PaintEastl

// @ 0x004b5e90
template UIntTree0::iterator UIntTree0::lower_bound(const uint32_t&);

// @ 0x004b5fb0
void DeletablePtrRange::DestroyRange(DeletablePtr* first, DeletablePtr* last)
{
    for (; first < last; ++first)
        first->~DeletablePtr();
}

// @ 0x004babe0
EditorValidityBits* EditorResourceValidity::GetValidity(EditorValidityBits* out, bool stopOnFirstFailure)
{
    CalculateEditorValidity(out, this, gDefaultValidityTests, stopOnFirstFailure);
    return out;
}

// @ 0x004badd0
int ApplyPaintThemeStub(void* self, int* a, void* b)
{
    (void)self; (void)a; (void)b;
    return 0;
}

// @ 0x004bbe90
bool SP::cSPEditorPaintTheme::IsSkinPaintType(uint32_t type)
{
    switch (type) {
    case 0x2b978c46:
    case 0x3d97a8e4:
    case 0x438f6347:
        return true;
    default:
        return false;
    }
}

// @ 0x004bbed0
bool SP::cSPEditorPaintTheme::IsRegionPaintType(uint32_t type)
{
    switch (type) {
    case 0x2399be55:
    case 0x24682294:
    case 0x476a98c7:
        return true;
    default:
        return false;
    }
}
