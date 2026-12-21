// src/game/SPBake/SPEditorValidity.cpp -- migrated from slice(s) s004ecec0, s004e88a0, s00f3b0c0, s004f6630, s004f56f0, s004f3de0, s004f3c50, s004f2d40, s004f1ff0, s004f1350, s004f01f0, s004ef880, s004ee9b0, s004eda30, s004ebe20, s004eb270, s004ea310, s004e95e0 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorValidity.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/ResourceMan/Key.h"
#include "EA/IO/FileStream.h"
#include "EA/ResourceMan/Manager.h"
#include "SP/cSPPalette.h"
#include "EA/Variant.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/Swarm/cIVisualEffect.h"
#include <string.h>
#include "sse_helpers.h"
#include <wchar.h>
#include <new>
#include "SP/cDirectPropertyList.h"
#include "cSPBoundingBox.h"
#include "cSPVector3.h"
#include "SP/cEditorResource.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPEditorModelValidity.h"
#include "SP/eModelType.h"
#include "eastl/vector.h"
#include "eastl/allocator.h"
using eastl::sp_vector_allocator;
#include "eastl/map.h"
using eastl::rbtree_node_base;
#include "hkMonitorStreamAnalyzer.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/Accessor.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
using SP::cEditorResource;
struct T12;
struct Triple_004e19a0;
struct TripleVector_004e19a0 {  // defined in SPGonzago/SPTribeTool.cpp
    void push_back(Triple_004e19a0 const&);  // 0x004e19a0
};
struct EditorObject {  // defined in SPBake/SPEditorBaker.cpp
    int GetField78();  // 0x00414e10
};
struct cSPBoundingBox_s0043_e3f0 {  // defined in SPBake/SPEditorBlock.cpp
    void Add(cSPBoundingBox_s0043_e3f0 const&);  // 0x0043f050
};
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct OwnPtrV1 {  // defined in SPGonzago/SPBlobShadow.cpp
    OwnPtrV1* Reset();  // 0x0041d870
};
struct WString_s0042_dee0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void reserve(unsigned int);  // 0x0042e610
};
struct Transform;
struct VectorU32 {  // defined in SPBake/SPEditorResource.cpp
    bool empty() const;  // 0x00526430
};
struct Vector3_s0040_a9c0;
extern "C" float VectorLength(Vector3_s0040_a9c0 const*) throw(...);  // 0x0040ae50
struct Mat3Target;
struct Matrix3;
extern "C" Mat3Target* Matrix3_Transposed(Mat3Target*, Matrix3 const*) throw(...);  // 0x0041ded0
struct Unknown;
void* QueryA(Unknown**);  // 0x00421eb0
struct Flags128;
bool FUN_004eda30(char*, int, Flags128*);  // 0x004eda30
struct cSPVector3;
namespace SP { extern "C" bool GetPropertyAsVector3(SP::cPropertyList const*, unsigned int, cSPVector3*) throw(...); }  // 0x006a1110
struct IPropertyMap;
extern "C" bool TryGetUIntProperty(IPropertyMap*, unsigned int, unsigned int*) throw(...);  // 0x00410370
namespace eastl { class allocator; }
namespace SP { extern "C" bool GetPropertyAsString16(SP::cPropertyList const*, unsigned int, eastl::basic_string<wchar_t, eastl::allocator>*) throw(...); }  // 0x006a1400
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
struct cSPVector3_s0049_ecf0;
struct cSomeTracker;
void FUN_49ef80(cSomeTracker*, cSPVector3_s0049_ecf0*);  // 0x0049ef80
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10
struct Model;
struct ValidityBits_s004e_e9b0;
bool TestLimbs(Model*, ValidityBits_s004e_e9b0*);  // 0x004ed320
typedef hkMonitorStreamAnalyzer::Node Node;

int g_15daa00 = 0;                        // 0x015daa00 (property group of the editor's lists)

struct Vec3G4f { float x, y, z; Vec3G4f() {} Vec3G4f(const Vec3G4f& o) : x(o.x), y(o.y), z(o.z) {} Vec3G4f& operator=(const Vec3G4f& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Mat3G4f { float m[9]; };
extern "C" const Vec3G4f gDefaultSocketOffset;   // 0x015dabac
extern const float g_13eb1bc;                // -1.0f
extern const float g_13ec4cc = 0.06f;                // 0.06f
extern const float g_13ec4c8 = -0.19f;                // -0.19f
extern const float g_13ec4c4 = -0.07f;                // -0.07f
extern const float g_13ec484 = -0.35f;                // -0.35f
extern const float g_13ec4c0 = 0.19f;                // 0.19f
extern const float g_13ec4bc = 0.07f;                // 0.07f
extern const float g_144359c = 0.03f;                // 0.03f
extern const float g_1485378;                // 0.0f
extern const float DAT_01471064;                // 0.5f  // 0x01471064
extern const float g_13f108c = 1.2f;                // 1.2f

extern const float g_1485720;                // 1.0f

// ---- helpers shared by the model-budget functions 0x004f1ff0 .. 0x004f3650
struct PropertyG4f {                         // property record: type tag at +0x12 (9 = int)
    char pad[0x12];
    unsigned short mType;
};
struct PropListG4f {                         // reference-counted property list
    virtual void AddRef();                   // +0x00
    virtual void Release();                  // +0x04
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8();
    virtual bool GetProp(uint32_t id, PropertyG4f** out);   // +0x24
};
struct PropListPtrG4f {
    PropListG4f* mp;
    PropListPtrG4f(PropListG4f* p) : mp(p) { if (mp) mp->AddRef(); }
    ~PropListPtrG4f() { if (mp) mp->Release(); }
    PropListG4f** operator&() { if (mp) { PropListG4f* t = mp; mp = 0; t->Release(); } return &mp; }
    PropListG4f** ResetOut();                // 0x0041d870 (out of line)
    PropListPtrG4f() : mp(0) {}
    PropListG4f* get() { return mp; }
    PropListG4f** Out() { return ResetOut(); }
};
struct PropMgrG4f {
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03();
    virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07();
    virtual void m08(); virtual void m09(); virtual void m10();
    virtual void GetList(int first, int second, PropListG4f** out);   // +0x2c
    virtual bool GetListByKey(uint32_t key, PropListG4f** out);        // +0x30
};
PropMgrG4f* GetPropMgrG4f();                 // 0x0067de30
struct EntryG4f {                            // one 0x1d8-byte model entry (SP::cSerializedEditorBlock)
    int mKeyA;                               // +0x00 group
    int mKeyB;                               // +0x04 instance
    int mParent;                             // +0x08 parent index
    int mGroupIndex;                         // +0x0c symmetric index
    float mScale;                            // +0x10 uniform scale
    Vec3G4f mPosition;                       // +0x14
    char pad20[0x38 - 0x20];
    Mat3G4f mBaseOrientation;                // +0x38
    Mat3G4f mUserOrientation;                // +0x5c
    uint8_t mSnapped;                        // +0x80
    uint8_t mFlag81;                         // +0x81
    char pad82[0x8c - 0x82];
    float mBaseJointScale;                   // +0x8c
    int mNumHandles;                         // +0x90
    float mHandlePositions[8];               // +0x94
    uint32_t mHandleAnimations[8];           // +0xb4
    char padD4[0x1d8 - 0xd4];
    EntryG4f(const EntryG4f& src);           // 0x004721e0
};
struct EntryVecG4f { EntryG4f* mBegin; EntryG4f* mEnd; EntryG4f& operator[](int i) { return mBegin[i]; } };
struct ModelG4f {
    char pad00[0x18];
    uint32_t mTypeId;                        // +0x18
    char pad1c[0x98 - 0x1c];
    EntryVecG4f mEntries;                    // +0x98
};
inline bool GetIntProp(PropListG4f* list, uint32_t id, int& out)
{
    if (list == 0)
        return false;
    PropertyG4f* prop;
    if (list->GetProp(id, &prop) && prop->mType == 9) {
        out = *((EA::Variant*)prop)->GetInt();
        return true;
    }
    return false;
}


// ---- items of slice s004e95e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct DeclareParam { int key; int a; int b; };
struct Manager {
virtual void m00();
virtual void m01();
virtual void m02();
virtual void m03();
virtual void m04();
virtual void m05();
virtual void m06();
virtual void m07();
virtual void m08();
virtual void m09();
virtual void m10();
virtual void m11();
virtual void m12();
virtual void m13();
virtual void m14();
virtual void m15();
virtual void m16();
virtual void m17();
virtual void m18();
virtual void m19();
virtual void m20();
virtual void m21();
    virtual void* Find(int a, int b); // +0x58
};
struct Vec { };
void* GetMgr401010();                                            // 0x00401010
void* GetManager67dcd0();                                        // 0x0067dcd0
bool GetPropertyAsKeyArray(void* holder, int key, int* count, void** array); // 0x006a0ae0
void* operator new(uint32_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
struct Iface {
    virtual void v00();
    virtual void AddRef();   // +4
    virtual void Release();  // +8
};
struct PaletteIter : Iface {
    char pad[0x1c];
    PaletteIter();
    void SetPalette(void* p);              // 0x005c7bc0
    void* GetFirst(int, int, int, int);    // 0x005c7e80
    void* GetNext(int, int, int, int);     // 0x005c7e20
};
struct cSPPalette : Iface {
    char pad[0x3c];
    cSPPalette();
    bool Init(void* a, int b, int c, int d, int e, int f, int g); // 0x005c6340
};
struct ResourceMgr {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void FindResource(void* key, void** out, int, int, int, int); // +0xc
};
extern DeclareParam g_15dacc8;
extern DeclareParam g_15dabcc;
void FUN_004e9ca0(Vec* out);
extern DeclareParam g_15dacc8;
extern DeclareParam g_15dabcc;
// ---- items of slice s004e95e0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern DeclareParam g_15dacc8;
extern DeclareParam g_15dabcc;

// ---- items of slice s004ea310 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 class sp_vector_allocator; 
}
struct FlagWord {
    unsigned int a : 8;
    unsigned int b : 8;
    unsigned int c : 8;
    unsigned int d : 6;
    unsigned int e : 2;
};
void operator delete[](void* p);
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
struct Alloc { Alloc() {} };
struct ResourceKey {
    uint32_t instance, type, group;
    ResourceKey() : instance(0), type(0), group(0) {}
};
struct VectorBase {
    ResourceKey* mpBegin;
    ResourceKey* mpEnd;
    ResourceKey* mpCapacity;
    uint32_t mAllocator;
    ~VectorBase()
    {
        if (mpBegin) {
            unsigned n = (mpCapacity - mpBegin) * sizeof(ResourceKey);
            ResourceKey* p = mpBegin;
            if (((int*)p)[-1] != 0) {
                ResourceKey* q = p;
                operator delete[](q);
            }
        }
    }
};
struct VSet : VectorBase {
    uint32_t mPadding;
    VSet(const Alloc& a = Alloc());   // 0x00540470
    ~VSet() { for (ResourceKey* p = mpBegin; p < mpEnd; ++p) {} }
    ResourceKey* begin() { ResourceKey* it = mpBegin; return it; }
    int size() { return mpEnd - mpBegin; }
    ResourceKey* data() { return mpBegin; }
    ResourceKey* end() { ResourceKey* it = mpEnd; return it; }
};
struct Iface_s004e_a310 {  // Release at +4
    virtual void v0();
    virtual void Release();
};
struct PaletteMgr {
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
    virtual void GetConfig(int cfg, int key, int* out); // +0x2c
    virtual void v12();                                 // +0x30
    virtual void StoreProperties(void* list, int instance, uint32_t group); // +0x34
};
struct Variant {
    uint32_t mData[4];
    unsigned short mnFlags;
    unsigned short mnType;
    // Key-array property (type 0x20), by reference/copy depending on `byCopy`.
    __forceinline Variant(const ResourceKey* data, unsigned count, unsigned short base = 0x80, bool byCopy = true)
        : mnFlags(0), mnType(0)
    {
        if (byCopy)
            Set(0x20, base | 0x10 | 8, data, sizeof(ResourceKey), count);
        else
            Set(0x20, base | 0x20, data, sizeof(ResourceKey), count);
    }
    ~Variant() { if (mnFlags & 4) ((EA::Variant*)this)->Destruct(false); }
    void Set(unsigned short type, int flags, const void* data, unsigned size, unsigned count);   // 0x0093dd80
};
struct cPropertyList {
    virtual void AddRef();     // +0x00
    virtual void Release();    // +0x04
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void AddProperty(uint32_t id, const Variant* v);   // +0x14
    char pad[0x38 - 4];
    cPropertyList();           // Editor::cPropertyList::cPropertyList, 0x006a1c40
};
struct PropList { virtual void AddRef(); virtual void Release(); };   // the config property list (slot 4 = Release)
struct PropListRef {
    PropList* mpObject;
    PropListRef() : mpObject(0) {}
    ~PropListRef() { if (mpObject) mpObject->Release(); }
    PropList** AsPPVoidParam();   // 0x0041d870
    PropList** operator&() { return AsPPVoidParam(); }
};
struct ListRef {
    cPropertyList* mpObject;
    ListRef(cPropertyList* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~ListRef() { if (mpObject) mpObject->Release(); }
    cPropertyList* get() { return mpObject; }
    cPropertyList* operator->() { return mpObject; }
};
struct ResMgr {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void Write(cPropertyList* list, int a, int area, int b, int c);   // +0x20
};
ResMgr* GetResourceMgr();                       // 0x0067dcd0
int GetSaveArea(int id);                        // 0x006b1f90 (cdecl)
void FUN_004e9fc0(const ResourceKey* key, VSet* out, int kind);   // 0x004e9fc0
void FUN_004ea190(int id, VSet* out, int flag);                    // 0x004ea190
void AddSpecialPaints(int id, VSet* out, int flag);                // 0x004ea310
namespace eastl {
void sort(ResourceKey* first, ResourceKey* last);                  // 0x004f6b70
}
namespace eastl {
ResourceKey* unique(ResourceKey* first, ResourceKey* last);        // 0x004f6830
}
static inline uint32_t MakeFlags(unsigned a, unsigned b, unsigned c)
{
    FlagWord f = {0};
    f.e = 1;
    f.c = c;
    f.b = b;
    f.a = a;
    return *(uint32_t*)&f;
}
// ---- items of slice s004ea310 end

// ---- items of slice s004eb270 begin (TODO(rewrite): local stubs, replace by canonical classes)
void FUN_004ea920(int, int, int);
struct Elem16 { DeclareParam k; int extra; };
extern "C" bool FUN_004eb930(const DeclareParam& a, const DeclareParam& b) throw(...);  // 0x004eb930 (defined below; used by a stub's inline body)
static inline bool operator==(const Elem16& a, const Elem16& b)
{
    return FUN_004eb930(a.k, b.k) && a.extra == b.extra;
}
static __forceinline bool GetBit(const uint32_t* p, uint32_t i)
{
    uint32_t w;
    bool r;
    if (i < 0x80) {
        w = p[i / 32];
        r = (w & (1u << (i % 32))) != 0;
    } else {
        r = false;
    }
    return r;
}
static __forceinline uint32_t* WordPtr(uint32_t* p, uint32_t i)
{
    return &p[i / 32];
}
static __forceinline void SetBit(uint32_t* p, uint32_t i, bool v)
{
    if (i < 0x80) {
        if (v)
            *WordPtr(p, i) |= 1u << (i % 32);
        else
            *WordPtr(p, i) &= ~(1u << (i % 32));
    }
}
// ---- items of slice s004eb270 end

// ---- items of slice s004ebe20 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PropertyList {
    virtual int AddRef();                  // +0
    virtual int Release();                 // +4
};
struct PropertyListPtr {                   // EA intrusive_ptr<PropertyList>
    PropertyList* mpObject;
    PropertyListPtr() : mpObject(0) {}
    explicit PropertyListPtr(PropertyList* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~PropertyListPtr() { if (mpObject) mpObject->Release(); }
    PropertyListPtr& Reset();              // 0x0041d870 (out of line)
    PropertyListPtr& ResetInline()
    {
        if (mpObject) {
            PropertyList* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return *this;
    }
    PropertyList* get() const { return mpObject; }
    PropertyListPtr& Out() { return Reset(); }
};
struct cPropManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyListPtr& pDst);   // +0x2c
    virtual bool GetGlobalPropertyList(uint32_t instanceID, PropertyListPtr& pDst);               // +0x30
};
struct WString16 {                         // eastl::basic_string<wchar_t>
    uint32_t mData[4];
    void push_back(wchar_t c);             // 0x004f6510
    unsigned find(wchar_t c, unsigned pos) const;   // 0x004f6ab0
};
// characters a name may not contain (the validity list's extra characters plus '"' and '#')
WString16 sInvalidNameChars;
// property group the editor model configs live in
uint32_t gEditorConfigGroup;
// model type ids of the editor models
extern const uint32_t kEditorModelTypes[27] = {
    0xdfad9f51, 0x9ea3031a, 0x372e2c04, 0xccc35c46, 0x65672ade, 0x4178b8e8, 0x99e92f05, 0x4e3f7777,
    0x47c10953, 0x72c49181, 0x7d433fad, 0x8f963dcb, 0x441cd3e6, 0xf670aa43, 0x2a5147a9, 0x1a4e0708,
    0x9ad7d4aa, 0x1f2a25b6, 0x449c040f, 0xc0b74287, 0xbc1041e6, 0xc15695da, 0x2090a11b, 0x98e03c0d,
    0xbcd73e89, 0xb8669ec9, 0x37148141};
struct ValidityBits {                      // eastl::bitset<128>
    uint32_t mWord[4];
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    __forceinline void set(uint32_t i, bool value = true)
    {
        if (i < 128) {
            if (value)
                DoGetWord(i) |= (1u << (i % 32));
            else
                DoGetWord(i) &= ~(1u << (i % 32));
        }
    }
    void operator|=(const ValidityBits& x)
    {
        for (uint32_t i = 0; i < 4; i++)
            mWord[i] |= x.mWord[i];
    }
    ValidityBits& flip();                  // 0x004f65d0 (out of line)
};
struct KeyVector;
struct KeyMap {                            // eastl::map<uint32_t, vector<ResourceKey-ish>>
    KeyVector& operator[](const uint32_t& key);   // 0x004f6720
};
struct cDirectPropertyList;
template <int N> inline void ScratchSlots_s004e_be20() { uint32_t s[N]; }
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
bool GetPropertyAsIntArray(PropertyList* p, uint32_t id, uint32_t* count, int** out);  // 0x006a07d0
}
namespace SP {
}
namespace SP {
extern cDirectPropertyList* sAppProperties;                                            // 0x015fd918
}
namespace SP {
inline void CheckAppProperties() { cDirectPropertyList* pAppProps = sAppProperties; }
}
namespace SP {
namespace Editor {
}
}
namespace SP {
namespace EditorValidity {
void ReadKeysFromFile(uint32_t instanceID, KeyVector& dst);                           // 0x004eb270
}
}
namespace SP {
namespace EditorValidity {
void ExpandValidity(ValidityBits* bits);                                               // 0x004eba00
}
}
namespace SP {
namespace EditorValidity {
bool sInitialized = false;                  // 0x015da6e4
}
}
namespace SP {
namespace EditorValidity {
uint32_t sValidityVersion = 0;          // 0x015da6e0
}
}
namespace SP {
namespace EditorValidity {
extern "C" { ValidityBits DAT_015da784; }              // 0x015da784
}
}
namespace SP {
namespace EditorValidity {
extern ValidityBits sBits7c4;              // 0x015da7c4
}
}
namespace SP {
namespace EditorValidity {
extern ValidityBits sBits9c8;              // 0x015da9c8
}
}
namespace SP {
namespace EditorValidity {
extern ValidityBits sBits8e0;              // 0x015da8e0
}
}
namespace SP {
namespace EditorValidity {
extern ValidityBits sBitsb94;              // 0x015dab94
}
}
namespace SP {
namespace EditorValidity {
extern "C" { ValidityBits g_d40; }              // 0x015daa40
}
}
namespace SP {
namespace EditorValidity {
extern "C" { ValidityBits g_mec; }              // 0x015da7ec
}
}
namespace SP {
namespace EditorValidity {
extern ValidityBits sBitsc10;              // 0x015dac10
}
}
namespace SP {
namespace EditorValidity {
extern ValidityBits sBitsb18;              // 0x015dab18
}
}
namespace SP {
namespace EditorValidity {
extern ValidityBits sBits80c;              // 0x015da80c
}
}
namespace SP {
namespace EditorValidity {
extern "C" ValidityBits sBits860;              // 0x015da860
}
}
namespace SP {
namespace EditorValidity {
extern KeyMap sLegalParts;                 // 0x015da960
}
}
namespace SP {
namespace EditorValidity {
extern KeyMap sLegalPaints;                // 0x015da884
}
}
// ---- items of slice s004ebe20 end

// ---- items of slice s004eda30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t kReservedName[];     // 0x13ec468
#pragma intrinsic(wcscmp)
struct Flags128 {
    uint32_t mWord[4];
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    __forceinline void set(uint32_t i, bool value) {
        if (i < 128) {
            if (value) DoGetWord(i) |= 1u << (i % 32);
            else DoGetWord(i) &= ~(1u << (i % 32));
        }
    }
};
struct EntryVec { char* mpBegin; char* mpEnd; };
struct IRef {
    virtual void AddRef();     // +0
    virtual void Release();    // +4
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool Has(uint32_t id);                     // +0x1c
    virtual void v8();
    virtual bool Get(uint32_t id, void** ppProp);      // +0x24
};
struct ResPtr {
    IRef* mp;
    ResPtr(IRef* p) : mp(p) { if (mp) mp->AddRef(); }
    ~ResPtr() { if (mp) mp->Release(); }
    IRef** GetAddr();          // 0x41d870
    IRef** operator&() { return GetAddr(); }
};
struct ResEntry { int a; int b; uint32_t rest[(0x1d8 - 8) / 4]; ResEntry(const ResEntry& src); };   // 0x4721e0 copy ctor
struct PropMgr {
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03();
    virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07();
    virtual void m08(); virtual void m09(); virtual void m10();
    virtual int GetResource(int b, int a, IRef** out);    // +0x2c
};
bool GetBoolProperty(IRef* p, uint32_t id, bool* out);   // 0x407190
struct PropVal {
    char pad[0x12]; unsigned short type;
};
struct PVSlot { int pad; PropVal* p; };
// ---- items of slice s004eda30 end

// ---- items of slice s004ee9b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float __cdecl sqrtf(float);
struct Property {
    char pad[0x12];
    uint16_t mType;                 // +0x12 (1 = bool, 0xd = float)
    bool* GetBool();                // 0x0041e920
};
struct PropertyList_s004e_e9b0 {
    virtual int Release_();         // 0
    virtual int Release();          // +4
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, Property*& out);   // +0x24
};
struct PropListRef_s004e_e9b0 {
    PropertyList_s004e_e9b0* mp;
    PropListRef_s004e_e9b0() : mp(0) { if (mp) mp->Release_(); }
    ~PropListRef_s004e_e9b0() { if (mp) mp->Release(); }
    PropListRef_s004e_e9b0* operator&();       // 0x0041d870 (releases old, returns this)
};
struct PropertyManager_s004e_e9b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual void GetPropertyList(uint32_t type, uint32_t group, PropListRef_s004e_e9b0* out);   // +0x2c
};
struct EntryOwner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual PropertyList_s004e_e9b0* GetPropertyList(uint32_t instance, uint32_t group);   // +0x58
};
struct Vec3f {
    float v[3];
    float operator[](int i) const { return v[i]; }
};
struct LimbEntry {                  // 0x1d8 bytes
    uint32_t group;                 // +0x00
    uint32_t instance;              // +0x04
    int      parent;                // +0x08
    char     pad0[8];
    Vec3f    pos;                   // +0x14
    char     pad1[0x1d8 - 0x20];
};
struct LimbVec {
    LimbEntry* mpBegin;
    LimbEntry* mpEnd;
    LimbEntry& operator[](int i) { return mpBegin[i]; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct Model {
    char pad0[0x18];
    uint32_t modelType;             // +0x18
    char pad1[0x98 - 0x1c];
    LimbVec mLimbs;                 // +0x98
};
struct ValidityBits_s004e_e9b0 {               // bitset<128>
    uint32_t w[4];
    __forceinline void set(unsigned pos, bool val)
    {
        if (pos < 0x80) {
            if (val) {
                uint32_t* p = &w[pos >> 5];
                *p |= 1u << (pos % 32);
            } else {
                uint32_t* p = &w[pos >> 5];
                *p &= ~(1u << (pos % 32));
            }
        }
    }
};
EntryOwner* FUN_00401010();                                         // 0x00401010
PropertyList_s004e_e9b0* FUN_004ee930(int idx, Model* model);                   // 0x004ee930
void GetBoolProperty(PropertyList_s004e_e9b0* pl, uint32_t id, bool& dst);      // 0x00407190
PropertyManager_s004e_e9b0* PropertyManager_Get();                              // 0x0067de30 (SP::PropertyManager)
// ---- items of slice s004ee9b0 end

// ---- items of slice s004ef880 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_ProfileTick;                          // 0x015fd918
struct ValidityBits_s004e_f880 {
    uint32_t mWord[4];
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    __forceinline ValidityBits_s004e_f880& set(uint32_t i, bool value) {
        if (i < 128) {
            if (value)
                DoGetWord(i) |= (1u << (i % 32));
            else
                DoGetWord(i) &= ~(1u << (i % 32));
        }
        return *this;
    }
};
struct RefCounted {
    virtual int AddRef();
    virtual int Release();
};
template<class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T** GetAddress();               // @ 0x0041d870
    T** AsPPointer() { return GetAddress(); }
};
struct Property_s004e_f880 {
    char pad[0x12];
    uint16_t mType;                 // +0x12 (1 = bool)
    bool* GetBool();                // @ 0x0041e920
};
struct cPropertyList_s004e_f880 : RefCounted {
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool GetProperty(uint32_t id, Property_s004e_f880*& out);   // +0x24
};
struct ProfileScope {
    void* mTick;
    ProfileScope(void* t) : mTick(t) {}
};
inline void TouchProfileTick() { ProfileScope scope(g_ProfileTick); }   // value read, then discarded
inline void GetPropertyBool(cPropertyList_s004e_f880* pList, uint32_t id, bool& dst) {
    Property_s004e_f880* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == 1)
        dst = *prop->GetBool();
}
typedef uint32_t PartPtr;
struct PartHandle {
    uint32_t mValue;
    operator uint32_t() const { return mValue; }
};
struct Elem16_s004e_f880 {
    PartPtr mKey;
    uint32_t pad[3];
};
inline bool operator==(const Elem16_s004e_f880& a, const PartPtr& b) { return a.mKey == b; }
struct Elem16Vec {
    Elem16_s004e_f880* mpBegin;
    Elem16_s004e_f880* mpEnd;
    Elem16_s004e_f880* begin() { return mpBegin; }
    Elem16_s004e_f880* end() { return mpEnd; }
    Elem16_s004e_f880* Find(PartHandle id);
};
struct Elem16Map {
    Elem16Vec& operator[](const uint32_t& key);      // @ 0x004f6720
};
Elem16Map g_AllowedParts;                     // 0x015da884
inline Elem16_s004e_f880* FindElem(Elem16_s004e_f880* first, Elem16_s004e_f880* last, PartPtr value) {
    while (first != last && !(*first == value))
        ++first;
    return first;
}
inline Elem16_s004e_f880* Elem16Vec::Find(PartHandle id) { return FindElem(begin(), end(), id.mValue); }
struct BlockKeySrc;
struct BlockKey {
    uint32_t mPartID;               // +0
    uint32_t mTypeID;               // +4
    BlockKey() {}
    BlockKey(const BlockKeySrc& s);
};
struct BlockKeySrc {
    uint32_t mTypeID;               // +0
    uint32_t mPartID;               // +4
    BlockKeySrc(uint32_t typeID, uint32_t partID) : mTypeID(typeID), mPartID(partID) {}
};
BlockKey::BlockKey(const BlockKeySrc& s) { mPartID = s.mPartID; mTypeID = s.mTypeID; }
struct BlockKeyElem {
    uint32_t mTypeID;               // +0
    uint32_t pad4;
    uint32_t mPartID;               // +8
    uint32_t padC;
    bool Matches(BlockKey k) { return mPartID == k.mPartID && mTypeID == k.mTypeID; }
};
struct BlockKeyElemVec {
    BlockKeyElem* mpBegin;
    BlockKeyElem* mpEnd;
    BlockKeyElem* begin() { return mpBegin; }
    BlockKeyElem* end() { return mpEnd; }
    BlockKeyElem* Find(BlockKey key);
};
struct BlockKeyMap {
    BlockKeyElemVec& operator[](const uint32_t& key);   // @ 0x004f6720
};
BlockKeyMap g_BlockKeys;      // 0x015da960
inline BlockKeyElem* FindBlockKey(BlockKeyElem* first, BlockKeyElem* last, BlockKey value) {
    while (first != last && !first->Matches(value))
        ++first;
    return first;
}
inline BlockKeyElem* BlockKeyElemVec::Find(BlockKey key) {
    return FindBlockKey(begin(), end(), key);
}
struct cEditorBlock {
    uint32_t mTypeID;               // +0
    uint32_t mPartID;               // +4
    uint32_t pad0[(0xd4 - 8) / 4];
    int mnPartCount;                // +0xd4
    uint32_t pad1[(0xf8 - 0xd8) / 4];
    uint32_t mPartIDs[1];           // +0xf8
    PartHandle GetPartID(int i) { PartHandle h = { mPartIDs[i] }; return h; }
    uint32_t pad2[(0x1d8 - 0xfc) / 4];
};
struct BlockVec {
    cEditorBlock* mpBegin;
    cEditorBlock* mpEnd;
};
struct cEditorModel {
    uint32_t pad0[6];
    uint32_t mModelType;            // +0x18
    uint32_t pad1;
    uint32_t mSlotIDs[3];           // +0x20
    PartHandle GetSlotID(int i) { PartHandle h = { mSlotIDs[i] }; return h; }
    uint32_t pad2[(0x98 - 0x2c) / 4];
    BlockVec mBlocks;               // +0x98
};
// ---- items of slice s004ef880 end

