extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// src/game/SPGonzago/SPUIGlobalUICiv.cpp -- migrated from slice(s) s00e06220, s00e052d0, s00e043c0, s00e033d0, s00bad7a0, s00bac830, s00baa930, s00ba9810 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIGlobalUICiv.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "write_container.h"
#include "EA/AutoRefCount.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cGameNounManager.h"
#include "SP/cGameTimeManager.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cStarManager.h"
#include "SPStarRecordAccess.h"
#include <string.h>
#include "SP/cCivilization.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWinControls/IWinButton.h"
#include "SP/cString.h"
#include "eastl/list.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "eastl/wide_string.h"
#include "SP/cSPIdentity.h"
using SP::cString;
#include "SP/cVehicle.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "cSPUILayout.h"
#include "SP/cSPUINewProgressBar.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "sse_helpers.h"
#include "SPGonzago/GlobalUICivCallees.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cGonzagoSubsystem;

// ---- items of slice s00ba9810 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSortTriple {                                                    // 12-byte sort / run key
    float mX;                                                           // +0x00
    float mY;                                                           // +0x04
    uint32_t mZ;                                                        // +0x08 (third word copied as an integer)
};
void* FUN_00ba96e0(void* pBegin, void* pEnd);                           // 0x00ba96e0
void FUN_00ba9740(void* pBegin, void* pMiddle, void* pEnd, void* pPred); // 0x00ba9740
struct ISortKey {
    virtual void v00(void* pArg);
    uint8_t mPad04[0x24];                                               // +0x04
    int mnKey;                                                          // +0x28
};
// ---- items of slice s00ba9810 end
struct Node00d0c930;
struct Tree00d0c930 { void Erase(Node00d0c930* n); };                   // 0x00d0c930 (SPLinkMissingB.cpp)

// ---- items of slice s00baa930 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable: 4100)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
struct RBNodeBase {
    RBNodeBase* mpNodeLeft;   // +0x00
    RBNodeBase* mpNodeRight;  // +0x04
    RBNodeBase* mpNodeParent; // +0x08
    u8          mColor;       // +0x0c
    u8          pad[3];
};
struct RBNode {
    RBNode* mpNodeLeft;   // +0x00
    RBNode* mpNodeRight;  // +0x04
    RBNode* mpNodeParent; // +0x08
    u8      mColor;       // +0x0c
    u8      pad[3];
    u32     first;        // +0x10  (pair.first)
    void*   second;       // +0x14
};
struct UnsignedVoidMap {
    char        mCompare[4];  // +0x00
    RBNodeBase  mAnchor;      // +0x04
    u32         mnSize;       // +0x14
    char        mAllocator;   // +0x18
};
struct KeyVec {
    u32 mWords[5];  // 0x14 bytes
    KeyVec& operator=(const KeyVec& o);
};
struct cClassInfo {
    u32 mField00;   // +0x00
    u32 mField04;   // +0x04
    u32 mField08;   // +0x08
    u8  mField0C;   // +0x0c
    u8  mField0D;   // +0x0d
    u8  mField0E;   // +0x0e
    u8  mField0F;   // +0x0f
    u32 mField10;   // +0x10
    u32 mField14;   // +0x14
    u32 mField18;   // +0x18
    u32 mField1C;   // +0x1c
    KeyVec mKeysA;  // +0x20
    KeyVec mKeysB;  // +0x34

    __declspec(noinline) cClassInfo& operator=(const cClassInfo& other);   // 0x00bab010
};
void* __cdecl SP_PropertyManager();                                 // 0x0067de30
int*  __cdecl Property_GetInt(void* prop);                          // 0x0041e990
void  __cdecl FUN_00c35310(void* self);                             // 0x00c35310
u8    __cdecl FUN_00ba9d60(void* a, void* b);                       // 0x00ba9d60
extern "C" void* __cdecl FUN_006abf00() throw(...);                                       // 0x006abf00
void  __cdecl FUN_00dd6740(void* a, void* b, u32 c);                // 0x00dd6740
void  __cdecl FUN_00579bd0(void* a, void* b, u32 c);                // 0x00579bd0
extern "C" void* __cdecl Shuffle4(void* a, void* b, void* c) throw(...);              // 0x00b96130
void  __cdecl FUN_00bb9b00(int a, int b);                           // 0x00bb9b00
class cSPUILayoutManager_s00ba_a930 {
public:
    u8   pad_0000[0x64];
    u8   mField64;              // +0x64
    u8   pad_0065[0xc8 - 0x65];
    void* mListBegin;           // +0xc8
    void* mListEnd;             // +0xcc
    u8   pad_00d0[0x104 - 0xd0];
    void* mVecBegin;            // +0x104
    void* mVecEnd;              // +0x108
    u8   pad_010c[0x150 - 0x10c];
    UnsignedVoidMap mWorlds;    // +0x150
    u8   pad_016c[0x1d8 - 0x16c];
    int  mFeedbackID;           // +0x1d8
    u8   pad_01dc[0x224 - 0x1dc];
    void* mSetA;                // +0x224
    void* mSetB;                // +0x228

    void ReadCameraConfig();    // 0x00baa930
    Empire_s00c3_5310* GetWorldOwner(uint32_t id);
    void ShuffleEvents();       // 0x00baac30
};
struct SerializerVT {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void* v20();
    virtual void v24();
    virtual void v28(u32 key, void** out, int b);
};
struct SerReaderVT {
    virtual void r00();
    virtual void r04();
    virtual void r08();
    virtual void r0c();
    virtual void r10();
    virtual void r14();
    virtual void r18(void* out, int n, int b);
};
// ---- items of slice s00baa930 end

// ---- items of slice s00bac830 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "SP/SpeciesManagerTypes.h"
#include "SP/GonzagoSystems.h"
#include "SP/EditorAccessors.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cTerrainEditor.h"
#define STANDIN_CPLANET_00C707E0
#include "SPGonzago/StandInCallees.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Variant.h"
template <> eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::assign(const wchar_t*, const wchar_t*);  // 0x00423650
namespace EA { namespace UTFWin { class Image; } }
namespace SP {
struct cSPUIFeedListItem {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetWebpageID() const;  // 0x00cf74f0
}; }
struct GlobalUI {  // defined in SPGonzago/SPUIGlobalUI.cpp
    void* FindWindowByID(void*);  // 0x00e012b0
};
unsigned int FUN_00922bf0();  // 0x00922bf0
namespace SP { class cTerrainSphere; }
struct S_00bf01e0 {  // defined in SPGonzago/SmallFunctions.cpp
    int Count() const;  // 0x00bf01e0
};
struct cAssetView_s00e3_52b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void HideRelationship();  // 0x00e352b0
};
struct StarTree { StarTree(); };                                       // 0x00bf2c60
namespace SP { void* GetCommManager(); }  // 0x00b3d4a0
struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
void operator delete[](void*);  // 0x00f47380
struct Batch2D;
struct IRenderMode;
class cCivilization {  // defined in SPGonzago/SPCivilization.cpp
public:
    int FUN_00bf0f40();  // 0x00bf0f40
    int SuperweaponOnCooldown(int);  // 0x00bf1790
    float GetSuperweaponCooldown(int);  // 0x00bf17f0
    public: bool CanUseSuperweapon(int);  // 0x00bf8a00
};
struct SPUIStdDrawable {  // defined in Spui/SPUIStdDrawable.cpp
    float* GetImageIconScale(float*, unsigned int);  // 0x00830d30
    float* GetImageIconOffset(float*, unsigned int);  // 0x00830d60
    EA::UTFWin::Image* GetImageIcon(unsigned int);  // 0x00830cf0
    void SetImageColor(unsigned int index, uint32_t color);  // 0x00831170
};
struct RenderCtx {  // defined in UTFSpore_Win32/Render.cpp
    void End2D();  // 0x0095bb20
    Batch2D* Begin2D(IRenderMode*);  // 0x0095bc10
};
struct S {  // defined in SPGonzago/_at_00b80000.cpp
    int FUN_00b8f860();  // 0x00b8f860
    void* FUN_00b90410(void*);  // 0x00b90410
};
struct CStub {  // defined in SPGonzago/SPVehicle.cpp
    void SetStance(unsigned int, char);  // 0x00c9fa70
};
struct cCityInputStrategy {  // defined in SPGonzago/SPCityInputStrategy.cpp
    void EnterWeaponMode(int);  // 0x00cf1be0
};
struct Strat_s00cf_7dc0 {  // defined in SPGonzago/SPCityModeStrategy.cpp
    void OnTechLevelUpgradeButtonPress();  // 0x00cf8160
};
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
struct Vector3_s0040_a9c0;
extern "C" float VectorLength(Vector3_s0040_a9c0 const*) throw(...);  // 0x0040ae50
struct UIWindowInterface;
extern "C" void SPUIHelpers_SetWindowSPMaterial(UIWindowInterface*, int, int) throw(...);  // 0x00808ad0
struct RBNode;
int FUN_00bef920(int);  // 0x00bef920
struct Obj440;
struct Cfg440;
struct KeyVec_s00ba_c830;
struct Self440 {                            // the methods do not use `this`
    __declspec(noinline) void FUN_00bad440(Obj440* pItem, Cfg440* pConfig);
    void FUN_00bad080(Key* base, KeyVec_s00ba_c830* out);
    void FUN_00bac830(KeyVec_s00ba_c830* inList, int nCount, int nAltCount, int mode, bool flag, KeyVec_s00ba_c830* out);
    void FUN_00baccd0(KeyVec_s00ba_c830* inList, int p2, int p3, int p4, int p5, KeyVec_s00ba_c830* out);
};
struct KeyVec_s00ba_c830 {                                         // eastl::vector<Key, sp_vector_allocator>
    Key* mBegin;                                        // +0x00
    Key* mEnd;                                          // +0x04
    Key* mCap;                                          // +0x08
    void DoInsertValue(Key* pos, const Key& v);         // 0x4e3e10
    void push_back(const Key& v) {
        if (mEnd < mCap) { Key* p = mEnd; mEnd = p + 1; if (p) *p = v; }
        else DoInsertValue(mEnd, v);
    }
    void clear() { ((Vec12*)this)->erase((T12*)mBegin, (T12*)mEnd); }
    ~KeyVec_s00ba_c830() { if (mBegin && ((int*)mBegin)[-1] != 0) operator delete[](mBegin); }
};
struct KeyVector { __declspec(noalias) void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value); };   // 0x004e3e10
struct KeyArray : KeyVec_s00ba_c830 {
    uint32_t mAllocator[2];                             // +0x0c
    KeyArray() { mBegin = 0; mEnd = 0; mCap = 0; }
    uint32_t size() const { return (uint32_t)(mEnd - mBegin); }
    bool empty() const { return mBegin == mEnd; }
    Key& operator[](uint32_t i) { return mBegin[i]; }
    void push_back(const Key& value)
    {
        if (mEnd < mCap) {
            Key* const position = mEnd++;
            if (position)
                *position = value;
        } else
            ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)mEnd, (const EA::ResourceMan::Key&)value);
    }
    Key* erase(Key* position)
    {
        if (position + 1 < mEnd)
            CopyKeys(position + 1, mEnd, position);
        --mEnd;
        return position;
    }
    static Key* CopyKeys(const Key* first, const Key* last, Key* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
};
struct Species { };            // 0xb8f860 (this = species)
struct SpeciesManager { UnsignedVoidMap* FUN_006b42e0(); };       // 0xb90410
struct Random { }; // 0xa68fb0
extern Random g_mathRandom;                             // 0x1601760
static inline uint32_t Rnd(uint32_t max) { return ((EA::Random::RandomLinearCongruential&)g_mathRandom).RandomUint32Uniform(max); }
struct Obj10a0 { char pad[0x504]; Key mKey; };          // key at +0x504
struct ThiscallStub { void* FUN_00ac10a0(void* arg); };  // 0xac10a0 (this = the animal species manager)
void* __cdecl FUN_009360d0();                                       // 0x009360d0
namespace SP { void* AnimalSpeciesManager(); }           // 0xb3d450
static inline int PickIndex(int count) { return count > 1 ? (int)Rnd(count) : 0; }
struct IntVec {                                         // eastl::vector<int, sp_vector_allocator>
    int* mBegin;                                        // +0x00
    int* mEnd;                                          // +0x04
    int* mCap;                                          // +0x08
    void DoInsertValue(int* pos, const int& v);         // 0xb96600
    void push_back(const int& v) {
        if (mEnd < mCap) { int* p = mEnd; mEnd = p + 1; if (p) *p = v; }
        else DoInsertValue(mEnd, v);
    }
    void erase(int* pos) {
        int* end = mEnd;
        for (int* p = pos; p + 1 != end; ++p) *p = *(p + 1);
        mEnd = end - 1;
    }
    ~IntVec() { if (mBegin && ((int*)mBegin)[-1] != 0) operator delete[](mBegin); }
};
struct RefCount { virtual void v00(); virtual void Release(); };       // +0x04
struct PropMgr {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual bool Lookup(uint32_t a, uint32_t b, RefCount** out);       // slot 0x2c
    virtual void LookupRefs(uint32_t a, uint32_t b, KeyVec_s00ba_c830* out);      // slot (used by bad080)
};
namespace SP { class cIPropertyManager; cIPropertyManager* PropertyManager(); }     // 0x0067de30
struct Obj080 { virtual Key* GetKey(); };               // vtable +0x18 -> Key*
struct RBTree { char pad[4]; void* mHead; void* mRoot; };// +0x04 header, +0x08 root
RBTree* FUN_006b42e0();                                 // 0x6b42e0
struct cVec3;
struct cModelObj_s00b8_d8e0 { cVec3* GetPos(); };       // 0x00b8d8e0, SPGonzago/SmallFunctions.cpp; here it returns a Key*
struct ItemKeys440 : KeyVec_s00ba_c830 {                // the same vector with its 8-byte allocator
    uint32_t mAllocator[2];                             // +0x0c
    ItemKeys440() { mBegin = 0; mEnd = 0; mCap = 0; }
    bool empty() const { return mBegin == mEnd; }
    __declspec(noalias) void swap(ItemKeys440& other);  // 0x00baa080
};
extern "C" int __cdecl FUN_00ba6ab0(int p);             // 0xba6ab0
struct Obj440 {
    char pad0[0x28];
    int  m28;                                           // +0x28 (3/4/5)
    uint32_t mFlags;
    char pad30[0xbc - 0x30];
    KeyVec_s00ba_c830 mBc;                                         // +0xbc
    char padC8[0xd0 - 0xc8];
    KeyVec_s00ba_c830 mD0;                                         // +0xd0
};
struct Cfg440 {
    char    pad0c[0x0c];
    bool    m0c;                                        // +0x0c
    char    pad0d[3];
    int     m10;                                        // +0x10 bitmask / value
    int     m14;                                        // +0x14
    int     m18;                                        // +0x18
    int     m1c;                                        // +0x1c
    ItemKeys440 m20;                                    // +0x20
    ItemKeys440 m34;                                    // +0x34
};
template <class T> static inline const T& LesserOf(const T& a, const T& b) { return b > a ? a : b; }
template <class T> static inline const T& GreaterOf(const T& a, const T& b) { return b < a ? a : b; }
template <class T> static inline const T& ClampOf(const T& value, const T& lo, const T& hi) { return GreaterOf(LesserOf(value, hi), lo); }
static inline void SetMaskBit(int& mask, int bit) { mask |= bit; }
// ---- items of slice s00bac830 end

// ---- items of slice s00bad7a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int32_t gCheatStarCount = 0;                 // 0x0168964c
float gRandomScale = 0.5f;                      // 0x01471064
float gRandomScale2 = 2.0f;                     // 0x01470f1c
extern float gRealOne;                          // 0x01485720
#define nullptr 0
class IGameObject {
public:
    virtual void* Slot00();                         // +0x000
    virtual void Release();                         // +0x004
    virtual void Release2();                        // +0x008
    virtual void* Slot0c();
    virtual void* Slot10();                         // +0x010
    virtual void* Slot14();
    virtual void* Slot18();
    virtual void* Slot1c();
    virtual void* Slot20();
};
class IRefCounted {
public:
    virtual void* Slot00();                         // +0x000
    virtual void Release();                         // +0x004
    virtual void Release2();                        // +0x008
};
class cCivilization;
class cSPBackgroundSimManager {
public:
    uint8_t mPad00[0x08];       // +0x00
    IRefCounted* mpIdleState;   // +0x08
};
extern "C" cSPBackgroundSimManager* DAT_016dda8c;    // 0x016dda8c
class WString {
public:
    void Assign(const wchar_t* pFirst, const wchar_t* pLast);   // 0x00423650
    wchar_t* mpBegin;       // +0x00
    wchar_t* mpEnd;         // +0x04
    wchar_t* mpCapacity;    // +0x08
};
class FeedbackNode {
public:
    FeedbackNode* mpLeft;       // +0x00
    FeedbackNode* mpRight;      // +0x04
    FeedbackNode* mpParent;     // +0x08
    bool mbRed;                 // +0x0c
    uint8_t mPad0d[0x03];       // +0x0d
    uint32_t mnKey;             // +0x10
    IRefCounted* mpValue;       // +0x14
};
struct MapIterator {
    FeedbackNode* mpNode;       // +0x00
};
class RbTree {
public:
    uint8_t mPad00[0x04];       // +0x00  (allocator word)
    FeedbackNode* mpAnchor;     // +0x04  (self-referencing end node)
    uint8_t mPad08[0x04];       // +0x08
    FeedbackNode* mpRoot;       // +0x0c
    uint32_t mnSize;            // +0x10
};
struct CivNode_00badea0 {
    CivNode_00badea0* mpRight;   // +0x00
    CivNode_00badea0* mpLeft;    // +0x04
    CivNode_00badea0* mpParent;  // +0x08
    uint8_t mColor;              // +0x0c
    uint8_t mPad[3];             // +0x0d
    cCivilization* mFirst;       // +0x10
    uint32_t mSecond;            // +0x14
};
struct CivIter_00badea0 {
    CivNode_00badea0* mpNode;
    CivIter_00badea0() {}
    CivIter_00badea0(CivNode_00badea0* p) : mpNode(p) {}
    CivIter_00badea0(const CivIter_00badea0& x) : mpNode(x.mpNode) {}
};
struct CivPair_00badea0 {
    cCivilization* first;
    uint32_t second;
};
static __forceinline CivIter_00badea0* SetZero_00badea0(CivPair_00badea0& v, CivIter_00badea0* o) {
    v.second = 0;
    return o;
}
struct CivTag_00badea0 {};
class CivCounterMap {
public:
    uint32_t& GetCounter(cCivilization* const& pKey);      // 0x00badea0
    void DoInsertValue(CivIter_00badea0* out, CivIter_00badea0 pos,
                       const CivPair_00badea0& val,
                       CivTag_00badea0 tag);               // 0x00baa660

    uint32_t mPad00;             // +0x00
    CivNode_00badea0 mAnchor;    // +0x04 (root at +0x0c = mAnchor.mpParent)
};
class FeedbackMap {
public:
    MapIterator Find(const uint32_t& rKey);         // 0x00e5c780

    RbTree mTree;               // +0x00
};
class cStarAgentRecord {
public:
    uint8_t mPad00[0x3c];       // +0x000
    bool mbActive;              // +0x03c
    IRefCounted* mpEffect;      // +0x040
    uint8_t mPad44[0x1c];       // +0x044
    WString mName;              // +0x060
};
class cBanner {
public:
    uint8_t mPad00[0x40];       // +0x000
    IGameObject* mpOwner;       // +0x040
};
extern "C" IGameObject* __cdecl AppModeSpace() throw(...);                                 // 0x00fd9c60
void* __cdecl cStar_GetSolarSystem(void* pStar);                        // 0x00c8b770
float __cdecl cStar_GetOrbitRadius(void* pSolarSystem, int32_t nIndex,
                                   int32_t nOne);                       // 0x00c84d40
float __cdecl cPlanet_GetOrbitRadius(void* pPlanet, int32_t nIndex,
                                     int32_t nOne);                     // 0x00c84c60
void __cdecl SetVisible(void* pObject, int32_t nOne);                   // 0x00c70f90
void* __cdecl AddRefObject(void* pObject);                              // 0x00801920
extern "C" int __fastcall FUN_00ba6d80(char*, int, int);
struct Noun_s00c8_7040 { int GetItemInstanceID(); };
struct HashTableCtl { HashTableCtl* Reset(); };                         // 0x00ba7bd0
struct TwoArrayOwner { void Free(); };                                  // 0x00ba8220
void __cdecl FUN_00bb9b90(void* pA);                                    // 0x00bb9b90
void __cdecl FUN_00bb9ad0(int32_t nA);                                  // 0x00bb9ad0
void __cdecl FUN_00bb9b00(int32_t nA, int32_t nB);                      // 0x00bb9b00
void* __cdecl FUN_00bbaa60(int32_t nA);                                 // 0x00bbaa60
void __cdecl FUN_00c86e50();                                            // 0x00c86e50
namespace EA { namespace COM { class IUnknown32; } }
struct CopyImpl {                                                        // eastl::copy_impl (ealog_imp.cpp)
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);   // 0x006782c0
};
typedef EA::AutoRefCount<EA::COM::IUnknown32> UnknownRef;
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor); }  // 0x00921880
template <class T>
static int32_t EraseAllPointers(T** pBegin, T** pLast, T** pEnd)
{
    memcpy(pBegin, pLast, (size_t)((char*)pEnd - (char*)pLast));
    return (int32_t)(pBegin - pEnd);
}
class cStarManager : public cGonzagoSubsystem {
public:
    cStarManager();                                         // 0x00bae490
    void EraseFeedback(void* pEvent);                       // 0x00bad7a0
    void Reset();                                           // 0x00bad810
    void Shutdown();                                        // 0x00bad8d0
    void LoadFromObject(void* pObject);                     // 0x00bad940
    void UpdateVisibility(void* pRecord, void* pStar, void* pOrbitObject, void* pStarRecord,
                          void* pPlanet);                   // 0x00badae0
    void UpdateItem(void* pItem, void* pConfig);            // 0x00badd10
    void Cheat(void* pArguments);                           // 0x00bae130

    uint8_t mPad1c[0x08];           // +0x01c
    cStarManager* mpListSelf;       // +0x024
    int32_t mnState;                // +0x028
    uint32_t mnFlags;               // +0x02c
    bool mbLoaded;                  // +0x030
    uint8_t mPad31[0x03];           // +0x031
    IRefCounted* mpPending;         // +0x034
    uint8_t mPad38[0x04];           // +0x038
    cBanner** mppBanners;           // +0x03c
    cBanner** mppBannersEnd;        // +0x040
    Vector3 mOffset;                // +0x044
    cStarAgentRecord** mppAgents;   // +0x050
    cStarAgentRecord** mppAgentsEnd;// +0x054
    uint8_t mPad58[0x0c];           // +0x058
    bool mbVisible;                 // +0x064
    uint8_t mPad65[0x07];           // +0x065
    WString mWorldName;             // +0x06c
    uint8_t mPad78[0x64];           // +0x078
    IRefCounted** mppThreats;       // +0x0dc
    IRefCounted** mppThreatsEnd;    // +0x0e0
    uint8_t mPadE4[0x68];           // +0x0e4
    uint8_t* mpHandleTable;         // +0x14c
    FeedbackMap mFeedback;          // +0x150
    uint8_t mPad168[0x74];          // +0x168
    IRefCounted* mpCurrentItem;     // +0x1dc
    uint8_t mPad1e0[0x08];          // +0x1e0
    int32_t mnItemCount;            // +0x1e8
    uint8_t mPad1ec[0x30];          // +0x1ec
};
// ---- items of slice s00bad7a0 end

// ---- items of slice s00e033d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void  (__thiscall* TFnVII)(void*, int, int);
#define VT(o, off) (*(void***)(o))[(off) / 4]
struct wstring {
    wchar_t* mpBegin;   // +0x00
    wchar_t* mpEnd;     // +0x04
    wchar_t* mpCap;     // +0x08

    void __thiscall Assign(const wchar_t* first, const wchar_t* last); // 0x423650
    void __thiscall AllocateSelf(int n);                               // 0x429760
    void __thiscall RangeInit(const wchar_t* str);                     // 0x579a90
    void __thiscall Destroy();                                         // 0x5725a0
};
struct BanVec;
struct BanEntry {
    int     miId;      // +0x00
    wstring mName;     // +0x04
    int     miUnk10;   // +0x10
    wstring mText;     // +0x14
    int     miExtra;   // +0x20

    BanEntry* __thiscall CopyFrom(const BanEntry& src);   // 0x00e03830
};
struct BanVec {
    BanEntry* mpBegin;   // +0x00
    BanEntry* mpEnd;     // +0x04
    BanEntry* mpCap;     // +0x08

    BanEntry* __thiscall EraseLast(BanEntry* pos);                    // 0x00e03c30
    BanEntry* __thiscall Insert(BanEntry* pos, const BanEntry& val);  // 0x00e03ca0
};
struct BanTranslator {
    void*    mpVtbl;     // +0x00
    int      miUnk04;    // +0x04
    char     mbActive;   // +0x08 (BanContent+0x0c)
    char     mbHold;     // +0x09 (BanContent+0x0d)
    short    miPad0A;    // +0x0a
    int      miId;       // +0x0c
    wstring  mText;      // +0x10
    int      miUnk1C;    // +0x1c
    wstring  mExtra;     // +0x20
    int      miUnk2C;    // +0x2c
    BanVec   mList;      // +0x30

    bool __thiscall Format(const wchar_t* key, wchar_t* out);      // 0x00e03b80
};
struct BanContent {
    void*         mpVtbl;    // +0x00
    BanTranslator mTokens;   // +0x04

    void __thiscall Dtor();                     // 0x00e03930
    void __thiscall SetText(int id, const wchar_t* text, const void* extras); // 0x00e03590
    void __thiscall OnDeactivate(int a, int b); // 0x00e03e10
    void __thiscall OnToggle(char on);          // 0x00e03f40
    void __thiscall AddRow(int id, const wchar_t* name, const wchar_t* text); // 0x00e03e50
    void __thiscall Reactivate();               // 0x00e02e80 (external)
};
struct UIMessage {
    int miPad00;   // +0x00
    int miPad04;   // +0x04
    int miType;    // +0x08
    int miId;      // +0x0c
    int miSub;     // +0x10
    int miFlag;    // +0x14
};
struct cSPUIGlobalOptions {
    int   miPad00[3];   // +0x00
    int   miType;       // +0x0c
    int   miId;         // +0x10
    int   miSub;        // +0x14

