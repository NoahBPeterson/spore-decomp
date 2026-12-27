// src/game/SPBake/SPEditorStats.cpp -- migrated from slice(s) s004e88a0, s004e7990, s004e5d00, s004e5050 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorStats.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/eVerbIconCategory.h"
#include "SP/cSPEditorVerbIconData.h"
#include <math.h>
#include "SP/cSpeciesProfile.h"
#include "SP/Accessor.h"
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "SP/SpeciesTuningStandIns.h"
#include "EA/Variant.h"
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
namespace m00432f10 { struct Owner; }
namespace m00432f10 { struct WeightVector; }
namespace m00432f10 { void ApplyOwnerEntries(m00432f10::Owner *, m00432f10::WeightVector *); }
namespace SP { class cSPEditorBlock; }
namespace SP {
struct cSPEditorModel {  // defined in SPBake/SPEditorManipulationUtilities.cpp
    SP::cSPEditorBlock* GetBlock(unsigned int);  // 0x004accb0
}; }
struct OwnPtrV1 {  // defined in SPGonzago/SPBlobShadow.cpp
    OwnPtrV1* Reset();  // 0x0041d870
};
void operator delete[](void*);  // 0x00f47380
struct RawVec8 {  // defined in SPBake/_at_00450000.cpp
    void dealloc();  // 0x0045daf0
};
struct NodeCursor {  // defined in SPGonzago/_at_00420000.cpp
    NodeCursor* Advance();  // 0x00422c50
};
namespace SP { class CapabilityManager {  // defined in SPBake/SPEditorCapabilityManager.cpp
public:
    static uint32_t GetPropIDForAbility(uint32_t abilityID, int level);  // 0x00459370
}; }
struct IPtrVec {  // defined in SPGonzago/_at_00420000.cpp
    void resize(unsigned int);  // 0x00421bf0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct RefVec_s004e_7990;
extern "C" void FillRefVec18(RefVec_s004e_7990*, unsigned int) throw(...);  // 0x004e7990
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
struct EntryOwner;
struct IconVec;
void UpdateEntry6a10(EntryOwner*, IconVec*);  // 0x004e6a10
struct EntryVec_s004e_6c60;
struct RefVec_s004e_6c60;
extern "C" void BuildVerbIcons(EntryVec_s004e_6c60*, RefVec_s004e_6c60*, int) throw(...);  // 0x004e7610
struct VerbObject2;
void AccumulateVerbIconData(VerbObject2*, int*, unsigned int*);  // 0x004e5960
unsigned int GetEditorConfigValue(unsigned int);  // 0x004d1370
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
unsigned int GetPropIDForAbilityHash(unsigned int);  // 0x004e6920
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10
using SP::cSPEditorVerbIconData;

// unnamed retail callees and globals (address in the comment)
// 0x004e8850 is TreeHead::Reset() (defined below; manifest ?Reset@TreeHead@@QAEXXZ), a thiscall on the map
extern "C" char  __cdecl NameCompare(void* key, void* cfg);                     // 0x4bafc0
struct Unknown;  // defined in SPGonzago/SPCommunityEditor.cpp (0x00421eb0)
void* __cdecl QueryA(Unknown** ref);                                            // 0x421eb0

// ---- items of slice s004e5050 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VerbObject {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual bool HasCategory(int key); // +0x1c
};
bool GetPropertyAsKeyInstance(VerbObject* p, int key, int* out); // 0x006a12a0, cdecl
struct RefCounted {                     // EA::RefCounted base: vtbl[1] = Release
    virtual void v0();
    virtual void Release();
};
struct AutoRef {
    void* mp;
    void** Prepare()
    {
        if (mp != 0) {
            void* tmp = mp;
            mp = 0;
            ((RefCounted*)tmp)->Release();
        }
        return &mp;
    }
};
extern "C" char  __cdecl GetPropertyAsKey_006a1250(void* list, uint32_t id, void* out) throw(...);        // 0x6a1250
uint32_t gConfigPropListGroup;
struct Key3 { uint32_t w[3]; };
struct PropList {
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
    virtual void GetPropertyList(uint32_t id, uint32_t req, void** out);   // +0x2c
};
struct RefVecObj {
    uint32_t w[3];
    void Free();                                       // 0x004b5440
};
extern "C" void* __cdecl ReserveAutoRef(void* list, uint32_t id, int* count, void** data); // 0x6a0ae0
struct PtrVector {
    int* mpBegin;                       // +0x0
    int* mpEnd;                         // +0x4
    int  mCapacity;                     // +0x8
};
struct ResMan {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual char GetResource(void* key, void** out, int a, int b, int c, int d); // +0xc
};
struct IconSink {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void AcceptIconRecord(RefVecObj* rec);   // +0x14
};
struct BitSet60 {
    uint32_t mWords[2];
    bool test(uint32_t idx)
    {
        if (idx < 60) {
            uint32_t word = mWords[idx / 32];
            return (word & (1u << (idx % 32))) != 0;
        }
        return false;
    }
};
struct VerbHost {
    char      pad0[0xdc8];
    BitSet60  mDisabled;                // +0xdc8
    bool      IsAvailable();            // 0x44c030
};
extern "C" void* __cdecl FindEditorPropertyLists(void* id) throw(...);                        // 0x5a9050
struct PropListVec {
    void push_back(void* const& ref);                  // 0x004b54b0
};
struct PropertyInt {
};
struct VerbObject2 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual char Lookup(int iconId, int* out);  // +0x24
};
struct VerbIconData {                   // cSPEditorVerbIconData
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void SetId(int id);         // +0x10 (idx 4)
};
struct VerbIconWeightEntry {            // {id, ...}
    int   mId;                          // +0x0
    int   mPad;                         // +0x4
    float mWeight;                      // +0x18
    float mCap;                         // +0x1c
    char  mClamped;                     // +0x4d
};
void* __cdecl NewVerbIconData();
// ---- items of slice s004e5050 end

// unnamed retail callees and globals that name local stubs (address in the comment)

extern "C" char  __cdecl GetPropertyAsKeyInstance(void* list, uint32_t id, void* out); // 0x6a12a0