// ---- items of slice s004f01f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
extern "C" const float kMinSizeDefault;                  // 0x013f106c (FLT_MIN)
#pragma intrinsic(fabs)
struct ValidityBits_s004f_01f0 {
    uint32_t mWord[4];
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    __forceinline ValidityBits_s004f_01f0& set(uint32_t i, bool value) {
        if (i < 128) {
            if (value)
                DoGetWord(i) |= (1u << (i % 32));
            else
                DoGetWord(i) &= ~(1u << (i % 32));
        }
        return *this;
    }
};
struct Property_s004f_01f0 {
    char pad[0x12];
    uint16_t mType;                 // +0x12 (0xd = float)
};
struct cPropertyList_s004f_01f0 : RefCounted {
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, Property_s004f_01f0*& out);   // +0x24
};
struct cPropertyManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual bool GetPropertyList(uint32_t id, uint32_t group, cPropertyList_s004f_01f0** ppOut);   // +0x2c
};
struct Vector3 {
    float v[3];
    Vector3() {}
    Vector3(float x, float y, float z) { v[0] = x; v[1] = y; v[2] = z; }
    float& operator[](int i) { return v[i]; }
};
struct Matrix3Base {
    float m[9];
    Matrix3Base();                  // @ 0x00402ab0 (out of line, empty)
};
struct Matrix3 : Matrix3Base {
    Matrix3() {}
    Matrix3(const Matrix3Base& o) { *(Matrix3Base*)this = o; }
};
Matrix3Base MultiplyMatrix(const Matrix3Base& a, const Matrix3Base& b);   // @ 0x0041de20
struct Transform {
    uint16_t mnFlags;               // +0x00
    uint16_t mnTransformCount;      // +0x02
    Vector3 mOffset;                // +0x04
    float mfScale;                  // +0x10
    Matrix3Base mRotation;          // +0x14
    Transform();                    // @ 0x00409930
    Transform& SetOffset(const Vector3& value) {
        mOffset = value;
        mnFlags |= 4;
        mnTransformCount++;
        return *this;
    }
    Transform& SetRotation(const Matrix3& value) {
        mRotation = value;
        mnFlags |= 2;
        mnTransformCount++;
        return *this;
    }
    Transform& SetScale(float value) {
        mfScale = value;
        mnTransformCount++;
        return *this;
    }
};
struct BoundingBox {
    Vector3 mMin;
    Vector3 mMax;
    BoundingBox();                                  // @ 0x00409c00 (min=+FLT_MAX, max=-FLT_MAX)
    void TransformBy(Transform const&);        // @ 0x00409dd0
};
struct cEditorModelBlock {
    uint32_t mGroupID;              // +0x00
    uint32_t mInstanceID;           // +0x04
    uint32_t pad08[2];
    float mScale;                   // +0x10
    Vector3 mPosition;              // +0x14
    uint32_t pad20[6];
    Matrix3Base mOrientation;       // +0x38
    Matrix3Base mBaseOrientation;   // +0x5c
    uint32_t pad80[4];
    uint32_t mModelFlags;           // +0x90
    uint32_t mBoundsInfo[8];        // +0x94
    uint32_t padb4[(0x1d8 - 0xb4) / 4];
    cEditorModelBlock(const cEditorModelBlock& o);  // @ 0x004721e0
};
struct BlockVec_s004f_01f0 {
    cEditorModelBlock* mpBegin;
    cEditorModelBlock* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    cEditorModelBlock& operator[](int i) { return mpBegin[i]; }
};
struct cEditorModel_s004f_01f0 {
    uint32_t pad0[6];
    uint32_t mModelType;            // +0x18
    uint32_t pad1[(0x98 - 0x1c) / 4];
    BlockVec_s004f_01f0 mBlocks;               // +0x98
};
struct cModelManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual bool GetBoundingBox(uint32_t instance, uint32_t group, uint32_t* info, uint32_t flags,
                                Vector3* pMin, Vector3* pMax);                  // +0x54
    virtual cPropertyList_s004f_01f0* GetPropertyList(uint32_t instance, uint32_t group);   // +0x58
};
cModelManager* ModelManager();      // @ 0x00401010
inline void GetPropertyFloat(cPropertyList_s004f_01f0* pList, uint32_t id, float& dst) {
    Property_s004f_01f0* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == 0xd)
        dst = *((EA::Variant*)prop)->GetFloat();
}
inline float fabsf(float _X) { return (float)fabs((double)_X); }
inline float __cdecl fabs(float _X) { return (fabsf(_X)); }   // <math.h> C++ fabs(float) overload (x86)
// ---- items of slice s004f01f0 end

// ---- items of slice s004f1350 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ValidityBits_s004f_1350 {
    uint32_t mWord[4];
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    __forceinline ValidityBits_s004f_1350& set(uint32_t i, bool value) {
        if (i < 128) {
            if (value)
                DoGetWord(i) |= (1u << (i % 32));
            else
                DoGetWord(i) &= ~(1u << (i % 32));
        }
        return *this;
    }
};
struct Property_s004f_1350 {
    char pad[0x12];
    uint16_t mType;                 // +0x12 (1 = bool, 9 = int32, 0xd = float)
    bool* GetBool();                // @ 0x0041e920
};
struct cPropertyList_s004f_1350 : RefCounted {
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, Property_s004f_1350*& out);   // +0x24
};
struct cModelManager_s004f_1350 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26();
    virtual float GetComplexity(cPropertyList_s004f_1350* pList);                           // +0x6c
};
struct cEditorModelBlock_s004f_1350 {
    uint32_t mGroupID;              // +0x00
    uint32_t mInstanceID;           // +0x04
    uint32_t pad08;
    int mSymmetricParent;           // +0x0c (-1 = none)
    uint32_t pad10[(0x80 - 0x10) / 4];
    char pad80;
    bool mbIsSymmetric;             // +0x81
    char pad82[2];
    uint32_t pad84[(0x1d8 - 0x84) / 4];
    cEditorModelBlock_s004f_1350(const cEditorModelBlock_s004f_1350& o);  // @ 0x004721e0
};
struct BlockVec_s004f_1350 {
    cEditorModelBlock_s004f_1350* mpBegin;
    cEditorModelBlock_s004f_1350* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    cEditorModelBlock_s004f_1350& operator[](int i) { return mpBegin[i]; }
};
struct cEditorModel_s004f_1350 {
    uint32_t pad0[6];
    uint32_t mModelType;            // +0x18
    uint32_t pad1[(0x98 - 0x1c) / 4];
    BlockVec_s004f_1350 mBlocks;               // +0x98
};
inline void GetPropertyInt(cPropertyList_s004f_1350* pList, uint32_t id, int& dst) {
    Property_s004f_1350* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == 9)
        dst = *((EA::Variant*)prop)->GetInt();
}
inline void GetPropertyFloat_s004f_1350(cPropertyList_s004f_1350* pList, uint32_t id, float& dst) {
    Property_s004f_1350* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == 0xd)
        dst = *((EA::Variant*)prop)->GetFloat();
}
inline void GetPropertyBool_s004f_1350(cPropertyList_s004f_1350* pList, uint32_t id, bool& dst) {
    Property_s004f_1350* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == 1)
        dst = *prop->GetBool();
}
// ---- items of slice s004f1350 end

// ---- items of slice s004f1ff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float FUN_004f1ff0(int a);
// ---- items of slice s004f1ff0 end

// ---- items of slice s004f2d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int g_150c924[];  // 0x0150c924
struct Entry { int a; int b; };
extern "C" Entry g_150c920[];  // 0x0150c920
struct Bits128 {
    uint32_t w[4];
    Bits128() {}
    Bits128(uint32_t a, uint32_t b, uint32_t c, uint32_t d) { w[0] = a; w[1] = b; w[2] = c; w[3] = d; }
};
// ---- items of slice s004f2d40 end

// ---- items of slice s004f3c50 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline bool AnyBit(const Bits128& x)
{
    for (unsigned int i = 0; i < 4; i++)
        if (x.w[i] != 0)
            return true;
    return false;
}
// ---- items of slice s004f3c50 end

// ---- items of slice s004f3de0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<int N> struct bitset {
    uint32_t mWord[(N + 31) / 32];

    bitset() { reset(); }
    __forceinline void reset() {
        for (uint32_t i = 0; i < (N + 31) / 32; i++)
            mWord[i] = 0;
    }
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    uint32_t DoGetWord(uint32_t i) const { return mWord[i >> 5]; }
    __forceinline bool test(uint32_t i) const {
        if (i < N)
            return (DoGetWord(i) & (1u << (i % 32))) != 0;
        return false;
    }
    __forceinline bitset& set(uint32_t i, bool value) {
        if (i < N) {
            if (value)
                DoGetWord(i) |= (1u << (i % 32));
            else
                DoGetWord(i) &= ~(1u << (i % 32));
        }
        return *this;
    }
};
typedef bitset<128> ValidityBits_s004f_3de0;
template<class T> struct AutoRefCount_s004f_3de0 {
    T* mpObject;
    AutoRefCount_s004f_3de0() : mpObject(0) {}
    AutoRefCount_s004f_3de0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s004f_3de0() { if (mpObject) mpObject->Release(); }
    T* get() const { return mpObject; }
    // Releases the held object, then hands out the slot for an out-parameter.
    T** AsPPointer() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};
namespace SP {
struct cPropertyList_s004f_3de0 : RefCounted {
};
}
namespace SP {
struct cPropertyManager_s004f_3de0 {
    virtual void _v00(); virtual void _v01(); virtual void _v02(); virtual void _v03();
    virtual void _v04(); virtual void _v05(); virtual void _v06(); virtual void _v07();
    virtual void _v08(); virtual void _v09(); virtual void _v10();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, cPropertyList_s004f_3de0** ppOut);  // +0x2c
};
}
namespace SP {
}
namespace SP {
struct cEditorModel_s004f_3de0 {
    uint32_t pad0[2];
    EA::ResourceMan::Key mKey;                               // +0x08
    uint32_t pad1;
    uint32_t mModelType;                                     // +0x18
    uint32_t GetModelType() const { return mModelType; }
};
}
extern SP::cPropertyList_s004f_3de0* sAppProperties_s004f_3de0;                    // 0x15fd918
uint32_t kMinBlockCount = 0;                              // 0x15da6e0
namespace SP {
struct cSPEditorModelValidity_s004f_3de0 {
    enum eValidityTests {
        kValidityTooComplex = 0,
        kValidityOverBudget = 1,
        kValidityIncomplete = 2,
        kValidityUnloadableTextures = 3,
        kValidityInvalidName = 4,
        kValidityInvalidParts = 5,
        kValidityInvalidParents = 6,
        kValidityInvalidScales = 7,
        kValidityOutOfBounds = 8,
        kValidityTooSmall = 9,
        kValidityNoMouth = 10,
        kValidityNotPainted = 11,
        kValidityStatsOutOfRange = 12,
        kValidityHasFloatingParts = 13,
        kValidityUnloadableBlocks = 14,
        kValidityInvalidSymmetry = 15,
        kValidityMissingPacks = 16,
        kValidityHasZeroBlocks = 17,
        kValidityInvalidPaint = 18,
        kValidityIntersectingEndEffectors = 19,
        kValidityBlankName = 20,
        kValidityBadCharacters = 21,
        kValidityTooSmallX = 22,
        kValidityTooSmallY = 23,
        kValidityTooSmallZ = 24,
        kValidityTooSmallAbsoluteZ = 25,
        kValidityFailedLoad = 26,
        kValidityInvalidLimb = 27,
        kValidityNoReason = 28
    };

    static ValidityBits_s004f_3de0 CalculateValidity(cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0 tests, bool bStopOnFirstFailure);
};  // namespace SP
}
void TestMissingPacks(SP::cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0& validity);         // @ 0x4edeb0
void TestUnloadableBlocks(SP::cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0& validity);     // @ 0x4ee3b0
void TestUnloadableTextures(SP::cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0& validity);   // @ 0x4ecec0
void TestSymmetry(SP::cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0& validity);             // @ 0x4ed7f0
void TestLimbs(SP::cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0& validity);                // @ 0x4ee9b0
void TestScales(SP::cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0& validity);               // @ 0x4ee560
void TestParts(SP::cEditorModel_s004f_3de0* model, uint32_t partsListID, ValidityBits_s004f_3de0& validity);  // @ 0x4ef880
void TestPaint(SP::cEditorModel_s004f_3de0* model, uint32_t paintListID, ValidityBits_s004f_3de0& validity);  // @ 0x4efb20
void TestComplexity(SP::cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0& validity);           // @ 0x4f1350
void TestName(void* name, ValidityBits_s004f_3de0& validity);                              // @ 0x4edf40
void TestBounds(SP::cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0& validity);               // @ 0x4ef190
void TestSize(SP::cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0& validity);                 // 0x4f01f0
void TestVehicleStatsInRange(SP::cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0& validity);  // @ 0x4f2610
void TestBudget(SP::cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0& validity);               // @ 0x4f2210
void TestFloatingParts(SP::cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0& validity);        // @ 0x4f3650
void TestEndEffectors(SP::cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0& validity);         // @ 0x4f31c0
inline SP::cPropertyList_s004f_3de0* AppProperties() { return sAppProperties_s004f_3de0; }
using SP::cSPEditorModelValidity_s004f_3de0;
// ---- items of slice s004f3de0 end