    void __thiscall Reactivate();                        // 0x00e02e80
    void __thiscall Enable(int on);                      // 0x00e018c0
    bool __thiscall HandleMessage(int arg, UIMessage* msg); // 0x00e039d0
};
struct cSPUILayout_s00e0_33d0;
struct cSPUIGlobalUI {
    void*            mpVtbl;        // +0x00
    cSPUIGlobalOptions* mpOptions;  // +0x04
    cSPUILayout_s00e0_33d0*     mpLayout;      // +0x08
    BanContent       mBan;          // +0x0c
    int              miPad4C;       // +0x4c
    int              miPad50;       // +0x50
    void*            mpHandler;     // +0x54
    void*            mpHandlerThis; // +0x58
    int              miHandlerTag;  // +0x5c
    int              miHandlerCount;// +0x60
    int              miHandlerExtra;// +0x64

    bool __thiscall Init(int param);                                // 0x00e03620
    bool __thiscall Shutdown();                                     // 0x00e03740
    void* __thiscall Construct();                                   // 0x00e03ab0
    void __thiscall Destroy();                                      // 0x00e03b20
    void __thiscall ShowOptionWindows(int on);                      // 0x00e042d0
    bool __thiscall HandleMessage(unsigned msg, int arg);           // 0x00e03f80
    bool __thiscall AnyCivSlotUsed();                               // 0x00e042b0
    void* __thiscall AsInterface(unsigned id);                      // 0x00e04270
};
// ---- items of slice s00e033d0 end

// ---- items of slice s00e043c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPUINewProgressBar {
    void** mpVptr;                                   // +0x00
    int    mRefCount;                                // +0x04
    u8     mData[0x30];                              // +0x08 (retail allocation is 0x38 bytes)

    void Update(float value, int mode);              // 0x00e29da0
    void SetMode(int mode);                          // 0x00e29c80
    void Shutdown();                                 // 0x00e28a80
    void Release()                                   // inline refcount drop, vtbl[0] at zero
    {
        if (--mRefCount == 0) {
            mRefCount = 1;
            ((void (__thiscall*)(void*, int))mpVptr[0])(this, 1);
        }
    }
};
struct cSPUIGlobalUI_s00e0_43c0 {
    char          mPad00[8];
    cSPUILayout*  mpLayout;                                   // +0x08
    // 0x00e03b20: the base teardown (a void function in retail); typed with a result so that the derived Destroy,
    // whose symbol returns a pointer, can forward it.
    cSPUIGlobalUI_s00e0_43c0* Destroy();
};
struct UIWindowInterface;
void SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag);   // 0x00806de0
static __forceinline void ShowTooltip(void* window, const wchar_t* text)
{
    SetTooltipText((UIWindowInterface*)window, text, (void*)-1, 1);
}
void* __cdecl SPUIHelpers_ConstructLayout(void* mem);                                // 0x00810000
int   __cdecl GameTime();                                                            // 0x011e0810
namespace SP { void* GetActivePlanet(); }                                            // 0x01021260
unsigned int ColorRGBToU32(const float* c);                                          // 0x00458a40
int   __fastcall GetStateIndex(void* p, int edx);                                    // 0x00bf0f40
float __cdecl GetProgressFloat(void* p);                                             // 0x00bd80d0
static inline void  WShow(void* w)                        { ((void (__thiscall*)(void*))(*(void***)w)[0])(w); }
static inline void  WSetFloat(void* w, float v)           { ((void (__thiscall*)(void*, float))(*(void***)w)[1])(w, v); }
static inline void  WRelease(void* w)                     { ((void (__thiscall*)(void*))(*(void***)w)[1])(w); }
static inline int   WGetInt(void* w, int id)              { return ((int (__thiscall*)(void*, int))(*(void***)w)[3])(w, id); }
static inline void* WSetText10(void* w, const wchar_t* s) { return ((void* (__thiscall*)(void*, const wchar_t*))(*(void***)w)[4])(w, s); }
static inline int   WGetFlags(void* w)                    { return ((int (__thiscall*)(void*))(*(void***)w)[8])(w); }
static inline void* WCall9(void* w, void* self, void* a)  { return ((void* (__thiscall*)(void*, void*, void*))(*(void***)w)[9])(w, self, a); }
static inline void* WGetWindow(void* w)                  { return ((void* (__thiscall*)(void*))(*(void***)w)[4])(w); }
static inline void  WSetProp(void* w, int a, int b)       { ((void (__thiscall*)(void*, int, int))(*(void***)w)[0xa])(w, a, b); }
static inline void  WSetMaterial(void* w, int a, int b)   { ((void (__thiscall*)(void*, int, int))(*(void***)w)[0x1f])(w, a, b); }
static inline void  WSetTitle(void* w, const char* s)     { ((void (__thiscall*)(void*, const char*))(*(void***)w)[0x20])(w, s); }
static inline void  WRefresh(void* w)                     { ((void (__thiscall*)(void*))(*(void***)w)[0x24])(w); }
static inline void* WGetChild(void* w)                    { return ((void* (__thiscall*)(void*))(*(void***)w)[0x2a])(w); }
static inline void* WSetCallback(void* w, int id, void* h) { return ((void* (__thiscall*)(void*, int, void*))(*(void***)w)[0x3c])(w, id, h); }
static inline void  WSetText104(void* w, const char* s)   { ((void (__thiscall*)(void*, const char*))(*(void***)w)[0x41])(w, s); }
static inline void  WSetText108(void* w, const char* s)   { ((void (__thiscall*)(void*, const char*))(*(void***)w)[0x42])(w, s); }
void __stdcall FlashCivCommButton(int unused1, void* window, int unused3);  // 0x00e04a50
struct CivButtonEntry {
    int   mIconIndex;            // +0x00
    u8    mbFlash;               // +0x04
    u8    mbVisible;             // +0x05
    u8    mPad06[2];             // +0x06
    void* mpCallback;            // +0x08
};
struct cSPUIGlobalUICiv_s00e0_43c0 : cSPUIGlobalUI_s00e0_43c0 {
    u8                    mPad000C[0x5c];      // +0x0c
    void*                 mvpField68;          // +0x68 vptr of the first embedded sub-object
    u8                    mPad6C[4];           // +0x6c
    void*                 mvpField70;          // +0x70 vptr of the message-handler sub-object
    void*                 mpField74;           // +0x74 message handler holder
    EA::Messaging::IHandler* mpField78;        // +0x78 (handler identity: this)
    const unsigned int*   mpField7C;           // +0x7c (handler id table)
    unsigned int          mField80;            // +0x80
    int                   mField84;            // +0x84
    bool                  mbField88;           // +0x88 minimap toggle byte
    u8                    mPad89[3];           // +0x89
    CivButtonEntry        mButtons[4];         // +0x8c .. +0xbb
    u8                    mPadBC[4];           // +0xbc
    cSPUINewProgressBar*  mpProgressBarC0;     // +0xc0
    cSPUILayout*          mpFieldC4;           // +0xc4 panel layout
    int                   mFieldC8;            // +0xc8
    int                   mFieldCC;            // +0xcc
    int                   mFieldD0;            // +0xd0
    int                   mFieldD4;            // +0xd4
    u8                    mbFieldsD8[4];       // +0xd8
    u8                    mPadDC[4];           // +0xdc (rbtree anchor starts here)
    u8                    mFieldE0[0x10];      // +0xe0

    void  SetProgress(float value, int mode);                       // 0x00e04540
    void  SetMinimapStateFromButton(bool bCommActive);              // 0x00e04560
    void  SetStanceButtonsState(int a, int b, int c, int d, int e); // 0x00e046b0
    void  ActivateCommRelPanel(int index);                          // 0x00e04770
    void  UpdateButtonState(int index);                             // 0x00e04960
    void  OnPlayerCivChanged();                                     // 0x00e04aa0
    bool  Initialize();                                             // 0x00e04b40
    void  UpdateCommRelPanel(int unused, int index);                // 0x00e04d10
    cSPUIGlobalUICiv_s00e0_43c0* Destroy();                                    // 0x00e04f10
    bool  CreatePanel(int param);                                   // 0x00e05000
    bool  RemovePanel();                                            // 0x00e05120
};
// ---- items of slice s00e043c0 end

// ---- items of slice s00e052d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VSLOT(n) virtual void _v##n();
struct SimpleVectorU32 {
    uint32_t* mpBegin;      // +0x00
    uint32_t* mpEnd;        // +0x04
    uint32_t* mpCapacity;   // +0x08
    void push_back(const uint32_t& value);   // 0x00454860
};
namespace SP { namespace W1G2_55 {
    struct SimpleVectorU32_s555cc0;
    void GetPartPropertyVector(unsigned int instance, SimpleVectorU32_s555cc0* pOut);   // 0x00555e80
} }
void FreeSimpleVector(SimpleVectorU32* pVector) {
    if (pVector->mpBegin && ((int32_t*)pVector->mpBegin)[-1] != 0)
        operator delete[](pVector->mpBegin);
}
class cCivilization_s00e0_52d0;
class cVehicle;
class cIObject;
class cMessage;
struct sCivilizationList {          // 0x00b25ca0 result
    cCivilization_s00e0_52d0** mpBegin;        // +0x00
    cCivilization_s00e0_52d0** mpEnd;          // +0x04
};
class cCivilization_s00e0_52d0 {
public:
    int32_t GetRwTypeKind(uint32_t nType);          // 0x00bef980 ret 4
    int32_t GetSuperweaponLevel(uint32_t nType);    // 0x00befa50 ret 4
    float InteractionScore(uint32_t nType);         // 0x00bf6cb0 ret 4
    int32_t GetInteractionLevel();                  // 0x00bf01e0 ret 0
    uint8_t mnPad00[0x8a];                          // +0x00
    uint8_t mbHidden;                               // +0x8a
};
struct sTerrainCurrency {           // SP::SP_GetGameTerrainCursor result
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18)
    VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23)
    virtual void GetSelection(SimpleVectorU32* pOut, uint32_t nType);   // +0x60
    VSLOT(25) VSLOT(26) VSLOT(27)
    virtual int HasSelection();                                         // +0x70
};
extern "C" sTerrainCurrency* SP_GetGameTerrainCursor() throw(...);   // 0x00b30d70
class cIObject {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18)
    VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23) VSLOT(24) VSLOT(25) VSLOT(26) VSLOT(27)
    VSLOT(28) VSLOT(29) VSLOT(30) VSLOT(31) VSLOT(32) VSLOT(33) VSLOT(34) VSLOT(35) VSLOT(36)
    VSLOT(37) VSLOT(38) VSLOT(39) VSLOT(40) VSLOT(41) VSLOT(42) VSLOT(43) VSLOT(44) VSLOT(45)
    virtual cVehicle* AsVehicle(uint32_t nType);    // +0xb8
    VSLOT(47)
    virtual void Release();                         // +0xc0
};
class cVehicle : public cIObject {
public:
    uint8_t mnPad04[0xb20];     // +0x04
    int32_t mnStance;           // +0xb24
};
class cTerrainEditor {
public:
    uint8_t mnPad00[0x10fc];    // +0x00
    uint32_t mnModel0;          // +0x10fc
    uint32_t mnModel1;          // +0x1100
    uint32_t mnModel2;          // +0x1104
};
class cGameNounManager_s00e0_52d0 {
public:
    sCivilizationList* GetCivilizationList();     // 0x00b25ca0 ret 0
};
struct sGameTime {
    uint8_t mnPad00[0x48];      // +0x00
    uint8_t mbPaused;           // +0x48
};
class cCommScreen {
public:
    bool IsActive();            // 0x00ae9390 ret 0
};
class cCivModeState {
public:
    uint8_t mnPad00[0xe4];      // +0x00
    cAssetView_s00e3_52b0* mpRelay; // +0xe4
    uint8_t mnPadE8[0x58];      // +0xe8
    int32_t mnSelectedWeapon;   // +0x140
};
class cCivModeStrategy {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8)
    virtual void ExecuteMessage(uint32_t nMessage, uint32_t nArg);   // +0x24
};
extern "C" cCivModeStrategy* CivModeStrategy() throw(...);            // 0x00cf74c0
class cRenderCtx;
class DSub;
class cUIRenderable;
class cIWinProc {
public:
    virtual bool DoMessage(void* pWindow, cMessage* pMsg);   // overridden by cSPUIGlobalUICiv
    virtual void Release();
    VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18)
    virtual uint32_t GetCommandId();                         // +0x4c
    uint32_t FireSelectedCommEvent();                        // 0x00bf0810 ret 0
};
class cUIWindow {
public:
    VSLOT(0) VSLOT(1) VSLOT(2)
    virtual cUIWindow* FindWindowByID(uint32_t nID);         // +0x0c
    VSLOT(4)
    virtual cUIRenderable* GetRenderable();                  // +0x14
    VSLOT(6)
    virtual uint32_t GetID();                                // +0x1c
    VSLOT(8) VSLOT(9)
    virtual void SetFlag(uint32_t nFlag, bool bValue);       // +0x28
    VSLOT(11) VSLOT(12) VSLOT(13)
    virtual const float* GetArea();                          // +0x38
    VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23)
    VSLOT(24) VSLOT(25) VSLOT(26) VSLOT(27) VSLOT(28) VSLOT(29) VSLOT(30)
    virtual void SetVisible(uint32_t nVisible, bool bFlag);   // +0x7c
    VSLOT(32) VSLOT(33) VSLOT(34) VSLOT(35)
    virtual void Invalidate();                               // +0x90
    VSLOT(37) VSLOT(38) VSLOT(39) VSLOT(40) VSLOT(41)
    virtual DSub* GetDrawable();                             // +0xa8
    VSLOT(43) VSLOT(44) VSLOT(45) VSLOT(46) VSLOT(47) VSLOT(48) VSLOT(49) VSLOT(50) VSLOT(51)
    VSLOT(52) VSLOT(53) VSLOT(54) VSLOT(55) VSLOT(56) VSLOT(57) VSLOT(58) VSLOT(59)
    virtual cUIWindow* GetChild(uint32_t nID, uint32_t nArg);   // +0xf0
    cRenderCtx* mpRenderCtx;    // +0xf4
};
class DSub {
public:
    VSLOT(0) VSLOT(1) VSLOT(2)
    virtual void* AsInterface(uint32_t nID);                 // +0x0c
};
class cUIRenderable {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4)
    virtual void Render(int nArg, cUIWindow* pWindow, cMessage* pMsg);   // +0x14
};
struct sImageSize {             // EA::UTFWin::Image as this file reads it
    uint8_t mnPad00[0x1c];      // +0x00
    struct Dims { int32_t x, y; } mDims;   // +0x1c
};
struct sUIRect {
    float mfLeft, mfTop, mfRight, mfBottom;
    sUIRect(const sUIRect& r) { mfLeft = r.mfLeft; mfTop = r.mfTop; mfRight = r.mfRight; mfBottom = r.mfBottom; }
};
struct sPoint2 {
    float x, y;
    sPoint2() {}
    sPoint2(float fX, float fY) { x = fX; y = fY; }
};
extern float gF_015a4894;       // 0x015a4894  pi / 2
extern float gF_016a1918;       // 0x016a1918  set at startup
class cRenderCtx {
public:
};
struct sBatch2D {
    VSLOT(0)
    virtual void SetColor(uint32_t nColor);   // +0x04
};
struct Batch2D;
struct TextureInfo;
void DrawArc(Batch2D* pBatch, float fCenterX, float fCenterY, float fRadius, uint32_t nCenterColor, uint32_t nEdgeColor,
             float fStart, float fEnd, TextureInfo* pTexture, float fStep);   // 0x00805740
struct UIWindowInterface;
class cSPUILayout;
char SetWindowIconFromLayout(UIWindowInterface* w, cSPUILayout* layout, int id, int stateIndex);   // 0x00807c70
int __cdecl GetKindName(int nKind);                     // 0x00e04330
struct tCommButton {                // base class comm-rel button record
    void* mpObject;                 // +0x00
    uint32_t mnPad04;               // +0x04
    uint32_t mnPad08;               // +0x08
};
class cSPUIGlobalUI_s00e0_52d0 {
public:
    VSLOT(0)
    cSPUIGlobalUI_s00e0_52d0();
    void Construct();                          // 0x00e03ab0
    uint8_t mnPad04[0x20];                     // +0x04
    tCommButton mCommButtons[4];               // +0x24
    uint8_t mnPad54[0x14];                     // +0x54
};
class cUIRefCount {
public:
    virtual void _v0();
    int32_t mnRefCount;             // +0x04
    cUIRefCount() : mnRefCount(0) {}
};
class cSPUIGlobalUICiv;
struct tCivButton {                 // superweapon button record, 12 bytes
    uint32_t mnObject;              // +0x00
    uint8_t mbFlag04;               // +0x04
    uint8_t mbFlag05;               // +0x05
    uint8_t mnPad06[0x02];          // +0x06
    cIWinProc* mpObject;            // +0x08
};
struct sCivIndexNode {
    sCivIndexNode* mpLeft;          // +0x00
    sCivIndexNode* mpRight;         // +0x04
    sCivIndexNode* mpParent;        // +0x08
    uint32_t mnColor;               // +0x0c
    uint32_t mnKey;                 // +0x10
    uint32_t mnValue;               // +0x14
};
struct cCivIndexMap {
    uint32_t mnPad00;               // +0x00
    sCivIndexNode* mpAnchorLeft;    // +0x04
    sCivIndexNode* mpAnchorRight;   // +0x08
    sCivIndexNode* mpAnchorParent;  // +0x0c
    uint8_t mbAnchorColor;          // +0x10
    uint8_t mnPad11[0x03];          // +0x11
    uint32_t mnSize;                // +0x14
    struct Iterator { sCivIndexNode* mpNode; };
    Iterator FUN_00e5c780(const uint32_t& key);   // 0x00e5c780
};
class cMessage {
public:
    uint8_t mnPad00[0x08];          // +0x00
    uint32_t mnId;                  // +0x08
    uint32_t mnParam;               // +0x0c
    uint8_t mnPad10[0x08];          // +0x10
    cUIWindow* mpWindow;            // +0x18
};
class cSPUIGlobalUICiv : public cSPUIGlobalUI_s00e0_52d0, public cUIRefCount, public cIWinProc {
public:
    cSPUIGlobalUICiv();
    bool DoMessage(void* pWindow, cMessage* pMsg);    // overrides cIWinProc::DoMessage
    void RemoveCivFeedback(cCivilization_s00e0_52d0* pCiv);                 // 0x00e052d0
    void SuperweaponClick(uint32_t nButtonId);                   // 0x00e05530
    void SelectStance(int32_t nStance);                          // 0x00e05870
    void SyncStanceWithSelection(int32_t nStance);               // 0x00e05930
    void SetButtonTooltip(uint32_t nWindowId, uint32_t nTextA, uint32_t nTextB, int32_t nCount);
                                                                 // 0x00e05ab0
    void SyncSuperweaponButton(uint32_t nWindowId, int32_t* pnState, int32_t nIndex);
    void SetStanceButtonsState(bool a, bool b, bool c, bool d, bool e);
                                                                 // 0x00e046b0
    uint32_t mnPad74;               // +0x74
    uint32_t mnPad78;               // +0x78
    uint32_t mnPad7c;               // +0x7c
    uint32_t mnPad80;               // +0x80
    uint32_t mnPad84;               // +0x84
    uint8_t mbMinimapVisible;       // +0x88
    uint8_t mbPad89;                // +0x89
    uint8_t mnPad8a[0x02];          // +0x8a
    tCivButton mButtons[4];         // +0x8c
    float mfCooldown;               // +0xbc
    uint32_t mnPadC0;               // +0xc0
    uint32_t mnPadC4;               // +0xc4
    uint8_t mnPadC8[0x10];          // +0xc8
    uint8_t mbCooldownShown[4];     // +0xd8
    cCivIndexMap mCivToIndex;       // +0xdc
};
bool __stdcall DrawSuperweaponCooldown(cUIWindow* pButton, cMessage* pMsg);   // 0x00e05590
void UpdateSuperweaponTooltip(cUIWindow* pWindow, uint32_t nRwType);   // 0x00e05de0
int32_t GetSuperweaponKind(uint32_t nButtonId);                        // 0x00e053c0
// ---- items of slice s00e052d0 end

// ---- items of slice s00e06220 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
class cCivilization_s00e0_6220;
class cSPUIMeter;
struct ILink {
    virtual void AddRef();                       // +0x00
    virtual void Release();                      // +0x04
    virtual void S08();                          // +0x08
    virtual void* GetObject(uint32_t nKey);      // +0x0c
    PV16 PV8 PV2 PV                              // 0x10 .. 0x78
    virtual bool GetRange(uint8_t nType, float* pOut);   // +0x7c
    PV8 PV4 PV2 PV                               // 0x80 .. 0xb8
    virtual void AddRef2();                      // +0xbc
    virtual void Release2();                     // +0xc0

    int32_t GetValue();                          // 0x00b8de30
};
struct IWindow {
    virtual void AddRef();                       // +0x00
    virtual void S04();                          // +0x04
    virtual void Release();                      // +0x08
    virtual struct ISubWindow* GetSubWindow(uint32_t nKey);   // +0x0c
    virtual IWindow* GetDecorator();             // +0x10
    PV2                                          // 0x14, 0x18
    virtual void Select();                       // +0x1c
    virtual void S20();                          // +0x20
    virtual void S24();                          // +0x24
    virtual bool IsVisible();                    // +0x28
    PV2                                          // 0x2c, 0x30
    virtual float* GetArea();                    // +0x34
    PV8 PV2 PV                                   // 0x38 .. 0x60
    virtual void SetProgress(float fValue, float fRange);   // +0x64
    PV4 PV                                       // 0x68 .. 0x78
    virtual void SetState(int32_t nState, bool bOn);      // +0x7c
    PV4                                          // 0x80 .. 0x8c
    virtual void Refresh();                      // +0x90
    PV16 PV4 PV                                  // 0x94 .. 0xe4
    virtual void BringToFront(IWindow* pWindow); // +0xe8
    virtual void AttachChild(IWindow* pWindow);  // +0xec
    virtual IWindow* CreateChild(void* pOwner, int32_t nFlags);   // +0xf0
    PV4                                          // 0xf4 .. 0x100
    virtual void AttachOwner(cSPUIMeter* pOwner);   // +0x104
};
struct ISubWindow {
    PV8 PV2                                      // 0x00 .. 0x24
    virtual void SetState(int32_t nState, bool bOn);      // +0x28
};
class cSPUILayout_s00e0_6220 {
public:
    bool Init(const wchar_t* pName, uint32_t nID, bool bDeep, uint32_t nFlags);   // 0x00812160
    IWindow* FindWindowByID(uint32_t nID, bool bDeep);          // 0x008105b0
    void Shutdown(uint32_t nFlags);                             // 0x00811ad0
    bool IsVisible();                                           // 0x00810070

    IWindow* m_pRoot;                            // +0x00
};
class cCivilization_s00e0_6220 {
public:
    virtual void AddRef();                       // +0x00
    virtual void Release();                      // +0x04

    uint32_t m_nFlags04;                         // +0x04
    uint8_t m_pad008[0x82];                      // +0x08
    bool m_bNotPlayable;                         // +0x8a
    bool m_bVisible;                             // +0x8b
    uint8_t m_pad08c[0x20c];                     // +0x8c
    int32_t m_nStage;                            // +0x298
    int32_t m_nPanelIndex;                       // +0x29c

};
class cCivilizationList {
public:
    cCivilization_s00e0_6220** m_pBegin;                    // +0x00
    cCivilization_s00e0_6220** m_pEnd;                      // +0x04
    cCivilization_s00e0_6220** m_pCapacity;                 // +0x08
};
class cGameNounManager_s00e0_6220 {
public:
    cCivilizationList* GetCivilizationList();    // 0x00b25ca0
};
class cCommManager {
public:
    bool IsActive();                             // 0x00ae9390
};
class cCivIndexMap_s00e0_6220 {
public:
    struct Node {
        void* m_pLeft;                           // +0x00
        void* m_pRight;                          // +0x04
        void* m_pParent;                         // +0x08
        uint32_t m_nColor;                       // +0x0c
        uint32_t m_nKey;                         // +0x10
        uint32_t m_nValue;                       // +0x14
    };

    struct Iterator {
        Node* mpNode;                            // +0x00
    };

    __declspec(noalias) Iterator Find(cCivilization_s00e0_6220* const& pCiv);   // 0x00e5c780

    void* m_pAllocator;                          // +0x00
    Node m_stHeader;                             // +0x04
    Node* m_pRoot;                               // +0x0c
    uint32_t m_nSize;                            // +0x10
};
struct cCommRelPanel {
    cCivilization_s00e0_6220* m_pData;                      // +0x00
    bool m_bActive;                              // +0x04
    bool m_bShown;                               // +0x05
    uint8_t m_pad006[2];                         // +0x06
    cCivilization_s00e0_6220* m_pCiv;                       // +0x08
};
class cSPUIGlobalUI_s00e0_6220 {
public:
    void HandleMessage(uint32_t nMessage, void* pData);  // 0x00e03f80

    uint8_t m_pad000[0x88];
};
class cSPUIGlobalUICiv_s00e0_6220 : public cSPUIGlobalUI_s00e0_6220 {
public:
    void Update(int32_t nDelta);                                       // 0x00e06220
    void SetCommScreenVisibility(cCivilization_s00e0_6220* pCiv, bool bOn);       // 0x00e063d0
    void AssignCommRelPanel(int32_t nIndex, cCivilization_s00e0_6220* pCiv);      // 0x00e064f0
    void HandleMessage(uint32_t nMessage, void* pData);                // 0x00e06560
    void InitCommRelPanels();                                          // 0x00e065c0
    void AssignFreeCommRelPanel(cCivilization_s00e0_6220* pCiv);                  // 0x00e06630


