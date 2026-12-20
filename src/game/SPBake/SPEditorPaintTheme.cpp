// src/game/SPBake/SPEditorPaintTheme.cpp -- SP::cSPEditorPaintTheme and supporting container instantiations.
// Object file: SPBake/SPEditorPaintTheme.obj. Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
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
#include "SP/Accessor.h"
#include "SPGonzago/VectorOperators.h"
struct Triple_004e19a0;
struct D_00455cf0 {  // defined in SPBake/_at_00455cf0.cpp
    int FUN_00455cf0(int);  // 0x00455cf0
};
struct D_004b5570 {  // defined in SPBake/_at_004b5570.cpp
    int FUN_004b5570(int, int);  // 0x004b5570
};
struct TripleVector_004e19a0 {  // defined in SPGonzago/SPTribeTool.cpp
    void push_back(Triple_004e19a0 const&);  // 0x004e19a0
};
struct OwnPtrV1 {  // defined in SPGonzago/SPBlobShadow.cpp
    OwnPtrV1* Reset();  // 0x0041d870
};
struct FreeCtx {  // defined in SPBake/SPEditorStats.cpp
    void FreeNodes(void*);  // 0x004e8a30
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct NodeCursor {  // defined in SPGonzago/_at_00420000.cpp
    NodeCursor* Advance();  // 0x00422c50
};
void operator delete[](void*);  // 0x00f47380
extern "C" void __cdecl FUN_00f47380(unsigned int);  // 0x00f47380 (CRT delete, used by 0x004b5440)
struct Unknown;
void* QueryA(Unknown**);  // 0x00421eb0
namespace SP { class cIPropertyManager; }
namespace SP { ::SP::cIPropertyManager* PropertyManager(); }  // 0x0067de30
extern "C" unsigned int FUN_004bb860(unsigned int) throw(...);  // 0x004bb860

namespace SP {
struct cMWModel;
class cIModelWorld;
}  // namespace SP

// ---- External helpers and retail globals ----
extern "C" char FUN_006a0760(SP::cPropertyList* list, uint32_t id, int* count, uint8_t** arr) throw(...); // 0x006a0760
extern "C" void GetPropertyAsKeyArray(SP::cPropertyList* list, uint32_t id, void* outData, int* outCount); // 0x006a0ae0
extern "C" void GetPropertyAsIntArray(SP::cPropertyList* list, uint32_t id, int* outCount, int** outData); // 0x006a0900
namespace SP { bool GetFloatProperty(const cPropertyList* list, uint32_t id, float& result); }       // 0x0040cf10
extern "C" void CollectModelPaintRegions(SP::cMWModel* model, SP::cIModelWorld* world, void* outVec, int flags); // 0x004b8750
extern "C" void InitEditorPaint(SP::tSPEditorPaint* out);                                           // 0x00440f60
extern "C" void CopyEditorPaint(SP::tSPEditorPaint* dst, const SP::tSPEditorPaint* src);            // 0x00440ff0
extern "C" void ApplyBlockRegionPaint(SP::tSPEditorPaint* paint, int region);                       // 0x00440c40
extern "C" void ApplyRegionSkinPaint();                                                             // 0x004b8180
struct BlockRegionPaintTarget {
    void ApplyBlockRegionPaint(SP::tSPEditorPaint* paint, int region);                              // 0x00440c40
};
extern "C" void ApplyRegionSkinPaint_004b8180(SP::tSPEditorPaint paint, SP::cIModelWorld* world, SP::cMWModel* model, int region); // 0x004b8180
extern "C" void FreeVectorBuffer(void* vec);                                                        // 0x00425990
struct D_00455290 { void FUN_00455290(); };                                                        // 0x00455290 (SPEngine/_at_00455290.cpp)
extern "C" void FindPaintRegionEntry(void* outIter, const int* regionKey);                          // 0x004553b0
struct D_00454420 { int FUN_00454420(int); };                                                       // 0x00454420 (SPBake/_at_00454420.cpp)
extern "C" void EraseClosestRegions(uint32_t resourceType, uint32_t sourceType);                    // 0x004769b0
extern "C" void ClearClosestRegions(eastl::vector<int, eastl::sp_vector_allocator>* vec);           // 0x00441d10
extern "C" void PushClosestRegion(int* value);                                                      // 0x004b5xxx
extern "C" void AssignRbTreeIterator(void* treeNode);                                               // 0x00566c50
extern "C" void* __cdecl MemoryMove(void* dst, const void* src, uint32_t n);                        // 0x011e0744 (CRT memmove)
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                                        // 0x00f473a0
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void* p) { operator delete[](p); }

extern void* g_vtbl_EditorResource;
extern void* g_vtbl_BakeSprites;
extern void* g_vtbl_ContentValidator;
extern void* g_vtbl_PaintTheme0;
extern void* g_vtbl_PaintTheme1;
extern cSPColorRGB gDefaultSkinColor;       // 0x015d6b98
cSPColorRGB gDefaultSkinResetColor;  // 0x015d6e2c
uint32_t gPropListType = 0;              // 0x015d6cc8
static const char kEditorAllocName[] = "Editor";       // 0x013eb430
uint32_t gRegionMaskGroupId = 0;         // 0x015d6f64

template<int N> inline void ScratchSlots() { uint32_t s[N]; }

// ---- FPU vector helpers (non-manifest 0x004b3e10) ----
struct Vec3Result : cSPVector3 {};
Vec3Result operator-(const cSPVector3& a, const cSPVector3& b);                                     // 0x0041db10
extern "C" float VectorLength(const cSPVector3& v) throw(...);                                                            // 0x0040ae50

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

struct PaintEntriesFixedVector {
    PaintMapEntry* mpBegin;
    PaintMapEntry* mpEnd;
    PaintMapEntry* mpCapacity;
    eastl::allocator mOverflowAllocator;
    void* mpPoolBegin;
    uint32_t mUnknown14;
    uint8_t mBuffer[8 * sizeof(PaintMapEntry)];
};

struct PaintRegionMap {
    PaintEntriesFixedVector mEntries;                 // +0x000 (0x118 bytes)
    PaintRegionMapCompare mCompare;                   // +0x118 (padded to 0x11c)