// ---- items of slice s004f56f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct wstring {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned int find(wchar_t c, unsigned int pos);
    void push_back(wchar_t c);           // 0x004f6510
};
struct Key { int a; int pad; int c; };
struct Obj {
    int f0;
    int f1;
    Obj(uint32_t a, uint32_t b) : f0(a), f1(b) {}
    bool Compare(const Key* k);
};
struct Bits {
    uint32_t w[4];
    Bits* Flip();
};
inline const unsigned int& max_alt(const unsigned int& a, const unsigned int& b)
{
    return (a < b) ? b : a;
}
struct Property_s004f_56f0 {
    char pad[0x12];
    unsigned short mType;
    bool* GetBool();                       // 0x0041e920
};
struct PropertyList_s004f_56f0 {
    virtual int Release_();                // 0
    virtual int Release();                 // +4
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, Property_s004f_56f0*& out);   // +0x24
};
struct PropListRef_s004f_56f0 {
    PropertyList_s004f_56f0* mp;
    PropListRef_s004f_56f0() : mp(0) { if (mp) mp->Release_(); }
    ~PropListRef_s004f_56f0() { if (mp) mp->Release(); }
    PropListRef_s004f_56f0* operator&();              // 0x0041d870
};
struct PropertyManager_s004f_56f0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual bool GetPropertyListV(uint32_t type, uint32_t group, PropListRef_s004f_56f0* out);   // +0x2c
    inline bool GetPropertyList(uint32_t modelType, PropListRef_s004f_56f0* out);
};
inline bool PropertyManager_s004f_56f0::GetPropertyList(uint32_t modelType, PropListRef_s004f_56f0* out)
{
    return GetPropertyListV(SP::Editor::GetConfigFromModelType(modelType), gEditorConfigGroup, out);
}
struct LimbEntry_s004f_56f0 {                         // 0x1d8 bytes
    uint32_t group;                        // +0x00
    uint32_t instance;                     // +0x04
    char pad0[0xd4 - 8];
    int nIds;                              // +0xd4
    char pad1[0xf8 - 0xd8];
    uint32_t ids[1];                       // +0xf8
    char pad2[0x1d8 - 0xfc];
    uint32_t GetId(int i) const { return ids[i]; }
};
struct LimbVec_s004f_56f0 {
    LimbEntry_s004f_56f0* mpBegin;
    LimbEntry_s004f_56f0* mpEnd;
};
struct Model_s004f_56f0 {
    virtual int AddRef_();
    virtual int Release();
    char pad0[0x18 - 4];
    uint32_t modelType;                    // +0x18
    char pad1[4];
    uint32_t slots[3];                     // +0x20
    char pad2[0x98 - 0x2c];
    LimbVec_s004f_56f0 mLimbs;                        // +0x98
    uint32_t GetSlot(int i) const { return slots[i]; }
};
struct ModelRef {
    Model_s004f_56f0* mp;
    ModelRef() : mp(0) { if (mp) mp->AddRef_(); }
    ~ModelRef() { if (mp) mp->Release(); }
    ModelRef* operator&();                 // 0x0041d870 (same shape)
};
struct ResourceManager {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool GetResource(const Key* key, ModelRef* out, int, int, int, int);   // +0x0c
};
struct Elem16_s004f_56f0 : Key { uint32_t d; };       // 16 bytes
struct Elem16Vec_s004f_56f0 {
    Elem16_s004f_56f0* mpBegin;
    Elem16_s004f_56f0* mpEnd;
    Elem16_s004f_56f0* mpCap;
    Elem16_s004f_56f0* begin() { return mpBegin; }
    Elem16_s004f_56f0* end() { return mpEnd; }
};
struct KeyMap_s004f_56f0 { Elem16Vec_s004f_56f0* operator[](const uint32_t& k); };   // 0x004f6720 (thiscall, ret 4)
extern KeyMap_s004f_56f0 g_Map1_s004f_56f0;                      // 0x015da960
extern KeyMap_s004f_56f0 g_Map2_s004f_56f0;                      // 0x015da884
uint32_t kGroupEditorPaints = 0;        // 0x015da880
struct UIntVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    uint32_t* begin() { return mpBegin; }
    uint32_t* end() { return mpEnd; }
    void erase(uint32_t* b, uint32_t* e);          // 0x004769b0
    void push_back(const uint32_t& v);             // 0x00454860
};
struct KeyVec {
    Key* mpBegin;
    Key* mpEnd;
    Key* mpCap;
    Key* begin() { return mpBegin; }
    Key* end() { return mpEnd; }
};
struct KeyPred {
    uint32_t f0, f1;
    bool operator()(const Key* k) const { return k->c == f0 && k->a == f1; }
};
ResourceManager* ResourceManager_Get();            // 0x0067dcd0
int FindKeyIndex(Elem16_s004f_56f0* b, Elem16_s004f_56f0* e, Obj k);     // 0x004f68f0
int FindIdIndex(Elem16_s004f_56f0* b, Elem16_s004f_56f0* e, uint32_t v); // 0x004f69e0
inline void GetBoolInline(PropertyList_s004f_56f0* pl, uint32_t id, bool& dst)
{
    if (pl) {
        Property_s004f_56f0* p;
        if (pl->GetProperty(id, p) && p->mType == 1)
            dst = *p->GetBool();
    }
}
inline uint32_t* FindU32(uint32_t* first, uint32_t* last, const uint32_t& v)
{
    while (first != last && *first != v) ++first;
    return first;
}
inline Elem16_s004f_56f0* FindElem_s004f_56f0(Elem16_s004f_56f0* first, Elem16_s004f_56f0* last, const uint32_t& v)
{
    while (first != last && first->a != v) ++first;
    return first;
}
inline Key* FindKeyA(Key* first, Key* last, const uint32_t& v)
{
    while (first != last && first->a != v) ++first;
    return first;
}
inline Elem16_s004f_56f0* FindIfObj(Elem16_s004f_56f0* first, Elem16_s004f_56f0* last, Obj pred)
{
    while (first != last && !pred.Compare(first)) ++first;
    return first;
}
inline Key* FindIfPred(Key* first, Key* last, KeyPred pred)
{
    while (first != last && !pred(first)) ++first;
    return first;
}
// ---- items of slice s004f56f0 end

// ---- items of slice s004f6630 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl EASTL_Allocate(void* alloc, size_t n, size_t align, size_t offset);  // 0x0042DEE0
void  __cdecl EASTL_allocator_deallocate(void* p);                                 // 0x00F47380
template <int N> inline void ScratchSlots_s004f_6630() { uint32_t s[N]; }
namespace EA {
namespace ResourceMan {
inline bool operator<(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b)
{
    if (a.mInstance != b.mInstance) return a.mInstance < b.mInstance;
    if (a.mGroup != b.mGroup) return a.mGroup < b.mGroup;
    return a.mType < b.mType;
}
}
}
namespace EA {
namespace ResourceMan {
inline bool operator==(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b)
{
    return (a.mInstance == b.mInstance) && (a.mType == b.mType) && (a.mGroup == b.mGroup);
}
}
}
struct Elem16_s004f_6630 { uint32_t mData[4]; };
Elem16_s004f_6630* __cdecl uninitialized_copy_ptr(Elem16_s004f_6630* first, Elem16_s004f_6630* last, Elem16_s004f_6630* dest);  // 0x004FDCB0
struct Elem16Vector {
    Elem16_s004f_6630* mpBegin;
    Elem16_s004f_6630* mpEnd;
    Elem16_s004f_6630* mpCapacity;
    sp_vector_allocator mAllocator;
    uint32_t mExtra;

    Elem16Vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    Elem16Vector(const Elem16Vector& x);
    ~Elem16Vector() {
        for (Elem16_s004f_6630* p = mpBegin; p < mpEnd; ++p) {}
        ScratchSlots_s004f_6630<3>();
        DoFreeBase();
    }
    void DoFreeBase();                                 // ~VectorBase, 0x00554B10
    void reserve(size_t n);

    inline Elem16_s004f_6630* DoAllocate(size_t n) {
        return n ? (Elem16_s004f_6630*)EASTL_Allocate(&mAllocator, n * sizeof(Elem16_s004f_6630), 4, 0) : 0;
    }
    inline void deallocate(void* p, size_t n) {
        if (((uint32_t*)p)[-1]) {
            void* q = p;
            EASTL_allocator_deallocate(q);
        }
    }
    inline void DoFree(Elem16_s004f_6630* p, size_t n) {
        if (p)
            deallocate(p, n * sizeof(Elem16_s004f_6630));
    }
};
struct value_type {
    uint32_t first;
    Elem16Vector second;
    value_type(const uint32_t& a, const Elem16Vector& b) : first(a), second(b) {}
};
struct MapIterator {
    Node* mpNode;
    MapIterator(rbtree_node_base* pNode);              // 0x00566C50
    MapIterator(const MapIterator& x);                 // 0x005673E0
    MapIterator& operator--();                         // 0x00422C50
    value_type& operator*() const;                     // 0x00564F50
};
inline bool operator==(const MapIterator& a, const MapIterator& b) { return a.mpNode == b.mpNode; }
struct true_type {};
struct InsertResult {
    MapIterator first;
    bool second;
};
struct less_uint {
    bool operator()(const uint32_t& a, const uint32_t& b) const { return a < b; }
};
struct Mapped0 { uint32_t words[4]; };
namespace PaintEastl {
template <typename T> struct UseFirst {};
template <typename V> struct TreeNode {
    union {
        eastl::rbtree_node_base mBase;
        struct {
            TreeNode* mpRight;
            TreeNode* mpLeft;
            TreeNode* mpParent;
            char mColor;
        };
    };
    V mValue;
    operator eastl::rbtree_node_base*() { return &mBase; }
};
template <typename Value> struct RbTreeIterator {
    TreeNode<Value>* mpNode;
};
template <typename K, typename V, typename C, typename E> class RbTree {
public:
    typedef TreeNode<V> node_type;
    typedef RbTreeIterator<V> iterator;
    typedef K key_type;
    C mCompare;
    node_type mAnchor;
    uint32_t mnSize;
    sp_vector_allocator mAllocator;
    iterator lower_bound(const K& key);              // 0x004b5e90
};
typedef RbTree<uint32_t, eastl::pair<const uint32_t, Mapped0>, eastl::less<uint32_t>, UseFirst<eastl::pair<const uint32_t, Mapped0> > > UIntTree0;
}
struct UIntMap {
    less_uint mCompare;
    rbtree_node_base mAnchor;
    size_t mnSize;
    sp_vector_allocator mAllocator;

    MapIterator lower_bound(const uint32_t& key);      // 0x004B5E90
    MapIterator end() { return MapIterator(&mAnchor); }
    InsertResult insert(MapIterator position, const value_type& value);  // 0x004F6B30
    MapIterator DoInsertValueImpl(rbtree_node_base* pNodeParent, const value_type& value, bool bForceToLeft);  // 0x004F7180
    InsertResult DoInsertValue(const value_type& value, true_type);    // 0x004F76C0
    MapIterator DoInsertValue(MapIterator position, const value_type& value, true_type);
    InsertResult insert_unique(const value_type& value) { return DoInsertValue(value, true_type()); }
    Elem16Vector& operator[](const uint32_t& key);
};
MapIterator UIntMap::lower_bound(const uint32_t& key)
{
    return MapIterator(*((PaintEastl::UIntTree0*)this)->lower_bound(key).mpNode);
}
template <typename K, typename V, typename C, typename E>
typename PaintEastl::RbTree<K, V, C, E>::iterator
PaintEastl::RbTree<K, V, C, E>::lower_bound(const K& key)
{
    node_type* pCurrent = mAnchor.mpParent;
    node_type* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!mCompare(pCurrent->mValue.first, key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpLeft;
        } else {
            pCurrent = pCurrent->mpRight;
        }
    }
    iterator it;
    it.mpNode = pRangeEnd;
    return it;
}
struct PriorityEntry {
    uint32_t mType;
    uint32_t mField4;
    uint32_t mGroup;
    int      mId;
};
struct PriorityInfo {
    uint32_t mField0;
    int mPriority;
};
struct PriorityManager {
    PriorityInfo* Find(int id);                        // 0x007DB5E0
};
extern "C" PriorityManager* PackageManager() throw(...);                 // 0x0067DEA0
struct GroupTypeKey {
    uint32_t mGroup;
    uint32_t mType;
    GroupTypeKey(uint32_t group, uint32_t type) : mGroup(group), mType(type) {}
};
struct TypeKey {
    uint32_t mType;
    TypeKey(uint32_t type) : mType(type) {}
};
inline bool operator==(const PriorityEntry& e, const TypeKey& k) { return e.mType == k.mType; }
inline bool operator==(const PriorityEntry& e, const GroupTypeKey& k) { return (e.mGroup == k.mGroup) && (e.mType == k.mType); }
// ---- items of slice s004f6630 end

// ---- items of slice s004e88a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float    g_015da588; // 0x015da588
extern float    g_015da58c; // 0x015da58c
extern float    g_015da590; // 0x015da590
struct Matrix33 {
    float m[9];
    void Assign(const void* src); // 0x0041cb40
};
inline RwVector3 Row3(const Matrix33& m, int row)
{
    RwVector3 v;
    v.x = m.m[row * 3 + 0];
    v.y = m.m[row * 3 + 1];
    v.z = m.m[row * 3 + 2];
    return v;
}
struct RefVtbl {
    void (__thiscall* mAddRef)(void* self);              // +0x00
    void (__thiscall* mRelease)(void* self);             // +0x04
    void (__thiscall* mSlot08)(void* self);              // +0x08
    void (__thiscall* mGetBasis)(void* self, void* out); // +0x0c
};
struct RefObj {
    RefVtbl* mVtbl; // +0x00
};
struct BuildVtbl {
    void* mSlots[0x114 / 4];                                                   // +0x00..+0x110
    char (__thiscall* mBuild)(void* self, void* a, int b, void** out, char c); // +0x114
};
struct RenderObj {
    BuildVtbl* mVtbl;      // +0x00
    uint32_t   mPad04[3];  // +0x04
    void*      mp10;       // +0x10
    uint32_t   mPad14;     // +0x14
    void*      mp18;       // +0x18
    uint32_t   mPad1c[11]; // +0x1c
    RwVector3    mVec48;     // +0x48
    uint32_t   mPad54[97]; // +0x54
    float      mf1d8;      // +0x1d8
};
extern Matrix33 g_015da458; // 0x015da458
float*    FUN_0041db10(float* out, float* a, float* b);                         // 0x0041db10  (out = a - b)
extern "C" float*    Unchecked_idl0(float* out, const float* v, const float* m) throw(...);          // 0x0041daf0
Matrix33* MulMatrixMatrix(Matrix33* out, const Matrix33* a, const Matrix33* b); // 0x0041de20
float*    FUN_00453880(float* out, float* a, float* b);                         // 0x00453880
void      __fastcall Vector3_CopyCtor(void* self, int, const void* src);        // 0x004098a0
RwVector3   FUN_00499b40(RwVector3 a, RwVector3 b, RwVector3 c, RwVector3 p);             // 0x00499b40
Matrix33* FUN_00499f10(Matrix33* out, RwVector3 a, RwVector3 b, RwVector3 c);         // 0x00499f10
void*     __fastcall FUN_004363d0(void* self, int, void* arg);                  // 0x004363d0
float*    MulVectorScalar(float* out, const float* v, const float* s);          // 0x0041dca0
float*    AddVectors(float* out, const float* a, const float* b);               // 0x0041dc10
struct RWXform {
    RenderObj* mp00;   // +0x00  (render object)
    void*      mp04;   // +0x04  (refcounted object)
    RwVector3    mVec08; // +0x08
    float                 mVec14[3]; // +0x14
    Matrix33   mMat20; // +0x20
    int        mInt44; // +0x44
    char       mChar48;// +0x48

    float* Coef(int i) { return &mVec14[i]; }
    RWXform();                                                                              // @ 0x004e8f70
    void Build(RenderObj* a0, void* a1, float fx, float fy, float fz, void* a5, void* a6);  // @ 0x004e9050
    char Attach(RenderObj* a0, int a1, char a2);                                            // @ 0x004e9500
    void GetPlacement(RwVector3* outPos, Matrix33* outMat);                        // @ 0x004e95e0
};
// ---- items of slice s004e88a0 end

// @ 0x004e9050
void RWXform::Build(RenderObj* a0, void* a1, float fx, float fy, float fz, void* a5, void* a6)
{
    Matrix33 local_78;   // the basis matrix; its three rows are the retail local_78/6c/60
    Matrix33 local_b0, local_cc, local_54;
    Matrix33 local_fc, local_120, local_148, local_154, local_160, local_16c, local_178;
    float    local_124;
    RwVector3  local_30;
    Matrix33            local_24;
    RwVector3  vf;

    mp00 = a0;
    if (a1 != mp04) {
        void* old = mp04;
        if (a1 != 0)
            ((RefObj*)a1)->mVtbl->mAddRef(a1);
        mp04 = a1;
        if (old != 0)
            ((RefObj*)old)->mVtbl->mRelease(old);
    }
    {
        // retail walks a dead 3-entry table at 0xc stride.
        int n = 3;
        char* p = (char*)&local_78;
        for (;;) {
            --n;
            if (n < 0)
                break;
            p += 0xc;
        }
    }
    ((RefObj*)mp04)->mVtbl->mGetBasis(mp04, &local_78);

    void* tracker = FUN_004363d0(a0, 0, &local_b0);
    FUN_49ef80((cSomeTracker*)tracker, (cSPVector3_s0049_ecf0*)&local_78.m[0]);

    vf.x = fx;
    vf.y = fy;
    vf.z = fz;
    RwVector3 r0 = Row3(local_78, 0);
    RwVector3 r1 = Row3(local_78, 1);
    RwVector3 r2 = Row3(local_78, 2);
    RwVector3 basis = FUN_00499b40(r0, r1, r2, vf);
    mVec14[0] = basis.x;
    mVec14[1] = basis.y;
    mVec14[2] = basis.z;

    RwVector3 copy78;
    Vector3_CopyCtor(&copy78, 0, &local_78);
    FUN_00499f10(&local_54, copy78, r1, r2);

    if (a6 != 0) {
        Matrix33* conv = (Matrix33*)Matrix3_Transposed((Mat3Target*)&local_fc, (Matrix3 const*)&local_54);
        Matrix33* prod = MulMatrixMatrix(&local_120, (const Matrix33*)a6, conv);
        mMat20 = *prod;
    } else {
        mMat20 = g_015da458;
    }

    if (a5 != 0) {
        local_124 = mp00->mf1d8;
        Matrix3_Transposed((Mat3Target*)&local_148, (Matrix3 const*)&local_54);
        FUN_0041db10(&local_154.m[0], (float*)a5, (float*)&vf);
        Unchecked_idl0(&local_160.m[0], &local_154.m[0], &local_148.m[0]);
        FUN_00453880(&local_16c.m[0], &local_160.m[0], &local_124);
        mVec08.x = local_16c.m[0];
        mVec08.y = local_16c.m[1];
        mVec08.z = local_16c.m[2];
    } else {
        mVec08.x = g_015da588;
        mVec08.y = g_015da58c;
        mVec08.z = g_015da590;
    }

    GetPlacement(&local_30, &local_24);
    FUN_0041db10(&local_178.m[0], &local_30.x, &a0->mVec48.x);
    local_30.x = local_178.m[0];
    local_30.y = local_178.m[1];
    local_30.z = local_178.m[2];
}

struct RefCounted_4e9500 {
    virtual void slot00();
    virtual int Release();                                   // +0x04
};
struct Builder_4e9500 {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8c();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9c();
    virtual void slota0();
    virtual void slota4();
    virtual void slota8();
    virtual void slotac();
    virtual void slotb0();
    virtual void slotb4();
    virtual void slotb8();
    virtual void slotbc();
    virtual void slotc0();
    virtual void slotc4();
    virtual void slotc8();
    virtual void slotcc();
    virtual void slotd0();
    virtual void slotd4();
    virtual void slotd8();
    virtual void slotdc();
    virtual void slote0();
    virtual void slote4();
    virtual void slote8();
    virtual void slotec();
    virtual void slotf0();
    virtual void slotf4();
    virtual void slotf8();
    virtual void slotfc();
    virtual void slot100();
    virtual void slot104();
    virtual void slot108();
    virtual void slot10c();
    virtual void slot110();
    virtual bool Build(void* a, int b, void** out, unsigned char c);   // +0x114
};
inline void* BuilderOf_4e9500(RenderObj* o) { return o->mp18; }
inline Builder_4e9500* TypedBuilderOf_4e9500(RenderObj* o) { return (Builder_4e9500*)BuilderOf_4e9500(o); }
inline void* SourceOf_4e9500(RenderObj* o) { return o->mp10; }