    bool m_bFlag88;                              // +0x88
    bool m_bCommScreenActive;                    // +0x89
    uint8_t m_pad08a[2];                         // +0x8a
    cCommRelPanel m_commRelPanels[4];            // +0x8c
    float m_fCommRelTimer;                       // +0xbc
    uint8_t m_pad0c0[8];                         // +0xc0
    void* m_apCommRelData[4];                    // +0xc8
    uint32_t m_nFlags0d8;                        // +0xd8
    cCivIndexMap_s00e0_6220 mCivToIndex;                    // +0xdc
};
extern "C" int32_t __cdecl SimSingletonAccessor_00befd30() throw(...);                                 // 0x00befd30
struct cCivMessage {
    uint8_t m_pad000[8];
    int32_t m_nType;                             // +0x08
    uint8_t m_pad00c[4];                         // +0x0c
    cCivilization_s00e0_6220* m_pCiv;                       // +0x10
};
static const uint32_t kCommWindowIDs[2] = { 0x063bf17c, 0x063bf17d };
static const uint32_t kCommRelDataKeys[4] = { 0x05a55b10, 0x05a55b20, 0x05a55b30, 0x05a55b40 };
static const uint32_t kRelPanelMainWindow = 0x046977ff;
static const uint32_t kRelPanelSubWindow = 0x055d626f;
static const uint32_t kRelPanelChildKey = 0x8ed27e7a;
static const uint32_t kProgressCurrentA = 0x0643d8b3;
static const uint32_t kProgressCurrentB = 0x04cac3c5;
static const uint32_t kProgressCurrentC = 0x0643edb7;
static const uint32_t kProgressLoyaltyA = 0x0643d8da;
static const uint32_t kProgressLoyaltyB = 0xf47c278d;
static const uint32_t kProgressLoyaltyC = 0x0643edbe;
static const uint32_t kMessageCommCivA = 0x03ac86ad;
static const uint32_t kMessageCommCivB = 0x03ac86b5;
static const uint32_t kMessageCommClose = 0x052f1544;
class cSPUIMeterBaseA {
public:
    virtual void V00();                                 // +0x00
    PV8                                                 // 0x04 .. 0x20
    ~cSPUIMeterBaseA() {}
};
class cSPUIMeterBaseB {
public:
    virtual void V00();                                 // +0x00
    ~cSPUIMeterBaseB() {}
};
class cSPUIMeter : public cSPUIMeterBaseA, public cSPUIMeterBaseB {
public:
    cSPUIMeter(int32_t nRootID, uint32_t nFlags, const wchar_t* pName, uint32_t nLayoutFlags);  // 0x00e06790
    ~cSPUIMeter();                                      // 0x00e06870

    void SetStart(uint32_t nStart);                     // 0x00e066d0
    void SetTrackedObject(ILink* pObject);              // 0x00e066e0
    bool Update(int32_t nDelta, void* pMessage);        // 0x00e068e0
    void Shutdown(uint32_t nFlags);                     // 0x00e06940
    bool IsVisible();                                   // 0x00e06970
    void UpdateFromSource();                            // 0x00e06990
    void SetLink(ILink* pLink);                         // 0x00e06c50
    void SetLinkB(ILink* pLink);                        // 0x00e06ca0
    void SetSource(ILink* pSource);                     // 0x00e06cf0

    virtual void OnValueChanged();                      // +0x24
    virtual void OnLayoutChanged();                     // +0x28

    uint32_t m_nFlags08;                                // +0x08
    bool m_bRangeType;                                  // +0x0c
    uint8_t m_pad00d[3];                                // +0x0d
    cSPUILayout_s00e0_6220* mLayout;                               // +0x10
    ILink* m_pSource;                                   // +0x14
    uint32_t m_nRootID;                                 // +0x18
    uint32_t m_nLayoutFlags;                            // +0x1c
    uint32_t m_nStart;                                  // +0x20
    uint32_t m_nNext;                                   // +0x24
    int32_t m_nModel;                                   // +0x28
    int32_t m_nModelExtra;                              // +0x2c
    ILink* m_pTracked;                                  // +0x30
    ILink* m_pLinkA;                                    // +0x34
    ILink* m_pLinkB;                                    // +0x38
};
// ---- items of slice s00e06220 end

void SortKeyChain(ISortKey** pBegin, ISortKey** pEnd, int nDepth, void* pArg); // 0x00baa730, the old view for the callers
// an intrusive pointer to an ISortKey (slot 0 adds a reference, slot 1 drops one), ordered by the key at +0x28
struct ISortKeyRef_baa730 {
    virtual void AddRef();
    virtual void Release();
    uint8_t mPad04[0x24];
    int mnKey;                                                          // +0x28
};
struct Ref_baa730 {
    ISortKeyRef_baa730* mpObject;
    Ref_baa730(const Ref_baa730& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_baa730() { if (mpObject) mpObject->Release(); }
    ISortKeyRef_baa730* operator->() const { return mpObject; }
    operator ISortKeyRef_baa730*() const { return mpObject; }
};
struct KeyLess_baa730 {
    void* mpArg;
    bool operator()(const ISortKeyRef_baa730* a, const ISortKeyRef_baa730* b) const { return a->mnKey < b->mnKey; }
};
template <typename T, typename Compare>
inline const T& Median_baa730(const T& a, const T& b, const T& c, Compare compare)
{
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        else if (compare(a, c))
            return c;
        else
            return a;
    }
    else if (compare(a, c))
        return a;
    else if (compare(b, c))
        return c;
    return b;
}
Ref_baa730* FUN_00ba96e0(Ref_baa730* first, Ref_baa730* last, Ref_baa730 pivotValue, KeyLess_baa730 compare); // 0x00ba96e0 eastl::get_partition
void FUN_00ba9740(Ref_baa730* first, Ref_baa730* middle, Ref_baa730* last, KeyLess_baa730 compare);             // 0x00ba9740 eastl::partial_sort
// @ 0x00baa730
void FUN_00baa730(Ref_baa730* first, Ref_baa730* last, int kRecursionCount, KeyLess_baa730 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        Ref_baa730* const position(FUN_00ba96e0(first, last,
            Median_baa730(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        FUN_00baa730(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        FUN_00ba9740(first, last, last, compare);
}

// Declarations the functions below use (from s00ba9810.cpp).
namespace port_00baa810 {
namespace SP {
namespace EA {
namespace Swarm {
// a Vector3 with a memberwise copy ctor (copies are movss) and the implicit dword assignment
struct V3_baa810 {
    float x, y; int z;
    V3_baa810(const V3_baa810& v) : x(v.x), y(v.y), z(v.z) {}
};
}}}}

namespace port_00baa810 {
namespace SP {
namespace EA {
namespace Swarm {
template <typename T>
inline void IterSwap_baa810(T* a, T* b)
{
    T temp(*a);
    *a = *b;
    *b = temp;
}
}}}}

namespace port_00baa810 {
namespace SP {
namespace EA {
namespace Swarm {
// @ 0x00baa810
V3_baa810* __cdecl FUN_00baa810(V3_baa810* first, V3_baa810* last, V3_baa810 pivotValue, bool (__cdecl* compare)(const V3_baa810*, const V3_baa810*))
{
    // eastl::get_partition
    for (; ; ++first) {
        while (compare(first, &pivotValue))
            ++first;
        --last;
        while (compare(&pivotValue, last))
            --last;
        if (first >= last)
            return first;
        IterSwap_baa810(first, last);
    }
}
}}}}

struct EntryIter {                                                    // rbtree iterator, SPCreatureAnim/SPCreatureAnimManager.cpp
    RBNode* mpNode;
    EntryIter(RBNode* pNode) : mpNode(pNode) {}
};
struct EntryMap { EntryIter Find(const unsigned int& key); };         // 0x00e5c780
struct Vec3_s00bf_4170;
void __fastcall SetModelTypeKey(void* pMap, int edx, int* pKey, const Vec3_s00bf_4170* pValue);   // 0x00bf4a60

// The model key of every building and vehicle type of a civilization.
struct ModelKeyMap_00baa930 : StarTree {
    char                    mCompare[4];   // +0x00
    eastl::rbtree_node_base mAnchor;       // +0x04
    uint32_t                mnSize;        // +0x14
    uint32_t                mAllocator;    // +0x18
    ModelKeyMap_00baa930() {}
    ~ModelKeyMap_00baa930() { ((WorldMapStorage*)this)->DoNukeSubtree(mAnchor.mpNodeParent); }
    void Set(uint32_t modelType, const EA::ResourceMan::Key& key)
    {
        ((void (__thiscall*)(void*, uint32_t, const EA::ResourceMan::Key&))&SetModelTypeKey)(this, modelType, key);
    }
};

// Reads an int property; the value stays as it was when the list does not have one.
static __forceinline bool GetPropertyAsInstance(const SP::cPropertyList* pProps, uint32_t property, uint32_t& value)
{
    const EA::Variant* pVariant;
    if (pProps && pProps->GetProperty(property, &pVariant) && pVariant->mTypeId == EA::Variant::kTypeInt32) {
        value = *pVariant->GetInt();
        return true;
    }
    return false;
}

__forceinline Empire_s00c3_5310* cSPUILayoutManager_s00ba_a930::GetWorldOwner(uint32_t id)
{
    if (id == 0xffffffff)
        return 0;
    RBNode* const pNode = ((EntryMap*)&mWorlds)->Find(id).mpNode;
    if (pNode != (RBNode*)&mWorlds.mAnchor)
        return (Empire_s00c3_5310*)pNode->second;
    return 0;
}

// Gives the empire of the current world its default building and vehicle models.
// @ 0x00baa930
void cSPUILayoutManager_s00ba_a930::ReadCameraConfig()
{
    EA::AutoRefCount<SP::cPropertyList> pProps;
    SP::PropertyManager()->GetPropertyList(0x280852f1, 0x2ae0c7e, pProps.AsPPTypeParam());
    if (pProps.mpObject) {
        ModelKeyMap_00baa930 models;
        uint32_t instance = 0;
        GetPropertyAsInstance(pProps.mpObject, 0x4ea8f1a, instance);
        const EA::ResourceMan::Key cityHall(instance, 0x2399be55, 0x40636200);
        models.Set(0x99e92f05, cityHall);

        GetPropertyAsInstance(pProps.mpObject, 0x65cce6d, instance);
        const EA::ResourceMan::Key house(instance, 0x2399be55, 0x40636200);
        models.Set(0x4e3f7777, house);

        GetPropertyAsInstance(pProps.mpObject, 0x65cce70, instance);
        const EA::ResourceMan::Key factory(instance, 0x2399be55, 0x40636200);
        models.Set(0x47c10953, factory);

        GetPropertyAsInstance(pProps.mpObject, 0x65cce73, instance);
        const EA::ResourceMan::Key entertainment(instance, 0x2399be55, 0x40636200);
        models.Set(0x72c49181, entertainment);

        GetPropertyAsInstance(pProps.mpObject, 0x65cf1b6, instance);
        const EA::ResourceMan::Key colonyLand(instance, 0x24682294, 0x40646200);
        models.Set(0xbc1041e6, colonyLand);

        GetPropertyAsInstance(pProps.mpObject, 0x65e3a82, instance);
        const EA::ResourceMan::Key colonyAir(instance, 0x24682294, 0x40646200);
        models.Set(0x2090a11b, colonyAir);

        GetPropertyAsInstance(pProps.mpObject, 0x65e3a85, instance);
        const EA::ResourceMan::Key colonyWater(instance, 0x24682294, 0x40646200);
        models.Set(0xc15695da, colonyWater);

        typedef void (Empire_s00c3_5310::*SetHomeModels)(const ModelKeyMap_00baa930&);
        (GetWorldOwner(mFeedbackID)->*(SetHomeModels)&Empire_s00c3_5310::SetHome)(models);
    }
}

namespace n00bb9950 { class cStarRecord { public: void SetFlags(uint32_t mask, bool on); }; }   // 0x00bb9b00

// @ 0x00baac30
void cSPUILayoutManager_s00ba_a930::ShuffleEvents()
{
    u8* p = (u8*)this;
    Shuffle4(*(void**)((char*)p + 0x104), *(void**)((char*)p + 0x108), &g_mathRandom);
    int n = (int)(*(int*)((char*)p + 0x108) - *(int*)((char*)p + 0x104)) >> 2;
    n00bb9950::cStarRecord**& events = *(n00bb9950::cStarRecord***)(p + 0x104);
    for (int i = 0; i < n; ++i) {
        ((EA::Random::RandomLinearCongruential*)&g_mathRandom)->RandomDoubleUniform();
        int group = 2;
        if (i < n - 4) group = 2;
        else if (i == n - 4) group = 2;
        else if (i == n - 3) group = 3;
        else if (i != n - 2) {
            events[n - 2]->SetFlags(0x400, 1);
            return;
        }
        int left = group - 1;
        do {
            n00bb9950::cStarRecord** event = events + i;
            ++i;
            (*event)->SetFlags(0x400, 1);
        } while (--left);
        events[i]->SetFlags(0x400, 0);
    }
}

// @ 0x00bab010
cClassInfo& cClassInfo::operator=(const cClassInfo& other)
{
    mField00 = other.mField00;
    mField04 = other.mField04;
    mField08 = other.mField08;
    mField0C = other.mField0C;
    mField0D = other.mField0D;
    mField0E = other.mField0E;
    mField0F = other.mField0F;
    mField10 = other.mField10;
    mField14 = other.mField14;
    mField18 = other.mField18;
    mField1C = other.mField1C;
    mKeysA = other.mKeysA;
    mKeysB = other.mKeysB;
    return *this;
}

// The part of the serializer that reads a map of reference-counted objects.
struct SavedObject {
    virtual int AddRef();
    virtual int Release();
};
struct SavedObjectRecord {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual EA::IO::IStream* GetStream();                              // +0x18
};
struct SavedObjectReader {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void EndRecord();                                          // +0x1c
    virtual SavedObjectRecord* GetRecord();                            // +0x20
    virtual void v24();
    virtual void ReadObject(u32 typeId, SavedObject** object, int flags);  // +0x28
};
namespace eastl {
rbtree_node_base* RBTreeDecrement(const rbtree_node_base* node);       // 0x009215c0
extern "C" void RBTreeInsert_009216a0(rbtree_node_base* node, rbtree_node_base* parent, rbtree_node_base* anchor, int side);  // 0x009216a0
}
struct ObjectMapValue {                 // pair<const int, AutoRefCount<T>>
    int first;
    EA::AutoRefCount<SavedObject> second;
    ObjectMapValue(const int& key, const EA::AutoRefCount<SavedObject>& object) : first(key), second(object) {}
};
struct ObjectMapNode : eastl::rbtree_node_base {
    ObjectMapValue mValue;                                // +0x10
};
struct ObjectMapIterator {
    ObjectMapNode* mpNode;
    explicit ObjectMapIterator(ObjectMapNode* node) : mpNode(node) {}
    ObjectMapIterator(const ObjectMapIterator& other) : mpNode(other.mpNode) {}
    ObjectMapValue* operator->() const { return &mpNode->mValue; }
};
struct ObjectMapInsertResult {              // pair<iterator, bool>
    ObjectMapIterator first;
    bool second;
    ObjectMapInsertResult(const ObjectMapIterator& position, bool inserted) : first(position), second(inserted) {}
};
struct ObjectMapUniqueKeys {};              // eastl::true_type
inline void* operator new(size_t, ObjectMapValue* place) { return place; }
struct ObjectMap {
    char mCompare;                                    // +0x00
    eastl::rbtree_node_base mAnchor;                  // +0x04
    u32 mnSize;                                       // +0x14
    __declspec(noinline) ObjectMapIterator DoInsertValueImpl(eastl::rbtree_node_base* nodeParent, const ObjectMapValue& value, bool forceToLeft)  // 0x00d4b4f0
    {
        int side = 1;
        if (forceToLeft || nodeParent == &mAnchor || value.first < static_cast<ObjectMapNode*>(nodeParent)->mValue.first)
            side = 0;
        ObjectMapNode* const node = static_cast<ObjectMapNode*>(operator new[](sizeof(ObjectMapNode), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1));
        ::new (&node->mValue) ObjectMapValue(value);
        eastl::RBTreeInsert_009216a0(node, nodeParent, &mAnchor, side);
        ++mnSize;
        return ObjectMapIterator(node);
    }
    __declspec(noinline) ObjectMapInsertResult DoInsertValue(const ObjectMapValue& value, ObjectMapUniqueKeys)  // 0x00dd6740
    {
        ObjectMapNode* current = static_cast<ObjectMapNode*>(mAnchor.mpNodeParent);
        eastl::rbtree_node_base* lowerBound = &mAnchor;
        bool valueLessThanNode = true;
        while (current) {
            valueLessThanNode = value.first < current->mValue.first;
            lowerBound = current;
            current = static_cast<ObjectMapNode*>(valueLessThanNode ? current->mpNodeLeft : current->mpNodeRight);
        }
        eastl::rbtree_node_base* const nodeParent = lowerBound;
        if (valueLessThanNode) {
            if (lowerBound == mAnchor.mpNodeLeft)
                return ObjectMapInsertResult(DoInsertValueImpl(lowerBound, value, false), true);
            lowerBound = eastl::RBTreeDecrement(lowerBound);
        }
        if (static_cast<ObjectMapNode*>(lowerBound)->mValue.first < value.first)
            return ObjectMapInsertResult(DoInsertValueImpl(nodeParent, value, false), true);
        return ObjectMapInsertResult(ObjectMapIterator(static_cast<ObjectMapNode*>(lowerBound)), false);
    }
    ObjectMapInsertResult insert(const ObjectMapValue& value) { return DoInsertValue(value, ObjectMapUniqueKeys()); }
    void clear()
    {
        ((Tree00d0c930*)this)->Erase((Node00d0c930*)mAnchor.mpNodeParent);
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};

static __forceinline void ReadObjectMap(SavedObjectReader* reader, ObjectMap* map, u32 typeId)
{
    map->clear();
    int count = 0;
    EA::IO::IStream* const countStream = reader->GetRecord()->GetStream();
    EA::IO::ReadInt32(countStream, &count, 1, 0);
    for (u32 i = 0; i < count; i++) {
        EA::AutoRefCount<SavedObject> object;
        int key;
        EA::IO::IStream* const keyStream = reader->GetRecord()->GetStream();
        EA::IO::ReadInt32(keyStream, &key, 1, 0);
        reader->EndRecord();
        reader->ReadObject(typeId, object.AsPPTypeParam(), 0);
        reader->EndRecord();
        const ObjectMapInsertResult result = map->insert(ObjectMapValue(key, object));
        if (!result.second)
            result.first->second = object;
    }
    reader->EndRecord();
}

// @ 0x00bab080
void ReadHomeMap(SavedObjectReader* reader, ObjectMap* map)
{
    ReadObjectMap(reader, map, 0x3e4353b);
}

// @ 0x00bab200
void ReadEmpireMap(SavedObjectReader* reader, ObjectMap* map)
{
    ReadObjectMap(reader, map, 0x1805e75);
}

// @ 0x00bab380 ??$WriteVector@U?$List@U?$TypedValue@U?$ValueType@UString8@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBUString8@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteVector<List<TypedValue<String8Type> > >(Writer*, const char*, const List<TypedValue<String8Type> >::Vector*);
}  // namespace ContainerWriter

// @ 0x00bab4d0 ??$WriteVector@U?$List@U?$TypedValue@U?$ValueType@UString@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBUString@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteVector<List<TypedValue<String16Type> > >(Writer*, const char*, const List<TypedValue<String16Type> >::Vector*);
}  // namespace ContainerWriter

struct StreamForBab620;
struct RecordForBab620 {
    virtual void pv00(); virtual void pv04(); virtual void pv08();
    virtual void pv0c(); virtual void pv10(); virtual void pv14();
    virtual StreamForBab620* GetStream();                        // +0x18
};
static __forceinline void ReadValueForBab620(SerializerVT* pSerializer, u32& nValue)
{
    StreamForBab620* const pStream = ((RecordForBab620*)pSerializer->v20())->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)pStream, (int32_t*)&nValue, 1, 0);
}
struct PairForBab620 { u32 first, second; PairForBab620(u32 a, u32 b) : first(a), second(b) {} };
struct InsertResultForBab620 { void* mpNode; bool mbInserted; };
struct MapForBab620 { InsertResultForBab620 FUN_00579bd0(const PairForBab620& value, int tag); };

// @ 0x00bab620
extern "C" void FUN_00bab620(SerializerVT* ser, void* tree) throw(...)
{
    u8* t = (u8*)tree;
    ((WorldMapStorage&)*t).DoNukeSubtree(*(eastl::rbtree_node_base**)((char*)t + 0xc));
    u32 anchor = (u32)((char*)t + 4);
    *(u32*)((char*)t + 4)  = anchor;
    *(u32*)((char*)t + 8)  = anchor;
    *(u32*)((char*)t + 0xc)  = 0;
    *(u8*)((char*)t + 0x10)  = 0;
    *(u32*)((char*)t + 0x14) = 0;

    u32 count = 0;
    ReadValueForBab620(ser, count);
    for (u32 i = 0; i < count; i++) {
        u32 key, val;
        ReadValueForBab620(ser, key);
        ser->v1c();
        ReadValueForBab620(ser, val);
        ser->v1c();
        PairForBab620 value(key, val);
        InsertResultForBab620 result = ((MapForBab620*)tree)->FUN_00579bd0(value, 0);
        if (!result.mbInserted)
            *(u32*)((char*)result.mpNode + 0x14) = val;
    }
    ser->v1c();
}

// @ 0x00bab740 ??$WriteTree@U?$Map@IU?$TypedValue@U?$ValueType@I@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBUTree@0@@Z
namespace ContainerWriter {
template bool WriteTree<Map<unsigned, TypedValue<Uint32Type> > >(Writer*, const char*, const Tree*);
}  // namespace ContainerWriter

// ---- items of slice s00bab8a0 (star-tree lower_bound + recursive node destroy) ----
#include <intrin.h>
// Shared stand-ins for the moved functions of slice s00bab8a0 (suffix _s00ba_b8a0).
extern "C" char g_1466058[];                 // 0x01466058
extern "C" char g_1466050[];                 // 0x01466050
extern "C" char g_1466040[];                 // 0x01466040
extern "C" char g_13eb394[];                 // 0x013eb394
extern "C" char g_13eb428[];                 // 0x013eb428
void* operator new[](size_t nSize, const char* pName, int flags, unsigned debugFlags, const char* pFile, int nLine); // 0x00f473a0

struct VtblObj_s00ba_b8a0 { void C0(); void C1(void*); void C2(void*, void*); char R1(void*); };
typedef void (VtblObj_s00ba_b8a0::*PMF0_s00ba_b8a0)();
inline void VCall_s00ba_b8a0(void* pObj, u32 nOff)
{
    (((VtblObj_s00ba_b8a0*)pObj)->*(*(PMF0_s00ba_b8a0*)((u8*)*(void**)pObj + nOff)))();
}

void* LowerBound4_s00ba_b8a0(void* pBegin, void* pEnd, const void* pValue, u8 flag);   // 0x00ba95f0
int   CompareKey8_s00ba_b8a0(u32 a0, u32 a1, u32 b0, u32 b1);                          // 0x005e9260

struct StarTree_s00ba_b8a0 {
    void* mpBegin;      // +0x00
    void* mpEnd;        // +0x04
    u8    mGap08[0xc];  // +0x08
    u8    mFlag;        // +0x14
    void FUN_00bab8a0(void** pRange, const void* pKey);
};

// @ 0x00bab8a0
void StarTree_s00ba_b8a0::FUN_00bab8a0(void** pRange, const void* pKey)
{
    void* pEnd = mpEnd;
    void* pNode = LowerBound4_s00ba_b8a0(mpBegin, pEnd, pKey, mFlag);
    if (pNode != pEnd &&
        CompareKey8_s00ba_b8a0(((const u32*)pKey)[0], ((const u32*)pKey)[1],
                               ((u32*)pNode)[0], ((u32*)pNode)[1]) >= 0) {
        pRange[0] = pNode;
        pRange[1] = (u8*)pNode + 0x10;
    } else {
        pRange[0] = pNode;
        pRange[1] = pNode;
    }
}
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }
namespace SP { void * GetActivePlanet(); }
struct cPropertyDoc_s00e2_82d0;
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct UIWindowInterface;
void SetTooltipText(UIWindowInterface *, wchar_t const *, void *, char);
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { void * GetCommManager(); }
struct cUILayeredObject_s0093_b6c0 { void * GetBuffer(); };
struct cPropertyDoc_s00e2_82d0 { cPropertyDoc_s00e2_82d0 * Init(void *, unsigned int *); };

struct TreeNode_s00ba_ba60 {
    TreeNode_s00ba_ba60* mpChild;   // +0x00
    TreeNode_s00ba_ba60* mpNext;    // +0x04
    u8        mGap08[0xc];
    void**    mpElemsBegin; // +0x14
    void**    mpElemsEnd;   // +0x18
    u8        mGap1c[0x14];
    void*     mpBuffer30;   // +0x30
};

struct TreeNodes_s00ba_ba60 {
    void FUN_00baba60(TreeNode_s00ba_ba60* pNode);
};

struct il2c_vc0_s00baba60 {
    virtual void s0(); virtual void s1();
};
extern "C" int __cdecl FUN_00f47380(...);
// @ 0x00baba60
void TreeNodes_s00ba_ba60::FUN_00baba60(TreeNode_s00ba_ba60* pNode)
{
    int t1012;
    int t16 = (int)pNode;
    if (t16 != 0) {
        do {
            this->FUN_00baba60((TreeNode_s00ba_ba60*)*(int*)t16);
            int t1011 = *(int*)((char*)t16 + 48);
            t1012 = *(int*)((char*)t16 + 4);
            if (t1011 != 0) {
                operator delete[]((void *)t1011);
            }
            int t1016 = *(int*)((char*)t16 + 24);
            int t1017 = *(int*)((char*)t16 + 20);
            if ((unsigned int)t1017 < t1016) {
                do {
                    int t1018 = *(int*)t1017;
                    if (t1018 != 0) {
                        ((il2c_vc0_s00baba60*)t1018)->s1();
                    }
                    t1017 = t1017 + 4;
                } while ((unsigned int)t1017 < t1016);
            }
            int t1024 = *(int*)((char*)t16 + 20);
            if (t1024 != 0) {
                if (*(int*)((char*)t1024 - 4) != 0) {
                    operator delete[]((void *)t1024);
                }
            }
            operator delete[]((void *)t16);
            t16 = t1012;
        } while (t1012 != 0);
    }
}

