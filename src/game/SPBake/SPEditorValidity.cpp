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
#include "SP/cSerializedEditorBlock.h"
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
#include "SP/cIPropertyManager.h"
#include "SP/PropertyHelpers.h"
namespace EA { namespace ResourceMan { class Key; }}
void sort(EA::ResourceMan::Key *, EA::ResourceMan::Key *);
namespace EA { namespace ResourceMan { struct Key; } } 
extern const wchar_t kEmptyString16[];
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
namespace SP {
bool GetPropertyAsInt32Array(SP::cPropertyList const* p, uint32_t id, int* count, int** out);  // 0x006a07d0
}
using SP::GetPropertyAsInt32Array;
void * SP_GetSaveArea(unsigned int);
int GetSetting1();
struct PriorityEntry;
int FindLowestPriority(PriorityEntry *, PriorityEntry *, unsigned int);
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
using SP::cEditorResource;
struct T12;
struct Triple_004e19a0;
struct TripleVector_004e19a0 {  // defined in SPGonzago/SPTribeTool.cpp
    void push_back(Triple_004e19a0 const&);  // 0x004e19a0
    void F();  // 0x00540520, defined in SPBake/SmallFunctions.cpp
};
struct EditorObject {  // defined in SPBake/SPEditorBaker.cpp
    int GetField78();  // 0x00414e10
};
struct BoundsBox {  // defined in SPBake/SPEditorBlock.cpp
    void Add(BoundsBox const&);  // 0x0043f050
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
struct Matrix3;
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
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10
struct Model;
struct ValidityBits_s004e_e9b0;
bool TestParents(int, Flags128*);  // 0x004ed320
typedef hkMonitorStreamAnalyzer::Node Node;

namespace EA { namespace ResourceMan { class Key; } }
EA::ResourceMan::Key* unique(EA::ResourceMan::Key* first, EA::ResourceMan::Key* last);  // 0x004f6830
class cPropertyList_s00dd_85c0;
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* list, uint32_t id, bool& result);  // 0x00407190
namespace SP { class cSPPalette_s005c_7500; }
namespace eastl { template <unsigned int N> class bitset { public: uint32_t mWord[(N + 31) / 32]; }; }
namespace SP { namespace Editor { extern eastl::bitset<128> kDefaultValidationLevel; } }  // 0x015da7c4
struct UIntMap;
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
    PropListPtrG4f() : mp(0) {}
    PropListG4f* get() { return mp; }
    PropListG4f** Out() { return (PropListG4f**)((OwnPtrV1*)this)->Reset(); }
};
struct PropMgrG4f {
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03();
    virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07();
    virtual void m08(); virtual void m09(); virtual void m10();
    virtual void GetList(int first, int second, PropListG4f** out);   // +0x2c
    virtual bool GetListByKey(uint32_t key, PropListG4f** out);        // +0x30
};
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
};
struct EntryVecG4f { EntryG4f* mBegin; EntryG4f* mEnd; EntryG4f& operator[](int i) { return mBegin[i]; } int size() const { return (int)((const char*)mEnd - (const char*)mBegin) / (int)sizeof(EntryG4f); } };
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
struct Vec : TripleVector_004e19a0 { };
bool GetPropertyAsKeyArray(void* holder, int key, int* count, void** array); // 0x006a0ae0
void* operator new(uint32_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
struct Iface {
    virtual void v00();
    virtual void AddRef();   // +4
    virtual void Release();  // +8
};
namespace SP { struct cSPPaletteCursor : Iface {
    char pad[0x1c];
    cSPPaletteCursor();
    void SetPalette(cSPPalette_s005c_7500* p);  // 0x005c7bc0
    int GetFirst(void *, int *, int *, int *);    // 0x005c7e80
    int GetNext(void *, int *, int *, int *);     // 0x005c7e20
}; } using ::SP::cSPPaletteCursor;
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
struct VectorBase : TripleVector_004e19a0 {
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCapacity;
    uint32_t mAllocator;
    ~VectorBase()
    {
        if (mpBegin) {
            unsigned n = (mpCapacity - mpBegin) * sizeof(EA::ResourceMan::Key);
            EA::ResourceMan::Key* p = mpBegin;
            if (((int*)p)[-1] != 0) {
                EA::ResourceMan::Key* q = p;
                operator delete[](q);
            }
        }
    }
};
struct VSet : VectorBase {
    uint32_t mPadding;
    VSet(const Alloc& a = Alloc());   // 0x00540470
    ~VSet() { for (EA::ResourceMan::Key* p = mpBegin; p < mpEnd; ++p) {} }
    EA::ResourceMan::Key* begin() { EA::ResourceMan::Key* it = mpBegin; return it; }
    int size() { return mpEnd - mpBegin; }
    EA::ResourceMan::Key* data() { return mpBegin; }
    EA::ResourceMan::Key* end() { EA::ResourceMan::Key* it = mpEnd; return it; }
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
    __forceinline Variant(const EA::ResourceMan::Key* data, unsigned count, unsigned short base = 0x80, bool byCopy = true)
        : mnFlags(0), mnType(0)
    {
        if (byCopy)
            Set(0x20, base | 0x10 | 8, data, sizeof(EA::ResourceMan::Key), count);
        else
            Set(0x20, base | 0x20, data, sizeof(EA::ResourceMan::Key), count);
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
    PropList** operator&() { return (PropList**)((OwnPtrV1*)this)->Reset(); }  // 0x0041d870
};
struct ListRef {
    cPropertyList* mpObject;
    ListRef(cPropertyList* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~ListRef() { if (mpObject) mpObject->Release(); }
    cPropertyList* get() { return mpObject; }
    cPropertyList* operator->() { return mpObject; }
};
void AddPaletteItems(const EA::ResourceMan::Key* key, VSet* out, int kind);   // 0x004e9fc0
extern "C" void FUN_004ea190(int id, VSet* out, int flag);         // 0x004ea190
void AddSpecialPaints(int id, VSet* out, int flag);                // 0x004ea310
namespace eastl {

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
struct PropertyListPtr {                   // EA intrusive_ptr<PropertyList>
    SP::cPropertyList* mpObject;
    PropertyListPtr() : mpObject(0) {}
    explicit PropertyListPtr(SP::cPropertyList* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~PropertyListPtr() { if (mpObject) mpObject->Release(); }
    PropertyListPtr& ResetInline()
    {
        if (mpObject) {
            SP::cPropertyList* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return *this;
    }
    SP::cPropertyList* get() const { return mpObject; }
    PropertyListPtr& Out() { return *(PropertyListPtr*)((OwnPtrV1*)this)->Reset(); }  // 0x0041d870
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
};
struct KeyVector;
struct cDirectPropertyList;
template <int N> inline void ScratchSlots_s004e_be20() { uint32_t s[N]; }
namespace SP {
extern cDirectPropertyList* sAppProperties;                                            // 0x015fd918
}
namespace SP {
inline void CheckAppProperties() { cDirectPropertyList* pAppProps = sAppProperties; }
}
namespace SP {
namespace EditorValidity {
void ReadKeysFromFile(uint32_t instanceID, KeyVector& dst);                           // 0x004eb270
}
}
namespace SP {
namespace EditorValidity {
}} void ExpandValidity(uint32_t* bits); namespace SP { namespace EditorValidity { using ::ExpandValidity;                                               // 0x004eba00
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
extern UIntMap sLegalParts;                 // 0x015da960
}
}
namespace SP {
namespace EditorValidity {
extern UIntMap sLegalPaints;                // 0x015da884
}
}
// ---- items of slice s004ebe20 end

// ---- items of slice s004eda30 begin (TODO(rewrite): local stubs, replace by canonical classes)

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
    IRef** operator&() { return (IRef**)((OwnPtrV1*)this)->Reset(); }  // 0x0041d870
};
struct cSerializedBlockPOD;
struct PropMgr {
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03();
    virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07();
    virtual void m08(); virtual void m09(); virtual void m10();
    virtual int GetResource(int b, int a, IRef** out);    // +0x2c
};
struct PropVal {
    char pad[0x12]; unsigned short type;
};
struct PVSlot { int pad; PropVal* p; };
// ---- items of slice s004eda30 end

// ---- items of slice s004ee9b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
inline float sqrtf(float _X) { return ((float)sqrt((double)_X)); }   // <math.h> (VS2008) C++ wrapper
struct Property {
    char pad[0x12];
    uint16_t mType;                 // +0x12 (1 = bool, 0xd = float)
};
class cPropertyList_s00dd_85c0 { public:
    virtual int AddRef();           // 0
    virtual int Release();          // +4
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, Property*& out);   // +0x24
};
struct EntryOwner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual cPropertyList_s00dd_85c0* GetPropertyList(uint32_t instance, uint32_t group);   // +0x58
};
struct LimbEntry {                  // 0x1d8 bytes
    uint32_t group;                 // +0x00
    uint32_t instance;              // +0x04
    int      parent;                // +0x08
    char     pad0[8];
    RwVector3 pos;                  // +0x14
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
struct ValidityBits_s004e_e9b0 {               // eastl::bitset<128>
    uint32_t mWord[4];
    uint32_t& DoGetWord(uint32_t i) { return mWord[i >> 5]; }
    __forceinline ValidityBits_s004e_e9b0& set(uint32_t i, bool value) {
        if (i < 128) {
            if (value)
                DoGetWord(i) |= (1u << (i % 32));
            else
                DoGetWord(i) &= ~(1u << (i % 32));
        }
        return *this;
    }
};
// The body of GetBoolProperty_s00dd_85c0 (0x00407190), at the calls that retail expands in place.
inline void GetBoolPropertyInline(cPropertyList_s00dd_85c0* list, uint32_t id, bool& result)
{
    Property* pProp;
    bool* pValue;
    if (list && list->GetProperty(id, pProp) && pProp->mType == 1)
        result = *((EA::Variant*)pProp)->GetBool();
}
inline void GetPropertyFloat_s004e_e9b0(cPropertyList_s00dd_85c0* list, uint32_t id, float& result)
{
    Property* pProp;
    if (list && list->GetProperty(id, pProp) && pProp->mType == 0xd)
        result = *((EA::Variant*)pProp)->GetFloat();
}
inline void GetPropertyBool_s004e_e9b0(cPropertyList_s00dd_85c0* list, uint32_t id, bool& result)
{
    Property* pProp;
    if (list && list->GetProperty(id, pProp) && pProp->mType == 1)
        result = *((EA::Variant*)pProp)->GetBool();
}
struct PlanarOffset : rw::math::fpu::Vector2Template<float, 0> {   // cSPVector2 with an inline (x, y) constructor
    PlanarOffset(float px, float py) { x = px; y = py; }
};
cPropertyList_s00dd_85c0* FUN_004ee930(unsigned int idx, Model* model);          // 0x004ee930
// ---- items of slice s004ee9b0 end

// ---- items of slice s004ef880 begin (TODO(rewrite): local stubs, replace by canonical classes)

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
    T** AsPPointer() { return (T**)((OwnPtrV1*)this)->Reset(); }  // 0x0041d870
};
namespace EA {
struct PropertyValue {
    char pad[0x12];
    uint16_t mType;                 // +0x12 (1 = bool)
};
}  // namespace EA
using EA::PropertyValue;
struct cPropertyList_s004e_f880 : RefCounted {
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool GetProperty(uint32_t id, PropertyValue*& out);   // +0x24
};
struct ProfileScope {
    void* mTick;
    ProfileScope(void* t) : mTick(t) {}
};
inline void TouchProfileTick() { ProfileScope scope(((void*)SP::sAppProperties)); }   // value read, then discarded
inline void GetPropertyBool(cPropertyList_s004e_f880* pList, uint32_t id, bool& dst) {
    PropertyValue* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mType == 1)
        dst = *((EA::Variant*)prop)->GetBool();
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
    void Reset();
};
struct cSerializedBlockPOD {
    uint32_t mGroupID;              // +0x00
    uint32_t mInstanceID;           // +0x04
    uint32_t pad08;
    int mSymmetricParent;           // +0x0c (-1 = none)
    float mScale;                   // +0x10
    Vector3 mPosition;              // +0x14
    uint32_t pad20[6];
    Matrix3Base mOrientation;       // +0x38
    Matrix3Base mBaseOrientation;   // +0x5c
    char pad80;
    bool mbIsSymmetric;             // +0x81
    char pad82[2];
    uint32_t pad84[3];
    uint32_t mModelFlags;           // +0x90
    uint32_t mBoundsInfo[8];        // +0x94
    uint32_t padb4[(0x1d8 - 0xb4) / 4];
    cSerializedBlockPOD(const cSerializedBlockPOD& src);  // @ 0x004721e0
};
struct BlockVec_s004f_01f0 {
    cSerializedBlockPOD* mpBegin;
    cSerializedBlockPOD* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    cSerializedBlockPOD& operator[](int i) { return mpBegin[i]; }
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
struct BlockVec_s004f_1350 {
    cSerializedBlockPOD* mpBegin;
    cSerializedBlockPOD* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    cSerializedBlockPOD& operator[](int i) { return mpBegin[i]; }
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
        dst = *((EA::Variant*)prop)->GetBool();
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
template<int N> struct bitset : Flags128 {  // only N = 128 is used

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
struct cEditorModel_s004f_3de0 {
    uint32_t pad0[2];
    EA::ResourceMan::Key mKey;                               // +0x08
    uint32_t pad1;
    uint32_t mModelType;                                     // +0x18
    uint32_t GetModelType() const { return mModelType; }
};
}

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
bool TestMissingPacks(int unused, Flags128* flags);                                   // 0x004edeb0
bool TestUnloadableBlocks(char* model, Flags128* flags);                              // 0x004ee3b0
bool TestUnloadableTextures(SP::cEditorModel_s004f_3de0* model, Flags128* flags);     // 0x004ecec0
bool TestSymmetry(SP::cEditorModel_s004f_3de0* model, Flags128* flags);               // 0x004ed7f0
bool TestLimbs(Model* model, ValidityBits_s004e_e9b0* flags);                         // 0x004ee9b0
bool TestScales(char* model, Flags128* flags);                                        // 0x004ee560
extern "C" bool CheckBlockParts(cEditorModel* model, uint32_t key, ValidityBits_s004e_f880* validity) throw(...);     // 0x004ef880
extern "C" bool CheckRequiredParts(cEditorModel* model, uint32_t key, ValidityBits_s004e_f880* validity) throw(...);  // 0x004efb20
bool TestComplexity(cEditorModel_s004f_1350* model, ValidityBits_s004f_1350* validity);  // 0x004f1350
void TestName(void* name, ValidityBits_s004f_3de0& validity);                         // 0x004edf40
bool TestBounds(Model* model, ValidityBits_s004e_e9b0* flags);                        // 0x004ef190
bool TestSize(cEditorModel_s004f_01f0* model, ValidityBits_s004f_01f0* validity);     // 0x004f01f0
bool TestVehicleStatsInRange(int model, Flags128* flags);                             // 0x004f2610
bool TestBudget(int model, Flags128* flags);                                          // 0x004f2210
bool TestFloatingParts(ModelG4f* model, Flags128* flags);                             // 0x004f3650
bool TestEndEffectors(ModelG4f* model, Flags128* flags);                              // 0x004f31c0
inline SP::cPropertyList_s004f_3de0* AppProperties() { return ((SP::cPropertyList_s004f_3de0*)SP::sAppProperties); }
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
uint32_t kGroupEditorPaints = 0;        // 0x015da880
struct UIntVecOut {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    uint32_t* begin() { return mpBegin; }
    uint32_t* end() { return mpEnd; }
    unsigned int *erase(unsigned int *b, unsigned int *e);          // 0x004769b0
    void push_back(const uint32_t& v);             // 0x00454860
};
struct KeyVec : TripleVector_004e19a0 {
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
int FindKeyIndex(Elem16_s004f_56f0* b, Elem16_s004f_56f0* e, Obj k);     // 0x004f68f0
inline void GetBoolInline(PropertyList_s004f_56f0* pl, uint32_t id, bool& dst)
{
    if (pl) {
        Property_s004f_56f0* p;
        if (pl->GetProperty(id, p) && p->mType == 1)
            dst = *((EA::Variant*)p)->GetBool();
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
            operator delete[](q);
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
struct LimbVectorValue {
    float x, y, z;
    LimbVectorValue() {}
    // @ 0x004098a0
    LimbVectorValue(const LimbVectorValue& v) { x = v.x; y = v.y; z = v.z; }
    float& operator[](int i) { return (&x)[i]; }
};
struct Vec3_s00cb2770 : LimbVectorValue {       // what the vector operators return
    Vec3_s00cb2770(float px, float py, float pz) { x = px; y = py; z = pz; }
};
namespace mig5ac950 { struct LimbVector : LimbVectorValue {
    LimbVector() {}
    LimbVector(const LimbVectorValue& v) { x = v.x; y = v.y; z = v.z; }
    LimbVector(const LimbVector& v) : LimbVectorValue(v) {}
    LimbVector& operator=(const LimbVectorValue& v) { x = v.x; y = v.y; z = v.z; return *this; }
}; } using ::mig5ac950::LimbVector;
struct LimbMatrixData {
    LimbVectorValue xAxis, yAxis, zAxis;
};
struct LimbMatrixValue : LimbMatrixData {       // what the matrix operators return
    LimbMatrixValue() {}
};
struct LimbMatrix : LimbMatrixData {
    LimbMatrix() {}
    LimbMatrix& operator=(const LimbMatrixData& m) { LimbMatrixData::operator=(m); return *this; }
};
struct LimbTransform {                          // cSPTransform, 0x38 bytes
    uint16_t       mFlags;                      // +0x00
    uint16_t       mModificationCount;          // +0x02
    LimbVectorValue mTranslation;                // +0x04
    float          mScale;                      // +0x10
    LimbMatrixData mRotation;                   // +0x14
};
struct Anchor {                           // the surface triangle a limb sits on
    virtual void AddRef();                      // +0x00
    virtual void Release();                     // +0x04
    virtual void v08();
    virtual void GetVertices(LimbVector* out);  // +0x0c
};
struct LimbTrianglePtr {
    Anchor* mpObject;
    Anchor* get() const { Anchor* p = mpObject; return p; }
    Anchor* operator->() const { return mpObject; }
    LimbTrianglePtr& operator=(Anchor* p)
    {
        if (p != mpObject) {
            Anchor* old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct ModelData {
    void*         mpVtbl;       // +0x00
    uint32_t      mPad04[3];    // +0x04
    void*         mp10;         // +0x10
    uint32_t      mPad14;       // +0x14
    void*         mp18;         // +0x18
    uint32_t      mPad1c[11];   // +0x1c
    LimbVector    mVec48;       // +0x48
    uint32_t      mPad54[97];   // +0x54
    float         mf1d8;        // +0x1d8

    void* GetMeshInstance() const { void* instance = mp10; return instance; }
    void* GetWorld() const { void* world = mp18; return world; }
    const LimbVector& GetPosition() const { return mVec48; }
    float GetScale() const { float scale = mf1d8; return scale; }
    LimbTransform GetTransform();                                                           // 0x004363d0
};
extern rw::math::fpu::Matrix33Template<float, 0> g_015da458; // 0x015da458
extern LimbVector g_15da588;  // 0x015da588
inline const LimbMatrix& IdentityMatrix() { return *(const LimbMatrix*)&g_015da458; }
inline const LimbVector& ZeroVector() { return g_15da588; }
Vec3_s00cb2770 operator-(const LimbVectorValue& a, const LimbVectorValue& b);                // 0x0041db10
Vec3_s00cb2770 operator+(const LimbVectorValue& a, const LimbVectorValue& b);                // 0x0041dc10
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& v, const float& s);                          // 0x0041dca0
Vec3_s00cb2770 operator/(const LimbVectorValue& v, const float& s);                         // 0x00453880
Vec3_s00cb2770 operator*(const LimbVectorValue& v, const LimbMatrixData& m);                // 0x0041daf0
LimbMatrixValue operator*(const LimbMatrixData& a, const LimbMatrixData& b);                // 0x0041de20
LimbMatrixValue Transpose(const LimbMatrixData& m);                                         // 0x0041ded0
LimbVector BarycentricWeights(LimbVector a, LimbVector b, LimbVector c, LimbVector p);      // 0x00499b40
LimbMatrix TriangleOrientation(LimbVector a, LimbVector b, LimbVector c);                   // 0x00499f10
void TransformVertices(const LimbTransform& transform, LimbVector* vertices);               // 0x0049ef80
struct RWXform {
    ModelData*      mp00;    // +0x00  (render object)
    LimbTrianglePtr mp04;    // +0x04
    LimbVector      mVec08;  // +0x08  (offset from the triangle, in its frame)
    LimbVector      mVec14;  // +0x14  (barycentric weights)
    LimbMatrix      mMat20;  // +0x20
    int             mInt44;  // +0x44
    char            mChar48; // +0x48

    RWXform();                                                                              // @ 0x004e8f70
    void Build(ModelData* block, Anchor* triangle, LimbVector position, LimbVector* skinPoint, LimbMatrix* rotation);  // @ 0x004e9050
    char Call(ModelData* a0, int a1, char a2);                                            // @ 0x004e9500
    void GetPlacement(LimbVector& outPos, LimbMatrix& outMat);                              // @ 0x004e95e0
};
// ---- items of slice s004e88a0 end

// @ 0x004e9050
void RWXform::Build(ModelData* block, Anchor* triangle, LimbVector position, LimbVector* skinPoint, LimbMatrix* rotation)
{
    mp00 = block;
    mp04 = triangle;
    LimbVector vertices[3];
    mp04->GetVertices(vertices);
    TransformVertices(block->GetTransform(), vertices);
    mVec14 = BarycentricWeights(vertices[0], vertices[1], vertices[2], position);
    LimbMatrix triangleBasis = TriangleOrientation(vertices[0], vertices[1], vertices[2]);
    if (rotation) {
        mMat20 = *rotation * Transpose(triangleBasis);
    } else {
        mMat20 = IdentityMatrix();
    }
    if (skinPoint) {
        mVec08 = (*skinPoint - position) * Transpose(triangleBasis) / mp00->GetScale();
    } else {
        mVec08 = ZeroVector();
    }
    LimbVector point;
    LimbMatrix orientation;
    GetPlacement(point, orientation);
    point = point - block->GetPosition();
}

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
    virtual bool Build(void* a, int b, Anchor** out, unsigned char c);   // +0x114
};
inline void* BuilderOf_4e9500(ModelData* o) { return o->mp18; }
inline Builder_4e9500* TypedBuilderOf_4e9500(ModelData* o) { return (Builder_4e9500*)BuilderOf_4e9500(o); }
inline void* SourceOf_4e9500(ModelData* o) { return o->mp10; }

inline Anchor** ResetSlot_4e9500(LimbTrianglePtr& slot)
{
    if (slot.mpObject != 0) {
        Anchor* old = slot.mpObject;
        slot.mpObject = 0;
        old->Release();
    }
    return &slot.mpObject;
}

// @ 0x004e9500
char RWXform::Call(ModelData* a0, int a1, char a2)
{
    mp00 = a0;
    if (mp00 != 0 && SourceOf_4e9500(mp00) != 0 && BuilderOf_4e9500(mp00) != 0) {
        bool r = TypedBuilderOf_4e9500(mp00)->Build(SourceOf_4e9500(mp00), a1, ResetSlot_4e9500(mp04), a2);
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
void RWXform::GetPlacement(LimbVector& outPos, LimbMatrix& outMat)
{
    if (mp00 && mp04.get()) {
        void* blockWorld = mp00->GetWorld();
        void* meshInstance = mp00->GetMeshInstance();
        float scale = mp00->GetScale();
        LimbVector vertices[3];
        mp04->GetVertices(vertices);
        TransformVertices(mp00->GetTransform(), vertices);
        LimbVector point = (const Vec3_s00cb2770&)vertices[0] * mVec14[0] + (const Vec3_s00cb2770&)vertices[1] * mVec14[1] + (const Vec3_s00cb2770&)vertices[2] * mVec14[2];
        LimbMatrix triangleBasis = TriangleOrientation(vertices[0], vertices[1], vertices[2]);
        outMat = mMat20 * triangleBasis;
        outPos = point + mVec08 * triangleBasis * scale;
    }
}

struct ReleaseView_s004e9950 { virtual void s0(); virtual int s1(); };
struct ReleaseSlot_s004e9950 { ReleaseView_s004e9950* p; __forceinline int c() { return p->s1(); } };
// @ 0x004e9950
void Collect9950(DeclareParam param, Vec* out)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l60;
    int dead_0_12[6];
    int v_l32;
    int dead_1[2];
    int v_l76_m;
    int v_l72;
    v_l72 = (int)GetSetting1();
    v_l8 = (int)((Manager*)v_l72)->Find(param.key, param.b);
    if (v_l8 != 0) {
        if ((int)(unsigned char)SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)v_l8, 976985377, (EA::ResourceMan::Key*)&param) != 0) {
            out->push_back(*(const Triple_004e19a0*)&param);
        }
        if ((int)(unsigned char)SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)v_l8, 415357920, (EA::ResourceMan::Key*)&param) != 0) {
            out->push_back(*(const Triple_004e19a0*)&param);
        }
        if ((int)(unsigned char)SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)v_l8, 256437001, (EA::ResourceMan::Key*)&param) != 0) {
            out->push_back(*(const Triple_004e19a0*)&param);
        }
        v_l12_40 = 36602896;
        if ((int)(unsigned char)SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)v_l8, 36602896, (EA::ResourceMan::Key*)&param) != 0) {
            v_l16_i = 0;
            v_l76_m = (int)SP::ResourceManager();
            if (v_l16_i != 0) {
                v_l60 = v_l16_i;
                v_l16_i = 0;
                ((ReleaseView_s004e9950*)v_l60)->s1();
            }
            ((ResourceMgr*)v_l76_m)->FindResource(&param, (void**)&v_l16_i, 0, 0, 0, 0);
            if (v_l16_i != 0) {
                v_l20_q = (int)QueryA((Unknown**)&v_l16_i);
                if (v_l20_q != 0) {
                    v_l24 = v_l20_q + 152;
                    v_l32 = 0;
                    v_l28 = (int)(int)((int)((int)*(int*)((char*)v_l24 + 4) - (int)*(int*)(char*)v_l24) / 472);
                    for (; v_l32 < v_l28; v_l32 = v_l32 + 1) {
                        param.b = (int)(int)*(int*)((char*)(v_l32 * 472) + (int)*(int*)(char*)v_l24);
                        param.key = (int)(int)*(int*)((char*)(int)*(int*)(char*)v_l24 + v_l32 * 472 + 4);
                        Collect9950(param, out);
                    }
                }
            }
            if (v_l16_i != 0) {
                ((ReleaseSlot_s004e9950*)&v_l16_i)->c();
            }
        } else {
            out->push_back(*(const Triple_004e19a0*)&param);
        }
    }
    return;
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
    p40 = (void *)GetSetting1();
    s = ((Manager*)p40)->Find(param.key, param.b);
    if (s != 0) {
        n5 = 0;
        if (SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)s, 0x2196ad5, (unsigned int*)&n5)) {
            if (n5 == 0xbd110a25) {
                out->push_back((*(Triple_004e19a0 const*)&(param)));
            } else if (n5 == (int)0xdee3d8a8) {
                t23 = 0;
                if (GetPropertyAsKeyArray(s, 0xb0e066a7, &t23, &t2)) {
                    for (p1 = 0; p1 < t23; p1++) {
                        if (*(int*)((char*)t2 + p1 * 0xc) != 0)
                            out->push_back((*(Triple_004e19a0 const*)&(*(DeclareParam*)((char*)t2 + p1 * 0xc))));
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
    hi = GetSetting1();
    p30 = (int)((Manager*)hi)->Find(param.key, param.b);
    if (p30 != 0) {
        if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)p30, 0xf45f59d7, (EA::ResourceMan::Key*)&param))
            out->push_back((*(Triple_004e19a0 const*)&(param)));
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
        cSPPaletteCursor* mp;
        __forceinline CurPtr(cSPPaletteCursor* p) : mp(p) { if (mp) mp->AddRef(); }
        __forceinline ~CurPtr() { if (mp) mp->Release(); }
        __forceinline cSPPaletteCursor* operator->() const { return mp; }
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
                    CurPtr cursor = new (kEditorAllocName, 0, 0, 0, 0) cSPPaletteCursor();
                    if (cursor.mp) {
                        cursor->SetPalette((SP::cSPPalette_s005c_7500*)(PaletteG4e*)pal);
                        PaletteNodeG4e* node = (PaletteNodeG4e*)cursor->GetFirst(0, 0, 0, 0);
                        while (node) {
                            void* props;
                            {
                            DeclareParam d = node->param;
                            props = ((Manager*)GetSetting1())->Find(d.key, d.b);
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
                            node = (PaletteNodeG4e*)cursor->GetNext(0, 0, 0, 0);
                        }
                    }
                }
            }
        }
    }
    }
}