inline void** ResetSlot_4e9500(void** slot)
{
    if (*slot != 0) {
        RefCounted_4e9500* old = (RefCounted_4e9500*)*slot;
        *slot = 0;
        old->Release();
    }
    return slot;
}

// @ 0x004e9500
char RWXform::Attach(RenderObj* a0, int a1, char a2)
{
    mp00 = a0;
    if (mp00 != 0 && SourceOf_4e9500(mp00) != 0 && BuilderOf_4e9500(mp00) != 0) {
        bool r = TypedBuilderOf_4e9500(mp00)->Build(SourceOf_4e9500(mp00), a1, ResetSlot_4e9500(&mp04), a2);
        if (r) {
            mInt44 = a1;
            mChar48 = a2;
        }
        return r;
    } else {
        return 0;
    }
}

// @ 0x004e95e0
void RWXform::GetPlacement(RwVector3* outPos, Matrix33* outMat)
{
    if (mp00 == 0 || mp04 == 0)
        return;
    float scale = mp00->mf1d8;
    Matrix33 basis;
    ((RefObj*)mp04)->mVtbl->mGetBasis(mp04, &basis);
    float xf[14];                    // cSPTransform, 0x38 bytes
    void* tracker = FUN_004363d0(mp00, 0, xf);
    FUN_49ef80((cSomeTracker*)tracker, (cSPVector3_s0049_ecf0*)&basis.m[0]);

    float* c0 = &basis.m[0];
    float* c1 = &basis.m[3];
    float* c2 = &basis.m[6];
    float t2[3], t1[3], t0[3], s0[3], s1[3];
    MulVectorScalar(t2, c2, Coef(2));
    MulVectorScalar(t1, c1, Coef(1));
    MulVectorScalar(t0, c0, Coef(0));
    float* partial = AddVectors(s0, t0, t1);
    float* sum = AddVectors(s1, partial, t2);
    float q[3];
    q[0] = sum[0];
    q[1] = sum[1];
    q[2] = sum[2];

    Matrix33 orient;
    FUN_00499f10(&orient, Row3(basis, 0), Row3(basis, 1), Row3(basis, 2));
    Matrix33 product;
    *outMat = *MulMatrixMatrix(&product, &mMat20, &orient);

    float scaled[3], result[3];
    float rotated[3];
    MulVectorScalar(scaled, Unchecked_idl0(rotated, &mVec08.x, &orient.m[0]), &scale);
    float* r = AddVectors(result, q, scaled);
    outPos->x = r[0];
    outPos->y = r[1];
    outPos->z = r[2];
}

// @ 0x004e9950
void Collect9950(DeclareParam param, Vec* out)
{
    void* mgr = GetMgr401010();
    void* holder = ((Manager*)mgr)->Find(param.key, param.b);
    if (holder == 0)
        return;
    if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)holder, 0x3a3b9d21, (EA::ResourceMan::Key*)&param))
        ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(param)));
    if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)holder, 0x18c1dbe0, (EA::ResourceMan::Key*)&param))
        ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(param)));
    if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)holder, 0xf48eb09, (EA::ResourceMan::Key*)&param))
        ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(param)));
    if (!SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)holder, 0x22e8410, (EA::ResourceMan::Key*)&param)) {
        ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(param)));
    } else {
        ResourceMgr* rm = (ResourceMgr*)GetManager67dcd0();
        void* ref = 0;
        if (ref)
            ((Iface*)ref)->Release();
        rm->FindResource(&param, &ref, 0, 0, 0, 0);
        if (ref) {
            void* res = QueryA((Unknown**)&ref);
            if (res) {
                char* vec = (char*)res + 0x98;
                int begin = *(int*)vec;
                int count = (*(int*)(vec + 4) - begin) / 0x1d8;
                for (int i = 0; i < count; i++) {
                    DeclareParam d;
                    d.key = *(int*)(begin + i * 0x1d8 + 4);
                    d.a = param.a;
                    d.b = *(int*)(begin + i * 0x1d8);
                    Collect9950(d, out);
                }
            }
        }
        if (ref)
            ((Iface*)ref)->Release();
    }
}

// @ 0x004e9b40
void AddPaintKeys(DeclareParam param, Vec* out)
{
    int mid, elem, n17, p9;
    int owner, v8, n6, t33;
    void* p40;
    void* s;
    int n5;
    void* t2;
    int t23;
    int p1;
    n17 = 0x2196ad5;
    elem = 0xbd110a25;
    mid = 0xdee3d8a8;
    p9 = 0xb0e066a7;
    p40 = GetMgr401010();
    s = ((Manager*)p40)->Find(param.key, param.b);
    if (s != 0) {
        n5 = 0;
        if (SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)s, 0x2196ad5, (unsigned int*)&n5)) {
            if (n5 == 0xbd110a25) {
                ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(param)));
            } else if (n5 == (int)0xdee3d8a8) {
                t23 = 0;
                if (GetPropertyAsKeyArray(s, 0xb0e066a7, &t23, &t2)) {
                    for (p1 = 0; p1 < t23; p1++) {
                        if (*(int*)((char*)t2 + p1 * 0xc) != 0)
                            ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(*(DeclareParam*)((char*)t2 + p1 * 0xc))));
                    }
                }
            }
        }
    }
}

// @ 0x004e9c40
void UpgradeParts(DeclareParam param, Vec* out)
{
    int hi;                       // ebp-0x14  manager
    int v9;                       // ebp-0x10  hole
    int key;                      // ebp-0xc   hole
    const int n28 = 0xf45f59d7;   // ebp-8     key constant
    int p30;                      // ebp-4     holder
    hi = (int)GetMgr401010();
    p30 = (int)((Manager*)hi)->Find(param.key, param.b);
    if (p30 != 0) {
        if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)p30, 0xf45f59d7, (EA::ResourceMan::Key*)&param))
            ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(param)));
    }
}

// Palette objects used by the paint/part collectors (constructors and members are plain calls in retail).
extern "C" const char kEditorAllocName[];   // 0x013eb430
struct PaletteG4e {
    virtual void v0();
    virtual void AddRef();                  // +0x04
    virtual void Release();                 // +0x08
    char pad[0x3c];
    PaletteG4e();                           // 0x005c5e30
    bool Init(const DeclareParam* key, int modelType, int a, int b, int c, int d, int e);   // 0x005c6340
};
struct PaletteNodeG4e { char pad[0xc]; DeclareParam param; };
struct PaletteCursorG4e {
    virtual void v0();
    virtual void AddRef();                  // +0x04
    virtual void Release();                 // +0x08
    char pad[0x1c];
    PaletteCursorG4e();                     // 0x005c7b80
    void SetPalette(PaletteG4e* p);         // 0x005c7bc0
    PaletteNodeG4e* First(int, int, int, int);   // 0x005c7e80
    PaletteNodeG4e* Next(int, int, int, int);    // 0x005c7e20
};
struct PropHolderG4e {                      // owning pointer to a property list, empty at construction
    IRef* mp;
    PropHolderG4e() : mp(0) {}
    ~PropHolderG4e() { if (mp) mp->Release(); }
};

// @ 0x004e9ca0
// Collects the parts of the default palette of model type 0xdfad9f51: for every palette entry that exists, the
// entry itself and the parts its properties 0x3a3b9d21, 0x18c1dbe0 and 0x0f48eb09 name are upgraded into *out.
void FUN_004e9ca0(Vec* out)
{
    struct PalPtr {
        PaletteG4e* mp;
        __forceinline PalPtr(PaletteG4e* p) : mp(p) { if (mp) mp->AddRef(); }
        __forceinline ~PalPtr() { if (mp) mp->Release(); }
        __forceinline PaletteG4e* operator->() const { return mp; }
        __forceinline operator PaletteG4e*() const { return mp; }
    };
    struct CurPtr {
        PaletteCursorG4e* mp;
        __forceinline CurPtr(PaletteCursorG4e* p) : mp(p) { if (mp) mp->AddRef(); }
        __forceinline ~CurPtr() { if (mp) mp->Release(); }
        __forceinline PaletteCursorG4e* operator->() const { return mp; }
    };
    struct HolderOps {
        IRef* mp;
        __forceinline IRef* Get() { return mp; }
        __forceinline IRef** ResetAddr() { return (IRef**)((OwnPtrV1*)this)->Reset(); }
    };
    int modelType;
    {
    PropHolderG4e holder;
    modelType = SP::Editor::GetConfigFromModelType((int)0xdfad9f51);
    ((PropMgr*)SP::PropertyManager())->GetResource(modelType, g_15daa00, ((HolderOps*)&holder)->ResetAddr());
    if (holder.mp) {
        DeclareParam key;
        key.key = 0;
        key.a = 0;
        key.b = 0;
        if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)((HolderOps*)&holder)->Get(), 0xf5cbe065, (EA::ResourceMan::Key*)&key)) {
            PalPtr pal = new (kEditorAllocName, 0, 0, 0, 0) PaletteG4e();
            if (pal.mp) {
                if (pal->Init(&key, 0xdfad9f51, 0, 0, 0, 0, 0)) {
                    CurPtr cursor = new (kEditorAllocName, 0, 0, 0, 0) PaletteCursorG4e();
                    if (cursor.mp) {
                        cursor->SetPalette(pal);
                        PaletteNodeG4e* node = cursor->First(0, 0, 0, 0);
                        while (node) {
                            void* props;
                            {
                            DeclareParam d = node->param;
                            props = ((Manager*)GetMgr401010())->Find(d.key, d.b);
                            if (props) {
                                UpgradeParts(d, out);
                                if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)props, 0x3a3b9d21, (EA::ResourceMan::Key*)&d))
                                    UpgradeParts(d, out);
                                if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)props, 0x18c1dbe0, (EA::ResourceMan::Key*)&d))
                                    UpgradeParts(d, out);
                                if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)props, 0x0f48eb09, (EA::ResourceMan::Key*)&d))
                                    UpgradeParts(d, out);
                            }
                            }
                            node = cursor->Next(0, 0, 0, 0);
                        }
                    }
                }
            }
        }
    }
    }
}

// @ 0x004e9fc0
void FUN_004e9fc0(int modelType, Vec* out, int kind)
{
    AutoRefCount<cSPPalette> pal(new ("Editor", 0, 0, 0, 0) cSPPalette());
    if (pal.mpObject != 0) {
        if (((cSPPalette*)pal)->Init((void*)modelType, -1, 0, 0, 0, 0, 0)) {
            AutoRefCount<PaletteIter> it(new ("Editor", 0, 0, 0, 0) PaletteIter());
            if (it.mpObject != 0) {
                ((PaletteIter*)it)->SetPalette((cSPPalette*)pal);
                void* node = ((PaletteIter*)it)->GetFirst(0, 0, 0, 0);
                while (node != 0) {
                    DeclareParam d = *(DeclareParam*)((char*)node + 0xc);
                    if (kind == 0)
                        Collect9950(d, out);
                    else if (kind == 1)
                        AddPaintKeys(d, out);
                    node = ((PaletteIter*)it)->GetNext(0, 0, 0, 0);
                }
            }
        }
    }
}

// ---- items of slice s004ea190 begin (lifted, byte-exact)
struct C_004e19a0_s004ea190 { int FUN_004e19a0(unsigned int); };   // 0x004e19a0
struct il2c_bfs_8_8_s004ea190 { unsigned int pad : 8; unsigned int f : 8; };
__forceinline void il2c_bf_8_8_s004ea190(void* p, unsigned int x) { ((il2c_bfs_8_8_s004ea190*)p)->f = x; }
struct il2c_bfs_16_8_s004ea190 { unsigned int pad : 16; unsigned int f : 8; };
__forceinline void il2c_bf_16_8_s004ea190(void* p, unsigned int x) { ((il2c_bfs_16_8_s004ea190*)p)->f = x; }

// @ 0x004ea190
extern "C" void __cdecl FUN_004ea190(int a4, int a8, int a12)
{
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int dead_0[2];
    int v_l44;
    int dead_1[6];
    switch ((a4)) {
    case -542269615:
        v_l32_p = 0;
        v_l32_p = v_l32_p & 1073741823 | 1073741824;
        il2c_bf_16_8_s004ea190(&(v_l32_p), 97);
        il2c_bf_8_8_s004ea190(&(v_l32_p), 96);
        v_l16_i = -1050871164;
        v_l12_40 = 0;
        v_l8 = v_l32_p;
        ((C_004e19a0_s004ea190*)a8)->FUN_004e19a0((unsigned int)(int)&v_l16_i);
        break;
    case -1633484006:
    case -859612090:
    case 925772804:
    case 1098430696:
    case 1701259998:
        v_l44 = 0;
        v_l44 = v_l44 & 1073741823 | 1073741824;
        il2c_bf_16_8_s004ea190(&(v_l44), 98);
        il2c_bf_8_8_s004ea190(&(v_l44), 96);
        v_l28_g = -799255645;
        v_l24 = 0;
        v_l20_q = v_l44;
        ((C_004e19a0_s004ea190*)a8)->FUN_004e19a0((unsigned int)(int)&v_l28_g);
        ((C_004e19a0_s004ea190*)a8)->FUN_004e19a0((unsigned int)(int)&g_15dacc8);
        ((C_004e19a0_s004ea190*)a8)->FUN_004e19a0((unsigned int)(int)&g_15dabcc);
        if (a12 != 1543042932) {
            FUN_004e9ca0((Vec*)a8);
        }
    }
    return;
}
// ---- items of slice s004ea190 end

FlagWord FUN_004ea720(int p1, int p2);   // 0x004ea720
struct SpecialListHolder {                  // AutoRefCountV<cVirtualRefCounted>: AddRef on construction, out-of-line release
    IRef* mp;
    SpecialListHolder(IRef* p) : mp(p) { if (mp) mp->AddRef(); }
    ~SpecialListHolder();                   // 0x004a9b10
};
static inline uint32_t MakeSpecialFlags(unsigned b, unsigned c)
{
    FlagWord f = {0};
    f.e = 1;
    f.c = c;
    f.b = b;
    return *(uint32_t*)&f;
}

// @ 0x004ea310
// Adds the model type's fixed paint keys to *out: five 0x2ec624b2..b7 keys, or (when the type's property
// 0x300de90b is true) three keys carrying flag words made by FUN_004ea720.
void AddSpecialPaints(int id, VSet* out, int flag)
{
    const int kSpecialKey = 0x300de90b;
    bool special = false;
    SpecialListHolder list(0);
    if (flag == 0)
        flag = SP::Editor::GetConfigFromModelType(id);
    ((PropMgr*)SP::PropertyManager())->GetResource(flag, g_15daa00, ((IRef**)((OwnPtrV1*)&list)->Reset()));
    if (list.mp) {
        IRef* l = list.mp;
        if (l) {
            Property* prop;
            if (l->Get(0x300de90bu, (void**)&prop) && prop->mType == 1)
                special = *prop->GetBool();
        }
    }
    (void)kSpecialKey;
    if (!special) {
        DeclareParam d1 = { (int)0x2ec624b7, 0, (int)MakeSpecialFlags(2, 0x6a) };
        ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(d1)));
        DeclareParam d2 = { (int)0x2ec624b4, 0, (int)MakeSpecialFlags(2, 0x6a) };
        ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(d2)));
        DeclareParam d3 = { (int)0x2ec624b5, 0, (int)MakeSpecialFlags(2, 0x6a) };
        ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(d3)));
        DeclareParam d4 = { (int)0x2ec624b2, 0, (int)MakeSpecialFlags(2, 0x6a) };
        ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(d4)));
        DeclareParam d5 = { (int)0x2ec624b3, 0, (int)MakeSpecialFlags(2, 0x6a) };
        ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(d5)));
    } else {
        FlagWord f1 = FUN_004ea720(0x6a, 2);
        DeclareParam d1 = { (int)0x8ec5176c, 0, *(int*)&f1 };
        FlagWord f2 = FUN_004ea720(0x6a, 2);
        DeclareParam d2 = { (int)0xcf48a38f, 0, *(int*)&f2 };
        FlagWord f3 = FUN_004ea720(0x6a, 2);
        DeclareParam d3 = { (int)0xdd5391a5, 0, *(int*)&f3 };
        ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(d1)));
        ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(d2)));
        ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(d3)));
    }
}

// @ 0x004ea720
FlagWord FUN_004ea720(int p1, int p2)
{
    FlagWord f = {0};
    f.e = 1;
    f.c = p1;
    f.b = p2;
    return f;
}

// @ 0x004ea780
void FUN_004ea780(int id, int tag, VSet* out, int param4)
{
    struct H {
        static __forceinline void Rel(Iface_s004e_a310*& p) { p->Release(); }
        static __forceinline void Swap(Iface_s004e_a310* p21, int& r) {
            r = 0;
            p21->Release();
        }
        static __forceinline bool Get(SP::cPropertyList const* t33, int& tag, int& p20) {
            return SP::GetPropertyAsKey_006a1250(t33, tag, (EA::ResourceMan::Key*)&p20);
        }
        static __forceinline void Pad() { int pad[2]; }
        static __forceinline int* Clr(int& r) {
            if (r)
                Swap((Iface_s004e_a310*)r, r);
            return &r;
        }
    };
    int v22;
    int v14;
    int v3, v1, p20;
    switch (id) {
    case 0x4178b8e8: FUN_004ea780(0x65672ade, tag, out, param4); break;
    case 0x65672ade: FUN_004ea780(0xccc35c46, tag, out, param4); break;
    case 0xccc35c46: FUN_004ea780(0x372e2c04, tag, out, param4); break;
    case 0x372e2c04: FUN_004ea780(0x9ea3031a, tag, out, param4); break;
    }
    if (tag == 0x7a926123 && id == 0x9ea3031a && param4 != 0x5bf8f774)
        FUN_004ea780(0xdfad9f51, tag, out, param4);
    v14 = 0;
    v22 = SP::Editor::GetConfigFromModelType(id);
    if (param4 != 0)
        v22 = param4;
    ((PaletteMgr*)SP::PropertyManager())->GetConfig(v22, gEditorConfigGroup, H::Clr(v14));
    if (v14) {
        p20 = 0;
        v1 = 0;
        v3 = 0;
        if (H::Get((SP::cPropertyList const*)v14, tag, p20))
            ((::TripleVector_004e19a0*)out)->push_back((*(Triple_004e19a0 const*)&(*(DeclareParam*)&p20)));
    }
    if (v14)
        H::Rel(*(Iface_s004e_a310**)&v14);
    H::Pad();
}

// @ 0x004ea920
void FUN_004ea920(int modelType, int instance, int param3)
{
    VSet d;
    FUN_004ea780(modelType, 0xf5cbe065, &d, param3);
    VSet next;
    for (unsigned i = 0; i < (unsigned)(d.mpEnd - d.mpBegin); ++i)
        FUN_004e9fc0(&d.mpBegin[i], &next, 0);
    FUN_004ea190(modelType, &next, param3);
    eastl::sort(next.begin(), next.end());
    ((::Vec12*)&next)->erase((T12*)(eastl::unique(next.begin(), next.end())), (T12*)(next.end()));
    ScratchSlots<4>();

    VSet size;
    FUN_004ea780(modelType, 0x7a926123, &size, param3);
    if (modelType == 0x7d433fad || modelType == (int)0x8f963dcb || modelType == 0x441cd3e6 ||
        modelType == (int)0xf670aa43 || modelType == 0x2a5147a9 || modelType == 0x1a4e0708 ||
        modelType == (int)0x9ad7d4aa || modelType == 0x1f2a25b6 || modelType == 0x449c040f ||
        modelType == (int)0xbc1041e6 || modelType == (int)0xc15695da || modelType == 0x2090a11b ||
        modelType == (int)0x98e03c0d || modelType == (int)0xc0b74287)
        FUN_004ea780(0x99e92f05, 0x7a926123, &size, param3);
    if (modelType == (int)0x99e92f05 || modelType == 0x4e3f7777 || modelType == (int)0xbdd15f3d ||
        modelType == 0x47c10953 || modelType == 0x72c49181)
        FUN_004ea780(0x7d433fad, 0x7a926123, &size, param3);
    if (param3 == (int)0xe46c381e)
        FUN_004ea780(0x9ea3031a, 0x7a926123, &size, 0);

    VSet n4;
    for (unsigned it = 0, len = size.mpEnd - size.mpBegin; it < len; ++it)
        FUN_004e9fc0(&size.mpBegin[it], &n4, 1);
    AddSpecialPaints(modelType, &n4, param3);
    eastl::sort(n4.begin(), n4.end());
    ((::Vec12*)&n4)->erase((T12*)(eastl::unique(n4.begin(), n4.end())), (T12*)(n4.end()));
    ScratchSlots<4>();

    PropListRef src;
    int other = SP::Editor::GetConfigFromModelType(modelType);
    if (param3 != 0)
        other = param3;
    ((PaletteMgr*)SP::PropertyManager())->GetConfig(other, gEditorConfigGroup, (int*)&src);
    ResourceKey t15;
    if (src.mpObject)
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)src.mpObject, 0xf5cbe065, (EA::ResourceMan::Key*)&t15);
    ResourceKey buf;
    if (src.mpObject)
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)src.mpObject, 0x7a926123, (EA::ResourceMan::Key*)&buf);
    const uint32_t alloc = 0x53878d0;

    ListRef v39(new ("Editor", 0, 0, 0, 0) cPropertyList());
    Variant v11(next.data(), next.size());
    v39->AddProperty(alloc, &v11);
    ListRef p29(new ("Editor", 0, 0, 0, 0) cPropertyList());
    Variant pos(n4.data(), n4.size());
    p29->AddProperty(alloc, &pos);

    uint32_t result = MakeFlags(t15.instance, 0x7b, 0x6b);
    uint32_t n8 = MakeFlags(buf.instance, 0x7b, 0x6b);
    int p19 = instance;
    ((PaletteMgr*)SP::PropertyManager())->StoreProperties(v39.mpObject, p19, result);
    ((PaletteMgr*)SP::PropertyManager())->StoreProperties(p29.mpObject, p19, n8);
    GetResourceMgr()->Write(v39.get(), 0, GetSaveArea(0x11ac19e), 0, 0);
    GetResourceMgr()->Write(p29.get(), 0, GetSaveArea(0x11ac19e), 0, 0);
}