// ---- items of slice s00bab8a0 (star manager vector insert) ----
// Eastl-style vector of 4-byte smart pointers (0x14 bytes incl. allocator); the stand-ins below mirror the
// slice s00bab8a0's reconstruction of eastl::vector<StarRef>::insert(position, n, value).
struct IStarObject_s00ba_bb70 {
    virtual void AddRef();
    virtual void Release();
};
struct StarRef_s00ba_bb70 {
    IStarObject_s00ba_bb70* mpObject;
    StarRef_s00ba_bb70(const StarRef_s00ba_bb70& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~StarRef_s00ba_bb70() { if (mpObject) mpObject->Release(); }
};
struct StarTag_s00ba_bb70 {};
struct StarIter_s00ba_bb70 { StarRef_s00ba_bb70* mpCurrent; StarIter_s00ba_bb70() : mpCurrent(0) {} };
void __cdecl StarFillN_s00ba_bb70(void* dest, unsigned n, const void* value, StarTag_s00ba_bb70);          // 0x00b2ac90
StarIter_s00ba_bb70 __cdecl StarUninitCopy_s00ba_bb70(const StarRef_s00ba_bb70* first, const StarRef_s00ba_bb70* last, StarRef_s00ba_bb70* dest, StarTag_s00ba_bb70); // 0x00829110
void __cdecl StarCopyBackward_s00ba_bb70(StarRef_s00ba_bb70* first, StarRef_s00ba_bb70* last, StarRef_s00ba_bb70* destEnd); // 0x00ac97a0
void __cdecl StarFill_s00ba_bb70(StarRef_s00ba_bb70* first, StarRef_s00ba_bb70* last, const StarRef_s00ba_bb70* value); // 0x00ea0350
static __forceinline StarRef_s00ba_bb70* StarCopyTail_s00ba_bb70(StarRef_s00ba_bb70* first, StarRef_s00ba_bb70* last, StarRef_s00ba_bb70* dest)
{
    StarTag_s00ba_bb70 tag;
    const StarIter_s00ba_bb70 i(StarUninitCopy_s00ba_bb70(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void StarFillTail_s00ba_bb70(StarRef_s00ba_bb70* dest, unsigned n, const StarRef_s00ba_bb70* value)
{
    StarTag_s00ba_bb70 tag;
    StarFillN_s00ba_bb70(dest, n, value, tag);
}
static __forceinline StarRef_s00ba_bb70* StarRelocate_s00ba_bb70(StarRef_s00ba_bb70* first, StarRef_s00ba_bb70* last, StarRef_s00ba_bb70* dest)
{
    return (StarRef_s00ba_bb70*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
struct StarVector_s00ba_bb70 {
    StarRef_s00ba_bb70 *mpBegin, *mpEnd, *mpCapacity;
    static StarRef_s00ba_bb70* DoAllocate(unsigned n)
    {
        return n ? (StarRef_s00ba_bb70*)operator new[](n * sizeof(StarRef_s00ba_bb70), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    }
    static void DoFree(StarRef_s00ba_bb70* p) { if (p && ((int*)p)[-1] != 0) operator delete[](p); }
    __forceinline void Insert(StarRef_s00ba_bb70* position, unsigned n, const StarRef_s00ba_bb70& value)
    {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const StarRef_s00ba_bb70 temp(value);
                const unsigned nExtra = (unsigned)(mpEnd - position);
                StarRef_s00ba_bb70* const pEnd = mpEnd;
                if (n < nExtra) {
                    StarCopyTail_s00ba_bb70(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    StarCopyBackward_s00ba_bb70(position, pEnd - n, pEnd);
                    StarFill_s00ba_bb70(position, position + n, &temp);
                } else {
                    StarFillTail_s00ba_bb70(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    StarCopyTail_s00ba_bb70(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    StarFill_s00ba_bb70(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            StarRef_s00ba_bb70* const pNewData = DoAllocate(nNewSize);
            StarRef_s00ba_bb70* pNewEnd = StarRelocate_s00ba_bb70(mpBegin, position, pNewData);
            StarFillTail_s00ba_bb70(pNewEnd, n, &value);
            pNewEnd += n;
            pNewEnd = StarRelocate_s00ba_bb70(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};
struct StarVec {
    void** mpBegin;     // +0x00
    void** mpEnd;       // +0x04
    void** mpCapacity;  // +0x08
    u32    mAlloc[2];   // +0x0c
    void FUN_00babb70(void* pPos, u32 n, const void* pValue);
};
// @ 0x00babb70
void StarVec::FUN_00babb70(void* pPos, u32 n, const void* pValue)
{
    ((StarVector_s00ba_bb70*)this)->Insert((StarRef_s00ba_bb70*)pPos, n, *(const StarRef_s00ba_bb70*)pValue);
}

// ---- items of slice s00bab8a0 (star-manager teardown / growth) ----
#pragma warning(disable: 4189 4244 4311 4312)

struct cStarRecordVector_s00ae_6970 { void Destroy(); };         // 0x00ae6970 (SmallFunctions.cpp)

// thiscall sub-object / algorithm callees (ecx = the sub-object)
struct CalleeVec_s00ba_b8a0 {
    void FUN_006a4950(void* a, void* b);                        // 0x006a4950
    void FUN_01038250();                                        // 0x01038250
    void FUN_00547e50(void* a, void* b);                        // 0x00547e50
    void FUN_00ba8340(void* a, void* b);                        // 0x00ba8340
    void FUN_00b5b9a0();                                        // 0x00b5b9a0
    void FUN_004558a0(void* a, void* b);                        // 0x004558a0
    void FUN_00b96600(void* a, void* b);                        // 0x00b96600
};
struct AllocObj_s00ba_b8a0 { void FUN_00c8b640(); };            // 0x00c8b640
struct cStar_s00ba_c7d0 { cStar_s00ba_c7d0(); };                // 0x00c8b640 (Simulator::cStar::cStar)
inline void* operator new(size_t, void* p) throw() { return p; }
#define SUB_s00ba_b8a0(o, off) ((CalleeVec_s00ba_b8a0*)((u8*)(o) + (off)))

namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }        // 0x0067dcd0

// 0x00babd30 -- introsort loop over 12-byte {float,float,uint} triples.
struct SortTriple_s00ba_bd30 {   // 12 bytes
    float mKey; float mValue; u32 mIndex;
    SortTriple_s00ba_bd30(const SortTriple_s00ba_bd30& o) : mKey(o.mKey), mValue(o.mValue), mIndex(o.mIndex) {}
};
typedef char (*SortPred12_s00ba_bd30)(const SortTriple_s00ba_bd30*, const SortTriple_s00ba_bd30*);
SortTriple_s00ba_bd30* __cdecl FUN_00baa810_s00ba_bd30(SortTriple_s00ba_bd30* pBegin, SortTriple_s00ba_bd30* pEnd, SortTriple_s00ba_bd30 pivot, SortPred12_s00ba_bd30 pPred); // 0x00baa810
void SortTriples_Finalize(cSortTriple* pBegin, cSortTriple* pMiddle, cSortTriple* pEnd, char (*pPred)(const cSortTriple*, const cSortTriple*)); // 0x00ba9810
typedef char (*SortPred_00ba9810)(const cSortTriple*, const cSortTriple*);

// @ 0x00babd30
void FUN_00babd30(SortTriple_s00ba_bd30* pBegin, SortTriple_s00ba_bd30* pEnd, int nDepth, SortPred12_s00ba_bd30 pPred)
{
    while (pEnd - pBegin > 0x1c && nDepth > 0) {
        SortTriple_s00ba_bd30* pMid  = pBegin + (pEnd - pBegin) / 2;
        SortTriple_s00ba_bd30* pLast = pEnd - 1;
        const SortTriple_s00ba_bd30* pPivot;
        if (pPred(pBegin, pMid))
            pPivot = pPred(pMid, pLast) ? pMid : (pPred(pBegin, pLast) ? pLast : pBegin);
        else
            pPivot = pPred(pBegin, pLast) ? pBegin : (pPred(pMid, pLast) ? pLast : pMid);
        SortTriple_s00ba_bd30* pCut = FUN_00baa810_s00ba_bd30(pBegin, pEnd, *pPivot, pPred);
        --nDepth;
        FUN_00babd30(pCut, pEnd, nDepth, pPred);
        pEnd = pCut;
    }
    if (nDepth == 0)
        SortTriples_Finalize((cSortTriple*)pBegin, (cSortTriple*)pEnd, (cSortTriple*)pEnd, (SortPred_00ba9810)pPred);
}

// SPVector<AutoRefCount<T>>: erase(first,last) inlined as a CopyImpl call over
// [last, end), a Release of every element from the copied position to the old
// end, then "end -= last - first".
struct RefVec_s00ba_b8a0 {
    void** pBegin;      // +0x00
    void** pEnd;        // +0x04
    void** pCap;        // +0x08
    void Clear()
    {
        void** pB = pBegin;
        void** pE = pEnd;
        u32    n  = (u32)(pE - pB);
        void** pNew = (void**)CopyImpl::do_copy((UnknownRef*)pE, (UnknownRef*)pE, (UnknownRef*)pB);
        for (void** p = pNew; p < pE; ++p)
            if (*p)
                VCall_s00ba_b8a0(*p, 0x04);            // Release
        pEnd -= n;
    }
    static void ReleaseRange(void** first, void** last)
    {
        for (; first < last; ++first)
            if (*first)
                VCall_s00ba_b8a0(*first, 0x04);        // Release
    }
    // eastl::vector::erase(first, last): move the tail down, release what is left over, then shorten.
    void Erase(void** first, void** last)
    {
        void** p = (void**)CopyImpl::do_copy((UnknownRef*)last, (UnknownRef*)pEnd, (UnknownRef*)first);
        ReleaseRange(p, pEnd);
        pEnd -= last - first;
    }
    void EraseAll() { Erase(pBegin, pEnd); }
};

struct SpUIntVector { void DoInsertValue(unsigned int*, const unsigned int&); };  // defined in UTFSpore_Win32/instantiate.cpp
// SPVector<unsigned int>: POD elements, so erase() only copies and rewinds.
struct U32Vec_s00ba_b8a0 {
    u32* pBegin;        // +0x00
    u32* pEnd;          // +0x04
    u32* pCap;          // +0x08
    void DoInsertValue(u32* pPos, const u32& value) { ((SpUIntVector*)this)->DoInsertValue(pPos, value); }   // 0x004558a0
    void Clear()
    {
        EraseRange(pBegin, pEnd);
    }
    bool IsEmpty() const { return pBegin == pEnd; }
    __forceinline void EraseRange(u32* first, u32* last)
    {
        memcpy(first, last, (u32)((char*)pEnd - (char*)last));
        pEnd -= last - first;
    }
};

struct VecRows_s00ba_b8a0 { void** mpBegin; void** mpEnd; void** mpCap; u32 mAlloc[2]; }; // 0x14
struct Ctr12_s00ba_b8a0   { void* mpA; void* mpB; void* mpC; void* mpD; };                // 0x10

// One grid cell: two smart-pointer vectors at +0x84 and +0x98.
struct GridElem_s00ba_b8a0 {
    u8     mGap00[0x84];   // +0x00
    RefVec_s00ba_b8a0 mVec84;         // +0x84
    u8     mGap90[0x08];   // +0x90
    RefVec_s00ba_b8a0 mVec98;         // +0x98
};

typedef eastl::vector<GridElem_s00ba_b8a0*, eastl::sp_vector_allocator> GridRow_s00ba_b8a0;
typedef eastl::vector<GridRow_s00ba_b8a0, eastl::sp_vector_allocator> Grid_s00ba_b8a0;

// ---- message-server event plumbing ---------------------------------------
struct EventKey_s00ba_b8a0 {          // listener/event key passed to the message server
    void* mpVtbl;          // +0x00  (0x013eb428)
    u32   mTag;            // +0x04  (0x05220cb8)
};
struct EventNode_s00ba_b8a0 : eastl::ListNodeBase {   // node of the list of pending events
    void*      pValue;     // +0x08
    ~EventNode_s00ba_b8a0()
    {
        if (pValue)
            VCall_s00ba_b8a0(pValue, 0x04);            // Release
    }
};
struct EventList_s00ba_b8a0 {         // eastl::list of smart pointers to the pending events
    eastl::ListNodeBase mNode;        // +0x00
    eastl::allocator    mAllocator;   // +0x08
    EventList_s00ba_b8a0() : mNode()
    {
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
    }
    ~EventList_s00ba_b8a0()
    {
        eastl::ListNodeBase* p = mNode.mpNext;
        while (p != &mNode) {
            EventNode_s00ba_b8a0* const pTemp = (EventNode_s00ba_b8a0*)p;
            p = p->mpNext;
            FreeNode(pTemp);
        }
    }
    static void FreeNode(EventNode_s00ba_b8a0* pNode)
    {
        pNode->~EventNode_s00ba_b8a0();
        operator delete[](pNode);
    }
    bool empty() const { return mNode.mpNext == &mNode; }
    void*& front() { return ((EventNode_s00ba_b8a0*)mNode.mpNext)->pValue; }
    bool Has(u32 instance) const        // is there a record with this instance?
    {
        for (const eastl::ListNodeBase* p = mNode.mpNext; p != &mNode; p = p->mpNext)
            if (((const u32*)((const EventNode_s00ba_b8a0*)p)->pValue)[2] == instance)
                return true;
        return false;
    }
    void pop_front()
    {
        eastl::ListNodeBase* const pNode = mNode.mpNext;
        pNode->mpPrev->mpNext = pNode->mpNext;
        pNode->mpNext->mpPrev = pNode->mpPrev;
        FreeNode((EventNode_s00ba_b8a0*)pNode);
    }
};
struct MsgServer_s00ba_b8a0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20();
    virtual void Query(void* pList, void* pEvent);   // +0x24
    virtual void Fire(void* pEvent);                 // +0x28
};
struct PendingEntry { u32 mWords[3]; };
struct PendingVec_s00ba_b8a0 {        // vector of 12-byte pending entries
    PendingEntry* pBegin;  // +0x00
    PendingEntry* pEnd;    // +0x04
    PendingEntry* pCap;    // +0x08
    u32 mAllocator[2];     // +0x0c
    PendingVec_s00ba_b8a0() : pBegin(0), pEnd(0), pCap(0) {}
    ~PendingVec_s00ba_b8a0()
    {
        if (pBegin && ((u32*)pBegin)[-1] != 0)
            operator delete[](pBegin);
    }
    u32 size() const { return (u32)(pEnd - pBegin); }
    bool Has(u32 instance) const        // is there a key with this instance?
    {
        for (const PendingEntry* p = pBegin; p != pEnd; ++p)
            if (p->mWords[0] == instance)
                return true;
        return false;
    }
};
struct PendingSource_s00ba_b8a0 {     // the object at Manager::mp224
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20();
    virtual void Finish();                           // +0x24
    virtual void s28(); virtual void s2c();
    virtual void Collect(PendingVec_s00ba_b8a0* pOut, int nFlag);   // +0x30
    virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void Visit(void* pEntry);                // +0x40
};
struct GlobalMgr_s00ba_b8a0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void Dispatch(void* pValue, int a, void* pSrc, int b, int c);  // +0x20
};
struct PropertyRef_s00ba_b8a0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20();
    virtual char Read(u32 key, void** pOut);         // +0x24
};
struct PropertyMgr_s00ba_b8a0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20();
    virtual void s24();                               // +0x24
    virtual void s28();
    virtual char Resolve(u32 id, u32 key, void** pOut);   // +0x2c
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44();
    virtual void Query(u32 key, void** pOut);        // +0x48
};

// The star-manager.  Only the fields the teardown passes touch are named.
struct Manager_s00ba_be70 {
    void*   mpVtbl;         // +0x000
    void*   mpVtbl4;        // +0x004
    u8      mGap08[0x14];   // +0x008
    void*   mpVtbl1c;       // +0x01c
    Ctr12_s00ba_b8a0   mCtr20;         // +0x020
    u8      mGap30[0x0c];   // +0x030
    void*   mpBuf3c;        // +0x03c
    u8      mGap40[0x10];   // +0x040
    void*   mpBuf50;        // +0x050
    u8      mGap54[0x18];   // +0x054
    void*   mp6c;           // +0x06c
    void*   mp70;           // +0x070
    void*   mp74;           // +0x074
    u8      mGap78[0x28];   // +0x078
    U32Vec_s00ba_b8a0  mIdsA0;         // +0x0a0
    u8      mGapAc[0x08];   // +0x0ac
    void*   mpB4;           // +0x0b4
    void*   mpB8;           // +0x0b8
    void*   mpBc;           // +0x0bc
    void*   mpC0;           // +0x0c0
    void*   mpC4;           // +0x0c4
    void**  mpGrid;         // +0x0c8  rows, stride 0x14
    void**  mpGridEnd;      // +0x0cc
    u8      mGapD0[0x0c];   // +0x0d0
    VecRows_s00ba_b8a0 mRowsDc;        // +0x0dc
    VecRows_s00ba_b8a0 mRowsF0;        // +0x0f0
    VecRows_s00ba_b8a0 mRows104;       // +0x104
    VecRows_s00ba_b8a0 mRows118;       // +0x118
    Ctr12_s00ba_b8a0   mCtr12c;        // +0x12c
    u8      mGap13c[0x0c];  // +0x13c
    void*   mp148;          // +0x148
    void*   mp14c;          // +0x14c
    Ctr12_s00ba_b8a0   mCtr150;        // +0x150
    u8      mGap160[0x0c];  // +0x160
    Ctr12_s00ba_b8a0   mCtr16c;        // +0x16c
    u8      mGap17c[0x08];  // +0x17c
    void*   mp184;          // +0x184
    u8      mGap188[0x08];  // +0x188
    void*   mp190;          // +0x190
    Ctr12_s00ba_b8a0   mCtr194;        // +0x194  (only +0x1a0/+0x1a4 used)
    void*   mp1a4;          // +0x1a4
    u8      mGap1a8[0x34];  // +0x1a8
    void*   mp1dc;          // +0x1dc
    u8      mSub1e0[0x24];  // +0x1e0..+0x203
    void*   mp204;          // +0x204
    void*   mp208;          // +0x208
    void*   mp20c;          // +0x20c
    u8      mGap210[0x10];  // +0x210
    void*   mp220;          // +0x220
    EA::AutoRefCount<PendingSource_s00ba_b8a0> mp224;   // +0x224
    EA::AutoRefCount<PendingSource_s00ba_b8a0> mp228;   // +0x228

    void FUN_00babe70();
    void FUN_00bac150();
    u8   HasAllPlanetRecords(); // 0x00baad00
    void FUN_00bac3a0();
    void FUN_00bac620(int v);
    void* FUN_00bac7d0();
};

struct R_s00babe70 {
    static void __cdecl FUN_00f47380(...);
};
struct il2c_vc0_s00babe70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00babe70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00babe70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00babe70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
struct il2c_vc4_s00babe70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00babe70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00babe70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00babe70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s00babe70 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01466040[];
extern "C" unsigned char g_01466050[];
extern "C" unsigned char g_01466058[];
struct C_00547e50_s00babe70 { void FUN_00547e50(unsigned int, unsigned int); };
struct C_006a4950_s00babe70 { void FUN_006a4950(unsigned int, unsigned int); };
struct C_00b5b9a0_s00babe70 { void FUN_00b5b9a0(); };
struct C_00ba8340_s00babe70 { void FUN_00ba8340(unsigned int, unsigned int); };
struct C_01038250_s00babe70 { void FUN_01038250(); };
struct il2c_m1_00babe70 {
    __forceinline int f_s00babe70() {
        int t1023;
        int t1024;
        int t1031;
        t1023 = (int)(*(int*)((char*)this + 4));
        t1024 = (int)(*(int*)((char*)this));
        ((C_006a4950_s00babe70*)((int)this))->FUN_006a4950((unsigned int)(t1024), (unsigned int)(t1023));
        t1031 = (int)(*(int*)((char*)((int)this)));
        return t1031;
    }
};
struct il2c_m2_00babe70 {
    __forceinline void f_s00babe70() {
        int t1064;
        t1064 = (int)(*(int*)((char*)this + 12));
        ((WorldMapStorage*)((int)this))->DoNukeSubtree((eastl::rbtree_node_base*)(t1064));
    }
};
struct il2c_m3_00babe70 {
    __forceinline int f_s00babe70() {
        int t1069;
        int t1070;
        int t1076;
        t1069 = (int)(*(int*)((char*)this + 4));
        t1070 = (int)(*(int*)((char*)this));
        ((C_00547e50_s00babe70*)((int)this))->FUN_00547e50((unsigned int)(t1070), (unsigned int)(t1069));
        t1076 = (int)(*(int*)((char*)((int)this)));
        return t1076;
    }
};
struct il2c_m4_00babe70 {
    __forceinline void f_s00babe70() {
        int t1080;
        t1080 = (int)(*(int*)((char*)this + 12));
        ((Tree00d0c930*)((int)this))->Erase((Node00d0c930 *)t1080);
    }
};
struct il2c_m5_00babe70 {
    __forceinline void f_s00babe70() {
        int t1097;
        t1097 = (int)(*(int*)((char*)this + 12));
        ((Tree00d0c930*)((int)this))->Erase((Node00d0c930 *)t1097);
    }
};
struct il2c_m6_00babe70 {
    __forceinline int f_s00babe70() {
        int t1118;
        int t1119;
        int t1125;
        t1118 = (int)(*(int*)((char*)this + 4));
        t1119 = (int)(*(int*)((char*)this));
        ((C_00ba8340_s00babe70*)((int)this))->FUN_00ba8340((unsigned int)(t1119), (unsigned int)(t1118));
        t1125 = (int)(*(int*)((char*)((int)this)));
        return t1125;
    }
};
struct il2c_m7_00babe70 {
    __forceinline void f_s00babe70() {
        int t1157;
        t1157 = (int)(*(int*)((char*)this + 12));
        ((WorldMapStorage*)((int)this))->DoNukeSubtree((eastl::rbtree_node_base*)(t1157));
    }
};
struct il2c_m8_00babe70 {
    __forceinline void f_s00babe70() {
        int t1003;
        int t1004;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            t1004 = (int)(t1003 + (int)4);
            ((il2c_vc0_s00babe70*)(t1004))->s1();
        }
    }
};
struct il2c_m9_00babe70 {
    __forceinline void f_s00babe70() {
        int t1010;
        int t1011;
        t1010 = (int)(*(int*)((char*)this));
        if (t1010 != (int)0) {
            t1011 = (int)(t1010 + (int)4);
            ((il2c_vc1_s00babe70*)(t1011))->s1();
        }
    }
};
struct il2c_m10_00babe70 {
    __forceinline void f_s00babe70() {
        int t1017;
        t1017 = (int)(*(int*)((char*)this));
        if (t1017 != (int)0) {
            ((il2c_vc2_s00babe70*)(t1017))->s1();
        }
    }
};
struct il2c_m11_00babe70 {
    __forceinline void f_s00babe70() {
        int t1035;
        t1035 = (int)(*(int*)((char*)this));
        if (t1035 != (int)0) {
            ((il2c_vc3_s00babe70*)((t1035 + (int)(8))))->s3();
        }
    }
};
struct il2c_m12_00babe70 {
    __forceinline void f_s00babe70() {
        int t1046;
        t1046 = (int)(*(int*)((char*)this));
        if (t1046 != (int)0) {
            ((il2c_vc4_s00babe70*)(t1046))->s1();
        }
    }
};
struct il2c_m13_00babe70 {
    __forceinline void f_s00babe70() {
        int t1052;
        t1052 = (int)(*(int*)((char*)this));
        if (t1052 != (int)0) {
            ((il2c_vc5_s00babe70*)(t1052))->s1();
        }
    }
};
struct il2c_m14_00babe70 {
    __forceinline void f_s00babe70() {
        int t1058;
        t1058 = (int)(*(int*)((char*)this));
        if (t1058 != (int)0) {
            ((il2c_vc6_s00babe70*)(t1058))->s1();
        }
    }
};
struct il2c_m15_00babe70 {
    __forceinline void f_s00babe70() {
        int t1085;
        t1085 = (int)(*(int*)((char*)this));
        if (t1085 != (int)0) {
            ((il2c_vc7_s00babe70*)(t1085))->s1();
        }
    }
};
struct il2c_m16_00babe70 {
    __forceinline void f_s00babe70() {
        int t1091;
        t1091 = (int)(*(int*)((char*)this));
        if (t1091 != (int)0) {
            ((il2c_vc8_s00babe70*)(t1091))->s1();
        }
    }
};
struct il2c_m17_00babe70 {
    __forceinline void f_s00babe70() {
        int t1129;
        int t1131;
        int t1132;
        int t1133;
        int t1134;
        t1129 = (int)(*(int*)((char*)this));
        if (t1129 != (int)0) {
            t1131 = (int)(*(int*)((char*)this + 16));
            t1132 = (int)(*(int*)((char*)this + 12));
            t1133 = (int)(*(int*)((char*)this + 8));
            t1134 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1129, (EA::Messaging::IHandler *)t1134, (unsigned int const *)t1133, (unsigned int)t1132, (int)t1131);
        }
    }
};
struct il2c_m18_00babe70 {
    __forceinline void f_s00babe70() {
        int t1138;
        t1138 = (int)(*(int*)((char*)this));
        if (t1138 != (int)0) {
            if ((int)*(int*)((char*)(t1138) - 4) != (int)0) {
                operator delete[]((void *)t1138);
            }
        }
    }
};
struct il2c_m19_00babe70 {
    __forceinline void f_s00babe70() {
        int t1142;
        int t1143;
        int t1144;
        int t1145;
        t1142 = (int)(*(int*)((char*)this));
        t1143 = (int)(*(int*)((char*)this + 8));
        t1144 = (int)(t1143 - t1142);
        t1145 = (int)(t1144 & (int)(-2));
        if (t1145 > (int)2) {
            if (t1142 != (int)0) {
                operator delete[]((void *)t1142);
            }
        }
    }
};
struct il2c_m20_00babe70 {
    __forceinline void f_s00babe70() {
        int t1149;
        t1149 = (int)(*(int*)((char*)this));
        if (t1149 != (int)0) {
            if ((int)*(int*)((char*)(t1149) - 4) != (int)0) {
                operator delete[]((void *)t1149);
            }
        }
    }
};
struct il2c_m21_00babe70 {
    __forceinline void f_s00babe70() {
        int t1153;
        t1153 = (int)(*(int*)((char*)this));
        if (t1153 != (int)0) {
            if ((int)*(int*)((char*)(t1153) - 4) != (int)0) {
                operator delete[]((void *)t1153);
            }
        }
    }
};
// @ 0x00babe70
void Manager_s00ba_be70::FUN_00babe70()
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_01466058;
    int* vp1 = (int*)((char*)t1002 + 4);
    *vp1 = (int)g_01466050;
    int* vp2 = (int*)((char*)t1002 + 28);
    *vp2 = (int)g_01466040;
    ((il2c_m8_00babe70*)((int)(t1002 + 552)))->f_s00babe70();
    ((il2c_m9_00babe70*)((int)(t1002 + 548)))->f_s00babe70();
    ((il2c_m10_00babe70*)((int)(t1002 + 544)))->f_s00babe70();
    int t1031 = ((il2c_m1_00babe70*)((int)(t1002 + 520)))->f_s00babe70();
    if (t1031 != 0) {
        if (*(int*)((char*)t1031 - 4) != 0) {
            operator delete[]((void *)t1031);
        }
    }
    ((il2c_m11_00babe70*)((int)(t1002 + 516)))->f_s00babe70();
    ((C_01038250_s00babe70*)(t1002 + 480))->FUN_01038250();
    ((il2c_m12_00babe70*)((int)(t1002 + 476)))->f_s00babe70();
    ((il2c_m13_00babe70*)((int)(t1002 + 420)))->f_s00babe70();
    ((il2c_m14_00babe70*)((int)(t1002 + 416)))->f_s00babe70();
    ((il2c_m2_00babe70*)((int)(t1002 + 388)))->f_s00babe70();
    int t1076 = ((il2c_m3_00babe70*)((int)(t1002 + 364)))->f_s00babe70();
    if (t1076 != 0) {
        operator delete[]((void *)t1076);
    }
    ((il2c_m4_00babe70*)((int)(t1002 + 336)))->f_s00babe70();
    ((il2c_m15_00babe70*)((int)(t1002 + 332)))->f_s00babe70();
    ((il2c_m16_00babe70*)((int)(t1002 + 328)))->f_s00babe70();
    ((il2c_m5_00babe70*)((int)(t1002 + 300)))->f_s00babe70();
    ((cStarRecordVector_s00ae_6970*)(t1002 + 280))->Destroy();
    ((cStarRecordVector_s00ae_6970*)(t1002 + 260))->Destroy();
    ((cStarRecordVector_s00ae_6970*)(t1002 + 240))->Destroy();
    ((cStarRecordVector_s00ae_6970*)(t1002 + 220))->Destroy();
    int t1125 = ((il2c_m6_00babe70*)((int)(t1002 + 200)))->f_s00babe70();
    if (t1125 != 0) {
        if (*(int*)((char*)t1125 - 4) != 0) {
            operator delete[]((void *)t1125);
        }
    }
    ((il2c_m17_00babe70*)((int)(t1002 + 180)))->f_s00babe70();
    ((il2c_m18_00babe70*)((int)(t1002 + 160)))->f_s00babe70();
    ((il2c_m19_00babe70*)((int)(t1002 + 108)))->f_s00babe70();
    ((il2c_m20_00babe70*)((int)(t1002 + 80)))->f_s00babe70();
    ((il2c_m21_00babe70*)((int)(t1002 + 60)))->f_s00babe70();
    ((il2c_m7_00babe70*)((int)(t1002 + 32)))->f_s00babe70();
    int* vp3 = (int*)((char*)t1002 + 28);
    *vp3 = (int)g_013eb394;
    ((C_00b5b9a0_s00babe70*)t1002)->FUN_00b5b9a0();
}

// @ 0x00bac150
void Manager_s00ba_be70::FUN_00bac150()
{
    EventKey_s00ba_b8a0 event;
    event.mpVtbl = (void*)g_13eb428;
    event.mTag   = 0x5220cb8;

    for (u32 i = 0; i < (*(Grid_s00ba_b8a0*)&mpGrid).size(); ++i) {
        GridRow_s00ba_b8a0& row = (*(Grid_s00ba_b8a0*)&mpGrid)[i];
        for (u32 j = 0; j < row.size(); ++j) {
            GridElem_s00ba_b8a0* pElem = row[j];
            pElem->mVec84.EraseAll();
            pElem->mVec98.EraseAll();
        }
    }

    ((MsgServer_s00ba_b8a0*)FUN_006abf00())->Fire(&event);

    if (mp224) {
        PendingVec_s00ba_b8a0 pending;
        mp224->Collect(&pending, 0);
        for (u32 k = 0; k < pending.size(); ++k)
            mp224->Visit(&pending.pBegin[k]);
        mp224->Finish();
    }
}

struct StarPlanets_00baad00 {
    u8  mPad00[0x70];
    u32 mID;                // +0x70
    u8  mPad74[0xac - 0x74];
    u8  mPlanetCount;       // +0xac
};
struct PlanetKey_00baad00 {     // the resource key of a planet's record
    u32 mInstance, mType, mGroup;
    explicit PlanetKey_00baad00(u32 planet) : mInstance(planet), mType(0x5220cb8), mGroup(1) {}
};
// @ 0x00baad00
// Whether the record of every planet around the stars can still be found: among the loaded ones or in either save.
u8 Manager_s00ba_be70::HasAllPlanetRecords()
{
    if (((cSPUILayoutManager_s00ba_a930*)this)->mField64)
        return true;
    if (!mp228)
        return true;

    EventKey_s00ba_b8a0 filter;
    filter.mpVtbl = (void*)g_13eb428;
    filter.mTag   = 0x5220cb8;
    EventList_s00ba_b8a0 loaded;
    ((MsgServer_s00ba_b8a0*)FUN_006abf00())->Query(&loaded, &filter);
    PendingVec_s00ba_b8a0 saved;
    mp224->Collect(&saved, 0);
    PendingVec_s00ba_b8a0 original;
    mp228->Collect(&original, 0);

    for (u32 i = 0; i < (*(Grid_s00ba_b8a0*)&mpGrid).size(); ++i) {
        const GridRow_s00ba_b8a0& row = (*(Grid_s00ba_b8a0*)&mpGrid)[i];
        for (u32 j = 0; j < row.size(); ++j) {
            const int count = ((const StarPlanets_00baad00*)row[j])->mPlanetCount;
            const StarPlanets_00baad00* const star = (const StarPlanets_00baad00*)row[j];
            for (int k = 0; k < count; ++k) {
                const u32 planet = star->mID + (k << 24);
                if (loaded.Has(planet))
                    continue;
                if (saved.Has(planet) && FUN_00ba9d60(mp224, &PlanetKey_00baad00(planet)))
                    continue;
                if (original.Has(planet) && FUN_00ba9d60(mp228, &PlanetKey_00baad00(planet)))
                    continue;
                return false;
            }
        }
    }
    return true;
}

// @ 0x00bac3a0
void Manager_s00ba_be70::FUN_00bac3a0()
{
    PendingSource_s00ba_b8a0* pSource = (PendingSource_s00ba_b8a0*)mp224;
    EventKey_s00ba_b8a0 event;
    event.mpVtbl = (void*)g_13eb428;
    event.mTag   = 0x5220cb8;
    EventList_s00ba_b8a0 list;

    ((MsgServer_s00ba_b8a0*)FUN_006abf00())->Query(&list, &event);

    while (!list.empty()) {
        void* pValue = list.front();
        ((GlobalMgr_s00ba_b8a0*)SP::ResourceManager())->Dispatch(pValue, 0, pSource, 0, 0);
        list.pop_front();
    }
    pSource->Finish();

    for (u32 i = 0; i < (*(Grid_s00ba_b8a0*)&mpGrid).size(); ++i) {
        GridRow_s00ba_b8a0& row = (*(Grid_s00ba_b8a0*)&mpGrid)[i];
        for (u32 j = 0; j < row.size(); ++j) {
            GridElem_s00ba_b8a0* pElem = row[j];
            pElem->mVec84.EraseAll();
            pElem->mVec98.EraseAll();
        }
    }

    ((MsgServer_s00ba_b8a0*)FUN_006abf00())->Fire(&event);

    ((PendingSource_s00ba_b8a0*)mp224)->Finish();
}

#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "EA/Variant.h"
struct PropertyIdVector : U32Vec_s00ba_b8a0 {    // eastl::vector<unsigned int, sp_vector_allocator>
    u32 mAllocator[2];  // +0x0c
    PropertyIdVector() { pBegin = 0; pEnd = 0; pCap = 0; }
    ~PropertyIdVector() { if (pBegin && ((u32*)pBegin)[-1] != 0) operator delete[](pBegin); }
    u32 size() const { return (u32)(pEnd - pBegin); }
};
inline void PushId(U32Vec_s00ba_b8a0& ids, const u32& id)
{
    if (ids.pEnd < ids.pCap)
        ::new (ids.pEnd++) u32(id);
    else
        ids.DoInsertValue(ids.pEnd, id);
}
inline const bool* GetVariantBool(const EA::Variant* v)
{
    return (v->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) ? (const bool*)v->mPointer.mpData : &v->mBool;
}
inline bool ReadBoolProperty(const SP::cPropertyList* list, u32 id, bool& value)
{
    const EA::Variant* property;
    if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeBool) {
        value = *GetVariantBool(property);
        return true;
    }
    return false;
}

// 0x00bac620 -- enumerate the property-id list returned by the property server
// and grow the +0xa0 vector with one element per id.
// @ 0x00bac620
void Manager_s00ba_be70::FUN_00bac620(int nType)
{
    if (mIdsA0.IsEmpty()) {
        U32Vec_s00ba_b8a0& ids = mIdsA0;                   // only when the vector is empty
        PropertyIdVector props;
        ids.Clear();
        SP::PropertyManager()->GetPropertyListIDs(0xe38475d9, (eastl::vector<unsigned int, eastl::sp_vector_allocator>*)&props);

        for (u32 i = 0; i < props.size(); ++i) {
            bool bHidden = false;
            bool bType;
            EA::AutoRefCount<SP::cPropertyList> pList;
            bool bFound = SP::PropertyManager()->GetPropertyList(props.pBegin[i], 0xe38475d9, pList.AsPPTypeParam());
            if (bFound) {
                ReadBoolProperty(pList.get(), 0xea288a88, bHidden);
                ReadBoolProperty(pList.get(), 0xb57908c6, bType);
            }
            if (!bFound || (bType == (bool&)nType && !bHidden))
                PushId(ids, props.pBegin[i]);
        }
    }
}

// @ 0x00bac7d0
void* Manager_s00ba_be70::FUN_00bac7d0()
{
    void* pObj = new (operator new[](0x50, "Simulator/cStar", 0, 0, 0, 0)) cStar_s00ba_c7d0;

    u8* pVec = (u8*)this + 0x3c;
    void** __restrict pEnd = *(void***)(pVec + 4);
    if (pEnd < *(void***)(pVec + 8)) {
        *(void***)(pVec + 4) = pEnd + 1;
        if (pEnd)
            *pEnd = pObj;
    } else {
        SUB_s00ba_b8a0(pVec, 0)->FUN_00b96600(pEnd, &pObj);
    }
    return pObj;
}

// @ 0x00bac830
void Self440::FUN_00bac830(KeyVec_s00ba_c830* inList, int nCount, int nAltCount, int mode, bool flag, KeyVec_s00ba_c830* out)
{
    out->clear();
    SpeciesManager* mgr = (SpeciesManager*)SP::PlantSpeciesManager();

    KeyArray vA;                                // hash 0x6d60a1cc
    KeyArray vB;                                // hash 0x29c388a
    KeyArray vC;                                // hash 0x3a8be428
    for (Key* it = inList->mBegin; it != inList->mEnd; ++it) {
        Species* species = (Species*)((::S*)mgr)->FUN_00b90410(it);
        if (species) {
            switch (((S*)species)->FUN_00b8f860()) {
            case 0x6d60a1cc: vA.push_back(*it); break;
            case 0x3a8be428: vC.push_back(*it); break;
            case 0x29c388a:  vB.push_back(*it); break;
            }
        }
    }

    uint32_t r = Rnd(3);
    bool b1 = (mode == 3) || (mode == 2 && r != 0) || (mode == 1 && r == 0);
    bool b2 = (mode == 3) || (mode == 2 && r != 1) || (mode == 1 && r == 1);
    bool b3 = (mode == 3) || (mode == 2 && r != 2) || (mode == 1 && r == 2);
    bool bFull = false;

    bool bKeep = flag != 0 || b3 || (!b2 && !b1);
    int n = bKeep ? nCount : nAltCount;
    int i = 0;
    for (; i < n; ++i) {
        if (vC.empty())
            break;
        Key* const pick = &vC[Rnd(vC.size())];
        ((KeyArray*)out)->push_back(*pick);
        vC.erase(pick);
    }
    if (i == nCount)
        bFull = true;

    bool bKeep2 = flag != 0 || b2 || (!bFull && !b1);
    int n2 = bKeep2 ? nCount : nAltCount;
    int j = 0;
    for (; j < n2; ++j) {
        if (vB.empty())
            break;
        Key* const pick = &vB[Rnd(vB.size())];
        ((KeyArray*)out)->push_back(*pick);
        vB.erase(pick);
    }
    if (j == nCount)
        bFull = true;

    bool bKeep3 = flag != 0 || b1 || !bFull;
    int n3 = bKeep3 ? nCount : nAltCount;
    int k = 0;
    for (; k < n3; ++k) {
        if (vA.empty())
            break;
        Key* const pick = &vA[Rnd(vA.size())];
        ((KeyArray*)out)->push_back(*pick);
        vA.erase(pick);
    }
}

// @ 0x00baccd0
void Self440::FUN_00baccd0(KeyVec_s00ba_c830* inList, int p2, int p3, int p4, int p5, KeyVec_s00ba_c830* out)
{
    out->clear();
    SP::cSPEditorSpeciesManager_s004d_f2d0* mgr = (SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance();

    int total = p3 >= p2 ? p2 * 2 : p4 + p3 * 2;
    int n = p3 >= p2 ? p2 : (total / 2 - p3) * p5 + p3;

    KeyArray vZero;                             // profile +0x608 == 0
    KeyArray vNon;                              // profile +0x608 != 0
    for (Key* it = inList->mBegin; it != inList->mEnd; ++it) {
        SP::cSpeciesProfile_s004d_f2d0* profile = mgr->GetProfile(*it);
        if (profile) {
            if (profile->herbivore_level > 0)
                vNon.push_back(*it);
            else
                vZero.push_back(*it);
        }
    }

    int i = 0;
    for (; i < total; ++i) {
        Key key;
        if (vZero.empty()) {
            Obj10a0* object = (Obj10a0*)((ThiscallStub*)SP::AnimalSpeciesManager())->FUN_00ac10a0((void*)0xef2601ca);
            if (!object)
                break;
            key = object->mKey;
        } else {
            int index = PickIndex(vZero.size());
            key = vZero[index];
            vZero.erase(&vZero[index]);
        }
        ((KeyArray*)out)->push_back(key);
    }
    if (n > i / 2)
        n = i / 2;

    int j = 0;
    for (; j < n; ++j) {
        Key key;
        if (vNon.empty()) {
            Obj10a0* object = (Obj10a0*)((ThiscallStub*)SP::AnimalSpeciesManager())->FUN_00ac10a0((void*)0x5029da65);
            if (!object)
                break;
            key = object->mKey;
        } else {
            int index = PickIndex(vNon.size());
            key = vNon[index];
            vNon.erase(&vNon[index]);
        }
        ((KeyArray*)out)->push_back(key);
    }

    for (Key* it = out->mBegin; it != out->mEnd; ++it)
        mgr->GetProfile(*it);
}

bool GetPropertyAsKeyArray(void* holder, int key, int* count, void** array);   // 0x006a0ae0
struct Boid_s00dd_be40;
template <class T> struct SPVec4 { __declspec(noalias) void DoInsertKey4(T* position, const T& value); };   // 0x00b96600, SPGonzago/_at_00b90000.cpp
struct PlantSpecies {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual const Key* GetKey();                        // +0x18
};
struct PlantArray : IntVec {                            // an eastl::vector<PlantSpecies*>
    uint32_t mAllocator[2];                             // +0x0c
    PlantArray() { mBegin = 0; mEnd = 0; mCap = 0; }
    uint32_t size() const { return (uint32_t)(mEnd - mBegin); }
    bool empty() const { return mBegin == mEnd; }
    int& operator[](uint32_t i) { return mBegin[i]; }
    void push_back(PlantSpecies* const& value)
    {
        if (mEnd < mCap) {
            int* const position = mEnd++;
            if (position)
                *position = (int)value;
        } else
            ((SPVec4<Boid_s00dd_be40*>*)this)->DoInsertKey4((Boid_s00dd_be40**)mEnd, (Boid_s00dd_be40* const&)value);
    }
    static int* CopyPlants(const int* first, const int* last, int* result)
    {
        return (int*)memcpy(result, first, (char*)last - (char*)first) + (last - first);
    }
    int* erase(int* position)
    {
        if (position + 1 < mEnd)
            CopyPlants(position + 1, mEnd, position);
        --mEnd;
        return position;
    }
};
// Moves the key of one randomly chosen species of the list to `out`.
static __forceinline void DrawPlant(PlantArray& plants, KeyVec_s00ba_c830* out)
{
    if (!plants.empty()) {
        int* const pick = &plants[Rnd(plants.size())];
        ((KeyArray*)out)->push_back(*((PlantSpecies*)*pick)->GetKey());
        plants.erase(pick);
    }
}

// @ 0x00bad080
void Self440::FUN_00bad080(Key* base, KeyVec_s00ba_c830* out)
{
    EA::AutoRefCount<SP::cPropertyList> list;
    SP::PropertyManager()->GetPropertyList(base->mInstance, base->mGroup, list.AsPPTypeParam());
    int count = 0;
    Key* keys = 0;
    GetPropertyAsKeyArray(list, 0x4e13cb7, &count, (void**)&keys);
    if (count > 0) {
        for (int i = 0; i < count; ++i)
            ((KeyArray*)out)->push_back(keys[i]);
    } else {
        SpeciesManager* const mgr = (SpeciesManager*)SP::PlantSpeciesManager();
        PlantArray vA;                                  // hash 0x6d60a1cc
        PlantArray vB;                                  // hash 0x29c388a
        PlantArray vC;                                  // hash 0x3a8be428
        RBTree* const species = (RBTree*)mgr->FUN_006b42e0();
        void* const end = &species->mHead;
        for (RBNode* n = (RBNode*)species->mRoot; n != end; n = RBTreeIncrement(n)) {
            PlantSpecies* const plant = *(PlantSpecies**)((char*)n + 0x1c);
            switch (((S*)plant)->FUN_00b8f860()) {
            case 0x6d60a1cc: vA.push_back(plant); break;
            case 0x3a8be428: vC.push_back(plant); break;
            case 0x29c388a:  vB.push_back(plant); break;
            }
        }
        for (int round = 0; round < 3; ++round) {
            DrawPlant(vC, out);
            DrawPlant(vB, out);
            DrawPlant(vA, out);
        }
    }
}

// Chooses the animals and plants of a planet from its tech level (1 to 3) and the optional settings of the caller.
// @ 0x00bad440
void Self440::FUN_00bad440(Obj440* pItem, Cfg440* pConfig)
{
    int level;
    switch (pItem->m28) {
    case 3: level = 1; break;
    case 4: level = 2; break;
    case 5: level = 3; break;
    default: return;
    }

    if (pConfig) {
        if (level < 3) pConfig->m10 &= ~8;
        if (level < 2) pConfig->m10 &= ~4;
        if (level < 1) pConfig->m10 &= ~2;
        if (level > 1) pConfig->m10 &= ~1;
        if (level > 2) pConfig->m10 &= ~2;
        if (pConfig->m10 == 0) {
            switch (level) {
            case 1: SetMaskBit(pConfig->m10, 1); break;
            case 2: SetMaskBit(pConfig->m10, 2); break;
            case 3: SetMaskBit(pConfig->m10, 4); break;
            }
        }
    }

    ItemKeys440 animals;
    if (pConfig && !pConfig->m20.empty()) {
        animals.swap(pConfig->m20);
    } else {
        Key key = *(const Key*)((cModelObj_s00b8_d8e0*)pItem)->GetPos();
        const uint32_t instance = key.mInstance;
        const uint32_t group = key.mGroup;
        SP::cIPropertyManager* const pManager = SP::PropertyManager();
        EA::AutoRefCount<SP::cPropertyList> pProps;
        if (!pManager->GetPropertyList(instance, group, pProps.AsPPTypeParam())) {
            key.mGroup = 0x4184a100;
            if (!pManager->GetPropertyList(instance, 0x4184a100, pProps.AsPPTypeParam()))
                key.mGroup = 0x4184ac00;
        }
        FUN_00bad080(&key, &animals);
    }

    const bool bFixed = pConfig ? pConfig->m0c : false;
    const int altCount = bFixed ? level : pConfig ? FUN_00ba6ab0((int)&pConfig->m10) : level > 0 ? level - 1 : 0;
    const int roll = bFixed ? 6 : Rnd(6) + 1;
    const int tier = bFixed ? 3 : pConfig ? FUN_00ba6ab0((int)&pConfig->m14) : LesserOf(roll, 3);
    FUN_00bac830(&animals, level, altCount, tier, bFixed, &pItem->mBc);

    ItemKeys440 plants;
    if (pConfig && !pConfig->m34.empty())
        plants.swap(pConfig->m34);
    const int extra = tier < 3 ? 0 : bFixed ? 2 : pConfig ? FUN_00ba6ab0((int)&pConfig->m18) : ClampOf(roll - 3, 0, 2);
    const int bonus = tier < 3 ? 0 : bFixed ? 1 : pConfig ? FUN_00ba6ab0((int)&pConfig->m1c) : ClampOf(roll - 5, 0, 1);
    FUN_00baccd0(&plants, level, altCount, extra, bonus, &pItem->mD0);
}

struct R_s00bad7a0 {
    static int __cdecl FUN_00f47380(...);
};
struct il2c_vc0_s00bad7a0 {
    virtual void s0(); virtual void s1();
};
extern "C" void __cdecl FUN_00921580(...);
struct C_00e5c780_s00bad7a0 { int FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x00bad7a0
void cStarManager::EraseFeedback(void* pEvent)
{
    int t1008, t1014;
    {
        int v_l4;
        *(int*)&(pEvent) = *(int*)((char*)pEvent + 132);
        t1008 = (int)this + 336;
        ((C_00e5c780_s00bad7a0*)t1008)->FUN_00e5c780((unsigned int)&v_l4, (unsigned int)&pEvent);
        t1014 = v_l4;
    }
    if (t1014 != ((int)this + 340)) {
        *(int*)((char*)t1008 + 20) -= 1;
        FUN_00921580(t1014);
        ((void (__cdecl*)(int, unsigned int) throw())&eastl::RBTreeErase)(t1014, (unsigned int)(t1008 + 4));
        int t1022 = *(int*)((char*)t1014 + 20);
        if (t1022 != 0) {
            ((il2c_vc0_s00bad7a0*)t1022)->s1();
        }
        operator delete[]((void *)t1014);
    }
}

struct il2c_vc0_s00bad810 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
};
struct il2c_vc1_s00bad810 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2_s00bad810 {
    virtual void s0(); virtual void s1();
};
struct C_00c86e50_s00bad810 { void FUN_00c86e50(); };
// @ 0x00bad810
void cStarManager::Reset()
{
    char* il2c_e0;
    int t1008 = 0;
    if ((*(int*)&mppAgentsEnd - *(int*)&mppAgents & -4) > 0) {
        do {
            ((il2c_vc0_s00bad810*)(((int)(*(int*)((char*)(((int)(*(volatile int*)&mppAgents))) + t1008*4)))))->s4();
            t1008 = t1008 + 1;
        } while (t1008 < (*(int*)&mppAgentsEnd - *(int*)&mppAgents >> 2));
    }
    int t1021 = 0;
    int t1022 = *(int*)&mppBannersEnd - *(int*)&mppBanners >> 2;
    if (t1022 > 0) {
        do {
            int t1024 = *(int*)((char*)*(int*)&mppBanners + t1021 * 4);
            *(unsigned char*)((char*)t1024 + 60) = 0;
            if (*(int*)((char*)t1024 + 64) != 0) {
                ((C_00c86e50_s00bad810*)*(int*)((char*)t1024 + 64))->FUN_00c86e50();
                int t1029 = *(int*)((char*)t1024 + 64);
                if (t1029 != 0) {
                    *(int*)((char*)t1024 + 64) = 0;
                    ((il2c_vc1_s00bad810*)t1029)->s2();
                }
            }
            t1021 = t1021 + 1;
        } while (t1021 < t1022);
    }
    if (mpHandleTable != 0) {
        int t1035 = *(volatile int*)&mpHandleTable;
        if (t1035 != 0) {
            mpHandleTable = 0;
            ((il2c_vc2_s00bad810*)t1035)->s1();
        }
    }
    il2c_e0 = (char*)this + 80;
    int t1041 = *(int*)(il2c_e0 + 4);
    int t1042 = *(int*)il2c_e0;
    memcpy((void*)t1042, (const void*)t1041, (unsigned int)(*(int*)&mppAgentsEnd - t1041));
    *(int*)&mppAgentsEnd += -(t1041 - t1042 >> 2) * 4;
}

// @ 0x00bad8d0
void cStarManager::Shutdown()
{    IRefCounted* pOld = DAT_016dda8c->mpIdleState;
    if (pOld != nullptr) {
        DAT_016dda8c->mpIdleState = nullptr;
        pOld->Release();
    }

    struct Vec {
        cStarAgentRecord** mpBegin;
        cStarAgentRecord** mpEnd;
        void Erase(cStarAgentRecord** first, cStarAgentRecord** last) {
            memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
            mpEnd -= (int32_t)(last - first);
        }
    };
    ((Vec*)&mppAgents)->Erase(mppAgents, mppAgentsEnd);

    SP::NounManager()->RemoveAllClassNouns((EA::COM::ClassId)0x18eb9d2);
    gCheatStarCount = 0;
}

struct il2c_vc0_s00bad940 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00bad940 {
    virtual void s0();
};
struct il2c_vc2_s00bad940 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0156c63c[];
struct C_00bb9ad0_s00bad940 { void FUN_00bb9ad0(unsigned int); };
struct C_00bb9b00_s00bad940 { void FUN_00bb9b00(unsigned int, unsigned int); };
struct C_00bb9b90_s00bad940 { void FUN_00bb9b90(unsigned int); };
struct C_00bbaa60_s00bad940 { int FUN_00bbaa60(unsigned int); };
// @ 0x00bad940
void cStarManager::LoadFromObject(void* pObject)
{
    int t1008;
    int t1003 = *(int*)((char*)pObject + 124);
    int t1007 = (int)this;
    if (t1003 == 0) {
        t1008 = *(int*)&mpHandleTable;
    } else if (t1003 == (-1)) {
        t1008 = 0;
    } else {
        int t1011 = (unsigned int)t1003 >> 12;
        t1008 = *(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)t1007 + 200)))) + (((int)(t1011 + ((int)(t1011 * 4)))))*4)))) + (((int)(t1003 & 4095)))*4);
    }
    int t1015 = (int)pObject + 16;
    int t1016 = t1008 + 96;
    if (t1015 != t1016) {
        ((eastl::basic_string<wchar_t>*)t1016)->assign((const wchar_t*)*(int*)t1015, (const wchar_t*)*(int*)((char*)t1015 + 4));
    }
    int t1022 = *(int*)((char*)pObject + 72);
    if (t1022 != 0) {
        ((C_00bb9b90_s00bad940*)t1008)->FUN_00bb9b90((unsigned int)(((int)(t1022 + 1284))));
        ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->SetAvatarProfile((SP::cSpeciesProfile_s004d_f2d0*)*(int*)((char*)pObject + 72));
    }
    ((C_00bb9ad0_s00bad940*)t1008)->FUN_00bb9ad0((unsigned int)(((int)(*(int*)((char*)pObject + 164)))));
    ((C_00bb9b00_s00bad940*)t1008)->FUN_00bb9b00(2, 0);
    *(int*)((char*)((int)((C_00bbaa60_s00bad940*)t1008)->FUN_00bbaa60(0)) + 404) = (int)(((int)(*(int*)((char*)pObject + 164))));
    int t1050 = *(int*)&mppThreatsEnd;
    int t1051 = *(int*)&mppThreats;
    if (t1051 != t1050) {
        while (*(int*)t1051 != t1008 && (t1051 = (int)(t1051 + 4), t1051 != t1050)) {
        }
    }
    if (t1051 != *(int*)&mppThreatsEnd) {
        int t1053 = t1051 + 4;
        int t1052 = *(volatile int*)&mppThreatsEnd;
        if ((unsigned int)t1053 < t1052) {
            CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1053, (EA::AutoRefCount<EA::COM::IUnknown32> const *)t1052, (EA::AutoRefCount<EA::COM::IUnknown32> *)t1051);
        }
        *(int*)&mppThreatsEnd += (-4);
        int t1057 = *(volatile int*)&mppThreatsEnd;
        int t1058 = *(int*)t1057;
        if (t1058 != 0) {
            ((il2c_vc0_s00bad940*)t1058)->s1();
        }
    }
    int t1064 = *(int*)&mPad1e0;
    if (t1008 != t1064) {
        if (t1008 != 0) {
            ((il2c_vc1_s00bad940*)t1008)->s0();
        }
        *(int*)&mPad1e0 = t1008;
        if (t1064 != 0) {
            ((il2c_vc2_s00bad940*)t1064)->s1();
        }
    }
    if ((int)pObject != (int)g_0156c63c) {
        ((eastl::basic_string<wchar_t>*)g_0156c63c)->assign((const wchar_t*)*(int*)(char*)pObject, (const wchar_t*)*(int*)((char*)pObject + 4));
    }
    int t1086 = *(int*)((char*)(int)AppModeSpace() + 392);
    *(int*)((char*)t1086 + 88) = (int)(((int)(*(int*)((char*)t1086 + 84))));
    unsigned char t1092 = 1;
    *(unsigned char*)((char*)(((int)(*(int*)((char*)(int)AppModeSpace() + 392)))) + 72) = (unsigned char)t1092;
    *(unsigned char*)((char*)(((int)(*(int*)((char*)(((int)AppModeSpace())) + 392)))) + 73) = (unsigned char)t1092;
}