// @ 0x004e9fc0
void AddPaletteItems(const EA::ResourceMan::Key* key, VSet* out, int kind)
{
    AutoRefCount<cSPPalette> pal(new ("Editor", 0, 0, 0, 0) cSPPalette());
    if (pal.mpObject != 0) {
        if (((cSPPalette*)pal)->Init((void*)key, -1, 0, 0, 0, 0, 0)) {
            AutoRefCount<cSPPaletteCursor> it(new ("Editor", 0, 0, 0, 0) cSPPaletteCursor());
            if (it.mpObject != 0) {
                ((cSPPaletteCursor*)it)->SetPalette((SP::cSPPalette_s005c_7500*)(cSPPalette*)pal);
                void* node = (void *)(((cSPPaletteCursor*)it)->GetFirst(0, 0, 0, 0));
                while (node != 0) {
                    DeclareParam d = *(DeclareParam*)((char*)node + 0xc);
                    if (kind == 0)
                        Collect9950(d, (Vec*)out);
                    else if (kind == 1)
                        AddPaintKeys(d, (Vec*)out);
                    node = (void *)(((cSPPaletteCursor*)it)->GetNext(0, 0, 0, 0));
                }
            }
        }
    }
}

// ---- items of slice s004ea190 begin (lifted, byte-exact)
struct il2c_bfs_8_8_s004ea190 { unsigned int pad : 8; unsigned int f : 8; };
__forceinline void il2c_bf_8_8_s004ea190(void* p, unsigned int x) { ((il2c_bfs_8_8_s004ea190*)p)->f = x; }
struct il2c_bfs_16_8_s004ea190 { unsigned int pad : 16; unsigned int f : 8; };
__forceinline void il2c_bf_16_8_s004ea190(void* p, unsigned int x) { ((il2c_bfs_16_8_s004ea190*)p)->f = x; }