// ---- supporting declarations for SP::EditorValidity::ReadKeysFromFile (0x004eb270)
struct KeyVec_s004eb270 {
    DeclareParam* mpBegin; DeclareParam* mpEnd; DeclareParam* mpCap; uint32_t alloc;
    KeyVec_s004eb270(const Alloc&);                            // 0x00540470
    ~KeyVec_s004eb270();                                       // 0x00540520
};
struct VecBase16_s004eb270 { Elem16* mpBegin; Elem16* mpEnd; Elem16* mpCap; uint32_t alloc; ~VecBase16_s004eb270(); };  // 0x00554b10
struct Elem16Vec_s004eb270 : VecBase16_s004eb270 {            // eastl::vector<Elem16, sp_vector_allocator>
    Elem16Vec_s004eb270(const Alloc&);                         // 0x00540470 (same code as KeyVec's)
    ~Elem16Vec_s004eb270() { for (Elem16* p = mpBegin; p < mpEnd; ++p) { } }
    void reserve(uint32_t n);                                  // 0x004f6630
    void push_back(const Elem16& v);                           // 0x004fd5e0
};

extern "C" char g_13eb394[];                                   // 0x013eb394 base key-filter vtable
extern "C" char g_13eb898[];                                   // 0x013eb898 StandardFileFilter vtable
struct IKeyFilter_s004eb270 { void* vt; };
struct StandardFileFilter_s004eb270 : IKeyFilter_s004eb270 {
    uint32_t instanceID, groupID, typeID, groupMask;
    StandardFileFilter_s004eb270(uint32_t i, uint32_t g, uint32_t t, uint32_t m)
    {
        vt = g_13eb394;
        vt = g_13eb898;
        instanceID = i; groupID = g; typeID = t; groupMask = m;
    }
    ~StandardFileFilter_s004eb270() { vt = g_13eb394; }
};

struct IResMgr_s004eb270 {                                     // slot 0x38 = GetRecordKeyList
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d();
    virtual uint32_t GetRecordKeyList(KeyVec_s004eb270& dst, void* filter, void* pDbs);
};

struct Property_s004eb270 {
    void* mpData; uint32_t pad4; int mnItemCount; uint32_t padc; unsigned short mnFlags; unsigned short mnType;
    int GetItemCount() { if (mnFlags & 0x30) return mnItemCount; if (mnType) return 1; return 0; }
    void* GetValue() { if (mnFlags & 0x30) return mpData; if (mnType) return this; return 0; }
    int* GetValueInt32();                                      // 0x004e41c0
};

struct PropList_s004eb270 {                                    // IRefCount + PropertyList vtable
    virtual int AddRef(); virtual int Release();
    virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06();
    virtual bool HasProperty(uint32_t id);                             // 0x1c
    virtual bool GetPropertyAlt(uint32_t id, Property_s004eb270*& result);   // 0x20
    virtual bool GetProperty(uint32_t id, Property_s004eb270*& result);      // 0x24
};
struct PropListPtr_s004eb270 {
    PropList_s004eb270* mp;
    PropList_s004eb270* operator->() const { return mp; }
    PropListPtr_s004eb270* AsPPVoid();                         // 0x0041d870 (releases, returns this)
    void** AsPPVoidParam() { return (void**)AsPPVoid(); }
};
struct IPropMgr_s004eb270 {                                    // slot 0x2c = GetPropertyList
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, void** pDst);
};
struct PtrVec_s004eb270 { int* At(int i); };                   // 0x007db620
PtrVec_s004eb270* FUN_0067dea0();                              // global table, cdecl

union GroupBits_s004eb270 {                                    // 0x40 6b 7b <id>
    struct { uint32_t b0 : 8; uint32_t b1 : 8; uint32_t b2 : 8; uint32_t b3 : 6; uint32_t b4 : 2; } f;
    uint32_t v;
};
static inline uint32_t MakeGroup_s004eb270(uint32_t c2, uint32_t c1, uint32_t c0)
{
    GroupBits_s004eb270 g;
    g.v = 0;
    g.f.b4 = 1;
    g.f.b2 = c2;
    g.f.b1 = c1;
    g.f.b0 = c0;
    return g.v;
}

static inline int GetIntProp_s004eb270(PropList_s004eb270* pl, int dflt)
{
    Property_s004eb270* prop;
    int r;
    if (pl && pl->GetProperty(0x1b8716d6, prop))
        r = *prop->GetValueInt32();
    else
        r = dflt;
    return r;
}

// @ 0x004eb270
namespace SP { namespace EditorValidity {
void ReadKeysFromFile(uint32_t id, KeyVector& dst)
{
    Elem16Vec_s004eb270* out = (Elem16Vec_s004eb270*)&dst;
    uint32_t len = MakeGroup_s004eb270(0x6b, 0x7b, id);

    KeyVec_s004eb270 v33((Alloc()));
    StandardFileFilter_s004eb270 n40(0xffffffff, len, 0xb1b104, 0xffffffff);
    ((IResMgr_s004eb270*)SP::ResourceManager())->GetRecordKeyList(v33, &n40, 0);

    for (uint32_t i = 0; i < (uint32_t)(v33.mpEnd - v33.mpBegin); ++i) {
        PropListPtr_s004eb270 pl;
        pl.mp = 0;
        DeclareParam* k = &v33.mpBegin[i];
        ((IPropMgr_s004eb270*)SP::PropertyManager())->GetPropertyList(k->key, k->b, pl.AsPPVoidParam());
        if (pl.mp) {
            const uint32_t kKeysA = 0x53878d0;
            const uint32_t kKeysB = 0x769eeee;
            const uint32_t kExtraId = 0x1b8716d6;
            (void)kExtraId;
            int* pDef = FUN_0067dea0()->At(0);
            int extra = pDef ? *pDef : 1;
            extra = GetIntProp_s004eb270(pl.mp, extra);

            if (pl->HasProperty(kKeysA)) {
                Property_s004eb270* prop = 0;
                pl->GetPropertyAlt(kKeysA, prop);
                out->reserve(prop->GetItemCount());
                int n = prop->GetItemCount();
                for (int j = 0; j < n; ++j) {
                    DeclareParam* e = (DeclareParam*)prop->GetValue() + j;
                    Elem16 tmp;
                    tmp.k.key = e->key; tmp.k.a = e->a; tmp.k.b = e->b;
                    tmp.extra = extra;
                    out->push_back(tmp);
                }
            }
            if (pl->HasProperty(kKeysB)) {
                Property_s004eb270* prop = 0;
                pl->GetPropertyAlt(kKeysB, prop);
                out->reserve(prop->GetItemCount());
                int n = prop->GetItemCount();
                for (int j = 0; j < n; ++j) {
                    DeclareParam* e = (DeclareParam*)prop->GetValue() + j;
                    uint32_t sub = e->b & 0xff;
                    Elem16Vec_s004eb270 more((Alloc()));
                    ReadKeysFromFile(sub, *(KeyVector*)&more);
                    for (uint32_t m = 0; m < (uint32_t)(more.mpEnd - more.mpBegin); ++m) {
                        const Elem16& cand = more.mpBegin[m];
                        Elem16* it = out->mpBegin;
                        Elem16* last = out->mpEnd;
                        for (; it != last; ++it)
                            if (*it == cand)
                                break;
                        Elem16* found = it;
                        if (found == out->mpEnd)
                            out->push_back(more.mpBegin[m]);
                    }
                }
            }
        }
        if (pl.mp)
            pl.mp->Release();
    }
}
} }

// @ 0x004eb930
extern "C" bool FUN_004eb930(const DeclareParam& a, const DeclareParam& b) throw(...)
{
    int r;
    if (a.key == b.key && a.a == b.a && a.b == b.b)
        r = 1;
    else
        r = 0;
    return *(bool*)&r;
}

// @ 0x004eb980
void FUN_004eb980(void)
{
    int v33 = 1;
    int n40 = 0;
    int len = 0x1b;
    for (; n40 < len; n40++)
        FUN_004ea920(kEditorModelTypes[n40], 1, 0);
    FUN_004ea920(0x9ea3031a, 1, 0x5bf8f774);
    FUN_004ea920(0x9ea3031a, 1, 0xe46c381e);
}

// @ 0x004eba00
void ExpandValidity(uint32_t* p)
{
    if (GetBit(p, 4)) {
        SetBit(p, 0x14, true);
        SetBit(p, 0x15, true);
    }
    if (GetBit(p, 9)) {
        SetBit(p, 0x16, true);
        SetBit(p, 0x17, true);
        SetBit(p, 0x18, true);
        SetBit(p, 0x19, true);
    }
    SetBit(p, 0x1a, true);
}

// @ 0x004ebe20
namespace SP {
namespace EditorValidity {
void InitializeValidityData()
{
    if (!sInitialized) {
        const uint32_t validityID = 0xcc271289;
        PropertyListPtr pValidityList(0);
        ((cPropManager*)SP::PropertyManager())->GetGlobalPropertyList(validityID, pValidityList.Out());
        ScratchSlots_s004e_be20<11>();
        if (pValidityList.mpObject) {
            // Property IDs. The single-letter names are neutral on purpose: at /Od cl orders a
            // scope's locals by a hash of their names, and these reproduce the original frame.
            const uint32_t kL = 0x530593e;      // validity data version -> sValidityVersion
            const uint32_t kC = 0x56c4406;      // declared, never read
            const uint32_t kQ = 0x56c4407;      // -> DAT_015da784
            const uint32_t kA = 0x56c4408;      // -> sBits7c4 (-1 = all of DAT_015da784)
            const uint32_t kD = 0x14975ade;     // -> sBits9c8
            const uint32_t kK = 0x56c4409;      // -> sBitsb94 (-1 = all of sBits7c4)
            const uint32_t kF = 0x56c440a;      // -> g_d40 (-1 = all of sBitsb94)
            const uint32_t kG = 0x56c440b;      // -> g_mec
            const uint32_t kM = 0x665f744;      // -> sBits8e0
            const uint32_t kB = 0x6779140;      // -> sBitsc10
            const uint32_t kI = 0x6786653;      // -> sBitsb18
            const uint32_t kH = 0x67b80bc;      // -> sBits80c
            TryGetUIntProperty((IPropertyMap*)pValidityList.mpObject, kL, &sValidityVersion);
            const uint32_t kJ = 0x5304e04;      // extra characters string -> sInvalidNameChars
            SP::GetPropertyAsString16((SP::cPropertyList const*)pValidityList.mpObject, kJ, (eastl::basic_string<wchar_t, eastl::allocator>*)&sInvalidNameChars);
            sInvalidNameChars.push_back(L'"');
            sInvalidNameChars.push_back(L'#');

            uint32_t numTypes;
            int* pTypes;

            numTypes = 0;
            GetPropertyAsIntArray(pValidityList.mpObject, kQ, &numTypes, &pTypes);
            for (int i = 0; i < (int)numTypes; i++) {
                if (pTypes[i] == -1) {     // "all" (-1) is ignored for this set
                } else {
                    DAT_015da784.set(pTypes[i]);
                }
            }
            ExpandValidity(&DAT_015da784);

            numTypes = 0;
            GetPropertyAsIntArray(pValidityList.mpObject, kA, &numTypes, &pTypes);
            for (int j = 0; j < (int)numTypes; j++) {
                if (pTypes[j] == -1)
                    sBits7c4 |= DAT_015da784;
                else
                    sBits7c4.set(pTypes[j]);
            }
            ExpandValidity(&sBits7c4);

            numTypes = 0;
            GetPropertyAsIntArray(pValidityList.mpObject, kD, &numTypes, &pTypes);
            for (int k = 0; k < (int)numTypes; k++)
                sBits9c8.set(pTypes[k]);
            ExpandValidity(&sBits9c8);

            numTypes = 0;
            GetPropertyAsIntArray(pValidityList.mpObject, kM, &numTypes, &pTypes);
            for (int l = 0; l < (int)numTypes; l++)
                sBits8e0.set(pTypes[l]);
            ExpandValidity(&sBits8e0);

            numTypes = 0;
            GetPropertyAsIntArray(pValidityList.mpObject, kK, &numTypes, &pTypes);
            for (int m = 0; m < (int)numTypes; m++) {
                if (pTypes[m] == -1)
                    sBitsb94 |= sBits7c4;
                else
                    sBitsb94.set(pTypes[m]);
            }
            ExpandValidity(&sBitsb94);

            numTypes = 0;
            GetPropertyAsIntArray(pValidityList.mpObject, kF, &numTypes, &pTypes);
            for (int n = 0; n < (int)numTypes; n++) {
                if (pTypes[n] == -1)
                    g_d40 |= sBitsb94;
                else
                    g_d40.set(pTypes[n]);
            }
            ExpandValidity(&g_d40);

            numTypes = 0;
            GetPropertyAsIntArray(pValidityList.mpObject, kG, &numTypes, &pTypes);
            for (int o = 0; o < (int)numTypes; o++) {
                if (pTypes[o] == -1) {
                } else {
                    g_mec.set(pTypes[o]);
                }
            }
            ExpandValidity(&g_mec);

            numTypes = 0;
            GetPropertyAsIntArray(pValidityList.mpObject, kB, &numTypes, &pTypes);
            for (int p = 0; p < (int)numTypes; p++) {
                if (pTypes[p] == -1) {
                } else {
                    sBitsc10.set(pTypes[p]);
                }
            }
            ExpandValidity(&sBitsc10);

            numTypes = 0;
            GetPropertyAsIntArray(pValidityList.mpObject, kI, &numTypes, &pTypes);
            for (int q = 0; q < (int)numTypes; q++) {
                if (pTypes[q] == -1) {
                } else {
                    sBitsb18.set(pTypes[q]);
                }
            }
            ExpandValidity(&sBitsb18);

            numTypes = 0;
            GetPropertyAsIntArray(pValidityList.mpObject, kH, &numTypes, &pTypes);
            for (int r = 0; r < (int)numTypes; r++) {
                if (pTypes[r] == -1) {
                } else {
                    sBits80c.set(pTypes[r]);
                }
            }
            ExpandValidity(&sBits80c);
            ScratchSlots_s004e_be20<1>();

            sBits860.flip();
        }

        for (int typeIdx = 0, numModelTypes = 27; typeIdx < numModelTypes; typeIdx++) {
            uint32_t configID = SP::Editor::GetConfigFromModelType(kEditorModelTypes[typeIdx]);
            PropertyListPtr pEditorConfig;
            if (((cPropManager*)SP::PropertyManager())->GetPropertyList(configID, gEditorConfigGroup, pEditorConfig.ResetInline())) {
                EA::ResourceMan::Key legalPartsKey;
                if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)(pEditorConfig.get()), 0xf5cbe065, (EA::ResourceMan::Key*)&legalPartsKey))
                    ReadKeysFromFile(legalPartsKey.mInstance, sLegalParts[legalPartsKey.mInstance]);
                ScratchSlots_s004e_be20<17>();
                EA::ResourceMan::Key legalPaintsKey;
                if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)(pEditorConfig.get()), 0x7a926123, (EA::ResourceMan::Key*)&legalPaintsKey))
                    ReadKeysFromFile(legalPaintsKey.mInstance, sLegalPaints[legalPaintsKey.mInstance]);
                ScratchSlots_s004e_be20<17>();
                CheckAppProperties();
            }
        }

        uint32_t cfgID = 0xe46c381e;
        PropertyListPtr pList;
        if (((cPropManager*)SP::PropertyManager())->GetPropertyList(cfgID, gEditorConfigGroup, pList.ResetInline())) {
            EA::ResourceMan::Key legalPartsKey;
            if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)(pList.get()), 0xf5cbe065, (EA::ResourceMan::Key*)&legalPartsKey))
                ReadKeysFromFile(legalPartsKey.mInstance, sLegalParts[legalPartsKey.mInstance]);
            ScratchSlots_s004e_be20<17>();
            EA::ResourceMan::Key legalPaintsKey;
            if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)(pList.get()), 0x7a926123, (EA::ResourceMan::Key*)&legalPaintsKey))
                ReadKeysFromFile(legalPaintsKey.mInstance, sLegalPaints[legalPaintsKey.mInstance]);
            ScratchSlots_s004e_be20<17>();
        }
        cfgID = 0xef18a560;
        if (((cPropManager*)SP::PropertyManager())->GetPropertyList(cfgID, gEditorConfigGroup, pList.ResetInline())) {
            EA::ResourceMan::Key legalPartsKey;
            if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)(pList.get()), 0xf5cbe065, (EA::ResourceMan::Key*)&legalPartsKey))
                ReadKeysFromFile(legalPartsKey.mInstance, sLegalParts[legalPartsKey.mInstance]);
            ScratchSlots_s004e_be20<18>();
            EA::ResourceMan::Key legalPaintsKey;
            if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)(pList.get()), 0x7a926123, (EA::ResourceMan::Key*)&legalPaintsKey))
                ReadKeysFromFile(legalPaintsKey.mInstance, sLegalPaints[legalPaintsKey.mInstance]);
            ScratchSlots_s004e_be20<17>();
        }
        ScratchSlots_s004e_be20<3>();
        sInitialized = true;
    }
}
}
}  // namespace SP::EditorValidity

// @ 0x004ecec0
extern "C" void FUN_004ecec0(void* a) throw(...)
{
    (void)a;
}

// @ 0x004ed320
// Checks the parent / group links between a model's entries. Bit 6 of *flags is set (and false returned) at the
// first entry whose property list is missing or whose links do not point back at it, and cleared when all agree.
bool FUN_004ed320(int a, Flags128* flags)
{
    struct Scr { static __forceinline void Hole() { uint32_t s[6]; } };

    EntryVecG4f* vec = &((ModelG4f*)a)->mEntries;
    {
    int count;
    {
    int i;
    i = 0;
    count = (int)(((char*)vec->mEnd - (char*)vec->mBegin) / 0x1d8);
    for (; i < count; i++) {
        bool b2;
        {
        bool b1;
        {
        int parent;
        {
        void* props;
        {
        bool unusedFlag;
        {
        bool linkedOnly;
        props = ((Manager*)GetMgr401010())->Find((*vec)[i].mKeyB, (*vec)[i].mKeyA);
        if (props == 0) {
            if (flags)
                flags->set(6, true);
            return false;
        }
        b1 = true;
        GetBoolProperty((IRef*)props, 0x8e31d974u, &b1);
        b2 = true;
        GetBoolProperty((IRef*)props, 0x6a96f17u, &b2);
        linkedOnly = !b1 && b2;
        unusedFlag = false;
        parent = vec->mBegin[i].mParent;
        if ((parent >= 0 && parent < count) || !linkedOnly) {
        int group;
        {
        bool hasFlag;
        hasFlag = vec->mBegin[i].mFlag81 ? true : false;
        group = vec->mBegin[i].mGroupIndex;
        if (group >= 0 && group < count) {
            if (vec->mBegin[group].mGroupIndex != i) {
                if (flags)
                    flags->set(6, true);
                return false;
            } else {
            int other = vec->mBegin[group].mParent;
            if (other >= 0 && other < count && !hasFlag && other != vec->mBegin[i].mParent) {
                Scr::Hole();
                if ((*vec)[other].mGroupIndex != (*vec)[i].mParent) {
                    if (flags)
                        flags->set(6, true);
                    return false;
                }
            }
            }
        }
        }
        } else {
            if (flags)
                flags->set(6, true);
            return false;
        }
        }}}}}
    }
    }
    }
    if (flags)
        flags->set(6, false);
    return true;
}

// @ 0x004ed7f0
extern "C" void FUN_004ed7f0(void* a, void* b) throw(...)
{
    (void)a; (void)b;
}

// @ 0x004eda30
bool FUN_004eda30(char* res, int need, Flags128* flags)
{
    int key = *(int*)(res + 0x18);
    bool isSingleType = false;
    switch (key) {
    case 0x372e2c04: case (int)0x9ea3031a: case (int)0xccc35c46: case (int)0xdfad9f51:
    case 0x4178b8e8: case 0x65672ade:
        isSingleType = true;
        break;
    }
    if (isSingleType) {
        int cnt = 0;
        EntryVec* p15 = (EntryVec*)(res + 0x98);
        int iEntry = 0;
        int size = (int)(p15->mpEnd - p15->mpBegin) / 0x1d8;
        for (; iEntry < size; iEntry++) {
            ScratchSlots<1>();
            ResEntry entry(*(ResEntry*)(p15->mpBegin + iEntry * 0x1d8));
            bool ok;
            ResPtr pp(0);
            ((PropMgr*)SP::PropertyManager())->GetResource(entry.b, entry.a, &pp);
            if (!pp.mp) {
                if (flags) flags->set(2, true);
                return false;
            }
            ScratchSlots<3>();
            ok = false;
            if (pp.mp) GetBoolProperty(pp.mp, 0xafff3a14, &ok);
            if (ok) cnt++;
        }
        if (cnt < 2) {
            if (flags) flags->set(2, true);
            return false;
        } else {
            return true;
        }
    }
    struct H { static __forceinline int Count(EntryVec* v) { return (int)(v->mpEnd - v->mpBegin) / 0x1d8; } };
    if (H::Count((EntryVec*)(res + 0x98)) < need) {
        if (flags) flags->set(2, true);
        return false;
    }
    if (flags) flags->set(2, false);
    return true;
}