struct S_00c8b770 { int Get(); };                                        // 0x00c8b770, SPGonzago/SPLinkMissingB.cpp
struct CPlanet { void m(void* a); };                                     // 0x00c70f90, SPGonzago/SmallFunctions.cpp
struct C_00801920 { int Get(); };                                        // 0x00801920, Spui/SPUICursorManager.cpp
float __cdecl FUN_00c84c60(int type, int zone);                          // 0x00c84c60, SPGonzago/SPSolarSystem.cpp

// The part of a planet record that holds its terraforming scores.
struct PlanetScores_00badae0 {
    enum { kTypeT0 = 2 };
    char     pad00[0x28];
    int      mType;                      // +0x28
    uint32_t mFlags;                     // +0x2c
    bool     mbFixedOrbit;               // +0x30
    char     pad31[0x13];
    Vector3  mOrbitPosition;             // +0x44
    char     pad50[0x60];
    float    mAtmosphereScore;           // +0xb0
    float    mTemperatureScore;          // +0xb4
    char     padB8[4];
    KeyVec_s00ba_c830 mAnimals;          // +0xbc
    char     padC8[8];
    KeyVec_s00ba_c830 mPlants;           // +0xd0
    char     padDc[0x15c - 0xdc];
    cBoolVec m15c;                       // +0x15c
    char     pad164[0x170 - 0x164];
    cBoolVec m170;                       // +0x170
    char     pad178[0x194 - 0x178];
    int      m194;                       // +0x194