// @ 0x004ea190
extern "C" void __cdecl FUN_004ea190(int modelType, VSet* out, int flag)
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
    switch (modelType) {
    case -542269615:
        v_l32_p = 0;
        v_l32_p = v_l32_p & 1073741823 | 1073741824;
        il2c_bf_16_8_s004ea190(&(v_l32_p), 97);
        il2c_bf_8_8_s004ea190(&(v_l32_p), 96);
        v_l16_i = -1050871164;
        v_l12_40 = 0;
        v_l8 = v_l32_p;
        out->push_back(*(const Triple_004e19a0*)&v_l16_i);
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
        out->push_back(*(const Triple_004e19a0*)&v_l28_g);
        out->push_back(*(const Triple_004e19a0*)&g_15dacc8);
        out->push_back(*(const Triple_004e19a0*)&g_15dabcc);
        if (flag != 1543042932) {
            FUN_004e9ca0((Vec*)out);
        }
    }
    return;
}
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
int GetSetting1();
class cPropertyList_s00dd_85c0;
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0 *, unsigned int, bool &);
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

#pragma optimize("y", off)
struct il2c_vc0_s004ea310 {
    enum { il2c_ecxfirst_s004ea310 = 1 };
    virtual void s0();
};
struct il2c_w0_s004ea310 { il2c_vc0_s004ea310* p; __forceinline void c_s004ea310() { p->s0(); } };
struct il2c_vc1_s004ea310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2_s004ea310 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
extern "C" unsigned char g_015daa00[];
namespace SP {
struct cVirtualRefCounted;
template<class T> struct AutoRefCountV { ~AutoRefCountV(); };   // ~ at 0x004a9b10 (SPEditorManipulationUtilities.cpp)
}
extern "C" int __cdecl FUN_0067de30(...);
struct il2c_bfs_8_8_s004ea310 { unsigned int pad : 8; unsigned int f : 8; };
__forceinline void il2c_bf_8_8_s004ea310(void* p, unsigned int x) { ((il2c_bfs_8_8_s004ea310*)p)->f = x; }
struct il2c_bfs_16_8_s004ea310 { unsigned int pad : 16; unsigned int f : 8; };
__forceinline void il2c_bf_16_8_s004ea310(void* p, unsigned int x) { ((il2c_bfs_16_8_s004ea310*)p)->f = x; }
template<class T> __forceinline T il2c_k_s004ea310(T v) { return v; }
// @ 0x004ea310
// Adds the model type's fixed paint keys to *out: five 0x2ec624b2..b7 keys, or (when the type's property
// 0x300de90b is true) three keys carrying flag words made by FUN_004ea720.
void AddSpecialPaints(int id, VSet* out, int flag)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    int v_l80_20;
    int v_l76_107;
    int v_l72_l;
    int v_l68_i;
    int v_l64_z;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    int v_l48;
    int v_l112_d;
    int v_l108_14;
    int v_l104_a;
    int v_l100_34;
    int v_l96;
    int v_l124_c;
    int v_l120_21;
    int v_l116;
    int dead_0[2];
    int v_l128;
    int v_l140;
    int v_l200;
    int v_l196_62;
    int v_l192_29;
    int v_l188;
    int dead_4_35[2];
    int v_l176_20;
    int dead_3[2];
    int v_l164_b;
    int dead_2_17[2];
    int v_l152_13;
    int dead_1[2];
    v_l16_i = 806217995;
    unsigned char v_l9_f = 0;
    int v_l8 = 0;
    if (v_l8 != 0) {
        ((il2c_w0_s004ea310*)&v_l8)->c_s004ea310();
    }
    if (flag == 0) {
        flag = (int)SP::Editor::GetConfigFromModelType((int)id);
    }
    v_l200 = (int)SP::PropertyManager();
    v_l116 = (int)((OwnPtrV1*)(int)&v_l8)->Reset();
    ((il2c_vc1_s004ea310*)v_l200)->s11(flag, *(int*)g_015daa00, v_l116);
    if (v_l8 != 0) {
        v_l124_c = v_l8;
        if (v_l124_c != 0) {
            if ((int)(unsigned char)((il2c_vc2_s004ea310*)v_l124_c)->s9(806217995, (int)&v_l120_21) != 0) {
                if ((int)*(unsigned short*)((char*)v_l120_21 + 18) == 1) {
                    v_l9_f = *(unsigned char*)(char*)(int)((EA::Variant*)v_l120_21)->GetBool();
                }
            }
        }
    }
    if ((int)v_l9_f == 0) {
        v_l128 = 0;
        v_l128 = v_l128 & 1073741823 | 1073741824;
        il2c_bf_16_8_s004ea310(&(v_l128), 106);
        il2c_bf_8_8_s004ea310(&(v_l128), 2);
        v_l64_z = 784737463;
        v_l60_f = 0;
        v_l56_a = v_l128;
        ((TripleVector_004e19a0*)out)->push_back(*(Triple_004e19a0 const*)((unsigned int)&v_l64_z));
        v_l140 = 0;
        v_l140 = v_l140 & 1073741823 | 1073741824;
        il2c_bf_16_8_s004ea310(&(v_l140), 106);
        il2c_bf_8_8_s004ea310(&(v_l140), 2);
        v_l76_107 = 784737460;
        v_l72_l = 0;
        v_l68_i = v_l140;
        ((TripleVector_004e19a0*)out)->push_back(*(Triple_004e19a0 const*)((unsigned int)&v_l76_107));
        v_l152_13 = 0;
        v_l152_13 = v_l152_13 & 1073741823 | 1073741824;
        il2c_bf_16_8_s004ea310(&(v_l152_13), 106);
        il2c_bf_8_8_s004ea310(&(v_l152_13), 2);
        v_l88_12 = 784737461;
        v_l84 = 0;
        v_l80_20 = v_l152_13;
        ((TripleVector_004e19a0*)out)->push_back(*(Triple_004e19a0 const*)((unsigned int)&v_l88_12));
        v_l164_b = 0;
        v_l164_b = v_l164_b & 1073741823 | 1073741824;
        il2c_bf_16_8_s004ea310(&(v_l164_b), 106);
        il2c_bf_8_8_s004ea310(&(v_l164_b), 2);
        v_l100_34 = 784737458;
        v_l96 = 0;
        v_l92_k = v_l164_b;
        ((TripleVector_004e19a0*)out)->push_back(*(Triple_004e19a0 const*)((unsigned int)&v_l100_34));
        v_l176_20 = 0;
        v_l176_20 = v_l176_20 & 1073741823 | 1073741824;
        il2c_bf_16_8_s004ea310(&(v_l176_20), 106);
        il2c_bf_8_8_s004ea310(&(v_l176_20), 2);
        v_l112_d = 784737459;
        v_l108_14 = 0;
        v_l104_a = v_l176_20;
        ((TripleVector_004e19a0*)out)->push_back(*(Triple_004e19a0 const*)((unsigned int)&v_l112_d));
    } else {
        v_l188 = (int)((int(__cdecl*)(...))&FUN_004ea720)(106, 2);
        v_l52_w = -1899686036;
        v_l48 = 0;
        v_l44_f = v_l188;
        v_l192_29 = (int)((int(__cdecl*)(...))&FUN_004ea720)(106, 2);
        v_l28_g = -817323121;
        v_l24 = 0;
        v_l20_q = v_l192_29;
        v_l196_62 = (int)((int(__cdecl*)(...))&FUN_004ea720)(106, 2);
        v_l40_h = -581725787;
        v_l36_c = 0;
        v_l32_p = v_l196_62;
        ((TripleVector_004e19a0*)out)->push_back(*(Triple_004e19a0 const*)((unsigned int)&v_l52_w));
        ((TripleVector_004e19a0*)out)->push_back(*(Triple_004e19a0 const*)((unsigned int)&v_l28_g));
        ((TripleVector_004e19a0*)out)->push_back(*(Triple_004e19a0 const*)((unsigned int)&v_l40_h));
    }
    ((SP::AutoRefCountV<SP::cVirtualRefCounted>*)&v_l8)->SP::AutoRefCountV<SP::cVirtualRefCounted>::~AutoRefCountV();
}
#pragma optimize("", on)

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
            out->push_back((*(Triple_004e19a0 const*)&(*(DeclareParam*)&p20)));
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
        AddPaletteItems(&d.mpBegin[i], &next, 0);
    FUN_004ea190(modelType, &next, param3);
    sort(next.begin(), next.end());
    ((::Vec12*)&next)->erase((T12*)(::unique(next.begin(), next.end())), (T12*)(next.end()));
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
        AddPaletteItems(&size.mpBegin[it], &n4, 1);
    AddSpecialPaints(modelType, &n4, param3);
    sort(n4.begin(), n4.end());
    ((::Vec12*)&n4)->erase((T12*)(::unique(n4.begin(), n4.end())), (T12*)(n4.end()));
    ScratchSlots<4>();

    PropListRef src;
    int other = SP::Editor::GetConfigFromModelType(modelType);
    if (param3 != 0)
        other = param3;
    ((PaletteMgr*)SP::PropertyManager())->GetConfig(other, gEditorConfigGroup, (int*)&src);
    EA::ResourceMan::Key t15;
    if (src.mpObject)
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)src.mpObject, 0xf5cbe065, &t15);
    EA::ResourceMan::Key buf;
    if (src.mpObject)
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)src.mpObject, 0x7a926123, &buf);
    const uint32_t alloc = 0x53878d0;

    ListRef v39(new ("Editor", 0, 0, 0, 0) cPropertyList());
    Variant v11(next.data(), next.size());
    v39->AddProperty(alloc, &v11);
    ListRef p29(new ("Editor", 0, 0, 0, 0) cPropertyList());
    Variant pos(n4.data(), n4.size());
    p29->AddProperty(alloc, &pos);

    uint32_t result = MakeFlags(t15.mInstance, 0x7b, 0x6b);
    uint32_t n8 = MakeFlags(buf.mInstance, 0x7b, 0x6b);
    int p19 = instance;
    ((PaletteMgr*)SP::PropertyManager())->StoreProperties(v39.mpObject, p19, result);
    ((PaletteMgr*)SP::PropertyManager())->StoreProperties(p29.mpObject, p19, n8);
    SP::ResourceManager()->WriteResource((EA::ResourceMan::Resource *)v39.get(), 0, (EA::ResourceMan::Database *)(SP_GetSaveArea(0x11ac19e)), 0, 0);
    SP::ResourceManager()->WriteResource((EA::ResourceMan::Resource *)p29.get(), 0, (EA::ResourceMan::Database *)(SP_GetSaveArea(0x11ac19e)), 0, 0);
}