// @ 0x004edeb0
extern "C" bool FUN_004edeb0(int unused, Flags128* flags) throw(...)
{
    (void)unused;
    if (flags)
        flags->set(16, false);
    return true;
}

// @ 0x004edf40
extern "C" bool FUN_004edf40(const wchar_t* name, Flags128* flags) throw(...)
{
    wchar_t ch = *name;
    if (wcscmp(name, kReservedName) == 0) {
        if (flags) {
            flags->set(20, true);
            flags->set(4, true);
        }
        return false;
    }
    for (int i = 0; i < 0x100 && ch != 0 && ch != 0; i++) {
        ch = name[i];
        if (sInvalidNameChars.find(ch, 0) != 0xffffffff) {
            if (flags) {
                flags->set(21, true);
                flags->set(4, true);
            }
            return false;
        }
    }
    if (flags) {
        flags->set(21, false);
        flags->set(20, false);
        flags->set(4, false);
    }
    return true;
}

// @ 0x004ee3b0
extern "C" bool FUN_004ee3b0(char* res, Flags128* flags) throw(...)
{
    EntryVec* p15 = (EntryVec*)(res + 0x98);
    int iEntry = 0;
    int size = (int)(p15->mpEnd - p15->mpBegin) / 0x1d8;
    for (; iEntry < size; iEntry++) {
        Manager* n35 = (Manager*)GetMgr401010();
        char* p12 = p15->mpBegin + iEntry * 0x1d8;
        char* v18 = p15->mpBegin + iEntry * 0x1d8;
        if (!n35->Find(*(int*)(v18 + 4), *(int*)p12)) {
            if (flags) flags->set(14, true);
            return false;
        }
    }
    if (flags) flags->set(14, false);
    return true;
}

// @ 0x004ee560
// The local names give retail's /Od slot order (cl orders same-scope locals by name), so they
// are not descriptive. Roles: lower = property manager, pvMin = property list, pProp / w = the
// min / max values, tmp / t1 = their value slots, pp / pRes = the entry pointers.
extern "C" bool FUN_004ee560(char* res, Flags128* flags) throw(...)
{
    EntryVec* p15 = (EntryVec*)(res + 0x98);
    int iEntry = 0;
    int size = (int)(p15->mpEnd - p15->mpBegin) / 0x1d8;
    for (; iEntry < size; iEntry++) {
        PVSlot tmp;
        PVSlot t1;
        Manager* lower = (Manager*)GetMgr401010();
        char* pp = p15->mpBegin + iEntry * 0x1d8;
        char* pRes = p15->mpBegin + iEntry * 0x1d8;
        IRef* pvMin = (IRef*)lower->Find(*(int*)(pRes + 4), *(int*)pp);
        float pProp, w;
        if (!pvMin) {
            if (flags) flags->set(7, true);
            return false;
        }
        if (pvMin->Has(0xf023ed73)) {
            if (pvMin && pvMin->Get(0xf023ed73, (void**)&tmp.p) && tmp.p->type == 0xd)
                pProp = *((EA::Variant*)tmp.p)->GetFloat();
            if (*(float*)(p15->mpBegin + iEntry * 0x1d8 + 0x10) < pProp - 1.5258789e-05f) {
                if (flags) flags->set(7, true);
                return false;
            }
        }
        if (pvMin->Has(0xf023ed79)) {
            if (pvMin && pvMin->Get(0xf023ed79, (void**)&t1.p) && t1.p->type == 0xd)
                w = *((EA::Variant*)t1.p)->GetFloat();
            if (*(float*)(p15->mpBegin + iEntry * 0x1d8 + 0x10) > w + 1.5258789e-05f) {
                if (flags) flags->set(7, true);
                return false;
            }
        }
    }
    if (flags) flags->set(7, false);
    return true;
}

// @ 0x004ee930
int FUN_004ee930(unsigned int index, int res)
{
    int p12, p15, v18, n35;
    p15 = res + 0x98;
    if (index >= (unsigned int)((*(int*)(p15 + 4) - *(int*)p15) / 0x1d8))
        return 0;
    n35 = (int)GetMgr401010();
    p12 = *(int*)p15 + (int)index * 0x1d8;
    v18 = *(int*)p15 + (int)index * 0x1d8;
    return (int)((Manager*)n35)->Find(*(int*)(v18 + 4), *(int*)p12);
}

// @ 0x004ee9b0
bool TestLimbs(Model* model, ValidityBits_s004e_e9b0* flags)
{
    int type = (int)model->modelType;
    bool isRelevant = false;
    switch (type) {
    case 0x372e2c04: case (int)0x9ea3031a: case (int)0xccc35c46: case (int)0xdfad9f51:
    case 0x4178b8e8: case 0x65672ade:
        isRelevant = true;
    }
    if (!isRelevant) {
        if (flags) flags->set(27, false);
        return true;
    }
    LimbVec* pv = &model->mLimbs;
    int i = 0;
    int n = pv->size();
    for (; i < n; i++) {
        PropertyList_s004e_e9b0* pl = FUN_00401010()->GetPropertyList((*pv)[i].instance, (*pv)[i].group);
        if (!pl) {
            if (flags) flags->set(27, true);
            return false;
        }
        bool b = false;
        GetBoolProperty(pl, 0x4ff31eec, b);
        if (b) {
            int parent = (*pv)[i].parent;
            PropertyList_s004e_e9b0* pp = FUN_004ee930(parent, model);
            if (!pp) {
                if (flags) flags->set(27, true);
                return false;
            }
            bool b1 = false;
            GetBoolProperty(pp, 0x4ff31eec, b1);
            bool b2 = false;
            GetBoolProperty(pp, 0x6ff31f12, b2);
            bool b3 = false;
            GetBoolProperty(pp, 0xafff3a14, b3);
            if (!b3 && (!b1 || !b2)) {
                if (flags) flags->set(27, true);
                return false;
            }
            bool isChain = false;
            if (pl) {
                Property* prop;
                if (pl->GetProperty(0x6ff31f12, prop) && prop->mType == 1)
                    isChain = *prop->GetBool();
            }
            if (isChain) {
                int nB = 0;
                int nA = 0;
                bool ok = true;
                for (unsigned j = 0; j < (unsigned)n; j++) {
                    if ((*pv)[j].parent == i) {
                        PropertyList_s004e_e9b0* cp = FUN_004ee930(j, model);
                        bool ca = false;
                        if (cp) {
                            Property* p1;
                            if (cp->GetProperty(0x4ff31eec, p1) && p1->mType == 1)
                                ca = *p1->GetBool();
                        }
                        bool cb = false;
                        if (cp) {
                            Property* p2;
                            if (cp->GetProperty(0x6ff31f12, p2) && p2->mType == 1)
                                cb = *p2->GetBool();
                        }
                        if (cb && ca)
                            nB++;
                        else if (ca)
                            nA++;
                    }
                }
                if (!ok) {
                    if (flags) flags->set(27, true);
                    return false;
                }
                if (nA == 0 && nB == 0) {
                    if (flags) flags->set(27, true);
                    return false;
                }
            }
        }
    }
    if (flags) flags->set(27, false);
    return true;
}

// @ 0x004ef190
bool TestBounds(Model* model, ValidityBits_s004e_e9b0* flags)
{
    LimbVec* pv = &model->mLimbs;
    uint32_t type = model->modelType;
    PropListRef_s004e_e9b0 cfg;
    PropertyManager_s004e_e9b0* pm = PropertyManager_Get();
    pm->GetPropertyList(SP::Editor::GetConfigFromModelType(type), gEditorConfigGroup, &cfg);
    if (!cfg.mp) {
        if (flags) flags->set(8, true);
        return false;
    }
    float maxRadius, maxZ, minZ;
    if (cfg.mp) {
        PropertyList_s004e_e9b0* c1 = cfg.mp;
        Property* p1;
        if (c1 && c1->GetProperty(0x700db77d, p1) && p1->mType == 0xd)
            maxRadius = *((EA::Variant*)p1)->GetFloat();
        PropertyList_s004e_e9b0* c2 = cfg.mp;
        Property* p2;
        if (c2 && c2->GetProperty(0x2704959d, p2) && p2->mType == 0xd)
            maxZ = *((EA::Variant*)p2)->GetFloat();
        PropertyList_s004e_e9b0* c3 = cfg.mp;
        Property* p3;
        if (c3 && c3->GetProperty(0x44c7f29f, p3) && p3->mType == 0xd)
            minZ = *((EA::Variant*)p3)->GetFloat();
        maxRadius = maxRadius / 2.0f;
        int i = 0;
        int n = pv->size();
        for (; i < n; i++) {
            bool flag = false;
            PropertyList_s004e_e9b0* pl = FUN_00401010()->GetPropertyList((*pv)[i].instance, (*pv)[i].group);
            if (!pl) {
                if (flags) flags->set(8, true);
                return false;
            }
            if (pl) {
                Property* p4;
                if (pl->GetProperty(0x538a895, p4) && p4->mType == 1)
                    flag = *p4->GetBool();
            }
            if (!flag) {
                LimbEntry* e = &(*pv)[i];
                if (e->pos[2] > maxZ || minZ > (*pv)[i].pos[2]) {
                    if (flags) flags->set(8, true);
                    return false;
                }
                LimbEntry* e2 = &(*pv)[i];
                LimbEntry* e3 = &(*pv)[i];
                float x = e3->pos[0];
                float y = e2->pos[1];
                float dist = sqrtf(x * x + y * y);
                if (dist > maxRadius) {
                    if (flags) flags->set(8, true);
                    return false;
                }
            }
        }
    }
    if (flags) flags->set(8, false);
    return true;
}

// @ 0x004ef880
extern "C" bool CheckBlockParts(cEditorModel* model, const uint32_t& key, ValidityBits_s004e_f880* validity) throw(...)
{
    bool isValid = true;
    uint32_t modelType = model->mModelType;     // read and dropped, as in the original
    (void)modelType;
    ScratchSlots<17>();
    BlockKeyElemVec& allowed = g_BlockKeys[key];
    if (((VectorU32*)&allowed)->empty()) {
        if (validity)
            validity->set(5, false);
        return true;
    }

    BlockVec* blocks = &model->mBlocks;
    cEditorBlock* pBlock = 0;
    for (int i = 0, nCount = (int)(blocks->mpEnd - blocks->mpBegin); i < nCount && isValid; i++) {
        pBlock = blocks->mpBegin + i;
        BlockKeySrc src(pBlock->mTypeID, pBlock->mPartID);
        BlockKey blockKey(src);
        if (allowed.Find(blockKey) == allowed.end())
            isValid = false;
        TouchProfileTick();
    }

    if (validity)
        validity->set(5, !isValid);
    return isValid;
}

// @ 0x004efb20
struct PMgr_s004ef880 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual bool GetPropertyList(uint32_t id, uint32_t group, cPropertyList_s004e_f880** ppOut);   // +0x2c
};
extern "C" bool CheckRequiredParts(cEditorModel* model, uint32_t key, ValidityBits_s004e_f880* validity) throw(...)
{
    bool p13 = true;
    bool prev = false;
    uint32_t t10 = model->mModelType;
    AutoRefCount<cPropertyList_s004e_f880> n23;
    int p16, n35, n29;
    BlockVec* n22;
    cEditorBlock* p11;
    int p14;
    ((PMgr_s004ef880*)SP::PropertyManager())->GetPropertyList(SP::Editor::GetConfigFromModelType(t10), gEditorConfigGroup,
                                       n23.AsPPointer());
    if (!n23) {
        if (validity)
            validity->set(0x12, true);
        return false;
    }

    if (n23)
        GetPropertyBool(n23, 0x300de90b, prev);

    ScratchSlots<17>();
    Elem16Vec* p30 = &g_AllowedParts[key];
    if (((VectorU32*)p30)->empty()) {
        if (validity)
            validity->set(0x12, false);
        return true;
    }

    if (prev) {
        for (p16 = 0; p16 < 3; p16++) {
            if (model->mSlotIDs[p16]) {
                if (p30->Find(model->GetSlotID(p16)) == p30->end()) {
                    if (validity)
                        validity->set(0x12, true);
                    return false;
                }
            }
            TouchProfileTick();
        }
    } else {
        n22 = &model->mBlocks;
        p11 = 0;
        for (n35 = 0, p14 = (int)(n22->mpEnd - n22->mpBegin); n35 < p14 && p13; n35++) {
            p11 = n22->mpBegin + n35;
            for (n29 = 0; n29 < p11->mnPartCount; n29++) {
                if (p30->Find(p11->GetPartID(n29)) == p30->end()) {
                    if (validity)
                        validity->set(0x12, true);
                    return false;
                }
                TouchProfileTick();
            }
        }
    }

    if (validity)
        validity->set(0x12, !p13);
    return p13;
}

enum {
    kValidityTooSmall = 9,
    kValidityTooSmallX = 22,
    kValidityTooSmallY = 23,
    kValidityTooSmallZ = 24,
    kValidityTooSmallAbsoluteZ = 25
};
// @ 0x004f01f0
bool TestSize(cEditorModel_s004f_01f0* model, ValidityBits_s004f_01f0* validity)
{
    BlockVec_s004f_01f0* list = &model->mBlocks;
    Vector3 m = Vector3(kMinSizeDefault, kMinSizeDefault, kMinSizeDefault);
    float hi = kMinSizeDefault;

    if (validity) {
        validity->set(kValidityTooSmallX, false);
        validity->set(kValidityTooSmallY, false);
        validity->set(kValidityTooSmallZ, false);
        validity->set(kValidityTooSmall, false);
        validity->set(kValidityTooSmallAbsoluteZ, false);
    }

    uint32_t src = model->mModelType;
    AutoRefCount<cPropertyList_s004f_01f0> obj;
    ((cPropertyManager*)SP::PropertyManager())->GetPropertyList(SP::Editor::GetConfigFromModelType(src), gEditorConfigGroup,
                                       obj.AsPPointer());
    if (!obj) {
        if (validity)
            validity->set(kValidityTooSmall, true);
        return false;
    }

    if (obj) {
        GetPropertyFloat(obj, 0x538b032, m[0]);
        GetPropertyFloat(obj, 0x538b033, m[1]);
        GetPropertyFloat(obj, 0x538b031, m[2]);
        GetPropertyFloat(obj, 0x538b034, hi);
    }

    if (list->size() == 0) {
        if (validity) {
            validity->set(kValidityTooSmallX, true);
            validity->set(kValidityTooSmallY, true);
            validity->set(kValidityTooSmallZ, true);
            validity->set(kValidityTooSmall, true);
            validity->set(kValidityTooSmallAbsoluteZ, true);
        }
        return true;
    }

    BoundingBox base;
    bool ok = list->size() > 0;
    for (int i = 0, n = (int)list->size(); i < n; i++) {
        cEditorModelBlock block((*list)[i]);
        AutoRefCount<cPropertyList_s004f_01f0> blockProps =
            ModelManager()->GetPropertyList(block.mInstanceID, block.mGroupID);
        if (!blockProps) {
            if (validity)
                validity->set(kValidityTooSmall, true);
            return false;
        }
        if (blockProps) {
            BoundingBox blockBox;
            bool hasBox = ModelManager()->GetBoundingBox(block.mInstanceID, block.mGroupID,
                block.mBoundsInfo, block.mModelFlags, &blockBox.mMin, &blockBox.mMax);
            if (hasBox) {
                Transform t;
                t.SetOffset(block.mPosition);
                t.SetRotation(MultiplyMatrix(block.mBaseOrientation, block.mOrientation));
                t.SetScale(block.mScale);
                ScratchSlots<36>();
                blockBox.TransformBy(t);
                ((::cSPBoundingBox_s0043_e3f0*)&base)->Add((*(cSPBoundingBox_s0043_e3f0 const*)&(blockBox)));
            } else {
                ok = false;
            }
        }
    }

    if (!ok)
        return true;

    if (hi > base.mMax[2]) {
        if (validity) {
            validity->set(kValidityTooSmallAbsoluteZ, true);
            validity->set(kValidityTooSmall, true);
        }
        return false;
    }

    for (int axis = 0; axis < 3; axis++) {
        if (m[axis] > fabs(base.mMax[axis] - base.mMin[axis])) {
            if (validity) {
                switch (axis) {
                case 0: validity->set(kValidityTooSmallX, true); break;
                case 1: validity->set(kValidityTooSmallY, true); break;
                case 2: validity->set(kValidityTooSmallZ, true); break;
                }
                validity->set(kValidityTooSmall, true);
            }
            return false;
        }
    }
    return true;
}

// @ 0x004f1350
enum { kValidityTooComplex = 0 };
struct PMgr_s004f1350 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual bool GetPropertyList(uint32_t id, uint32_t group, cPropertyList_s004f_1350** ppOut);   // +0x2c
};
bool TestComplexity(cEditorModel_s004f_1350* model, ValidityBits_s004f_1350* validity)
{
    BlockVec_s004f_1350* n20 = &model->mBlocks;   // blocks
    float v1 = 0.0f;   // max complexity cost (0x066f72ae)
    bool self = false;   // symmetric copies count double (0x300dd020)

    uint32_t r = model->mModelType;   // model type
    AutoRefCount<cPropertyList_s004f_1350> p28;   // editor config property list
    ((PMgr_s004f1350*)SP::PropertyManager())->GetPropertyList(SP::Editor::GetConfigFromModelType(r), gEditorConfigGroup,
                                       p28.AsPPointer());
    if (!p28) {
        if (validity)
            validity->set(kValidityTooComplex, true);
        return false;
    }

    int mid;   // limit 0x9187aee3
    int t30;   // limit 0x047c1d1b
    int p;   // limit 0x04dbc51f
    int j;   // max bones (0x0684a675)
    if (p28) {
        GetPropertyInt(p28, 0x9187aee3, mid);
        GetPropertyInt(p28, 0x047c1d1b, t30);
        GetPropertyInt(p28, 0x04dbc51f, p);
        GetPropertyFloat_s004f_1350(p28, 0x066f72ae, v1);
        GetPropertyInt(p28, 0x0684a675, j);
        GetPropertyBool_s004f_1350(p28, 0x300dd020, self);
    }

    int n = 0;   // total of 0x51fa9dfa
    int obj = 0;   // total of 0x3c652302
    int n29 = 0;   // total of 0x04460b63 flags
    float n18 = 0.0f;   // total complexity cost
    int v15 = 0;   // total bones
    bool hash = false;   // block not counted (0x02437197)
    for (int loopI = 0, loopN = n20->size(); loopI < loopN; loopI++) {
        cEditorModelBlock_s004f_1350 t12((*n20)[loopI]);   // block copy
        AutoRefCount<cPropertyList_s004f_1350> p10;   // block property list
        ((PMgr_s004f1350*)SP::PropertyManager())->GetPropertyList(t12.mInstanceID, t12.mGroupID,
                                           p10.AsPPointer());
        if (!p10) {
            if (validity)
                validity->set(kValidityTooComplex, true);
            return false;
        }

        int chunk = 0;   // block 0x51fa9dfa
        int w = 0;   // block 0x3c652302
        int n34 = 0;   // block 0x04460b63
        int p39 = 1;   // block bones
        float src = 0.0f;   // block complexity cost
        bool last = false;   // block has no symmetric copy (0xafff3a14)
        if (p10) {
            hash = false;
            GetPropertyBool_s004f_1350(p10, 0x02437197, hash);
            if (hash)
                continue;
            GetPropertyInt(p10, 0x51fa9dfa, chunk);
            GetPropertyInt(p10, 0x3c652302, w);
            GetPropertyInt(p10, 0x04460b63, n34);
            GetPropertyBool_s004f_1350(p10, 0xafff3a14, last);
            src = ((cModelManager_s004f_1350*)ModelManager())->GetComplexity(p10);
        }

        if (n34 != 2)
            n34 = 1;
        else
            n34 = 0;

        if (self && !last && t12.mSymmetricParent == -1 && !t12.mbIsSymmetric) {
            chunk *= 2;
            w *= 2;
            n34 *= 2;
            src *= 2.0f;
            p39 *= 2;
        }

        n29 += n34;
        obj += w;
        n += chunk;
        n18 += src;
        v15 += p39;
    }

    if (p != -1 && n29 > p) {
        if (validity)
            validity->set(kValidityTooComplex, true);
        return false;
    }
    if (mid != -1 && n > t30) {
        if (validity)
            validity->set(kValidityTooComplex, true);
        return false;
    }
    if (t30 != -1 && obj > mid) {
        if (validity)
            validity->set(kValidityTooComplex, true);
        return false;
    }
    if (v1 > 0.0f && n18 > v1) {
        if (validity)
            validity->set(kValidityTooComplex, true);
        return false;
    }
    if (j > 0.0f && v15 > j) {
        if (validity)
            validity->set(kValidityTooComplex, true);
        return false;
    }

    if (validity)
        validity->set(kValidityTooComplex, false);
    return true;
}