    PaintRegionMap() { Construct(); }
    void Construct();                                 // 0x0041d050
    void CopyEntriesFrom(const PaintRegionMap* src);  // 0x004b62a0
    SP::tSPEditorPaint* Insert(const int* regionKey); // 0x00454420
    PaintMapEntry** Find(PaintMapEntry** out, const int* regionKey);  // 0x004553b0
    void Clear() { ((::D_004b5570*)this)->FUN_004b5570((int)(mEntries.mpBegin), (int)(mEntries.mpEnd)); }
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
    __forceinline PropertyListRef(const PropertyListRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~PropertyListRef() { __assume(1); __assume(1); __assume(1); if (mpObject) mpObject->Release(); }
    SP::cPropertyList** AsOutParam() {
        if (mpObject) {
            SP::cPropertyList* prev = mpObject;
            mpObject = 0;
            prev->Release();
        }
        return &mpObject;
    }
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
    ~PaletteCursorRef() { __assume(1); __assume(1); __assume(1); __assume(1); __assume(1); __assume(1); if (mp) mp->Release(); }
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
struct EmptyAlloc_004b24c0 {
    EmptyAlloc_004b24c0() {}
};

struct PaintModelTree : public PaintRbTreeBase {
    eastl::allocator mAllocator;                                            // +0x18

    PaintModelTree(const EmptyAlloc_004b24c0& alloc = EmptyAlloc_004b24c0()) {
        Construct(const_cast<EmptyAlloc_004b24c0*>(&alloc));
    }
    void Construct(void* allocTag);                                         // 0x004b5980
    PaintMapVector* FindOrInsert(const uint32_t* key);                      // 0x004b5080
    PaintRbIter* LowerBound(PaintRbIter* out, const uint32_t* key);         // 0x004b5e90
};

struct ColorAreaPair;
struct PaintRbIter {
    eastl::rbtree_node_base* mpNode;
    PaintRbIter() {}
    PaintRbIter(const PaintRbIter& src);                                    // 0x005673e0
    PaintRbIter* Assign(eastl::rbtree_node_base* node);                     // 0x00566c50
    uint32_t* Value();                                                      // 0x00564f50
    PaintRbIter& Next();                                                    // 0x00422c50
    inline ColorAreaPair& operator*();
};
inline bool operator==(const PaintRbIter& a, const PaintRbIter& b) { return a.mpNode == b.mpNode; }

struct NodeVecScratch {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    eastl::allocator mAlloc;
    uint32_t mAllocExtra;
    void* mpOverflow;
    NodeVecScratch* Construct();                                            // 0x004727a0
    void Destroy();                                                         // 0x0045daf0
};

struct PaintTransBody { uint32_t words[3]; };
struct PaintTransNodeVal { uint32_t mKey; PaintTransBody mVal; };
struct PaintUIntNodeVal { uint32_t mKey; uint32_t mVal; };

struct PaintRbTreeOps : public PaintRbTreeBase {
    PaintRbIter* LowerBound(PaintRbIter* out, const uint32_t* key);         // 0x004b5e90
    PaintRbIter* InsertVal4(PaintRbIter* out, PaintRbIter pos, const void* value);   // 0x004b59e0
    PaintRbIter* InsertVal28(PaintRbIter* out, PaintRbIter pos, const void* value);  // 0x004b5e50
    PaintRbIter InsertFloat(PaintRbIter pos, const void* value);            // 0x004b5f00
    PaintRbIter* LowerBoundKey16(PaintRbIter* out, const void* key);        // 0x004b5f40

    uint32_t* FindOrInsert28(const uint32_t* key);                          // 0x004b5160
    PaintRbIter* FindByColor(PaintRbIter* out, const ColorKey* key);        // 0x004b5210
    float* FindOrInsertColor(const ColorKey* key);                          // 0x004b5370
};

PaintRbIter::PaintRbIter(const PaintRbIter& src) { mpNode = src.mpNode; }
PaintRbIter* PaintRbIter::Assign(eastl::rbtree_node_base* node) { mpNode = node; return this; }
uint32_t* PaintRbIter::Value() { return &static_cast<eastl::rbtree_node<uint32_t>*>(mpNode)->mValue; }

struct EmptyAlloc004b3e10 {
    EmptyAlloc004b3e10() {}
};
struct ColorVec3 {
    float x, y, z;
    ColorVec3() {}
    inline ColorVec3(const ColorVec3& v) : x(v.x), y(v.y), z(v.z) {}
    inline ColorVec3(const cSPColorRGB& c) : x(c.x), y(c.y), z(c.z) {}
    inline ColorVec3(const Vec3Result& v) : x(v.x), y(v.y), z(v.z) {}
};

struct ColorAreaPair {
    ColorVec3 first;
    float second;
};
inline ColorAreaPair& PaintRbIter::operator*() { return *(ColorAreaPair*)Value(); }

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

    ColorAreaMap(const EmptyAlloc004b3e10& alloc = EmptyAlloc004b3e10());    // 0x004b5980
    ~ColorAreaMap() { ((FreeCtx*)this)->FreeNodes(mAnchor.mpNodeParent); }
    iterator begin() { return iterator(mAnchor.mpNodeLeft); }
    iterator end() { return iterator(&mAnchor); }
    iterator find(const ColorVec3& key);                                    // 0x004b5210
    float& operator[](const ColorVec3& key);                                // 0x004b5370
};

// ---- Retail layout for SP::cSPEditorPaintTheme ----
// SP/cSPEditorPaintTheme.h uses the dev-PDB layout (sizeof 0xa0, mPropTheme 0x1c eastl::map).
// Retail replaces mPropTheme with a 0x11c-byte fixed_vector_map, shifting all following members by +0x100 (sizeof 0x1a0).
namespace SP {
struct PaintThemeVtbl0Base {
    void* mpVtbl0;
    PaintThemeVtbl0Base() {
        mpVtbl0 = &g_vtbl_EditorResource;
        mpVtbl0 = &g_vtbl_BakeSprites;
    }
};

struct PaintThemeVtbl1Base {
    void* mpVtbl1;
    int mRefCount;
    PaintThemeVtbl1Base() {
        mpVtbl1 = &g_vtbl_ContentValidator;
        mRefCount = 0;
    }
};

struct PaintThemeHeader : public PaintThemeVtbl0Base, public PaintThemeVtbl1Base {
    PaintThemeHeader() {
        ScratchSlots<1>();
        mpVtbl0 = &g_vtbl_PaintTheme0;
        mpVtbl1 = &g_vtbl_PaintTheme1;
    }
};

struct ClosestRegionsVec : public eastl::vector<int, eastl::sp_vector_allocator> {
    ClosestRegionsVec() {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
    }
};

class cSPEditorPaintThemeRetail {
public:
    PaintThemeHeader mHeader;                                               // +0x000 (0x00c bytes)
    PaintRegionMap mPropTheme;                                              // +0x00c (0x11c bytes)
    PaintModelTree mModelTheme;                                             // +0x128 (0x1c bytes)
    uint32_t mPropThemeID;                                                  // +0x144
    uint32_t mResourceType;                                                 // +0x148
    uint32_t mSourceType;                                                   // +0x14c
    ClosestRegionsVec mClosestRegions;                                      // +0x150 (0x14 bytes)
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
    int GetMostFrequentPaintFromMapList(SP::tSPEditorPaint* out, PaintMapVector* mapList, int regionKey); // 0x004b33e0
    bool GetMostFrequentPaintForRegion(SP::tSPEditorPaint* out, int regionKey);             // 0x004b3660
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


// ---- Editor validity helper ----
struct EditorValidityBits { uint32_t words[4]; };
struct EditorResourceValidity {
    EditorValidityBits* GetValidity(EditorValidityBits* out, bool stopOnFirstFailure); // 0x004babe0
};
extern "C" { EditorValidityBits sBits860; }                                       // 0x015da860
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
        if (static_cast<uint32_t*>(p)[-1]) {
            void* pBlock = p;
            operator delete[](pBlock);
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
            operator delete[](p);
        }
    }
};
void* __cdecl allocate_memory(FixedVectorAlloc& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);

struct NodeAlloc : public eastl::allocator {
    void deallocate(void* p, uint32_t) { void* pBlock = p; operator delete[](pBlock); }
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
inline T* copy_backward_chooser(T* first, T* last, T* resultEnd)
{
    return CopyBackwardImpl<false>::do_copy(first, last, resultEnd);
}

template <typename T>
inline T* copy_backward(T* first, T* last, T* resultEnd)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_chooser(first, last, resultEnd);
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
inline T* uninitialized_relocate_start(T* first, T* last, T* dest)
{
    const bool bHasTrivialRelocate = has_trivial_relocate<T>::value;
    return UninitializedRelocateImpl<bHasTrivialRelocate>::do_move_start(first, last, dest);
}

template <typename T>
inline T* uninitialized_relocate_commit(T* first, T* last, T* dest)
{
    const bool bHasTrivialRelocate = has_trivial_relocate<T>::value;
    return UninitializedRelocateImpl<bHasTrivialRelocate>::do_move_commit(first, last, dest);
}

template <typename T>
inline T* uninitialized_relocate(T* first, T* last, T* dest)
{
    T* result = uninitialized_relocate_start(first, last, dest);
    uninitialized_relocate_commit(first, last, dest);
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

template <typename T>
inline void AssignInlineElement(T* dst, const T& src)
{
    *dst = src;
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
        AssignInlineElement(position, *pValue);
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

struct PaintRecord11c : public PaintFixedVector {
    PaintRegionMapCompare mCompare;
    PaintRecord11c& operator=(const PaintRecord11c& x); // 0x004b6340
    inline PaintRecord11c& AssignInline(const PaintRecord11c& x)
    {
        PaintFixedVector::operator=(x);
        bool b = x.mCompare.mbValue;
        mCompare.mbValue = b;
        return *this;
    }
};
namespace PaintEastl {
inline void AssignInlineElement(PaintRecord11c* dst, const PaintRecord11c& src) { dst->AssignInline(src); }
}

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
    static void operator delete(void* p) { operator delete[](p); }
};

struct DeletablePtr {
    Deletable* p;
    ~DeletablePtr() { if (p) p->Destroy(); }
    static void operator delete(void* q) { operator delete[](q); }
};

struct DeletablePtrRange {
    void DestroyRange(DeletablePtr* first, DeletablePtr* last);
};

// @ 0x004b24c0
SP::cSPEditorPaintThemeRetail::cSPEditorPaintThemeRetail()
    : mHeader()
    , mPropTheme()
    , mModelTheme()
    , mPropThemeID(0)
    , mSourceType(0)
    , mClosestRegions()
{
}

// ---- 0x004b25e0: byte-exact shape lifted from match/slices/s004b25e0/s004b25e0.cpp ----
// These two calls are thiscall member calls, not the cdecl helpers declared above.
struct FreeVecCall_004b25e0_s { void FUN_00425990(); };       // 0x00425990
struct C_004b5a60_s { void FUN_004b5a60(unsigned int); };     // 0x004b5a60
#pragma pack(push, 1)
struct Fr0_004b25e0_s {
    int v_l48;
    int dead0[3];
    int v_l32;
    int v_l28;
    int v_l24;
    int dead1[3];
    int v_l8;
};
#pragma pack(pop)

struct D_004b25e0 { void FUN_004b25e0(); };
// @ 0x004b25e0
void D_004b25e0::FUN_004b25e0()
{
    Fr0_004b25e0_s fb;
    *(int*)(char*)(int)this = (int)&g_vtbl_PaintTheme0;
    *(int*)((char*)(int)this + 4) = (int)&g_vtbl_PaintTheme1;
    fb.v_l24 = (int)this + 336;
    fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 4) {
    }
    ((FreeVecCall_004b25e0_s*)fb.v_l24)->FUN_00425990();
    fb.v_l28 = (int)this + 296;
    ((C_004b5a60_s*)fb.v_l28)->FUN_004b5a60((unsigned int)(int)*(int*)((char*)fb.v_l28 + 12));
    fb.v_l48 = (int)this + 12;
    fb.v_l32 = (int)(int)*(int*)(char*)fb.v_l48;
    for (; (unsigned int)fb.v_l32 < (unsigned int)*(int*)((char*)fb.v_l48 + 4); fb.v_l32 = fb.v_l32 + 32) {
    }
    ((D_00455290*)fb.v_l48)->FUN_00455290();
    *(int*)((char*)(int)this + 4) = (int)&g_vtbl_ContentValidator;
    *(int*)(char*)(int)this = (int)&g_vtbl_EditorResource;
    return;
}

// 0x004b25e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004b25e0/s004b25e0.cpp
SP::cSPEditorPaintThemeRetail::~cSPEditorPaintThemeRetail()
{
    mHeader.mpVtbl0 = &g_vtbl_PaintTheme0;
    mHeader.mpVtbl1 = &g_vtbl_PaintTheme1;
    for (int* p = mClosestRegions.mpBegin; p < mClosestRegions.mpEnd; p++) {
    }
    FreeVectorBuffer(&mClosestRegions);
    mModelTheme.Nuke(mModelTheme.mAnchor.mpNodeParent);
    for (PaintMapEntry* p = mPropTheme.mEntries.mpBegin; p < mPropTheme.mEntries.mpEnd; p++) {
    }
    ((D_00455290*)&mPropTheme)->FUN_00455290();
    mHeader.mpVtbl1 = &g_vtbl_ContentValidator;
    mHeader.mpVtbl0 = &g_vtbl_EditorResource;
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
    struct EditorModelOps_004b2800 {
        static __forceinline SP::eModelType GetModelTypeInline(SP::cSPEditorModel* m) { return m->mModelType; }
    };
    Clear();
    if (model != 0) {
        uint32_t modelKind = FUN_004bb860(EditorModelOps_004b2800::GetModelTypeInline(model));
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
        } else if (SP::cSPEditorPaintTheme::IsRegionPaintType(modelKind)) {
            if (!SP::cSPEditorPaintTheme::IsRegionPaintType(mResourceType))
                return false;
            mSourceType = modelKind;
            int blockCount;
            {
                int i = 0;
                blockCount = model->GetBlockCount();
                for (; i < blockCount; i++)
                    AddBlock(model->GetBlock(i));
            }
            InitClosestRegions(mSourceType, mResourceType);
            return true;
        }
    }
    return false;
}

struct PropertyManagerRetail_004b29b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, SP::cPropertyList** dst); // +0x2c
};