// ---- supporting declarations for SP::EditorValidity::ReadKeysFromFile (0x004eb270)
struct RecordKeyVector_s004eb270 {                             // eastl::vector<ResourceKey, sp_vector_allocator>
    DeclareParam* mpBegin; DeclareParam* mpEnd; DeclareParam* mpCapacity;
    uint32_t mAllocator;
    uint32_t mPadding;
    RecordKeyVector_s004eb270(const Alloc& a = Alloc());       // 0x00540470
    ~RecordKeyVector_s004eb270();                              // 0x00540520
    uint32_t size() const { return mpEnd - mpBegin; }
    DeclareParam& operator[](uint32_t i) { return mpBegin[i]; }
};
// Retail has one body behind both signatures: this one forwards to the definition of that body.
RecordKeyVector_s004eb270::~RecordKeyVector_s004eb270() { ((TripleVector_004e19a0*)this)->F(); }
inline void destruct(Elem16* first, Elem16* last)
{
    ScratchSlots<2>();
    for (; first < last; ++first) {}
}
struct VecBase16_s004eb270 {
    Elem16* mpBegin; Elem16* mpEnd; Elem16* mpCapacity;
    uint32_t mAllocator;
    uint32_t mPadding;
    ~VecBase16_s004eb270();                                // 0x00554b10
};
struct Vec16_s004fcae0 { void push_back(const void* val); };   // 0x004fd5e0 SPBake/_at_004f0000.cpp
struct KeyVector : VecBase16_s004eb270 {                   // eastl::vector<Elem16, sp_vector_allocator>
    KeyVector(const Alloc& a = Alloc());                       // 0x00540470 (same code as RecordKeyVector_s004eb270's)
    ~KeyVector() { destruct(mpBegin, mpEnd); }
    Elem16* begin() { return mpBegin; }
    Elem16* end() { return mpEnd; }
    uint32_t size() const { return mpEnd - mpBegin; }
    Elem16& operator[](uint32_t i) { return mpBegin[i]; }
    void reserve(uint32_t n) { ((Elem16Vector*)this)->reserve(n); }
};
inline Elem16* find(Elem16* first, Elem16* last, const Elem16& value)
{
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}
struct KeyEntry_s004eb270 : Elem16 {                           // eastl::pair<ResourceKey, int>
    KeyEntry_s004eb270(const DeclareParam& x, const int& y) { k = x; extra = y; ScratchSlots<2>(); }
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
    virtual uint32_t GetRecordKeyList(RecordKeyVector_s004eb270& dst, void* filter, void* pDbs);
};

struct Property_s004eb270 {
    void* mpData; uint32_t pad4; int mnItemCount; uint32_t padc; unsigned short mnFlags; unsigned short mnType;
    uint32_t GetItemCount() { if (mnFlags & 0x30) return mnItemCount; else if (mnType) return 1; return 0; }
    void* GetValue() { if (mnFlags & 0x30) return mpData; else if (mnType) return this; return 0; }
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
    PropListPtr_s004eb270() : mp(0) {}
    ~PropListPtr_s004eb270() { if (mp) mp->Release(); }
    PropList_s004eb270* get() const { return mp; }
    PropList_s004eb270* operator->() const { return mp; }
    void** AsPPVoidParam() { return (void**)((OwnPtrV1*)this)->Reset(); }  // 0x0041d870
};
struct IPropMgr_s004eb270 {                                    // slot 0x2c = GetPropertyList
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, void** pDst);
};
struct PtrVec { void *At(int i); };                   // 0x007db620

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

static inline int GetIntProp_s004eb270(PropList_s004eb270* pl, uint32_t id, uint32_t dflt)
{
    Property_s004eb270* prop;
    if (pl && pl->GetProperty(id, prop))
        return *prop->GetValueInt32();
    return dflt;
}

// @ 0x004eb270
namespace SP { namespace EditorValidity {
void ReadKeysFromFile(uint32_t id, KeyVector& dst)
{
    uint32_t len = MakeGroup_s004eb270(0x6b, 0x7b, id);

    RecordKeyVector_s004eb270 v33;
    StandardFileFilter_s004eb270 n40(0xffffffff, len, 0xb1b104, 0xffffffff);
    ((IResMgr_s004eb270*)SP::ResourceManager())->GetRecordKeyList(v33, &n40, 0);

    for (uint32_t i = 0; i < v33.size(); ++i) {
        // The single-letter names are neutral on purpose: at /Od they decide the order of the stack slots.
        PropListPtr_s004eb270 propList;
        const DeclareParam& k = v33[i];
        ((IPropMgr_s004eb270*)SP::PropertyManager())->GetPropertyList(k.key, k.b, propList.AsPPVoidParam());
        if (propList.mp) {
            const uint32_t kKeysA = 0x53878d0;
            const uint32_t kKeysB = 0x769eeee;
            const uint32_t kExtraId = 0x1b8716d6;
            int* pDefault = (int *)(((PtrVec*)PackageManager())->At(0));
            int extra = pDefault ? *pDefault : 1;
            extra = GetIntProp_s004eb270(propList.get(), kExtraId, extra);

            if (propList->HasProperty(kKeysA)) {
                Property_s004eb270* prop = 0;
                propList->GetPropertyAlt(kKeysA, prop);
                dst.reserve(prop->GetItemCount());
                for (int h = 0, n = prop->GetItemCount(); h < n; ++h) {
                    const DeclareParam& e = ((DeclareParam*)prop->GetValue())[h];
                    ((Vec16_s004fcae0&)dst).push_back(&(const Elem16&)KeyEntry_s004eb270(e, extra));
                }
            }
            if (propList->HasProperty(kKeysB)) {
                Property_s004eb270* prop = 0;
                propList->GetPropertyAlt(kKeysB, prop);
                dst.reserve(prop->GetItemCount());
                for (int h = 0, n = prop->GetItemCount(); h < n; ++h) {
                    const DeclareParam& z = ((DeclareParam*)prop->GetValue())[h];
                    uint32_t sub = z.b & 0xff;
                    KeyVector more;
                    Elem16* r;
                    ReadKeysFromFile(sub, more);
                    for (uint32_t m = 0; m < more.size(); ++m) {
                        r = find(dst.begin(), dst.end(), more[m]);
                        if (r == dst.end())
                            ((Vec16_s004fcae0&)dst).push_back(&more[m]);
                    }
                }
            }
        }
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
void DumpPalettes(void)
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
            const uint32_t kA = 0x56c4408;      // -> kDefaultValidationLevel (-1 = all of DAT_015da784)
            const uint32_t kD = 0x14975ade;     // -> sBits9c8
            const uint32_t kK = 0x56c4409;      // -> sBitsb94 (-1 = all of kDefaultValidationLevel)
            const uint32_t kF = 0x56c440a;      // -> g_d40 (-1 = all of sBitsb94)
            const uint32_t kG = 0x56c440b;      // -> g_mec
            const uint32_t kM = 0x665f744;      // -> sBits8e0
            const uint32_t kB = 0x6779140;      // -> sBitsc10
            const uint32_t kI = 0x6786653;      // -> sBitsb18
            const uint32_t kH = 0x67b80bc;      // -> sBits80c
            TryGetUIntProperty((IPropertyMap*)pValidityList.mpObject, kL, &sValidityVersion);
            const uint32_t kJ = 0x5304e04;      // extra characters string -> sInvalidNameChars
            SP::GetPropertyAsString16(pValidityList.mpObject, kJ, (eastl::basic_string<wchar_t, eastl::allocator>*)&sInvalidNameChars);
            ((wstring*)&sInvalidNameChars)->push_back(L'"');
            ((wstring*)&sInvalidNameChars)->push_back(L'#');

            int numTypes;
            int* pTypes;

            numTypes = 0;
            GetPropertyAsInt32Array(pValidityList.mpObject, kQ, &numTypes, &pTypes);
            for (int i = 0; i < numTypes; i++) {
                if (pTypes[i] == -1) {     // "all" (-1) is ignored for this set
                } else {
                    DAT_015da784.set(pTypes[i]);
                }
            }
            ExpandValidity(DAT_015da784.mWord);

            numTypes = 0;
            GetPropertyAsInt32Array(pValidityList.mpObject, kA, &numTypes, &pTypes);
            for (int j = 0; j < numTypes; j++) {
                if (pTypes[j] == -1)
                    ((ValidityBits*)&SP::Editor::kDefaultValidationLevel)->operator|=(DAT_015da784);
                else
                    ((ValidityBits*)&SP::Editor::kDefaultValidationLevel)->set(pTypes[j]);
            }
            ExpandValidity(SP::Editor::kDefaultValidationLevel.mWord);

            numTypes = 0;
            GetPropertyAsInt32Array(pValidityList.mpObject, kD, &numTypes, &pTypes);
            for (int k = 0; k < numTypes; k++)
                sBits9c8.set(pTypes[k]);
            ExpandValidity(sBits9c8.mWord);

            numTypes = 0;
            GetPropertyAsInt32Array(pValidityList.mpObject, kM, &numTypes, &pTypes);
            for (int l = 0; l < numTypes; l++)
                sBits8e0.set(pTypes[l]);
            ExpandValidity(sBits8e0.mWord);

            numTypes = 0;
            GetPropertyAsInt32Array(pValidityList.mpObject, kK, &numTypes, &pTypes);
            for (int m = 0; m < numTypes; m++) {
                if (pTypes[m] == -1)
                    sBitsb94 |= *(ValidityBits*)&SP::Editor::kDefaultValidationLevel;
                else
                    sBitsb94.set(pTypes[m]);
            }
            ExpandValidity(sBitsb94.mWord);

            numTypes = 0;
            GetPropertyAsInt32Array(pValidityList.mpObject, kF, &numTypes, &pTypes);
            for (int n = 0; n < numTypes; n++) {
                if (pTypes[n] == -1)
                    g_d40 |= sBitsb94;
                else
                    g_d40.set(pTypes[n]);
            }
            ExpandValidity(g_d40.mWord);

            numTypes = 0;
            GetPropertyAsInt32Array(pValidityList.mpObject, kG, &numTypes, &pTypes);
            for (int o = 0; o < numTypes; o++) {
                if (pTypes[o] == -1) {
                } else {
                    g_mec.set(pTypes[o]);
                }
            }
            ExpandValidity(g_mec.mWord);

            numTypes = 0;
            GetPropertyAsInt32Array(pValidityList.mpObject, kB, &numTypes, &pTypes);
            for (int p = 0; p < numTypes; p++) {
                if (pTypes[p] == -1) {
                } else {
                    sBitsc10.set(pTypes[p]);
                }
            }
            ExpandValidity(sBitsc10.mWord);

            numTypes = 0;
            GetPropertyAsInt32Array(pValidityList.mpObject, kI, &numTypes, &pTypes);
            for (int q = 0; q < numTypes; q++) {
                if (pTypes[q] == -1) {
                } else {
                    sBitsb18.set(pTypes[q]);
                }
            }
            ExpandValidity(sBitsb18.mWord);

            numTypes = 0;
            GetPropertyAsInt32Array(pValidityList.mpObject, kH, &numTypes, &pTypes);
            for (int r = 0; r < numTypes; r++) {
                if (pTypes[r] == -1) {
                } else {
                    sBits80c.set(pTypes[r]);
                }
            }
            ExpandValidity(sBits80c.mWord);
            ScratchSlots_s004e_be20<1>();

            ((Bits*)&sBits860)->Flip();  // 0x004f65d0
        }

        for (int typeIdx = 0, numModelTypes = 27; typeIdx < numModelTypes; typeIdx++) {
            uint32_t configID = SP::Editor::GetConfigFromModelType(kEditorModelTypes[typeIdx]);
            PropertyListPtr pEditorConfig;
            if (((cPropManager*)SP::PropertyManager())->GetPropertyList(configID, gEditorConfigGroup, pEditorConfig.ResetInline())) {
                EA::ResourceMan::Key legalPartsKey;
                if (SP::GetPropertyAsKey_006a1250(pEditorConfig.get(), 0xf5cbe065, &legalPartsKey))
                    ReadKeysFromFile(legalPartsKey.mInstance, *(KeyVector*)&sLegalParts[legalPartsKey.mInstance]);
                ScratchSlots_s004e_be20<17>();
                EA::ResourceMan::Key legalPaintsKey;
                if (SP::GetPropertyAsKey_006a1250(pEditorConfig.get(), 0x7a926123, &legalPaintsKey))
                    ReadKeysFromFile(legalPaintsKey.mInstance, *(KeyVector*)&sLegalPaints[legalPaintsKey.mInstance]);
                ScratchSlots_s004e_be20<17>();
                CheckAppProperties();
            }
        }

        uint32_t cfgID = 0xe46c381e;
        PropertyListPtr pList;
        if (((cPropManager*)SP::PropertyManager())->GetPropertyList(cfgID, gEditorConfigGroup, pList.ResetInline())) {
            EA::ResourceMan::Key legalPartsKey;
            if (SP::GetPropertyAsKey_006a1250(pList.get(), 0xf5cbe065, &legalPartsKey))
                ReadKeysFromFile(legalPartsKey.mInstance, *(KeyVector*)&sLegalParts[legalPartsKey.mInstance]);
            ScratchSlots_s004e_be20<17>();
            EA::ResourceMan::Key legalPaintsKey;
            if (SP::GetPropertyAsKey_006a1250(pList.get(), 0x7a926123, &legalPaintsKey))
                ReadKeysFromFile(legalPaintsKey.mInstance, *(KeyVector*)&sLegalPaints[legalPaintsKey.mInstance]);
            ScratchSlots_s004e_be20<17>();
        }
        cfgID = 0xef18a560;
        if (((cPropManager*)SP::PropertyManager())->GetPropertyList(cfgID, gEditorConfigGroup, pList.ResetInline())) {
            EA::ResourceMan::Key legalPartsKey;
            if (SP::GetPropertyAsKey_006a1250(pList.get(), 0xf5cbe065, &legalPartsKey))
                ReadKeysFromFile(legalPartsKey.mInstance, *(KeyVector*)&sLegalParts[legalPartsKey.mInstance]);
            ScratchSlots_s004e_be20<18>();
            EA::ResourceMan::Key legalPaintsKey;
            if (SP::GetPropertyAsKey_006a1250(pList.get(), 0x7a926123, &legalPaintsKey))
                ReadKeysFromFile(legalPaintsKey.mInstance, *(KeyVector*)&sLegalPaints[legalPaintsKey.mInstance]);
            ScratchSlots_s004e_be20<17>();
        }
        ScratchSlots_s004e_be20<3>();
        sInitialized = true;
    }
}
}
}  // namespace SP::EditorValidity