// @ 0x004f1ff0
// Sum over a model's entries of each entry's integer property 0x2166464, weighted 0.5 when the entry's
// group index points inside the vector and 1.0 otherwise.
float FUN_004f1ff0(int a)
{
    int value;
    EntryVecG4f* vec = &((ModelG4f*)a)->mEntries;
    float acc = 0.0f;
    int count;
    int i;
    value = 0;
    i = 0;
    count = (int)(((char*)vec->mEnd - (char*)vec->mBegin) / 0x1d8);
    for (; i < count; i++) {
        EntryG4f staged(vec->mBegin[i]);
        PropListPtrG4f list(0);
        GetPropMgrG4f()->GetList(staged.mKeyB, staged.mKeyA, &list);
        if (list.mp) {
            if (GetIntProp(list.mp, 0x2166464u, value)) {
                int idx = vec->mBegin[i].mGroupIndex;
                float scale = (idx >= 0 && idx < count) ? 0.5f : 1.0f;
                acc = (float)value * scale + acc;
            }
        }
    }
    return acc;
}

// @ 0x004f21e0
bool FUN_004f21e0(int a, int b)
{
    float f = FUN_004f1ff0(a);
    if (f > (float)b)
        return false;
    else
        return true;
}

// @ 0x004f2210
// Budget test for the model types that have one: bit 1 of *flags is set while the model's metric
// (FUN_004f21e0) exceeds the type's budget property (0xb1b76a19) and cleared otherwise.
extern "C" bool FUN_004f2210(int a, Flags128* flags) throw(...)
{
    int typeId = ((ModelG4f*)a)->mTypeId;
    bool gated = false;
    switch (typeId) {
    case 0x1a4e0708: case 0xbc1041e6: case 0x99e92f05: case 0x8f963dcb: case 0x98e03c0d:
    case 0x9ad7d4aa: case 0xc15695da: case 0xbdd15f3d: case 0xc0b74287: case 0xf670aa43:
    case 0x449c040f: case 0x2a5147a9: case 0x1f2a25b6: case 0x2090a11b: case 0x441cd3e6:
    case 0x72c49181: case 0x47c10953: case 0x4e3f7777: case 0x7d433fad:
        gated = true;
        break;
    }
    if (!gated) {
        if (flags)
            flags->set(1, false);
        return true;
    }
    EntryVecG4f* vec = &((ModelG4f*)a)->mEntries;
    int value = 0;
    PropListPtrG4f list(0);
    GetPropMgrG4f()->GetList(SP::Editor::GetConfigFromModelType(typeId), g_15daa00, &list);
    if (list.mp) {
        PropListG4f* l = list.mp;
        if (l) {
            PropertyG4f* prop;
            if (l->GetProp(0xb1b76a19u, &prop) && prop->mType == 9)
                value = *((EA::Variant*)prop)->GetInt();
        }
    }
    bool ok = FUN_004f21e0(a, value);
    if (!ok) {
        if (flags)
            flags->set(1, true);
        return false;
    }
    if (flags)
        flags->set(1, false);
    (void)vec;
    return true;
}

bool TryGetUIntPropG4f(IRef* list, uint32_t id, uint32_t* out);   // 0x00410370
bool GetFloatPropG4f(IRef* list, uint32_t id, float* out);        // 0x0040cf10

// @ 0x004f2610
// "Vehicle weight" test. The shipped function returns true straight away; the original test (the weighted sums of
// the entries' three integer properties against the type's limits, bit 12 of *flags) follows as dead code.
extern "C" bool FUN_004f2610(int a, Flags128* flags) throw(...)
{
    return true;

    uint32_t zq20;
    uint32_t qo;
    uint32_t zq18;
    float gh;
    float ujp;
    int ck = ((ModelG4f*)a)->mTypeId;
    bool ivr = false;
    switch (ck) {
    case 0x1f2a25b6: case 0xc0b74287: case 0x8f963dcb: case 0x9ad7d4aa: case 0xf670aa43:
    case 0x1a4e0708: case 0x449c040f: case 0x2a5147a9: case 0x441cd3e6: case 0x7d433fad:
        ivr = true;
        break;
    }
    if (!ivr) {
        if (flags)
            flags->set(12, false);
        return true;
    }
    EntryVecG4f* zq05 = &((ModelG4f*)a)->mEntries;
    float zq02 = g_1485378;
    float zq00 = g_1485378;
    float zq06 = g_1485378;
    int fczr = 0;
    int bj = (int)(((char*)zq05->mEnd - (char*)zq05->mBegin) / 0x1d8);
    for (; fczr < bj; fczr++) {
        EntryG4f* hp = &zq05->mBegin[fczr];
        PropListPtrG4f au(0);
        GetPropMgrG4f()->GetList(hp->mKeyB, hp->mKeyA, au.Out());
        if (!au.mp) {
            if (flags)
                flags->set(12, true);
            return false;
        }
        if (au.mp) {
            int hhkp = zq05->mBegin[fczr].mGroupIndex;
            float hwn = (hhkp >= 0 && hhkp < bj) ? DAT_01471064 : g_1485720;
            if (TryGetUIntPropG4f((IRef*)au.get(), 0x11b78a71u, &zq20))
                zq02 = (float)(int)zq20 * hwn + zq02;
            ScratchSlots<3>();
            if (TryGetUIntPropG4f((IRef*)au.get(), 0x11b78a72u, &qo))
                zq00 = (float)(int)qo * hwn + zq00;
            ScratchSlots<3>();
            if (TryGetUIntPropG4f((IRef*)au.get(), 0x11b78a70u, &zq18))
                zq06 = (float)(int)zq18 * hwn + zq06;
            ScratchSlots<3>();
        }
    }
    PropListPtrG4f ig;
    const uint32_t bhbre = 0xb6a5c63du;
    const uint32_t zq15 = 0x55962f7u;
    const uint32_t qfv = 0x5596301u;
    bool pln = GetPropMgrG4f()->GetListByKey(bhbre, &ig);
    if (pln) {
        GetFloatPropG4f((IRef*)ig.mp, zq15, &gh);
        GetFloatPropG4f((IRef*)ig.mp, qfv, &ujp);
        ScratchSlots<6>();
        zq02 = SseClamp(zq02, 0.0f, gh);
        zq00 = SseClamp(zq00, 0.0f, gh);
        zq06 = SseClamp(zq06, 0.0f, gh);
        if (zq02 + zq00 + zq06 > ujp) {
            if (flags)
                flags->set(12, true);
            return false;
        }
    }
    if (flags)
        flags->set(12, false);
    return true;
}

// Geometry helpers of the limb-box builder (operators and members are out-of-line calls in retail).
Vec3G4f operator-(const Vec3G4f& a, const Vec3G4f& b);    // 0x0041db10
Vec3G4f operator+(const Vec3G4f& a, const Vec3G4f& b);    // 0x0041dc10
Vec3G4f operator*(const Vec3G4f& a, const float& s);      // 0x0041dca0
Mat3G4f operator*(const Mat3G4f& a, const Mat3G4f& b);    // 0x0041de20
Vec3G4f SubVec3G4f(const Vec3G4f& a, const Vec3G4f& b);    // 0x0041db10
Vec3G4f AddVec3G4f(const Vec3G4f& a, const Vec3G4f& b);    // 0x0041dc10
Vec3G4f ScaleVec3G4f(const Vec3G4f& a, const float& s);    // 0x0041dca0
struct Mat3R : Mat3G4f { Mat3R() {} };   // the product's type: a user ctor makes the result a 36 x 4 object, as retail's
Mat3R MulMat3G4f(const Mat3G4f& a, const Mat3G4f& b);    // 0x0041de20
struct TransformG4f {
    uint16_t mFlags;                         // +0x00
    uint16_t mModCount;                      // +0x02
    Vec3G4f mTranslation;                    // +0x04
    float mScale;                            // +0x10
    Mat3G4f mRotation;                       // +0x14
    TransformG4f();                          // 0x00409930
    void SetTranslation(const Vec3G4f& v) { mTranslation = v; mFlags |= 4; mModCount++; }
    void SetRotation(Mat3G4f m) { mRotation = m; mFlags |= 2; mModCount++; }
    void SetScale(float s) { mScale = s; mModCount++; }
};
struct BBoxG4f {
    Vec3G4f mMin;                            // +0x00
    Vec3G4f mMax;                            // +0x0c
    void Reset();                            // 0x00409c00
    void Scale(float s);                     // 0x0044ad00
    bool Intersects(const BBoxG4f& other) const;   // 0x00490330
};
struct LimbOwnerG4f {                        // the object at 0x00401010: +0x54 box from parts, +0x58 property list of a part
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void BoxFromParts(int instance, int group, const float* positions, int count, BBoxG4f* box, Vec3G4f* max);   // +0x54
    virtual IRef* GetPartProps(int instance, int group);   // +0x58
};
LimbOwnerG4f* GetLimbOwnerG4f();             // 0x00401010
// @ 0x004f2d40
// Builds the bounding box of one limb block: a capsule for a ball/socket skin joint, the fixed box of a vertebra,
// or the box of its parts, then moves it by the block's transform.
void FUN_004f2d40(EntryG4f* block, IRef* props, BBoxG4f* bbox, EntryG4f* child)
{
    bool useSkin, hasBall4, isVertebra7, hasSocket2, capsule;
    hasBall4 = false;
    GetBoolProperty(props, 0x4ff31eecu, &hasBall4);
    hasSocket2 = false;
    GetBoolProperty(props, 0x6ff31f12u, &hasSocket2);
    isVertebra7 = false;
    GetBoolProperty(props, 0xafff3a14u, &isVertebra7);
    useSkin = false;
    GetBoolProperty(props, 0x9069c7c8u, &useSkin);
    capsule = hasSocket2 && hasBall4 && useSkin;
    if (capsule) {
        Vec3G4f minOffset4; minOffset4.x = gDefaultSocketOffset.x; minOffset4.y = gDefaultSocketOffset.y; minOffset4.z = gDefaultSocketOffset.z;
        Vec3G4f maxOffset1; maxOffset1.x = gDefaultSocketOffset.x; maxOffset1.y = gDefaultSocketOffset.y; maxOffset1.z = gDefaultSocketOffset.z;
        SP::GetPropertyAsVector3((SP::cPropertyList const*)props, 0x3061e2b3u, (cSPVector3*)&minOffset4);
        SP::GetPropertyAsVector3((SP::cPropertyList const*)props, 0x3061e2b8u, (cSPVector3*)&maxOffset1);
        float radius = (block->mBaseJointScale + child->mBaseJointScale) * DAT_01471064;
        float boneLength1 = g_13eb1bc;
        int i4;
        for (i4 = 0; i4 < block->mNumHandles; i4++) {
            if (block->mHandleAnimations[i4] == 0x9310d4c0u)
                boneLength1 = block->mHandlePositions[i4];
        }
        if (boneLength1 == g_13eb1bc)
            boneLength1 = block->mHandlePositions[0];
        ScratchSlots<12>();
        Vec3G4f tip; tip = AddVec3G4f(minOffset4, ScaleVec3G4f(SubVec3G4f(maxOffset1, minOffset4), boneLength1));
        float length = VectorLength((Vector3_s0040_a9c0 const*)&tip);
        struct CB { static __forceinline void Set(BBoxG4f* bb, float len, float rad) {
        float pad; (void)pad;
        Vec3G4f* hi = &bb->mMax;
        float k = rad * g_13ec4cc;
        bb->mMin.x = -k;
        bb->mMin.y = -len;
        bb->mMin.z = -k;
        hi->x = k;
        hi->y = g_1485378;
        hi->z = k; } };
        CB::Set(bbox, length, radius);
    } else if (isVertebra7) {
        struct VB { static __forceinline void Set(BBoxG4f* bb) {
        Vec3G4f* hi = &bb->mMax;
        bb->mMin.x = g_13ec4c8;
        bb->mMin.y = g_13ec4c4;
        bb->mMin.z = g_13ec484;
        hi->x = g_13ec4c0;
        hi->y = g_13ec4bc;
        hi->z = g_144359c; } };
        VB::Set(bbox);
    } else {
        GetLimbOwnerG4f()->BoxFromParts(block->mKeyB, block->mKeyA, block->mHandlePositions, block->mNumHandles,
                                        bbox, &bbox->mMax);
    }
    TransformG4f t2;
    struct P3 { float x, y, z; };
    struct TS { static __forceinline void Go(TransformG4f* tt, const P3* v) { *(P3*)&tt->mTranslation = *v; tt->mFlags |= 4; tt->mModCount++; } };
    TS::Go(&t2, (const P3*)&block->mPosition);
    struct M3 { float m[9]; __forceinline M3(const Mat3G4f& o) { *(Mat3G4f*)this = o; } };
    struct SR { static __forceinline void Go(TransformG4f* tt, const M3& v) { tt->mRotation = *(const Mat3G4f*)&v; tt->mFlags |= 2; tt->mModCount++; } };
    SR::Go(&t2, MulMat3G4f(block->mUserOrientation, block->mBaseOrientation));
    t2.SetScale(block->mScale);
    ((::BoundingBox*)bbox)->TransformBy((*(Transform const*)&(t2)));
}

// @ 0x004f31c0
// "Intersecting end effectors" test. The shipped function returns true straight away (bit 19 cleared); the original
// test follows it as dead code, which the compiler still emitted.
extern "C" bool FUN_004f31c0(ModelG4f* model, Flags128* flags) throw(...)
{
    if (flags)
        flags->set(19, false);
    return true;

    EntryVecG4f* vec = &model->mEntries;
    int i = 0;
    int n = (int)(((char*)vec->mEnd - (char*)vec->mBegin) / 0x1d8);
    for (; i < n; i++) {
        IRef* props = (IRef*)GetLimbOwnerG4f()->GetPartProps(vec->mBegin[i].mKeyB, vec->mBegin[i].mKeyA);
        if (!props) {
            if (flags)
                flags->set(19, false);
            return false;
        }
        bool grasper = false;
        bool foot = false;
        GetBoolProperty(props, 0x4a33896u, &foot);
        GetBoolProperty(props, 0x4a3386du, &grasper);
        if (grasper || foot) {
            BBoxG4f bb1;
            bb1.Reset();
            BBoxG4f bb2;
            bb2.Reset();
            uint32_t mirror = (uint32_t)vec->mBegin[i].mGroupIndex;
            if (mirror < (uint32_t)n) {
                IRef* props2 = (IRef*)GetLimbOwnerG4f()->GetPartProps(vec->mBegin[mirror].mKeyB, vec->mBegin[mirror].mKeyA);
                if (!props2) {
                    if (flags)
                        flags->set(19, false);
                    return false;
                }
                FUN_004f2d40(&vec->mBegin[mirror], props2, &bb2, 0);
                FUN_004f2d40(&vec->mBegin[i], props, &bb1, 0);
                bb1.Scale(g_13f108c);
                bb2.Scale(g_13f108c);
                if (((cSPBoundingBox&)bb2).Intersects((cSPBoundingBox const&)bb1)) {
                    if (flags)
                        flags->set(19, true);
                    return false;
                }
            }
        }
    }
    return true;
}

// @ 0x004f3650
// "Floating parts" test. The shipped function returns true straight away (bit 13 cleared); the original test
// follows it as dead code, which the compiler still emitted.
extern "C" bool FUN_004f3650(ModelG4f* model, Flags128* flags) throw(...)
{
    if (flags)
        flags->set(13, false);
    return true;

    EntryVecG4f* vec = &model->mEntries;
    int i = 0;
    int n = (int)(((char*)vec->mEnd - (char*)vec->mBegin) / 0x1d8);
    for (; i < n; i++) {
        IRef* props = (IRef*)GetLimbOwnerG4f()->GetPartProps(vec->mBegin[i].mKeyB, vec->mBegin[i].mKeyA);
        if (!props) {
            if (flags)
                flags->set(13, false);
            return false;
        }
        bool canBeParentless = true;
        GetBoolProperty(props, 0x8e31d974u, &canBeParentless);
        if (!canBeParentless) {
            BBoxG4f bb1;
            bb1.Reset();
            BBoxG4f bb2;
            bb2.Reset();
            uint32_t parent = (uint32_t)vec->mBegin[i].mParent;
            if (parent < (uint32_t)n) {
                IRef* props2 = (IRef*)GetLimbOwnerG4f()->GetPartProps(vec->mBegin[parent].mKeyB, vec->mBegin[parent].mKeyA);
                if (!props2) {
                    if (flags)
                        flags->set(13, false);
                    return false;
                }
                FUN_004f2d40(&vec->mBegin[parent], props2, &bb2, &vec->mBegin[i]);
                int child = -1;
                for (int j = 0; j < n; j++) {
                    if (vec->mBegin[j].mParent == i) {
                        child = j;
                        break;
                    }
                }
                EntryG4f* childBlock = (child != -1) ? &vec->mBegin[child] : 0;
                FUN_004f2d40(&vec->mBegin[i], props, &bb1, childBlock);
                bb1.Scale(g_13f108c);
                bb2.Scale(g_13f108c);
                if (!((cSPBoundingBox&)bb2).Intersects((cSPBoundingBox const&)bb1)) {
                    if (flags)
                        flags->set(13, true);
                    return false;
                }
            }
        }
    }
    return true;
}

// 0x004f3b40 (byte-exact lifted version: match/slices/s004f3b40/s004f3b40.cpp)
int FUN_004f3b40(Bits128 a, Bits128 b)
{
    int best = -1;
    bool found = false;
    unsigned int i;
    int bestIdx;
    for (i = 0; i < 0x1c; i++) {
        bool inA = false;
        if (i < 0x80)
            inA = (a.w[i >> 5] & (1u << (i % 0x20))) != 0;
        if (inA) {
            bool inB = false;
            if (i < 0x80)
                inB = (b.w[i >> 5] & (1u << (i % 0x20))) != 0;
            if (inB) {
                int cand = g_150c924[i * 2];
                if (cand > best) {
                    best = cand;
                    bestIdx = i;
                    found = true;
                }
            }
        }
    }
    if (found)
        return bestIdx;
    return 0x1c;
}

// Declarations the functions below use (from _at_004f3b40.cpp).
extern "C" unsigned char g_0150c924[];

struct Fr0_004f3b40 {
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l37;
    int v_l36;
    char dead3;
    char dead4;
    char dead5;
    unsigned char v_l29;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead6;
    char dead7;
    char dead8;
    unsigned char v_l9;
    int v_l8;
};

template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }

// @ 0x004f3b40
extern "C" int __cdecl FUN_004f3b40(int a4, int a8, int a12, int a16, int a20)
{
    Fr0_004f3b40 fb;
    fb.v_l16 = -1;
    fb.v_l9 = (unsigned char)0;
    fb.v_l20 = 0;
    for (; (unsigned int)fb.v_l20 < (unsigned int)28; fb.v_l20 = fb.v_l20 + 1) {
        if ((unsigned int)fb.v_l20 < (unsigned int)128) {
            fb.v_l28 = (int)(int)*(int*)((char*)(int)&a4 + (int)((unsigned int)fb.v_l20 >> 5) * 4);
            fb.v_l29 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)((unsigned int)fb.v_l20 % (unsigned int)32)) & fb.v_l28));
        } else {
            fb.v_l29 = (unsigned char)0;
        }
        if ((int)fb.v_l29 != 0) {
            if ((unsigned int)fb.v_l20 < (unsigned int)128) {
                fb.v_l36 = (int)(int)*(int*)((char*)(int)&a20 + (int)((unsigned int)fb.v_l20 >> 5) * 4);
                fb.v_l37 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)((unsigned int)fb.v_l20 % (unsigned int)32)) & fb.v_l36));
            } else {
                fb.v_l37 = (unsigned char)0;
            }
            if ((int)fb.v_l37 != 0) {
                fb.v_l24 = (int)(int)*(int*)((char*)(fb.v_l20 * 8) + (int)g_0150c924);
                if (fb.v_l24 > fb.v_l16) {
                    fb.v_l16 = fb.v_l24;
                    fb.v_l8 = fb.v_l20;
                    fb.v_l9 = (unsigned char)1;
                }
            }
        }
    }
    if ((int)fb.v_l9 != 0) {
        return (fb.v_l8);
    } else {
        return (28);
    }
}

// @ 0x004f3c40
extern "C" int FUN_004f3c40(int i) throw(...)
{
    return g_150c920[i].a;
}

struct RefObj_3c50 { virtual void _v0(); virtual void Release(); };
struct ResMgr3c50 {
    virtual void _v0(); virtual void _v1(); virtual void _v2();
    virtual bool Find(int a, RefObj_3c50** out, int, int, int, int);
};
struct Model3c50 {
    Bits128 CalcValidity(Bits128 v, int b);   // 0x004bac30
};
struct Handle3c50 {
    RefObj_3c50* mp;
    Handle3c50() : mp(0) {}
    ~Handle3c50() { if (mp) mp->Release(); }
    void Reset() { if (mp) { RefObj_3c50* t = mp; mp = 0; t->Release(); } }
};
ResMgr3c50* GetManager3c50();   // 0x0067dcd0
extern "C" bool FUN_004f3d60(Bits128 a, Bits128 b) throw(...);
// @ 0x004f3c50
// Resolves the resource named by `a` and reports whether the 128-bit mask has no bit in common with the model's own mask.
bool FUN_004f3c50(int a, Bits128 mask)
{
    ResMgr3c50* man = GetManager3c50();
    Handle3c50 handle;
    if (!(man != 0 && (handle.Reset(), man->Find(a, &handle.mp, 0, 0, 0, 0))))
        return false;
    Model3c50* pModel = (Model3c50*)handle.mp;
    return FUN_004f3d60(pModel->CalcValidity(mask, 1), mask);
}