    bool TestFlag(int bit) const { return ((mFlags >> bit) & 1) != 0; }
    __forceinline void SetTypeT0()
    {
        if (mType != kTypeT0) {
            mType = kTypeT0;
            m194 = 1;
            mAnimals.clear();
            mPlants.clear();
            m15c.EraseAll();
            m170.EraseAll();
        }
    }
};
struct OrbitObject_00badae0 { char pad00[0x44]; Vector3 mOrbitPosition; };

// A score of a planet outside the habitable zone: rounded to halves, chosen at random while it is unset.
static __forceinline float PickScore(float fScore)
{
    if (fScore < 0.0f)
        return (int)Rnd(3) * 0.5f;
    return SseRoundToInt(fScore * 2.0f) * 0.5f;
}

// Sets the temperature score from the planet's distance to its star's habitable zone; planets outside of it become T0.
// @ 0x00badae0
void cStarManager::UpdateVisibility(void* pRecord, void* pStar, void* pOrbitObject, void* pStarRecord, void* pPlanet)
{
    PlanetScores_00badae0* const pScores = (PlanetScores_00badae0*)pRecord;
    if (!pScores->TestFlag(2) && pScores->mType != PlanetScores_00badae0::kTypeT0)
        return;

    float fInner, fOuter, fDistance;
    if (pStarRecord && pPlanet) {
        cStar_s0100_77e0* const pSystem = (cStar_s0100_77e0*)((S_00c8b770*)pStarRecord)->Get();
        fInner = pSystem->FUN_00c84d40(1);
        fOuter = pSystem->FUN_00c84d40(2);
        fDistance = (((CPlanet*)pPlanet)->*(float (CPlanet::*)(int))&CPlanet::m)(1);
    } else if (pStar && !pScores->mbFixedOrbit) {
        const int starType = ((C_00801920*)pStar)->Get();
        fInner = FUN_00c84c60(starType, 1);
        fOuter = FUN_00c84c60(starType, 2);
        if (pOrbitObject)
            fDistance = VectorLength((Vector3_s0040_a9c0 const*)&((OrbitObject_00badae0*)pOrbitObject)->mOrbitPosition);
        else
            fDistance = VectorLength((Vector3_s0040_a9c0 const*)&pScores->mOrbitPosition);
    } else {
        return;
    }

    float fAtmosphere;
    bool bOutside = true;
    if (fDistance < fInner) {
        pScores->mTemperatureScore = 1.0f;
        fAtmosphere = PickScore(pScores->mAtmosphereScore);
    } else if (fDistance > fOuter) {
        pScores->mTemperatureScore = 0.0f;
        fAtmosphere = PickScore(pScores->mAtmosphereScore);
    } else {
        if (pScores->mType != PlanetScores_00badae0::kTypeT0)
            return;
        pScores->mTemperatureScore = 0.5f;
        if (pScores->mAtmosphereScore < 0.0f)
            fAtmosphere = (float)(int)Rnd(2);
        else if (pScores->mAtmosphereScore < 0.5f)
            fAtmosphere = 0.0f;
        else
            fAtmosphere = 1.0f;
        pScores->mAtmosphereScore = fAtmosphere;
        bOutside = false;
    }
    if (bOutside) {
        pScores->mAtmosphereScore = fAtmosphere;
        pScores->SetTypeT0();
    }
}

static __forceinline void SetItemOptions(Obj440* item, cClassInfo& config)
{
    unsigned mask;
    switch (item->m28) {
    case 3:
        mask = 1;
        config.mField14 = 4;
        config.mField18 = 1;
        break;
    case 4:
        mask = 2;
        config.mField14 = 8;
        config.mField18 = 4;
        break;
    case 5:
        config.mField0C = 1;
        config.mField10 = 8;
        config.mField14 = 8;
        config.mField18 = 4;
        config.mField1C = 2;
        return;
    default:
        return;
    }
    _ReadWriteBarrier();
    config.mField1C = mask;
    config.mField10 = mask;
    config.mField0C = 0;
}

// @ 0x00badd10
void cStarManager::UpdateItem(void* pItem, void* pConfig)
{
    if (!SP::PlantSpeciesManager() || !((SpeciesManager*)SP::PlantSpeciesManager())->FUN_006b42e0()->mnSize)
        return;
    Obj440* item = (Obj440*)pItem;
    if (item->mFlags & 8)
        return;
    item->mFlags |= 8;

    typedef void* (__thiscall* FindStar)(cStarManager*, uint32_t);
    void* star = ((FindStar)FUN_00ba6d80)(this, ((cPlanetModel_s00b8_d190*)item)->FUN_00b8d8f0());
    if (((Noun_s00c8_7040*)star)->GetItemInstanceID() & 1) {
        cClassInfo config;
        ((HashTableCtl*)&config)->Reset();
        if (pConfig)
            config = *(cClassInfo*)pConfig;
        SetItemOptions(item, config);
        ((Self440*)this)->FUN_00bad440(item, (Cfg440*)&config);
        ((TwoArrayOwner*)&config)->Free();
    } else if (((SimCivObject_c7_s00b8_dab0*)item)->GetRecordType() >= 2) {
        cClassInfo config;
        ((HashTableCtl*)&config)->Reset();
        if (pConfig)
            config = *(cClassInfo*)pConfig;
        if (((SimCivObject_c7_s00b8_dab0*)item)->GetRecordType() < 5) {
            config.mField0C = 1;
        } else {
            config.mField10 &= ~1u;
            if (!config.mField10) {
                _ReadWriteBarrier();
                config.mField10 |= 2;
            }
            if (!((cStarRecord_s00bb_9af0*)star)->TestFlag(0x100))
                config.mField0C = 1;
        }
        ((Self440*)this)->FUN_00bad440(item, (Cfg440*)&config);
        ((TwoArrayOwner*)&config)->Free();
    } else {
        ((Self440*)this)->FUN_00bad440(item, (Cfg440*)pConfig);
    }
}

// @ 0x00badea0
uint32_t& CivCounterMap::GetCounter(cCivilization* const& pKey)
{
    CivNode_00badea0* pTemp = &mAnchor;
    CivNode_00badea0* pCurrent = mAnchor.mpParent;
    while (pCurrent != nullptr) {
        if (!(pCurrent->mFirst < pKey)) {
            pTemp = pCurrent;
            pCurrent = pCurrent->mpLeft;
        } else {
            pCurrent = pCurrent->mpRight;
        }
    }
    CivIter_00badea0 it(pTemp);
    if (it.mpNode == &mAnchor || pKey < it.mpNode->mFirst) {
        CivIter_00badea0 out;
        CivPair_00badea0 val;
        val.first = pKey;
        DoInsertValue(SetZero_00badea0(val, &out), it, val, CivTag_00badea0());
        it = out;
    }
    return it.mpNode->mSecond;
}

// @ 0x00e04270
void* cSPUIGlobalUI::AsInterface(unsigned id)
{
    void* pRet = 0;
    if (id == 0xee3f516e || (id != 0x0469a812 && id == 0x2f009dd0)) {
        char* p = (char*)this - 0x70;
        pRet = (void*)(p ? this : 0);
    } else if (id == 0x0469a812) {
        return (void*)((char*)this - 0x70);
    }
    return pRet;
}

// @ 0x00e042b0
bool cSPUIGlobalUI::AnyCivSlotUsed()
{
    for (int i = 0; i < 4; ++i) {
        if (*(char*)((char*)this + 0x91 + i * 0xc) != 0)
            return true;
    }
    return false;
}

struct il2c_vc0_s00e042d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s00e042d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc2_s00e042d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual int s31(int, unsigned char);
};
// @ 0x00e042d0
void cSPUIGlobalUI::ShowOptionWindows(int on)
{
    ((il2c_vc0_s00e042d0*)((int)((GlobalUI*)this)->FindWindowByID((void *)105199430)))->s31(1, (int)on);
    ((il2c_vc1_s00e042d0*)((int)((GlobalUI*)this)->FindWindowByID((void *)106079784)))->s31(1, (int)on);
    int t1032 = ((int)((GlobalUI*)this)->FindWindowByID((void *)71837624));
    ((il2c_vc2_s00e042d0*)t1032)->s31(1, (unsigned char)(unsigned char)((int)((unsigned char)on) == 0));
}

// @ 0x00e04330
int __cdecl GetKindName(int type)
{
    switch (type) {
    case 3:  return 0x64bd00a;
    case 10: return 0x64bd00b;
    case 9:  return 0x64bd00c;
    case 11: return 0x64bd00d;
    case 6:  return 0x64bd00e;
    case 0:  return 0x64bd00f;
    case 4:  return 0x64bd010;
    case 7:  return 0x64bd011;
    case 1:  return 0x64bd012;
    case 5:  return 0x64bd013;
    case 8:  return 0x64bd014;
    case 2:  return 0x64bd015;
    default: return 0x64bd016;
    }
}

// @ 0x00e04560
void cSPUIGlobalUICiv_s00e0_43c0::SetMinimapStateFromButton(bool bCommActive)
{
    using EA::UTFWin::IWindow;
    using EA::UTFWinControls::IWinButton;
    IWindow* pRawMap = (IWindow*)((::GlobalUI*)this)->FindWindowByID((void*)(0x562a141));
    IWinButton* pMapButton = pRawMap ? (IWinButton*)pRawMap->AsInterface((EA::COM::InterfaceId)0x8ed27e7a) : 0;
    IWindow* pRawComm = (IWindow*)((::GlobalUI*)this)->FindWindowByID((void*)(0x562a0f7));
    IWinButton* pCommButton = pRawComm ? (IWinButton*)pRawComm->AsInterface((EA::COM::InterfaceId)0x8ed27e7a) : 0;
    IWindow* pCommPanel = (IWindow*)((::GlobalUI*)this)->FindWindowByID((void*)(0x55d626f));
    IWindow* pMapPanel = (IWindow*)((::GlobalUI*)this)->FindWindowByID((void*)(0x46977ff));

    cString text;

    if (!bCommActive && (pMapButton->GetButtonState() & 4) == 0) {
        pCommButton->SetButtonStateFlag(4, false);
        pMapPanel->SetFlag(1, false);
        pCommPanel->SetFlag(1, mbField88);
        text.Load(0xc0152a6d, 0x615ffa7, 0);
    } else {
        pCommButton->SetButtonStateFlag(4, true);
        pMapPanel->SetFlag(1, !bCommActive && mbField88);
        pCommPanel->SetFlag(1, false);
        text.Load(0xc0152a6d, 0x615ffa8, 0);
    }
    SetTooltipText((UIWindowInterface*)pMapButton->AsIWindow(), text.c_str(), (void*)-1, 1);
}

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc2 {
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
    virtual void s10(int, int);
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
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc5 {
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
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc6 {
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
    virtual void s10(int, int);
};
struct il2c_vc7 {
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
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual int s36();
};

struct C_00e012b0 { };

// @ 0x00e046b0
extern "C" void __fastcall FUN_00e046b0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int t1004;
    unsigned char t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1025;
    int t1028;
    int t1034;
    int t1038;
    int t1041;
    int t1042;
    int t1045;
    int t1048;
    int t1049;
    int t1050;
    int t1053;
    int t1057;
    int t1060;
    int t1066;
    t1004 = (int)((int)(self));
    if ((unsigned char)(a20) != (unsigned char)0) {
        t1006 = (unsigned char)((int)1);
        *(unsigned char*)&(a12) = (unsigned char)(t1006);
        *(unsigned char*)&(a4) = (unsigned char)(t1006);
    }
    t1009 = ((int)((::GlobalUI*)(int)((C_00e012b0*)((int)(self))))->FindWindowByID((void*)((unsigned int)((int)80092632))));
    t1010 = (int)(t1009);
    if (t1010 != (int)0) {
        t1013 = (int)(t1010);
        t1016 = (int)((il2c_vc0*)(t1013))->s3((int)((int)(-1898807686)));
        t1017 = (int)(t1016);
    } else {
        t1017 = (int)((int)0);
    }
    t1018 = (int)((int)(a8));
    t1021 = (int)(t1010);
    ((il2c_vc1*)(t1021))->s31((int)((int)2), (int)(t1018));
    t1025 = (int)((int)(a4));
    t1028 = (int)(t1017);
    ((il2c_vc2*)(t1028))->s10((int)((int)4), (int)(t1025));
    t1034 = (int)(t1010);
    ((il2c_vc3*)(t1034))->s36();
    t1038 = (int)(t1004);
    t1041 = ((int)((::GlobalUI*)(int)((C_00e012b0*)(t1038)))->FindWindowByID((void*)((unsigned int)((int)80091984))));
    t1042 = (int)(t1041);
    if (t1042 != (int)0) {
        t1045 = (int)(t1042);
        t1048 = (int)((il2c_vc4*)(t1045))->s3((int)((int)(-1898807686)));
        t1049 = (int)(t1048);
    } else {
        t1049 = (int)((int)0);
    }
    t1050 = (int)((int)(a16));
    t1053 = (int)(t1042);
    ((il2c_vc5*)(t1053))->s31((int)((int)2), (int)(t1050));
    t1057 = (int)((int)(a12));
    t1060 = (int)(t1049);
    ((il2c_vc6*)(t1060))->s10((int)((int)4), (int)(t1057));
    t1066 = (int)(t1042);
    ((il2c_vc7*)(t1066))->s36();
    return;
}

// 0x00e046b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e046b0/s00e046b0.cpp
void cSPUIGlobalUICiv_s00e0_43c0::SetStanceButtonsState(int a0, int a1, int a2, int a3, int a4)
{
    if (a0 != 0) {
        a3 = 1;
        a1 = 1;
    }

    void* w1 = ((::GlobalUI*)this)->FindWindowByID((void*)(0x4c61dd8));
    int icon1 = (int)WGetInt(w1, 0x8ed27e7a);
    WSetMaterial(w1, 2, a1);
    WSetProp((void*)icon1, 4, a1);
    WRefresh(w1);

    void* w2 = ((::GlobalUI*)this)->FindWindowByID((void*)(0x4c61b50));
    int icon2 = (int)WGetInt(w2, 0x8ed27e7a);
    WSetMaterial(w2, 2, a3);
    WSetProp((void*)icon2, 4, a3);
    WRefresh(w2);
    (void)a2;
    (void)a4;
}

// The interface of a progress window (id 0x10edf11).
struct IProgressWindow {
    virtual void AddRef();
    virtual void SetPercent(float percent);   // +0x04
};
static __forceinline EA::UTFWin::IWindow* FindWindow(cSPUIGlobalUICiv_s00e0_43c0* ui, unsigned int id)
{
    return (EA::UTFWin::IWindow*)((::GlobalUI*)ui)->FindWindowByID((void*)id);
}
static __forceinline void FlashButton(cSPUIGlobalUICiv_s00e0_43c0* ui, int message, EA::UTFWin::IWindow* button, CivButtonEntry& entry)
{
    ((void (__thiscall*)(void*, int, void*, CivButtonEntry&))&FlashCivCommButton)(ui, message, button, entry);
}
static __forceinline SPUIStdDrawable* GetStdFill(EA::UTFWin::IWindow* window)
{
    EA::UTFWin::IDrawable* const fill = window->GetFill();
    return fill ? (SPUIStdDrawable*)((EA::COM::IUnknown32*)fill)->AsInterface((EA::COM::InterfaceId)0x53eb526) : 0;
}

// @ 0x00e04770
// Shows the buttons of a civilization the player has met, in its color, with the bar for its kind.
void cSPUIGlobalUICiv_s00e0_43c0::ActivateCommRelPanel(int index)
{
    using EA::UTFWin::IWindow;
    const CivButtonEntry& entry = mButtons[index];
    const unsigned int buttonID = entry.mIconIndex;
    cCivilization* const civ = (cCivilization*)entry.mpCallback;

    IWindow* const mapButton = FindWindow(this, 0x46977ff)->GetChild(buttonID, false);
    IWindow* const commButton = FindWindow(this, 0x55d626f)->GetChild(buttonID, false);
    const unsigned int emptyID = buttonID + 0x323776;
    IWindow* const mapEmpty = FindWindow(this, 0x46977ff)->GetChild(emptyID, false);
    IWindow* const commEmpty = FindWindow(this, 0x55d626f)->GetChild(emptyID, false);
    mapEmpty->SetFlag(1, false);
    commEmpty->SetFlag(1, false);
    mapButton->SetFlag(1, true);
    commButton->SetFlag(1, true);

    const uint32_t color = ColorRGBToU32((const float*)&SP::cSPIdentity::GetIDColor(*(unsigned int*)((char*)civ + 0x40)));
    SPUIStdDrawable* const mapFill = GetStdFill(mapButton);
    mapFill->SetImageColor(0, color);
    mapFill->SetImageColor(2, color);
    SPUIStdDrawable* const commFill = GetStdFill(commButton);
    commFill->SetImageColor(0, color);
    commFill->SetImageColor(2, color);

    const int kind = FUN_00bef920(civ->FUN_00bf0f40());
    IProgressWindow* const bar = (IProgressWindow*)mapButton->GetChild(0x55d5429, true)->AsInterface((EA::COM::InterfaceId)0x10edf11);
    float percent = 100.0f;
    switch (kind) {
        case 1: percent = 0.0f; break;
        case 2: percent = 67.0f; break;
    }
    bar->SetPercent(percent);
}

struct il2c_vc0_s00e04960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc1_s00e04960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc2_s00e04960 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00e04960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc4_s00e04960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc5_s00e04960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc6_s00e04960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc7_s00e04960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc8_s00e04960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual int s31(int, int);
};
struct C_00e012b0_s00e04960 { int FUN_00e012b0(unsigned int); };
// @ 0x00e04960
void cSPUIGlobalUICiv_s00e0_43c0::UpdateButtonState(int index)
{
    int t1006 = (int)this;
    int t1 = (int)index * 2;
    int t1007 = (int)index + t1;
    t1 = *(int*)((char*)t1006 + t1007*4 + 140);
    int t2 = t1007 * 4;
    t1007 = t1006 + t2;
    t2 = t1007 + 140;
    t1007 = (int)((GlobalUI*)((C_00e012b0_s00e04960*)this))->FindWindowByID((void *)74020863);
    int t1014 = t1007;
    t1007 = (int)((il2c_vc0_s00e04960*)t1014)->s60(t1, 0);
    t1014 = t1006;
    int t1020 = t1007;
    t1007 = (int)((GlobalUI*)((C_00e012b0_s00e04960*)t1014))->FindWindowByID((void *)90006127);
    t1014 = t1007;
    t1007 = (int)((il2c_vc1_s00e04960*)t1014)->s60(t1, 0);
    t1014 = *(int*)((char*)t2 + 8);
    if (t1014 != 0) {
        *(int*)((char*)t2 + 8) = 0;
        ((il2c_vc2_s00e04960*)t1014)->s1();
    }
    t1014 = t1020;
    ((il2c_vc3_s00e04960*)t1014)->s31(1, 0);
    ((il2c_vc4_s00e04960*)t1007)->s31(1, 0);
    t1020 = t1006;
    t1007 = t1 + 3290998;
    t1 = (int)((GlobalUI*)((C_00e012b0_s00e04960*)t1020))->FindWindowByID((void *)74020863);
    t1014 = t1;
    t1020 = (int)((il2c_vc5_s00e04960*)t1014)->s60(t1007, 0);
    t1 = t1006;
    t1006 = t1020;
    t1014 = (int)((GlobalUI*)((C_00e012b0_s00e04960*)t1))->FindWindowByID((void *)90006127);
    t1020 = t1014;
    t1 = (int)((il2c_vc6_s00e04960*)t1020)->s60(t1007, 0);
    t1007 = t1;
    t1014 = t1006;
    ((il2c_vc7_s00e04960*)t1014)->s31(1, 1);
    t1006 = t1007;
    ((il2c_vc8_s00e04960*)t1006)->s31(1, 1);
    *(unsigned char*)((char*)t2 + 5) = 0;
}