// The model entry list as these two tests walk it.
struct BlockVec_s004ecec0 {
    SP::cSerializedEditorBlock* mpBegin;
    SP::cSerializedEditorBlock* mpEnd;
    SP::cSerializedEditorBlock& operator[](int idx) { return mpBegin[idx]; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct Model_s004ecec0 {
    char pad00[0x18];
    uint32_t mModelType;                     // +0x18
    char pad1c[0x98 - 0x1c];
    BlockVec_s004ecec0 mBlocks;              // +0x98
};
struct AutoRefCount_s004ecec0 {
    IRef* mp;
    AutoRefCount_s004ecec0() : mp(0) {}
    ~AutoRefCount_s004ecec0() { if (mp) mp->Release(); }
    void AddRef() { if (mp) mp->AddRef(); }
    IRef** AsPPTypeParam() { return (IRef**)((OwnPtrV1*)this)->Reset(); }  // 0x0041d870
};
static inline uint32_t MakePaintKey_s004ecec0(unsigned c, unsigned b)
{
    int base, prev, cur;            // (unused: reserve the helper's remaining frame slots)
    FlagWord f = {0};
    f.e = 1;
    f.c = c;
    f.b = b;
    (void)base; (void)prev; (void)cur;
    return *(uint32_t*)&f;
}

// @ 0x004ecec0
// Every paint region of every block must have a paint that exists. Bit 3 of *flags records a failure.
bool TestUnloadableTextures(SP::cEditorModel_s004f_3de0* model, Flags128* flags)
{
    bool p13 = false;                                            // skip
    uint32_t p18 = ((Model_s004ecec0*)model)->mModelType;        // config
    AutoRefCount_s004ecec0 p;                                    // propList
    p.AddRef();
    ((PropMgr*)SP::PropertyManager())->GetResource(SP::Editor::GetConfigFromModelType(p18), gEditorConfigGroup, p.AsPPTypeParam());
    if (!p.mp) {
        if (flags) flags->set(3, true);
        return false;
    }
    if (p.mp) GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)p.mp, 0x300de90b, p13);
    if (p13) {
    } else {
        int n34;                                                 // i
        int p9;                                                  // size
        BlockVec_s004ecec0* t18;                                 // pv
        uint32_t n10;                                            // key
        t18 = &((Model_s004ecec0*)model)->mBlocks;
        n10 = MakePaintKey_s004ecec0(0x6a, 2);
        n34 = 0;
        p9 = t18->size();
        for (; n34 < p9; n34++) {
            int v36 = (*t18)[n34].mNumPaintRegions;               // numIds
            for (int v14 = 0; v14 < v36; v14++) {                 // j
                if ((*t18)[n34].mPaintIDs[v14] == 0) {
                    if (flags) flags->set(3, true);
                    return false;
                } else {
                    if (!((Manager*)GetSetting1())->Find((*t18)[n34].mPaintIDs[v14], n10)) {
                        if (flags) flags->set(3, true);
                        return false;
                    }
                }
            }
        }
    }
    if (flags) flags->set(3, false);
    return true;
}