struct PropertyListOutRef_004b29b0 {
    SP::cPropertyList* mpObject;
    PropertyListOutRef_004b29b0() : mpObject(0) {}
    ~PropertyListOutRef_004b29b0() { if (mpObject) mpObject->Release(); }
    SP::cPropertyList* operator->() const { return mpObject; }
    operator SP::cPropertyList*() const { return mpObject; }
    SP::cPropertyList** AsOutParam() {
        if (mpObject) {
            SP::cPropertyList* prev = mpObject;
            mpObject = 0;
            prev->Release();
        }
        return &mpObject;
    }
};

struct ResourceKey12_004b29b0 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};

static inline const cSPColorRGB* GetVariantColors_004b29b0(const EA::Variant& var)
{
    if ((var.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) != 0) {
        return static_cast<const cSPColorRGB*>(var.mPointer.mpData);
    } else {
        if (var.mTypeId != EA::Variant::kTypeUndefined)
            return reinterpret_cast<const cSPColorRGB*>(&var);
    }
    return 0;
}

// @ 0x004b29b0
bool SP::cSPEditorPaintThemeRetail::ReadSkinThemeFromProp(uint32_t propId, bool useColors)
{
    PropertyListOutRef_004b29b0 list;
    if (reinterpret_cast<PropertyManagerRetail_004b29b0*>(SP::PropertyManager())
            ->GetPropertyList(propId, gPropListType, list.AsOutParam())) {
        const cSPColorRGB* clrPtr;
        int keyCnt;
        ResourceKey12_004b29b0* keyArr;
        keyArr = 0;
        clrPtr = 0;
        keyCnt = 0;
        reinterpret_cast<void (*)(SP::cPropertyList*, uint32_t, int*, ResourceKey12_004b29b0**)>(
            GetPropertyAsKeyArray)(list, 0xb0e066a7, &keyCnt, &keyArr);
        if (list->HasProperty(0xb0e066a8)) {
            const EA::Variant& var = list->GetProperty(0xb0e066a8);
            clrPtr = GetVariantColors_004b29b0(var);
        }
        for (int i = 0; i < keyCnt; i++) {
            if (keyArr[i].instanceID != 0) {
                mSkinEffects[i] = keyArr[i].instanceID;
                mSkinEffectSeeds[i] = 0x4d2;
                if (useColors) {
                    mSkinColors[i] = clrPtr[i];
                } else {
                    mSkinColors[i] = gDefaultSkinColor;
                }
            }
        }
        return true;
    }
    return false;
}

struct PropertyManagerRetail_004b2bb0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, SP::cPropertyList** dst); // +0x2c
};

struct PropertyListAddRef_004b2bb0 {
    SP::cPropertyList* mpObject;
    PropertyListAddRef_004b2bb0(SP::cPropertyList* p = 0) : mpObject(p) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~PropertyListAddRef_004b2bb0() {
        if (mpObject)
            mpObject->Release();
    }
    SP::cPropertyList* operator->() const { return mpObject; }
    SP::cPropertyList** AsPPVoidParam() {
        return reinterpret_cast<SP::cPropertyList**>(
            reinterpret_cast<PropertyListRef*>((SP::cPropertyList**)((OwnPtrV1*)(this))->Reset()));
    }
};

struct ResourceKey12_004b2bb0 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};

static inline uint32_t GetVariantCount_004b2bb0(const EA::Variant& var)
{
    if ((var.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) != 0) {
        return var.mPointer.mElementCount;
    } else {
        if (var.mTypeId != EA::Variant::kTypeUndefined)
            return 1;
    }
    return 0;
}

static inline const void* GetVariantElements_004b2bb0(const EA::Variant& var)
{
    if ((var.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) != 0) {
        return var.mPointer.mpData;
    } else {
        if (var.mTypeId != EA::Variant::kTypeUndefined)
            return &var;
    }
    return 0;
}

static __forceinline void ClearModelTree_004b2bb0(PaintModelTree* tree)
{
    tree->Nuke(tree->mAnchor.mpNodeParent);
    tree->ResetFast();
}

struct Color1Inline_004b2bb0 {
    float x, y, z;
    Color1Inline_004b2bb0(const cSPColorRGB& c) {
        x = c.x;
        y = c.y;
        z = c.z;
    }
};

struct Color2Wrap_004b2bb0 : public cSPVector3 {
    Color2Wrap_004b2bb0(const cSPColorRGB& c)
        : cSPVector3(*reinterpret_cast<const cSPVector3*>(&c)) {}
};

struct PaintLocal28_004b2bb0 {
    uint32_t mPaint;
    Color1Inline_004b2bb0 mColor1;
    Color2Wrap_004b2bb0 mColor2;

    PaintLocal28_004b2bb0(uint32_t id, const cSPColorRGB& c1, const cSPColorRGB& c2)
        : mPaint(id), mColor1(c1), mColor2(c2) {}
};

// @ 0x004b2bb0
bool SP::cSPEditorPaintThemeRetail::ReadFromProp(uint32_t propId)
{
    PropertyListAddRef_004b2bb0 pObj;

    const ResourceKey12_004b2bb0* paintArr = 0;
    const cSPColorRGB* colorA = 0;
    const cSPColorRGB* colorB = 0;
    int keyCount = 0;

    ClearModelTree_004b2bb0(&mModelTheme);
    mPropTheme.Clear();

    reinterpret_cast<PropertyManagerRetail_004b2bb0*>(SP::PropertyManager())
        ->GetPropertyList(propId, gPropListType, pObj.AsPPVoidParam());
    if (pObj.mpObject != 0) {
        if (pObj->HasProperty(0xb0e066a7)) {
            const EA::Variant& var = pObj->GetProperty(0xb0e066a7);
            keyCount = static_cast<int>(GetVariantCount_004b2bb0(var));
            paintArr = static_cast<const ResourceKey12_004b2bb0*>(GetVariantElements_004b2bb0(var));
        }
        if (pObj->HasProperty(0xb0e066a8)) {
            const EA::Variant& var = pObj->GetProperty(0xb0e066a8);
            colorA = static_cast<const cSPColorRGB*>(GetVariantElements_004b2bb0(var));
        }
        if (pObj->HasProperty(0xb0e066a9)) {
            const EA::Variant& var = pObj->GetProperty(0xb0e066a9);
            colorB = static_cast<const cSPColorRGB*>(GetVariantElements_004b2bb0(var));
        }

        for (int i = 0; i < keyCount; i++) {
            if (paintArr[i].instanceID != 0 && paintArr[i].instanceID != 0xe960add1u) {
                *reinterpret_cast<PaintLocal28_004b2bb0*>(mPropTheme.Insert(&i)) =
                    PaintLocal28_004b2bb0(paintArr[i].instanceID, colorA[i], colorB[i]);
            }
        }

        mPropThemeID = propId;
        InitClosestRegions(mResourceType, mResourceType);
        return true;
    }
    ScratchSlots<20>();
    return false;
}