// @ 0x00e04a50
void __stdcall FlashCivCommButton(int unused1, void* window, int unused3)
{
    (void)unused1;
    (void)unused3;
    if (window != 0)
        WGetInt(window, 0x8ed27e7a);
    void* child = ((void* (__thiscall*)(void*))(*(void***)window)[0x13])(window);
    if (child == 0) {
        SPUIHelpers_SetWindowSPMaterial((UIWindowInterface*)window, (int)L"ui_material_blink -color (2,2,2) -frequency 1 -intensity 1 -func 1 -func_inv 1", 0);
    } else if (WGetInt(child, 0x5234b49) == 0) {
        SPUIHelpers_SetWindowSPMaterial((UIWindowInterface*)window, (int)L"ui_material_blink -color (2,2,2) -frequency 1 -intensity 1 -func 1 -func_inv 1", 0);
    }
}

extern "C" int g_15a4880;
namespace SP { class cCivilization_s00cf_e160; }
class cCivRefTable { public: SP::cCivilization_s00cf_e160* SetField0C(SP::cCivilization_s00cf_e160* civ); };   // 0x00cfe780
extern cCivRefTable* g_169d3c8;
struct cCivMoney_s00e0_4aa0 { void FUN_00bf6fa0(int flag); };       // 0x00bf6fa0
// @ 0x00e04aa0
void cSPUIGlobalUICiv_s00e0_43c0::OnPlayerCivChanged()
{
    cCivMoney_s00e0_4aa0* civ = (cCivMoney_s00e0_4aa0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization();
    if (civ == 0)
        return;

    civ->FUN_00bf6fa0(0);
    const int money = GameTime();
    if (money != g_15a4880)
    {
        g_15a4880 = money;
        void* w = ((::GlobalUI*)this)->FindWindowByID((void*)(0xabcd1001));
        g_169d3c8->SetField0C((SP::cCivilization_s00cf_e160*)civ);

        cString text;
        text.Load(0xc0152a6d, 0x65f79f0, 0);
        SetTooltipText((UIWindowInterface*)w, text.c_str(), (void*)-1, 1);
        WRefresh(w);
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00e04b40 {
    virtual void s0();
};
struct il2c_vc1_s00e04b40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc2_s00e04b40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc3_s00e04b40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc4_s00e04b40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc5_s00e04b40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc6_s00e04b40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00e04b40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc8_s00e04b40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc9_s00e04b40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc10_s00e04b40 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_015a4884[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00e012b0_s00e04b40 { int FUN_00e012b0(unsigned int); };
// @ 0x00e04b40
bool cSPUIGlobalUICiv_s00e0_43c0::Initialize()
{
    char* il2c_r0;
    int t1016, t1024, t1027, t1035, t1038, t1046, t1049, t1057, t1060, t1068, t1069, t1071, t1077, t1081, t1089, t1090, t1105, t1110;
    int t1005 = (int)this;
    int t1006 = (int)((GlobalUI*)((C_00e012b0_s00e04b40*)this))->FindWindowByID((void *)(-1));
    if (t1006 != 0) {
        ((il2c_vc0_s00e04b40*)t1006)->s0();
        if (t1005 != 0) {
            t1016 = t1005 + 112;
        } else {
            t1016 = 0;
        }
        ((il2c_vc1_s00e04b40*)t1006)->s65(t1016);
    }
    t1024 = (int)((GlobalUI*)((C_00e012b0_s00e04b40*)t1005))->FindWindowByID((void *)94722832);
    if (t1024 != 0) {
        if (t1005 != 0) {
            t1027 = t1005 + 112;
        } else {
            t1027 = 0;
        }
        ((il2c_vc2_s00e04b40*)t1024)->s65(t1027);
    }
    t1035 = (int)((GlobalUI*)((C_00e012b0_s00e04b40*)t1005))->FindWindowByID((void *)94722848);
    if (t1035 != 0) {
        if (t1005 != 0) {
            t1038 = t1005 + 112;
        } else {
            t1038 = 0;
        }
        ((il2c_vc3_s00e04b40*)t1035)->s65(t1038);
    }
    t1046 = (int)((GlobalUI*)((C_00e012b0_s00e04b40*)t1005))->FindWindowByID((void *)94722864);
    if (t1046 != 0) {
        if (t1005 != 0) {
            t1049 = t1005 + 112;
        } else {
            t1049 = 0;
        }
        ((il2c_vc4_s00e04b40*)t1046)->s65(t1049);
    }
    t1057 = (int)((GlobalUI*)((C_00e012b0_s00e04b40*)t1005))->FindWindowByID((void *)94722880);
    if (t1057 != 0) {
        if (t1005 != 0) {
            t1060 = t1005 + 112;
        } else {
            t1060 = 0;
        }
        ((il2c_vc5_s00e04b40*)t1057)->s65(t1060);
    }
    t1068 = 0;
    t1069 = ((int)(t1005 + 144));
    do {
        *(int*)((char*)t1069 - 4) = (t1068 + 73752533);
        *(unsigned char*)t1069 = 0;
        *(unsigned char*)((char*)t1069 + 1) = 0;
        _ReadWriteBarrier();
        t1071 = *(int*)((char*)t1069 + 4);
        *(int*)((char*)t1069 + 4) = 0;
        if (t1071 != 0) {
            ((il2c_vc6_s00e04b40*)t1071)->s1();
        }
        t1068 = t1068 + 1;
        t1069 = t1069 + 12;
    } while ((unsigned int)t1068 < 4);
    t1077 = (int)FUN_0067dcc0();
    t1081 = 0;
    il2c_r0 = (char*)t1005 + 116;
    *(int*)il2c_r0 = t1077;
    *(int*)(il2c_r0 + 4) = t1005;
    *(int*)(il2c_r0 + 8) = (int)g_015a4884;
    *(int*)(il2c_r0 + 12) = 3;
    *(int*)(il2c_r0 + 16) = t1081;
    if (*(int*)il2c_r0 != t1081) {
        if (*(int*)(il2c_r0 + 4) != t1081) {
            do {
                ((il2c_vc7_s00e04b40*)t1077)->s9(t1005, *(int*)((char*)t1081 + (int)g_015a4884));
                t1081 = t1081 + 4;
            } while ((unsigned int)t1081 < 12);
        }
    }
    t1089 = 0;
    t1090 = ((int)(t1005 + 144));
    do {
        *(unsigned char*)t1090 = 0;
        ((cSPUIGlobalUICiv_s00e0_43c0*)t1005)->UpdateButtonState((int)t1089);
        t1089 = t1089 + 1;
        t1090 = t1090 + 12;
    } while ((unsigned int)t1089 < 4);
    t1105 = ((int)((il2c_vc8_s00e04b40*)((int)((GlobalUI*)((C_00e012b0_s00e04b40*)t1005))->FindWindowByID((void *)90349815)))->s60(90350298, 1));
    t1110 = (int)&((const SP::cPlanet*)SP::GetActivePlanet())->GetName();
    ((il2c_vc9_s00e04b40*)t1105)->s32(*(int*)t1110);
    if (t1006 != 0) {
        ((il2c_vc10_s00e04b40*)t1006)->s1();
    }
    return true;
}

// @ 0x00e04d10
// Blinks the buttons of a civilization with an unread message and shows how much it likes the player.
namespace Ns00ae9490 { struct SpaceTool { bool MatchesCiv(int civ); }; }   // 0x00ae9f10
void cSPUIGlobalUICiv_s00e0_43c0::UpdateCommRelPanel(int message, int index)
{
    using EA::UTFWin::IWindow;
    using EA::UTFWinControls::IWinButton;
    CivButtonEntry& entry = mButtons[index];
    void* const civ = entry.mpCallback;

    const unsigned int mapID = entry.mIconIndex;
    IWindow* const mapButton = FindWindow(this, 0x46977ff)->GetChild(mapID, false);
    const unsigned int commID = entry.mIconIndex;
    IWindow* const commButton = FindWindow(this, 0x55d626f)->GetChild(commID, false);

    if (*(int*)((char*)civ + 0x2a0) != -1 && !((Ns00ae9490::SpaceTool*)SP::GetCommManager())->MatchesCiv((int)civ)) {
        entry.mbVisible = 1;
        FlashButton(this, message, mapButton, entry);
        FlashButton(this, message, commButton, entry);
    } else if (entry.mbVisible) {
        IWinButton* const map = mapButton ? (IWinButton*)mapButton->AsInterface((EA::COM::InterfaceId)0x8ed27e7a) : 0;
        IWinButton* const comm = commButton ? (IWinButton*)commButton->AsInterface((EA::COM::InterfaceId)0x8ed27e7a) : 0;
        map->SetButtonStateFlag(8, false);
        SPUIHelpers_SetWindowSPMaterial((UIWindowInterface*)map->AsIWindow(), (int)L"ui_material_default", 0);
        comm->SetButtonStateFlag(8, false);
        SPUIHelpers_SetWindowSPMaterial((UIWindowInterface*)comm->AsIWindow(), (int)L"ui_material_default", 0);
        entry.mbVisible = 0;
    }

    IWindow* const mapBar = mapButton->GetChild(0x46adf86, true);
    IWindow* const commBar = commButton->GetChild(0x46adf86, true);
    float percent = GetProgressFloat(civ);
    IProgressWindow* const mapProgress = (IProgressWindow*)mapBar->AsInterface((EA::COM::InterfaceId)0x10edf11);
    IProgressWindow* const commProgress = (IProgressWindow*)commBar->AsInterface((EA::COM::InterfaceId)0x10edf11);
    percent = SseClamp(percent, 0.0f, 100.0f);
    mapProgress->SetPercent(percent);
    commProgress->SetPercent(percent);
}

// The class's three vtables and the two base vtables its teardown puts back.
extern "C" char g_147f394[];                 // 0x0147f394
extern "C" char g_147f384[];                 // 0x0147f384
extern "C" char g_147f368[];                 // 0x0147f368
extern "C" char g_13eb938[];                 // 0x013eb938
extern "C" char g_13ec458[];                 // 0x013ec458

// @ 0x00e04f10
cSPUIGlobalUICiv_s00e0_43c0* cSPUIGlobalUICiv_s00e0_43c0::Destroy()
{
    *(void**)this = g_147f394;
    mvpField68 = g_147f384;
    mvpField70 = g_147f368;

    char* anchor = (char*)this + 0xdc;
    ((WorldMapStorage&)*anchor).DoNukeSubtree(*(eastl::rbtree_node_base**)((char*)anchor + 0xc));

    if (mpFieldC4 != 0)
        mpFieldC4->Release();
    cSPUINewProgressBar* bar = mpProgressBarC0;
    if (bar != 0) {
        int count = --const_cast<volatile int&>(bar->mRefCount);
        if (count == 0) {
            bar->mRefCount = 1;
            _ReadWriteBarrier();
            ((void (__thiscall*)(void*, int))bar->mpVptr[0])(bar, 1);
        }
    }

    CivButtonEntry* e = mButtons + 4;
    int i = 3;
    do {
        --e;
        if (e->mpCallback != 0)
            WRelease(e->mpCallback);
    } while (--i >= 0);

    if (mpField74 != 0) {
        void* handler = mpField74;
        mpField74 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)handler, mpField78, mpField7C, mField80, mField84);
    }

    mvpField70 = g_13eb938;
    mvpField68 = g_13ec458;
    // Retail tails into the base-class destructor, so its result is this function's result.
    return (cSPUIGlobalUICiv_s00e0_43c0*)cSPUIGlobalUI_s00e0_43c0::Destroy();
}

struct il2c_vc0_s00e05000 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00e05000 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_0147f3a4[];
extern "C" unsigned char g_0147f3cc[];
extern "C" unsigned char g_0147f3ec[];
extern "C" unsigned char g_0147f400[];
extern "C" int __fastcall FUN_00572680(char* self, int edx_unused, int a4);
struct C_00810000_s00e05000 { int FUN_00810000(); };
struct cSPUIGlobalUI_s00e0_33d0 { bool Init(int param); };  // SPGonzago/SPUIGlobalUI.cpp
struct C_00e29c80_s00e05000 { void FUN_00e29c80(); };
// @ 0x00e05000
bool cSPUIGlobalUICiv_s00e0_43c0::CreatePanel(int param)
{
    bool t1007;
    int t1024, t1027, t1036, t1043, t1044, t1057, t1058, t1067, t1068;
    if ((unsigned char)((int)((cSPUIGlobalUI_s00e0_33d0*)(int)this)->Init(param)) == (unsigned char)0) {
        t1007 = false;
        return t1007;
    }
    if ((unsigned char)((int)((cSPUIGlobalUICiv_s00e0_43c0*)(int)this)->Initialize()) == (unsigned char)0) {
        t1007 = false;
        return t1007;
    }
    int t1015 = (int)operator new[](56, (char const *)g_0147f400, 0, 0, (char const *)0, 0);
    if (t1015 != 0) {
        t1024 = (int)((cPropertyDoc_s00e2_82d0*)t1015)->Init((void *)((int)((cUILayeredObject_s0093_b6c0*)(int)this)->GetBuffer()), (unsigned int *)g_0147f3ec);
    } else {
        t1024 = 0;
    }
    t1027 = (int)this + 192;
    ((void (__thiscall*)(void*, unsigned int))&FUN_00572680)((void*)t1027, t1024);
    ((C_00e29c80_s00e05000*)*(int*)t1027)->FUN_00e29c80();
    t1036 = (int)operator new[](24, (char const *)g_0147f3cc, 0, 0, (char const *)0, 0);
    if (t1036 != 0) {
        t1043 = ((int)((C_00810000_s00e05000*)t1036)->FUN_00810000());
    } else {
        t1043 = 0;
    }
    t1044 = *(int*)&mpFieldC4;
    if (t1043 != t1044) {
        if (t1043 != 0) {
            ((il2c_vc0_s00e05000*)t1043)->s1();
        }
        *(int*)&mpFieldC4 = t1043;
        if (t1044 != 0) {
            ((il2c_vc1_s00e05000*)t1044)->s2();
        }
    }
    t1057 = *(int*)&mpFieldC4;
    t1058 = (int)((cSPUILayout*)t1057)->Init((wchar_t const *)g_0147f3a4, 1078345984, true, 95787258);
    if ((unsigned char)t1058 != (unsigned char)0) {
        ((cSPUILayout*)(*(int*)&mpFieldC4))->SetVisibility(false);
    }
    t1067 = 0;
    t1068 = (int)this + 200;
    do {
        *(int*)t1068 = 12;
        *(unsigned char*)((char*)this + t1067 + 216) = 0;
        t1067 = t1067 + 1;
        t1068 = t1068 + 4;
    } while (t1067 < 4);
    return true;
}

// The panel as RemovePanel() takes it apart: cSPUIGlobalUICiv with its bases and members typed.
struct CivPanelWinProc { virtual void HandleUIMessage(); };
struct CivPanelWindow {                                  // EA::UTFWin::IWindow
    virtual void AddRef();
    virtual void Release();
    virtual void s008(); virtual void s00c(); virtual void s010(); virtual void s014(); virtual void s018();
    virtual void s01c(); virtual void s020(); virtual void s024(); virtual void s028(); virtual void s02c();
    virtual void s030(); virtual void s034(); virtual void s038(); virtual void s03c(); virtual void s040();
    virtual void s044(); virtual void s048(); virtual void s04c(); virtual void s050(); virtual void s054();
    virtual void s058(); virtual void s05c(); virtual void s060(); virtual void s064(); virtual void s068();
    virtual void s06c(); virtual void s070(); virtual void s074(); virtual void s078(); virtual void s07c();
    virtual void s080(); virtual void s084(); virtual void s088(); virtual void s08c(); virtual void s090();
    virtual void s094(); virtual void s098(); virtual void s09c(); virtual void s0a0(); virtual void s0a4();
    virtual void s0a8(); virtual void s0ac(); virtual void s0b0(); virtual void s0b4(); virtual void s0b8();
    virtual void s0bc(); virtual void s0c0(); virtual void s0c4(); virtual void s0c8(); virtual void s0cc();
    virtual void s0d0(); virtual void s0d4(); virtual void s0d8(); virtual void s0dc(); virtual void s0e0();
    virtual void s0e4(); virtual void s0e8(); virtual void s0ec(); virtual void s0f0(); virtual void s0f4();
    virtual void s0f8(); virtual void s0fc(); virtual void s100(); virtual void s104();
    virtual void AddWinProc(CivPanelWinProc* proc);      // +0x108
};
struct CivPanelRegistration {                            // EA::Messaging::AutoRegistration
    EA::Messaging::Server* mpServer;
    EA::Messaging::IHandler* mpHandler;
    const unsigned int* mpIds;
    unsigned int mCount;
    int mPriority;
    __forceinline void Remove()
    {
        if (mpServer) {
            EA::Messaging::Server* server = mpServer;
            mpServer = 0;
            EA::Messaging::RemoveHandler(server, mpHandler, mpIds, mCount, mPriority);
        }
    }
};
struct CivPanelMap {                                     // eastl::map
    struct Node {
        Node* mpRight;
        Node* mpLeft;
        void* mpParent;
        char mColor;
    };
    unsigned int mCompare;
    Node mAnchor;
    int mnSize;
    __forceinline void clear()
    {
        ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mAnchor.mpParent);
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
        mAnchor.mpRight = &mAnchor;
    }
};
struct Svc28a80 { void Call(); };                        // 0x00e28a80, SPGonzago/SPUIProgressBar.cpp
struct CivPanelProgressBar {                             // cSPUINewProgressBar
    virtual ~CivPanelProgressBar();
    volatile int mnRefCount;
    __forceinline void Shutdown() { ((Svc28a80*)this)->Call(); }
    __forceinline int Release()
    {
        int count = --mnRefCount;
        if (count == 0) {
            mnRefCount = 1;
            delete this;
            return 0;
        }
        return count;
    }
};
struct CivPanelLayout {                                  // cSPUILayout
    virtual void v00();
    virtual void v04();
    virtual void Release();                              // +0x08
};
struct CivPanelWindowRef {                               // EA::AutoRefCount
    CivPanelWindow* mpObject;
    CivPanelWindowRef(CivPanelWindow* window) : mpObject(window) { if (mpObject) mpObject->AddRef(); }
    ~CivPanelWindowRef() { if (mpObject) mpObject->Release(); }
    operator CivPanelWindow*() const { return mpObject; }
};
struct CivPanelBase {
    virtual void v00();
    char mPad04[0x6c];
};
struct CivPanel : CivPanelBase, CivPanelWinProc {
    CivPanelRegistration mRegistration;                  // +0x74
    char mPad88[0xc0 - 0x88];
    CivPanelProgressBar* mpProgressBar;                  // +0xc0
    CivPanelLayout* mpLayout;                            // +0xc4
    char mPadc8[0xdc - 0xc8];
    CivPanelMap mWindowMap;                              // +0xdc
};
extern "C" bool __fastcall FUN_00e03740(char* globalUI, int unusedEdx) throw(...);   // 0x00e03740, the base class's shutdown
static __forceinline CivPanelWindow* FindPanelWindow(CivPanel* panel, int controlId)
{
    return (CivPanelWindow*)((::GlobalUI*)panel)->FindWindowByID((void*)controlId);
}
static __forceinline void HookPanelWindow(CivPanelWindow* window, CivPanel* panel)
{
    if (window)
        window->AddWinProc(panel);
}

// @ 0x00e05120
bool cSPUIGlobalUICiv_s00e0_43c0::RemovePanel()
{
    CivPanel* const panel = (CivPanel*)this;
    panel->mRegistration.Remove();
    CivPanelWindowRef mainWindow(FindPanelWindow(panel, -1));
    HookPanelWindow(mainWindow, panel);
    HookPanelWindow(FindPanelWindow(panel, 0x5a55b10), panel);
    HookPanelWindow(FindPanelWindow(panel, 0x5a55b20), panel);
    HookPanelWindow(FindPanelWindow(panel, 0x5a55b30), panel);
    HookPanelWindow(FindPanelWindow(panel, 0x5a55b40), panel);

    panel->mWindowMap.clear();
    if (panel->mpProgressBar) {
        panel->mpProgressBar->Shutdown();
        if (panel->mpProgressBar) {
            CivPanelProgressBar* bar = panel->mpProgressBar;
            panel->mpProgressBar = 0;
            bar->Release();
        }
    }
    if (panel->mpLayout) {
        ((::cSPUILayout*)panel->mpLayout)->Shutdown(true);
        if (panel->mpLayout) {
            CivPanelLayout* layout = panel->mpLayout;
            panel->mpLayout = 0;
            layout->Release();
        }
    }
    return ((bool (__thiscall*)(void*))&FUN_00e03740)(this);
}

// @ 0x00e052d0
void cSPUIGlobalUICiv::RemoveCivFeedback(cCivilization_s00e0_52d0* pCiv)
{
    cCivIndexMap* pMap = &mCivToIndex;
    cCivIndexMap::Iterator itNode = pMap->FUN_00e5c780((const uint32_t&)pCiv);
    sCivIndexNode* pNode = itNode.mpNode;
    sCivIndexNode* pAnchor = (sCivIndexNode*)&mCivToIndex.mpAnchorLeft;
    if (pNode != pAnchor) {
        uint32_t nIndex = pNode->mnValue;
        ((cSPUIGlobalUICiv_s00e0_43c0*)this)->UpdateButtonState((int32_t)nIndex);
        cIWinProc** ppObject = &mButtons[nIndex].mpObject;
        cIWinProc* pObject = *ppObject;
        if (pObject) {
            *ppObject = 0;
            pObject->Release();
        }
        --pMap->mnSize;
        RBTreeIncrement((RBNode*)pNode);
        eastl::RBTreeErase((eastl::rbtree_node_base*)pNode, (eastl::rbtree_node_base*)pAnchor);
        operator delete[](pNode);
    }

    bool bHasOther = false;
    cCivilization_s00e0_52d0* pPlayer = ((cCivilization_s00e0_52d0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
    sCivilizationList* pCivs = ((cGameNounManager_s00e0_52d0*)SP::NounManager())->GetCivilizationList();
    cCivilization_s00e0_52d0** it = pCivs->mpBegin;
    cCivilization_s00e0_52d0** pEnd = pCivs->mpEnd;
    while (it != pEnd && !bHasOther) {
        cCivilization_s00e0_52d0* pIter = *it;
        if (pIter != pPlayer && pIter != pCiv && !pIter->mbHidden)
            bHasOther = true;
        ++it;
    }
    mbMinimapVisible = (mbMinimapVisible && bHasOther) ? 1 : 0;
    ((cSPUIGlobalUICiv_s00e0_43c0*)this)->SetMinimapStateFromButton(0);
}

struct PartVector_s00e0_53c0 : SimpleVectorU32 {
    uint32_t mAllocator[2];   // +0x0c
    PartVector_s00e0_53c0() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~PartVector_s00e0_53c0() { if (mpBegin && ((int32_t*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};

// @ 0x00e053c0
int32_t GetSuperweaponKind(uint32_t nButtonId)
{
    int32_t nKind = -1;
    cCivilization_s00e0_52d0* pPlayer = ((cCivilization_s00e0_52d0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
    if (!pPlayer)
        return nKind;
    if (nButtonId == 0x5a55b40) {
        switch (((cCivilization*)pPlayer)->FUN_00bf0f40()) {
        case 0: nKind = 2; break;
        case 1: nKind = 8; break;
        case 2: nKind = 5; break;
        }
    } else {
        PartVector_s00e0_53c0 models;
        cTerrainEditor* pTerrain = ((cTerrainEditor*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
        if (pTerrain) {
            SP::W1G2_55::SimpleVectorU32_s555cc0* pModels = (SP::W1G2_55::SimpleVectorU32_s555cc0*)&models;
            SP::W1G2_55::GetPartPropertyVector(pTerrain->mnModel0, pModels);
            SP::W1G2_55::GetPartPropertyVector(pTerrain->mnModel1, pModels);
            SP::W1G2_55::GetPartPropertyVector(pTerrain->mnModel2, pModels);
        }
        uint32_t nCount = models.size();
        for (uint32_t i = 0; i < nCount; ++i) {
            int32_t nModelKind = pPlayer->GetRwTypeKind(models.mpBegin[i]);
            switch (nModelKind) {
            case 3: case 9: case 10: if (nButtonId == 0x5a55b10) nKind = nModelKind; break;
            case 0: case 6: case 11: if (nButtonId == 0x5a55b20) nKind = nModelKind; break;
            case 1: case 4: case 7: if (nButtonId == 0x5a55b30) nKind = nModelKind; break;
            }
            if (nKind != -1)
                break;
        }
    }
    return nKind;
}

// @ 0x00e05530
void cSPUIGlobalUICiv::SuperweaponClick(uint32_t nButtonId)
{
    int32_t nKind = GetSuperweaponKind(nButtonId);
    if (nKind == -1)
        return;
    cCivModeState* pState = ((cCivModeState*)((SP::cSPUIFeedListItem*)CivModeStrategy())->GetWebpageID());
    if (pState->mnSelectedWeapon != nKind) {
        ((cCityInputStrategy*)((cCivModeState*)((SP::cSPUIFeedListItem*)CivModeStrategy())->GetWebpageID()))->EnterWeaponMode(nKind);
        return;
    }
    CivModeStrategy()->ExecuteMessage(0x1b, 0);
}

// @ 0x00e05590
bool __stdcall DrawSuperweaponCooldown(cUIWindow* pButton, cMessage* pMsg)
{
    uint32_t nButtonId = pButton->GetID();
    cCivilization* pPlayer = (cCivilization*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization();
    if (pPlayer) {
        int32_t nKind = GetSuperweaponKind(nButtonId);
        if (nKind != -1 && (unsigned char)pPlayer->SuperweaponOnCooldown(nKind)) {
            pButton->GetRenderable()->Render(0, pButton, pMsg);

            RenderCtx* pCtx = (RenderCtx*)pMsg->mpWindow;
            DSub* pObject = pButton->GetDrawable();
            SPUIStdDrawable* pDrawable = pObject ? (SPUIStdDrawable*)pObject->AsInterface(0x53eb526) : 0;
            const sImageSize* pIcon = (const sImageSize*)pDrawable->GetImageIcon(0);
            if (pIcon) {
                const sUIRect area = *(const sUIRect*)pButton->GetArea();
                const sImageSize::Dims dims = pIcon->mDims;
                sPoint2 half((area.mfRight - area.mfLeft) * 0.5f, (area.mfBottom - area.mfTop) * 0.5f);
                sPoint2 size((float)dims.x, (float)dims.y);
                sPoint2 scale;
                sPoint2 offset;
                pDrawable->GetImageIconScale(&scale.x, 4);
                pDrawable->GetImageIconOffset(&offset.x, 4);
                float fRadiusY = size.y * scale.y * 0.5f;
                float fRadiusX = size.x * scale.x * 0.5f;
                float fRadius = fRadiusX < fRadiusY ? fRadiusX : fRadiusY;
                sBatch2D* pBatch = (sBatch2D*)pCtx->Begin2D(0);
                pBatch->SetColor(0xbf0000ff);
                DrawArc((Batch2D*)pBatch, half.x + offset.x, half.y + offset.y, fRadius, 0xbf0000ff, 0xbf0000ff,
                        gF_015a4894, gF_015a4894 + pPlayer->GetSuperweaponCooldown(nKind) * gF_016a1918, 0, 0.05f);
                pCtx->End2D();
                return true;
            }
        }
    }
    return false;
}

static inline void ResetCivIndexMap(cCivIndexMap* pMap)
{
    sCivIndexNode* pAnchor = (sCivIndexNode*)&pMap->mpAnchorLeft;
    pAnchor->mpRight = 0;
    pAnchor->mpParent = 0;
    pAnchor->mnColor = 0;
    pMap->mpAnchorParent = 0;
    pMap->mbAnchorColor = 0;
    pMap->mnSize = 0;
    pMap->mpAnchorRight = pAnchor;
    pMap->mpAnchorLeft = pAnchor;
}
// @ 0x00e057a0
cSPUIGlobalUICiv::cSPUIGlobalUICiv()
{
    *(volatile uint32_t*)&mnPad74 = 0;
    mnPad78 = 0;
    mnPad7c = 0;
    mnPad80 = 0;
    mnPad84 = 0;
    mbMinimapVisible = 0;
    mbPad89 = 0;
    for (int i = 0; i < 4; ++i)
        mButtons[i].mpObject = 0;
    mfCooldown = 0.0f;
    *(volatile uint32_t*)&mnPadC0 = 0;
    mnPadC4 = 0;
    ResetCivIndexMap(&mCivToIndex);
}


// The terrain cursor's selection: an eastl vector, whose allocator follows the three pointers.
struct SelectionVector : SimpleVectorU32 {
    uint32_t mAllocator[2];     // +0x0c
};

inline void ReleaseRange(uint32_t* first, uint32_t* last) {
    for (; first < last; ++first) {
        if (*first)
            ((cIObject*)*first)->Release();
    }
}

// @ 0x00e05870
void cSPUIGlobalUICiv::SelectStance(int32_t nStance)
{
    SelectionVector selection;
    selection.mpBegin = 0;
    selection.mpEnd = 0;
    selection.mpCapacity = 0;
    SP_GetGameTerrainCursor()->GetSelection(&selection, 0x137e8e0);
    for (uint32_t *it = selection.mpBegin, *itEnd = selection.mpEnd; it != itEnd; ++it) {
        cVehicle* pVehicle;
        if (*it)
            pVehicle = ((cIObject*)*it)->AsVehicle(0x137e8e0);
        else
            pVehicle = 0;
        ((CStub*)pVehicle)->SetStance(nStance, false);
    }
    ReleaseRange(selection.mpBegin, selection.mpEnd);
    FreeSimpleVector(&selection);
}

// @ 0x00e05930
void cSPUIGlobalUICiv::SyncStanceWithSelection(int32_t nStance)
{
    if (!SP_GetGameTerrainCursor()->HasSelection()) {
        SetStanceButtonsState(0, 0, 0, 0, 0);
        return;
    }
    SelectionVector selection;
    selection.mpBegin = 0;
    selection.mpEnd = 0;
    selection.mpCapacity = 0;
    SP_GetGameTerrainCursor()->GetSelection(&selection, 0x137e8e0);
    bool bSetStance = false;
    bool bHasStance0 = false;
    bool bHasStance1 = false;
    if (nStance != -1) {
        bSetStance = true;
        switch (nStance) {
        case 0: bHasStance0 = true; break;
        case 1: bHasStance1 = true; break;
        }
    }
    for (uint32_t *it = selection.mpBegin, *itEnd = selection.mpEnd; it != itEnd; ++it) {
        if (bHasStance0 && bHasStance1)
            break;
        cVehicle* pVehicle = *it ? ((cIObject*)*it)->AsVehicle(0x137e8e0) : 0;
        if (bSetStance) {
            ((CStub*)pVehicle)->SetStance(nStance, false);
        } else {
            switch (pVehicle->mnStance) {
            case 0: bHasStance0 = true; break;
            case 1: bHasStance1 = true; break;
            }
        }
    }
    bool bBoth;
    if (bHasStance0 && bHasStance1)
        bBoth = true;
    else
        bBoth = false;
    SetStanceButtonsState(bHasStance0, 1, bHasStance1, 1, bBoth);
    ReleaseRange(selection.mpBegin, selection.mpEnd);
    FreeSimpleVector(&selection);
}

// ---- helpers for the superweapon tooltip builders (slices s00e052d0) ----
extern wchar_t gEmptyString16[];  // 0x01667bac
void EASTL_allocator_deallocate(void* p);   // 0x00f47380
struct WStr_s0042_92a0 { WStr_s0042_92a0* Append(const unsigned short* first, const unsigned short* last); };  // 0x00429580
struct sString16_s00e0_5ab0 {
    const wchar_t* mpBegin;      // +0x00
    const wchar_t* mpEnd;        // +0x04
    const wchar_t* mpCapacity;   // +0x08
    sString16_s00e0_5ab0() {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    void assign(const wchar_t* pBegin, const wchar_t* pEnd) {   // 0x00423650
        ((eastl::basic_string<wchar_t>*)this)->assign(pBegin, pEnd);
    }
    void append(const wchar_t* pBegin, const wchar_t* pEnd) {   // 0x00429580
        ((WStr_s0042_92a0*)this)->Append((const unsigned short*)pBegin, (const unsigned short*)pEnd);
    }
    void Dtor() {
        if ((((uint32_t)mpCapacity - (uint32_t)mpBegin) & 0xfffffffe) > 2 && mpBegin)
            EASTL_allocator_deallocate((void*)mpBegin);
    }
};
void FormatMoney(double fValue, wchar_t* pBuffer, int32_t nSize, const wchar_t* pFormat, const void* pTag);  // 0x008822e0
int __cdecl CivComm_GetStateIconName(int nType);                  // 0x00e043c0
int __cdecl CivComm_GetStateIconName2(int nType);                 // 0x00e044b0
int __cdecl CivComm_GetStateIconIndex(int nType);                 // 0x00e04450
static inline uint32_t wcslen_s00e0_5ab0(const wchar_t* pString) {
    const wchar_t* pEnd = pString;
    while (*pEnd) ++pEnd;
    return (uint32_t)(pEnd - pString);
}

struct R_s00e05ab0 {
    static int __cdecl FUN_00f47380(...);
};
struct il2c_vc0_s00e05ab0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35();
    virtual int s36();
};
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00e012b0_s00e05ab0 { int FUN_00e012b0(unsigned int); };
// @ 0x00e05ab0
void cSPUIGlobalUICiv::SetButtonTooltip(uint32_t nWindowId, uint32_t nTextA, uint32_t nTextB, int32_t nCount)
{
    int v_l36[4];
    int v_l20[5];
    int t1015;
    int t12;
    int t1004 = (int)((GlobalUI*)((C_00e012b0_s00e05ab0*)this))->FindWindowByID((void *)nWindowId);
    (v_l36[0]) = (int)g_01667bac;
    (v_l36[1]) = (int)g_01667bac;
    (v_l36[2]) = (int)g_01667bae;
    if ((int)nCount > 0) {
        ((SP::cString*)&v_l20)->SP::cString::cString((unsigned int)((-1072354707)), nTextA, (const wchar_t*)0);
        t1015 = (int)((SP::cString*)&v_l20)->c_str();
        int t1018 = t1015;
        if (*(unsigned short*)t1015 != 0) {
            do {
                t1018 = t1018 + 2;
            } while (*(unsigned short*)t1018 != 0);
        }
        t12 = ((int)(t1015 + (((t1018 - t1015) >> 1) * 2)));
        ((eastl::basic_string<wchar_t>*)&v_l36)->assign((const wchar_t*)t1015, (const wchar_t*)t12);
    } else {
        ((SP::cString*)&v_l20)->SP::cString::cString((unsigned int)((-1072354707)), nTextB, (const wchar_t*)0);
        t1015 = (int)((SP::cString*)&v_l20)->c_str();
        int t1030 = t1015;
        if (*(unsigned short*)t1015 != 0) {
            do {
                t1030 = t1030 + 2;
            } while (*(unsigned short*)t1030 != 0);
        }
        t12 = ((int)(t1015 + (((t1030 - t1015) >> 1) * 2)));
        ((eastl::basic_string<wchar_t>*)&v_l36)->assign((const wchar_t*)t1015, (const wchar_t*)t12);
    }
    ((SP::cString*)&v_l20)->SP::cString::~cString();
    int t1042 = (v_l36[0]);
    SetTooltipText((UIWindowInterface *)t1004, (wchar_t const *)t1042, (void *)(-1), (char)1);
    ((il2c_vc0_s00e05ab0*)t1004)->s36();
    if (((((int)((v_l36[2]))) - t1042) & (-2)) > 2) {
        if (t1042 != 0) {
            operator delete[]((void *)t1042);
        }
    }
}

struct cAssetView { void ShowRelationship(int32_t a, int32_t b, bool show); };   // 0x00e35290, defined in SPGonzago/SPUITCCCursorStrategy.cpp
static __forceinline cCivModeState* GetCivModeState()
{
    return (cCivModeState*)((SP::cSPUIFeedListItem*)CivModeStrategy())->GetWebpageID();
}
static __forceinline bool IsGameRunning() { return !(SP::GameTimeManager()->mCachedPauseState & 1); }
static __forceinline bool IsCommButton(int id) { return id >= 0x4655fd5 && id <= 0x4655fd8; }
// @ 0x00e05bb0
// Handles the pointer entering, leaving and clicking the buttons of the civilization stage's interface.
bool cSPUIGlobalUICiv::DoMessage(void* pWindow, cMessage* pMsg)
{
    bool handled = false;
    if (pMsg->mnId == 0x1b) {
        cUIWindow* const pSource = pMsg->mpWindow;
        if (IsCommButton(pSource->GetID())) {
            const int id = pSource->GetID();
            cIWinProc* const pCiv = mButtons[id - 0x4655fd5].mpObject;
            cAssetView* const pView = (cAssetView*)GetCivModeState()->mpRelay;
            pView->ShowRelationship((int32_t)pSource, pCiv->GetCommandId(), true);
        }
    } else if (pMsg->mnId == 0x1c) {
        cUIWindow* const pSource = pMsg->mpWindow;
        if (IsCommButton(pSource->GetID()))
            GetCivModeState()->mpRelay->HideRelationship();
    } else if (pMsg->mnId == 0x287259f6) {
        if (!((cCommScreen*)SP::GetCommManager())->IsActive()) {
            bool attack = false;
            bool defend = false;
            const int button = pMsg->mnParam;
            switch (button) {
            case 0x4c61b50:
            case 0x4c61dd8: {
                if (button == 0x4c61dd8)
                    attack = true;
                else
                    defend = true;
                SetStanceButtonsState(attack, true, defend, true, false);
                int stance = 0;
                if (defend)
                    stance = 1;
                SelectStance(stance);
                break;
            }
            case 0x4655fd5:
            case 0x4655fd6:
            case 0x4655fd7:
            case 0x4655fd8: {
                // The compiler merges the two arms; without them retail's second test of the flag is missing.
                bool running;
                if (button == 0x4655fd5)
                    running = IsGameRunning();
                else
                    running = IsGameRunning();
                if (running) {
                    handled = true;
                    mButtons[pMsg->mnParam - 0x4655fd5].mpObject->FireSelectedCommEvent();
                }
                break;
            }
            case 0x562a141:
                ((cSPUIGlobalUICiv_s00e0_43c0*)this)->SetMinimapStateFromButton(false);
                handled = true;
                break;
            case 0x5a55b10:
            case 0x5a55b20:
            case 0x5a55b30:
            case 0x5a55b40:
                SuperweaponClick(button);
                handled = true;
                break;
            case 0x6453746:
                ((Strat_s00cf_7dc0*)CivModeStrategy())->OnTechLevelUpgradeButtonPress();
                break;
            }
        }
    } else if (pMsg->mnId == 0xd) {
        return ((bool (__thiscall*)(cSPUIGlobalUICiv*, void*, cMessage*))&DrawSuperweaponCooldown)(this, pWindow, pMsg);
    }
    return handled;
}

static inline void AppendText(eastl::wide_string& text, const wchar_t* pText)
{
    text.append(pText, pText + eastl::wide_string::CharStrlen(pText));
}

// @ 0x00e05de0
void UpdateSuperweaponTooltip(cUIWindow* pWindow, uint32_t nRwType)
{
    cCivilization_s00e0_52d0* pPlayer = (cCivilization_s00e0_52d0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization();
    if (!pPlayer)
        return;
    int32_t nLevel = pPlayer->GetSuperweaponLevel(nRwType);
    eastl::wide_string text;
    SP::cString name(0x9a5acf10, (uint32_t)CivComm_GetStateIconName(nRwType), 0);
    AppendText(text, name.c_str());
    float fCost = pPlayer->InteractionScore(nRwType);
    wchar_t buffer[0x40];
    const wchar_t symbol[2] = { 0x268a, 0 };
    FormatMoney(fCost, buffer, 0x40, L"%-F%-p", symbol);
    buffer[0x3f] = 0;
    eastl::wide_string cost;
    cost.sprintf(L" (%ls) - ", buffer);
    text.append(cost.mpBegin, cost.mpEnd);
    if (pPlayer->GetInteractionLevel() < nLevel) {
        uint32_t nText;
        switch (nLevel) {
        case 2: nText = 0x62e9ec2; break;
        case 4: nText = 0x62e9ec6; break;
        case 6: nText = 0x62e9eca; break;
        default: nText = 0x62eabde; break;
        }
        SP::cString string(0xc0152a6d, nText, 0);
        AppendText(text, string.c_str());
    } else {
        SP::cString string(0x9a5acf10, (uint32_t)CivComm_GetStateIconName2(nRwType), 0);
        AppendText(text, string.c_str());
    }
    AppendText(text, L" [");
    SP::cString key(0x841536d5, (uint32_t)CivComm_GetStateIconIndex(nRwType), 0);
    AppendText(text, key.c_str());
    AppendText(text, L"]");
    ShowTooltip(pWindow, text.mpBegin);
}

// @ 0x00e060c0
void cSPUIGlobalUICiv::SyncSuperweaponButton(uint32_t nWindowId, int32_t* pnState, int32_t nIndex)
{
    cCivilization_s00e0_52d0* pPlayer = ((cCivilization_s00e0_52d0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
    if (!pPlayer)
        return;
    cUIWindow* pWindow = ((cUIWindow*)((::GlobalUI*)this)->FindWindowByID((void*)(nWindowId)));
    int32_t nSelected = ((cCivModeState*)((SP::cSPUIFeedListItem*)CivModeStrategy())->GetWebpageID())->mnSelectedWeapon;
    int32_t nKind = GetSuperweaponKind(nWindowId);
    if (nKind != *pnState) {
        *pnState = nKind;
        SetWindowIconFromLayout((UIWindowInterface*)pWindow, (cSPUILayout*)mnPadC4, GetKindName(nKind), -1);
    }
    UpdateSuperweaponTooltip(pWindow, (uint32_t)nKind);
    bool bVisible = (nKind != -1);
    pWindow->SetVisible(1, bVisible);
    pWindow->SetVisible(2, ((::cCivilization*)pPlayer)->CanUseSuperweapon(nKind));
    cUIWindow* pInner = pWindow->FindWindowByID(0x8ed27e7a);
    pInner->SetFlag(4, nSelected == nKind);
    cUIWindow* pNext = ((cUIWindow*)((::GlobalUI*)this)->FindWindowByID((void*)(nWindowId + 1)));
    if (pNext)
        pNext->SetVisible(1, !bVisible);
    if (nKind != -1) {
        unsigned char bCooldown = ((cCivilization*)pPlayer)->SuperweaponOnCooldown(nKind);
        if (bCooldown) {
            pWindow->Invalidate();
            mbCooldownShown[nIndex] = 1;
        } else if (mbCooldownShown[nIndex]) {
            pWindow->Invalidate();
            mbCooldownShown[nIndex] = 0;
        }
    }
}

struct il2c_vc0_s00e06220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10();
};
struct il2c_vc1_s00e06220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, unsigned char);
};
struct C_00ae9390_s00e06220 { int FUN_00ae9390(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bf01e0_s00e06220 { int FUN_00bf01e0(); };
struct C_00e012b0_s00e06220 { int FUN_00e012b0(unsigned int); };
// @ 0x00e06220
void cSPUIGlobalUICiv_s00e0_6220::Update(int32_t nDelta)
{
    int v_l12;
    int v_l8[2];
    int t1086;
    int t1094;
    int t1006 = (int)this;
    *(float*)&m_fCommRelTimer = (float)(((unsigned int)nDelta + *(float*)&m_fCommRelTimer));
    unsigned char t1014 = (unsigned char)((unsigned char)((int)((C_00ae9390_s00e06220*)(int)SP::GetCommManager())->FUN_00ae9390()));
    *(unsigned char*)&(v_l12) = (unsigned char)t1014;
    (v_l8[0]) = 104591740;
    (v_l8[1]) = 104591741;
    int t1015 = 0;
    do {
        int t1018 = (int)((GlobalUI*)((C_00e012b0_s00e06220*)t1006))->FindWindowByID((void *)(((int)(*(int*)((char*)&v_l8 + t1015*4)))));
        if (t1018 != 0) {
            unsigned char t1028 = (unsigned char)((unsigned char)((int)((il2c_vc0_s00e06220*)t1018)->s10()) & (unsigned char)1);
            if (t1028 != t1014) {
                ((il2c_vc1_s00e06220*)t1018)->s31(1, (unsigned char)(unsigned char)((int)t1028 == 0));
            }
        }
        t1015 = t1015 + 1;
    } while (t1015 < 2);
    if (t1014 != *(unsigned char*)&m_bCommScreenActive) {
        (((cSPUIGlobalUICiv_s00e0_43c0*)t1006)->*reinterpret_cast<void (cSPUIGlobalUICiv_s00e0_43c0::*)(unsigned int)>(&cSPUIGlobalUICiv_s00e0_43c0::SetMinimapStateFromButton))(v_l12);
    }
    *(unsigned char*)&m_bCommScreenActive = (unsigned char)t1014;
    int t1042 = 0;
    int t1043 = t1006 + 148;
    do {
        if (*(unsigned char*)((char*)t1043 - 4) != 0) {
            if (*(int*)t1043 != 0) {
                ((cSPUIGlobalUICiv_s00e0_43c0*)t1006)->UpdateCommRelPanel((int)nDelta, (int)t1042);
            }
        }
        t1042 = t1042 + 1;
        t1043 = t1043 + 12;
    } while ((unsigned int)t1042 < 4);
    ((cSPUIGlobalUICiv*)t1006)->SyncSuperweaponButton(94722832, (int *)(((int)(t1006 + 200))), 0);
    ((cSPUIGlobalUICiv*)t1006)->SyncSuperweaponButton(94722848, (int *)(((int)(t1006 + 204))), 1);
    ((cSPUIGlobalUICiv*)t1006)->SyncSuperweaponButton(94722864, (int *)(((int)(t1006 + 208))), 2);
    ((cSPUIGlobalUICiv*)t1006)->SyncSuperweaponButton(94722880, (int *)(((int)(t1006 + 212))), 3);
    ((cSPUIGlobalUICiv_s00e0_43c0*)t1006)->OnPlayerCivChanged();
    int t1077 = (int)((SP::cGameNounManager*)(int)SP::NounManager())->GetPlayerCivilization();
    if (t1077 != 0) {
        int t1082 = (int)((C_00bf01e0_s00e06220*)t1077)->FUN_00bf01e0();
        if (*(int*)((char*)t1077 + 664) >= 3) {
            t1086 = 0;
        } else {
            t1086 = (int)((int(__cdecl*)(...))&FUN_00922bf0)() - t1082;
        }
        ((cSPUIGlobalUICiv*)t1006)->SetButtonTooltip(105109683, 80397253, 105115063, t1086);
        if (*(int*)((char*)t1077 + 664) >= 4) {
            t1094 = 0;
        } else {
            t1094 = (int)SimSingletonAccessor_00befd30() - t1082;
        }
        int t1098 = t1006;
        ((cSPUIGlobalUICiv*)t1098)->SetButtonTooltip(105109722, (unsigned int)((-193190003)), 105115070, t1094);
    }
}

struct il2c_vc0_s00e063d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc1_s00e063d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc2_s00e063d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc3_s00e063d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc4_s00e063d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc5_s00e063d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc6_s00e063d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc7_s00e063d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc8_s00e063d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc9_s00e063d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
};
struct il2c_vc10_s00e063d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35();
    virtual int s36();
};
struct C_00b25fb0_s00e063d0 { int FUN_00b25fb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00e012b0_s00e063d0 { int FUN_00e012b0(unsigned int); };
struct C_00e5c780_s00e063d0 { int FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x00e063d0
void cSPUIGlobalUICiv_s00e0_6220::SetCommScreenVisibility(cCivilization_s00e0_6220* pCiv, bool bOn)
{
    int t1007 = (int)((SP::cGameNounManager*)((C_00b25fb0_s00e063d0*)(int)SP::NounManager()))->GetPlayerCivilization();
    if ((int)pCiv != t1007) {
        int x4;
        int v_l4;
        int t1013 = (int)this + 220;
        t1007 = (int)((C_00e5c780_s00e063d0*)t1013)->FUN_00e5c780((unsigned int)(((int)((int)&v_l4))), (unsigned int)(((int)((int)&x4))));
        if (*(int*)t1007 != ((int)((int)this + 224))) {
            int t1028 = ((int)((int)this + ((int)(((int)(*(int*)((int)&((CivCounterMap*)t1013)->GetCounter(*(cCivilization* const*)&x4))))) * 12))) + 140;
            int t1027 = *(int*)t1028;
            int t1036 = (int)((il2c_vc0_s00e063d0*)((int)((GlobalUI*)((C_00e012b0_s00e063d0*)this))->FindWindowByID((void *)74020863)))->s60(t1027, 0);
            int t1039 = *(int*)t1028;
            int t1048 = (int)((il2c_vc1_s00e063d0*)((int)((GlobalUI*)((C_00e012b0_s00e063d0*)this))->FindWindowByID((void *)90006127)))->s60(t1039, 0);
            ((il2c_vc2_s00e063d0*)t1036)->s7();
            int t1058 = (int)((*(int*)&bOn));
            ((il2c_vc3_s00e063d0*)t1036)->s31(16, t1058);
            ((il2c_vc4_s00e063d0*)t1048)->s31(16, t1058);
            int t1074 = (int)((il2c_vc5_s00e063d0*)t1036)->s3((int)((-1898807686)));
            il2c_vc7_s00e063d0* __restrict rq1 = (il2c_vc7_s00e063d0*)t1074;
            *(int*)&(x4) = ((int)((il2c_vc6_s00e063d0*)t1048)->s3((int)((-1898807686))));
            int t1086 = t1074;
            rq1->s10(4, t1058);
            ((il2c_vc8_s00e063d0*)x4)->s10(4, t1058);
            ((il2c_vc9_s00e063d0*)t1036)->s36();
            t1007 = (int)((il2c_vc10_s00e063d0*)t1048)->s36();
        }
    }
}


// @ 0x00e06560
void cSPUIGlobalUICiv_s00e0_6220::HandleMessage(uint32_t nMessage, void* pData)
{
    switch (nMessage) {
    case kMessageCommCivA:
    case kMessageCommCivB:
        SetCommScreenVisibility(((cCivMessage*)pData)->m_pCiv, nMessage == kMessageCommCivA);
        break;
    case kMessageCommClose:
        ((cSPUIGlobalUICiv*)this)->SyncStanceWithSelection(-1);
        break;
    }
    cSPUIGlobalUI_s00e0_6220::HandleMessage(nMessage, pData);
}

// @ 0x00e065c0
void cSPUIGlobalUICiv_s00e0_6220::InitCommRelPanels()
{
    bool bAny = false;
    cCivilizationList* pList = ((cGameNounManager_s00e0_6220*)SP::NounManager())->GetCivilizationList();
    cCivilization_s00e0_6220** pCiv = pList->m_pBegin;
    cCivilization_s00e0_6220** pCivEnd = pList->m_pEnd;
    if (pCiv != pCivEnd) {
        do {
            cCivilization_s00e0_6220* pCur = *pCiv;
            if (!pCur->m_bNotPlayable && pCur->m_bVisible) {
                AssignCommRelPanel(pCur->m_nPanelIndex, pCur);
                bAny = true;
            }
            ++pCiv;
        } while (pCiv != pCivEnd);

        if (bAny) {
            m_bFlag88 = true;
            ((cSPUIGlobalUICiv_s00e0_43c0*)this)->SetMinimapStateFromButton(0);
        }
    }
}

// @ 0x00e06630
void cSPUIGlobalUICiv_s00e0_6220::AssignFreeCommRelPanel(cCivilization_s00e0_6220* pCiv)
{
    if (mCivToIndex.Find(pCiv).mpNode == &mCivToIndex.m_stHeader) {
        uint32_t nIndex = 0;
        while (nIndex < 4 && m_commRelPanels[nIndex].m_bActive)
            ++nIndex;

        AssignCommRelPanel(nIndex, pCiv);
        pCiv->m_nPanelIndex = nIndex;

        if (nIndex == 0) {
            m_bFlag88 = true;
            ((cSPUIGlobalUICiv_s00e0_43c0*)this)->SetMinimapStateFromButton(0);
        }
    }
}