// @ 0x004f3d60
extern "C" bool FUN_004f3d60(Bits128 a, Bits128 b) throw(...)
{
    unsigned int i;
    for (i = 0; i < 4; i++)
        a.w[i] &= b.w[i];
    return !AnyBit(a);
}

// @ 0x004f3de0
namespace EA { namespace ResourceMan {
struct ResourceObject : ::RefCounted { virtual void* Cast(uint32_t); };
}}
typedef AutoRefCount_s004f_3de0<EA::ResourceMan::ResourceObject> ResObjPtr3de0;
struct ResMgr3de0 {
    virtual void _v00(); virtual void _v01(); virtual void _v02();
    virtual bool GetResource(const EA::ResourceMan::Key&, EA::ResourceMan::ResourceObject**, int, int, int, int);
};
ResMgr3de0* GetResMgr3de0();              // @ 0x67dcd0
extern "C" cEditorResource* QueryB(ResObjPtr3de0&) throw(...);   // @ 0x421f60
ValidityBits_s004f_3de0 SP::cSPEditorModelValidity_s004f_3de0::CalculateValidity(cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0 tests, bool bStopOnFirstFailure)
{
    ValidityBits_s004f_3de0 validity;

    if (((SP::cDirectPropertyList*)AppProperties())->BoolProp(0x055d7ca1))   // validation disabled by app property
        return validity;

    if (tests.test(kValidityMissingPacks)) {
        TestMissingPacks(model, validity);
        if (validity.test(kValidityMissingPacks) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityUnloadableBlocks)) {
        TestUnloadableBlocks(model, validity);
        if (validity.test(kValidityUnloadableBlocks) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityUnloadableTextures)) {
        TestUnloadableTextures(model, validity);
        if (validity.test(kValidityUnloadableTextures) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityInvalidSymmetry)) {
        TestSymmetry(model, validity);
        if (validity.test(kValidityInvalidSymmetry) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityInvalidParents)) {
        TestLimbs(model, validity);
        if (validity.test(kValidityInvalidParents) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityInvalidLimb)) {
        TestLimbs(model, validity);
        if (validity.test(kValidityInvalidLimb) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityInvalidScales)) {
        TestScales(model, validity);
        if (validity.test(kValidityInvalidScales) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityInvalidParts)) {
        uint32_t modelConfig = SP::Editor::GetConfigFromModelType(model->GetModelType());
        AutoRefCount_s004f_3de0<cPropertyList_s004f_3de0> propList;
        if (((SP::cPropertyManager_s004f_3de0*)SP::PropertyManager())->GetPropertyList(modelConfig, gEditorConfigGroup, propList.AsPPointer())) {
            EA::ResourceMan::Key partsKey;
            if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)(propList.get()), 0xf5cbe065, (EA::ResourceMan::Key*)&partsKey))
                TestParts(model, partsKey.mInstance, validity);
            else
                validity.set(kValidityInvalidParts, true);
        } else {
            validity.set(kValidityInvalidParts, true);
        }
        if (validity.test(kValidityInvalidParts) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityInvalidPaint)) {
        uint32_t modelConfig = SP::Editor::GetConfigFromModelType(model->GetModelType());
        AutoRefCount_s004f_3de0<cPropertyList_s004f_3de0> propList;
        if (((SP::cPropertyManager_s004f_3de0*)SP::PropertyManager())->GetPropertyList(modelConfig, gEditorConfigGroup, propList.AsPPointer())) {
            EA::ResourceMan::Key paintKey;
            if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)(propList.get()), 0x7a926123, (EA::ResourceMan::Key*)&paintKey))
                TestPaint(model, paintKey.mInstance, validity);
            else
                validity.set(kValidityInvalidPaint, true);
        } else {
            validity.set(kValidityInvalidPaint, true);
        }
        if (validity.test(kValidityInvalidPaint) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityHasZeroBlocks)) {
        validity.set(kValidityHasZeroBlocks, !FUN_004eda30((char*)model, 1, 0));
        if (validity.test(kValidityHasZeroBlocks) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityIncomplete)) {
        validity.set(kValidityIncomplete, !FUN_004eda30((char*)model, kMinBlockCount, 0));
        if (validity.test(kValidityIncomplete) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityTooComplex)) {
        TestComplexity(model, validity);
        if (validity.test(kValidityTooComplex) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityInvalidName)) {
        EA::ResourceMan::Key nameKey = model->mKey;
        nameKey.mType = 0x030bdee3;
        ResObjPtr3de0 resource(0);
        if (GetResMgr3de0()->GetResource(nameKey, resource.AsPPointer(), 0, 0, 0, 0)) {
            ::cEditorResource* pResource = QueryB(resource);
            TestName(((void*)((::EditorObject*)pResource)->GetField78()), validity);
        } else {
            validity.set(kValidityInvalidName, true);
        }
        if (validity.test(kValidityInvalidName) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityOutOfBounds)) {
        TestBounds(model, validity);
        if (validity.test(kValidityOutOfBounds) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityTooSmall)) {
        TestSize(model, validity);
        if (validity.test(kValidityTooSmall) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityStatsOutOfRange)) {
        TestVehicleStatsInRange(model, validity);
        if (validity.test(kValidityStatsOutOfRange) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityOverBudget)) {
        TestBudget(model, validity);
        if (validity.test(kValidityOverBudget) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityHasFloatingParts)) {
        TestFloatingParts(model, validity);
        if (validity.test(kValidityHasFloatingParts) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityIntersectingEndEffectors)) {
        TestEndEffectors(model, validity);
        if (validity.test(kValidityIntersectingEndEffectors) && bStopOnFirstFailure)
            return validity;
    }
    return validity;
}

// @ 0x004f56f0
extern "C" bool FUN_004f56f0(wchar_t c) throw(...)
{
    if (sInvalidNameChars.find(c, 0) != (unsigned int)-1)
        return false;
    return true;
}

// @ 0x004f5720
extern "C" bool FUN_004f5720(Model_s004f_56f0* model, UIntVec* out) throw(...)
{
    struct IdBox {
        uint32_t v;
        __forceinline IdBox(uint32_t x) : v(x) {}
    };
    struct H {
        static __forceinline PropListRef_s004f_56f0* OutCfg(PropListRef_s004f_56f0& c) { return &c; }
        static __forceinline uint32_t ModelType(Model_s004f_56f0* m) { return m->modelType; }
        static __forceinline uint32_t GetSlot(Model_s004f_56f0* m, int s) { uint32_t r = m->slots[s]; return r; }
        static __forceinline uint32_t GetId(LimbEntry_s004f_56f0* e, int i) { uint32_t r = e->ids[i]; return r; }
    };
    out->erase(out->mpBegin, out->mpEnd);
    if (model) {
        uint32_t type = model->modelType;
        PropListRef_s004f_56f0 config;
        if (model) {
            if (((PropertyManager_s004f_56f0*)PropertyManager_Get())->GetPropertyListV(
                    SP::Editor::GetConfigFromModelType(H::ModelType(model)), gEditorConfigGroup, H::OutCfg(config))) {
                uint32_t partsKey = 0, paintKey = 0;
                bool useSlots = false;
                SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)config.mp, 0xf5cbe065, (unsigned int*)&partsKey);
                SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)config.mp, 0x7a926123, (unsigned int*)&paintKey);
                GetBoolInline(config.mp, 0x300de90b, useSlots);
                Elem16Vec_s004f_56f0* partVec = g_Map1_s004f_56f0[partsKey];
                Elem16Vec_s004f_56f0* paintVec = g_Map2_s004f_56f0[paintKey];
                ScratchSlots<34>();
                if (((VectorU32*)paintVec)->empty() || ((VectorU32*)partVec)->empty())
                    return false;
                LimbVec_s004f_56f0* posList = &model->mLimbs;
                LimbEntry_s004f_56f0* pVec = 0;
                int limbIdx = 0;
                int n2 = (int)(posList->mpEnd - posList->mpBegin);
                for (; limbIdx < n2; limbIdx++) {
                    pVec = &posList->mpBegin[limbIdx];
                    uint32_t idx = FindKeyIndex(partVec->begin(), partVec->end(), Obj(pVec->group, pVec->instance));
                    if (idx != -1) {
                        if (FindU32(out->begin(), out->end(), idx) == out->end()) {
                            out->push_back(idx);
                            ScratchSlots<2>();
                        }
                    }
                }
                if (useSlots) {
                    for (int s = 0; s < 3; s++) {
                        if (model->slots[s] != 0) {
                            uint32_t idx = FindIdIndex(paintVec->begin(), paintVec->end(), IdBox(H::GetSlot(model, s)).v);
                            if (idx != -1) {
                                if (FindU32(out->begin(), out->end(), idx) == out->end()) {
                                    out->push_back(idx);
                                    ScratchSlots<2>();
                                }
                            }
                        }
                    }
                } else {
                    LimbVec_s004f_56f0* limbs2 = &model->mLimbs;
                    LimbEntry_s004f_56f0* pLimb = 0;
                    int j = 0;
                    int limbCount = (int)(limbs2->mpEnd - limbs2->mpBegin);
                    for (; j < limbCount; j++) {
                        pLimb = &limbs2->mpBegin[j];
                        for (int m = 0; m < pLimb->nIds; m++) {
                            uint32_t idx = FindIdIndex(paintVec->begin(), paintVec->end(), IdBox(H::GetId(pLimb, m)).v);
                            if (idx != -1) {
                                if (FindU32(out->begin(), out->end(), idx) == out->end()) {
                                    out->push_back(idx);
                                    ScratchSlots<2>();
                                }
                            }
                        }
                    }
                }
            }
        }
        return true;
    }
    return false;
}

// @ 0x004f5c60
bool GetListOfUnknownPartsAndPaints(const Key* modelKey, KeyVec* parts, KeyVec* paints)
{
    struct MRef {
        Model_s004f_56f0* mp;
        __forceinline MRef() : mp(0) {}
        __forceinline ~MRef() { if (mp) mp->Release(); }
    };
    struct Key3 {
        uint32_t a, pad, c;
        __forceinline Key3(uint64_t inst, uint32_t type, uint32_t grp) : a((uint32_t)inst), pad(type), c(grp) {}
    };
    struct Pred2 {
        uint32_t f0, f1;
        __forceinline Pred2(uint32_t a, uint32_t b) : f0(a), f1(b) {}
        __forceinline bool operator()(const Key* k) const { return k->c == f0 && k->a == f1; }
    };
    struct IdPred {
        uint32_t v;
        __forceinline IdPred(uint32_t x) : v(x) {}
        __forceinline bool operator()(const Elem16_s004f_56f0& e) const { return e.a == v; }
        __forceinline bool operator()(const Key& k) const { return k.a == v; }
    };
    struct H {
        static __forceinline ModelRef* OutRef(MRef& r) { return ((ModelRef*)&r)->operator&(); }
        static __forceinline PropListRef_s004f_56f0* OutCfg(PropListRef_s004f_56f0& c) { return &c; }
        static __forceinline uint32_t ModelType(Model_s004f_56f0* m) { return m->modelType; }
        static __forceinline uint32_t GetSlot(Model_s004f_56f0* m, int s) { uint32_t r = m->slots[s]; return r; }
        static __forceinline uint32_t GetId(LimbEntry_s004f_56f0* e, int i) { uint32_t r = e->ids[i]; return r; }
        static __forceinline Elem16_s004f_56f0* FindElem(Elem16_s004f_56f0* first, Elem16_s004f_56f0* last, IdPred pred) {
            while (first != last && !pred(*first)) ++first;
            return first;
        }
        static __forceinline Key* FindKey(Key* first, Key* last, IdPred pred) {
            while (first != last && !pred(*first)) ++first;
            return first;
        }
        static __forceinline Key* FindIfPred2(Key* first, Key* last, Pred2 pred) {
            while (first != last && !pred(first)) ++first;
            return first;
        }
    };

    ((::Vec12*)parts)->erase((T12*)parts->mpBegin, (T12*)parts->mpEnd);
    ((::Vec12*)paints)->erase((T12*)paints->mpBegin, (T12*)paints->mpEnd);
    MRef ref;
    if (ResourceManager_Get()->GetResource(modelKey, H::OutRef(ref), 0, 0, 0, 0)) {
        Model_s004f_56f0* model = ref.mp;
        if (model) {
            uint32_t type = model->modelType;
            PropListRef_s004f_56f0 config;
            if (model) {
                if (((PropertyManager_s004f_56f0*)PropertyManager_Get())->GetPropertyListV(
                        SP::Editor::GetConfigFromModelType(H::ModelType(model)), gEditorConfigGroup, H::OutCfg(config))) {
                    uint32_t partsKey = 0, paintKey = 0;
                    bool useSlots = false;
                    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)config.mp, 0xf5cbe065, (unsigned int*)&partsKey);
                    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)config.mp, 0x7a926123, (unsigned int*)&paintKey);
                    GetBoolInline(config.mp, 0x300de90b, useSlots);
                    Elem16Vec_s004f_56f0* partVec = g_Map1_s004f_56f0[partsKey];
                    Elem16Vec_s004f_56f0* paintVec = g_Map2_s004f_56f0[paintKey];
                    ScratchSlots<34>();
                    if (((VectorU32*)paintVec)->empty() || ((VectorU32*)partVec)->empty())
                        return false;
                    LimbVec_s004f_56f0* posList = &model->mLimbs;
                    LimbEntry_s004f_56f0* pVec = 0;
                    int limbIdx = 0;
                    int n2 = (int)(posList->mpEnd - posList->mpBegin);
                    for (; limbIdx < n2; limbIdx++) {
                        pVec = &posList->mpBegin[limbIdx];
                        if (FindIfObj(partVec->begin(), partVec->end(), Obj(pVec->group, pVec->instance)) == partVec->end()) {
                            if (H::FindIfPred2(parts->begin(), parts->end(), Pred2(pVec->group, pVec->instance)) == parts->end()) {
                                ((::TripleVector_004e19a0*)parts)->push_back((*(Triple_004e19a0 const*)&(Key3((uint64_t)pVec->instance, 0xb1b104, pVec->group))));
                                ScratchSlots<2>();
                            }
                        }
                    }
                    if (useSlots) {
                        for (int s = 0; s < 3; s++) {
                            if (model->slots[s] != 0) {
                                if (H::FindElem(paintVec->begin(), paintVec->end(), IdPred(H::GetSlot(model, s))) == paintVec->end()) {
                                    if (H::FindKey(paints->begin(), paints->end(), IdPred(H::GetSlot(model, s))) == paints->end()) {
                                        ((::TripleVector_004e19a0*)paints)->push_back((*(Triple_004e19a0 const*)&(Key3((uint64_t)model->slots[s], 0xb1b104, kGroupEditorPaints))));
                                        ScratchSlots<2>();
                                    }
                                }
                            }
                        }
                    } else {
                        LimbVec_s004f_56f0* limbs2 = &model->mLimbs;
                        LimbEntry_s004f_56f0* pLimb = 0;
                        int j = 0;
                        int limbCount = (int)(limbs2->mpEnd - limbs2->mpBegin);
                        for (; j < limbCount; j++) {
                            pLimb = &limbs2->mpBegin[j];
                            for (int m = 0; m < pLimb->nIds; m++) {
                                if (H::FindElem(paintVec->begin(), paintVec->end(), IdPred(H::GetId(pLimb, m))) == paintVec->end()) {
                                    if (H::FindKey(paints->begin(), paints->end(), IdPred(H::GetId(pLimb, m))) == paints->end()) {
                                        ((::TripleVector_004e19a0*)paints)->push_back((*(Triple_004e19a0 const*)&(Key3((uint64_t)pLimb->ids[m], 0xb1b104, kGroupEditorPaints))));
                                        ScratchSlots<2>();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return true;
}

// @ 0x004f64d0
bool Obj::Compare(const Key* k)
{
    return k->c == f0 && k->a == f1;
}

// @ 0x004f6510
void wstring::push_back(wchar_t c)
{
    if ((mpEnd + 1) == mpCapacity) {
        const unsigned int nLen = (unsigned int)(mpEnd - mpBegin) + 1;
        const unsigned int n2 = (unsigned int)(mpCapacity - mpBegin) - 1;
        const unsigned int nNeed = (n2 > 8) ? (2 * n2) : 8;
        ((WString_s0042_dee0*)this)->reserve(max_alt(nNeed, nLen));
    }
    *mpEnd++ = c;
    *mpEnd = 0;
}

// @ 0x004f65d0
Bits* Bits::Flip()
{
    unsigned int i;
    for (i = 0; i < 4; i++)
        w[i] = ~w[i];
    // Keep the bitset<128> high-bit cleanup expression emitted by the original template.
    if ((128 & 31) || (128 == 0))
        w[3] &= ~(~static_cast<uint32_t>(0) << (128 & 31));
    return this;
}

// @ 0x004f6630
void Elem16Vector::reserve(size_t n)
{
    if (n > (size_t)(mpCapacity - mpBegin)) {
        Elem16_s004f_6630* const pNewData = DoAllocate(n);
        uninitialized_copy_ptr(mpBegin, mpEnd, pNewData);
        ScratchSlots_s004f_6630<8>();
        DoFree(mpBegin, (size_t)(mpCapacity - mpBegin));
        const size_t nPrevSize = (size_t)(mpEnd - mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
}

// @ 0x004f6720
Elem16Vector& UIntMap::operator[](const uint32_t& key)
{
    MapIterator itLower(lower_bound(key));
    if ((itLower == end()) || mCompare(key, (*itLower).first)) {
        itLower = insert(itLower, value_type(key, Elem16Vector())).first;
    }
    return (*itLower).second;
}

template <class T>
inline PriorityEntry* find(PriorityEntry* first, PriorityEntry* last, const T& value)
{
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}
EA::ResourceMan::Key* adjacent_find(EA::ResourceMan::Key* first, EA::ResourceMan::Key* last);  // 0x004f6c30

// @ 0x004f6830
EA::ResourceMan::Key* unique(EA::ResourceMan::Key* first, EA::ResourceMan::Key* last)
{
    first = adjacent_find(first, last);
    if (first != last) {
        EA::ResourceMan::Key* dest(first);
        ScratchSlots_s004f_6630<1>();
        for (++first; first != last; ++first) {
            if (!(*dest == *first))
                *++dest = *first;
        }
        return ++dest;
    }
    return last;
}

// @ 0x004f68f0
extern "C" int FindLowestPriority(PriorityEntry* first, PriorityEntry* last, uint32_t group, uint32_t type) throw(...)
{    PriorityEntry* id;
    int it = 0x7FFFFFFF;
    int minPriority = -1;
    id = first;
    int cur;
    PriorityInfo* pInfo;
    int bestId;
    PriorityEntry* priority;
    for (;;) {
        const GroupTypeKey key(group, type);
        priority = id;
        while ((priority != last) && !(*priority == key))
            ++priority;
        id = priority;
        if (id != last) {
            cur = id->mId;
            pInfo = PackageManager() ? PackageManager()->Find(cur) : 0;
            if (pInfo) {
                bestId = pInfo->mPriority;
                if (bestId < it) {
                    it = bestId;
                    minPriority = cur;
                }
            }
            ++id;
        } else
            break;
    }
    return minPriority;}

// @ 0x00f3b2c0
int __stdcall _E366(int x)
{
    if (x < 2) return 0;
    if (x < 4) return 0xb1d38c08;
    if (x == 4) return 0xfa14571d;
    return 0;
}

// ---- items of slice s01244f50 begin (packed-colour global initializers)
extern "C" char g_15daccc[];                 // 0x015daccc
extern "C" char g_15dacd0[];                 // 0x015dacd0
extern "C" char g_15dabd0[];                 // 0x015dabd0
extern "C" char g_15dabd4[];                 // 0x015dabd4
struct PackedColor_s01250330 {
    uint32_t low : 8;
    uint32_t g : 8;
    uint32_t r : 8;
    uint32_t unused : 6;
    uint32_t kind : 2;

    PackedColor_s01250330(uint32_t rv, uint32_t gv)
    {
        *(uint32_t*)this = 0;
        kind = 1;
        r = rv;
        g = gv;
    }
};

// @ 0x01250330
void init_15dacc8()
{
    PackedColor_s01250330 c(0x62, 0x60);
    *(uint32_t*)&g_15dacc8 = 0xa077208c;
    *(uint32_t*)g_15daccc = 0;
    *(uint32_t*)g_15dacd0 = *(uint32_t*)&c;
}

// @ 0x012503b0
void init_15dabcc()
{
    PackedColor_s01250330 c(0x62, 0x60);
    *(uint32_t*)&g_15dabcc = 0x6b2c0771;
    *(uint32_t*)g_15dabd0 = 0;
    *(uint32_t*)g_15dabd4 = *(uint32_t*)&c;
}
// ---- items of slice s01244f50 end

// globals this file uses, with the values the game starts with
namespace SP { namespace EditorValidity { ValidityBits sBits80c; } }  // 0x015da80c
namespace SP { namespace EditorValidity { ValidityBits sBits8e0; } }  // 0x015da8e0
namespace SP { namespace EditorValidity { ValidityBits sBits9c8; } }  // 0x015da9c8
namespace SP { namespace EditorValidity { ValidityBits sBitsb18; } }  // 0x015dab18
namespace SP { namespace EditorValidity { ValidityBits sBitsb94; } }  // 0x015dab94
DeclareParam g_15dabcc;  // 0x015dabcc
namespace SP { namespace EditorValidity { ValidityBits sBitsc10; } }  // 0x015dac10
DeclareParam g_15dacc8;  // 0x015dacc8