// @ 0x004ed320
// Checks the parent / group links between a model's entries. Bit 6 of *flags is set (and false returned) at the
// first entry whose property list is missing or whose links do not point back at it, and cleared when all agree.
bool TestParents(int a, Flags128* flags)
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
        cPropertyList_s00dd_85c0* props;
        {
        bool unusedFlag;
        {
        bool linkedOnly;
        props = (cPropertyList_s00dd_85c0*)((Manager*)GetSetting1())->Find((*vec)[i].mKeyB, (*vec)[i].mKeyA);
        if (props == 0) {
            if (flags)
                flags->set(6, true);
            return false;
        }
        b1 = true;
        GetBoolProperty_s00dd_85c0(props, 0x8e31d974u, b1);
        b2 = true;
        GetBoolProperty_s00dd_85c0(props, 0x6a96f17u, b2);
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
// Symmetric blocks must point at each other. Bit 15 of *flags records a failure.
bool TestSymmetry(SP::cEditorModel_s004f_3de0* model, Flags128* flags)
{
    BlockVec_s004ecec0* p = &((Model_s004ecec0*)model)->mBlocks;
    int i = 0;
    int n;
    n = p->size();
    for (; i < n; i++) {
        uint32_t sym = (*p)[i].mSymmetricIndex;
        if (sym < (uint32_t)p->size()) {
            if ((*p)[sym].mSymmetricIndex != (uint32_t)i) {
                if (flags) flags->set(15, true);
                return false;
            }
        } else if (sym != 0xffffffff) {
            if (flags) flags->set(15, true);
            return false;
        }
    }
    if (flags) flags->set(15, false);
    return true;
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
            cSerializedBlockPOD entry(*(cSerializedBlockPOD*)(p15->mpBegin + iEntry * 0x1d8));
            bool ok;
            ResPtr pp(0);
            ((PropMgr*)SP::PropertyManager())->GetResource(entry.mInstanceID, entry.mGroupID, &pp);
            if (!pp.mp) {
                if (flags) flags->set(2, true);
                return false;
            }
            ScratchSlots<3>();
            ok = false;
            if (pp.mp) GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)pp.mp, 0xafff3a14, ok);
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
bool TestMissingPacks(int unused, Flags128* flags)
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
    if (wcscmp(name, kEmptyString16) == 0) {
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
bool TestUnloadableBlocks(char* res, Flags128* flags)
{
    EntryVec* p15 = (EntryVec*)(res + 0x98);
    int iEntry = 0;
    int size = (int)(p15->mpEnd - p15->mpBegin) / 0x1d8;
    for (; iEntry < size; iEntry++) {
        Manager* n35 = (Manager*)GetSetting1();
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
bool TestScales(char* res, Flags128* flags)
{
    EntryVec* p15 = (EntryVec*)(res + 0x98);
    int iEntry = 0;
    int size = (int)(p15->mpEnd - p15->mpBegin) / 0x1d8;
    for (; iEntry < size; iEntry++) {
        PVSlot tmp;
        PVSlot t1;
        Manager* lower = (Manager*)GetSetting1();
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
cPropertyList_s00dd_85c0* FUN_004ee930(unsigned int index, Model* model)
{
    int p12, p15, v18, n35;
    p15 = (int)&model->mLimbs;
    if (index >= (unsigned int)((*(int*)(p15 + 4) - *(int*)p15) / 0x1d8))
        return 0;
    n35 = GetSetting1();
    p12 = *(int*)p15 + (int)index * 0x1d8;
    v18 = *(int*)p15 + (int)index * 0x1d8;
    return (cPropertyList_s00dd_85c0*)((Manager*)n35)->Find(*(int*)(v18 + 4), *(int*)p12);
}

// @ 0x004ee9b0
// Property ids (as in GetBoundingBox, 0x004f2d40): 0x4ff31eec = has a ball connector, 0x6ff31f12 = has a socket,
// 0xafff3a14 = is a vertebra. A block with a ball needs a parent that is a vertebra or has both connectors; a block
// with a socket as well needs at least one child with a ball.
// The local names below also give retail's /Od slot order (cl orders a scope's locals by name).
bool TestLimbs(Model* model, ValidityBits_s004e_e9b0* flags)
{
    int modelType = (int)model->modelType;
    bool bRelevant = false;
    switch (modelType) {
    case 0x372e2c04: case (int)0x9ea3031a: case (int)0xccc35c46: case (int)0xdfad9f51:
    case 0x4178b8e8: case 0x65672ade:
        bRelevant = true;
    }
    if (!bRelevant) {
        if (flags) flags->set(SP::cSPEditorModelValidity::kValidityInvalidLimb, false);
        return true;
    }
    LimbVec* blocks = &model->mLimbs;
    for (int i = 0, n = blocks->size(); i < n; i++) {
        cPropertyList_s00dd_85c0* pBlockProps = ((EntryOwner*)GetSetting1())->GetPropertyList((*blocks)[i].instance, (*blocks)[i].group);
        if (!pBlockProps) {
            if (flags) flags->set(SP::cSPEditorModelValidity::kValidityInvalidLimb, true);
            return false;
        }
        bool hasBall = false;
        ScratchSlots<3>();
        GetBoolProperty_s00dd_85c0(pBlockProps, 0x4ff31eec, hasBall);
        if (hasBall) {
            int parent = (*blocks)[i].parent;
            cPropertyList_s00dd_85c0* parentProps = FUN_004ee930(parent, model);
            if (!parentProps) {
                if (flags) flags->set(SP::cSPEditorModelValidity::kValidityInvalidLimb, true);
                return false;
            }
            bool bParentHasBall = false;
            ScratchSlots<3>();
            GetBoolProperty_s00dd_85c0(parentProps, 0x4ff31eec, bParentHasBall);
            bool bParentHasSocket = false;
            ScratchSlots<3>();
            GetBoolProperty_s00dd_85c0(parentProps, 0x6ff31f12, bParentHasSocket);
            bool bParentIsVertebra = false;
            ScratchSlots<3>();
            GetBoolProperty_s00dd_85c0(parentProps, 0xafff3a14, bParentIsVertebra);
            if (!bParentIsVertebra && (!bParentHasBall || !bParentHasSocket)) {
                if (flags) flags->set(SP::cSPEditorModelValidity::kValidityInvalidLimb, true);
                return false;
            }
            bool hasSocket = false;
            GetBoolPropertyInline(pBlockProps, 0x6ff31f12, hasSocket);
            if (hasSocket) {
                int numLinks = 0;
                int numEnds = 0;
                bool bValid = true;
                for (unsigned j = 0; j < (unsigned)n; j++) {
                    if ((*blocks)[j].parent == i) {
                        cPropertyList_s00dd_85c0* childProps = FUN_004ee930(j, model);
                        bool childHasBallConnector = false;
                        GetBoolPropertyInline(childProps, 0x4ff31eec, childHasBallConnector);
                        bool childHasSocketConnector = false;
                        GetBoolPropertyInline(childProps, 0x6ff31f12, childHasSocketConnector);
                        if (childHasSocketConnector && childHasBallConnector)
                            numLinks++;
                        else if (childHasBallConnector)
                            numEnds++;
                    }
                }
                if (!bValid) {
                    if (flags) flags->set(SP::cSPEditorModelValidity::kValidityInvalidLimb, true);
                    return false;
                }
                if (numEnds == 0 && numLinks == 0) {
                    if (flags) flags->set(SP::cSPEditorModelValidity::kValidityInvalidLimb, true);
                    return false;
                }
            }
        }
    }
    if (flags) flags->set(SP::cSPEditorModelValidity::kValidityInvalidLimb, false);
    return true;
}

// @ 0x004ef190
// Every block's position must lie between the model type's lowest and highest z and within half its bounds diameter
// of the z axis, unless the block's 0x0538a895 property exempts it.
// The local names below also give retail's /Od slot order (cl orders a scope's locals by name).
bool TestBounds(Model* model, ValidityBits_s004e_e9b0* flags)
{
    LimbVec* blocks = &model->mLimbs;
    uint32_t modelType = model->modelType;
    AutoRefCount<cPropertyList_s00dd_85c0> cfg;
    SP::PropertyManager()->GetPropertyList(SP::Editor::GetConfigFromModelType(modelType), gEditorConfigGroup,
                                           (SP::cPropertyList**)cfg.AsPPointer());
    if (!cfg) {
        if (flags) flags->set(SP::cSPEditorModelValidity::kValidityOutOfBounds, true);
        return false;
    }
    float boundsRadius, fMaxZ, fMinZ;
    if (cfg) {
        GetPropertyFloat_s004e_e9b0(cfg, 0x700db77d, boundsRadius);
        GetPropertyFloat_s004e_e9b0(cfg, 0x2704959d, fMaxZ);
        GetPropertyFloat_s004e_e9b0(cfg, 0x44c7f29f, fMinZ);
        boundsRadius = boundsRadius / 2.0f;
        for (int i = 0, n = blocks->size(); i < n; i++) {
            bool bIgnoreBounds = false;
            cPropertyList_s00dd_85c0* blockProps = ((EntryOwner*)GetSetting1())->GetPropertyList((*blocks)[i].instance, (*blocks)[i].group);
            if (!blockProps) {
                if (flags) flags->set(SP::cSPEditorModelValidity::kValidityOutOfBounds, true);
                return false;
            }
            GetPropertyBool_s004e_e9b0(blockProps, 0x538a895, bIgnoreBounds);
            if (!bIgnoreBounds) {
                if ((*blocks)[i].pos[2] > fMaxZ || fMinZ > (*blocks)[i].pos[2]) {
                    if (flags) flags->set(SP::cSPEditorModelValidity::kValidityOutOfBounds, true);
                    return false;
                }
                PlanarOffset offset((*blocks)[i].pos[0], (*blocks)[i].pos[1]);
                float distance = sqrtf(offset.x * offset.x + offset.y * offset.y);
                if (distance > boundsRadius) {
                    if (flags) flags->set(SP::cSPEditorModelValidity::kValidityOutOfBounds, true);
                    return false;
                }
            }
        }
    }
    if (flags) flags->set(SP::cSPEditorModelValidity::kValidityOutOfBounds, false);
    return true;
}

struct S1_004ef880;
extern "C" unsigned char g_015da960[];
extern "C" int g_015fd918;
template<class T> __forceinline T il2c_k_s004ef880(T v) { return v; }
struct S1_004ef880 {
    bool FUN_00526430();
    int f_0;
    int f_4;
};
struct S3_004ef880 {
    int f_0;
    int f_4;
};
struct S2_004ef880 {
    char pad_0[24];
    int f_18;
    char pad_1c[124];
    S3_004ef880 f_98;
};
struct S4_004ef880 {
    int f_0;
};
// @ 0x004ef880
extern "C" bool CheckBlockParts(cEditorModel* model, uint32_t key, ValidityBits_s004e_f880* validity) throw(...)
{
    int n1;
    S3_004ef880* v_l20_q;
    unsigned char v_l13_l;
    S3_004ef880* v_l12_40;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l120_13;
    int n2;
    int v_l112;
    int dead_1[2];
    int dead_0_d[15];
    int v_l40;
    int v_l156;
    S4_004ef880* v_l152_d;
    S4_004ef880* v_l148_31;
    int v_l144_a;
    int v_l140_c;
    int v_l136_b;
    int v_l132_13;
    int v_l128_b;
    int v_l124;
    v_l13_l = 1;
    n1 = (*(S2_004ef880**)&model)->f_18;
    S1_004ef880* v_l8 = (S1_004ef880*)&((UIntMap*)g_015da960)->operator[](*(unsigned int const*)((int)&key));
    if (((VectorU32*)v_l8)->empty()) {
        if ((int)validity != 0) {
            if (il2c_k_s004ef880((unsigned int)5) < 128) {
                if (il2c_k_s004ef880(0) != 0) {
                    v_l148_31 = (S4_004ef880*)((int)validity + ((int)(il2c_k_s004ef880((unsigned int)5) >> 5) << 2));
                    v_l148_31->f_0 = (1 << (int)(unsigned int)(il2c_k_s004ef880((unsigned int)5) % 32)) | v_l148_31->f_0;
                } else {
                    v_l152_d = (S4_004ef880*)((int)validity + ((int)(il2c_k_s004ef880((unsigned int)5) >> 5) << 2));
                    v_l152_d->f_0 = ~(1 << (int)(unsigned int)(il2c_k_s004ef880((unsigned int)5) % 32)) & v_l152_d->f_0;
                }
            }
        }
        return 1;
    }
    v_l12_40 = &(*(S2_004ef880**)&model)->f_98;
    v_l20_q = 0;
    v_l32 = 0;
    v_l28 = (v_l12_40->f_4 - v_l12_40->f_0) / 472;
    for (; v_l32 < v_l28 && (int)v_l13_l != 0; ++v_l32) {
        v_l20_q = (S3_004ef880*)(v_l32 * 472 + v_l12_40->f_0);
        n2 = v_l20_q->f_4;
        v_l112 = v_l20_q->f_0;
        v_l40 = v_l112;
        v_l36_i = n2;
        v_l120_13 = v_l8->f_4;
        v_l124 = v_l8->f_0;
        v_l136_b = v_l40;
        v_l132_13 = v_l36_i;
        v_l128_b = v_l124;
        while (v_l128_b != v_l120_13 && (((*(int*)((char*)v_l128_b + 8) == v_l136_b && *(int*)(char*)v_l128_b == v_l132_13) ? (void)((v_l156 = 1)) : (void)((v_l156 = 0))), (int)(unsigned char)v_l156 == 0)) {
            v_l128_b += 16;
        }
        v_l140_c = v_l8->f_4;
        if (v_l128_b == v_l140_c) {
            v_l13_l = 0;
        }
        v_l144_a = g_015fd918;
    }
    if ((int)validity != 0) {
        if (il2c_k_s004ef880((unsigned int)5) < 128) {
            if ((unsigned char)(v_l13_l == 0) != 0) {
                S4_004ef880* obj1 = (S4_004ef880*)((int)validity + ((int)(il2c_k_s004ef880((unsigned int)5) >> 5) << 2));
                obj1->f_0 = (1 << (int)(unsigned int)(il2c_k_s004ef880((unsigned int)5) % 32)) | obj1->f_0;
            } else {
                S4_004ef880* obj2 = (S4_004ef880*)((int)validity + ((int)(il2c_k_s004ef880((unsigned int)5) >> 5) << 2));
                obj2->f_0 = ~(1 << (int)(unsigned int)(il2c_k_s004ef880((unsigned int)5) % 32)) & obj2->f_0;
            }
        }
    }
    return *(bool*)&v_l13_l;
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
    Elem16Vec* p30 = (Elem16Vec*)&SP::EditorValidity::sLegalPaints[key];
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
        cSerializedBlockPOD block((*list)[i]);
        AutoRefCount<cPropertyList_s004f_01f0> blockProps =
            ((cModelManager*)GetSetting1())->GetPropertyList(block.mInstanceID, block.mGroupID);
        if (!blockProps) {
            if (validity)
                validity->set(kValidityTooSmall, true);
            return false;
        }
        if (blockProps) {
            BoundingBox blockBox;
            bool hasBox = ((cModelManager*)GetSetting1())->GetBoundingBox(block.mInstanceID, block.mGroupID,
                block.mBoundsInfo, block.mModelFlags, &blockBox.mMin, &blockBox.mMax);
            if (hasBox) {
                Transform t;
                t.SetOffset(block.mPosition);
                t.SetRotation(MultiplyMatrix(block.mBaseOrientation, block.mOrientation));
                t.SetScale(block.mScale);
                ScratchSlots<36>();
                blockBox.TransformBy(t);
                ((::BoundsBox*)&base)->Add((*(BoundsBox const*)&(blockBox)));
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
        cSerializedBlockPOD t12((*n20)[loopI]);   // block copy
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
            src = ((cModelManager_s004f_1350*)GetSetting1())->GetComplexity(p10);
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

#pragma optimize("y", off)
struct il2c_vc0_s004f1ff0 {
    enum { il2c_ecxfirst_s004f1ff0 = 1 };
    virtual void s0();
};
struct il2c_w0_s004f1ff0 { il2c_vc0_s004f1ff0* p; __forceinline void c_s004f1ff0() { p->s0(); } };
struct il2c_vc1_s004f1ff0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s004f1ff0 {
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
    virtual void s11(int, int, int);
};
struct il2c_vc3_s004f1ff0 {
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
struct il2c_vc4_s004f1ff0 {
    enum { il2c_ecxfirst_s004f1ff0 = 1 };
    virtual void s0();
    virtual void s1();
};
struct il2c_w4_s004f1ff0 { il2c_vc4_s004f1ff0* p; __forceinline void c_s004f1ff0() { p->s1(); } };
extern "C" int __cdecl FUN_0067de30(...);
// @ 0x004f1ff0
// Sum over a model's entries of each entry's integer property 0x2166464, weighted 0.5 when the entry's
// group index points inside the vector and 1.0 otherwise.
float FUN_004f1ff0(int a)
{
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    float v_l16_i;
    int dead_5_b[15];
    int dead_4[15];
    int dead_3_46[15];
    int dead_2_10[15];
    int dead_1_33[15];
    int dead_0[15];
    int dead_6[15];
    int v_l520_18;
    int v_l516_27;
    int v_l512_31;
    int dead_8_39;
    int v_l504_10;
    int v_l500_41;
    int v_l496_41;
    int dead_7[11];
    int dead_9;
    unsigned char v_l525;
    float v_l536_c;
    int v_l532;
    int v_l12_40 = a + 152;
    v_l16_i = (float)(0.0f);
    int v_l8 = 0;
    v_l24 = 0;
    v_l20_q = (int)((int)(*(int*)((char*)v_l12_40 + 4) - *(int*)(char*)v_l12_40) / 472);
    for (; v_l24 < v_l20_q; v_l24 = v_l24 + 1) {
        ((cSerializedBlockPOD*)(int)&v_l500_41)->cSerializedBlockPOD::cSerializedBlockPOD(*(cSerializedBlockPOD const*)(v_l24 * 472 + *(int*)(char*)v_l12_40));
        v_l28_g = 0;
        if (v_l28_g != 0) {
            ((il2c_w0_s004f1ff0*)&v_l28_g)->c_s004f1ff0();
        }
        v_l532 = (int)SP::PropertyManager();
        if (v_l28_g != 0) {
            v_l512_31 = v_l28_g;
            v_l28_g = 0;
            ((il2c_vc1_s004f1ff0*)v_l512_31)->s1();
        }
        ((il2c_vc2_s004f1ff0*)v_l532)->s11(v_l496_41, v_l500_41, (int)&v_l28_g);
        if (v_l28_g != 0) {
            v_l516_27 = v_l28_g;
            if (v_l516_27 != 0 && ((int)(unsigned char)((il2c_vc3_s004f1ff0*)v_l516_27)->s9(35021924, (int)&v_l520_18) != 0 && (int)*(unsigned short*)((char*)v_l520_18 + 18) == 9)) {
                v_l8 = *(int*)(char*)(int)((EA::Variant*)v_l520_18)->GetInt();
                v_l525 = 1;
            } else {
                v_l525 = 0;
            }
            if ((int)v_l525 != 0) {
                v_l504_10 = *(int*)((char*)*(int*)(char*)v_l12_40 + v_l24 * 472 + 12);
                if (v_l504_10 >= 0 && v_l504_10 < v_l20_q) {
                    v_l536_c = (float)(0.5f);
                } else {
                    v_l536_c = (float)(1.0f);
                }
                v_l16_i = (float)((float)((float)v_l8 * v_l536_c) + v_l16_i);
            }
        }
        if (v_l28_g != 0) {
            ((il2c_w4_s004f1ff0*)&v_l28_g)->c_s004f1ff0();
        }
    }
    return v_l16_i;
}
#pragma optimize("", on)

// @ 0x004f21e0
bool FUN_004f21e0(int a, int b)
{
    float f = FUN_004f1ff0(a);
    if (f > (float)b)
        return false;
    else
        return true;
}

// Reads an int32 property into dst when the list has it. Inline in retail: its two locals sit among the caller's
// inline temporaries, and the second one is never touched (its real name and type are unknown).
inline void GetInt32G4f(PropListG4f* pPropertyList, uint32_t id, int& dst)
{
    PropertyG4f* pProp;
    int unused;
    if (pPropertyList && pPropertyList->GetProp(id, &pProp) && pProp->mType == 9)
        dst = *((EA::Variant*)pProp)->GetInt();
}

// @ 0x004f2210
// Budget test for the model types that have one: bit 1 of *flags is set while the model's metric
// (FUN_004f21e0) exceeds the type's budget property (0xb1b76a19) and cleared otherwise.
// The local names give retail's stack slots: the unoptimized build orders locals by a hash of their names.
bool TestBudget(int a, Flags128* flags)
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
    EntryVecG4f* pItems = &((ModelG4f*)a)->mEntries;
    int value = 0;
    PropListPtrG4f pList(0);
    ((PropMgrG4f*)::SP::PropertyManager())->GetList(SP::Editor::GetConfigFromModelType(typeId), g_15daa00, &pList);
    if (pList.mp)
        GetInt32G4f(pList.mp, 0xb1b76a19u, value);
    bool ok = FUN_004f21e0(a, value);
    if (!ok) {
        if (flags)
            flags->set(1, true);
        return false;
    }
    if (flags)
        flags->set(1, false);
    (void)pItems;
    return true;
}


// @ 0x004f2610
// "Vehicle weight" test. The shipped function returns true straight away; the original test (the weighted sums of
// the entries' three integer properties against the type's limits, bit 12 of *flags) follows as dead code.
bool TestVehicleStatsInRange(int a, Flags128* flags)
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
        ((PropMgrG4f*)::SP::PropertyManager())->GetList(hp->mKeyB, hp->mKeyA, au.Out());
        if (!au.mp) {
            if (flags)
                flags->set(12, true);
            return false;
        }
        if (au.mp) {
            int hhkp = zq05->mBegin[fczr].mGroupIndex;
            float hwn = (hhkp >= 0 && hhkp < bj) ? DAT_01471064 : g_1485720;
            if (TryGetUIntProperty((IPropertyMap*)au.get(), 0x11b78a71u, &zq20))
                zq02 = (float)(int)zq20 * hwn + zq02;
            ScratchSlots<3>();
            if (TryGetUIntProperty((IPropertyMap*)au.get(), 0x11b78a72u, &qo))
                zq00 = (float)(int)qo * hwn + zq00;
            ScratchSlots<3>();
            if (TryGetUIntProperty((IPropertyMap*)au.get(), 0x11b78a70u, &zq18))
                zq06 = (float)(int)zq18 * hwn + zq06;
            ScratchSlots<3>();
        }
    }
    PropListPtrG4f ig;
    const uint32_t bhbre = 0xb6a5c63du;
    const uint32_t zq15 = 0x55962f7u;
    const uint32_t qfv = 0x5596301u;
    bool pln = ((PropMgrG4f*)::SP::PropertyManager())->GetListByKey(bhbre, &ig);
    if (pln) {
        SP::GetFloatProperty((SP::cPropertyList const*)ig.mp, zq15, gh);
        SP::GetFloatProperty((SP::cPropertyList const*)ig.mp, qfv, ujp);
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
    void SetTranslation(const Vec3G4f& v) { mTranslation = v; mFlags |= 4; mModCount++; }
    void SetRotation(Mat3G4f m) { mRotation = m; mFlags |= 2; mModCount++; }
    void SetScale(float s) { mScale = s; mModCount++; }
};
struct BBox {  // defined in SPBake/SPEditorBlock.cpp
    void Scale(float);  // 0x0044ad00
};
struct BBoxG4f {
    Vec3G4f mMin;                            // +0x00
    Vec3G4f mMax;                            // +0x0c
    void Reset();                            // 0x00409c00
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
// @ 0x004f2d40
// Builds the bounding box of one limb block: a capsule for a ball/socket skin joint, the fixed box of a vertebra,
// or the box of its parts, then moves it by the block's transform.
void FUN_004f2d40(EntryG4f* block, cPropertyList_s00dd_85c0* props, BBoxG4f* bbox, EntryG4f* child)
{
    bool useSkin, hasBall4, isVertebra7, hasSocket2, capsule;
    hasBall4 = false;
    GetBoolProperty_s00dd_85c0(props, 0x4ff31eecu, hasBall4);
    hasSocket2 = false;
    GetBoolProperty_s00dd_85c0(props, 0x6ff31f12u, hasSocket2);
    isVertebra7 = false;
    GetBoolProperty_s00dd_85c0(props, 0xafff3a14u, isVertebra7);
    useSkin = false;
    GetBoolProperty_s00dd_85c0(props, 0x9069c7c8u, useSkin);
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
        ((LimbOwnerG4f*)GetSetting1())->BoxFromParts(block->mKeyB, block->mKeyA, block->mHandlePositions, block->mNumHandles,
                                        bbox, &bbox->mMax);
    }
    Transform t2;
    struct P3 { float x, y, z; };
    struct TS { static __forceinline void Go(Transform* tt, const P3* v) { *(P3*)&tt->mOffset = *v; tt->mnFlags |= 4; tt->mnTransformCount++; } };
    TS::Go(&t2, (const P3*)&block->mPosition);
    struct M3 { float m[9]; __forceinline M3(const Mat3G4f& o) { *(Mat3G4f*)this = o; } };
    struct SR { static __forceinline void Go(Transform* tt, const M3& v) { *(Mat3G4f*)&tt->mRotation = *(const Mat3G4f*)&v; tt->mnFlags |= 2; tt->mnTransformCount++; } };
    SR::Go(&t2, MulMat3G4f(block->mUserOrientation, block->mBaseOrientation));
    ((TransformG4f*)&t2)->SetScale(block->mScale);
    ((::BoundingBox*)bbox)->TransformBy(t2);
}

struct il2c_vc0_s004f31c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual int s22(int, int);
};
struct il2c_vc1_s004f31c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual int s22(int, int);
};
extern "C" int __cdecl FUN_00401010(...);
extern "C" void __cdecl FUN_00407190(...);
#pragma pack(push, 1)
struct Fr0_004f31c0 {
    int v_l428;
    int v_l424;
    int v_l420;
    int v_l416;
    int v_l412;
    int v_l408;
    int v_l404;
    int v_l400;
    int v_l396;
    int dead0[56];
    int v_l168;
    int v_l164;
    int dead1[18];
    int v_l88;
    int v_l84;
    int v_l80;
    int v_l76[6];
    int v_l52[6];
    int v_l28;
    int v_l24;
    char dead2;
    char dead3;
    unsigned char v_l18;
    unsigned char v_l17;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_004f31c0 {
    int v_l432;
};
#pragma pack(pop)
template<class T> __forceinline T il2c_k_s004f31c0(T v) { return v; }
// @ 0x004f31c0
// "Intersecting end effectors" test. The shipped function returns true straight away (bit 19 cleared); the original
// test follows it as dead code, which the compiler still emitted.
bool TestEndEffectors(ModelG4f* model, Flags128* flags)
{
    Fr0_004f31c0 fb;
    Fr1_004f31c0 fa;
    if ((int)flags != 0) {
        if (il2c_k_s004f31c0((unsigned int)19) < 128) {
            if (il2c_k_s004f31c0(0) != 0) {
                fb.v_l396 = (int)flags + ((int)(il2c_k_s004f31c0((unsigned int)19) >> 5) << 2);
                *(int*)fb.v_l396 = (1 << (int)(unsigned int)(il2c_k_s004f31c0((unsigned int)19) % 32)) | *(int*)fb.v_l396;
            } else {
                fb.v_l400 = (int)flags + ((int)(il2c_k_s004f31c0((unsigned int)19) >> 5) << 2);
                *(int*)fb.v_l400 = ~(1 << (int)(unsigned int)(il2c_k_s004f31c0((unsigned int)19) % 32)) & *(int*)fb.v_l400;
            }
        }
    }
    return 1;
    fb.v_l8 = (int)model + 152;
    fb.v_l16 = 0;
    fb.v_l12 = (*(int*)((char*)fb.v_l8 + 4) - *(int*)fb.v_l8) / 472;
    for (; fb.v_l16 < fb.v_l12; fb.v_l16 = fb.v_l16 + 1) {
        fb.v_l404 = GetSetting1();
        fb.v_l84 = (int)(fb.v_l16 * 472 + *(int*)fb.v_l8);
        fb.v_l88 = (int)(fb.v_l16 * 472 + *(int*)fb.v_l8);
        fb.v_l24 = ((il2c_vc0_s004f31c0*)fb.v_l404)->s22(*(int*)((char*)fb.v_l88 + 4), *(int*)fb.v_l84);
        if (fb.v_l24 == 0) {
            if ((int)flags != 0) {
                if (il2c_k_s004f31c0((unsigned int)19) < 128) {
                    if (il2c_k_s004f31c0(1) != 0) {
                        fb.v_l408 = (int)flags + ((int)(il2c_k_s004f31c0((unsigned int)19) >> 5) << 2);
                        *(int*)fb.v_l408 = (1 << (int)(unsigned int)(il2c_k_s004f31c0((unsigned int)19) % 32)) | *(int*)fb.v_l408;
                    } else {
                        fb.v_l412 = (int)flags + ((int)(il2c_k_s004f31c0((unsigned int)19) >> 5) << 2);
                        *(int*)fb.v_l412 = ~(1 << (int)(unsigned int)(il2c_k_s004f31c0((unsigned int)19) % 32)) & *(int*)fb.v_l412;
                    }
                }
            }
            return 0;
        }
        fb.v_l18 = 0;
        fb.v_l17 = 0;
        GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0 *)((unsigned int)fb.v_l24), 77805718, *(bool*)((int)&fb.v_l17));
        GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0 *)((unsigned int)fb.v_l24), 77805677, *(bool*)((int)&fb.v_l18));
        if ((int)fb.v_l18 != 0 || (int)fb.v_l17 != 0) {
            ((BoundingBox*)(int)&fb.v_l76)->Reset();
            ((BoundingBox*)(int)&fb.v_l52)->Reset();
            fb.v_l28 = *(int*)((char*)*(int*)fb.v_l8 + fb.v_l16 * 472 + 12);
            if ((unsigned int)fb.v_l28 < (unsigned int)fb.v_l12) {
                fb.v_l416 = GetSetting1();
                fb.v_l164 = (int)(fb.v_l28 * 472 + *(int*)fb.v_l8);
                fb.v_l168 = (int)(fb.v_l28 * 472 + *(int*)fb.v_l8);
                fb.v_l80 = ((il2c_vc1_s004f31c0*)fb.v_l416)->s22(*(int*)((char*)fb.v_l168 + 4), *(int*)fb.v_l164);
                if (fb.v_l80 == 0) {
                    if ((int)flags != 0) {
                        if (il2c_k_s004f31c0((unsigned int)19) < 128) {
                            if (il2c_k_s004f31c0(1) != 0) {
                                fb.v_l420 = (int)flags + ((int)(il2c_k_s004f31c0((unsigned int)19) >> 5) << 2);
                                *(int*)fb.v_l420 = (1 << (int)(unsigned int)(il2c_k_s004f31c0((unsigned int)19) % 32)) | *(int*)fb.v_l420;
                            } else {
                                fb.v_l424 = (int)flags + ((int)(il2c_k_s004f31c0((unsigned int)19) >> 5) << 2);
                                *(int*)fb.v_l424 = ~(1 << (int)(unsigned int)(il2c_k_s004f31c0((unsigned int)19) % 32)) & *(int*)fb.v_l424;
                            }
                        }
                    }
                    return 0;
                }
                ((void(__cdecl*)(...))&FUN_004f2d40)((int)(fb.v_l28 * 472 + *(int*)fb.v_l8), (unsigned int)fb.v_l80, (int)&fb.v_l52, 0);
                ((void(__cdecl*)(...))&FUN_004f2d40)((int)(fb.v_l16 * 472 + *(int*)fb.v_l8), (unsigned int)fb.v_l24, (int)&fb.v_l76, 0);
                ((BBox*)&fb.v_l76)->Scale(1.2f);
                ((BBox*)&fb.v_l52)->Scale(1.2f);
                if (((cSPBoundingBox*)(int)&fb.v_l52)->Intersects(*(cSPBoundingBox const*)((int)&fb.v_l76))) {
                    if ((int)flags != 0) {
                        if (il2c_k_s004f31c0((unsigned int)19) < 128) {
                            if (il2c_k_s004f31c0(1) != 0) {
                                fb.v_l428 = (int)flags + ((int)(il2c_k_s004f31c0((unsigned int)19) >> 5) << 2);
                                *(int*)fb.v_l428 = (1 << (int)(unsigned int)(il2c_k_s004f31c0((unsigned int)19) % 32)) | *(int*)fb.v_l428;
                            } else {
                                fa.v_l432 = (int)flags + ((int)(il2c_k_s004f31c0((unsigned int)19) >> 5) << 2);
                                *(int*)fa.v_l432 = ~(1 << (int)(unsigned int)(il2c_k_s004f31c0((unsigned int)19) % 32)) & *(int*)fa.v_l432;
                            }
                        }
                    }
                    return 0;
                }
            }
        }
    }
    return 1;
}

struct il2c_vc0_s004f3650 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual int s22(int, int);
};
struct il2c_vc1_s004f3650 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual int s22(int, int);
};
extern "C" int __cdecl FUN_00401010(...);
extern "C" void __cdecl FUN_00407190(...);
struct C_00409c00_s004f3650 { void FUN_00409c00(); };
struct C_00490330_s004f3650 { bool FUN_00490330(unsigned int); };
#pragma pack(push, 1)
struct Fr0_004f3650 {
    int v_l396;
    int v_l392;
    int v_l388;
    int v_l384;
    int v_l380;
    int v_l376;
    int v_l372;
    int v_l368;
    int v_l364;
    int v_l360;
    int dead0[58];
    int v_l124;
    int v_l120;
    int v_l116;
    int dead1[3];
    int v_l100;
    int v_l96;
    int v_l92;
    int v_l88;
    int v_l84;
    int v_l80;
    int v_l76[6];
    int v_l52;
    int v_l48[6];
    int v_l24;
    char dead2;
    char dead3;
    char dead4;
    unsigned char v_l17;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_004f3650 {
    int v_l400;
};
#pragma pack(pop)
template<class T> __forceinline T il2c_k_s004f3650(T v) { return v; }
// @ 0x004f3650
// "Floating parts" test. The shipped function returns true straight away (bit 13 cleared); the original test
// follows it as dead code, which the compiler still emitted.
bool TestFloatingParts(ModelG4f* model, Flags128* flags)
{
    Fr0_004f3650 fb;
    Fr1_004f3650 fa;
    if ((int)flags != 0) {
        if (il2c_k_s004f3650((unsigned int)13) < 128) {
            if (il2c_k_s004f3650(0) != 0) {
                fb.v_l360 = (int)flags + ((int)(il2c_k_s004f3650((unsigned int)13) >> 5) << 2);
                *(int*)fb.v_l360 = (1 << (int)(unsigned int)(il2c_k_s004f3650((unsigned int)13) % 32)) | *(int*)fb.v_l360;
            } else {
                fb.v_l364 = (int)flags + ((int)(il2c_k_s004f3650((unsigned int)13) >> 5) << 2);
                *(int*)fb.v_l364 = ~(1 << (int)(unsigned int)(il2c_k_s004f3650((unsigned int)13) % 32)) & *(int*)fb.v_l364;
            }
        }
    }
    return 1;
    fb.v_l8 = (int)model + 152;
    fb.v_l16 = 0;
    fb.v_l12 = (*(int*)((char*)fb.v_l8 + 4) - *(int*)fb.v_l8) / 472;
    for (; fb.v_l16 < fb.v_l12; fb.v_l16 = fb.v_l16 + 1) {
        fb.v_l368 = GetSetting1();
        fb.v_l96 = (int)(fb.v_l16 * 472 + *(int*)fb.v_l8);
        fb.v_l100 = (int)(fb.v_l16 * 472 + *(int*)fb.v_l8);
        fb.v_l24 = ((il2c_vc0_s004f3650*)fb.v_l368)->s22(*(int*)((char*)fb.v_l100 + 4), *(int*)fb.v_l96);
        if (fb.v_l24 == 0) {
            if ((int)flags != 0) {
                if (il2c_k_s004f3650((unsigned int)13) < 128) {
                    if (il2c_k_s004f3650(1) != 0) {
                        fb.v_l372 = (int)flags + ((int)(il2c_k_s004f3650((unsigned int)13) >> 5) << 2);
                        *(int*)fb.v_l372 = (1 << (int)(unsigned int)(il2c_k_s004f3650((unsigned int)13) % 32)) | *(int*)fb.v_l372;
                    } else {
                        fb.v_l376 = (int)flags + ((int)(il2c_k_s004f3650((unsigned int)13) >> 5) << 2);
                        *(int*)fb.v_l376 = ~(1 << (int)(unsigned int)(il2c_k_s004f3650((unsigned int)13) % 32)) & *(int*)fb.v_l376;
                    }
                }
            }
            return 0;
        }
        fb.v_l17 = 1;
        GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0 *)((unsigned int)fb.v_l24), (unsigned int)(-1909335692), *(bool*)((int)&fb.v_l17));
        if ((int)fb.v_l17 == 0) {
            ((BoundingBox*)((C_00409c00_s004f3650*)(int)&fb.v_l76))->Reset();
            ((BoundingBox*)((C_00409c00_s004f3650*)(int)&fb.v_l48))->Reset();
            fb.v_l52 = *(int*)((char*)*(int*)fb.v_l8 + fb.v_l16 * 472 + 8);
            if ((unsigned int)fb.v_l52 < (unsigned int)fb.v_l12) {
                fb.v_l380 = GetSetting1();
                fb.v_l116 = (int)(fb.v_l52 * 472 + *(int*)fb.v_l8);
                fb.v_l120 = (int)(fb.v_l52 * 472 + *(int*)fb.v_l8);
                fb.v_l80 = ((il2c_vc1_s004f3650*)fb.v_l380)->s22(*(int*)((char*)fb.v_l120 + 4), *(int*)fb.v_l116);
                if (fb.v_l80 == 0) {
                    if ((int)flags != 0) {
                        if (il2c_k_s004f3650((unsigned int)13) < 128) {
                            if (il2c_k_s004f3650(1) != 0) {
                                fb.v_l384 = (int)flags + ((int)(il2c_k_s004f3650((unsigned int)13) >> 5) << 2);
                                *(int*)fb.v_l384 = (1 << (int)(unsigned int)(il2c_k_s004f3650((unsigned int)13) % 32)) | *(int*)fb.v_l384;
                            } else {
                                fb.v_l388 = (int)flags + ((int)(il2c_k_s004f3650((unsigned int)13) >> 5) << 2);
                                *(int*)fb.v_l388 = ~(1 << (int)(unsigned int)(il2c_k_s004f3650((unsigned int)13) % 32)) & *(int*)fb.v_l388;
                            }
                        }
                    }
                    return 0;
                }
                fb.v_l124 = (int)(fb.v_l16 * 472 + *(int*)fb.v_l8);
                ((void(__cdecl*)(...))&FUN_004f2d40)((int)(fb.v_l52 * 472 + *(int*)fb.v_l8), (unsigned int)fb.v_l80, (int)&fb.v_l48, (unsigned int)fb.v_l124);
                fb.v_l84 = -1;
                fb.v_l92 = 0;
                for (; fb.v_l92 < fb.v_l12; fb.v_l92 = fb.v_l92 + 1) {
                    if (*(int*)((char*)*(int*)fb.v_l8 + fb.v_l92 * 472 + 8) == fb.v_l16) {
                        fb.v_l84 = fb.v_l92;
                        break;
                    }
                }
                if (fb.v_l84 != -1) {
                    fb.v_l392 = (int)(fb.v_l84 * 472 + *(int*)fb.v_l8);
                } else {
                    fb.v_l392 = 0;
                }
                fb.v_l88 = fb.v_l392;
                ((void(__cdecl*)(...))&FUN_004f2d40)((int)(fb.v_l16 * 472 + *(int*)fb.v_l8), (unsigned int)fb.v_l24, (int)&fb.v_l76, (unsigned int)fb.v_l88);
                ((BBox*)&fb.v_l76)->Scale(1.2f);
                ((BBox*)&fb.v_l48)->Scale(1.2f);
                if (!((cSPBoundingBox*)((C_00490330_s004f3650*)(int)&fb.v_l48))->Intersects(*(cSPBoundingBox const*)((int)&fb.v_l76))) {
                    if ((int)flags != 0) {
                        if (il2c_k_s004f3650((unsigned int)13) < 128) {
                            if (il2c_k_s004f3650(1) != 0) {
                                fb.v_l396 = (int)flags + ((int)(il2c_k_s004f3650((unsigned int)13) >> 5) << 2);
                                *(int*)fb.v_l396 = (1 << (int)(unsigned int)(il2c_k_s004f3650((unsigned int)13) % 32)) | *(int*)fb.v_l396;
                            } else {
                                fa.v_l400 = (int)flags + ((int)(il2c_k_s004f3650((unsigned int)13) >> 5) << 2);
                                *(int*)fa.v_l400 = ~(1 << (int)(unsigned int)(il2c_k_s004f3650((unsigned int)13) % 32)) & *(int*)fa.v_l400;
                            }
                        }
                    }
                    return 0;
                }
            }
        }
    }
    return 1;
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
    fb.v_l9 = 0;
    fb.v_l20 = 0;
    for (; fb.v_l20 < 28u; fb.v_l20 = fb.v_l20 + 1) {
        if (fb.v_l20 < 128u) {
            fb.v_l28 = *(int*)((char*)(int)&a4 + (int)((unsigned int)fb.v_l20 >> 5) * 4);
            fb.v_l29 = il2c_nz(((1 << ((unsigned int)fb.v_l20 % 32u)) & fb.v_l28));
        } else {
            fb.v_l29 = 0;
        }
        if (fb.v_l29 != 0) {
            if (fb.v_l20 < 128u) {
                fb.v_l36 = *(int*)((char*)(int)&a20 + (int)((unsigned int)fb.v_l20 >> 5) * 4);
                fb.v_l37 = il2c_nz(((1 << ((unsigned int)fb.v_l20 % 32u)) & fb.v_l36));
            } else {
                fb.v_l37 = 0;
            }
            if (fb.v_l37 != 0) {
                fb.v_l24 = *(int*)((char*)(fb.v_l20 * 8) + (int)g_150c924);
                if (fb.v_l24 > fb.v_l16) {
                    fb.v_l16 = fb.v_l24;
                    fb.v_l8 = fb.v_l20;
                    fb.v_l9 = 1;
                }
            }
        }
    }
    if (fb.v_l9 != 0) {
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
extern "C" bool FUN_004f3d60(Bits128 a, Bits128 b) throw(...);
// @ 0x004f3c50
// Resolves the resource named by `a` and reports whether the 128-bit mask has no bit in common with the model's own mask.
bool FUN_004f3c50(int a, Bits128 mask)
{
    ResMgr3c50* man = (ResMgr3c50 *)SP::ResourceManager();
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
extern "C" cEditorResource* QueryB(ResObjPtr3de0&) throw(...);   // @ 0x421f60
ValidityBits_s004f_3de0 SP::cSPEditorModelValidity_s004f_3de0::CalculateValidity(cEditorModel_s004f_3de0* model, ValidityBits_s004f_3de0 tests, bool bStopOnFirstFailure)
{
    ValidityBits_s004f_3de0 validity;

    if (((SP::cDirectPropertyList*)AppProperties())->BoolProp(0x055d7ca1))   // validation disabled by app property
        return validity;

    if (tests.test(kValidityMissingPacks)) {
        TestMissingPacks((int)model, &validity);
        if (validity.test(kValidityMissingPacks) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityUnloadableBlocks)) {
        TestUnloadableBlocks((char*)model, &validity);
        if (validity.test(kValidityUnloadableBlocks) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityUnloadableTextures)) {
        TestUnloadableTextures(model, (Flags128*)&validity);
        if (validity.test(kValidityUnloadableTextures) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityInvalidSymmetry)) {
        TestSymmetry(model, (Flags128*)&validity);
        if (validity.test(kValidityInvalidSymmetry) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityInvalidParents)) {
        TestParents((int)model, &validity);
        if (validity.test(kValidityInvalidParents) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityInvalidLimb)) {
        TestLimbs((Model*)model, (ValidityBits_s004e_e9b0*)&validity);
        if (validity.test(kValidityInvalidLimb) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityInvalidScales)) {
        TestScales((char*)model, &validity);
        if (validity.test(kValidityInvalidScales) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityInvalidParts)) {
        uint32_t modelConfig = SP::Editor::GetConfigFromModelType(model->GetModelType());
        AutoRefCount_s004f_3de0<cPropertyList_s004f_3de0> propList;
        if (((SP::cPropertyManager_s004f_3de0*)SP::PropertyManager())->GetPropertyList(modelConfig, gEditorConfigGroup, propList.AsPPointer())) {
            EA::ResourceMan::Key partsKey;
            if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)(propList.get()), 0xf5cbe065, &partsKey))
                CheckBlockParts((cEditorModel*)model, partsKey.mInstance, (ValidityBits_s004e_f880*)&validity);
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
            if (SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)(propList.get()), 0x7a926123, &paintKey))
                CheckRequiredParts((cEditorModel*)model, paintKey.mInstance, (ValidityBits_s004e_f880*)&validity);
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
        TestComplexity((cEditorModel_s004f_1350*)model, (ValidityBits_s004f_1350*)&validity);
        if (validity.test(kValidityTooComplex) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityInvalidName)) {
        EA::ResourceMan::Key nameKey = model->mKey;
        nameKey.mType = 0x030bdee3;
        ResObjPtr3de0 resource(0);
        if (SP::ResourceManager()->GetResource(nameKey, (EA::ResourceMan::Resource **)resource.AsPPointer(), 0, 0, 0, 0)) {
            ::cEditorResource* pResource = QueryB(resource);
            TestName(((void*)((::EditorObject*)pResource)->GetField78()), validity);
        } else {
            validity.set(kValidityInvalidName, true);
        }
        if (validity.test(kValidityInvalidName) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityOutOfBounds)) {
        TestBounds((Model*)model, (ValidityBits_s004e_e9b0*)&validity);
        if (validity.test(kValidityOutOfBounds) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityTooSmall)) {
        TestSize((cEditorModel_s004f_01f0*)model, (ValidityBits_s004f_01f0*)&validity);
        if (validity.test(kValidityTooSmall) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityStatsOutOfRange)) {
        TestVehicleStatsInRange((int)model, &validity);
        if (validity.test(kValidityStatsOutOfRange) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityOverBudget)) {
        TestBudget((int)model, &validity);
        if (validity.test(kValidityOverBudget) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityHasFloatingParts)) {
        TestFloatingParts((ModelG4f*)model, &validity);
        if (validity.test(kValidityHasFloatingParts) && bStopOnFirstFailure)
            return validity;
    }
    if (tests.test(kValidityIntersectingEndEffectors)) {
        TestEndEffectors((ModelG4f*)model, &validity);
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
extern "C" bool FUN_004f5720(Model_s004f_56f0* model, UIntVecOut* out) throw(...)
{
    struct IdBox {
        uint32_t v;
        __forceinline IdBox(uint32_t x) : v(x) {}
    };
    struct H {
        static __forceinline PropListRef_s004f_56f0* OutCfg(PropListRef_s004f_56f0& c) { return (PropListRef_s004f_56f0*)((OwnPtrV1*)&c)->Reset(); }
        static __forceinline uint32_t ModelType(Model_s004f_56f0* m) { return m->modelType; }
        static __forceinline uint32_t GetSlot(Model_s004f_56f0* m, int s) { uint32_t r = m->slots[s]; return r; }
        static __forceinline uint32_t GetId(LimbEntry_s004f_56f0* e, int i) { uint32_t r = e->ids[i]; return r; }
    };
    out->erase(out->mpBegin, out->mpEnd);
    if (model) {
        uint32_t type = model->modelType;
        PropListRef_s004f_56f0 config;
        if (model) {
            if (((PropertyManager_s004f_56f0*)SP::PropertyManager())->GetPropertyListV(
                    SP::Editor::GetConfigFromModelType(H::ModelType(model)), gEditorConfigGroup, H::OutCfg(config))) {
                uint32_t partsKey = 0, paintKey = 0;
                bool useSlots = false;
                SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)config.mp, 0xf5cbe065, (unsigned int*)&partsKey);
                SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)config.mp, 0x7a926123, (unsigned int*)&paintKey);
                GetBoolInline(config.mp, 0x300de90b, useSlots);
                Elem16Vec_s004f_56f0* partVec = (Elem16Vec_s004f_56f0*)&SP::EditorValidity::sLegalParts[partsKey];
                Elem16Vec_s004f_56f0* paintVec = (Elem16Vec_s004f_56f0*)&SP::EditorValidity::sLegalPaints[paintKey];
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
                            uint32_t idx = FindLowestPriority((PriorityEntry *)paintVec->begin(), (PriorityEntry *)paintVec->end(), IdBox(H::GetSlot(model, s)).v);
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
                            uint32_t idx = FindLowestPriority((PriorityEntry *)paintVec->begin(), (PriorityEntry *)paintVec->end(), IdBox(H::GetId(pLimb, m)).v);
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
        static __forceinline ModelRef* OutRef(MRef& r) { return (ModelRef*)((OwnPtrV1*)&r)->Reset(); }
        static __forceinline PropListRef_s004f_56f0* OutCfg(PropListRef_s004f_56f0& c) { return (PropListRef_s004f_56f0*)((OwnPtrV1*)&c)->Reset(); }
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
    if (SP::ResourceManager()->GetResource(*(const EA::ResourceMan::Key*)modelKey, (EA::ResourceMan::Resource **)(H::OutRef(ref)), 0, 0, 0, 0)) {
        Model_s004f_56f0* model = ref.mp;
        if (model) {
            uint32_t type = model->modelType;
            PropListRef_s004f_56f0 config;
            if (model) {
                if (((PropertyManager_s004f_56f0*)SP::PropertyManager())->GetPropertyListV(
                        SP::Editor::GetConfigFromModelType(H::ModelType(model)), gEditorConfigGroup, H::OutCfg(config))) {
                    uint32_t partsKey = 0, paintKey = 0;
                    bool useSlots = false;
                    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)config.mp, 0xf5cbe065, (unsigned int*)&partsKey);
                    SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)config.mp, 0x7a926123, (unsigned int*)&paintKey);
                    GetBoolInline(config.mp, 0x300de90b, useSlots);
                    Elem16Vec_s004f_56f0* partVec = (Elem16Vec_s004f_56f0*)&SP::EditorValidity::sLegalParts[partsKey];
                    Elem16Vec_s004f_56f0* paintVec = (Elem16Vec_s004f_56f0*)&SP::EditorValidity::sLegalPaints[paintKey];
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
                                parts->push_back((*(Triple_004e19a0 const*)&(Key3((uint64_t)pVec->instance, 0xb1b104, pVec->group))));
                                ScratchSlots<2>();
                            }
                        }
                    }
                    if (useSlots) {
                        for (int s = 0; s < 3; s++) {
                            if (model->slots[s] != 0) {
                                if (H::FindElem(paintVec->begin(), paintVec->end(), IdPred(H::GetSlot(model, s))) == paintVec->end()) {
                                    if (H::FindKey(paints->begin(), paints->end(), IdPred(H::GetSlot(model, s))) == paints->end()) {
                                        paints->push_back((*(Triple_004e19a0 const*)&(Key3((uint64_t)model->slots[s], 0xb1b104, kGroupEditorPaints))));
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
                                        paints->push_back((*(Triple_004e19a0 const*)&(Key3((uint64_t)pLimb->ids[m], 0xb1b104, kGroupEditorPaints))));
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
    switch (x) {
    case 2:
    case 3:
        return 0xb1d38c08;
    case 4:
        return 0xfa14571d;
    }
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
namespace SP { namespace Editor { eastl::bitset<128> kDefaultValidationLevel; } }  // 0x015da7c4
namespace SP { namespace EditorValidity { UIntMap sLegalPaints; } }  // 0x015da884
namespace SP { namespace EditorValidity { UIntMap sLegalParts; } }  // 0x015da960
namespace SP { namespace EditorValidity { ValidityBits sBits80c; } }  // 0x015da80c
namespace SP { namespace EditorValidity { ValidityBits sBits8e0; } }  // 0x015da8e0
namespace SP { namespace EditorValidity { ValidityBits sBits9c8; } }  // 0x015da9c8
namespace SP { namespace EditorValidity { ValidityBits sBitsb18; } }  // 0x015dab18
namespace SP { namespace EditorValidity { ValidityBits sBitsb94; } }  // 0x015dab94
DeclareParam g_15dabcc;  // 0x015dabcc
namespace SP { namespace EditorValidity { ValidityBits sBitsc10; } }  // 0x015dac10
DeclareParam g_15dacc8;  // 0x015dacc8

// Globals this file owns
extern "C" char g_15dabd0[4] = {0};   // 0x015dabd0
extern "C" char g_15dabd4[8] = {0};   // 0x015dabd4
extern "C" char g_15daccc[4] = {0};   // 0x015daccc
extern "C" char g_15dacd0[4] = {0};   // 0x015dacd0