struct ColorRGBTrivial_004b2f80 {
    float x, y, z;
    ColorRGBTrivial_004b2f80(const ColorRGBTrivial_004b2f80& o) { x = o.x; y = o.y; z = o.z; }
};
struct EditorModelOps_004b2f80 : public SP::cSPEditorModel {
    SP::eModelType GetModelTypeInline() { return mModelType; }
    void SetSkinColorTrivial(unsigned int idx, ColorRGBTrivial_004b2f80 color);
};
struct PropertyManagerRetail_004b2f80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool GetPropertyList(uint32_t id, uint32_t group, SP::cPropertyList** out);
};
static __forceinline PropertyManagerRetail_004b2f80* GetPropMgr_004b2f80() {
    return reinterpret_cast<PropertyManagerRetail_004b2f80*>(SP::PropertyManager());
}
struct PropertyListRefInit_004b2f80 {
    SP::cPropertyList* mpObject;
    PropertyListRefInit_004b2f80(SP::cPropertyList* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~PropertyListRefInit_004b2f80() { if (mpObject) mpObject->Release(); }
    SP::cPropertyList** AsOutParam() {
        if (mpObject) {
            SP::cPropertyList* prev = mpObject;
            mpObject = 0;
            prev->Release();
        }
        return &mpObject;
    }
    operator SP::cPropertyList*() const { return mpObject; }
};

// @ 0x004b2f80
void SP::cSPEditorPaintThemeRetail::Apply(SP::cSPEditorModel* model, uint32_t regionMaskPropId)
{
    if (model != 0) {
        uint32_t modelKind = FUN_004bb860(static_cast<EditorModelOps_004b2f80*>(model)->GetModelTypeInline());
        if (SP::cSPEditorPaintTheme::IsSkinPaintType(modelKind)) {
            for (int i = 0; i < 3; i++) {
                if (mSkinEffects[i] != 0) {
                    if (mSkinColors[i] != gDefaultSkinColor)
                        static_cast<EditorModelOps_004b2f80*>(model)->SetSkinColorTrivial(
                            i, *reinterpret_cast<const ColorRGBTrivial_004b2f80*>(&mSkinColors[i]));
                    model->SetSkinEffect(i, mSkinEffects[i]);
                    model->SetSkinEffectSeed(i, mSkinEffectSeeds[i]);
                }
            }
        } else if (SP::cSPEditorPaintTheme::IsRegionPaintType(modelKind)) {
            PropertyListRefInit_004b2f80 list(0);
            if (regionMaskPropId != 0xffffffffu) {
                GetPropMgr_004b2f80()->GetPropertyList(regionMaskPropId, gRegionMaskGroupId, list.AsOutParam());
            }
            model->Update();
            {
                int i = 0;
                int n = static_cast<int>(model->GetBlockCount());
                for (; i < n; i++) {
                    Apply(model->GetBlock(i), list);
                }
            }
            model->Update();
        }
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
    struct H {
        static __forceinline uint32_t GetBlockInstance(SP::cSPEditorBlock* b) {
            return b->mInstance;
        }
        static __forceinline PaintMapEntry* End(PaintRegionMap* t) {
            return t->mEntries.mpEnd;
        }
        static __forceinline PaintMapEntry* Find(PaintRegionMap* t, const int& k) {
            PaintMapEntry* found[2];
            t->Find(found, &k);
            ScratchSlots<3>();
            if (found[0] != found[1])
                return found[0];
            return End(t);
        }
        static __forceinline SP::tSPEditorPaint* PaintPtr(PaintMapEntry* e) {
            return &e->mPaint;
        }
    };
    struct RegionsVec {
        int* mpBegin;
        int* mpEnd;
        int* mpCap;
        uint32_t mAlloc[2];
        __forceinline RegionsVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
        __forceinline ~RegionsVec() {
            for (int* p = mpBegin; p < mpEnd; ++p) {}
            ScratchSlots<3>();
            reinterpret_cast<UInt32Vector*>(this)->Free();
        }
    };
    uint8_t* v = 0;
    int p = 0;
    if (propList != 0)
        FUN_006a0760(propList, 0xf21a7bdc, &p, &v);
    if (model != 0 && world != 0) {
        RegionsVec y;
        CollectModelPaintRegions(model, world, &y, -1);
        int fb = 0;
        int u = static_cast<int>(y.mpEnd - y.mpBegin);
        for (; fb < u; fb++) {
            int f = y.mpBegin[fb];
            if (v == 0 || (v != 0 && f < p && v[f] != 0)) {
                SP::tSPEditorPaint factors;
                ScratchSlots<3>();
                if (GetBestPaint(&factors, f, block ? H::GetBlockInstance(block) : 0)) {
                    if (block != 0) {
                        if (factors.mPaint == 0) {
                            PaintMapEntry* w;
                            PaintRegionMap* vec = (PaintRegionMap*)((char*)block + 0x4c8);
                            w = H::Find(vec, f);
                            if (w != H::End(vec)) {
                                SP::tSPEditorPaint* a = H::PaintPtr(w);
                                factors.mPaint = a->mPaint;
                            }
                        }
                        ((BlockRegionPaintTarget*)block)->ApplyBlockRegionPaint(&factors, f);
                    } else {
                        ApplyRegionSkinPaint_004b8180(factors, world, model, f);
                    }
                }
            }
        }
        ScratchSlots<4>();
    }
}

// ---- 0x004b33e0 / 0x004b3660 types ----
struct PaintBits { uint32_t w[7]; };                                        // a tSPEditorPaint copied the way retail copies it (rep movsd, 7 dwords)
struct PaintVec3 {
    float x, y, z;
    PaintVec3(const PaintVec3& v);                                          // 0x004098a0
};
struct PaintScratch {                                                       // a tSPEditorPaint built the way retail builds one
    uint32_t mPaint;
    PaintVec3 mColor1;
    PaintVec3 mColor2;
    PaintScratch();                                                         // 0x00440f60
    PaintScratch(const PaintVec3& c) : mPaint(0), mColor1(c), mColor2(c) {}
    SP::tSPEditorPaint* Paint() { return reinterpret_cast<SP::tSPEditorPaint*>(this); }
    void Set(const SP::tSPEditorPaint* src) { *reinterpret_cast<PaintBits*>(this) = *reinterpret_cast<const PaintBits*>(src); }
    void CopyTo(SP::tSPEditorPaint* dst) const { *reinterpret_cast<PaintBits*>(dst) = *reinterpret_cast<const PaintBits*>(this); }
};
struct PaintCountPair {
    PaintBits mPaint;
    int mCount;
};
struct PaintCountIter {
    eastl::rbtree_node_base* mpNode;
    PaintCountIter(eastl::rbtree_node_base* node);                          // 0x00566c50
    PaintCountPair* Get();                                                  // 0x00564f50
};
struct PaintCountTree : public PaintRbTreeBase {
    eastl::allocator mAllocator;
    PaintCountTree(const EmptyAlloc004b3e10& alloc = EmptyAlloc004b3e10());  // 0x004b5980
    ~PaintCountTree() { ((FreeCtx*)this)->FreeNodes(mAnchor.mpNodeParent); }
    PaintCountIter begin() { return PaintCountIter(mAnchor.mpNodeLeft); }
    PaintCountIter end() { return PaintCountIter(&mAnchor); }
    PaintCountIter* find(PaintCountIter* out, const PaintScratch& key);     // 0x00564b50
    int& Count(const PaintScratch& key);                                    // 0x004b5160
};

// @ 0x004b33e0
int SP::cSPEditorPaintThemeRetail::GetMostFrequentPaintFromMapList(SP::tSPEditorPaint* out, PaintMapVector* mapList, int regionKey)
{
    if (out != 0) {
        struct RawIter {
            eastl::rbtree_node_base* mpNode;
            __forceinline RawIter() {}
        };
        struct WrapVec {
            PaintVec3 v;
            __forceinline WrapVec(const PaintVec3& c) : v(c) {}
        };
        struct PaintLocal {
            uint32_t mPaint;
            WrapVec mColor1;
            PaintVec3 mColor2;
            __forceinline PaintLocal(const PaintVec3& c) : mPaint(0), mColor1(c), mColor2(c) {}
        };
        struct H {
            static __forceinline PaintMapEntry* End(PaintRegionMap* t) {
                return t->mEntries.mpEnd;
            }
            static __forceinline PaintMapEntry* Find(PaintRegionMap* t, const int& k) {
                PaintMapEntry* found[2];
                t->Find(found, &k);
                if (found[0] != found[1])
                    return found[0];
                return End(t);
            }
            static __forceinline bool NotEqual(const PaintCountIter& a, const PaintCountIter& b) {
                return a.mpNode != b.mpNode;
            }
            static __forceinline bool NotEqualPtr(const PaintCountIter* a, const PaintCountIter& b) {
                return a->mpNode != b.mpNode;
            }
            static __forceinline bool IsEmpty(const PaintCountTree& c) {
                return c.mnSize == 0;
            }
        };
        PaintLocal p(*reinterpret_cast<const PaintVec3*>(&gDefaultSkinResetColor));
        PaintCountTree v;
        int y = 0;
        int fb = (int)(mapList->mpEnd - mapList->mpBegin);
        for (; y < fb; y++) {
            PaintRegionMap* table = &mapList->mpBegin[y];
            if (H::Find(table, regionKey) != H::End(table)) {
                *reinterpret_cast<PaintBits*>(&p) = *reinterpret_cast<const PaintBits*>(table->Insert(&regionKey));
                ScratchSlots<21>();
                if (H::NotEqualPtr(v.find(reinterpret_cast<PaintCountIter*>(&RawIter()), *reinterpret_cast<const PaintScratch*>(&p)), v.end()))
                    ++v.Count(*reinterpret_cast<const PaintScratch*>(&p));
                else
                    v.Count(*reinterpret_cast<const PaintScratch*>(&p)) = 1;
            }
        }
        ScratchSlots<28>();
        if (!H::IsEmpty(v)) {
            int w = 0;
            PaintLocal vec(*reinterpret_cast<const PaintVec3*>(&gDefaultSkinResetColor));
            PaintCountIter a = v.begin();
            PaintCountIter sp = v.end();
            for (; H::NotEqual(a, sp); ((NodeCursor*)&a)->Advance()) {
                if (a.Get()->mCount > w) {
                    w = a.Get()->mCount;
                    *reinterpret_cast<PaintBits*>(&vec) = *reinterpret_cast<const PaintBits*>(a.Get());
                }
            }
            reinterpret_cast<const PaintScratch*>(&vec)->CopyTo(out);
            return w;
        }
    }
    return 0;
}

// @ 0x004b3660
bool SP::cSPEditorPaintThemeRetail::GetMostFrequentPaintForRegion(SP::tSPEditorPaint* out, int regionKey)
{
    if (out == 0)
        return false;
    int bestCount = 0;
    PaintScratch best;
    PaintCountIter it(mModelTheme.mAnchor.mpNodeLeft);
    PaintCountIter end(&mModelTheme.mAnchor);
    while (it.mpNode != end.mpNode) {
        PaintMapVector* list = (PaintMapVector*)(reinterpret_cast<uint32_t*>(it.Get()) + 1);
        PaintScratch candidate;
        int n = GetMostFrequentPaintFromMapList(candidate.Paint(), list, regionKey);
        if (n > bestCount) {
            best.Set(candidate.Paint());
            bestCount = n;
        }
        ((NodeCursor*)&it)->Advance();
    }
    if (bestCount > 0) {
        best.CopyTo(out);
        return true;
    }
    return false;
}

struct PropReqBits_004b3730 {
    uint32_t a : 8;
    uint32_t b : 8;
    uint32_t c : 8;
    uint32_t d : 6;
    uint32_t e : 2;
};
static __forceinline uint32_t MakePropGroup_004b3730(uint32_t cc, uint32_t bb) {
    PropReqBits_004b3730 bits;
    *(uint32_t*)&bits = 0;
    bits.e = 1;
    bits.c = cc;
    bits.b = bb;
    ScratchSlots<2>();
    return *(uint32_t*)&bits;
}
struct PropertyManagerRetail_004b3730 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool GetPropertyList(uint32_t id, uint32_t group, SP::cPropertyList** out);
};
static __forceinline PropertyManagerRetail_004b3730* GetPropMgr_004b3730() {
    return reinterpret_cast<PropertyManagerRetail_004b3730*>(SP::PropertyManager());
}
struct ClosestRegionVec_004b3730 {
    int* mpBegin;
    int* mpEnd;
    int* mpCap;
    uint32_t mAlloc[2];
    int* erase(int* first, int* last);
    void clear() { erase(mpBegin, mpEnd); }
    void reserve(uint32_t n);
    void push_back(const int& val);
};
namespace SP { bool GetPropertyAsInt32Array(const cPropertyList* list, uint32_t id, int* count, int** values); } // 0x006a07d0


// @ 0x004b3730
void SP::cSPEditorPaintThemeRetail::InitClosestRegions(uint32_t sourceType, uint32_t targetType)
{
    reinterpret_cast<ClosestRegionVec_004b3730*>(&mClosestRegions)->clear();
    uint32_t propId = 0;
    if ((sourceType == 0x24682294u) || (sourceType == 0x476a98c7u)) {
        if ((targetType == 0x24682294u) || (targetType == 0x476a98c7u))
            propId = 0x1625a584u;
        else if (targetType == 0x2399be55u)
            propId = 0xb530694cu;
    } else if (sourceType == 0x2399be55u) {
        if ((targetType == 0x24682294u) || (targetType == 0x476a98c7u))
            propId = 0x844c912eu;
        else if (targetType == 0x2399be55u)
            propId = 0xb3ef1246u;
    }
    if (propId != 0) {
        PropertyListRef list;
        if (GetPropMgr_004b3730()->GetPropertyList(propId, MakePropGroup_004b3730(0x60, 0xe2), list.AsOutParam())) {
            int count = 0;
            int* data = 0;
            SP::GetPropertyAsInt32Array(list.mpObject, 0x52c57aa, &count, &data);
            reinterpret_cast<ClosestRegionVec_004b3730*>(&mClosestRegions)->reserve(count);
            for (int i = 0; i < count; i++) {
                uint32_t unused[4];
                reinterpret_cast<ClosestRegionVec_004b3730*>(&mClosestRegions)->push_back(data[i]);
            }
        }
    }
}

// ---- 0x004b3910: byte-exact shape lifted from match/slices/s004b3910/s004b3910.cpp ----
struct C_00566c50_004b3910 { void FUN_00566c50(unsigned int); };
struct C_00564b50_004b3910 { int FUN_00564b50(unsigned int, unsigned int); };
struct C_004b5080_004b3910 { int FUN_004b5080(unsigned int); };
struct C_004b33e0_004b3910 { int FUN_004b33e0(unsigned int, unsigned int, unsigned int); };
struct C_004b3660_004b3910 { int FUN_004b3660(unsigned int, unsigned int); };
struct C_004553b0_004b3910 { void FUN_004553b0(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_004b3910_s {
    int dead0[26];
    int v_l132;
    int v_l128;
    int v_l124;
    int v_l120;
    int dead1[5];
    int v_l96;
    int v_l92;
    int dead2[17];
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_004b3910_s { int dead0[1]; };
#pragma pack(pop)
struct S7_004b3910 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; };
__forceinline bool il2c_cc_ne_004b3910(int a, int b) { return a != b; }

struct D_004b3910 { bool FUN_004b3910(int a4, int a8, int a12); };
// @ 0x004b3910
bool D_004b3910::FUN_004b3910(int a4, int a8, int a12)
{
    Fr0_004b3910_s fb;
    Fr1_004b3910_s fa;
    if (a4 != 0) {
        ((C_00566c50_004b3910*)(int)&fb.v_l12)->FUN_00566c50((unsigned int)((int)this + 300));
        fb.v_l20 = (int)((C_00564b50_004b3910*)((int)this + 296))->FUN_00564b50((unsigned int)(int)&fb.v_l16, (unsigned int)(int)&a12);
        if ((int)(unsigned char)il2c_cc_ne_004b3910((int)(int)*(int*)(char*)fb.v_l20, fb.v_l12) != 0) {
            fb.v_l8 = (int)((C_004b5080_004b3910*)((int)this + 296))->FUN_004b5080((unsigned int)(int)&a12);
            if (((C_004b33e0_004b3910*)(int)this)->FUN_004b33e0((unsigned int)a4, (unsigned int)fb.v_l8, (unsigned int)a8) != 0) {
                return (bool)((unsigned char)1);
            }
        }
        if ((int)(unsigned char)((C_004b3660_004b3910*)(int)this)->FUN_004b3660((unsigned int)a4, (unsigned int)a8) != 0) {
            return (bool)((unsigned char)1);
        }
        fb.v_l124 = (int)this + 12;
        ((C_004553b0_004b3910*)fb.v_l124)->FUN_004553b0((unsigned int)(int)&fb.v_l96, (unsigned int)(int)&a8);
        if (fb.v_l96 != fb.v_l92) {
            fb.v_l128 = fb.v_l96;
        } else {
            fb.v_l120 = (int)(int)*(int*)((char*)fb.v_l124 + 4);
            fb.v_l128 = fb.v_l120;
        }
        fb.v_l132 = (int)(int)*(int*)((char*)(int)this + 16);
        if (fb.v_l128 != fb.v_l132) {
            *(S7_004b3910*)a4 = *(S7_004b3910*)(int)((D_00454420*)((int)this + 12))->FUN_00454420((unsigned int)(int)&a8);
            return (bool)((unsigned char)1);
        }
    }
    return (bool)((unsigned char)0);
}

// 0x004b3910 (byte-exact lifted version: match/slices/s004b3910/s004b3910.cpp)
bool SP::cSPEditorPaintThemeRetail::GetPaintInternal(SP::tSPEditorPaint* out, int regionKey, uint32_t blockInstance)
{
    if (out == 0)
        return false;
    AssignRbTreeIterator(&mModelTheme.mAnchor);
    PaintRbIter foundIter;
    PaintRbIter* found = mModelTheme.LowerBound(&foundIter, &blockInstance);
    if (found != 0) {
        PaintMapVector* mapList = mModelTheme.FindOrInsert(&blockInstance);
        if (this->GetMostFrequentPaintFromMapList(out, mapList, regionKey) != 0)
            return true;
    }
    if (GetMostFrequentPaintForRegion(out, regionKey))
        return true;
    PaintMapEntry* iterA = 0;
    PaintMapEntry* iterB = 0;
    FindPaintRegionEntry(&iterA, &regionKey);
    PaintMapEntry* node = (iterA == iterB) ? mPropTheme.mEntries.mpEnd : iterA;
    if (node != mPropTheme.mEntries.mpEnd) {
        *out = *(SP::tSPEditorPaint*)((D_00454420*)&mPropTheme)->FUN_00454420((int)&regionKey);
        return true;
    }
    return false;
}

// ---- 0x004b3a50: byte-exact shape lifted from match/slices/s004b3a50/s004b3a50.cpp ----
struct C_004b3910_004b3a50 { int FUN_004b3910(unsigned int, unsigned int, unsigned int); };
struct C_004b3b20_004b3a50 { int FUN_004b3b20(unsigned int, unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_004b3a50_s {
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_004b3a50 { bool FUN_004b3a50(int a4, int a8, int a12); };
// @ 0x004b3a50
bool D_004b3a50::FUN_004b3a50(int a4, int a8, int a12)
{
    Fr0_004b3a50_s fb;
    if ((int)(unsigned char)((C_004b3b20_004b3a50*)(int)this)->FUN_004b3b20((unsigned int)a8, (unsigned int)(int)&fb.v_l8, (unsigned int)(int)&fb.v_l16) != 0) {
        fb.v_l20 = 0;
        for (; fb.v_l20 < fb.v_l8; fb.v_l20 = fb.v_l20 + 1) {
            if ((int)(unsigned char)((C_004b3910_004b3a50*)(int)this)->FUN_004b3910((unsigned int)a4, (unsigned int)(int)*(int*)((char*)fb.v_l16 + fb.v_l20 * 4), (unsigned int)a12) != 0) {
                return (bool)((unsigned char)1);
            }
        }
    } else {
        if ((int)(unsigned char)((C_004b3910_004b3a50*)(int)this)->FUN_004b3910((unsigned int)a4, (unsigned int)a8, (unsigned int)a12) != 0) {
            return (bool)((unsigned char)1);
        }
    }
    fb.v_l12 = 34;
    fb.v_l24 = 0;
    for (; fb.v_l24 < fb.v_l12; fb.v_l24 = fb.v_l24 + 1) {
        if ((int)(unsigned char)((C_004b3910_004b3a50*)(int)this)->FUN_004b3910((unsigned int)a4, (unsigned int)fb.v_l24, (unsigned int)a12) != 0) {
            return (bool)((unsigned char)1);
        }
    }
    return (bool)((unsigned char)0);
}

// 0x004b3a50 (byte-exact lifted version: match/slices/s004b3a50/s004b3a50.cpp)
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
    if (outCount != 0 && outPtr != 0 && regionKey >= 0) {
        *outCount = 0;
        const int* start;
        {
            int groupIndex = 0;
            start = mClosestRegions.mpBegin;
            {
                int val;
                {
                    int i;
                    {
                        int total = static_cast<int>(mClosestRegions.size());
                        i = 0;
                        while (i < total && groupIndex != regionKey) {
                            val = start[i];
                            if (val == -1)
                                groupIndex++;
                            i++;
                        }
                        if (i == total)
                            return false;
                        *outPtr = &start[i];
                        do {
                            val = start[i];
                            if (val != -1)
                                *outCount = *outCount + 1;
                            i++;
                        } while (val != -1 && i != total);
                        return true;
                    }
                }
            }
        }
    }
    return false;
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

struct PropReqBits_004b3c70 {
    uint32_t a : 8;
    uint32_t b : 8;
    uint32_t c : 8;
    uint32_t d : 6;
    uint32_t e : 2;
};
static __forceinline uint32_t MakePropGroup_004b3c70(uint32_t cc, uint32_t bb) {
    PropReqBits_004b3c70 bits;
    *(uint32_t*)&bits = 0;
    bits.e = 1;
    bits.c = cc;
    bits.b = bb;
    return *(uint32_t*)&bits;
}
struct PropertyManagerRetail_004b3c70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool GetPropertyList(uint32_t id, uint32_t group, SP::cPropertyList** out);
};
static __forceinline PropertyManagerRetail_004b3c70* GetPropMgr_004b3c70() {
    return reinterpret_cast<PropertyManagerRetail_004b3c70*>(SP::PropertyManager());
}
struct PaintRegionMapPair_004b3c70 {
    PaintMapEntry* first;
    PaintMapEntry* second;
};
struct PaintRegionMapOps_004b3c70 {
    PaintMapEntry* mpBegin;
    PaintMapEntry* mpEnd;
    PaintMapEntry* mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mUnknown14;
    PaintMapEntry mBuffer[8];
    PaintRegionMapCompare mCompare;
    PaintRegionMapPair_004b3c70 equal_range(const int& key);   // 0x004553b0
    SP::tSPEditorPaint& operator[](const int& key);             // 0x00454420
    PaintMapEntry* end() { return mpEnd; }
    PaintMapEntry* find(const int& key) {
        PaintRegionMapPair_004b3c70 its = equal_range(key);
        ScratchSlots<3>();
        if (its.first != its.second)
            return its.first;
        return end();
    }
};

// @ 0x004b3c70
void SP::cSPEditorPaintThemeRetail::SetRegionColor(cSPColorRGB color, uint32_t regionMaskPropId)
{
    PropertyListRef list;
    GetPropMgr_004b3c70()->GetPropertyList(regionMaskPropId, MakePropGroup_004b3c70(0x6a, 0x6f), list.AsOutParam());
    if (list.mpObject != 0) {
        int count;
        uint8_t* regionMask;
        regionMask = 0;
        count = 0;
        FUN_006a0760(list.mpObject, 0xf21a7bdc, &count, &regionMask);
        for (int i = 0; i < count; i++) {
            if (regionMask[i] == 1) {
                PaintMapEntry* node = reinterpret_cast<PaintRegionMapOps_004b3c70*>(&mPropTheme)->find(i);
                if (node != reinterpret_cast<PaintRegionMapOps_004b3c70*>(&mPropTheme)->end()) {
                    reinterpret_cast<PaintRegionMapOps_004b3c70*>(&mPropTheme)->operator[](i).mColor2 = color;
                }
            }
        }
    }
    ScratchSlots<26>();
}

struct PropertyManagerRetail_004b3e10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool GetPropertyList(uint32_t id, uint32_t type, SP::cPropertyList** out); // +0x2c
};

struct SkinColorPOD_004b3e10 {
    float r, g, b;
};

inline cSPVector3 BBoxWidth_004b3e10(const cSPBoundingBox& b)
{
    return b.mMax - b.mMin;
}

// @ 0x004b3e10
void SP::cSPEditorPaintThemeRetail::GenerateSkinPaintFromRegionPaint(SP::cSPEditorModel* model)
{
    const uint32_t n1 = 0x25e49bb;
    const uint32_t m = 0x265fb07;
    ColorAreaMap t25;
    uint32_t v14 = model->GetBlockCount();
    for (uint32_t i = 0; i < v14; i++) {
        SP::cSPEditorBlock* n35 = model->GetBlock(i);
        // Retail mPaintMap is at +0x4c8 (SP/cSPEditorBlock.h has dev offset 0x3ec).
        const PaintRegionMap* p15 = (const PaintRegionMap*)((const char*)n35 + 0x4c8);
        const PaintMapEntry* v18 = p15->mEntries.mpBegin;
        const PaintMapEntry* p12 = p15->mEntries.mpEnd;
        while (v18 != p12) {
            const SP::tSPEditorPaint* t38 = &v18->mPaint;
            uint32_t n12 = v18->mRegion;
            PropertyListRef n21;
            if (((PropertyManagerRetail_004b3e10*)SP::PropertyManager())->GetPropertyList(t38->mPaint, gPropListType, n21.AsOutParam())) {
                float v4 = 0.0f;
                float size = 0.0f;
                SP::GetFloatProperty(n21.mpObject, n1, v4);
                SP::GetFloatProperty(n21.mpObject, m, size);
                cSPBoundingBox data = n35->GetBBox(SP::cSPEditorBlock::kSPBBoxScaled, false, false);
                ScratchSlots<6>();
                cSPVector3 left = BBoxWidth_004b3e10(data);
                float t34 = (left.x * left.y + left.y * left.z + left.x * left.z) * 2.0f;
                float t20 = t34;
                if (v4 > 0.0f) {
                    ColorVec3 k(t38->mColor1);
                    if (t25.find(k) != t25.end())
                        t25[k] += t20;
                    else
                        t25[k] = t20;
                }
                if (size > 0.0f) {
                    ScratchSlots<20>();
                    ColorVec3 k(t38->mColor2);
                    if (t25.find(k) != t25.end())
                        t25[k] += t20;
                    else
                        t25[k] = t20;
                }
            }
            v18++;
        }
    }
    float t14 = 0.3f;
    for (int i = 0; i < 3; i++) {
        float p5 = 0.0f;
        bool v1 = false;
        ColorAreaMap::iterator p27 = t25.begin();
        ColorAreaMap::iterator pNode = t25.end();
        while (p27 != pNode) {
            float count = p27->second;
            if (count > p5) {
                ScratchSlots<20>();
                ColorVec3 cap(p27->first);
                bool p24 = false;
                for (int j = i - 1; j >= 0; j--) {
                    ColorVec3 elem(mSkinColors[j]);
                    ColorVec3 h((const cSPVector3&)elem - (const cSPVector3&)cap);
                    ScratchSlots<1>();
                    float p33 = VectorLength((const cSPVector3&)h);
                    if (t14 > p33) {
                        p24 = true;
                        break;
                    }
                }
                if (!p24) {
                    p5 = count;
                    *(SkinColorPOD_004b3e10*)&mSkinColors[i] = *(SkinColorPOD_004b3e10*)&cap;
                    v1 = true;
                }
            }
            ++p27;
        }
        if (!v1) {
            t14 -= 0.1f;
            i--;
        }
    }
}

struct SkinEffectKeyVec {
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCap;
    uint32_t mAllocator[2];
    SkinEffectKeyVec();                                                     // 0x00540470
    ~SkinEffectKeyVec();                                                    // 0x00540520
};
struct EmptyAlloc_004b4470 { EmptyAlloc_004b4470() {} };
struct SkinEffectKeyVec_004b4470 {
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCap;
    uint32_t mAllocator[2];
    SkinEffectKeyVec_004b4470(const EmptyAlloc_004b4470& a = EmptyAlloc_004b4470()); // 0x00540470
    ~SkinEffectKeyVec_004b4470() {                                          // 0x00540520
        for (EA::ResourceMan::Key* p = mpBegin; p < mpEnd; ++p) {}
        ScratchSlots<3>();
        Free();
    }
    void Free();                                                            // 0x005156b0
};
extern "C" void GetPropertyAsKeyArrayChecked(SP::cPropertyList* list, uint32_t id, int* outCount, EA::ResourceMan::Key** outData); // 0x006a0ae0

// @ 0x004b4470
bool SP::cSPEditorPaintThemeRetail::ExtractSkinPaintData(SP::cSPEditorModel* model, SP::cSPPalette* palette, uint32_t seed)
{
    struct H {
        static __forceinline void Nop() {}
        static __forceinline int VecSize(const SkinEffectKeyVec_004b4470& v) {
            return static_cast<int>(v.mpEnd - v.mpBegin);
        }
        static __forceinline const EA::ResourceMan::Key& At(const SkinEffectKeyVec_004b4470& v, uint32_t idx) {
            return v.mpBegin[idx];
        }
    };
    uint32_t fb = FUN_004bb860(model->GetModelType());
    if (SP::cSPEditorPaintTheme::IsSkinPaintType(fb))
        return ExtractFromModel(model);
    if (!SP::cSPEditorPaintTheme::IsRegionPaintType(fb))
        return false;
    GenerateSkinPaintFromRegionPaint(model);

    EA::Random::RandomLinearCongruential v(0xffffffffu);
    v.SetSeed(seed);
    SkinEffectKeyVec_004b4470 y[3];
    PaletteCursorRef p(new(kEditorAllocName, 0, 0, 0, 0) PaletteCursor());
    if (p.mp) {
        int vec = 0;
        p.mp->SetPalette(palette);
        SP::cSPPaletteItem* w = p->First(0, 0, 0, 0);
        while (w) {
            if (w->GetItemType() == SP::cSPPaletteItem::kSkinPaintTheme) {
                EA::ResourceMan::Key rngs = w->mItemKey;
                PropertyListRef lo((SP::cPropertyList*)0);
                if (SP::PropertyManager()->GetPropertyList(rngs.mInstance, gPropListType, lo.AsOutParam())) {
                    EA::ResourceMan::Key* keys = 0;
                    GetPropertyAsKeyArrayChecked(lo.mpObject, 0xb0e066a7u, &vec, &keys);
                    if (vec == 3) {
                        if (keys[0].mInstance != 0 && keys[1].mInstance == 0 && keys[2].mInstance == 0)
                            ((::TripleVector_004e19a0*)&y[0])->push_back((*(Triple_004e19a0 const*)&(keys[0])));
                        else if (keys[0].mInstance == 0 && keys[1].mInstance != 0 && keys[2].mInstance == 0)
                            ((::TripleVector_004e19a0*)&y[1])->push_back((*(Triple_004e19a0 const*)&(keys[1])));
                        else if (keys[0].mInstance == 0 && keys[1].mInstance == 0 && keys[2].mInstance != 0)
                            ((::TripleVector_004e19a0*)&y[2])->push_back((*(Triple_004e19a0 const*)&(keys[2])));
                    }
                }
            }
            ScratchSlots<6>();
            w = p->Next(0, 0, 0, 0);
        }
        p.mp->Finish();
        for (int i = 0; i < vec; i++) {
            int available = H::VecSize(y[i]);
            if (available > 0) {
                mSkinEffects[i] = H::At(y[i], v.RandomUint32Uniform(available)).mInstance;
                ScratchSlots<1>();
                mSkinEffectSeeds[i] = 1234;
            }
        }
        return true;
    }
    H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop();
    H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop();
    H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop();
    H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop(); H::Nop();
    return false;
}

struct EmptyAlloc004b4930 {
    EmptyAlloc004b4930() {}
};

struct PropReqBits_004b4930 {
    uint32_t a : 8;
    uint32_t b : 8;
    uint32_t c : 8;
    uint32_t d : 6;
    uint32_t e : 2;
};
static __forceinline SP::cPropertyList** OutParam_004b4930(PropertyListRef& l) { return ((SP::cPropertyList**)((OwnPtrV1*)&l)->Reset()); }
static __forceinline uint32_t MakePropGroup_004b4930(uint32_t cc, uint32_t bb) {
    PropReqBits_004b4930 bits;
    *(uint32_t*)&bits = 0;
    bits.e = 1;
    bits.c = cc;
    bits.b = bb;
    return *(uint32_t*)&bits;
}

template <typename T>
struct SpVecBase_004b4930 {
    T* mpBegin;
    T* mpEnd;
    T* mpCap;
    PaintEastl::SpVectorAlloc mAllocator;
    uint32_t mPad;
    SpVecBase_004b4930(const EmptyAlloc004b4930&);                          // 0x00540470
    ~SpVecBase_004b4930()                                                   // 0x00425990
    {
        if (mpBegin)
            mAllocator.deallocate(mpBegin, static_cast<uint32_t>(mpCap - mpBegin) * sizeof(T));
    }
};

struct UInt32Vector20 : public SpVecBase_004b4930<uint32_t> {
    UInt32Vector20(const EmptyAlloc004b4930& a) : SpVecBase_004b4930<uint32_t>(a) {}
    ~UInt32Vector20() { for (uint32_t* p = mpBegin; p < mpEnd; ++p) {} }
    inline uint32_t size() const { return static_cast<uint32_t>(mpEnd - mpBegin); }
    inline uint32_t at(uint32_t i) const { return mpBegin[i]; }
    void push_back(const uint32_t& value)                                   // 0x00454860
    {
        if (mpEnd < mpCap)
            ::new(mpEnd++) uint32_t(value);
        else
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, value);
    }
};

struct PropertyListVec20 : public SpVecBase_004b4930<PropertyListRef> {
    PropertyListVec20(const EmptyAlloc004b4930& a) : SpVecBase_004b4930<PropertyListRef>(a) {}
    ~PropertyListVec20() { DestroyRange(mpBegin, mpEnd); }
    inline uint32_t size() const { return static_cast<uint32_t>(mpEnd - mpBegin); }
    inline PropertyListRef& operator[](uint32_t i) { return mpBegin[i]; }
    void DestroyRange(PropertyListRef* first, PropertyListRef* last)        // 0x004b5fb0
    {
        for (; first < last; ++first)
            first->~PropertyListRef();
    }
    void push_back(const PropertyListRef& ref)                              // 0x004b54b0
    {
        if (mpEnd < mpCap)
            ::new(mpEnd++) PropertyListRef(ref);
        else
            DoInsertValue(mpEnd, ref);
    }
    void DoInsertValue(PropertyListRef* position, const PropertyListRef& value); // 0x004b6000
};

inline EA::Random::RandomLinearCongruential::RandomLinearCongruential(unsigned int seed) { SetSeed(seed); }
inline SP::eModelType SP::cSPEditorModel::GetModelType() { return mModelType; }
inline SP::cSPPaletteItem::eItemType SP::cSPPaletteItem::GetItemType() const { return mItemType; }

// @ 0x004b4930
bool SP::cSPEditorPaintThemeRetail::ExtractRegionPaintData(SP::cSPEditorModel* model, SP::cSPPalette* palette, uint32_t seed)
{
    // Locals named to reproduce /Od stack-slot order (od_names.py):
    // top scope: p30=cursor, v=rng, t32=item, t21=paintIds, n30=props, b=effects, owner=modelKind, obj=paintCount
    // j-loop:    p14=pick, p6=flags, p10=colorA, p21=pl, n6=flagCount, p22=colorB, p24=next
    uint32_t owner = FUN_004bb860(model->GetModelType());
    if (SP::cSPEditorPaintTheme::IsRegionPaintType(owner))
        return ExtractFromModel(model);
    if (!SP::cSPEditorPaintTheme::IsSkinPaintType(owner))
        return false;

    UInt32Vector20 b((EmptyAlloc004b4930()));
    if (mResourceType == 0x2399be55u) {
        b.push_back(0xc862f28fu);
        b.push_back(0x3a53cb54u);
        b.push_back(0xb833bbdau);
    } else if (mResourceType == 0x24682294u || mResourceType == 0x476a98c7u) {
        b.push_back(0xa294caf0u);
        b.push_back(0xb12297cfu);
        b.push_back(0x4b7b4536u);
    }

    PropertyListVec20 n30((EmptyAlloc004b4930()));
    for (uint32_t i = 0; i < b.size(); ++i) {
        PropertyListRef list;
        SP::PropertyManager()->GetPropertyList(b.mpBegin[i], MakePropGroup_004b4930(0x6a, 0x6f), OutParam_004b4930(list));
        if (list.mpObject)
            n30.push_back(list);
    }

    EA::Random::RandomLinearCongruential v(0xffffffffu);
    v.SetSeed(seed);

    UInt32Vector20 t21((EmptyAlloc004b4930()));
    PaletteCursorRef p30(new("Editor", 0, 0, 0, 0) PaletteCursor());
    if (!p30.mp)
        return false;

    p30.mp->SetPalette(palette);
    SP::cSPPaletteItem* t32 = p30->First(0, 0, 0, 0);
    while (t32) {
        if (t32->GetItemType() == SP::cSPPaletteItem::kBlockPaint) {
            EA::ResourceMan::Key key = t32->mItemKey;
            t21.push_back(key.mInstance);
        }
        t32 = p30->Next(0, 0, 0, 0);
    }
    p30.mp->Finish();

    uint32_t obj = t21.size();
    for (uint32_t j = 0; j < n30.size(); ++j) {
        const cSPColorRGB& p10 = model->GetSkinColor(j);
        uint32_t p24 = (j + 1) % n30.size();
        const cSPColorRGB& p22 = model->GetSkinColor(p24);
        uint32_t p14 = 0;
        if (obj > 0) {
            uint32_t idx = v.RandomUint32Uniform(obj);
            p14 = t21.at(idx);
        }
        PropertyListRef p21(n30[j]);
        uint8_t* p6 = 0;
        int n6 = 0;
        FUN_006a0760(p21.mpObject, 0xf21a7bdc, &n6, &p6);
        for (int k = 0; k < n6; ++k) {
            if (p6[k] == 1) {
                SP::tSPEditorPaint entry;
                entry.mPaint = p14;
                entry.mColor1 = p22;
                entry.mColor2 = p10;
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

// The mapped value of PaintModelTree (map<uint32_t, vector<PaintRegionMap>>): zeroed inline by its
// default constructor, copied by 0x004b63b0 and destroyed by 0x004b5610.
struct PaintModelVec {
    PaintRegionMap* mpBegin;
    PaintRegionMap* mpEnd;
    PaintRegionMap* mpCap;
    uint32_t mAllocator[2];                                                 // allocator, not set by the default constructor
    PaintModelVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    PaintModelVec(const PaintModelVec& x);                                  // 0x004b63b0
    ~PaintModelVec();                                                       // 0x004b5610
};
struct PaintModelPair {
    uint32_t first;
    PaintModelVec second;
    PaintModelPair(const uint32_t& k, const PaintModelVec& v) : first(k), second(v) {}
};
struct PaintModelTreeOps : public PaintRbTreeBase {
    // The 8-byte result slot retail reserves is an (iterator, bool) pair; only the iterator is read.
    struct InsertResult { PaintRbIter first; bool second; InsertResult() {} };
    InsertResult* InsertValue(InsertResult* out, PaintRbIter pos, const PaintModelPair& value);   // 0x004b59e0
};

// @ 0x004b5080
// map::operator[]: find the key's lower bound and insert (key, empty vector) when it is missing.
PaintMapVector* PaintModelTree::FindOrInsert(const uint32_t* key)
{
    PaintRbIter found;
    LowerBound(&found, key);
    PaintRbIter end;
    end.Assign(&mAnchor);
    if (found == end || ((UIntTree0*)this)->mCompare(*key, (const uint32_t&)(*found).first)) {
        found = ((PaintModelTreeOps*)this)->InsertValue(&static_cast<PaintModelTreeOps::InsertResult&>(PaintModelTreeOps::InsertResult()), found, PaintModelPair(*key, PaintModelVec()))->first;
    }
    ScratchSlots<18>();                              // unused /Od frame
    return (PaintMapVector*)(found.Value() + 1);
}

// @ 0x004b5160
uint32_t* PaintRbTreeOps::FindOrInsert28(const uint32_t* key)
{
    PaintRbIter found;
    LowerBound(&found, key);
    PaintRbIter end;
    end.Assign(&mAnchor);
    if (found == end || ((UIntTree0*)this)->mCompare(*key, (const uint32_t&)(*found).first)) {
        struct Pair28 {
            PaintPayload28 first;
            uint32_t second;
            __forceinline Pair28(const PaintPayload28& k, const uint32_t& s) : first(k), second(s) {}
        };
        uint32_t zero = 0;
        Pair28 value(*(const PaintPayload28*)key, zero);
        found = *InsertVal28(&static_cast<PaintRbIter&>(PaintRbIter()), found, &value.first);
    }
    ScratchSlots<4>();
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
    if (found == end || key->LessThan((const ColorKey*)&(*found).first)) {
        struct ColorAreaNodeVal {
            ColorKey mColor;
            float mArea;
        };
        float zero = 0.0f;
        ColorAreaNodeVal value;
        value.mColor.x = key->x;
        value.mColor.y = key->y;
        value.mColor.z = key->z;
        value.mArea = zero;
        found = InsertFloat(found, &value);
    }
    return &(*found).second;
}

// ---- 0x004b5440: byte-exact shape lifted from match/slices/s004b5440/s004b5440.cpp ----
struct il2c_vc0_004b5440 {
    virtual void s0();
    virtual void s1();
};
struct FreeVecCall_004b5440_s { int FUN_00425990(); };
#pragma pack(push, 1)
struct Fr0_004b5440_s {
    int dead0[3];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
__forceinline void il2c_d_FUN_00f47380_004b5440(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }

struct D_004b5440 { void FUN_004b5440(); };
// @ 0x004b5440
void D_004b5440::FUN_004b5440()
{
    Fr0_004b5440_s fb;
    fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l8 = (int)(int)*(int*)(char*)(int)this;
    for (; (unsigned int)fb.v_l8 < (unsigned int)fb.v_l12; fb.v_l8 = fb.v_l8 + 4) {
        if ((int)*(int*)(char*)fb.v_l8 != 0) {
            ((il2c_vc0_004b5440*)(int)*(int*)(char*)fb.v_l8)->s1();
        }
        il2c_d_FUN_00f47380_004b5440(fb.v_l8, 0);
    }
    ((FreeVecCall_004b5440_s*)(int)this)->FUN_00425990();
    return;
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

extern "C" void __cdecl FUN_00f47380(unsigned int);                          // 0x00f47380 (CRT delete)
struct PaintMapVectorFree_004b5610 { int FUN_004b6450(); };                  // 0x004b6450
__forceinline void FreeEntryBuffer_004b5610(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }
#pragma pack(push, 1)
struct PaintMapVectorFrame_004b5610 {
    int dead0[3];
    int v_l28;
    int v_l24;
    int dead1[3];
    int v_l8;
};
#pragma pack(pop)

struct D_004b5610 { void FUN_004b5610(); };
// @ 0x004b5610
void D_004b5610::FUN_004b5610()
{
    PaintMapVectorFrame_004b5610 fb;
    fb.v_l28 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l24 = (int)(int)*(int*)(char*)(int)this;
    for (; (unsigned int)fb.v_l24 < (unsigned int)fb.v_l28; fb.v_l24 = fb.v_l24 + 284) {
        fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
        for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 32) {
        }
        ((D_00455290*)fb.v_l24)->FUN_00455290();
        FreeEntryBuffer_004b5610(fb.v_l24, 0);
    }
    ((PaintMapVectorFree_004b5610*)(int)this)->FUN_004b6450();
    return;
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
    CalculateEditorValidity(out, this, sBits860, stopOnFirstFailure);
    return out;
}

// ---- 0x004badd0: load an editor model from a resource key ----
struct LoadedResource {
    virtual void v00();
    virtual void Release();                                               // +4
};
struct LoadResourceMgr {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual bool GetResource(const EA::ResourceMan::Key* key, LoadedResource** out, int a, int b, int c, int d);   // +0xc
};
struct ModelRefCount {
    void* vptr;
    int mnRefCount;
    int AddRef() { return ++mnRefCount; }
};
struct LoadedEditorModel {
    void* vptrNameProvider;                                               // +0x00
    ModelRefCount mRefCount;                                              // +0x04
    char pad0c[0x58 - 0x0c];
    uint32_t mModelType;                                                  // +0x58
    char pad5c[0xe0 - 0x5c];
    LoadedEditorModel();                                                  // 0x004ab690
    bool LoadFromBinary(LoadedResource* stream);                          // 0x004ae3b0
};

// @ 0x004badd0
extern "C" bool ApplyPaintThemeStub(const EA::ResourceMan::Key* key, LoadedEditorModel** outModel, EditorValidityBits* outValidity) throw(...)
{
    struct RC : ModelRefCount {
        __forceinline int AddRef2() { return mnRefCount++ + 1; }
    };
    struct Tmp : EditorValidityBits {
        __forceinline Tmp() {}
    };
    struct MV : LoadedEditorModel {
        __forceinline uint32_t GetType() { return mModelType; }
    };
    struct StreamRef {
        LoadedResource* p;
        __forceinline StreamRef() : p(0) {}
        __forceinline ~StreamRef() { if (p) p->Release(); }
        __forceinline void Reset() {
            if (p) {
                LoadedResource* t = p;
                p = 0;
                t->Release();
            }
        }
        __forceinline operator LoadedResource*() const { return p; }
    };
    struct ModelRef {
        LoadedEditorModel* p;
        __forceinline ModelRef(LoadedEditorModel* m) : p(m) { if (p) ((RC*)&p->mRefCount)->AddRef2(); }
        __forceinline ~ModelRef() { if (p) ((EA::RefCountTemplate<int>*)&p->mRefCount)->Release(); }
        __forceinline LoadedEditorModel* operator->() const { return p; }
        __forceinline LoadedEditorModel* Detach() { LoadedEditorModel* t = p; p = 0; return t; }
    };
    LoadResourceMgr* mgr = (LoadResourceMgr*)SP::ResourceManager();
    StreamRef stream;
    if (mgr) {
        stream.Reset();
        if (mgr->GetResource(key, &stream.p, 0, 0, 0, 0)) {
            ModelRef model(new(kEditorAllocName, 0, 0, 0, 0) LoadedEditorModel);
            if (model->LoadFromBinary(stream)) {
                uint32_t type = FUN_004bb860(((MV*)model.operator->())->GetType());
                if (type == key->mType || (type == 0x438f6347 && key->mType == 0x2b978c46)) {
                    *outModel = model.Detach();
                    if (outValidity) {
                        EditorResourceValidity* validity = (EditorResourceValidity*)QueryA((Unknown**)&stream.p);
                        if (validity) {
                            *outValidity = *validity->GetValidity(&(Tmp&)Tmp(), false);
                        }
                    }
                    ScratchSlots<6>();
                    return true;
                }
            }
        }
    }
    return false;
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

// globals this file uses, with the values the game starts with
cSPColorRGB gDefaultSkinColor;  // 0x015d6b98