// ---- items of slice s004e5d00 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PropertyList {
    virtual void AddRef();   // +0
    virtual void Release();  // +4
};
template <class T> struct AutoRefCount {
    T* mp;
    AutoRefCount() : mp(0) {}
    AutoRefCount(T* p) : mp(p) { if (mp) mp->AddRef(); }
    ~AutoRefCount() { if (mp) mp->Release(); }
    T** AsPPVoidParam() { if (mp) { T* t = mp; mp = 0; t->Release(); } return &mp; }
};
struct PropertyManager {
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
    virtual bool GetPropertyList(uint32_t propID, uint32_t groupID, void* out); // +0x2c
};
typedef AutoRefCount<cSPEditorVerbIconData> VerbIconRef;
struct IconVec {                    // eastl::vector<AutoRefCount<cSPEditorVerbIconData>>
    void* mpBegin; void* mpEnd; void* mpCap; uint32_t mAlloc;
    void push_back(const VerbIconRef& r);   // 0x004b54b0
};
struct VerbFlags {
    uint32_t mBits;
    VerbFlags() { mBits = 0; mBits = 0; }
    bool test(uint32_t n) const {
        if (n < 3) {
            uint32_t w = mBits;
            return (w & (1u << (n % 32))) != 0;
        }
        return false;
    }
};
struct AllocTag { AllocTag() {} };
struct sp_vector_allocator {
    uint32_t m[2];
    sp_vector_allocator(const AllocTag&);   // 0x00429360
};
struct IdVec {
    typedef int T;
    int* mpBegin;
    int* mpEnd;
    int* mpCap;
    sp_vector_allocator mAlloc;
    IdVec() : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(AllocTag()) {}
    explicit IdVec(const AllocTag& tag) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(tag) {}
    int* begin() { return mpBegin; }
    int* end() { return mpEnd; }
    ~IdVec() { DoDestroy(mpBegin, mpEnd); DoFree(); }
    static void DoDestroy(int* first, int* last) { for (; first < last; ++first) first->~T(); }
    void DoInsertValue(int* pos, const int& v);
    void DoFree() {                         // 0x00425990
        if (mpBegin) {
            unsigned int n = ((unsigned int)(mpCap - mpBegin)) * sizeof(int);
            (void)n;
            int* p = mpBegin;
            if (*(p - 1)) {
                int* q = p;
                operator delete[](q);
            }
        }
    }
    void push_back(const int& v) {          // 0x00454860
        if (mpEnd < mpCap) {
            int* p = mpEnd++;
            if (p) {
                int* q = p;
                *q = v;
            }
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
template <class It, class T> inline It find(It first, It last, const T& v) {
    while (first != last && *first != v) ++first;
    return first;
}
struct VerbData {                   // per-verb record handed out by the owner
    char pad0[0x1c];
    uint32_t mPropID;               // +0x1c
    uint32_t mGroupID;              // +0x20
    char pad1[0x3e0 - 0x24];
    uint32_t mAbilityA;             // +0x3e0
    uint32_t mAbilityB;             // +0x3e4
    uint32_t GetPropID() const { return mPropID; }
    uint32_t GetGroupID() const { return mGroupID; }
    uint32_t GetAbilityA() const { return mAbilityA; }
    uint32_t GetAbilityB() const { return mAbilityB; }
};
struct VerbOwner {
    int GetCount();                 // 0x004accf0
};
extern "C" bool __cdecl IsCreatureVerbEnabled(VerbHost* self) throw(...);     // 0x004e57f0
struct SpineRefVec {
    void* mBegin;
    void* mEnd;
    void* mCap;
    uint32_t mAlloc[2];                  // allocator storage; vector size is 0x14
    SpineRefVec() { mBegin = 0; mEnd = 0; mCap = 0; }
    ~SpineRefVec();                           // 0x004b5440
};
struct VerbSink {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void Deliver(SpineRefVec* v); // vtable +0x14
};
void BuildVerbCapabilities(IconVec* out, VerbFlags* flags); // 0x004e5d00
// ---- items of slice s004e5d00 end

// ---- items of slice s004e7990 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
void* __cdecl operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line) throw();  // 0x00f473a0 (EASTL_allocator_allocate)
struct IRefObj : SP::cPropertyList {};  // kept: AutoRefCountOut<IRefObj>::GetAddress is the helper at 0x0041d870
template <class T> struct AutoRefCount_s004e_7990 {
    T* mpObject;
    AutoRefCount_s004e_7990(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s004e_7990() { if (mpObject) mpObject->Release(); }
    // Releases any held object and returns the out-param slot (0x0041d870).
    T** GetAddress()
    {
        if (mpObject) {
            T* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
    AutoRefCount_s004e_7990& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
template <class T> struct AutoRefCountOut {
    T* mpObject;
    AutoRefCountOut(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCountOut() { if (mpObject) mpObject->Release(); }
};
namespace SP {
class cSPEditorVerbIconData_s005e_4db0 {  // ctor defined in SPEditors/SPEditorVerbIconData.cpp
public:
    virtual int AddRef();
    virtual int Release();
    virtual void v02();
    virtual void v03();
    virtual void SetIcon(SP::cPropertyList* icon);     // vtable +0x10
    char pad04[0x18 - 4];
    float mValue;                            // +0x18
    char pad1c[0xc4 - 0x1c];
    cSPEditorVerbIconData_s005e_4db0();                 // 0x005e5a70
};
}
void* __cdecl NewVerbIconData()
{
    return new("Editor", 0, 0, 0, 0) SP::cSPEditorVerbIconData_s005e_4db0();
}
struct cSpeciesProfile;
struct VerbAbility {
    char pad[0x130];
    int mVerbType;                           // +0x130
    int GetVerbType() { return mVerbType; }
};
namespace SP {
struct CreatureStats;
class cCreatureDataObj;
class cSPCreatureVerbIconData : public cSPEditorVerbIconData_s005e_4db0 {  // defined in SPEditors/SPEditorVerbIconData.cpp
public:
    char pad0c4[0xd0 - 0xc4];
    cSPCreatureVerbIconData();               // 0x005e5b60
    void Init(const CreatureStats* stats, cCreatureDataObj* data, int index);   // 0x005e5950
};
}
struct RefVec_s004e_7990 {
    AutoRefCount_s004e_7990<SP::cSPEditorVerbIconData_s005e_4db0>* mBegin; // +0
    AutoRefCount_s004e_7990<SP::cSPEditorVerbIconData_s005e_4db0>* mEnd;   // +4
    AutoRefCount_s004e_7990<SP::cSPEditorVerbIconData_s005e_4db0>* mCap;   // +8
    uint32_t mAlloc[2];                          // uninitialised allocator dwords (vector is 0x14 bytes)
    RefVec_s004e_7990() { mBegin = 0; mEnd = 0; mCap = 0; }
    ~RefVec_s004e_7990();                                            // 0x004b5440
    void push_back(const AutoRefCount_s004e_7990<SP::cSPEditorVerbIconData_s005e_4db0>& r);   // 0x004b54b0
    AutoRefCount_s004e_7990<SP::cSPEditorVerbIconData_s005e_4db0>& operator[](int i) { return mBegin[i]; }
};
extern "C" void FillRefVec18(RefVec_s004e_7990* out, uint32_t key) throw(...); // 0x004e7990
struct EditorRig;  // defined below (0x004e7eb0)
extern "C" void BigBuilder2368(EditorRig* rig, RefVec_s004e_7990* out, int arg3, float minValue) throw(...); // 0x004e7eb0
struct VerbSink_s004e_7990 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void Deliver(RefVec_s004e_7990* v); // vtable +0x14
};
struct TreeNode;
struct TreeHead {
    uint32_t        pad0;
    void*           mNext;   // +0x4
    void*           mPrev;   // +0x8
    TreeNode*       mRoot;   // +0xc
    unsigned char   mFlag;   // +0x10
    char            pad1[3];
    int             mCount;  // +0x14

    void Reset();                  // @ 0x004e8850
};
#define HASH_NAME(s) EA::Hash::FNV1_String8(s, 0x811c9dc5, 1)
struct Entry8 { uint32_t a, b; };
struct EntryVec {
    Entry8* mBegin;
    Entry8* mEnd;
    Entry8* mCap;
    uint32_t mAlloc[2];
    EntryVec() { mBegin = 0; mEnd = 0; mCap = 0; }
};
struct EntryOwner {
    char pad[0x18];
    uint32_t mKey;                                        // +0x18
    uint32_t GetKey() { return mKey; }
};
struct EditorRig;
struct AbilityVec {                                       // eastl::vector<ability*>
    VerbAbility** mBegin;
    VerbAbility** mEnd;
    VerbAbility** mCap;
    int size() const { return (int)(mEnd - mBegin); }
    VerbAbility*& operator[](int i) { return mBegin[i]; }
};
struct SpeciesVecInit {
    void* a; void* b; void* c;
    SpeciesVecInit() { a = 0; b = 0; c = 0; }
};
struct cSpeciesProfile {
    uint32_t pad0[0x56c / 4];
    float mBoundsZ;                                       // +0x56c (aabb_origin.z)
    uint32_t pad570[(0x604 - 0x570) / 4];
    uint32_t carnivore_level;                             // +0x604
    uint32_t herbivore_level;                             // +0x608
    uint32_t jump_level;                                  // +0x60c
    uint32_t pad610[(0x6d4 - 0x610) / 4];
    AbilityVec abilities;                                 // +0x6d4
    uint32_t pad6e0[(0x73c - 0x6e0) / 4];
    AbilityVec passiveAbilities;                          // +0x73c
    uint32_t pad748[(0xa18 - 0x748) / 4];
    cSpeciesProfile(SpeciesVecInit* v, int a);            // 0x004d3dd0
    ~cSpeciesProfile();                                   // 0x004d44e0
    bool Update(EditorRig* rig);                          // 0x004d5020
};
int GetVerbCategory(VerbObject* p);                                                // 0x004e58c0
namespace SP { namespace EditorUtils { bool IsDietCategory(SP::eVerbIconCategory id); } }  // 0x004e5910
// ---- items of slice s004e7990 end

// ---- items of slice s004e88a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Key5 {
    int m0, m1, m2, m3, m4;
};
struct NodeAlloc {
    char pad[0x18];
    Key5* Allocate(const Key5* rp); // @ 0x004e8d30
};
struct FreeCtx {
    void FreeNodes(void* p); // @ 0x004e8a30
};
struct RBNode {
    RBNode* mLeft;   // +0
    RBNode* mRight;  // +4
    RBNode* mParent; // +8
    int     mColor;  // +0xc
    int     mKey;    // +0x10
};
namespace foi_4e88a0 {
struct It {
    RBNode* mpNode;
    It(void* anchor);                                     // 0x00566c50
    It(const It& o);                                      // 0x005673e0
    int* operator*() const;                               // 0x00564f50 (&node->mKey)
    bool operator==(const It& o) const { return mpNode == o.mpNode; }
};
}
inline bool KeyLess(int a, int b) { return a < b; }
namespace eastl {
    extern "C" void RBTreeInsert_009216a0(void* node, void* parent, void* header, int side) throw(...); // 0x009216a0
}
void  __fastcall FUN_005673e0(void* dst, int, const void* src);                            // 0x005673e0
void  __fastcall FUN_00422c50(void* it, int);                                              // 0x00422c50
void* __fastcall FUN_004e8980(void* self, int, void* out, RBNode* pos, const Key5* value); // 0x004e8980
struct RBIt_4e8a80 {
    RBNode* mpNode;
    RBIt_4e8a80(const void* node);                        // 0x00566c50
    RBIt_4e8a80(const RBIt_4e8a80& o);                    // 0x005673e0
    RBIt_4e8a80& operator--();                            // 0x00422c50
};
struct RBInsRet_4e8a80 {
    RBIt_4e8a80 first;
    bool second;
    RBInsRet_4e8a80(const RBIt_4e8a80& x, const bool& y) : first(x), second(y) {}
};
struct RBTag_4e8a80 {};
struct RBExtractKey_4e8a80 { const int& operator()(const Key5& v) const { return v.m0; } };
inline bool RBKeyLess_4e8a80(const int& a, const int& b) { return a < b; }
struct RBTree {
    int      pad0;    // +0
    void*    mAnchor; // +4
    void*    mAnchor2;// +8
    RBNode*  mRoot;   // +0xc
    int      pad10;   // +0x10
    int      mCount;  // +0x14

    foi_4e88a0::It LowerBound(const int* key);                                      // @ 0x004e89c0
    int     FindOrInsert(const int* key);                                           // @ 0x004e88a0
    RBIt_4e8a80 InsertUnique(RBIt_4e8a80 pos, const Key5* value, int unused);       // @ 0x004e8a80
    RBIt_4e8a80 InsertNodeV(RBNode* pos, const Key5* value, char flag);              // 0x004e8be0
    RBInsRet_4e8a80 InsertUniqueKeyV(const Key5* value, RBTag_4e8a80 tag);           // 0x004e8da0
    RBInsRet_4e8a80 InsertUniqueKeyW(const Key5* value) { return InsertUniqueKeyV(value, RBTag_4e8a80()); }
};
// ---- items of slice s004e88a0 end

static __forceinline uint32_t Lo(unsigned __int64 x) { return (uint32_t)x; }
struct ListRef004e5050 {
    PropertyList* mp;
    void** Prepare() { if (mp) { PropertyList* t = mp; mp = 0; t->Release(); } return (void**)&mp; }
    void* Get() { return mp; }
    void Rel() { if (mp) mp->Release(); }
};

extern "C" void BuildDispatch6c10(void* owner, VerbSink* sink) throw(...);                  // 0x004e6c10
extern "C" void ConvertOwnerEntries(EntryOwner* owner, VerbSink_s004e_7990* sink) throw(...);  // 0x004e7da0
extern "C" void BuildAndDispatch3(void* a, VerbSink_s004e_7990* sink, int b, float c) throw(...);  // 0x004e87f0

// @ 0x004e5050
Key3* GetVerbIconKeyForModelType(Key3* out, int modelType)
{
    int config = SP::Editor::GetConfigFromModelType(modelType);
    if (config == -1) {
        out->w[0] = Lo(0);
        out->w[1] = 0;
        out->w[2] = 0;
        return out;
    }
    ListRef004e5050 p;
    p.mp = 0;
    ((PropList*)SP::PropertyManager())->GetPropertyList(config, gConfigPropListGroup, p.Prepare());
    if (p.mp != 0) {
        Key3 local;
        local.w[0] = Lo(0);
        local.w[1] = 0;
        local.w[2] = 0;
        if ((unsigned char)GetPropertyAsKey_006a1250(p.Get(), 0x4aa3989, &local)) {
            *out = local;
            p.Rel();
            return out;
        }
    }
    out->w[0] = Lo(0);
    out->w[1] = 0;
    out->w[2] = 0;
    p.Rel();
    return out;
}

// @ 0x004e5180
extern "C" bool ComputeCategoryRankImageMap(RBTree* self, int modelType) throw(...)
{
    struct H {
        static __forceinline PropertyList* Get(AutoRefCount<PropertyList>& r) { return r.mp; }
    };
    struct K3z {
        uint32_t w[3];
        __forceinline K3z() { w[0] = 0; w[1] = 0; w[2] = 0; }
    };
    struct Rec {
        int rank;
        K3z k;
        __forceinline Rec() : rank(0) {}
    };
    Key3 key;
    GetVerbIconKeyForModelType(&key, modelType);
    if (key.w[0] != 0) {
        ((TreeHead*)self)->Reset();
        AutoRefCount<PropertyList> configProps;
        ((PropList*)SP::PropertyManager())->GetPropertyList(key.w[0], key.w[2], (void**)configProps.AsPPVoidParam());
        int numModels = 0;
        unsigned char ok = 0;
        Key3* modelArray;
        ok = (unsigned char)ReserveAutoRef(H::Get(configProps), 0x4aa3838, &numModels, (void**)&modelArray);
        if (numModels > 0 && ok) {
            int rank = 0;
            for (int i = 0; i < numModels; ++i) {
                AutoRefCount<PropertyList> pList;
                ((PropList*)SP::PropertyManager())->GetPropertyList(modelArray[i].w[0], 0xaf028f41, (void**)pList.AsPPVoidParam());
                unsigned int imgKey;
                SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)pList.mp, 0x6286814, &imgKey);
                Key3 categoryKey;
                categoryKey.w[0] = 0;
                categoryKey.w[1] = 0;
                categoryKey.w[2] = 0;
                GetPropertyAsKey_006a1250(pList.mp, 0x4a20fe7, &categoryKey);
                categoryKey.w[2] = 0x40464100;
                categoryKey.w[1] = 0x510a95b;
                int nAbilities = 0;
                Key3* abilityKeys;
                ReserveAutoRef(pList.mp, 0x4a20feb, &nAbilities, (void**)&abilityKeys);
                for (int j = 0; j < nAbilities; ++j) {
                    Rec rec;
                    rec.rank = rank;
                    rec.k.w[0] = categoryKey.w[0];
                    rec.k.w[1] = categoryKey.w[1];
                    rec.k.w[2] = categoryKey.w[2];
                    int entry = abilityKeys[j].w[0];
                    *(Rec*)self->FindOrInsert(&entry) = rec;
                    ++rank;
                }
            }
        }
        return true;
    }
    return false;
}

// @ 0x004e5410
extern "C" char ComputeVerbIconData(Key3 key, uint32_t verbId, int* host, float rate) throw(...)
{
    struct LocalRef;
    struct H {
        static __forceinline ResMan* GetRM() { return (ResMan*)SP::ResourceManager(); }
        static __forceinline void* ResetRef(void* p) { return ((OwnPtrV1*)p)->Reset(); }
    };
    struct LocalRef {
        void* mp;
        __forceinline LocalRef() { mp = 0; }
        __forceinline ~LocalRef() { if (mp != 0) ((RefCounted*)mp)->Release(); }
        __forceinline void** Prepare()
        {
            if (mp != 0) {
                void* tmp = mp;
                mp = 0;
                ((RefCounted*)tmp)->Release();
            }
            return &mp;
        }
    };
    switch ((int)verbId) {
    // --- named-icon path: match the config name, then build by id -------------
    case 0x4178b8e8:
    case 0x372e2c04:
    case 0x65672ade:
    case (int)0x9ea3031a:
    case (int)0xccc35c46:
    {
        LocalRef cfg;
        if ((unsigned char)NameCompare(&key, H::ResetRef(&cfg))) {
            int param = GetEditorConfigValue((int)verbId);
            BuildAndDispatch3(cfg.mp, (VerbSink_s004e_7990*)host, param, rate);
            return 1;
        }
        break;
    }
    // --- resource path (Emit7da0), most verb ids ------------------------------
    case 0x1a4e0708:
    case (int)0xc0b74287:
    case 0x2a5147a9:
    case 0x1f2a25b6:
    case 0x2090a11b:
    case 0x441cd3e6:
    case 0x449c040f:
    case 0x7d433fad:
    case (int)0x8f963dcb:
    case (int)0x9ad7d4aa:
    case (int)0xbc1041e6:
    case (int)0xc15695da:
    case (int)0xf670aa43:
    {
        LocalRef res;
        if (!(unsigned char)H::GetRM()->GetResource(&key, res.Prepare(), 0, 0, 0, 0)) {
            return 0;
        }
        int iface = (int)QueryA((Unknown**)&res.mp);
        if (iface == 0) {
            return 0;
        }
        ConvertOwnerEntries((EntryOwner*)iface, (VerbSink_s004e_7990*)host);
        return 1;
        break;
    }
    // --- resource path (Emit6c10) --------------------------------------------
    case (int)0xdfad9f51:
    {
        LocalRef res;
        if (!(unsigned char)H::GetRM()->GetResource(&key, res.Prepare(), 0, 0, 0, 0)) {
            return 0;
        }
        int iface = (int)QueryA((Unknown**)&res.mp);
        if (iface == 0) {
            return 0;
        }
        BuildDispatch6c10((void*)iface, (VerbSink*)host);
        ScratchSlots<5>();
        return 1;
        break;
    }
    // --- default: emit a plain {id,0,0} record --------------------------------
    default:
    {
        uint32_t slack[2];
        RefVecObj rec;
        rec.w[0] = 0;
        rec.w[1] = 0;
        rec.w[2] = 0;
        FillRefVec18((RefVec_s004e_7990*)&rec, (int)verbId);
        ((IconSink*)host)->AcceptIconRecord(&rec);
        rec.Free();
        break;
    }
    }
    return 0;
}

// @ 0x004e57f0
extern "C" bool IsCreatureVerbEnabled(VerbHost* self) throw(...)
{
    if (self && self->IsAvailable() && !self->mDisabled.test(1) && !self->mDisabled.test(2))
        return true;
    else
        return false;
}

// @ 0x004e58c0
int GetVerbCategory(VerbObject* p)
{
    if (p->HasCategory(0x4abbb0d)) {
        int local = 0;
        if (SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)p, 0x4abbb0d, (unsigned int*)&local))
            return local;
    }
    return 0;
}
struct VerbObject;
int GetVerbCategory(VerbObject *);
namespace SP { namespace EditorUtils { bool IsDietCategory(SP::eVerbIconCategory); } }
unsigned int GetPropIDForAbilityHash(unsigned int);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// @ 0x004e5910
namespace SP {
namespace EditorUtils {
bool IsDietCategory(SP::eVerbIconCategory id)
{
    return (id == (int)0xa28a67e8 || id == 0x2dfb4f9f || id == (int)0xdfa0d6bf ||
            id == (int)0xd9bcb9f0 || id == 0x521a15d5);
}
}
}  // namespace SP::EditorUtils

#pragma optimize("y", off)
struct il2c_vc0_s004e5960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(int);
};
struct il2c_vc1_s004e5960 {
    enum { il2c_ecxfirst_s004e5960 = 1 };
    virtual void s0();
};
struct il2c_w1_s004e5960 { il2c_vc1_s004e5960* p; __forceinline void c_s004e5960() { p->s0(); } };
struct il2c_vc2_s004e5960 {
    enum { il2c_ecxfirst_s004e5960 = 1 };
    virtual void s0(); virtual void s1();
};
struct il2c_w2_s004e5960 { il2c_vc2_s004e5960* p; __forceinline void c_s004e5960() { p->s1(); } };
struct il2c_vc3_s004e5960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
extern "C" unsigned char g_013eb430[];
struct C_004b54b0_s004e5960 { void FUN_004b54b0(unsigned int); };
template<class T> __forceinline T il2c_k_s004e5960(T v) { return v; }
// @ 0x004e5960
void AccumulateVerbIconData(VerbObject2* host, int* existing, uint32_t* flags)
{
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l60_b;
    int v_l56_d;
    int v_l52_i;
    int v_l48_i;
    int v_l44;
    int v_l40_w;
    int v_l36;
    int v_l72_e;
    int v_l68_6;
    int v_l64;
    int v_l88;
    int dead_0_12[2];
    int v_l76;
    int v_l120_13;
    int v_l116_24;
    int v_l112;
    int v_l108_38;
    int v_l104_26;
    int v_l100_25;
    int v_l96_g;
    int dead_1;
    v_l8 = *(int*)((char*)host + 8);
    v_l12_40 = (int)FindEditorPropertyLists((void*)v_l8);
    if (v_l12_40 != 0) {
        v_l20_q = 0;
        v_l16_i = (int)((int)(*(int*)((char*)v_l12_40 + 4) - *(int*)(char*)v_l12_40) >> 2);
        for (; v_l20_q < v_l16_i; v_l20_q = v_l20_q + 1) {
            v_l60_b = (int)(*(int*)(char*)v_l12_40 + (v_l20_q << 2));
            v_l24 = *(int*)(char*)v_l60_b;
            v_l28_g = (int)GetVerbCategory((VerbObject *)v_l24);
            if ((int)(unsigned char)(int)SP::EditorUtils::IsDietCategory((SP::eVerbIconCategory)v_l28_g) == 0) {
                v_l36 = 0;
                v_l44 = 0;
                v_l40_w = (int)((int)(*(int*)((char*)existing + 4) - *(int*)(char*)existing) >> 2);
                for (; v_l44 < v_l40_w; v_l44 = v_l44 + 1) {
                    v_l64 = (int)(*(int*)(char*)existing + (v_l44 << 2));
                    v_l68_6 = *(int*)(char*)v_l64;
                    v_l72_e = *(int*)((char*)v_l68_6 + 192);
                    if (v_l72_e == v_l24) {
                        v_l76 = (int)(*(int*)(char*)existing + (v_l44 << 2));
                        v_l36 = *(int*)(char*)v_l76;
                    }
                }
                if (v_l36 == 0) {
                    v_l52_i = (int)operator new[](196, (char const *)g_013eb430, 0, 0, (char const *)0, 0);
                    if (v_l52_i != 0) {
                        v_l96_g = (int)&((SP::cSPEditorVerbIconData_s005e_4db0*)v_l52_i)->SP::cSPEditorVerbIconData_s005e_4db0::cSPEditorVerbIconData_s005e_4db0();
                    } else {
                        v_l96_g = 0;
                    }
                    v_l36 = v_l96_g;
                    ((il2c_vc0_s004e5960*)v_l36)->s4(v_l24);
                    *(float*)((char*)v_l36 + 24) = (float)(0.0f);
                    v_l56_d = v_l36;
                    if (v_l56_d != 0) {
                        ((il2c_w1_s004e5960*)&v_l56_d)->c_s004e5960();
                    }
                    ((C_004b54b0_s004e5960*)existing)->FUN_004b54b0((unsigned int)&v_l56_d);
                    if (v_l56_d != 0) {
                        ((il2c_w2_s004e5960*)&v_l56_d)->c_s004e5960();
                    }
                }
                v_l32_p = (int)GetPropIDForAbilityHash((unsigned int)((unsigned int)*(int*)((char*)v_l24 + 8)));
                if (v_l32_p != 0) {
                    v_l48_i = 0;
                    if ((int)host != 0) {
                        if ((int)(unsigned char)((il2c_vc3_s004e5960*)host)->s9(v_l32_p, (int)&v_l88) != 0) {
                            if ((int)*(unsigned short*)((char*)v_l88 + 18) == 9) {
                                v_l48_i = *(int*)(char*)(int)((EA::Variant*)v_l88)->GetInt();
                            }
                        }
                    }
                    *(float*)((char*)v_l36 + 24) = (float)((float)v_l48_i + *(float*)((char*)v_l36 + 24));
                    if ((int)*(unsigned char*)((char*)v_l36 + 77) != 0) {
                        if (*(float*)((char*)v_l36 + 24) > *(float*)((char*)v_l36 + 28)) {
                            *(float*)((char*)v_l36 + 24) = *(float*)((char*)v_l36 + 28);
                        }
                    }
                }
            } else {
                if (v_l28_g == -543107393) {
                    if (il2c_k_s004e5960((unsigned int)0) < (unsigned int)3) {
                        if (il2c_k_s004e5960(1) != 0) {
                            v_l100_25 = (int)flags;
                            *(int*)(char*)v_l100_25 = (int)((int)(1 << (int)(unsigned int)(il2c_k_s004e5960((unsigned int)0) % (unsigned int)32)) | *(int*)(char*)v_l100_25);
                        } else {
                            v_l104_26 = (int)flags;
                            *(int*)(char*)v_l104_26 = (int)((int)~(int)(1 << (int)(unsigned int)(il2c_k_s004e5960((unsigned int)0) % (unsigned int)32)) & *(int*)(char*)v_l104_26);
                        }
                    }
                } else {
                    if (v_l28_g == -641943056) {
                        if (il2c_k_s004e5960((unsigned int)1) < (unsigned int)3) {
                            if (il2c_k_s004e5960(1) != 0) {
                                v_l108_38 = (int)flags;
                                *(int*)(char*)v_l108_38 = (int)((int)(1 << (int)(unsigned int)(il2c_k_s004e5960((unsigned int)1) % (unsigned int)32)) | *(int*)(char*)v_l108_38);
                            } else {
                                v_l112 = (int)flags;
                                *(int*)(char*)v_l112 = (int)((int)~(int)(1 << (int)(unsigned int)(il2c_k_s004e5960((unsigned int)1) % (unsigned int)32)) & *(int*)(char*)v_l112);
                            }
                        }
                    } else {
                        if (v_l28_g == 1377441237) {
                            if (il2c_k_s004e5960((unsigned int)2) < (unsigned int)3) {
                                if (il2c_k_s004e5960(1) != 0) {
                                    v_l116_24 = (int)flags;
                                    *(int*)(char*)v_l116_24 = (int)((int)(1 << (int)(unsigned int)(il2c_k_s004e5960((unsigned int)2) % (unsigned int)32)) | *(int*)(char*)v_l116_24);
                                } else {
                                    v_l120_13 = (int)flags;
                                    *(int*)(char*)v_l120_13 = (int)((int)~(int)(1 << (int)(unsigned int)(il2c_k_s004e5960((unsigned int)2) % (unsigned int)32)) & *(int*)(char*)v_l120_13);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}
#pragma optimize("", on)

// @ 0x004e6720
void Collect6720(VerbOwner* owner, IconVec* out)
{
    VerbFlags flags;
    IdVec seen((AllocTag()));
    for (int i = 0, n = owner->GetCount(); i < n; ++i) {
        int verb = ((int)((SP::cSPEditorModel*)owner)->GetBlock(i));
        if (find(seen.begin(), seen.end(), verb) != seen.end())
            continue;
        if (IsCreatureVerbEnabled((VerbHost*)verb)) {
            seen.push_back(verb);
            if (((VerbData*)verb)->GetAbilityA() != 0)
                seen.push_back(((VerbData*)verb)->GetAbilityA());
            else if (((VerbData*)verb)->GetAbilityB() != 0)
                seen.push_back(((VerbData*)verb)->GetAbilityB());
            AutoRefCount<SP::cPropertyList> pl;
            SP::PropertyManager()->GetPropertyList(((VerbData*)verb)->GetPropID(), ((VerbData*)verb)->GetGroupID(), pl.AsPPVoidParam());
            AccumulateVerbIconData((VerbObject2*)pl.mp, (int*)out, (unsigned int*)&flags);
        }
    }
    BuildVerbCapabilities(out, &flags);
}

// @ 0x004e6920
uint32_t GetPropIDForAbilityHash(uint32_t id)
{
    switch (id) {
    case 0xab97cd36: return 0x66783b4;
    case 0x91c3bf70: return 0x11b79302;
    case 0x9052db45: return 0x4d18efd;
    case 0x8a30ddc4: return 0x11b79a71;
    case 0xefd1720c: return 0x11b79a72;
    case 0x2d94dcd7: return 0x32f92e6;
    case 0xb40fb63b: return 0x11b79a75;
    case 0x6701d2bb: return 0x11b79a76;
    case 0x2b2d090b: return 0x11b79a77;
    case 0x2bfee57a: return 0xb3e30313;
    }
    return 0;
}

// @ 0x004e6c10
extern "C" void BuildDispatch6c10(void* owner, VerbSink* sink) throw(...)
{
    if (owner != 0) {
        SpineRefVec vec;
        UpdateEntry6a10((EntryOwner*)owner, (IconVec*)&vec);
        sink->Deliver(&vec);
        // Preserve the unused inline-helper frame storage.
        ScratchSlots<6>();
    }
}

// Declarations the functions below use (from _at_004e0000.cpp).
extern float g_015da588;

extern float g_015da58c;

extern float g_015da590;

// @ 0x004e7460
void ScaleColorForKind(int kind, float r, float g, float b, float* pR, float* pG, float* pB)
{
    *pR = 1.0f;
    *pG = 1.0f;
    *pB = 1.0f;

    if (kind == 0) {
        *pR = *pR * 10.0f + r * 20.0f;
        *pG = *pG * 150.0f + g * 300.0f;
        *pB = *pB * 5.0f + b * 20.0f;
    }
    if (kind == 1) {
        *pR = *pR * 15.0f + r * 30.0f;
        *pG = *pG * 200.0f + g * 400.0f;
        *pB = *pB * 5.0f + b * 20.0f;
    }
    if (kind == 2) {
        *pR = *pR * 10.0f + r * 20.0f;
        *pG = *pG * 150.0f + g * 300.0f;
        *pB = *pB * 10.0f + b * 40.0f;
    }
}

// @ 0x004e7990
extern "C" void FillRefVec18(RefVec_s004e_7990* out, uint32_t key) throw(...)
{
    uint32_t hash = 0;
    switch ((int)key) {
    case 0x7d433fad: hash = HASH_NAME("Vehicle_MilitaryLand"); break;
    case 0x8f963dcb: hash = HASH_NAME("Vehicle_MilitarySea"); break;
    case 0x441cd3e6: hash = HASH_NAME("Vehicle_MilitaryAir"); break;
    case 0xf670aa43: hash = HASH_NAME("Vehicle_EconomicLand"); break;
    case 0x2a5147a9: hash = HASH_NAME("Vehicle_EconomicSea"); break;
    case 0x1a4e0708: hash = HASH_NAME("Vehicle_EconomicAir"); break;
    case 0x9ad7d4aa: hash = HASH_NAME("Vehicle_ReligiousLand"); break;
    case 0x1f2a25b6: hash = HASH_NAME("Vehicle_ReligiousSea"); break;
    case 0x449c040f: hash = HASH_NAME("Vehicle_ReligiousAir"); break;
    case 0xbc1041e6: hash = HASH_NAME("Vehicle_ColonyLand"); break;
    case 0xc15695da: hash = HASH_NAME("Vehicle_ColonySea"); break;
    case 0x2090a11b: hash = HASH_NAME("Vehicle_ColonyAir"); break;
    case 0x98e03c0d: hash = HASH_NAME("Vehicle_UFO"); break;
    case 0x99e92f05: hash = HASH_NAME("Building_CityHall"); break;
    case 0x4e3f7777: hash = HASH_NAME("Building_House"); break;
    case 0x47c10953: hash = HASH_NAME("Building_Factory"); break;
    case 0x72c49181: hash = HASH_NAME("Building_Entertainment"); break;
    }
    if (hash != 0) {
        AutoRefCount_s004e_7990<SP::cPropertyList> k(0);
        SP::PropertyManager()->GetPropertyList(hash, 0x1b68db4, k.GetAddress());
        SP::cSPEditorVerbIconData_s005e_4db0* info = new("Editor", 0, 0, 0, 0) SP::cSPEditorVerbIconData_s005e_4db0();
        info->SetIcon(k.mpObject);
        ScratchSlots<2>();
        out->push_back(AutoRefCount_s004e_7990<SP::cSPEditorVerbIconData_s005e_4db0>(info));
    }
}

// @ 0x004e7da0
extern "C" void ConvertOwnerEntries(EntryOwner* owner, VerbSink_s004e_7990* sink) throw(...)
{    if (owner) {
        struct LocalEntryVec : EntryVec {
            __forceinline ~LocalEntryVec() {
                for (Entry8* p = mBegin; p < mEnd; p++) {
                }
                ScratchSlots<3>();
                ((RawVec8*)this)->dealloc();
            }
        } entries;
        m00432f10::ApplyOwnerEntries((m00432f10::Owner *)owner, (m00432f10::WeightVector *)&entries);
        ScratchSlots<1>();
        RefVec_s004e_7990 z;
        BuildVerbIcons((EntryVec_s004e_6c60*)&entries, (RefVec_s004e_6c60*)&z, owner->GetKey());
        sink->Deliver(&z);
        ScratchSlots<5>();
    }}

// Declarations the functions below use (from _at_004e0000.cpp).
struct EntryOwner_s004e_7990 {
    char pad[0x18];
    uint32_t mKey;                                        // +0x18
    uint32_t GetKey() { return mKey; }
};

// @ 0x004e7e50
void BuildAndDispatch18(void* owner, VerbSink_s004e_7990* sink)
{
    uint32_t scratch[1];
    RefVec_s004e_7990 vec;
    FillRefVec18((RefVec_s004e_7990*)&vec, ((EntryOwner_s004e_7990*)owner)->GetKey());
    ScratchSlots<5>();
    sink->Deliver(&vec);
}

// @ 0x004e7eb0
extern "C" void BigBuilder2368(EditorRig* rig, RefVec_s004e_7990* out, int arg3, float minValue) throw(...)
{
    struct PtrSlot {
        VerbAbility* p;
        __forceinline VerbAbility* get() { return p; }
    };
    struct H {
        static __forceinline SP::cPropertyList** Addr(AutoRefCountOut<IRefObj>& r) { return (SP::cPropertyList**)((OwnPtrV1*)&r)->Reset(); }  // 0x0041d870
    };
    if (rig) {
        cSpeciesProfile profile((SpeciesVecInit*)&EA::ResourceMan::Key(0, 0, 0), 0);
        profile.Update(rig);
        int maxValue = profile.passiveAbilities.size() + profile.abilities.size();
        uint32_t m = SP::CapabilityManager::GetPropIDForAbility(0x31c3e5b2, 0);
        AutoRefCountOut<IRefObj> g(0);
        if (m != 0) {
            SP::PropertyManager()->GetPropertyList(m, 0xdd91ac58, H::Addr(g));
        }
        float mul = GetSkinLevelValue(arg3);
        ((IPtrVec*)out)->resize(maxValue + 3);
        ScratchSlots<3>();
        SP::cSPEditorVerbIconData_s005e_4db0* ids = new("Editor", 0, 0, 0, 0) SP::cSPEditorVerbIconData_s005e_4db0();
        ids->SetIcon(g.mpObject);
        ids->mValue = (float)profile.carnivore_level;
        SP::cSPEditorVerbIconData_s005e_4db0* a = new("Editor", 0, 0, 0, 0) SP::cSPEditorVerbIconData_s005e_4db0();
        AutoRefCountOut<IRefObj> r(0);
        SP::PropertyManager()->GetPropertyList(0x5ce214c5, 0xdd91ac58, H::Addr(r));
        a->SetIcon(r.mpObject);
        a->mValue = mul + profile.mBoundsZ;
        if (minValue > 0.0f)
            a->mValue = minValue;
        int lo2 = 0;
        (*out)[lo2++] = ids;
        (*out)[lo2++] = a;
        int pts = profile.passiveAbilities.size();
        int fall = profile.abilities.size();
        bool t = profile.jump_level > 0;
        bool hi = profile.herbivore_level > 0;
        bool count = t && hi;
        AutoRefCount_s004e_7990<SP::cPropertyList> z(0);
        float pos = (float)(profile.jump_level + profile.herbivore_level);
        uint32_t wts;
        if (count)
            wts = SP::CapabilityManager::GetPropIDForAbility(0x4d18972, 0);
        else if (t)
            wts = SP::CapabilityManager::GetPropIDForAbility(0x22e785c, 0);
        else if (hi)
            wts = SP::CapabilityManager::GetPropIDForAbility(0x22e7847, 0);
        else
            wts = SP::CapabilityManager::GetPropIDForAbility(0x4d18c4c, 0);
        SP::PropertyManager()->GetPropertyList(wts, 0xdd91ac58, z.GetAddress());
        SP::cSPEditorVerbIconData_s005e_4db0* keys = new("Editor", 0, 0, 0, 0) SP::cSPEditorVerbIconData_s005e_4db0();
        keys->SetIcon(z.mpObject);
        keys->mValue = pos;
        (*out)[lo2++] = keys;
        for (int i = lo2; i < maxValue + lo2; i++) {
            int hiv = i - lo2;
            VerbAbility* prop;
            if (hiv < profile.abilities.size())
                prop = ((PtrSlot&)profile.abilities[hiv]).get();
            else
                prop = ((PtrSlot&)profile.passiveAbilities[hiv - profile.abilities.size()]).get();
            bool vtx = SP::EditorUtils::IsDietCategory((SP::eVerbIconCategory)GetVerbCategory((VerbObject*)prop->GetVerbType()));
            if (!vtx) {
                SP::cSPCreatureVerbIconData* cv = new("Editor", 0, 0, 0, 0) SP::cSPCreatureVerbIconData();
                cv->Init((const SP::CreatureStats*)&profile, (SP::cCreatureDataObj*)prop, i);
                (*out)[i] = cv;
            } else {
                (*out)[i] = 0;
            }
        }
    }
}

// @ 0x004e87f0
extern "C" void BuildAndDispatch3(void* a, VerbSink_s004e_7990* sink, int b, float c) throw(...)
{
    uint32_t scratch[6];
    RefVec_s004e_7990 vec;
    BigBuilder2368((EditorRig*)a, &vec, b, c);
    sink->Deliver(&vec);
}

// @ 0x004e8850
void TreeHead::Reset()
{
    ((FreeCtx*)this)->FreeNodes(mRoot);
    mNext = &mNext;
    mPrev = &mNext;
    mRoot = 0;
    mFlag = 0;
    mCount = 0;
}

namespace foi_4e88a0 {
struct Triple { int a, b, c; Triple() { a = 0; b = 0; c = 0; } };
struct Mapped { int n; Triple t; Mapped() : n(0) {} };
struct ValueType {
    int    first;
    Mapped second;
    ValueType(const int& k, const Mapped& v) : first(k), second(v) {}
};
struct Less { static bool Compare(const int& a, const int& b) { return a < b; } };
struct Tree : RBTree {
    It End() { return It((char*)this + 4); }
    It Insert(It hint, const ValueType& v);               // 0x004e8980
};
}

// @ 0x004e88a0
// inline: retail 0x004e5180 calls this out of line (an /Ob1 inline it declined)
inline int RBTree::FindOrInsert(const int* key)
{
    using namespace foi_4e88a0;
    It it = LowerBound(key);
    if (it == static_cast<Tree*>(this)->End() || Less::Compare(*key, **it))
        it = static_cast<Tree*>(this)->Insert(it, ValueType(*key, Mapped()));
    return (int)(*it + 1);
}

// @ 0x004e89c0
foi_4e88a0::It RBTree::LowerBound(const int* key)
{
    RBNode* node = mRoot;
    RBNode* bound = (RBNode*)&mAnchor;
    void* unused;
    while (node != 0) {
        if (!KeyLess(node->mKey, *key)) {
            bound = node;
            node = node->mRight;
        } else {
            node = node->mLeft;
        }
    }
    return foi_4e88a0::It(bound);
}

// @ 0x004e8a30
void FreeCtx::FreeNodes(void* p)
{
    while (p != 0) {
        FreeNodes(*(void**)p);
        void* next;
        void* tmp = ((void**)p)[1];
        next = p;
        operator delete[](next);
        p = tmp;
    }
}

// @ 0x004e8a80
RBIt_4e8a80 RBTree::InsertUnique(RBIt_4e8a80 pos, const Key5* value, int unused)
{
    RBExtractKey_4e8a80 extractKey;
    if (pos.mpNode != (RBNode*)mAnchor && pos.mpNode != (RBNode*)((char*)this + 4)) {
        RBIt_4e8a80 itNext(pos);
        ((NodeCursor*)&itNext)->Advance();
        if (RBKeyLess_4e8a80(extractKey(*(const Key5*)&pos.mpNode->mKey), extractKey(*value))
            && RBKeyLess_4e8a80(extractKey(*value), extractKey(*(const Key5*)&itNext.mpNode->mKey))) {
            if (pos.mpNode->mLeft)
                return InsertNodeV(itNext.mpNode, value, 1);
            return InsertNodeV(pos.mpNode, value, 0);
        }
        return InsertUniqueKeyW(value).first;
    }
    if (mCount && RBKeyLess_4e8a80(extractKey(*(const Key5*)&((RBNode*)mAnchor)->mKey), extractKey(*value)))
        return InsertNodeV((RBNode*)mAnchor, value, 0);
    return InsertUniqueKeyW(value).first;
}

__forceinline bool il2c_cc_l_s004e8be0(int a, int b) { return a < b; }
// @ 0x004e8be0
RBIt_4e8a80 RBTree::InsertNodeV(RBNode* pos, const Key5* value, char flag)
{
    int v_l8;
    int dead_0;
    int v_l16;
    if ((int)(unsigned char)flag != 0 || !((int)pos != (int)this + 4 && (int)(unsigned char)il2c_cc_l_s004e8be0((int)(int)*(int*)(char*)value, (int)*(int*)((char*)pos + 16)) == 0)) {
        v_l16 = 0;
    } else {
        v_l16 = 1;
    }
    v_l8 = (int)reinterpret_cast<NodeAlloc*>(this)->Allocate(value);
    eastl::RBTreeInsert_009216a0((RBNode*)v_l8, pos, (char*)this + 4, v_l16);
    *(int*)((char*)(int)this + 20) = (int)(int)((int)*(int*)((char*)(int)this + 20) + 1);
    return RBIt_4e8a80((const void*)v_l8);
}

// Declarations the functions below use (from _at_004e0000.cpp).
struct il2c_vc0 {
    virtual void s0();
};

struct Fr0_s004e8c80 {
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
    int dead0[1];
    int v_l8;
};

__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }

// @ 0x004e8c80
extern "C" int __cdecl FUN_004e8c80(int a4, int a8, int a12)
{
    Fr0_s004e8c80 fb;
    fb.v_l16 = a12;
    fb.v_l20 = a8;
    fb.v_l24 = a4;
    fb.v_l52 = fb.v_l16;
    fb.v_l48 = fb.v_l20;
    fb.v_l44 = fb.v_l24;
    fb.v_l28 = fb.v_l52;
    for (; (int)(unsigned char)il2c_cc_ne(fb.v_l44, fb.v_l48) != 0; fb.v_l44 = fb.v_l44 + 4, fb.v_l28 = fb.v_l28 + 4) {
        fb.v_l36 = fb.v_l28;
        fb.v_l32 = fb.v_l36;
        if (fb.v_l32 != 0) {
            fb.v_l40 = fb.v_l44;
            *(int*)(char*)fb.v_l32 = (int)(int)*(int*)(char*)fb.v_l40;
            if ((int)*(int*)(char*)fb.v_l32 != 0) {
                ((il2c_vc0*)(int)*(int*)(char*)fb.v_l32)->s0();
            }
            fb.v_l56 = fb.v_l32;
        } else {
            fb.v_l56 = 0;
        }
    }
    fb.v_l8 = fb.v_l28;
    return fb.v_l8;
}

// Declarations the functions below use (from _at_004e0000.cpp).
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);

// @ 0x004e8d30
Key5* NodeAlloc::Allocate(const Key5* rp)
{
    void* foo = EASTL_Allocate((char*)this + 0x18, 0x24, 4, 0);
    Key5* cc = (Key5*)((char*)foo + 0x10);
    // Retail copies through a discarded conditional expression: the copy happens when the key slot
    // is non-null and the (unused) result is the key pointer, else null; the node is returned.
    cc != 0 ? &(*cc = *rp) : (Key5*)0;
    return (Key5*)foo;
}

// @ 0x004e8da0
RBInsRet_4e8a80 RBTree::InsertUniqueKeyV(const Key5* value, RBTag_4e8a80)
{
    RBExtractKey_4e8a80 extractKey;
    RBNode* pCurrent = mRoot;
    RBNode* pLowerBound = (RBNode*)&mAnchor;
    RBNode* pParent;
    bool bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = RBKeyLess_4e8a80(extractKey(*value), extractKey(*(const Key5*)&pCurrent->mKey));
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = pCurrent->mRight;
        else
            pCurrent = pCurrent->mLeft;
    }
    pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != (RBNode*)mAnchor2)
            pLowerBound = (RBNode*)eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound);
        else {
            const RBIt_4e8a80 itResult(InsertNodeV(pLowerBound, value, 0));
            return RBInsRet_4e8a80(itResult, true);
        }
    }
    if (RBKeyLess_4e8a80(extractKey(*(const Key5*)&pLowerBound->mKey), extractKey(*value))) {
        const RBIt_4e8a80 itResult(InsertNodeV(pParent, value, 0));
        return RBInsRet_4e8a80(itResult, true);
    }
    return RBInsRet_4e8a80(RBIt_4e8a80(pLowerBound), false);
}
