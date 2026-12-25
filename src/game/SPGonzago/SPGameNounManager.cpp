// src/game/SPGonzago/SPGameNounManager.cpp -- migrated from slice(s) s00b25c30, s00b23e60, s00b230b0, s00b20fb0, s00b24740, s00b21e60, s00b1fd50, s00b1d870 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGameNounManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_145ea00[];
extern "C" char g_145ea48[];
extern "C" char g_145ea80[];
extern "C" char g_145eac8[];
extern "C" char g_145ef64[];
extern "C" char g_145ef78[];

#define _VA_LIST_DEFINED   // the slices' own va_list typedef wins over <vadefs.h> (rewrite.py)
#include <string.h>
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cGameNounManager.h"
#include "SP/cCreatureCameraDepends.h"
#include "SP/cHerd.h"
#include "SP/GameNounManagerHelpers.h"
#include "EA/Audio/IPrimitive.h"
#include "SP/cArtilleryProjectile.h"
#include "SP/cGameData.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/UTFWin/ISerializer.h"
#include "EA/UTFWin/Window.h"
#include "SP/cVehicleGroupOrder.h"
#include <new>
#include <intrin.h>
#include "SP/cCulturalConvertCityOrder.h"
#include "SP/cGonzagoSubsystem.h"
#include "SPGonzago/cGonzagoSubsystem.h"
#include "SP/cMilitaryAttackCityOrder.h"
#include "SP/cPlanetModel.h"
#include "SP/cCity.h"
#include "SP/cCivilization.h"
#include "SP/cEmpire.h"
#include "SP/cGonzagoSimulator.h"
#include "SP/cIGonzagoSubsystem.h"
#include "SP/cISerializableObject.h"
#include "SP/cStarManager.h"
#include "SP/cCelestialBody.h"
#include "SP/cPlanet.h"
#include "SP/cSolarSystem.h"
#include "SP/cTribePlanner.h"
#include "SP/cVisiblePlanet.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/PropertyHelpers.h"
#include "SP/Accessor.h"
#include "SP/SlotMessage.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/cBaseCOMFactory.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Variant.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/EditorAccessors.h"
#include "Simulator/Serialization.h"
#include <string.h>
namespace SP { class cGameData; } bool IsGameDataType(SP::cGameData* pData, unsigned int nType);
extern float const kOne;
struct IRef;
struct cGameObject;
namespace eastl { struct rbtree_node_base; class allocator; template <typename T, typename Allocator> class basic_string; }
namespace EA { eastl::basic_string<char, eastl::allocator>* ConvertToString8(eastl::basic_string<char, eastl::allocator>* pOut, const eastl::basic_string<wchar_t, eastl::allocator>& s); }   // 0x0093c570
struct Ht64Owner { void* FUN_00b21000(int a, int b); };   // 0x00b21000
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
namespace eastl { int Compare(char const *, char const *, unsigned int); }
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void operator delete[](void*);  // 0x00f47380
extern wchar_t gEmptyString16[];                                  // 0x01667bac
#define gEmptyChar (*reinterpret_cast<char*>(gEmptyString16))
#define gEmptyString reinterpret_cast<char*>(gEmptyString16)
#define gEmptyString8 reinterpret_cast<char*>(gEmptyString16)
extern "C" char const kEastlAllocFile[];                          // 0x013ebb38
extern "C" char g_13f09b4[];                                      // 0x013f09b4 allocation tag
#define kAllocatorFile kEastlAllocFile
#define kAllocatorName g_13f09b4
extern float const g_f1470f1c;                                    // 0x01470f1c
#define kFloat2 g_f1470f1c
extern "C" void RBTreeInsert_009216a0(void*, void*, void*, int);  // 0x009216a0
extern "C" bool CompareStringSlices(const void*, const void*);    // 0x00812210
namespace Simulator { extern unsigned char gGameModeByte; }       // 0x01654c01
namespace Simulator { extern int GameData_sInstanceIDGenerator; } // 0x0167be28
static SP::cGameNounManager& AsGameNounManager(void* p) { return *(SP::cGameNounManager*)p; }
namespace SP { class cPlanetModel; }
namespace SP { ::SP::cPlanetModel* PlanetModel(); }  // 0x00b3d350
namespace SP { class cStarManager; }
namespace SP { ::SP::cStarManager* StarManager(); }  // 0x00b3d2a0
using SP::cPlanetModel;
using EA::UTFWin::Window;

// unnamed retail callees and globals (address in the comment)
extern void* gVtblPressureA;
extern void* gVtblPressureB;
extern void* gVtblPressureC;

// ---- items of slice s00b1d870 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
int GetPlayerEmpireID();    // 0x1021090
struct cGenericPressureEvent { void ctor(); };
bool __stdcall CheckGonzagoSubsystemInitState(int mode);   // 0x00b5b840 (ecx = the listener)
struct ListNode2_s00b1_d870 {
    ListNode2_s00b1_d870* mpNext;   // +0x00
    ListNode2_s00b1_d870* mpPrev;   // +0x04

    // links this node in front of pWhere
    void LinkBefore(ListNode2_s00b1_d870* pWhere) {
        mpNext = pWhere;
        mpPrev = pWhere->mpPrev;
        pWhere->mpPrev = this;
        mpPrev->mpNext = this;
    }
};
struct InitStateOwner {
    char      pad00[0x74];
    ListNode2_s00b1_d870 mLoading;                            // +0x74
    bool SubsystemReady(int mode);
    void Load(struct IReader* pReader);
};
struct RCObj {
    virtual int  AddRef();
    virtual void Release();
    virtual void Destroy();
};
struct IFat {
    virtual void   s00();
    virtual IFat*  s01();                                    // window manager: active manager
virtual void   s02();
virtual void s03();
    virtual IFat*  s04();                                    // window face: scene
    virtual void   s05();
    virtual EA::IO::IStream* s06();                          // reader: underlying stream
    virtual void   s07();
    virtual IFat*  s08();                                    // reader: stream owner
    virtual void   s09(void* pHandler, uint32_t id);         // message server: add handler
    virtual void   s10(int code);                            // play-mode facade: change environment
    virtual void   s11(uint32_t key, uint32_t tag, void* pOut);
virtual void   s12();
virtual void s13();
    virtual int    s14(const char* pName);                   // play-mode facade: post mode name
virtual void   s15();
virtual void s16();
virtual void s17();
    virtual void   s18(int id);
    virtual RCObj* s19(uint32_t id, const char* pName);      // effects manager: find effect
virtual void   s20();
virtual void s21();
virtual void s22();
virtual void s23();
    virtual void   s24(float* pVector);                      // window face: set position
virtual void   s25();
virtual void s26();
virtual void s27();
virtual void   s28();
virtual void s29();
virtual void s30();
    virtual void   s31(int a, int b);                        // window face: set flags
virtual void   s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void   s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void   s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void   s44();
virtual void s45();
virtual void s46();
virtual void s47();
virtual void   s48();
virtual void s49();
virtual void s50();
virtual void s51();
virtual void   s52();
virtual void s53();
    virtual void   s54(void* pArg);                          // window manager: set active window
    virtual void   s55(void* pArg);                          // window face: release scene
virtual void   s56();
virtual void s57();
virtual void s58();
virtual void s59();
virtual void   s60();
virtual void s61();
virtual void s62();
virtual void s63();
};
struct IReader {
virtual void  r00();
virtual void r01();
virtual void r02();
virtual void r03();
virtual void  r04();
virtual void r05();
virtual void r06();
virtual void r07();
    virtual IFat* r08();
    virtual void  r09();
    virtual void  r10(uint32_t key, void** ppOut, int flags);
};
class WindowSerializable : public RCObj {
};
class WindowFace : public IFat {
};
struct ListEntry {
    virtual int  AddRef();     // +0x00
    virtual void Release();    // +0x04
    uint32_t mTag04;           // +0x04
    uint32_t mMagic08;         // +0x08
    ListNode2_s00b1_d870 mNode;           // +0x0c
};
struct cVarListSerializer {
    cVarListSerializer(const void* pOwner, void* pGeneric, unsigned int id);   // 0x00692f90
    __forceinline void Read(IReader* pReader)                                 // 0x00693e10
    { ((SP::cVarListSerializer*)this)->Serialize(*(SP::cIObjectDatabaseIStream*)pReader); }
    char mData[0xa14];
};
inline const void* SerializerOwner(const void* pSelf) { return (const uint32_t*)pSelf - 1; }
// ---- items of slice s00b1d870 end

// ---- items of slice s00b1fd50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern char gSigInfo;    // 0x015685a8
extern void  __cdecl WriteUint32(void* stream, const void* src, int count, int endian);  // 0x0093aa70
extern void* gArtilleryVtbl;                      // 0x0145dca8
extern void* gArtVtbl0; extern void* gArtVtbl1; extern void* gArtVtbl2;
extern void* gArtVtbl3; extern void* gArtVtbl4;
extern int  __cdecl eastlCompare(const char*, const char*, unsigned n);  // 0x005f7870
extern bool __cdecl StringLess(const void*, const void*);               // 0x00812210
extern void __cdecl RangeInitialize(void* self, unsigned n);           // 0x00475ab0

extern void* __cdecl FUN_00920090();               // 0x00920090
#pragma intrinsic(memset, memmove, memcpy)
typedef unsigned int  uint;
typedef char*         va_list;
#define ALLOC_FILE \
  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define SPORE_NEW(n) operator new[]((n), "Simulator", 0, 0, ALLOC_FILE, 0xd1)
struct cGameData;
struct cGameData {
    virtual int  AddRef();                 // +0x00
    virtual int  Release();                // +0x04
    virtual void gv08();                   // +0x08
    virtual int  Match(unsigned id);       // +0x0c
virtual void gv10();
virtual void gv14();
virtual void gv18();
    virtual cGameData* gv1c();             // +0x1c
    virtual cGameData* gv20();             // +0x20
virtual void gv24();
virtual void gv28();
    virtual bool gv2c();                   // +0x2c
virtual void gv30();
virtual void gv34();
virtual void gv38();
virtual void gv3c();
    virtual void gv40();
    virtual void gv44();                   // +0x44
virtual void gv48();
virtual void gv4c();
virtual void gv50();
virtual void gv54();
virtual void gv58();
virtual void gv5c();
virtual void gv60();
virtual void gv64();
virtual void gv68();
virtual void gv6c();
virtual void gv70();
virtual void gv74();
virtual void gv78();
virtual void gv7c();
virtual void gv80();
virtual void gv84();
virtual void gv88();
virtual void gv8c();
virtual void gv90();
virtual void gv94();
virtual void gv98();
virtual void gv9c();
virtual void gva0();
    virtual void gva4();                   // +0xa4
    char      pad_b58[0xb58 - 4];
    unsigned  mFlags;                      // +0xb58
};
struct IRefObject {
    virtual int   AddRef();                // +0x00
    virtual int   Release();               // +0x04
    virtual void  gv08();                  // +0x08
    virtual int   Match(unsigned id);      // +0x0c
};
struct ARCData {
    cGameData* p;
    ARCData(cGameData* q) : p(q) { if (p) p->AddRef(); }
    ARCData(const ARCData& o) : p(o.p) { if (p) p->AddRef(); }
    ~ARCData() { if (p) p->Release(); }
    ARCData& operator=(cGameData* np) {
        cGameData* old = p;
        if (np != old) { if (np) np->AddRef(); p = np; if (old) old->Release(); }
        return *this;
    }
};
struct NounMgr {
    char     pad54[0x54];
    ARCData  mAvatar;                      // +0x54
    void SetAvatar(cGameData* p);          // 0x00b1fd50
};
static inline const unsigned& MaxStringSize(const unsigned& first, const unsigned& second)
{
    return first < second ? second : first;
}
struct ByteString {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    char* mpField0c;    // +0x0c
    char* mpBase;       // +0x10

    void  __thiscall allocate(unsigned n);            // 0xb1ffd0
    void  __thiscall changeCapacity(unsigned n);      // 0xb230b0
    void reserve(unsigned n) {
        n = MaxStringSize(n, (unsigned)(mpEnd - mpBegin));
        if (n + 1 > (unsigned)(mpCapacity - mpBegin))
            changeCapacity(n + 1);
    }
    ByteString& __thiscall append(unsigned n, unsigned char c);     // 0xb1ff30
    void  __thiscall resize(unsigned n);              // 0xb20610
    void  Assign(const char* s);                      // 0x006a4380
    void  Assign(const char* b, const char* e);       // 0x00454cb0
};
struct RBNode {
    RBNode* mpNodeRight;  // +0
    RBNode* mpNodeLeft;   // +4
    RBNode* mpNodeParent; // +8
    char    mColor;       // +0xc
};
extern RBNode* __cdecl RBTreeIncrement(RBNode* p);   // 0x00921580
struct S9a9600 { void f(void*); };                // 0x009a9600: rbtree Erase(node)
struct RBTreeHeader {
    int     mPad;
    RBNode  mAnchor;   // +4
    uint    mnSize;    // +0x0c
    void** Find(void** out, const void* key);  // 0x00e5c780, returns `out`
};
struct cVarListSerializer_s00b1_fd50 : SP::cVarListSerializer {
    cVarListSerializer_s00b1_fd50(void* obj, void* info, unsigned sig);  // 0x00692f90
};
typedef eastl::vector<EA::AutoRefCount<SP::cSPCreatureAnimal>, eastl::sp_vector_allocator> tPosseVector;   // SP::cGameNounManager::mPosseMembers
// eastl::intrusive_list<SP::cGameData> with the member functions SP::cGameNounManager::Write inlines
struct tNounListIterator {
    const SP::cGameData* mpNode;
    explicit tNounListIterator(const SP::cGameData* pNode) : mpNode(pNode) {}
    const SP::cGameData* operator*() const { return mpNode; }
    tNounListIterator& operator++() { mpNode = static_cast<const SP::cGameData*>(mpNode->mpNext); return *this; }
    bool operator!=(const tNounListIterator& x) const { return mpNode != x.mpNode; }
};
struct tNounList : eastl::intrusive_list<SP::cGameData> {
    tNounListIterator begin() const { return tNounListIterator(static_cast<const SP::cGameData*>(mAnchor.mpNext)); }
    tNounListIterator end() const { return tNounListIterator(static_cast<const SP::cGameData*>(&mAnchor)); }
    uint32_t size() const {
        const eastl::intrusive_list_node* p = &mAnchor;
        uint32_t n = (uint32_t)-1;
        do {
            ++n;
            p = p->mpNext;
        } while (p != &mAnchor);
        return n;
    }
};
inline bool WriteCount(EA::IO::IStream* pStream, uint32_t nValue) { return EA::IO::WriteUint32(pStream, &nValue, 1, 0); }
inline void PopBack(tPosseVector& v) { --v.mpEnd; v.mpEnd->~AutoRefCount(); }
struct GameDataBig {
    char     pad00[0x58];
    cGameData** mVecBegin;   // +0x58
    cGameData** mVecEnd;     // +0x5c
    cGameData** mVecCap;     // +0x60
    char     pad64[0x10];
    RBNode   mList;          // +0x74
    RBNode   mList2;         // +0x80
    char     pad88[0x0c];
    RBTreeHeader mFeedback;  // +0x94  (anchor +0x98)
    char     padA4[0x30];
    RBTreeHeader mFeedback2; // +0xd4

    void RemoveVecItem(cGameData* p);                // 0xb203e0
    int  CountList(cGameData* p);                    // 0xb20470
    cGameData* FindList(unsigned key);               // 0xb204d0
};
struct ListNode2 { ListNode2* next; ListNode2* prev; };
struct ListObj {
virtual void n0();
virtual void n1();
virtual void n2();
virtual void n3();
virtual void n4();
virtual void n5();
virtual void n6();
    virtual void n1c(void* arg);       // +0x1c
    char pad08[8];
    ListNode2 node;                    // +0x0c
};
struct SerObj { void Set(); void Set2(); void DtorBody(); };
namespace SP { struct cGameData_s00b1_81d0 { cGameData_s00b1_81d0(); void DtorBody(); }; }   // 0x00b18660, 0x00b184c0
struct GameDataDtor { __forceinline void DtorBody() { ((SP::cGameData_s00b1_81d0*)this)->DtorBody(); } };
struct ArtilleryBase {
    virtual void b0();
    char pad[0x524 - 4];
    cGameData* m524;      // +0x524
    char pad528[0x534 - 0x528];
    cGameData* m534;      // +0x534
    char pad538[4];
    cGameData* m53c;      // +0x53c
    void Dtor();          // 0xb20120
};
struct SmallObj {
    char d[0x14];
    cGameData* m14;   // +0x14
    int  m18;         // +0x18
};
struct ArtilleryProjectile;
struct cArtilleryProjectile {
virtual void a0();
virtual void a4();
    char pad[0x540 - 8];
};
struct ArtilleryProjectile { ArtilleryProjectile *ctor(); };           // 0x00cb6ed0
struct FlushMgr {
    char pad[0xb4];
    RBNode mAnchor;    // +0xb4
    RBNode* mRoot;     // +0xc0
    char   mFlag;      // +0xc4
    void*  mC8;        // +0xc8
    void Flush();      // 0xb206d0
};
struct FeedbackMgr {
    char pad[0xd0];
    RBTreeHeader mTree;   // +0xd0
    void* GetFeedback(unsigned id);   // 0xb20750
    int   ClassifyById(unsigned id);  // 0xb20790
    int   ClassifyB(IRefObject* p);   // 0xb1feb0
};
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int id); };  // 0x00ba9370 (thiscall)
struct MapStrFind {
    int mPad; RBNode mAnchor; uint mSize;
    void Find(void** out, void* key);   // 0xb20930
};
struct cString8 { void RangeInitialize(int n); };   // 0x00475ab0 (thiscall)
struct String4 {
    void* ctor(void* a, void* b);   // 0xb209f0
};
struct NodeDtor_s00a2_1bf0 { void D(); };   // 0x00a21bf0
extern int __cdecl Vsnprintf8(char* buf, unsigned n, const char* fmt, va_list args);  // 0x00938400
#define VA_START(ap, v) ((ap) = (va_list)((char*)&(v) + sizeof(v)))
static __forceinline ByteString& AsByteString(void* p) { return *(ByteString*)p; }
struct StringC {
    void* ctor(void* a);   // 0xb20b90
};
struct StringAlloc {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    unsigned mReserved;
    char* mpBase;

    StringAlloc(const StringAlloc& source);

    static char* CopyCharacters(const char* begin, const char* end, char* destination) {
        memcpy(destination, begin, (unsigned)(end - begin));
        return destination + (end - begin);
    }

    void InitializeRange(const char* begin, const char* end) {
        const unsigned n = (unsigned)(end - begin);
        AsByteString(this).allocate(n + 1);
        mpEnd = CopyCharacters(begin, end, mpBegin);
        *mpEnd = 0;
    }
};
struct cDamageDisplay;
struct cGameNounManager_s00b1_fd50 {
    char pad[0x10c];
    cDamageDisplay* mDamageDisplay;  // +0x10c
    char* mListHead;                 // +0x110
    void* CreateNoun(unsigned id);   // 0xb20c60
    void  PostRemove(void* n);       // 0xb20d30
    void* CreateDebugNoun(unsigned a, void* b);  // 0xb20e40
};
struct MgrHook { void Mark(void* p); };            // 0x00b201a0
// ---- items of slice s00b1fd50 end

// ---- items of slice s00b21e60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* vtbl_cVehicleGroupOrder[];    // 0x0145ee58
extern void* vtbl_cVehicleGroupOrder_1[];  // 0x0145ee44
extern const float kOne;
extern bool __cdecl GetBoolProperty_s00dd_85c0(void* p, unsigned id, bool* out);   // 0x00407190

extern char g_Logger[];              // 0x01568584
extern void __cdecl LogError(void* logger, const char* fmt, ...);   // 0x00b21060
extern void* vtbl_PaintSystemA[];   // 0x0145ef10
extern void* vtbl_PaintSystemB[];   // 0x0145eec0
extern void* vtbl_PaintSystemC[];   // 0x0145eeb8
extern void* vtbl_PaintSystem[];   // 0x013eb394
extern void* vtbl_UIMessageBase[];   // 0x013eb90c
extern void* vtbl_UIMessage[];   // 0x013eb844
struct IRefCount {
    virtual int AddRef();
    virtual int Release();
    virtual int Slot2();
    virtual void* Cast(unsigned id);
};
template <class T> struct ARC {
    T* p;
    ARC(T* q) : p(q) { if (p) p->AddRef(); }
    ARC(const ARC& o) : p(o.p) { if (p) p->AddRef(); }
    ~ARC() { if (p) p->Release(); }
    bool operator==(T* o) const { return p == o; }
    ARC& operator=(T* np) { T* old = p; if (old != np) { if (np) np->AddRef(); p = np; if (old) old->Release(); } return *this; }
};
struct Node00d0c930 { Node00d0c930* right; Node00d0c930* left; Node00d0c930* parent; char color; };
typedef EA::IO::IStream IFile;
struct IStream {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual IFile* GetFile();
};
struct ISerializer_s00b2_1e60 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual void Pop();
    virtual IStream* GetStream();
    virtual void v9();
    virtual void ReadObject(unsigned id, IRefCount** out, int flag);
};
struct ClsKV {
    int key; IRefCount* val;
    ClsKV(unsigned k, IRefCount* v) : key(k), val(v) { if (val) val->AddRef(); }
    ~ClsKV() { if (val) val->Release(); }
};
struct ClsNode : Node00d0c930 { int key; IRefCount* val; };
static __forceinline void RBTreeInsert(Node00d0c930* node, Node00d0c930* parent, Node00d0c930* anchor, int bLeft) { RBTreeInsert_009216a0(node, parent, anchor, bLeft); }
struct ClassMapValue {                 // pair<const int, AutoRefCount<T>>
    int first;
    EA::AutoRefCount<IRefCount> second;
    ClassMapValue(const int& key, const EA::AutoRefCount<IRefCount>& object) : first(key), second(object) {}
};
struct ClassMapNode : Node00d0c930 {
    ClassMapValue mValue;                                // +0x10
};
struct ClassMapIterator {
    ClassMapNode* mpNode;
    explicit ClassMapIterator(ClassMapNode* node) : mpNode(node) {}
    ClassMapIterator(const ClassMapIterator& other) : mpNode(other.mpNode) {}
    ClassMapValue* operator->() const { return &mpNode->mValue; }
};
struct ClassMapInsertResult {              // pair<iterator, bool>
    ClassMapIterator first;
    bool second;
    ClassMapInsertResult(const ClassMapIterator& position, bool inserted) : first(position), second(inserted) {}
};
struct ClassMapUniqueKeys {};              // eastl::true_type
inline void* operator new(size_t, ClassMapValue* place) { return place; }
struct ClsMap {
    char mCompare;                                    // +0x00
    Node00d0c930 anchor;                         // +0x04
    uint size;                                        // +0x14
    void Erase(Node00d0c930* root);             // 0x00d0c930
    __declspec(noinline) ClassMapIterator DoInsertValueImpl(Node00d0c930* nodeParent, const ClassMapValue& value, bool forceToLeft)  // 0x00d4b4f0
    {
        int side = 1;
        if (forceToLeft || nodeParent == &anchor || value.first < static_cast<ClassMapNode*>(nodeParent)->mValue.first)
            side = 0;
        ClassMapNode* const node = static_cast<ClassMapNode*>(operator new[](sizeof(ClassMapNode), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1));
        ::new (&node->mValue) ClassMapValue(value);
        RBTreeInsert(node, nodeParent, &anchor, side);
        ++size;
        return ClassMapIterator(node);
    }
    __declspec(noinline) ClassMapInsertResult DoInsertValue(const ClassMapValue& value, ClassMapUniqueKeys)  // 0x00dd6740
    {
        ClassMapNode* current = static_cast<ClassMapNode*>(anchor.parent);
        Node00d0c930* lowerBound = &anchor;
        bool valueLessThanNode = true;
        while (current) {
            valueLessThanNode = value.first < current->mValue.first;
            lowerBound = current;
            current = static_cast<ClassMapNode*>(valueLessThanNode ? current->left : current->right);
        }
        Node00d0c930* const nodeParent = lowerBound;
        if (valueLessThanNode) {
            if (lowerBound == anchor.left)
                return ClassMapInsertResult(DoInsertValueImpl(lowerBound, value, false), true);
            lowerBound = (Node00d0c930 *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)lowerBound));
        }
        if (static_cast<ClassMapNode*>(lowerBound)->mValue.first < value.first)
            return ClassMapInsertResult(DoInsertValueImpl(nodeParent, value, false), true);
        return ClassMapInsertResult(ClassMapIterator(static_cast<ClassMapNode*>(lowerBound)), false);
    }
    ClassMapInsertResult insert(const ClassMapValue& value) { return DoInsertValue(value, ClassMapUniqueKeys()); }
    void clear()
    {
        Erase(anchor.parent);
        anchor.right = &anchor;
        anchor.left = &anchor;
        anchor.parent = 0;
        anchor.color = 0;
        size = 0;
    }
};
struct ClsKVCopy { int key; IRefCount* val; ClsKVCopy(const ClsKV& o); };
struct ClsIter { void* node; ClsIter(void* n) : node(n) {} };
struct ClsMap2 {
    int pad0;
    Node00d0c930 anchor;
    uint size;
    ClsIter __thiscall InsertValue(Node00d0c930* pos, ClsKV* v, bool bForceLeft);
};
struct ClsNodeAlloc : Node00d0c930 {
    ClsKVCopy value;
};
inline void* operator new(size_t, ClsKVCopy* p) { return p; }
struct SPVecP {
    void** begin; void** end; void** cap; int alloc; void** inlineBuf;
    SPVecP(const SPVecP& o);   // 0x00b20c00
    ~SPVecP() { if ((int)((char*)cap - (char*)begin) > 1 && begin && begin != inlineBuf) operator delete[](begin); }
    void __thiscall AssignRange(void** b, void** e);   // 0x009199c0
    void __thiscall swap(SPVecP& x);
};
struct RBNodeI { RBNodeI* right; RBNodeI* left; RBNodeI* parent; int color; };
struct VGOTree {
    int alloc; RBNodeI anchor; uint size;
    VGOTree() : anchor() { anchor.left = &anchor; anchor.right = &anchor; anchor.parent = 0; *(char*)&anchor.color = 0; size = 0; }
};
struct VecP3 { int* a; int* b; int* c; VecP3() : a(0), b(0), c(0) {} };
struct cGameDataNV {
    void* vp0; void* vp1; char pad[0x2c];
    __forceinline cGameDataNV() { ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0(); }
};
struct VGOBase : cGameDataNV {
    VGOBase() {
        *(void* volatile*)&vp0 = vtbl_cVehicleGroupOrder;
        *(void* volatile*)&vp1 = vtbl_cVehicleGroupOrder_1;
        _ReadWriteBarrier();
    }
};
struct cVehicleGroupOrder : VGOBase {
    VGOTree tree;       // +0x34
    int f4c;
    VecP3 stars;        // +0x50 vector of ARC<cStarRecord>
    int f5c, f60;
    int arc64;          // +0x64
    char pad68[0x14];
    int f7c, f80, f84;  // vector of 0x178-byte elements
    cVehicleGroupOrder();
};
struct ListNode { ListNode* next; ListNode* prev; };
struct cNoun {                       // cGameData seen through its refcount base
    virtual int AddRef();            // 0
    virtual int Release();           // 1
    virtual int Slot2();             // 2
    virtual void* Cast(unsigned id); // 3
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual int GetType();           // 8  (+0x20)
    virtual bool Init(void* desc, void* a, void* b); // 9 (+0x24)
    char pad04[8];
    ListNode node;                   // +0x0c
    char pad14[0xc];
    bool removed;                    // +0x20
    static cNoun* FromNode(ListNode* n) { return n ? (cNoun*)((char*)n - 0xc) : 0; }
};
struct NounVec {
    cNoun** begin; cNoun** end; cNoun** cap;
    void __thiscall DoInsertValue(cNoun** pos, ARC<cNoun>* v);   // 0x00aea5d0
    void push_back(ARC<cNoun>& v)
    {
        if (end < cap) {
            cNoun** p = end++;
            if (p) { *p = v.p; if (v.p) v.p->AddRef(); }
        } else {
            DoInsertValue(end, &v);
        }
    }
    void erase(cNoun** first, cNoun** last);
};
namespace EA { namespace COM { struct IUnknown32; } }
struct CopyImpl {   // 0x006782c0: eastl copy of AutoRefCount elements
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first, const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);
};
typedef EA::AutoRefCount<EA::COM::IUnknown32> tUnknownRef;
typedef eastl::vector<EA::AutoRefCount<SP::cGameData>, eastl::sp_vector_allocator> tNounRefVector;
// thiscall(pVector) with two stack arguments: vector<AutoRefCount<cGameData>>::DoInsertValue(pos, value); the unused edx is the fastcall's second register
extern void __fastcall DoInsertValue_00aea5d0(tNounRefVector* pVector, int unusedEdx, EA::AutoRefCount<SP::cGameData>* pPos, const EA::AutoRefCount<SP::cGameData>* pValue);   // 0x00aea5d0
// vector::erase(first, last) of the vector above, as NounVec::erase compiles it
static void EraseNouns(tNounRefVector* pVector, EA::AutoRefCount<SP::cGameData>* first, EA::AutoRefCount<SP::cGameData>* last)
{
    EA::AutoRefCount<SP::cGameData>* pos = (EA::AutoRefCount<SP::cGameData>*)CopyImpl::do_copy((const tUnknownRef*)last, (const tUnknownRef*)pVector->mpEnd, (tUnknownRef*)first);
    for (EA::AutoRefCount<SP::cGameData>* q = pos; q < pVector->mpEnd; q++) if (q->mpObject) q->mpObject->Release();
    pVector->mpEnd -= (last - first);
}
void NounVec::erase(cNoun** first, cNoun** last)
{
    cNoun** pos = (cNoun**)CopyImpl::do_copy((const tUnknownRef*)last, (const tUnknownRef*)end, (tUnknownRef*)first);
    for (cNoun** q = pos; q < end; q++) if (*q) (*q)->Release();
    end -= (last - first);
}
struct StaticNounVec : NounVec {
    StaticNounVec() { begin = 0; end = 0; cap = 0; }
    ~StaticNounVec();   // 0x00ae6970
};
struct IMapFn { char d[0x1c]; void __thiscall Fn(void* other); };   // Fn: 0x00b21da0
// The slice's template argument type follows from the class header: mapB (0xb4) is a second
// eastl::map<unsigned,tGameDataVector*>; mapA (0x98) is the helper with Fn (0xb21da0).
struct cGameNounManager {
    char pad0[0x58];
    ARC<cNoun> mAvatarHerd;          // +0x58
    char pad5c[0x1c];
    ListNode mNouns;                 // +0x78
    NounVec mTempNouns;              // +0x80
    char pad8c[0xc];
    IMapFn mapA;                     // +0x98
    eastl::map<unsigned, void*> mapB;  // +0xb4
    char padc4[0x48];
    ListNode mPending;               // +0x10c

    void __thiscall FlushTemp();                  // 0xb206d0
    void __thiscall PostRemove(cNoun* n);         // 0xb20d30
    void __thiscall PostRemove2(cNoun* n);        // 0xb201a0
    cNoun* __thiscall CreateNoun(unsigned id);    // 0xb20c60
    cNoun* CreateNounReal(unsigned id) { return (cNoun*)AsGameNounManager(this).CreateNoun((EA::COM::ClassId)id); }
    void __thiscall RemoveNoun(cNoun* n);
    void __thiscall RemoveHerd(cNoun* herd);
    void __thiscall RemoveNounsOfType(int type);
    void __thiscall RemoveNounsWithInterface(unsigned id);
    void __thiscall Cleanup();
    void __thiscall Update();
    void __thiscall Dummy225b0();
    cNoun* __thiscall CreateAndInit(struct NounDesc* d, void* a2, void* a3, void* a4);
};
struct RawVec {
    cNoun** begin; cNoun** end; cNoun** cap;
    int mAllocator[2];               // allocator state, not initialised by the inlined constructor
    RawVec() : begin(0), end(0), cap(0) {}
    __declspec(noalias) void __thiscall DoInsertValue(cNoun** pos, cNoun** v);   // 0x00b96600
    ~RawVec() { if (begin && ((int*)begin)[-1]) operator delete[](begin); }
};
class cPropertyList_s00dd_85c0 : public SP::cPropertyList {};
struct NounDesc { unsigned id; int pad[2]; cPropertyList_s00dd_85c0* props; };
struct cNounData {                    // result of Cast(0x1186577)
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
virtual void v11();
virtual void v12();
virtual void v13();
    virtual void SetA(void* a);       // 14 (0x38)
    virtual void SetB(void* b);       // 15 (0x3c)
    char pad04[0x54];
    unsigned f58;                     // +0x58
    char pad5c[0x15];
    bool b71;                         // +0x71
    char pad72[0x1a];
    float f8c;                        // +0x8c
};
extern bool __cdecl GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* p, unsigned id, bool& out);   // 0x00407190
struct cSpatialVec { void** begin; void** end; void** cap; cGameObject **__thiscall erase(cGameObject **f, cGameObject **l); void __thiscall DoInsertValue(void** pos, void** v); };
struct VecHolder { int pad; cSpatialVec vec; };
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct IObj47 {
virtual void s0();
virtual void s1();
virtual void s2();
    virtual IObj47* Cast(unsigned id);   // 3
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i) V4(j)   // 4..43
virtual void p44();
virtual void p45();
virtual void p46();
    virtual void AddRefX();              // 47 (+0xbc)
    virtual void ReleaseX();             // 48 (+0xc0)
};
struct IObjVec {
    IObj47** begin; IObj47** end; IObj47** cap;
    void __thiscall DoInsertValue(IObj47** pos, IObj47** v);
    void push_back(IObj47* v)
    {
        if (end < cap) {
            IObj47** p = end++;
            if (p) { *p = v; if (v) v->AddRefX(); }
        } else {
            DoInsertValue(end, &v);
        }
    }
};
struct VecHolder2 { int pad; IObjVec vec; };
struct SetNode : Node00d0c930 { int key; };
struct SetMap {
    int pad;
    Node00d0c930 anchor;
    uint size;
    int pad2;
    SetMap() : anchor() { anchor.right = &anchor; anchor.left = &anchor; anchor.parent = 0; anchor.color = 0; size = 0; }
    ~SetMap() { Free(anchor.parent); }
    void Free(Node00d0c930* p)
    {
        while (p) {
            Erase(p->right);
            Node00d0c930* l = p->left;
            operator delete[](p);
            p = l;
        }
    }
    void __thiscall Erase(Node00d0c930* p);   // 0x009a9600
};
extern Node00d0c930 g_ClassRegistry;       // 0x01568550 (anchor of the registry map)
static __forceinline Node00d0c930* RBTreeIncrement_s00b2_1e60(Node00d0c930* n) { return (Node00d0c930*)RBTreeIncrement((RBNode*)n); }
static __forceinline void CheckRegistered(SetMap& m)
{
    for (Node00d0c930* it = m.anchor.left; it != &m.anchor; it = RBTreeIncrement_s00b2_1e60(it)) {
        int key = ((SetNode*)it)->key;
        Node00d0c930* best = &g_ClassRegistry;
        Node00d0c930* cur = g_ClassRegistry.parent;
        while (cur) {
            if (!(((SetNode*)cur)->key < key)) { best = cur; cur = cur->left; }
            else cur = cur->right;
        }
        if (best == &g_ClassRegistry || key < ((SetNode*)best)->key)
            LogError(g_Logger, "clsid 0x%08x", key);
    }
}
struct PS_Tree {
    void __thiscall Nuke(Node00d0c930* root);   // 0x00d0c930
};
struct PS_Tree2 {
    void __thiscall Nuke(Node00d0c930* root);   // 0x009a9600
};
struct cStarRecordVector_s00ae_6970 {
    void __thiscall Destroy();   // 0x00ae6970
};
namespace eastl { class StoredList_00a66170 { public: ~StoredList_00a66170(); }; }   // 0x00620230
struct PS_ListBase {
    __forceinline void Dtor() { ((eastl::StoredList_00a66170*)this)->~StoredList_00a66170(); }
};
struct list_0075f3f0 {
    void __thiscall clear_0075f3f0();   // 0x0075f3f0
};
struct PS_Hash {
    void __thiscall clear(int a, int b);   // 0x00b20a50
};
struct PS_Gonzago {
    __forceinline void Dtor() { ((cGonzagoSubsystem*)this)->~cGonzagoSubsystem(); }
};
template <class T> static inline T* At(void* base, int off) { return (T*)((char*)base + off); }
template <class T> static inline T& Fld(void* base, int off) { return *(T*)((char*)base + off); }
struct SysGui { void __thiscall SetSerializer(); };   // 0x00c2e4e0
struct ModelMgr {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
    virtual IRefCount* Lookup(unsigned id);   // 7 (+0x1c)
};
extern ModelMgr* __cdecl GetModelManager();   // 0x0067dd80
struct IPending {                       // result of Cast(0x1186577)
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
    virtual float f13();                // +0x34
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
    virtual void Apply(void* data, float f); // 25 (+0x64)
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
    virtual bool HasCtx();              // 36 (+0x90)
virtual void s37();
virtual void s38();
virtual void s39();
    virtual bool BindCtx(IRefCount* ctx); // 40 (+0xa0)
virtual void s41();
virtual void s42();
    virtual struct PInfo* GetInfo();    // 43 (+0xac)
    char pad04[0x4c];
    unsigned flags;                     // +0x50
};
struct PInfo { int pad; unsigned f4; char pad8[0x68]; char data[1]; };  // data at +0x70
struct PNode { PNode* next; PNode* prev; IRefCount* value; };
struct UIMessage : SlotMessage {
};
struct cGNM2 {
    char pad[0x80];
    NounVec mTempNouns;     // +0x80
    char pad8c[0x80];
    PNode mPending;         // +0x10c
    void __thiscall FlushTemp();   // 0x00b206d0
    void __thiscall ProcessPending();
};
// ---- items of slice s00b21e60 end

// ---- items of slice s00b24740 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Simulator {
class cGameData_s00b2_4740;
}
namespace Simulator {
typedef cGameData_s00b2_4740* (*NounCreateFunction)();
}
void RegisterNounType(uint32_t nounID, uint32_t typeID, const char* name);
void* Create_cCheatObject();  // 0xb1e550
void* Create_cMissionFetch();  // 0xb1e580
void* Create_cMissionMakeAlly();  // 0xb1e5b0
void* Create_cRaidPlunderEvent();  // 0xb1e5e0
void* Create_cRaidEvent();  // 0xb1e610
void* Create_cMissionColonize();  // 0xb1e640
void* Create_cMissionEradicate();  // 0xb1e670
void* Create_cMissionExplore();  // 0xb1e6a0
void* Create_cMissionWar();  // 0xb1e6d0
void* Create_cMissionScan();  // 0xb1e700
void* Create_cMissionTerraform();  // 0xb1e730
void* Create_cMissionTrade();  // 0xb1e760
void* Create_cMissionTradeRoute();  // 0xb1e790
void* Create_cMissionMultiDelivery();  // 0xb1e7c0
void* Create_cMissionBiosphere();  // 0xb1e7f0
void* New_cGenericPressureEvent();  // 0xb1e820
void* Create_cMissionMultiStep();  // 0xb1e870
void* Create_cMissionBalance();  // 0xb1e8a0
void* Create_cMissionFindAliens();  // 0xb1e8d0
void* Create_cMissionFlight101();  // 0xb1e900
void* Create_cMissionUseTool();  // 0xb1e930
void* Create_cMissionStory201();  // 0xb1e960
void* Create_cMissionChangeArchetype();  // 0xb1e990
void* Create_cMissionTrackBadge();  // 0xb1e9c0
void* Create_cMissionAdventure();  // 0xb1e9f0
void* Create_cPlayer();  // 0xb1ea20
void* Create_cMilitaryAttackCityOrder();  // 0xb23740
void* Create_cGameTerrainCursor();  // 0xb1ea50
void* Create_cBuildingCityHall();  // 0xb1ea80
void* Create_cBuildingIndustry();  // 0xb1eab0
void* Create_cBuildingHouse();  // 0xb1eae0
void* Create_cBuildingEntertainment();  // 0xb1eb10
void* Create_cBuildingScenario();  // 0xb1eb40
void* Create_cTurret();  // 0xb1eb70
void* New_cCelestialBody();  // 0xb1eba0
void* Create_cGameBundle();  // 0xb1ebd0
void* Create_cCulturalTarget();  // 0xb1ec00
void* Create_cCity();  // 0xb1ec30
void* Create_cGameBundleGroundContainer();  // 0xb1ec60
void* Create_cVehicle();  // 0xb1ec90
void* Create_cVehicleGroupOrder();  // 0xb23180
void* Create_cCityWalls();  // 0xb1ecc0
void* Create_cCityTerritory();  // 0xb1ecf0
void* Create_cPlaceholderColonyEditorCursorAttachment();  // 0xb1ed20
void* Create_cPlanetaryArtifact();  // 0xb1ed50
void* Create_cToolObject();  // 0xb1ed80
void* Create_cCivilization();  // 0xb1edb0
void* Create_cCreatureAnimal();  // 0xb1ede0
void* Create_cCreatureCitizen();  // 0xb1ee10
void* Create_cObstacle();  // 0xb1ee40
void* Create_cGamePlant();  // 0xb1ee70
void* Create_cFruit();  // 0xb1eea0
void* Create_cFruitGroup();  // 0xb1eed0
void* Create_cNest();  // 0xb1ef00
void* Create_cHerd();  // 0xb1ef30
void* Create_cEgg();  // 0xb1ef60
void* Create_cInteractiveOrnament();  // 0xb1ef90
void* Create_cGameplayMarker();  // 0xb1efc0
void* Create_cOrnament();  // 0xb1eff0
void* Create_cAnimalTrap();  // 0xb1f020
void* Create_cTotemPole();  // 0xb1f050
void* Create_cTribeFoodMat();  // 0xb1f080
void* Create_cRock();  // 0xb1f0b0
void* Create_cCommodityNode();  // 0xb1f0e0
void* Create_cMovableDestructibleOrnament();  // 0xb1f110
void* Create_cSolarHitSphere();  // 0xb1f140
void* Create_cHitSphere();  // 0xb1f170
void* Create_cInterCityRoad();  // 0xb1f1a0
void* Create_cTribe();  // 0xb1f1d0
void* Create_cTribeTool();  // 0xb1f200
namespace Simulator {
cGameData_s00b2_4740* Create_cSpear();  // 0xb20660
}
void* Create_cArtilleryProjectile();  // 0xb1f230
void* Create_cFlakProjectile();  // 0xb1f260
void* Create_cDefaultToolProjectile();  // 0xb1f290
void* Create_cDeepSpaceProjectile();  // 0xb1f2c0
void* Create_cSpaceDefenseMissile();  // 0xb1f2f0
void* Create_cDefaultBeamProjectile();  // 0xb1f320
void* Create_cDefaultAoEArea();  // 0xb1f350
void* Create_cCulturalProjectile();  // 0xb1f380
void* Create_cResourceProjectile();  // 0xb1f3b0
void* Create_cICBM();  // 0xb1f3e0
void* Create_cSoundLoopObject();  // 0xb1f410
void* Create_cRotationRing();  // 0xb1f440
void* Create_cRotationBall();  // 0xb1f470
void* Create_cMorphHandle();  // 0xb1f4a0
void* Create_cTargetMorphHandle();  // 0xb1f4d0
void* Create_cArrowMorphHandle();  // 0xb1f500
void* Create_cSimpleRotationRing();  // 0xb1f530
void* Create_cSimpleRotationBall();  // 0xb1f560
void* New_cPlanet();  // 0xb1f590
void* New_cVisiblePlanet();  // 0xb1f5d0
void* Create_cStar();  // 0xb1f610
void* New_cSolarSystem();  // 0xb1f640
void* Create_cSimPlanetLowLOD();  // 0xb1f670
void* Create_cEmpire();  // 0xb1f6a0
void* Create_cSpaceInventory();  // 0xb1f6d0
void* Create_cPlayerInventory();  // 0xb1f700
void* Create_cGameDataUFO();  // 0xb1f730
void* Create_cTribeHut();  // 0xb1f760
void* New_cTribePlanner();  // 0xb1f790
void* Create_cCreatureSpeciesMission();  // 0xb1f7c0
void* Create_cCreatureTutorialMission();  // 0xb1f7f0
void* Create_cTribeToTribeMission();  // 0xb1f820
void* Create_cFindMission();  // 0xb1f850
void* Create_cNanoDrone();  // 0xb1f880
void* Create_cPlaceableSound();  // 0xb1f8b0
void* Create_cPlaceableEffect();  // 0xb1f8e0
namespace eastl {
template <class K, class V>
struct hash_map_s00b2_4740 {
    V& operator[](const K& key);
    uint32_t mData[8];
};
}
namespace Simulator {
class NounCreateMap {
public:
    // Claude-coined name for 0x00b24740 (registration of every built-in noun).
    void RegisterNounClasses();

    inline NounCreateFunction& operator[](uint32_t key) { return classMap[key]; }

protected:
    uint32_t mFactoryBase[4];                                    // +0x00 ISPClassFactory part
    eastl::hash_map_s00b2_4740<uint32_t, NounCreateFunction> classMap;     // +0x10
};
}
// ---- items of slice s00b24740 end

// ---- items of slice s00b20fb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*     g_clsidNameSlot;                         // 0x01568584
struct MapNode {
  uint8_t mUnused00[0x14];
  void*   mValue;                                         // +0x14
};
struct IntRbIter {
  MapNode* mpNode;                                        // +0x00
  IntRbIter();
  IntRbIter(const IntRbIter&);
};
struct IntRbTree { IntRbIter find(const int* pKey); };   // 0x00e39fb0
struct cClsidMap {
  uint32_t  mUnused00;                                    // +0x00
  MapNode   mEnd;                                         // +0x04
};
extern cClsidMap g_clsidMap;                              // 0x0156854c
void FUN_00b21060(char* dst, const char* fmt, int value); // 0x00b21060
struct ListNode_s00b2_0fb0 {
  void* mField00;                                         // +0x00
  void* mField04;                                         // +0x04
  void* mField08;                                         // +0x08
};
// eastl::rbtree node and tree as far as swap() needs them.
struct TreeNode_s00b21da0 {
  TreeNode_s00b21da0* mpNodeRight;                         // +0x00
  TreeNode_s00b21da0* mpNodeLeft;                          // +0x04
  TreeNode_s00b21da0* mpNodeParent;                        // +0x08
  int                 mColor;                              // +0x0c
};
struct ListSeg {
  uint8_t mUnused00[4];
  TreeNode_s00b21da0 mAnchor;                             // +0x04
  uint32_t mnSize;                                        // +0x14
  void    FUN_00b21da0(ListSeg* other);
};
// ---- items of slice s00b20fb0 end

// ---- items of slice s00b230b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl operator new(uint32_t nSize, const char* pName, int32_t nA, int32_t nB,
                           const char* pFile, int32_t nLine);                       // 0x00f473a0
void* __cdecl operator new(uint32_t nSize, void* pWhere);                           // placement new

uint8_t g_vtableConvertOrderPrimary;    // 0x0145efe8 Simulator::cCulturalConvertCityOrder
uint8_t g_vtableConvertOrderSecondary;  // 0x0145efd8 Simulator::cCulturalConvertCityOrder
uint8_t g_vtableListenerA;              // 0x013eb384 cListenerBase
uint8_t g_vtableListenerPrimary;        // 0x0145ef10 cListenerBase
uint8_t g_vtableListenerGonzago;        // 0x0145eec0 SP::cGonzagoSubsystem
uint8_t g_vtableListenerTail;           // 0x0145eeb8 cListenerBase
uint32_t g_listenerNameTable;           // 0x0154df28 the listener's event-name table
uint8_t  g_emptyString[];               // 0x01667bac ?gEmptyString16@eastl@@3PA_WA
uint8_t  g_funB21080;                   // 0x00b21080 game-data vector callback
uint8_t  g_funB22E80;                   // 0x00b22e80 ClearHolderVec
uint8_t  g_funB22EA0;                   // 0x00b22ea0 PushBackCast
uint8_t  g_funB1E520;                   // 0x00b1e520 game-data vector callback
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();   // 0x00cd7d10
extern "C" void Fn_00d3d420();                 // 0x00d3d420 game-data vector callback
uint8_t  g_funACCBB0;                   // 0x00accbb0 game-data vector callback

uint8_t  g_classKey18c6d19;             // 0x018c6d19 the class the noun lookup walks
uint8_t  g_gameModeAssembling;          // 0x01654c01
uint8_t  g_gameModeAdventuring;         // 0x01654c02
void     __cdecl FUN_00b215a0();                                    // 0x00b215a0
void     __cdecl FUN_00c6ace0(void* pNoun, int32_t nMode);          // 0x00c6ace0
int __cdecl ClassifyA(IRefObject* p);                               // 0x00b1fe40
static __forceinline int ClassifyA(void* pObject) { return ClassifyA((IRefObject*)pObject); }
void     __cdecl rbtree_node_dtor(void* pNode);                     // 0x00d0c930
class cRefObj {
public:
    virtual void* v00();                        // +0x00 AddRef
    virtual void  v04();                        // +0x04 Release
};
class cNoun_s00b2_30b0 {
public:
    virtual void* v00();                        // +0x000 AddRef
    virtual void  v04();                        // +0x004 Release
    virtual void* v08();                        // +0x008
    virtual void* v0c();                        // +0x00c
    virtual void* v10();                        // +0x010
    virtual void* v14();                        // +0x014
    virtual void* v18();                        // +0x018
    virtual void* v1c();                        // +0x01c
    virtual void* v20();                        // +0x020
    virtual void* v24();                        // +0x024
    virtual void* v28();                        // +0x028
    virtual void* v2c();                        // +0x02c
    virtual void* v30();                        // +0x030
    virtual void* v34();                        // +0x034
    virtual void* v38();                        // +0x038
    virtual void* v3c();                        // +0x03c
    virtual void* v40();                        // +0x040
    virtual void* v44();                        // +0x044
    virtual void* v48();                        // +0x048
    virtual void* v4c();                        // +0x04c
    virtual void* v50();                        // +0x050
    virtual void  v54();                        // +0x054

    uint32_t  mPad004[12];                      // +0x004 .. +0x033
    float     mf34;                             // +0x034 position
    float     mf38;                             // +0x038
    float     mf3c;                             // +0x03c
    uint32_t  mPad040[0x11];                    // +0x040 .. +0x083
    uint8_t   mb084;                            // +0x084
    uint8_t   mPad085[0x1f];                    // +0x085 .. +0x0a3
    uint32_t  mn0a4;                            // +0x0a4
    uint32_t  mPad0a8[0x2ac];                   // +0x0a8 .. +0x0b57
    uint32_t  mn0b58;                           // +0x0b58 flags
    uint32_t  mPad0b5c[0x66];                   // +0x0b5c .. +0x0f3
    uint32_t  mn0f4;                            // +0x0f4
    uint32_t  mPad0f8[0x19];                    // +0x0f8 .. +0x15b
    uint32_t  mn15c;                            // +0x15c
    void*     mp160;                            // +0x160
};
struct EventSlot {
public:
    cNoun_s00b2_30b0* mpObject;                            // +0x00

    EventSlot(cNoun_s00b2_30b0* pObject);
    ~EventSlot();
    EventSlot& operator=(cNoun_s00b2_30b0* pObject);
    EventSlot& Set(cNoun_s00b2_30b0* pObject);              // 0x00b5f950 the out-of-line assignment
};
EventSlot::EventSlot(cNoun_s00b2_30b0* pObject)
{
    mpObject = pObject;
    pObject->v00();
}
EventSlot::~EventSlot()
{
    if (mpObject != 0)
        mpObject->v04();
}
EventSlot& EventSlot::operator=(cNoun_s00b2_30b0* pObject)
{
    cNoun_s00b2_30b0* pOld = mpObject;
    if (pObject != pOld)
    {
        if (pObject != 0)
            pObject->v00();
        mpObject = pObject;
        if (pOld != 0)
            pOld->v04();
    }
    return *this;
}
class cRefVector {
public:
    EventSlot* mpBegin;                          // +0x00
    EventSlot* mpEnd;                            // +0x04
    EventSlot* mpEndAlloc;                       // +0x08

    void erase(void* pFirst, void* pLast);      // 0x00e25bd0
    void push_back(const EventSlot& ref);
    void DoInsertValue(EventSlot* pPos, const EventSlot* pValue);   // 0x00aea5d0 (thiscall, ret 8)
};
void cRefVector::push_back(const EventSlot& ref)
{
    if (mpEnd < mpEndAlloc)
    {
        EventSlot* pSlot = mpEnd;
        mpEnd = pSlot + 1;
        if (pSlot != 0)
        {
            pSlot->mpObject = ref.mpObject;
            ref.mpObject->v00();
        }
    }
    else
    {
        DoInsertValue(mpEnd, &ref);
    }
}
class cListHead;
class cListNode {
public:
    cListNode* mpNext;                          // +0x00
    cListNode* mpPrev;                          // +0x04
};
class cListHead {
public:
    cListNode* mpNext;                          // +0x00
    cListNode* mpPrev;                          // +0x04

    void Init()
    {
        mpNext = (cListNode*)this;
        mpPrev = (cListNode*)this;
    }
    void InitReversed()
    {
        mpPrev = (cListNode*)this;
        mpNext = (cListNode*)this;
    }
    void ClearNodes()
    {
        for (cListNode* pNode = mpNext; pNode != (cListNode*)this; )
        {
            cListNode* pNext = pNode->mpNext;
            pNode->mpPrev = 0;
            pNode->mpNext = 0;
            pNode = pNext;
        }
        mpPrev = (cListNode*)this;
        mpNext = (cListNode*)this;
    }
};
class EventMap_s00dd_85c0 {
public:
    void* volatile    mp00;                     // +0x00
    void* volatile    mp04;                     // +0x04 anchor/end node
    void* volatile    mp08;                     // +0x08
    void* volatile    mp0c;                     // +0x0c root node
    union {
        struct {
            uint8_t  volatile mb10;             // +0x10 the root node's colour
            uint8_t  mPad11[3];                 // +0x11 .. +0x13
        };
        uint32_t volatile mn10Word;             // +0x10 the same four bytes as one word
    };
    uint32_t volatile mn14;                     // +0x14

    void** find(void** ppOut, const void* pKey);            // 0x00e5c780
    EventSlot& GetOrInsert(const unsigned int& key);         // 0x00dd85c0
    __forceinline EventSlot* insert(const void* pKey) { return &GetOrInsert(*(const unsigned int*)pKey); }
    void clear();
};
void EventMap_s00dd_85c0::clear()
{
    rbtree_node_dtor(mp0c);
    mp08 = (void*)&mp04;
    mp0c = 0;
    mb10 = 0;
    mn14 = 0;
    mp04 = (void*)&mp04;
}
class cRefNode {
public:
    EventSlot  mObject;                          // +0x00 the counted handle
    uint32_t  mPad04[4];                        // +0x04 .. +0x13
    cNoun_s00b2_30b0*    mp14;                             // +0x14 the node's key payload
};
class cBucketMap {
public:
    uint32_t mPad00;                            // +0x00
    void*    mp04;                              // +0x04
    void*    mp08;                              // +0x08
    uint32_t mn0c;                              // +0x0c

    void FreeBucketNodes(void* pBegin, void* pEnd);         // 0x00b20a50
};
class cFlushList {
public:
    uint32_t mPad00[5];                         // +0x00 .. +0x13

    void FUN_00b21da0(void* pArg);                          // 0x00b21da0
};
class cGameNounManager_s00b2_30b0;
struct tPlanetEventMsg;
class cGNMPart {
public:
    uint32_t   mPad000[7];                      // +0x000 .. +0x01b
    cBucketMap mBucket1c;                       // +0x01c the class-set buckets
    uint32_t   mPad02c[4];                      // +0x02c .. +0x03b
    EA::Messaging::Server* mn03c;               // +0x03c message handler
    EA::Messaging::IHandler* mn040;             // +0x040
    const unsigned* mn044;                      // +0x044
    unsigned mn048;                             // +0x048
    int mn04c;                                  // +0x04c
    EventSlot   mRef050;                         // +0x050
    EventSlot   mRef054;                         // +0x054 the avatar's herd
    cRefVector mPosse058;                       // +0x058
    uint32_t   mPad064[2];                      // +0x064 .. +0x06b
    EventSlot   mRef06c;                         // +0x06c
    EventSlot   mRef070;                         // +0x070
    cListHead  mHead074;                        // +0x074
    cRefVector mVec07c;                         // +0x07c
    uint32_t   mPad088[2];                      // +0x088 .. +0x08f
    uint32_t   mn090;                           // +0x090
    cFlushList mFlush094;                       // +0x094
    uint32_t   mPad0a8[2];                      // +0x0a8 .. +0x0af
    uint32_t   mn0b0;                           // +0x0b0 flush list body
    uint32_t   mPad0b4[6];                      // +0x0b4 .. +0x0cb
    EventMap_s00dd_85c0    mTree0cc;                        // +0x0cc
    uint32_t   mPad0e4;                         // +0x0e4
    EventMap_s00dd_85c0    mTree0e8;                        // +0x0e8
    uint32_t   mPad100[2];                      // +0x100 .. +0x107
    cListHead  mHead108;                        // +0x108

    void FUN_00b237d0();                                    // 0x00b237d0
};
class cGameNounManager_s00b2_30b0 {
public:
    uint32_t  mn000;                            // +0x000
    cGNMPart  mPart;                            // +0x004

    void      RemoveNoun(cNoun_s00b2_30b0* pNoun);                     // 0x00b225d0
    void      ProcessPending();                             // 0x00b22960
    cNoun_s00b2_30b0*    CreateAndInit(void* pDesc, void* pA, void* pB, void* pC); // 0x00b22cc0
    cNoun_s00b2_30b0*    CreateNoun(uint32_t nClassId);                // 0x00b20c60
    cNoun_s00b2_30b0*    CreateDebugNoun(void* pPosition, cNoun_s00b2_30b0* pOwner);          // 0x00b20e40
    void*     FUN_00b21000(void* pA, void* pB);             // 0x00b21000
    void      ClearPosseMembers();                          // 0x00b234c0
    void      ClearPosseMembersReal() { AsGameNounManager(this).ClearPosseMembers(); }
    void      ValidateClassSets();                          // 0x00b222a0
    void      Flush();                                      // 0x00b206d0

    void      FUN_00b23450(cNoun_s00b2_30b0* pObject);                 // 0x00b23450
    void      FUN_00b23510();                               // 0x00b23510
    void      FUN_00b23610();                               // 0x00b23610
    cNoun_s00b2_30b0*    FUN_00b23650(void* pDesc, void* pB, void* pC, void* pD, void* pE); // 0x00b23650
    void*     FUN_00b23690(uint32_t nArg);                  // 0x00b23690
    cNoun_s00b2_30b0*    FUN_00b23940(float* pPosition, uint32_t nSpecies, uint32_t nGeneration,
                            uint8_t bOwner, float fHitpoint, uint8_t bDebug);     // 0x00b23940
    cNoun_s00b2_30b0*    FUN_00b23a40(uint32_t nID);                   // 0x00b23a40
    uint8_t   FUN_00b23ab0(uint32_t nMsgId, tPlanetEventMsg* pMsg);          // 0x00b23ab0
};
inline cGameNounManager_s00b2_30b0* ManagerOfPart(cGNMPart* pPart)
{
    return (cGameNounManager_s00b2_30b0*)((uint8_t*)pPart - 4);
}
class cObjectVector {
public:
    cRefObj** mpBegin;                          // +0x00
    cRefObj** mpEnd;                            // +0x04
    cRefObj** mpEndAlloc;                       // +0x08
};
class cVectorHolder {
public:
    uint32_t      mn000;                        // +0x00
    cObjectVector mVec;                         // +0x04
};
struct Opaque_s00ae_6930 { void FUN_00ae6930(); };   // 0x00ae6930
class cOrderVector {
public:
    void* volatile mpBegin;                     // +0x00
    void* volatile mpEnd;                       // +0x04
    void* volatile mpEndAlloc;                  // +0x08

    __forceinline ~cOrderVector() { ((Opaque_s00ae_6930*)this)->FUN_00ae6930(); }
};
class cCulturalConvertCityOrder;
class cMilitaryAttackCityOrder;
class cMilitaryAttackCityOrder {
public:
    void* mpVtable00;                  // +0x000
    void* mpVtable04;                  // +0x004
    uint32_t      mPad008[0x23];                // +0x008 .. +0x093
    void* volatile mp094;                       // +0x094
    uint32_t      mPad098;                      // +0x098
    cOrderVector  mVec09c;                      // +0x09c
    uint32_t      mPad0a8[2];                   // +0x0a8 .. +0x0af
    cOrderVector  mVec0b0;                      // +0x0b0

    __forceinline void BaseCtor() { ((cVehicleGroupOrder*)this)->cVehicleGroupOrder::cVehicleGroupOrder(); }
    void DtorBody();                            // 0x00b22180 its teardown body

    cMilitaryAttackCityOrder();                             // 0x00b231b0
    cMilitaryAttackCityOrder* FUN_00b23260(uint8_t nFlags); // 0x00b23260
};
class cCulturalConvertCityOrder {
public:
    void* volatile mpVtable00;                  // +0x000
    void* volatile mpVtable04;                  // +0x004
    uint32_t      mPad008[0x23];                // +0x008 .. +0x093
    void* volatile mp094;                       // +0x094
    uint32_t      mPad098;                      // +0x098
    cOrderVector  mVec09c;                      // +0x09c
    uint32_t      mPad0a8[2];                   // +0x0a8 .. +0x0af

    __forceinline void BaseCtor() { ((cVehicleGroupOrder*)this)->cVehicleGroupOrder::cVehicleGroupOrder(); }

    cCulturalConvertCityOrder()
    {
        BaseCtor();
        void* pNull = 0;
        mpVtable00 = &g_vtableConvertOrderPrimary;
        mpVtable04 = &g_vtableConvertOrderSecondary;
        mp094 = pNull;
        mVec09c.mpBegin = pNull;
        mVec09c.mpEnd = pNull;
        mVec09c.mpEndAlloc = pNull;
    }
};
cCulturalConvertCityOrder* Create_cCulturalConvertCityOrder();      // 0x00b23770
class cInteractable;
union cListUnit {
    cListHead          mHead;                   // both words
    uint32_t volatile  mWords[2];               // the same two words seen as dwords
};
union cFlagWord {
    uint32_t volatile mnDword;
    uint8_t  volatile mnByte;
};
class cListenerBase {
public:
    void*     volatile mpVtable00;              // +0x000
    void*     volatile mpVtable04;              // +0x004
    void*     volatile mpVtable08;              // +0x008
    uint32_t  volatile mPad00c[6];              // +0x00c .. +0x023
    uint32_t  volatile mp024;                   // +0x024 the listener's name table
    uint32_t  volatile mn028;                   // +0x028
    uint32_t  volatile mn02c;                   // +0x02c
    float     volatile mf030;                   // +0x030
    float     volatile mf034;                   // +0x034
    uint32_t  volatile mn038;                   // +0x038
    uint32_t  volatile mPad03c;                 // +0x03c
    uint32_t  volatile mPad040[10];             // +0x040 .. +0x067
    uint32_t  volatile mPad068[2];              // +0x068 .. +0x06f
    uint32_t  volatile mn070;                   // +0x070
    uint32_t  volatile mn074;                   // +0x074
    cListUnit          mUnit078;                // +0x078
    uint32_t  volatile mn080;                   // +0x080
    uint32_t  volatile mn084;                   // +0x084
    uint32_t  volatile mn088;                   // +0x088
    uint32_t  volatile mPad08c[2];              // +0x08c .. +0x093
    uint32_t  volatile mn094;                   // +0x094
    uint32_t  volatile mPad098;                 // +0x098
    cListUnit          mUnit09c;                // +0x09c
    cFlagWord          mFlag0a4;                // +0x0a4
    cFlagWord          mFlag0a8;                // +0x0a8
    uint32_t  volatile mn0ac;                   // +0x0ac
    uint32_t  volatile mPad0b0[2];              // +0x0b0 .. +0x0b7
    cListUnit          mUnit0b8;                // +0x0b8
    uint32_t  volatile mn0c0;                   // +0x0c0
    cFlagWord          mFlag0c4;                // +0x0c4
    uint32_t  volatile mn0c8;                   // +0x0c8
    uint32_t  volatile mPad0cc;                 // +0x0cc .. +0x0cf
    EventMap_s00dd_85c0            mTree0d0;                // +0x0d0 .. +0x0e7
    uint32_t  volatile mPad0e8[2];              // +0x0e8 .. +0x0ef
    cListUnit          mUnit0f0;                // +0x0f0
    uint32_t  volatile mn0f8;                   // +0x0f8
    cFlagWord          mFlag0fc;                // +0x0fc
    uint32_t  volatile mn100;                   // +0x100
    uint32_t  volatile mPad104;                 // +0x104
    uint32_t  volatile mn108;                   // +0x108
    cListUnit          mUnit10c;                // +0x10c
    uint32_t  volatile mPad114;                 // +0x114
    uint32_t  volatile mn118;                   // +0x118

    cListenerBase();                                        // 0x00b232b0
    void FUN_00b23560(cInteractable* pObject);              // 0x00b23560
};
class cInteractable {
public:
    virtual void* v00();                        // +0x000
    virtual void* v04();                        // +0x004
    virtual void* v08();                        // +0x008
    virtual void* v0c();                        // +0x00c
    virtual void* v10();                        // +0x010
    virtual void* v14();                        // +0x014
    virtual void* v18();                        // +0x018
    virtual void* v1c();                        // +0x01c
    virtual void* v20();                        // +0x020
    virtual void* v24();                        // +0x024
    virtual void* v28();                        // +0x028
    virtual void* v2c();                        // +0x02c the object's position
    virtual void* v30();                        // +0x030
    virtual void* v34();                        // +0x034
    virtual void* v38();                        // +0x038
    virtual void* v3c();                        // +0x03c
    virtual void* v40();                        // +0x040
    virtual void* v44();                        // +0x044
    virtual void* v48();                        // +0x048
    virtual void* v4c();                        // +0x04c the object's id
    virtual void* v50();                        // +0x050
    virtual void* v54();                        // +0x054
    virtual void* v58();                        // +0x058
    virtual void* v5c();                        // +0x05c
    virtual void* v60();                        // +0x060
    virtual void* v64();                        // +0x064
    virtual void* v68();                        // +0x068
    virtual void* v6c();                        // +0x06c
    virtual void* v70();                        // +0x070
    virtual void* v74();                        // +0x074
    virtual void* v78();                        // +0x078
    virtual void* v7c();                        // +0x07c
    virtual void  v80();                        // +0x080 wake the object
    virtual void* v84();                        // +0x084
    virtual void* v88();                        // +0x088
    virtual void* v8c();                        // +0x08c
    virtual void* v90();                        // +0x090
    virtual void* v94();                        // +0x094
    virtual void* v98();                        // +0x098
    virtual void* v9c();                        // +0x09c
    virtual void* va0();                        // +0x0a0
    virtual void* va4();                        // +0x0a4
    virtual void* va8();                        // +0x0a8
    virtual void* vac();                        // +0x0ac
    virtual void* vb0();                        // +0x0b0
    virtual void* vb4();                        // +0x0b4
    virtual void* vb8(uint32_t nKey);           // +0x0b8
};
struct tPlanetEventMsg {
    uint32_t mn00;                              // +0x00
    uint32_t mn04;                              // +0x04
    float    mf08;                              // +0x08
    uint32_t mn0c;                              // +0x0c
    float    mf10;                              // +0x10
    uint32_t mn14;                              // +0x14
    float    mf18;                              // +0x18
    uint32_t mn1c;                              // +0x1c
    float    mf20;                              // +0x20
    uint32_t mn24;                              // +0x24
    uint32_t mn28;                              // +0x28
};
class cEAString {
public:
    uint8_t* mpBegin;                           // +0x00
    uint8_t* mpEnd;                             // +0x04
    uint8_t* mpEndAlloc;                        // +0x08
    uint32_t mPad0c;                            // +0x0c
    uint8_t* mpInline;                          // +0x10

    void resize(uint32_t nSize);                // 0x00b20610
    void Assign(const cEAString& pOther);       // 0x00b20c00
    void swap(cEAString& pOther);               // 0x00b22060
    cEAString* AppendVSprintf(const char* fmt, va_list args);
    void FUN_00b230b0(uint32_t nSize);          // 0x00b230b0
};
class cNamedString {
public:
    uint8_t* mpBegin;                           // +0x00
    uint8_t* mpEnd;                             // +0x04
    uint8_t* mpEndAlloc;                        // +0x08
    uint32_t mPad0c;                            // +0x0c
    uint8_t* mpInline;                          // +0x10

    void* ctor(void* pSrc, void* pEnd);         // 0x00b209f0
};
class cOrderRegistry {
public:
    void FUN_00b1aba0(void* pName, const void* pValue, uint32_t nId);   // 0x00b1aba0
    void FUN_00b23020(void* pName, void* pValue, uint32_t nId);         // 0x00b23020
};
cOrderRegistry g_orderRegistryA;                // 0x01568530
cOrderRegistry g_orderRegistryB;                // 0x01568568
class cGNMThunk {
public:
    uint32_t mPad00;                            // +0x00

    void FUN_00b23640(uint32_t nA, uint32_t nB);            // 0x00b23640
};
// ---- items of slice s00b230b0 end

// ---- items of slice s00b23e60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char gAllocatorName[];                                       // 0x013ebb38
void* operator_new(uint32_t nSize, const char* pFile, uint32_t nA,
                   uint32_t nB, const char* pAllocator, uint32_t nLine);  // 0x00f473a0
class cEAString8 {
public:
    cEAString8() { mpBegin = gEmptyString8; mpEnd = gEmptyString8 + 1; }
    cEAString8(const char* pStr);
    cEAString8(const cEAString8& src);
    ~cEAString8()
    {
        if (mpEnd - mpBegin > 1 && mpBegin != 0)
            operator delete[]((void*)mpBegin);
    }

    const char* mpBegin;                                        // 0x00
    const char* mpEnd;                                          // 0x04
};
cEAString8::cEAString8(const char* pStr)
{
    uint32_t nLen = 0;
    while (pStr[nLen] != '\0')
        ++nLen;
    if (nLen + 1 > 1) {
        char* pBuffer = (char*)operator_new(nLen + 1, "Simulator", 0, 0,
                                           gAllocatorName, 0xd1);
        mpBegin = pBuffer;
        mpEnd = pBuffer + nLen + 1;
    } else {
        mpBegin = gEmptyString8;
        mpEnd = gEmptyString8 + 1;
    }
    memcpy((void*)mpBegin, pStr, nLen);
    *(char*)(mpEnd - 1) = '\0';
}
cEAString8::cEAString8(const cEAString8& src)
{
    uint32_t nLen = (uint32_t)(src.mpEnd - src.mpBegin) - 1;
    if (nLen + 1 > 1) {
        char* pBuffer = (char*)operator_new(nLen + 1, "Simulator", 0, 0,
                                           gAllocatorName, 0xd1);
        mpBegin = pBuffer;
        mpEnd = pBuffer + nLen + 1;
    } else {
        mpBegin = gEmptyString8;
        mpEnd = gEmptyString8 + 1;
    }
    memcpy((void*)mpBegin, src.mpBegin, nLen);
    *(char*)(mpEnd - 1) = '\0';
}
class cNounTypeRegistry {
public:
    void AddNounType(const cEAString8* pName, uint32_t nFlags,
                     uint32_t nUnk);                             // 0x00b1aba0
};
class cNounTypeTable {
public:
    uint32_t FindNounType(const cEAString8* pName);               // 0x00b209f0
    void SetNounTypeName(const cEAString8* pName, uint32_t nFound,
                         uint32_t nFlags);                        // 0x00b23020
};
extern cNounTypeRegistry gNounTypeRegistry;                       // 0x01568514
extern cNounTypeTable gNounTypeTable;                             // 0x0156851c
class cGameNounManager_s00b2_3e60 {
public:
    void BeginRemovalPass();                                    // 0x00b206d0
};
// ---- items of slice s00b23e60 end

// ---- items of slice s00b25c30 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_uiModeToken = 0;                 // 0x0167e04c (set to 6 when a UI mode is entered)
struct TimelineModeArguments;
extern TimelineModeArguments g_modeArg;        // 0x0167dfa8 (constructed by 0x00b26d00)
extern const uint32_t g_timelineEvents[];      // 0x0145f82c (three registered event ids)
uint32_t g_classRegistryGuard = 0;          // 0x0167c3c0 (one bit per lazily built registry)
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" int __cdecl atexit(void (__cdecl* pfn)(void));           // 0x011e07ef lib_crt::atexit
class cGameData_s00b2_5c30;
struct tGameDataVector {
    uint32_t    mPad00;                 // +0x00
    cGameData_s00b2_5c30** mpBegin;                // +0x04
    cGameData_s00b2_5c30** mpEnd;                  // +0x08
    uint32_t    mPad0c;                 // +0x0c
};
typedef tGameDataVector* (__cdecl* tVectorCreateFn)(void);
typedef void (__cdecl* tVectorClearFn)(tGameDataVector*);
typedef void (__cdecl* tVectorAddFn)(tGameDataVector*, cGameData_s00b2_5c30*);
typedef bool (__cdecl* tVectorMatchFn)(cGameData_s00b2_5c30*, uint32_t);
class cLocatable {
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
    virtual const Vector3* GetPosition();                     // +0x2c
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
    virtual bool IsActive();                                     // +0x58
};
class cGameData_s00b2_5c30 {
public:
    virtual void v00();
    virtual void Release();                                      // +0x04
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
    virtual uint32_t GetPoliticalID();                           // +0x4c
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
    virtual cGameData_s00b2_5c30* Cast(uint32_t typeID);                    // +0xb8
    uint32_t pad04[(0x120 - 0x04) / 4];                          // +0x04
    cLocatable mLocation;                                        // +0x120
    uint32_t pad124[(0x714 - 0x124) / 4];                        // +0x124
    int32_t  mObjectState;                                       // +0x714
    uint32_t pad718[(0xb58 - 0x718) / 4];                        // +0x718
    uint32_t mFlagsB58;                                          // +0xb58 (0x100 = in a posse)
    void ClearPosseMemberFlag()                                  // inline in the original
    {
        mFlagsB58 &= ~0x100u;
    }
};
class cRefCounted {
public:
    virtual void AddRef();                                       // +0x00
    virtual void Release();                                      // +0x04
    virtual void Activate(int a);                                // +0x08
    virtual void Dismiss(int a);                                 // +0x0c
};
struct tAutoRefCount {
    cRefCounted* mpObject;                                       // +0x00
    ~tAutoRefCount()                                             // inline in the original
    {
        if (mpObject != 0)
            mpObject->Release();
    }
    void Reset()                                                 // inline in the original
    {
        if (mpObject != 0) {
            cRefCounted* pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
    }
};
struct tNounVector {
    cGameData_s00b2_5c30** mpBegin;                // +0x00
    cGameData_s00b2_5c30** mpEnd;                  // +0x04
    cGameData_s00b2_5c30** mpCapacity;             // +0x08
    uint32_t    mPad0c;                 // +0x0c
    uint32_t    mPad10;                 // +0x10
};
struct tRBNode {
    tRBNode* mpLeft;                    // +0x00
    tRBNode* mpRight;                   // +0x04
    tRBNode* mpParent;                  // +0x08
    uint8_t  mColor;                    // +0x0c
    uint8_t  mPad0d[3];                 // +0x0d
};
struct tRBTree {
    uint32_t mPad00;                    // +0x00
    tRBNode  mAnchor;                   // +0x04
    uint32_t mnSize;                    // +0x14
    void FUN_00d0c930(tRBNode* pRoot);  // 0x00d0c930 (destroy the subtree below pRoot)
    void swap(tRBTree& other);          // 0x00b21da0
    void clear()                        // inline: retail inlines it at both call sites
    {
        FUN_00d0c930(mAnchor.mpParent);
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct tNounMap {
    uint32_t mPad00;                    // +0x00
    tRBTree  mTree;                     // +0x04
};
struct tNounManagerHandler {
    void*    mpServer;                  // +0x00
    void*    mpOwner;                   // +0x04
    const uint32_t* mpEventNames;       // +0x08
    uint32_t mEventCount;               // +0x0c
    uint32_t mPad10;                    // +0x10
};
class cGameNounManager_s00b2_5c30;
class cNounManagerMessaging;                                     // sub-object at cGameNounManager+0x04
class cGameNounManager_s00b2_5c30 {
public:
    uint32_t mPad00[0x40 / 4];                   // +0x00 (vptr, definition map)
    tNounManagerHandler mAutoHandler;           // +0x40
    tAutoRefCount mAvatar;                      // +0x54
    tAutoRefCount mAvatarHerd;                  // +0x58
    tNounVector   mPosseMembers;                // +0x5c
    tAutoRefCount mPlayerTribe;                 // +0x70
    tAutoRefCount mpPlayer;                     // +0x74
    void*         mNounListNext;                // +0x78 (intrusive list anchor)
    void*         mNounListPrev;                // +0x7c
    tNounVector   mTempNouns;                   // +0x80
    tNounMap      mGameDataVectorMap;           // +0x94
    tNounMap      mGameDataVectorMapDeleted;    // +0xb0
    tNounMap      mPoliticalMap;                // +0xcc
    tNounMap      mPlanetaryContextPoliticalMap; // +0xe8
    uint32_t      mLastPoliticalID;             // +0x104
    uint32_t      mPad108[(0x118 - 0x108) / 4]; // +0x108 (pending list, damage display)

    tGameDataVector* GetGameDataVector(tVectorCreateFn fnCreate, tVectorClearFn fnClear,
                                       tVectorAddFn fnAdd, tVectorMatchFn fnMatch,
                                       uint32_t classID);        // 0x00b21340
    void FUN_00b21410(cGameData_s00b2_5c30* pNoun);                         // 0x00b21410
    void FUN_00b215a0();                                         // 0x00b215a0
    void RegisterNounClasses();                                  // 0x00b24740
    bool Resolve();                                         // 0x00692850
    bool IsRegistered();                                         // 0x00ab30c0
    void RemoveNoun(cGameData_s00b2_5c30* pNoun);                           // 0x00b225d0
    void RemoveNounsOfType(uint32_t classID);                    // 0x00b22650
    void ProcessPending();                                       // 0x00b22960
    void ValidateClassSets();                                    // 0x00b222a0
    void BuildClassSets(SetMap* pSetA, SetMap* pSetB);           // 0x00b211e0 (thiscall, ret 8)
    void Flush();                                                // 0x00b206d0
    void ClearPosseMembers();                                    // 0x00b234c0
    void ClearPosseMembersReal() { AsGameNounManager(this).ClearPosseMembers(); }
    cGameData_s00b2_5c30* FindNounByEmpireID(uint32_t civID);               // 0x00b25f40
    class cCivilization* GetPlayerCivilization();                // 0x00b25fb0
    class cCity* GetPlayerCityAtPosition(const Vector3* volatile position); // 0x00b262c0
    cGameData_s00b2_5c30* FUN_00b25c30();  // 0x00b25c30 (cGameNounManager::FUN_00b25c30)
    void FUN_00b25ee0();  // 0x00b25ee0 (cGameNounManager::FUN_00b25ee0)
    void FUN_00b25fe0();  // 0x00b25fe0 (cGameNounManager::FUN_00b25fe0)
    void FUN_00b26320();
    void FUN_00b26600();  // 0x00b26600 (cGameNounManager::FUN_00b26600)
};
cGameNounManager_s00b2_5c30* GetStaticObj();                                // 0x00b22210
void RegisterDramaEventsFactories();                             // 0x00d4b5a0
void FUN_00b23c60(uint32_t classID, const char* pClassName);     // 0x00b23c60
void FUN_00b25cd0();                                             // 0x00b25cd0
namespace SP { void DestroyUFO(cGameData_s00b2_5c30* pNoun, int a); }                      // 0x0102c340
void __cdecl FUN_013c2030(void);                                 // 0x013c2030 (registry destructors)
void __cdecl FUN_013c2020(void);                                 // 0x013c2020
void __cdecl FUN_013c2010(void);                                 // 0x013c2010
void __cdecl FUN_013c2000(void);                                 // 0x013c2000
struct cSerializerLazy { bool Initialize(); };                   // 0x00692850
struct cRegNode {
    cRegNode* Construct(void* pArg);                             // 0x00692f60
    bool IsRegistered();                                         // 0x00ab30c0
    bool IsRegisteredReal() { return ((SP::cBaseCOMFactory*)this)->IsRegistered(); }
    __forceinline void Build() { ((cSerializerLazy*)this)->Initialize(); }
    uint32_t mVtbl;                                              // +0x00
};
cRegNode g_classRegistry0;                                       // 0x0167c3ac
cRegNode g_classRegistry1;                                       // 0x0167c398
cRegNode g_classRegistry2;                                       // 0x0167c384
cRegNode g_classRegistry3;                                       // 0x0167c370
inline void InitClassRegistry(cRegNode* pNode, uint32_t maskBit, uint32_t vtable,
                              void (__cdecl* pDestructor)())
{
    if ((g_classRegistryGuard & maskBit) == 0) {
        g_classRegistryGuard |= maskBit;
        pNode->Construct(0);
        pNode->mVtbl = vtable;
        atexit(pDestructor);
    }
    if (!pNode->IsRegisteredReal())
        pNode->Build();
}
class cMessagingListener {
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
    virtual void AddHandler(void* pOwner, uint32_t eventID);     // +0x24
};
class cNounManagerMessaging {
public:
    cGameNounManager_s00b2_5c30* Owner()
    {
        return (cGameNounManager_s00b2_5c30*)((char*)this - 4);
    }
    void FUN_00b25e80();
    uint32_t mPad00[(0x3c - 0x00) / 4];  // +0x00
    void*    mpMessageServer;            // +0x3c
    void*    mpOwner;                    // +0x40
    const uint32_t* mpEventNames;        // +0x44 (0x0145f82c, three ids)
    uint32_t mEventCount;                // +0x48
    uint32_t mPad4c;                     // +0x4c
};
class cCivilization;
class cCity;
class cCivilizationBase {
public:
    int    GetCityCount();                                       // 0x00bf01e0
    cCity* GetCityNearestTo(const Vector3& position, int a);  // 0x00befee0
};
class cCivilization : public cCivilizationBase {
public:
    bool CanReach(const Vector3& position);                   // 0x00bd9c00
};
class cCity {
public:
    bool CanReach(const Vector3& position);                   // 0x00bd9c00
};
struct cGroundEditorRes_00ac79d0 { void* getContainer(); };  // 0x00ac79d0
void __stdcall drainNouns_7a40_s6b90(void* self);            // 0x00ac7a40
class cGroundEditor {
public:
    __forceinline void* GetContainer() { return ((cGroundEditorRes_00ac79d0*)this)->getContainer(); }
    __forceinline void  DrainNouns(void* pContainer) { drainNouns_7a40_s6b90(pContainer); }
};
class cGroundEditorSource {
public:
    cGroundEditor* GetEditor();                                  // 0x00b3d2b0
};
namespace SP {
class cBundleManager : public cGroundEditorSource {
};
}
class cModeOwner {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
    virtual void SetModeArgument(void* pArgument);                // +0x10
};
class cTimelineModeStarter : public cModeOwner {
public:
    void FUN_00b26710();
};
// ---- items of slice s00b25c30 end

// ---- items for 0x00628340 (cCreatureCameraDepends::OnKeyDown_SendMessage) ----

struct BehaviorMessageData_628340 {   // non-polymorphic base, laid out after the vptr
    int mnRefCount;      // +4
    int mField8;         // +8
    char padM[0x2c - 8];
    int mId;             // +0x30
    char padM2[4];
    BehaviorMessageData_628340() : mId(0) {}
};
struct BehaviorMessageBase_628340 : BehaviorMessageData_628340 {
    virtual void bm0();
    virtual void AddRef() = 0;
    virtual void Release() = 0;
    BehaviorMessageBase_628340() { _InterlockedExchange((volatile long*)&mnRefCount, 0); }
};
struct BehaviorMessage_628340 : BehaviorMessageBase_628340 {
    int mField38;
    char padM3[0x40 - 0x3c];
    BehaviorMessage_628340() : mField38(0) {}
    virtual void AddRef();
    virtual void Release();
};

__forceinline void SendKeyMessage_628340(int key, int down)
{
    BehaviorMessage_628340* msg = 0;
    BehaviorMessage_628340* p = new ("App", 0, 0, 0, 0) BehaviorMessage_628340();
    if (p) {
        p->AddRef();
        msg = p;
    }
    msg->mField8 = down;
    switch (key) {
    case 0xbc:
        msg->mId = 0x3d72520;
        break;
    case 0xbe:
        msg->mId = 0x3d7252c;
        break;
    case 0x6d:
    case 0xbd:
        msg->mId = 0x3d72548;
        break;
    case 0x6b:
    case 0xbb:
        msg->mId = 0x3d7253e;
        break;
    }
    SP::MessageServer()->MessageSend(msg->mId, msg, 0);
    msg->Release();
}

// @ 0x00628340
void SP::cCreatureCameraDepends::OnKeyDown_SendMessage(unsigned int key, unsigned int)
{
    SendKeyMessage_628340(key, 1);
}

// @ 0x00b1f9d0
unsigned int SP::cGameNounManager::GetPlayerPoliticalID()
{
    int id = -1;
    switch (SP::GetCurrentGameMode()) {
    case 0x1654c01:
    case 0x1654c02:
    case 0x1654c04:
    case 0x1654c05:
    case 0x1654c10:
        id = GetPlayerEmpireID();
        break;
    }
    return id;
}

// @ 0x00b1fa70
const char* __stdcall FUN_00b1fa70(int) { return "cCollectableItems"; }

// @ 0x00b1fad0
const char* __stdcall FUN_00b1fad0(int) { return "cCommEvent"; }

// @ 0x00b1fb30
const char* __stdcall FUN_00b1fb30(int) { return "cEventLogCommItem"; }

// @ 0x00b1fba0
const char* __stdcall FUN_00b1fba0(int) { return "cSolarSystem"; }

// @ 0x00b1fbb0
bool InitStateOwner::SubsystemReady(int mode)
{
    const bool bReady = CheckGonzagoSubsystemInitState(mode);
    if (mode == 0x01654c08 || mode == 0x02ccd1d2) {
        if (bReady) {
            ListNode2_s00b1_d870* pHead = &mLoading;
            if (pHead->mpPrev == pHead)
                return true;
        }
        return false;
    }
    return bReady;
}

// @ 0x00b1fbf0
bool SP::AlwaysTrue()
{ return true; }

// @ 0x00b1fc30
void* New_cMissionHappinessEvent()
{
    cGenericPressureEvent* p = (cGenericPressureEvent*)operator new(0x1f0, "Simulator/cMissionHappinessEvent", 0, 0, 0, 0);
    if (p) {
        p->ctor();
        *(void**)p = &gVtblPressureA;
        *(void**)((char*)p + 4) = &gVtblPressureB;
        *(void**)((char*)p + 0x34) = &gVtblPressureC;
        return p;
    }
    return 0;
}

// Links pNode at the tail of the list anchored at pAnchor (pPrev is pNode's own previous link, pLast the old tail).
// With this spelling only c2's register picks and one instruction order differ from retail (c2force-equivalent).
inline void LinkTail(ListNode2_s00b1_d870* pNode, ListNode2_s00b1_d870* pAnchor, ListNode2_s00b1_d870*& pPrev,
                     ListNode2_s00b1_d870* pLast)
{
    pNode->mpNext = pAnchor;
    pPrev = pLast;
    pAnchor->mpPrev = pNode;
    pPrev->mpNext = pNode;
}

// @ 0x00b1fc80
void InitStateOwner::Load(IReader* pReader)
{
    int nCount;
    EA::IO::IStream* pStream = pReader->r08()->s06();
    EA::IO::ReadInt32(pStream, &nCount, 1, 0);
    for (int i = 0; i < nCount; ++i) {
        ListEntry* pEntry = 0;
        pReader->r10(0x017f243b, (void**)&pEntry, 0);
        if (pEntry != 0) {
            LinkTail(&pEntry->mNode, &mLoading, pEntry->mNode.mpPrev, mLoading.mpPrev);
            pEntry->AddRef();
            if (pEntry != 0)
                pEntry->Release();
        }
    }
    cVarListSerializer serializer(SerializerOwner(this), &gSigInfo, 0x1a80d26);
    serializer.Read(pReader);
}

// @ 0x00b1fd50
void SP::cGameNounManager::SetAvatar(SP::cSPCreatureAnimal* p)
{
    SP::cSPCreatureAnimal* old = mAvatar.mpObject;
    if (old) old->mGeneralFlags &= 0xfffffdff;
    if (p) p->mGeneralFlags |= 0x200;
    mAvatar = p;
}

// @ 0x00b1fe40
int __cdecl ClassifyA(IRefObject* p)
{
    if (p) {
        if (p->Match(0x4f396a66)) return 0;
        if (p->Match(0xee9b2232)) return 1;
        if (p->Match(0x901f1362)) return 2;
        if (p->Match(0x1805e75))  return 3;
    }
    return -1;
}

// @ 0x00b1feb0
int __stdcall ClassifyB(IRefObject* p)
{
    if (!p) return 0;
    if (p->Match(0x901f1362)) return 4;
    if (p->Match(0x4f396a66)) return 2;
    int a = p->Match(0xd0036e08);
    int b = p->Match(0x1b92b27);
    if (a || b) return 1;
    return 0;
}

// @ 0x00b1ff30
ByteString& __thiscall ByteString::append(unsigned n, unsigned char c)
{
    const unsigned size = (unsigned)(mpEnd - mpBegin);
    const unsigned capacity = (unsigned)((mpCapacity - mpBegin) - 1);
    if (size + n > capacity)
        reserve(MaxStringSize(capacity > 8 ? 2 * capacity : 8, size + n));
    if (n > 0) {
        memset(mpEnd + 1, c, n - 1);
        *mpEnd = c;
        mpEnd += n;
        *mpEnd = 0;
    }
    return *this;
}

// @ 0x00b1ffd0
void __thiscall ByteString::allocate(unsigned n)
{
    if (n > 1) {
        char* p = (char*)SPORE_NEW(n);
        mpBegin = p;
        mpEnd   = p;
        mpCapacity = p + n;
    } else {
        mpBegin = &gEmptyChar;
        mpEnd   = &gEmptyChar;
        mpCapacity = &gEmptyChar + 1;
    }
}

// @ 0x00b20120
void __thiscall ArtilleryBase::Dtor()
{
    if (m53c) m53c->gv64();
    if (m534) m534->gv08();
    if (m524) m524->gv64();
    *(void**)((char*)this + 0x504) = &gArtilleryVtbl;
    ((SerObj*)((char*)this + 0x34))->Set2();
    ((GameDataDtor*)this)->DtorBody();
}

// @ 0x00b201a0
__declspec(noinline) void SP::cGameNounManager::DirtyGameDataVectorMap(SP::cGameData* pData)
{
    ::cGameData* p = (::cGameData*)pData;
    if (!p) return;
    struct GameDataBig98 { char pad[0x98]; RBTreeHeader mFeedback; };
    unsigned id = (unsigned)p->gv20();
    void* found;
    ((GameDataBig98*)this)->mFeedback.Find(&found, &id);
    RBNode* node = (RBNode*)found;
    if (node != &((GameDataBig98*)this)->mFeedback.mAnchor) {
        *(char*)(*(int*)((char*)node + 0x14)) = 1;
    }
    RBNode* it = ((GameDataBig98*)this)->mFeedback.mAnchor.mpNodeLeft;
    RBNode* end = &((GameDataBig98*)this)->mFeedback.mAnchor;
    while (it != end) {
        char* flag = *(char**)((char*)it + 0x14);
        if (*flag == 0) {
            if (p->Match(*(unsigned*)((char*)it + 0x10))) *flag = 1;
        }
        it = RBTreeIncrement(it);
    }
}

// @ 0x00b20230
bool __cdecl IterateList(void* arg, ListNode2* anchor)
{
    ListObj* first = anchor->next ? (ListObj*)((char*)anchor->next - 0xc) : 0;
    ListObj* last = (ListObj*)((char*)anchor - 0xc);
    ListObj* cursor = first;
    while (cursor != last) {
        cursor->n1c(arg);
        cursor = cursor->node.next ? (ListObj*)((char*)cursor->node.next - 0xc) : 0;
    }
    return true;
}

// @ 0x00b20280
bool SP::cGameNounManager::Write(SP::cIObjectDatabaseOStream& stream) const
{
    int nSize = static_cast<const tNounList&>(mNouns).size();
    tNounListIterator it = static_cast<const tNounList&>(mNouns).begin();
    tNounListIterator itEnd = static_cast<const tNounList&>(mNouns).end();

    WriteCount(stream.GetRecord()->GetStream(), nSize);

    for (; it != itEnd; ++it)
        stream.WriteSerializableObject(*it);

    for (int i = 0; i < (int)mPosseMembers.size(); ) {
        if (((::cGameData*)mPosseMembers[i].mpObject)->gv2c()) {
            const_cast<tPosseVector&>(mPosseMembers)[i] = mPosseMembers[mPosseMembers.size() - 1];
            PopBack(const_cast<tPosseVector&>(mPosseMembers));
        } else {
            ++i;
        }
    }

    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)&gSigInfo, 0x1a80d26);
    return serializer.Serialize(stream);
}

// @ 0x00b203e0
void __thiscall GameDataBig::RemoveVecItem(cGameData* p)
{
    if (!p) return;
    cGameData** vecBegin = *(cGameData***)((char*)this + 0x5c);
    cGameData** vecEnd = *(cGameData***)((char*)this + 0x60);
    int n = (int)(vecEnd - vecBegin);
    if (n <= 0) return;
    for (int i = 0; i < n; i++) {
        if (vecBegin[i] == p) {
            p->mFlags &= 0xfffffeff;
            cGameData* old = vecBegin[i];
            cGameData* src = vecEnd[-1];
            if (src != old) {
                if (src) src->AddRef();
                vecBegin[i] = src;
                if (old) old->Release();
            }
            vecEnd--;
            *(cGameData***)((char*)this + 0x60) = vecEnd;
            if (*vecEnd) (*vecEnd)->Release();
            return;
        }
    }
}

// @ 0x00b20470
int __thiscall GameDataBig::CountList(cGameData* p)
{    struct IntrusiveNode {
        IntrusiveNode* mpNext;
        IntrusiveNode* mpPrev;
    };
    struct GameDataPad {
        virtual void v00() {}
        virtual void v04() {}
        virtual void v08() {}
        virtual void v0c() {}
        virtual void v10() {}
        virtual void v14() {}
        virtual void v18() {}
        virtual void v1c() {}
        virtual cGameData* gv20() { return 0; }
        int pad04[2];
    };
    struct IntrusiveGameData : GameDataPad, IntrusiveNode {
    };

    int n = 0;
    IntrusiveNode* first = (IntrusiveNode*)mList.mpNodeLeft;
    IntrusiveGameData* it = static_cast<IntrusiveGameData*>(first);
    IntrusiveNode* head = (IntrusiveNode*)((char*)this + 0x78);
    IntrusiveGameData* last;
    if ((uintptr_t)it & 0x100)
        last = static_cast<IntrusiveGameData*>(head);
    else
        last = static_cast<IntrusiveGameData*>(head);
    for (; it != last; it = static_cast<IntrusiveGameData*>(it->mpNext)) {
        if (it->gv20() == p)
            n++;
    }
    return n;}
// @ 0x00b204d0
cGameData* __thiscall GameDataBig::FindList(unsigned key)
{
    char* head = *(char**)((char*)this + 0x78);
    char* it = head ? head - 0xc : 0;
    char* endPtr = (char*)this + 0x78;
    char* last = endPtr ? endPtr - 0xc : 0;
    while (it != last) {
        if (*(unsigned*)(it + 0x24) == key) return (cGameData*)it;
        char* nx = *(char**)(it + 0xc);
        it = nx ? nx - 0xc : 0;
    }
    return 0;
}

// @ 0x00b205a0
SmallObj* __stdcall AllocSmallObj(SmallObj* src)
{
    SmallObj* p = (SmallObj*)SPORE_NEW(0x20);
    if (p) {
        memcpy(p->d, src->d, 0x14);
        p->m14 = src->m14;
        if (p->m14) p->m14->AddRef();
    }
    p->m18 = 0;
    return p;
}

// @ 0x00b20610
__declspec(noinline) void __thiscall ByteString::resize(unsigned n)
{
    // eastl::basic_string<char>::resize(n, 0) (same shape as string8::Resize0 0x006174e0).
    const unsigned nLength = (unsigned)(mpEnd - mpBegin);
    if (n < nLength) {
        char* first = mpBegin + n;
        char* last = mpEnd;
        if (first != last) {
            memmove(first, last, (size_t)((mpEnd - last) + 1));
            mpEnd -= (last - first);
        }
    } else if (n > nLength) {
        append(n - nLength, 0);
    }
}

// @ 0x00b20660
Simulator::cGameData_s00b2_4740* __cdecl Simulator::Create_cSpear()
{
    cArtilleryProjectile* p = (cArtilleryProjectile*)operator new[](0x540, "Simulator/cSpear", 0, 0, 0, 0);
    if (p) {
        ((ArtilleryProjectile*)p)->ctor();
        *(void**)((char*)p + 0x00) = &gArtVtbl0;
        *(void**)((char*)p + 0x04) = &gArtVtbl1;
        *(void**)((char*)p + 0x34) = &gArtVtbl2;
        *(void**)((char*)p + 0x108) = &gArtVtbl3;
        *(void**)((char*)p + 0x504) = &gArtVtbl4;
        *(void**)((char*)p + 0x53c) = 0;
        return (cGameData_s00b2_4740*)p;
    }
    return 0;
}

// @ 0x00b206d0
void __thiscall FlushMgr::Flush()
{
    RBNode* end = (RBNode*)((char*)this + 0xb8);
    for (RBNode* it = *(RBNode**)((char*)this + 0xbc); it != end; it = RBTreeIncrement(it)) {
        void* p = *(void**)((char*)it + 0x14);
        if (p) operator delete[](p);
    }
    RBNode* p = *(RBNode**)((char*)this + 0xc0);
    S9a9600* const tree = (S9a9600*)((char*)this + 0xb4);
    while (p) {
        tree->f(*(RBNode**)p);
        RBNode* next = *(RBNode**)((char*)p + 4);
        operator delete[](p);
        p = next;
    }
    char* base = (char*)this + 0xb4;
    *(RBNode**)(base + 8) = (RBNode*)(base + 4);
    *(uint*)(base + 0xc) = 0;
    *(char*)(base + 0x10) = 0;
    *(void**)(base + 0x14) = 0;
    *(RBNode**)(base + 4) = (RBNode*)(base + 4);
}

// @ 0x00b20750
void* __thiscall FeedbackMgr::GetFeedback(unsigned id)
{
    void* found;
    RBNode* node = (RBNode*)*mTree.Find(&found, &id);
    if (node != (RBNode*)&mTree.mAnchor) return *(void**)((char*)node + 0x14);
    return 0;
}

// @ 0x00b20790
int __thiscall FeedbackMgr::ClassifyById(unsigned id)
{    void* v = GetFeedback(id);
    if (v) return ClassifyB((IRefObject*)v);
    unsigned r = (unsigned)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(id);
    return r ? 5 : 0;}

// eastl::hashtable iterator: the node and its bucket
struct Ht64Iter {
    void* mpNode;
    void** mpBucket;
    Ht64Iter(void* pNode, void** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Ht64Iter(void** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Ht64Iter(const Ht64Iter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};
struct Ht64 {
    char pad0[4];
    void** mBuckets;   // +0x04
    uint   mCount;     // +0x08
    struct Key { uint a, b; };
    static void* DoFindNode(void* pNode, const Key& key) {
        if (pNode) {
            const Key k = key;
            do {
                if (k.a == *(uint*)pNode && k.b == *(uint*)((char*)pNode + 4))
                    return pNode;
                pNode = *(void**)((char*)pNode + 0x18);
            } while (pNode);
        }
        return 0;
    }
    Ht64Iter Find(const uint* key);  // 0xb207f0
};

// @ 0x00b207f0
Ht64Iter Ht64::Find(const uint* key)
{
    const uint n = key[0] % mCount;
    void* const pNode = DoFindNode(mBuckets[n], *(const Key*)key);
    return pNode ? Ht64Iter(pNode, mBuckets + n) : Ht64Iter(mBuckets + mCount);
}

// eastl string / rb-tree helpers for the map lookup below.
namespace port_00b20930 {
template <class T> static inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mnAllocator;
    static int compare(const char* pBegin1, const char* pEnd1, const char* pBegin2, const char* pEnd2)
    {
        const int n1 = (int)(pEnd1 - pBegin1);
        const int n2 = (int)(pEnd2 - pBegin2);
        const int nMin = Min(n1, n2);
        const int nResult = eastl::Compare(pBegin1, pBegin2, (unsigned)nMin);
        return nResult ? nResult : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
    }
    int compare(const String& x) const { return compare(mpBegin, mpEnd, x.mpBegin, x.mpEnd); }
};
bool __cdecl operator<(const String& a, const String& b);  // 0x00812210
struct Node {
    Node* mpNodeRight;
    Node* mpNodeLeft;
    Node* mpNodeParent;
    char  mColor;
};
struct ValueNode : Node { String mKey; };  // +0x10
}  // namespace port_00b20930

// @ 0x00b20930
void __thiscall MapStrFind::Find(void** out, void* key)
{
    // The rb-tree lookup compares the two eastl strings through the retail StringLess
    // (0x00812210), the same helper the other map lookups in this file call.
        const port_00b20930::String& k = *(const port_00b20930::String*)key;
    port_00b20930::Node* pCurrent = ((port_00b20930::Node*)&mAnchor)->mpNodeParent;
    port_00b20930::Node* pRangeEnd = (port_00b20930::Node*)&mAnchor;
    while (pCurrent) {
        if (!(((port_00b20930::ValueNode*)pCurrent)->mKey.compare(k) < 0)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    if (pRangeEnd != (port_00b20930::Node*)&mAnchor &&
        !CompareStringSlices(&k, &((port_00b20930::ValueNode*)pRangeEnd)->mKey)) {
        *out = pRangeEnd;
        return;
    }
    *out = &mAnchor;
}

// @ 0x00b209f0
void* __thiscall String4::ctor(void* a, void* b)
{    struct Str {
        char* mpBegin;
        char* mpEnd;
        char* mpCapacity;
        static char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination) {
            memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
            return pDestination + (pSourceEnd - pSource);
        }
        void RangeInit(const Str& x) {
            mpBegin = 0;
            mpEnd = 0;
            mpCapacity = 0;
            const char* pEnd = x.mpEnd;
            const char* pBegin = x.mpBegin;
            const unsigned n = (unsigned)(pEnd - pBegin);
            ((cString8*)this)->RangeInitialize(n + 1);
            mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
            *mpEnd = 0;
        }
    };
    struct S4 {
        void* m0;
        Str mStr;
    };
    S4* self = (S4*)this;
    self->m0 = *(void**)a;
    self->mStr.RangeInit(*(const Str*)b);
    return self;}

// @ 0x00b20a50
__declspec(noinline) void __stdcall FreeBucketNodes(void** buckets, uint n)
{
    for (uint i = 0; i < n; i++) {
        char* p = (char*)buckets[i];
        if (p) {
            do {
                char* cur = p;
                p = *(char**)(cur + 0x18);
                ((NodeDtor_s00a2_1bf0*)(cur + 8))->D();
                operator delete[](cur);
            } while (p);
        }
        buckets[i] = 0;
    }
}

template <class T> inline const T& vmax(const T& a, const T& b) { return b < a ? a : b; }
// @ 0x00b20aa0
cEAString* cEAString::AppendVSprintf(const char* fmt, va_list args)
{
    int len = mpEnd - mpBegin;
    int n;
    if (mpBegin == (uint8_t*)&gEmptyChar) {
        n = Vsnprintf8((char*)mpEnd, 0, fmt, args);
    } else {
        unsigned cap = mpEndAlloc - mpEnd;
        n = Vsnprintf8((char*)mpEnd, cap, fmt, args);
    }
    if (n >= (int)(mpEndAlloc - mpEnd)) {
        resize(n + len);
        char* dst = (char*)mpBegin + len;
        n = Vsnprintf8(dst, n + 1, fmt, args);
    } else if (n < 0) {
        unsigned seven = 7;
        unsigned cur = (mpEnd - mpBegin) * 2;
        unsigned cap = vmax(cur, seven);
        do {
            if (cap >= 1000000)
                break;
            resize(cap);
            char* dst = (char*)mpBegin + len;
            n = Vsnprintf8(dst, (cap - len) + 1, fmt, args);
            cap *= 2;
        } while (n < 0);
    }
    if (n >= 0)
        mpEnd = mpBegin + n + len;
    return this;
}


// @ 0x00b20b90
void* __thiscall StringC::ctor(void* a)
{
    void* self = this;
    *(void**)self = *(void**)a;
    *(void**)((char*)self + 4) = 0;
    *(void**)((char*)self + 8) = 0;
    *(void**)((char*)self + 0xc) = 0;
    int iVar1 = *(int*)((char*)a + 8);
    const char* src = *(const char**)((char*)a + 4);
    unsigned size = (unsigned)(iVar1 - (int)src);
    ((cString8*)((char*)self + 4))->RangeInitialize(size + 1);
    char* dst = *(char**)((char*)self + 4);
    memcpy(dst, src, size);
    char* end = dst + size;
    *(char**)((char*)self + 8) = end;
    *end = 0;
    return self;
}

// @ 0x00b20c00
StringAlloc::StringAlloc(const StringAlloc& source)
    : mpBegin(0), mpEnd(0), mpCapacity(0), mpBase(source.mpBase)
{
    InitializeRange(source.mpBegin, source.mpEnd);
}

struct NounFactory {                  // the object 0x00920090 returns; slot 8 builds a noun of a class
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual SP::cGameData* Create(unsigned classId, unsigned iid, unsigned a, unsigned b);   // +0x20
};

// @ 0x00b20c60
SP::cGameData* SP::cGameNounManager::CreateNoun(EA::COM::ClassId id)
{
    g_167c988.SetSerializer();
    SP::cGameData* obj = ((NounFactory*)FUN_00920090())->Create(id, 0x17f243b, 0, 0);
    if (obj) obj->AddRef();
    eastl::ListNodeBase* pAnchor = &mPendingDataNode;
    eastl::ListNode<EA::AutoRefCount<SP::cGameData> >* n =
        (eastl::ListNode<EA::AutoRefCount<SP::cGameData> >*)SPORE_NEW(0xc);
    EA::AutoRefCount<SP::cGameData>* pValue = &n->mValue;
    if (pValue) { pValue->mpObject = obj; if (obj) obj->AddRef(); }
    n->mpNext = pAnchor;
    n->mpPrev = pAnchor->mpPrev;
    pAnchor->mpPrev->mpNext = n;
    pAnchor->mpPrev = n;
    if (obj) obj->Release();
    obj->mID = ++Simulator::GameData_sInstanceIDGenerator;
    eastl::intrusive_list_node* pHead = &mNouns.mAnchor;
    obj->mpPrev = pHead->mpPrev;
    eastl::intrusive_list_node* pNode = obj;
    pNode->mpNext = pHead;
    pHead->mpPrev = pNode;
    obj->mpPrev->mpNext = pNode;
    obj->AddRef();
    DirtyGameDataVectorMap(obj);
    return obj;
}

// @ 0x00b20d30
void __thiscall cGameNounManager_s00b1_fd50::PostRemove(void* p)
{
    (void)p;
}

// @ 0x00b20e40
void* __thiscall cGameNounManager_s00b1_fd50::CreateDebugNoun(unsigned a, void* b)
{
    (void)a; (void)b;
    return 0;
}

// @ 0x00b21340
struct C_00ba8420_s00b21340 { void FUN_00ba8420(unsigned int, unsigned int, unsigned int); };
struct C_00e5c780_s00b21340 { void FUN_00e5c780(unsigned int, unsigned int); };
struct il2c_w1_s00b21340 { int x; };
extern "C" int __fastcall FUN_00b21340(char* self, int edx_unused, int a4, int a8, il2c_w1_s00b21340 a12, int a16, int a20)
{
    int t1004;
    int v_l16[2];
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1034;
    int t1035;
    int t1036;
    int t1042;
    int t1046;
    t1004 = (int)((int)(self));
    t1007 = (int)(t1004 + 152);
    t1008 = (int)(t1007);
    ((C_00e5c780_s00b21340*)(t1008))->FUN_00e5c780((unsigned int)(((int)((int)&v_l16))), (unsigned int)(((int)((int)&a20))));
    t1012 = (int)((*(int*)&v_l16[0]));
    if (t1012 == ((int)(t1004 + 156))) {
        int v_l8[2];
        t1014 = (int)((int (__cdecl*)(void))((int)(a4)))();
        t1017 = (int)(t1014);
        t1018 = (int)((int)(a20));
        *(unsigned char*)&(a4) = (unsigned char)((int)0);
        t1019 = (int)((int)(a4));
        (*(int*)&v_l16[0]) = (int)(t1018);
        t1022 = (int)(t1007);
        (*(int*)&v_l16[1]) = (int)(t1017);
        ((C_00ba8420_s00b21340*)(t1022))->FUN_00ba8420((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)&v_l16))), (unsigned int)(t1019));
    } else {
        t1017 = *(int*)((char*)(t1012) + 20);
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1017)) != (unsigned char)0) {
        ((void (__cdecl*)(unsigned int))((int)(a8)))((unsigned int)(t1017));
        t1029 = *(int*)((char*)(t1004) + 120);
        t1030 = (int)(t1004 + 120);
        if (t1029 != 0) {
            t1031 = (int)(t1029 + (int)(-12));
        } else {
            t1031 = 0;
        }
        if (t1030 != 0) {
            t1032 = (int)(t1030 + (int)(-12));
        } else {
            t1032 = 0;
        }
        if (t1031 != t1032) {
            t1034 = (int)((int)(a16));
            do {
                t1035 = (int)((int)(a20));
                t1036 = (int)((int (__cdecl*)(int, int))(t1034))((int)(t1031), (int)(t1035));
                if ((unsigned char)(t1036) != (unsigned char)0) {
                    ((void (__cdecl*)(unsigned int, unsigned int))((int)(a12.x)))((unsigned int)(t1017), (unsigned int)(t1031));
                }
                t1042 = *(int*)((char*)(t1031) + 12);
                if (t1042 != 0) {
                    t1031 = (int)(t1042 + (int)(-12));
                } else {
                    t1031 = 0;
                }
            } while (t1031 != t1032);
        }
        *(unsigned char*)((char*)(t1017)) = (unsigned char)((int)0);
    }
    t1046 = (int)(t1017);
    return (int)(t1046);
}

// @ 0x00b21410
// cGameNounManager: forget a noun (drop it from the by-key multimap and from the "current noun" slot).
// Byte-exact form lifted from retail's machine code (match/slices/s00b21410/s00b21410_lift.cpp).
struct il2c_vc0_s00b21410 {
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
    virtual int s19();
};
struct il2c_bi_i_s00b21410 { int m0; __forceinline il2c_bi_i_s00b21410(int p0) { m0 = p0; } il2c_bi_i_s00b21410(const il2c_bi_i_s00b21410&); };
struct il2c_vc2_s00b21410 {
    virtual void s0();
    virtual void s1();
};

struct C_00e5c780_s00b21410 { void FUN_00e5c780(unsigned int, unsigned int); };
struct C_01045590_s00b21410 { void FUN_01045590(unsigned int, il2c_bi_i_s00b21410); };

extern "C" void __fastcall FUN_00b21410_s00b21410(char* self, int edx_unused, int a4)
{
    int x4;
    int t1002;
    int t1006;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int v_l4;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1022;
    int t1023;
    int t1027;
    t1002 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    t1008 = (int)(t1002);
    t1009 = (int)((il2c_vc0_s00b21410*)(t1008))->s19();
    *(int*)&(x4) = (int)(t1009);
    if (t1009 != (int)(-1)) {
        t1012 = (int)((int)&x4);
        t1013 = (int)((int)&v_l4);
        t1014 = (int)(t1006 + 208);
        t1015 = (int)(t1014);
        ((C_00e5c780_s00b21410*)(t1015))->FUN_00e5c780((unsigned int)(t1013), (unsigned int)(t1012));
        t1019 = (int)(v_l4);
        t1020 = (int)(t1006 + 212);
        if (t1019 != t1020) {
            if (*(int*)((char*)(t1019) + 20) == t1002) {
                t1022 = (int)((int)&x4);
                t1023 = (int)(t1014);
                ((C_01045590_s00b21410*)(t1023))->FUN_01045590((unsigned int)(t1022), (il2c_bi_i_s00b21410((int)(t1019))));
            }
        }
    }
    if (t1002 == *(int*)((char*)(t1006) + 112)) {
        t1027 = (int)(*(volatile int*)((char*)(t1006) + 112));
        if (t1027 != 0) {
            *(int*)((char*)(t1006) + 112) = 0;
            ((il2c_vc2_s00b21410*)(t1027))->s1();
        }
    }
    return;
}

// @ 0x00b214e0
namespace port_00b214e0 {
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
// eastl::string
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(p, p + strlen(p));
    }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    String mKey;            // +0x10
    int    mValue;          // +0x20
};
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    ValueNode* operator->() const { return (ValueNode*)mpNode; }
};
// eastl::map<string, ...>
struct NameMap {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    Iterator end() const { return Iterator(&mAnchor); }
    Iterator find(const String& key) const;
};
// Its body is here, as in the original template: cl then knows that the lookup does not change the key.
template <class T>
static __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
static __forceinline int Compare(const String& a, const String& b)
{
    const int nLengthA = a.mpEnd - a.mpBegin;
    const int nLengthB = b.mpEnd - b.mpBegin;
    const int nResult = eastl::Compare(a.mpBegin, b.mpBegin, (unsigned)Min(nLengthA, nLengthB));
    return nResult ? nResult : nLengthA < nLengthB ? -1 : nLengthA > nLengthB;
}
__declspec(noinline) bool __cdecl operator<(const String& a, const String& b) { return Compare(a, b) < 0; }
__declspec(noinline) Iterator NameMap::find(const String& key) const
{
    const Node* pCurrent = mAnchor.mpNodeParent;
    const Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!(((const ValueNode*)pCurrent)->mKey < key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    if (pRangeEnd != &mAnchor && !(key < ((const ValueNode*)pRangeEnd)->mKey))
        return Iterator(pRangeEnd);
    return Iterator(&mAnchor);
}
extern NameMap gNames;      // 0x01568530

// @ 0x00b214e0
int __cdecl FindIndex(const char* pName)
{
    const Iterator it = gNames.find(String(pName));
    if (it.mpNode != gNames.end().mpNode)
        return it->mValue;
    return -1;
}
}  // namespace port_00b214e0

// @ 0x00b21490
char* FUN_00b21490(int clsid)
{
  IntRbIter it = ((IntRbTree*)&g_clsidMap)->find(&clsid);
  if (it.mpNode != &g_clsidMap.mEnd)
    return (char*)it.mpNode->mValue;
  FUN_00b21060((char*)&g_clsidNameSlot, "clsid 0x%08x", clsid);
  return (char*)g_clsidNameSlot;
}

// Stand-in interfaces used by the 0x00b215a0 lift below (see match/slices/s00b215a0).
// Declared at file scope so their mangled call targets are the same as the slice's.
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(int, int);
};
struct il2c_vc1 { virtual void s0(); virtual void s1(); };
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11(int, int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct il2c_vc6 { virtual void s0(); };
struct il2c_vc7 { virtual void s0(); virtual void s1(); };
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(int, int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(int, int);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(int, int);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(int, int);
};
struct il2c_vc12 { virtual void s0(); virtual int s1(); };

extern "C" unsigned char g_0145ed5c[];
extern "C" unsigned char g_0164dc58[];
struct C_006a1c40 { int FUN_006a1c40(); };
struct C_0093dd80 { void FUN_0093dd80(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct RefHolder { RefHolder *Ctor(unsigned int, unsigned int, IRef *); };
struct C_00b20860 { void FUN_00b20860(unsigned int, unsigned int, unsigned int); };

namespace port_00b215a0 {
// @ 0x00b215a0
int __fastcall FUN_00b215a0(char* self, int edx_unused)
{
    int v_l76;
    int v_l80;
    int t1005;
    int t1006;
    int t1010;
    int t1009;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int v_l112[4];
    int v_l44[5];
    int t1018;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1039;
    int t1040;
    int t1041;
    int t1046;
    int v_l96;
    int t1047;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    unsigned char t22;
    int t1054;
    int t1055;
    int t1058;
    int t1061;
    int v_l92;
    int t1062;
    int t1065;
    int t1066;
    int t1067;
    unsigned char t31;
    int t1068;
    int t1071;
    int t1072;
    int t1074;
    int t1075;
    int t1076;
    int t1077;
    int v_l60[4];
    int t1078;
    int t1079;
    int t1083;
    int t1086;
    int v_l88;
    int t1087;
    int t1090;
    int t1091;
    int t1094;
    int t1095;
    int t1096;
    int t1097;
    int v_l16[4];
    int t1098;
    int v_l24[2];
    int t1099;
    int t1100;
    int t1104;
    int t1105;
    int t1106;
    int t1107;
    int v_l72[3];
    int t1111;
    int t1115;
    int t1119;
    int t1123;
    int t1128;
    int t1126;
    int t1127;
    int t1129;
    int t1130;
    int t1131;
    int t1132;
    int t1133;
    int t1134;
    int t1138;
    int t1141;
    int t1142;
    int t1145;
    int t1146;
    int t1147;
    int t1150;
    int t1156;
    int t1160;
    int t1161;
    int t1162;
    int t1165;
    unsigned char t80;
    int t1169;
    int t1173;
    int t1174;
    int t1175;
    int t1176;
    int t1177;
    unsigned char t87;
    int t1183;
    int t1187;
    int t1188;
    int t1189;
    int t1190;
    int t1193;
    unsigned char t94;
    int t1197;
    int t1201;
    int t1202;
    int t1203;
    int t1204;
    int t1205;
    int t1211;
    int t1212;
    unsigned char t107;
    int t1216;
    int t1220;
    int t1221;
    int t1222;
    int t1223;
    int t1224;
    int t1225;
    int t1229;
    int t1230;
    int t1231;
    int t1232;
    int t1233;
    int t1234;
    int t1238;
    int t1239;
    int t1240;
    int t1241;
    int t1245;
    int t1249;
    int t1253;
    int t1254;
    int t1257;
    int il2c_f1;
    t1005 = (int)((int)(self));
    t1006 = (int)SP::PropertyManager();
    t1010 = (int)(t1005 + 32);
    t1009 = *(int*)((char*)(t1010) + 4);
    t1011 = (int)(t1006);
    t1012 = *(int*)((char*)(t1010) + 8);
    t1013 = (int)(t1010);
    (*(int*)&v_l112[3]) = (int)(t1011);
    (*(int*)&v_l112[2]) = (int)(t1010);
    FreeBucketNodes((void**)t1009, (unsigned int)t1012);
    t1017 = 0;
    *(int*)((char*)(t1010) + 12) = t1017;
    (*(int*)&v_l112[0]) = (int)(t1017);
    (*(int*)&v_l44[0]) = (int)(t1017);
    (*(int*)&v_l44[1]) = (int)(t1017);
    (*(int*)&v_l44[2]) = (int)(t1017);
    t1018 = (int)SP::PropertyManager();
    t1023 = (int)((int)&v_l44);
    t1024 = (int)(t1018);
    ((il2c_vc0*)(t1024))->s18(48874534, (int)(t1023));
    t1028 = (int)((*(int*)&v_l44[0]));
    t1029 = (int)((*(int*)&v_l44[1]));
    t1030 = (int)(t1028);
    (*(int*)&v_l112[1]) = (int)(t1030);
    v_l76 = (int)(t1029);
    if (t1028 != t1029) {
        t1029 = (int)((*(int*)&v_l112[0]));
        for (;;) {
            t1031 = *(int*)((char*)(t1030));
            if (t1029 != t1017) {
                (*(int*)&v_l112[0]) = (int)(t1017);
                ((il2c_vc1*)(t1029))->s1();
            }
            t1039 = (int)((int)&v_l112);
            t1040 = (int)(t1011);
            t1041 = (int)((il2c_vc2*)(t1040))->s11((int)(t1031), 48874534, (int)(t1039));
            t1029 = (int)((*(int*)&v_l112[0]));
            if ((unsigned char)(t1041) != (unsigned char)0) {
                do {
                    if (t1029 != t1017) {
                        t1046 = (int)((int)&v_l96);
                        t1047 = (int)((il2c_vc3*)(t1029))->s9(48873675, (int)(t1046));
                        if ((unsigned char)(t1047) != (unsigned char)0) {
                            t1050 = (int)(v_l96);
                            t1051 = (int)(*(unsigned short*)((char*)(t1050) + 18));
                            if ((unsigned short)(t1051) != (unsigned short)10) {
                                if ((unsigned short)(t1051) != (unsigned short)16) {
                                    t1029 = (int)((*(int*)&v_l112[0]));
                                    t1052 = (int)((int)g_0164dc58);
                                    t1053 = *(int*)((char*)(t1052));
                                    break;
                                }
                            }
                            t22 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1050) + 16) & (unsigned char)48);
                            if (t22 != (unsigned char)0) {
                                t1054 = *(int*)((char*)(t1050));
                                t1053 = *(int*)((char*)(t1054));
                                t1029 = (int)((*(int*)&v_l112[0]));
                                break;
                            }
                            t1055 = (int)((unsigned short)(t1051));
                            t1058 = (int)(((int)(t1055) != 0) ? (int)(t1050) : 0);
                            t1053 = *(int*)((char*)(t1058));
                            t1029 = (int)((*(int*)&v_l112[0]));
                            break;
                        }
                        t1029 = (int)((*(int*)&v_l112[0]));
                    }
                    t1053 = 0;
                } while (0);
                il2c_f1 = 0;
                do {
                    if (t1029 != t1017) {
                        t1061 = (int)((int)&v_l92);
                        t1062 = (int)((il2c_vc4*)(t1029))->s9(48885152, (int)(t1061));
                        if ((unsigned char)(t1062) != (unsigned char)0) {
                            t1065 = (int)(v_l92);
                            t1066 = (int)(*(unsigned short*)((char*)(t1065) + 18));
                            do {
                                if ((unsigned short)(t1066) != (unsigned short)10) {
                                    if ((unsigned short)(t1066) != (unsigned short)16) {
                                        t1067 = (int)((int)g_0164dc58);
                                        break;
                                    }
                                }
                                t31 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1065) + 16) & (unsigned char)48);
                                if (t31 != (unsigned char)0) {
                                    t1067 = *(int*)((char*)(t1065));
                                } else {
                                    t1068 = (int)((unsigned short)(t1066));
                                    t1067 = (int)(((int)(t1068) != 0) ? (int)(t1065) : 0);
                                }
                            } while (0);
                            t1071 = *(int*)((char*)(t1067));
                            if (t1071 != t1017) {
                                break;
                            }
                        }
                        t1029 = (int)((*(int*)&v_l112[0]));
                    }
                    t1071 = (int)(t1031);
                    il2c_f1 = 1;
                    break;
                } while (0);
                if (il2c_f1 == 0) {
                    t1029 = (int)((*(int*)&v_l112[0]));
                }
                if (t1053 != t1017) {
                    if (t1071 != t1017) {
                        t1072 = (int)(t1053);
                        t1074 = (int)(t1072);
                        t1075 = 0;
                        t1076 = 0;
                        t1077 = (int)((int)&v_l60);
                        t1078 = (int)(t1076 | t1071);
                        t1079 = (int)(t1074 | t1075);
                        ((RefHolder*)(t1077))->Ctor((unsigned int)(t1053), (unsigned int)(t1071), (IRef *)((unsigned int)(t1029)));
                        t1083 = (int)((*(int*)&v_l112[0]));
                        if (t1083 != 0) {
                            t1086 = (int)((int)&v_l88);
                            t1087 = (int)((il2c_vc5*)(t1083))->s9(48873682, (int)(t1086));
                            if ((unsigned char)(t1087) != (unsigned char)0) {
                                t1090 = (int)(v_l88);
                                if ((unsigned short)*(unsigned short*)((char*)(t1090) + 18) == (unsigned short)10) {
                                    t1091 = (int)((EA::Variant*)(t1090))->GetUint32();
                                    t1094 = *(int*)((char*)(t1091));
                                    (*(int*)&v_l60[2]) = (int)(t1094);
                                }
                            }
                        }
                        t1095 = (int)((*(int*)&v_l60[0]));
                        t1096 = (int)((*(int*)&v_l60[1]));
                        t1097 = (int)((*(int*)&v_l60[2]));
                        (*(int*)&v_l16[0]) = (int)(t1095);
                        t1098 = (int)((*(int*)&v_l60[3]));
                        (*(int*)&v_l24[0]) = (int)(t1078);
                        (*(int*)&v_l24[1]) = (int)(t1079);
                        (*(int*)&v_l16[1]) = (int)(t1096);
                        (*(int*)&v_l16[2]) = (int)(t1097);
                        (*(int*)&v_l16[3]) = (int)(t1098);
                        if (t1098 != 0) {
                            t1099 = *(int*)((char*)(t1098));
                            t1100 = *(int*)((char*)(t1099));
                            ((void (__cdecl*)(void))(t1100))();
                        }
                        *(unsigned char*)&(v_l80) = (unsigned char)((int)0);
                        t1104 = (int)(v_l80);
                        t1105 = (int)((*(int*)&v_l112[2]));
                        t1106 = (int)((int)&v_l24);
                        t1107 = (int)((int)&v_l72);
                        ((C_00b20860*)(t1105))->FUN_00b20860((unsigned int)(t1107), (unsigned int)(t1106), (unsigned int)(t1104));
                        t1111 = (int)((int)&v_l16);
                        ((NodeDtor_s00a2_1bf0*)(t1111))->D();
                        t1115 = (int)((int)&v_l60);
                        ((NodeDtor_s00a2_1bf0*)(t1115))->D();
                        t1029 = (int)((*(int*)&v_l112[0]));
                        t1017 = 0;
                    }
                }
            }
            t1119 = (int)((*(int*)&v_l112[1]));
            t1030 = (int)(t1119 + 4);
            (*(int*)&v_l112[1]) = (int)(t1030);
            if (t1030 == v_l76) {
                break;
            }
            t1011 = (int)((*(int*)&v_l112[3]));
        }
        t1028 = (int)((*(int*)&v_l44[0]));
    }
    if (t1028 != t1017) {
        if (*(int*)((char*)(t1028) - 4) != t1017) {
            operator delete[]((void*)(t1028));
        }
    }
    t1123 = (int)SP::GetSpeciesManagerInstance();
    t1128 = (int)(t1123 + 176);
    t1126 = *(int*)((char*)(t1128) + 4);
    t1127 = *(int*)((char*)(t1126));
    t1129 = (int)(t1126);
    if (t1127 == 0) {
        t1129 = (int)(t1126 + 4);
        if (*(int*)((char*)(t1126) + 4) == t1127) {
            do {
                t1129 = (int)(t1129 + 4);
            } while (*(int*)((char*)(t1129)) == 0);
        }
        t1127 = *(int*)((char*)(t1129));
    }
    t1130 = *(int*)((char*)(t1128) + 8);
    t1131 = (int)(*(int*)((char*)(t1126) + (t1130)*4));
    v_l88 = (int)(t1131);
    if (t1127 != t1131) {
        do {
            t1132 = *(int*)((char*)(t1127));
            t1133 = (int)(t1127 + 4);
            t1134 = (int)((int)&v_l44);
            (*(int*)&v_l112[1]) = (int)(t1132);
            EA::ConvertToString8((eastl::basic_string<char, eastl::allocator>*)t1134, *(const eastl::basic_string<wchar_t, eastl::allocator>*)t1133);
            t1138 = (int)operator new[](56, (const char*)g_0145ed5c, 0, 0u, 0, 0);
            if (t1138 != 0) {
                t1141 = (int)(t1138);
                t1142 = (int)((C_006a1c40*)(t1141))->FUN_006a1c40();
                t1145 = (int)(t1142);
            } else {
                t1145 = 0;
            }
            t1146 = (int)((*(int*)&v_l112[0]));
            if (t1145 != t1146) {
                t1147 = (int)(t1146);
                if (t1145 != 0) {
                    t1150 = (int)(t1145);
                    ((il2c_vc6*)(t1150))->s0();
                }
                t1146 = (int)(t1145);
                (*(int*)&v_l112[0]) = (int)(t1146);
                if (t1147 != 0) {
                    t1156 = (int)(t1147);
                    ((il2c_vc7*)(t1156))->s1();
                    t1146 = (int)((*(int*)&v_l112[0]));
                }
            }
            t1160 = (int)((*(int*)&v_l112[1]));
            (*(int*)&v_l24[0]) = (int)(t1160);
            t1161 = 0;
            *(unsigned short*)&v_l16[2] = (unsigned short)((unsigned short)(t1161));
            t1162 = 10;
            *(unsigned short*)((char*)&v_l16[2] + 2) = (unsigned short)((unsigned short)(t1162));
            t1165 = (int)((int)&v_l24);
            ((il2c_vc8*)(t1146))->s5(48885152, (int)(t1165));
            t80 = (unsigned char)((unsigned char)((*(int*)&v_l16[2])) & (unsigned char)4);
            if (t80 != (unsigned char)0) {
                t1169 = (int)((int)&v_l24);
                ((EA::Variant*)(t1169))->Destruct((unsigned int)((int)0));
            }
            t1173 = 0;
            t1174 = 10;
            *(unsigned short*)((char*)&v_l16[2] + 2) = (unsigned short)((unsigned short)(t1174));
            *(unsigned short*)&v_l16[2] = (unsigned short)((unsigned short)(t1173));
            t1175 = (int)((*(int*)&v_l112[0]));
            t1176 = 29245838;
            t1177 = (int)((int)&v_l24);
            v_l80 = (int)(t1176);
            (*(int*)&v_l24[0]) = (int)(t1176);
            ((il2c_vc9*)(t1175))->s5(48873675, (int)(t1177));
            t87 = (unsigned char)((unsigned char)((*(int*)&v_l16[2])) & (unsigned char)4);
            if (t87 != (unsigned char)0) {
                t1183 = (int)((int)&v_l24);
                ((EA::Variant*)(t1183))->Destruct((unsigned int)((int)0));
            }
            t1187 = (int)((*(int*)&v_l112[1]));
            t1188 = 0;
            t1189 = 10;
            *(unsigned short*)((char*)&v_l16[2] + 2) = (unsigned short)((unsigned short)(t1189));
            t1190 = (int)((*(int*)&v_l112[0]));
            *(unsigned short*)&v_l16[2] = (unsigned short)((unsigned short)(t1188));
            (*(int*)&v_l24[0]) = (int)(t1187);
            t1193 = (int)((int)&v_l24);
            ((il2c_vc10*)(t1190))->s5(48873682, (int)(t1193));
            t94 = (unsigned char)((unsigned char)((*(int*)&v_l16[2])) & (unsigned char)4);
            if (t94 != (unsigned char)0) {
                t1197 = (int)((int)&v_l24);
                ((EA::Variant*)(t1197))->Destruct((unsigned int)((int)0));
            }
            t1201 = (int)((*(int*)&v_l112[0]));
            t1202 = (int)((int)&v_l44);
            t1203 = 0;
            *(unsigned short*)&v_l16[2] = (unsigned short)((unsigned short)(t1203));
            t1204 = 0;
            t1205 = (int)((int)&v_l24);
            *(unsigned short*)((char*)&v_l16[2] + 2) = (unsigned short)((unsigned short)(t1204));
            ((C_0093dd80*)(t1205))->FUN_0093dd80((unsigned int)((int)18), (unsigned int)((int)9), (unsigned int)(t1202), (unsigned int)((int)16), (unsigned int)((int)1));
            t1211 = (int)((int)&v_l24);
            t1212 = (int)(t1201);
            ((il2c_vc11*)(t1212))->s5(48873817, (int)(t1211));
            t107 = (unsigned char)((unsigned char)((*(int*)&v_l16[2])) & (unsigned char)4);
            if (t107 != (unsigned char)0) {
                t1216 = (int)((int)&v_l24);
                ((EA::Variant*)(t1216))->Destruct((unsigned int)((int)0));
            }
            t1220 = (int)((*(int*)&v_l112[0]));
            t1221 = (int)((*(int*)&v_l112[1]));
            t1222 = 0;
            t1223 = (int)(t1222 | t1176);
            t1224 = (int)((int)&v_l60);
            t1225 = (int)(t1221);
            ((RefHolder*)(t1224))->Ctor((unsigned int)((int)29245838), (unsigned int)(t1221), (IRef *)((unsigned int)(t1220)));
            t1229 = (int)((*(int*)&v_l60[1]));
            t1230 = (int)((*(int*)&v_l112[1]));
            t1231 = (int)((*(int*)&v_l60[0]));
            (*(int*)&v_l16[1]) = (int)(t1229);
            t1232 = (int)((*(int*)&v_l60[3]));
            (*(int*)&v_l60[2]) = (int)(t1230);
            (*(int*)&v_l24[0]) = (int)(t1225);
            (*(int*)&v_l24[1]) = (int)(t1223);
            (*(int*)&v_l16[0]) = (int)(t1231);
            (*(int*)&v_l16[2]) = (int)(t1230);
            (*(int*)&v_l16[3]) = (int)(t1232);
            if (t1232 != 0) {
                t1233 = *(int*)((char*)(t1232));
                t1234 = *(int*)((char*)(t1233));
                ((void (__cdecl*)(void))(t1234))();
            }
            *(unsigned char*)&(v_l76) = (unsigned char)((int)0);
            t1238 = (int)(v_l76);
            t1239 = (int)((*(int*)&v_l112[2]));
            t1240 = (int)((int)&v_l24);
            t1241 = (int)((int)&v_l72);
            ((C_00b20860*)(t1239))->FUN_00b20860((unsigned int)(t1241), (unsigned int)(t1240), (unsigned int)(t1238));
            t1245 = (int)((int)&v_l16);
            ((NodeDtor_s00a2_1bf0*)(t1245))->D();
            t1249 = (int)((int)&v_l60);
            ((NodeDtor_s00a2_1bf0*)(t1249))->D();
            t1253 = (int)((*(int*)&v_l44[2]));
            t1128 = (int)((*(int*)&v_l44[0]));
            t1254 = (int)(t1253 - t1128);
            if (t1254 > (int)1) {
                if (t1128 != 0) {
                    operator delete[]((void*)(t1128));
                }
            }
            t1127 = *(int*)((char*)(t1127) + 1092);
            if (t1127 == 0) {
                do {
                    t1127 = *(int*)((char*)(t1129) + 4);
                    t1129 = (int)(t1129 + 4);
                } while (t1127 == 0);
            }
        } while (t1127 != v_l88);
    }
    t1257 = (int)((*(int*)&v_l112[0]));
    if (t1257 != 0) {
        t1128 = (int)((il2c_vc12*)(t1257))->s1();
    }
    return (int)(t1128);
}
}  // namespace port_00b215a0

template <class T> static inline void SwapValues_s00b21da0(T& a, T& b)
{
  T const value = a;
  a = b;
  b = value;
}

// @ 0x00b21da0
void ListSeg::FUN_00b21da0(ListSeg* other)
{
  SwapValues_s00b21da0(mnSize, other->mnSize);
  if (mAnchor.mpNodeParent && other->mAnchor.mpNodeParent) {
    SwapValues_s00b21da0(mAnchor.mpNodeRight, other->mAnchor.mpNodeRight);
    SwapValues_s00b21da0(mAnchor.mpNodeLeft, other->mAnchor.mpNodeLeft);
    SwapValues_s00b21da0(mAnchor.mpNodeParent, other->mAnchor.mpNodeParent);
    mAnchor.mpNodeParent->mpNodeParent = &mAnchor;
    other->mAnchor.mpNodeParent->mpNodeParent = &other->mAnchor;
  } else if (mAnchor.mpNodeParent) {
    other->mAnchor.mpNodeRight = mAnchor.mpNodeRight;
    other->mAnchor.mpNodeLeft = mAnchor.mpNodeLeft;
    other->mAnchor.mpNodeParent = mAnchor.mpNodeParent;
    other->mAnchor.mpNodeParent->mpNodeParent = &other->mAnchor;
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
  } else if (other->mAnchor.mpNodeParent) {
    mAnchor.mpNodeRight = other->mAnchor.mpNodeRight;
    mAnchor.mpNodeLeft = other->mAnchor.mpNodeLeft;
    mAnchor.mpNodeParent = other->mAnchor.mpNodeParent;
    mAnchor.mpNodeParent->mpNodeParent = &mAnchor;
    other->mAnchor.mpNodeRight = &other->mAnchor;
    other->mAnchor.mpNodeLeft = &other->mAnchor;
    other->mAnchor.mpNodeParent = 0;
  }
}

// @ 0x00b21e60
void __cdecl ReadClassMap(ISerializer_s00b2_1e60* ser, ClsMap* map)
{
    map->clear();
    int count = 0;
    IFile* const countFile = ser->GetStream()->GetFile();
    EA::IO::ReadInt32(countFile, &count, 1, 0);
    for (uint i = 0; i < count; i++) {
        EA::AutoRefCount<IRefCount> object;
        int key;
        IFile* const keyFile = ser->GetStream()->GetFile();
        EA::IO::ReadInt32(keyFile, &key, 1, 0);
        ser->Pop();
        ser->ReadObject(0x17f243b, object.AsPPTypeParam(), 0);
        ser->Pop();
        const ClassMapInsertResult result = map->insert(ClassMapValue(key, object));
        if (!result.second)
            result.first->second = object;
    }
    ser->Pop();
}
// @ 0x00b21fe0
ClsIter __thiscall ClsMap2::InsertValue(Node00d0c930* pos, ClsKV* v, bool bForceLeft)
{
    int bLeft;
    if (!bForceLeft && pos != &anchor && !(v->key < ((ClsNode*)pos)->key)) bLeft = 1; else bLeft = 0;
    ClsNodeAlloc* n = (ClsNodeAlloc*)operator new[](0x24, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    ::new (&n->value) ClsKVCopy(*v);
    RBTreeInsert(n, pos, &anchor, bLeft);
    size++;
    return ClsIter(n);
}

// @ 0x00b22060
__declspec(noinline) void __thiscall SPVecP::swap(SPVecP& x)
{
    if (&x.alloc == &alloc) {
        void** t;
        t = begin; begin = x.begin; x.begin = t;
        t = end;   end = x.end;     x.end = t;
        t = cap;   cap = x.cap;     x.cap = t;
    } else {
        SPVecP temp(*this);
        if (&x != this) AssignRange(x.begin, x.end);
        if (&temp != &x) x.AssignRange(temp.begin, temp.end);
    }
}

// @ 0x00b22100
cVehicleGroupOrder::cVehicleGroupOrder()
{
    arc64 = 0;
    f7c = 0; f80 = 0; f84 = 0;
}

// ---- stubs for 0xb22180 cVGOImpl::DtorBody (slice s00b21e60, no canonical class) ----
struct Elem178 { char d[0x178]; void __thiscall Dtor(); };
struct StarVec { int a, b, c; __forceinline ~StarVec() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); } };
struct TreeNuke {
    int pad; RBNode anchor; uint size;
    void __thiscall Nuke(RBNode* root);
    ~TreeNuke() { Nuke(anchor.mpNodeParent); }
};
// The slice's own cGameData view (two polymorphic bases, 0x34 bytes); the module's cGameData has a
// different vtable, and DtorBody's base-destructor call and member offsets follow this one.
struct GDBase0 { virtual void g0(); };
struct GDBase1 { virtual void g1(); };
struct cVGOData : GDBase0, GDBase1 {
    char pad[0x2c];
    virtual ~cVGOData();
};
struct cVGOImpl : cVGOData {
    TreeNuke tree;             // +0x34
    char pad4c[4];
    StarVec stars;             // +0x50
    char pad5c[8];
    IRefCount* arc64;          // +0x64
    char pad68[0x14];
    Elem178* begin7c;
    Elem178* end80;
    void __thiscall DtorBody();
};

// @ 0x00b22180
void __thiscall cVGOImpl::DtorBody()
{
    Elem178* last = end80;
    Elem178* e = begin7c;
    for (; e < last; e++) e->Dtor();
    if (begin7c && ((int*)begin7c)[-1]) operator delete[](begin7c);
    IRefCount* a = arc64;
    if (a) a->Release();
    stars.~StarVec();
    tree.~TreeNuke();
    ((SP::cGameData_s00b1_81d0*)this)->DtorBody();
}

// ---- function-static singleton returned by 0x00b22210 ----
struct StaticBase_22210 { StaticBase_22210(int); };
struct StaticObj_22210 : StaticBase_22210 {
    virtual ~StaticObj_22210();
    void* pData;       // +0x14
    int one;           // +0x18
    int zero1c;
    float fA;          // +0x20
    float fB;          // +0x24
    int zero28;
    StaticObj_22210();
};
StaticObj_22210::StaticObj_22210() : StaticBase_22210(0)
{
    fA = kOne;
    fB = kFloat2;
    one = 1;
    pData = &g_listenerNameTable;
    zero1c = 0;
    zero28 = 0;
}

// @ 0x00b22210
cGameNounManager_s00b2_5c30* GetStaticObj()
{
    static StaticObj_22210 inst;
    return (cGameNounManager_s00b2_5c30*)&inst;
}

// @ 0x00b222a0
void cGameNounManager_s00b2_5c30::ValidateClassSets()
{
    SetMap x;
    SetMap y;
    BuildClassSets(&x, &y);
    CheckRegistered(x);
    CheckRegistered(y);
}

struct PS_RenderTreeMember : PS_Tree {
    int mCompare; void* mpAnchorRight; void* mpAnchorLeft; Node00d0c930* mpRoot;
    void Destroy() { Nuke(mpRoot); }
};
struct PS_IdTreeMember : PS_Tree2 {
    int mCompare; void* mpAnchorRight; void* mpAnchorLeft; Node00d0c930* mpRoot;
    void Destroy() { Nuke(mpRoot); }
};
struct PS_PtrMember {
    IRefCount* mpObject;
    void Destroy() { if (mpObject) mpObject->Release(); }
};
struct PS_HashMember : PS_Hash {
    int mFunctors; void* mpBucketArray; uint mnBucketCount; uint mnElementCount;
    void Destroy()
    {
        clear((int)mpBucketArray, (int)mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1) operator delete[](mpBucketArray);
    }
};
// @ 0x00b22440
void __fastcall PaintSystem_DtorBody(void* self)
{
    Fld<void**>(self, 0) = vtbl_PaintSystemA;
    Fld<void**>(self, 4) = vtbl_PaintSystemB;
    Fld<void**>(self, 8) = vtbl_PaintSystemC;
    At<list_0075f3f0>(self, 0x10c)->clear_0075f3f0();
    At<PS_RenderTreeMember>(self, 0xec)->Destroy();
    At<PS_RenderTreeMember>(self, 0xd0)->Destroy();
    At<PS_IdTreeMember>(self, 0xb4)->Destroy();
    At<PS_IdTreeMember>(self, 0x98)->Destroy();
    At<cStarRecordVector_s00ae_6970>(self, 0x80)->Destroy();
    At<PS_ListBase>(self, 0x78)->Dtor();
    At<PS_PtrMember>(self, 0x74)->Destroy();
    At<PS_PtrMember>(self, 0x70)->Destroy();
    At<cStarRecordVector_s00ae_6970>(self, 0x5c)->Destroy();
    At<PS_PtrMember>(self, 0x58)->Destroy();
    At<PS_PtrMember>(self, 0x54)->Destroy();
    EA::Messaging::Server* h = Fld<EA::Messaging::Server*>(self, 0x40);
    if (h) {
        Fld<int>(self, 0x40) = 0;
        EA::Messaging::RemoveHandler(h, Fld<EA::Messaging::IHandler*>(self, 0x44), Fld<const unsigned*>(self, 0x48), Fld<unsigned>(self, 0x4c), Fld<int>(self, 0x50));
    }
    At<PS_HashMember>(self, 0x20)->Destroy();
    At<PS_Gonzago>(self, 4)->Dtor();
    Fld<void**>(self, 0) = vtbl_PaintSystem;
}

// @ 0x00b225b0
void __thiscall cGameNounManager::Dummy225b0()
{
    FlushTemp();
    mapA.Fn(&mapB);
}

// vector<AutoRefCount<cGameData>> with its push_back
struct cNounRefVector_s00b2_25d0 : tNounRefVector {
    __declspec(noalias) void DoInsertValue(EA::AutoRefCount<SP::cGameData>* pPos, const EA::AutoRefCount<SP::cGameData>& value);   // 0x00aea5d0
    void push_back(const EA::AutoRefCount<SP::cGameData>& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) EA::AutoRefCount<SP::cGameData>(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
// @ 0x00b225d0
void SP::cGameNounManager::RemoveNoun(SP::cGameData* n)
{
    n->mRetailBool20 = true;
    {
        EA::AutoRefCount<SP::cGameData> a(n);
        ((cNounRefVector_s00b2_25d0&)mTempNouns).push_back(a);
    }
    RemoveFromNounList(n);
    DirtyGameDataVectorMap(n);
}

// The static work list of the two functions below: counted noun references, emptied after use.
struct cFoundNouns_s00b2_2650 : cNounRefVector_s00b2_25d0 {
    typedef EA::AutoRefCount<SP::cGameData> tNounRef;
    cFoundNouns_s00b2_2650() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~cFoundNouns_s00b2_2650();   // 0x00ae6970
    static void Destroy(tNounRef* first, tNounRef* last) { for (; first < last; ++first) first->~tNounRef(); }
    void clear() { erase(mpBegin, mpEnd); }
    void erase(tNounRef* first, tNounRef* last)
    {
        tNounRef* const position = (tNounRef*)CopyImpl::do_copy((const tUnknownRef*)last, (const tUnknownRef*)mpEnd, (tUnknownRef*)first);
        Destroy(position, mpEnd);
        mpEnd -= (last - first);
    }
};

// @ 0x00b22650
void __thiscall cGameNounManager::RemoveNounsOfType(int type)
{
    static cFoundNouns_s00b2_2650 found;
    for (cNoun* it = cNoun::FromNode(mNouns.next); it != cNoun::FromNode(&mNouns); it = cNoun::FromNode(it->node.next)) {
        if (it->GetType() == type) {
            EA::AutoRefCount<SP::cGameData> noun((SP::cGameData*)it);
            found.push_back(noun);
        }
    }
    for (uint i = 0; i < (uint)(found.mpEnd - found.mpBegin); i++)
        RemoveNoun((cNoun*)found.mpBegin[i].mpObject);
    found.clear();
}

// @ 0x00b227c0
void __thiscall cGameNounManager::RemoveNounsWithInterface(unsigned id)
{
    static cFoundNouns_s00b2_2650 found;
    for (cNoun* it = cNoun::FromNode(mNouns.next); it != cNoun::FromNode(&mNouns); it = cNoun::FromNode(it->node.next)) {
        if (it->Cast(id)) {
            EA::AutoRefCount<SP::cGameData> noun((SP::cGameData*)it);
            found.push_back(noun);
        }
    }
    for (uint i = 0; i < (uint)(found.mpEnd - found.mpBegin); i++)
        RemoveNoun((cNoun*)found.mpBegin[i].mpObject);
    found.clear();
}

// @ 0x00b22930
void SP::cGameNounManager::RemoveHerd(SP::cHerd* herd)
{
    RemoveNoun(herd);
    if (mAvatarHerd == herd) mAvatarHerd = 0;
}

// a node of the pending list at mPendingDataNode: eastl::list<AutoRefCount<cGameData>>
struct PendingNode : eastl::ListNodeBase { IRefCount* value; };

// @ 0x00b22960
void SP::cGameNounManager::OnIdle()
{
    g_167c988.SetSerializer();
    IRefCount* ctx = GetModelManager()->Lookup(0xeb9968);
    if (ctx) ctx->AddRef();
    PendingNode* node = static_cast<PendingNode*>(mPendingDataNode.mpNext);
    while (node != &mPendingDataNode) {
        IRefCount* obj = node->value;
        bool keep = false;
        IPending* d = 0;
        if (obj) d = (IPending*)obj->Cast(0x1186577);
        PInfo* info = 0;
        bool erase = false;
        if (!d) {
            erase = true;
        } else {
            info = d->GetInfo();
            if (!info) {
                if (!d->HasCtx() || !d->BindCtx(ctx) || !(info = d->GetInfo())) erase = true;
            }
        }
        if (!erase) {
            unsigned fl = d->flags;
            if (!(fl & 0x20)) {
                if (info->f4 >> 14 & 1) {
                    d->flags = fl & ~0x10u;
                    d->Apply(info->data, d->f13());
                    keep = false;
                } else {
                    d->flags = fl | 0x10;
                    keep = true;
                }
            }
            if (info && (d->flags & 0x8000)) {
                if ((info->f4 >> 14 & 1) && !(info->f4 >> 18 & 1)) {
                    d->Apply(info->data, d->f13());
                    erase = true;
                } else {
                    node = static_cast<PendingNode*>(node->mpNext);
                    continue;
                }
            } else if (keep) {
                node = static_cast<PendingNode*>(node->mpNext);
                continue;
            } else {
                erase = true;
            }
        }
        // erase the node and broadcast a removal message
        PendingNode* next = static_cast<PendingNode*>(node->mpNext);
        PendingNode* dead = static_cast<PendingNode*>(next->mpPrev);
        dead->mpPrev->mpNext = dead->mpNext;
        dead->mpNext->mpPrev = dead->mpPrev;
        if (dead->value) dead->value->Release();
        operator delete[](dead);
        UIMessage msg;
        msg.body[0x0a] = 0;
        msg.refCount = 0;
        msg.vptr = vtbl_UIMessageBase;
        msg.vptr = vtbl_UIMessage;
        msg.body[0x0c] = 0;
        msg.body[0] = 3;
        msg.body[2] = (uint32_t)obj;
        SP::MessageServer()->MessageSend(0x1a0219e, &msg, 0);
        msg.Destruct();
        node = next;
    }
    ClearDeletedGameDataVectorMap();
    EraseNouns(&mTempNouns, mTempNouns.mpBegin, mTempNouns.mpEnd);
    if (ctx) ctx->Release();
}

// @ 0x00b22bc0
void __thiscall cGameNounManager::Cleanup()
{
    FlushTemp();
    mapA.Fn(&mapB);
    cNoun* it = cNoun::FromNode(mNouns.next);
    cNoun* last = cNoun::FromNode(&mNouns);
    RawVec v;
    for (; it != last; it = cNoun::FromNode(it->node.next)) {
        if (it && it->Cast(0xce9f6639)) {
            cNoun* tmp = it;
            if (v.end < v.cap) {
                cNoun** p = v.end++;
                if (p) *p = it;
            } else {
                v.DoInsertValue(v.end, &tmp);
            }
        }
    }
    int n = v.end - v.begin;
    for (int i = 0; i < n; i++) PostRemove(v.begin[i]);
}

// @ 0x00b22cc0
cNoun* __thiscall cGameNounManager::CreateAndInit(NounDesc* d, void* a2, void* a3, void* a4)
{
    cNoun* n = CreateNounReal(d->id);
    if (n) {
        cNounData* x = (cNounData*)n->Cast(0x1186577);
        if (x) {
            if (a3) x->SetA(a3);
            if (a4) x->SetB(a4);
            if (d->props) {
                bool b = false;
                unsigned u = 0;
                float f = kOne;
                if (GetBoolProperty_s00dd_85c0(d->props, 0x3d08e15, b)) x->b71 = b;
                if (SP::GetPropertyAsUint32(d->props, 0x93336c12, &u)) x->f58 = u;
                if (SP::GetFloatProperty(d->props, 0x4a0ca460, f)) x->f8c = f;
            }
        }
        if (!n->Init(d, a2, a3)) {
            RemoveNoun(n);
            return 0;
        }
    }
    return n;
}
// @ 0x00b22e80
void __cdecl ClearHolderVec(VecHolder* h)
{
    cSpatialVec* v = &h->vec;
    v->erase((cGameObject **)v->begin, (cGameObject **)v->end);
}

// @ 0x00b22ea0
void __cdecl PushBackCast(VecHolder2* h, IObj47* obj)
{
    IObj47* x = 0;
    if (obj) {
        x = obj->Cast(0x1186577);
        if (x) x->AddRefX();
    }
    IObjVec* vec = &h->vec;
    if (vec->end < vec->cap) {
        IObj47** p = vec->end;
        vec->end = p + 1;
        if (p) {
            *p = x;
            if (x) x->AddRefX();
        }
    } else {
        vec->DoInsertValue(vec->end, &x);
    }
    if (x) x->ReleaseX();
}
// @ 0x00b230b0
void cEAString::FUN_00b230b0(uint32_t nSize)
{
    if (nSize != 0xffffffff && nSize > (uint32_t)(mpEnd - mpBegin))
    {
        uint8_t* pNew = (uint8_t*)operator new[](nSize, "Simulator", 0, 0,
                                                 "EASTL/allocator.h", 0xd1);
        uint32_t nOld = (uint32_t)(mpEnd - mpBegin);
        memcpy(pNew, mpBegin, nOld);
        uint8_t* pNewEnd = pNew + nOld;
        *pNewEnd = 0;
        if ((int32_t)(mpEndAlloc - mpBegin) > 1 && mpBegin != 0 && mpBegin != mpInline)
            operator delete[](mpBegin);
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpEndAlloc = pNew + nSize;
        return;
    }
    if (nSize < (uint32_t)(mpEnd - mpBegin))
        resize(nSize);
    cEAString tmp;
    tmp.Assign(*this);
    swap(tmp);
    if ((int32_t)(tmp.mpEndAlloc - tmp.mpBegin) > 1 && tmp.mpBegin != 0
        && tmp.mpBegin != tmp.mpInline)
        operator delete[](tmp.mpBegin);
}

// @ 0x00b231b0
cMilitaryAttackCityOrder::cMilitaryAttackCityOrder()
{
    typedef char VerifyOrderSize[(sizeof(cMilitaryAttackCityOrder) == 0xbc) ? 1 : -1];
    typedef char VerifyReferenceOffset[(offsetof(cMilitaryAttackCityOrder, mp094) == 0x94) ? 1 : -1];
    typedef char VerifyFirstVectorOffset[(offsetof(cMilitaryAttackCityOrder, mVec09c) == 0x9c) ? 1 : -1];
    typedef char VerifySecondVectorOffset[(offsetof(cMilitaryAttackCityOrder, mVec0b0) == 0xb0) ? 1 : -1];
    typedef char VerifyVectorSize[(sizeof(cOrderVector) == 0x0c) ? 1 : -1];

    BaseCtor();
    void* pNull = 0;
    mpVtable00 = (void*)g_145ef78;
    mpVtable04 = (void*)g_145ef64;
    mp094 = pNull;
    mVec09c.mpBegin = pNull;
    mVec09c.mpEnd = pNull;
    mVec09c.mpEndAlloc = pNull;
    mVec0b0.mpBegin = pNull;
    mVec0b0.mpEnd = pNull;
    mVec0b0.mpEndAlloc = pNull;
}

// @ 0x00b23260
cMilitaryAttackCityOrder* cMilitaryAttackCityOrder::FUN_00b23260(uint8_t nFlags)
{
    mVec0b0.~cOrderVector();
    mVec09c.~cOrderVector();
    cRefObj* pRef = (cRefObj*)mp094;
    if (pRef != 0)
        pRef->v04();
    ((cVGOImpl*)this)->DtorBody();
    if ((nFlags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x00b232b0
cListenerBase::cListenerBase()
{
    // plain (non-volatile) store: the original loads the base pointer into ecx first
    *(void**)&mpVtable00 = &g_vtableListenerA;
    ((cGonzagoSubsystem*)((uint8_t*)this + 4))->cGonzagoSubsystem::cGonzagoSubsystem();

    mpVtable04 = &g_vtableListenerGonzago;
    mpVtable00 = &g_vtableListenerPrimary;
    mpVtable08 = &g_vtableListenerTail;

    mf030 = 1.0f;
    mf034 = 2.0f;
    mn02c = 0;
    mn038 = 0;
    mn028 = 1;
    mp024 = (uint32_t)&g_listenerNameTable;

    mPad040[0] = 0;
    mPad040[1] = 0;
    mPad040[2] = 0;
    mPad040[3] = 0;
    mPad040[4] = 0;
    mPad040[5] = 0;
    mPad040[6] = 0;
    mPad040[7] = 0;
    mPad040[8] = 0;
    mPad040[9] = 0;
    mn070 = 0;
    mn074 = 0;

    mUnit078.mHead.InitReversed();
    mn080 = 0;
    mn084 = 0;
    mn088 = 0;
    mn094 = 0;

    mUnit09c.mWords[1] = 0;
    mFlag0a4.mnDword = 0;
    mFlag0a8.mnDword = 0;
    mFlag0a4.mnDword = 0;
    mFlag0a8.mnByte = 0;
    mn0ac = 0;
    mUnit09c.mWords[0] = (uint32_t)&mUnit09c.mHead;
    mUnit09c.mWords[1] = (uint32_t)&mUnit09c.mHead;

    mUnit0b8.mWords[1] = 0;
    mn0c0 = 0;
    mFlag0c4.mnDword = 0;
    mn0c0 = 0;
    mFlag0c4.mnByte = 0;
    mn0c8 = 0;
    mUnit0b8.mWords[0] = (uint32_t)&mUnit0b8.mHead;
    mUnit0b8.mWords[1] = (uint32_t)&mUnit0b8.mHead;

    mTree0d0.mp08 = 0;
    mTree0d0.mp0c = 0;
    mTree0d0.mn10Word = 0;
    mTree0d0.mp04 = (void*)&mTree0d0.mp04;
    mTree0d0.mp08 = (void*)&mTree0d0.mp04;
    mTree0d0.mp0c = 0;
    mTree0d0.mb10 = 0;
    mTree0d0.mn14 = 0;

    mUnit0f0.mWords[1] = 0;
    mn0f8 = 0;
    mFlag0fc.mnDword = 0;
    mUnit0f0.mWords[0] = (uint32_t)&mUnit0f0.mHead;
    mUnit0f0.mWords[1] = (uint32_t)&mUnit0f0.mHead;
    mn0f8 = 0;
    mFlag0fc.mnByte = 0;
    mn100 = 0;

    mn108 = 0;
    mUnit10c.mHead.Init();
    mn118 = 0;
}

// @ 0x00b23450
void cGameNounManager_s00b2_30b0::FUN_00b23450(cNoun_s00b2_30b0* pObject)
{
    if (pObject == 0)
        return;
    pObject->mn0b58 |= 0x100;
    EventSlot ref(pObject);
    cRefVector* pPosse = &mPart.mPosse058;
    if (pPosse->mpEnd < pPosse->mpEndAlloc)
    {
        EventSlot* pSlot = pPosse->mpEnd;
        pPosse->mpEnd = pSlot + 1;
        if (pSlot != 0)
        {
            pSlot->mpObject = ref.mpObject;
            ref.mpObject->v00();
        }
    }
    else
    {
        pPosse->DoInsertValue(pPosse->mpEnd, &ref);
    }
}
// @ 0x00b234c0
void SP::cGameNounManager::ClearPosseMembers()
{
    eastl::vector<EA::AutoRefCount<SP::cSPCreatureAnimal>, eastl::sp_vector_allocator>* pPosse = &mPosseMembers;
    int32_t nCount = (int32_t)(pPosse->mpEnd - pPosse->mpBegin);
    int32_t i = 0;
    while (i < nCount)
    {
        SP::cSPCreatureAnimal* pMember = pPosse->mpBegin[i].mpObject;
        pMember->mGeneralFlags &= 0xfffffeff;
        ++i;
    }
    pPosse->erase(pPosse->mpBegin, pPosse->mpEnd);
}

// @ 0x00b23510
void cGameNounManager_s00b2_30b0::FUN_00b23510()
{
    cNoun_s00b2_30b0* pOld = mPart.mRef054.mpObject;
    if (pOld == 0)
        return;
    RemoveNoun(pOld);
    if (mPart.mRef054.mpObject == pOld)
        mPart.mRef054 = (cNoun_s00b2_30b0*)0;
    mPart.mRef054 = (cNoun_s00b2_30b0*)0;
}

// @ 0x00b23560
void cListenerBase::FUN_00b23560(cInteractable* pObject)
{
    uint32_t nKey = (uint32_t)pObject->v4c();
    if (nKey == 0xffffffff)
        return;

    cRefNode* pNode;
    mTree0d0.find((void**)&pNode, &nKey);
    if (pNode != (cRefNode*)&mTree0d0.mp04)
    {
        if (ClassifyA(pObject) > ClassifyA(pNode->mp14))
            mTree0d0.insert(&nKey)->Set((cNoun_s00b2_30b0*)pObject);
    }
    else
    {
        cRefNode* pNew = (cRefNode*)mTree0d0.insert(&nKey);
        pNew->mObject = (cNoun_s00b2_30b0*)pObject;
    }
}

// @ 0x00b23610
void cGameNounManager_s00b2_30b0::FUN_00b23610()
{
    cNoun_s00b2_30b0* pOld = mPart.mRef070.mpObject;
    if (pOld == 0)
        return;
    RemoveNoun(pOld);
    ProcessPending();
    mPart.mRef070 = (cNoun_s00b2_30b0*)0;
}

// @ 0x00b23640
void cGNMThunk::FUN_00b23640(uint32_t nA, uint32_t nB)
{
    cGameNounManager_s00b2_30b0* pManager = (cGameNounManager_s00b2_30b0*)((uint8_t*)this - 4);
    pManager->ProcessPending();
}

// @ 0x00b23650
cNoun_s00b2_30b0* cGameNounManager_s00b2_30b0::FUN_00b23650(void* pDesc, void* pB, void* pC, void* pD, void* pE)
{
    void* pFound = ((Ht64Owner*)this)->FUN_00b21000((int)pDesc, (int)pB);
    return pFound != 0 ? CreateAndInit(pFound, pC, pD, pE) : 0;
}

// @ 0x00b23690
void* cGameNounManager_s00b2_30b0::FUN_00b23690(uint32_t nArg)
{
    cVectorHolder* pHolder = (cVectorHolder*)((cGameNounManager_s00b2_5c30*)this)->GetGameDataVector(
        (tVectorCreateFn)&g_funB21080, (tVectorClearFn)&g_funB22E80, (tVectorAddFn)&g_funB22EA0, (tVectorMatchFn)&g_funB1E520, nArg);
    return &pHolder->mVec;
}

// @ 0x00b23770
cCulturalConvertCityOrder* Create_cCulturalConvertCityOrder()
{
    return new ("Simulator/cCulturalConvertCityOrder", 0, 0, 0, 0) cCulturalConvertCityOrder;
}

// @ 0x00b237d0
void cGNMPart::FUN_00b237d0()
{
    cGameNounManager_s00b2_30b0* pManager = ManagerOfPart(this);

    if (mn03c != 0)
    {
        EA::Messaging::Server* nHandler = mn03c;
        mn03c = 0;
        EA::Messaging::RemoveHandler(nHandler, mn040, mn044, mn048, mn04c);
    }
    mRef050 = (cNoun_s00b2_30b0*)0;
    mRef054 = (cNoun_s00b2_30b0*)0;
    pManager->ClearPosseMembersReal();
    mRef06c = (cNoun_s00b2_30b0*)0;

    cNoun_s00b2_30b0* pOld = mRef070.mpObject;
    if (pOld != 0)
    {
        pManager->RemoveNoun(pOld);
        pManager->ProcessPending();
        mRef070 = (cNoun_s00b2_30b0*)0;
    }

    mTree0cc.clear();
    mTree0e8.clear();

    mBucket1c.FreeBucketNodes(mBucket1c.mp04, mBucket1c.mp08);
    mBucket1c.mn0c = 0;
    pManager->ValidateClassSets();

    mHead074.ClearNodes();
    mVec07c.erase(mVec07c.mpBegin, mVec07c.mpEnd);
    pManager->Flush();
    mFlush094.FUN_00b21da0(&mn0b0);
    pManager->Flush();
    mFlush094.FUN_00b21da0(&mn0b0);
    mHead108.ClearNodes();
}

// 0x00b23940: not byte-exact; the byte-exact version is the lifted one in match/slices/s00b23940/s00b23940.cpp
cNoun_s00b2_30b0* cGameNounManager_s00b2_30b0::FUN_00b23940(float* pPosition, uint32_t nSpecies, uint32_t nGeneration, uint8_t bOwner, float fHitpoint, uint8_t bDebug)
{
    if (nSpecies == 0)
        return 0;

    cNoun_s00b2_30b0* pNoun = CreateNoun(0x1be418e);
    pNoun->mn0f4 = nGeneration;
    pNoun->mn15c = *(uint32_t*)&fHitpoint;
    pNoun->mn0a4 = nSpecies;
    pNoun->mf34 = pPosition[0];
    pNoun->mf38 = pPosition[1];
    pNoun->mf3c = pPosition[2];
    pNoun->mb084 = bOwner;

    if (bDebug != 0)
    {
        cNoun_s00b2_30b0* pDebug = CreateDebugNoun(pPosition, pNoun);
        if (pDebug != (cNoun_s00b2_30b0*)pNoun->mp160)
        {
            if (pDebug != 0)
                pDebug->v00();
            ((EventSlot*)&pNoun->mp160)->mpObject = pDebug;
            if (pNoun->mp160 != 0)
                ((cNoun_s00b2_30b0*)pNoun->mp160)->v04();
        }
    }

    pNoun->v54();

    if (bOwner != 0)
    {
        if (mPart.mRef054.mpObject != 0)
            FUN_00b23510();
        mPart.mRef054 = pNoun;
    }

    SP::eGameMode pMode = SP::GetCurrentGameMode();
    if (pMode == SP::kCreatureMode || pMode == SP::kTribeMode)
        FUN_00c6ace0(pNoun, 0);

    return pNoun;
}

// ---- byte-exact lifted source for 0x00b23940 (match/slices/s00b23940/s00b23940.cpp) ----
struct il2c_vc0_b23940 { virtual void s0(); };
struct il2c_vc1_b23940 { virtual void s0(); virtual void s1(); };
struct il2c_vc2_b23940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
};
struct il2c_vc3_b23940 { virtual void s0(); };
struct il2c_vc4_b23940 { virtual void s0(); virtual void s1(); };
extern "C" unsigned char g_01654c02[];
struct C_00b20e40_b23940 { int FUN_00b20e40(unsigned int, unsigned int); };


// @ 0x00b23940
struct C_00c6ace0_b23940 { void FUN_00c6ace0(unsigned int); };
extern "C" int __fastcall FUN_00b23940(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1001;
    int t1002;
    int t1005;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    unsigned char t1017;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1033;
    int t1040;
    int t1044;
    int t1048;
    int t1051;
    int t1057;
    int t1061;
    int t1064;
    t1001 = (int)((int)(a8));
    t1002 = 0;
    t1005 = (int)((int)(self));
    if (t1001 != 0) {
        t1007 = (int)((SP::cGameNounManager*)self)->CreateNoun((EA::COM::ClassId)29245838);
        t1010 = (int)((int)(a20));
        t1011 = (int)(t1007);
        t1012 = (int)((int)(a12));
        *(int*)((char*)(t1011) + 244) = t1012;
        t1013 = (int)((int)(a4));
        *(int*)((char*)(t1011) + 348) = t1010;
        *(int*)((char*)(t1011) + 164) = t1001;
        t1014 = *(int*)((char*)(t1013));
        *(int*)((char*)(t1011) + 52) = t1014;
        t1015 = *(int*)((char*)(t1013) + 4);
        *(int*)((char*)(t1011) + 56) = t1015;
        t1016 = *(int*)((char*)(t1013) + 8);
        t1017 = (unsigned char)((unsigned char)(a16));
        *(int*)((char*)(t1011) + 60) = t1016;
        *(unsigned char*)((char*)(t1011) + 132) = (unsigned char)(t1017);
        if ((unsigned char)(a24) != (unsigned char)0) {
            t1019 = (int)(t1005);
            t1020 = (int)((C_00b20e40_b23940*)(t1019))->FUN_00b20e40((unsigned int)(t1013), (unsigned int)(t1011));
            t1023 = *(int*)((char*)(t1011) + 352);
            t1024 = (int)(t1020);
            if (t1024 != t1023) {
                if (t1024 != 0) {
                    t1027 = (int)(t1024);
                    ((il2c_vc0_b23940*)(t1027))->s0();
                }
                *(int*)((char*)(t1011) + 352) = t1024;
                if (t1023 != 0) {
                    t1033 = (int)(t1023);
                    ((il2c_vc1_b23940*)(t1033))->s1();
                }
            }
        }
        t1040 = (int)(t1011);
        ((il2c_vc2_b23940*)(t1040))->s21();
        if ((unsigned char)(a16) != (unsigned char)0) {
            if (*(int*)((char*)(t1005) + 88) != 0) {
                t1044 = (int)(t1005);
                ((cGameNounManager_s00b2_30b0*)t1044)->FUN_00b23510();
            }
            t1048 = *(int*)((char*)(t1005) + 88);
            if (t1011 != t1048) {
                t1051 = (int)(t1011);
                ((il2c_vc3_b23940*)(t1051))->s0();
                *(int*)((char*)(t1005) + 88) = t1011;
                if (t1048 != 0) {
                    t1057 = (int)(t1048);
                    ((il2c_vc4_b23940*)(t1057))->s1();
                }
            }
        }
        t1061 = (int)SP::GetCurrentGameMode();
        if (t1061 == (int)&Simulator::gGameModeByte || t1061 == (int)g_01654c02) {
            t1064 = (int)(t1011);
            ((C_00c6ace0_b23940*)(t1064))->FUN_00c6ace0((unsigned int)((int)0));
        }
        t1002 = (int)(t1011);
    }
    return (int)(t1002);
}

// @ 0x00b23a40
cNoun_s00b2_30b0* cGameNounManager_s00b2_30b0::FUN_00b23a40(uint32_t nID)
{
    cVectorHolder* pHolder = (cVectorHolder*)((cGameNounManager_s00b2_5c30*)this)->GetGameDataVector(
        (tVectorCreateFn)&CreateGameDataVector, (tVectorClearFn)&Fn_00d3d420, (tVectorAddFn)&g_funACCBB0, (tVectorMatchFn)&IsGameDataType, (uint32_t)&g_classKey18c6d19);
    cObjectVector* pVector = &pHolder->mVec;
    uint32_t nCount = (uint32_t)(pVector->mpEnd - pVector->mpBegin);
    for (uint32_t i = 0; i < nCount; ++i)
    {
        cNoun_s00b2_30b0* pNoun = (cNoun_s00b2_30b0*)pVector->mpBegin[i];
        if ((uint32_t)pNoun->v4c() == nID)
            return pNoun;
    }
    return 0;
}

extern const float g_13f9428;                   // 0x013f9428 0.001f
// the object vb8() answers with; its slot 0x2c returns a flag in al
struct IQueried2c {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual bool v2c();                         // +0x02c
};

// @ 0x00b23ab0
uint8_t cGameNounManager_s00b2_30b0::FUN_00b23ab0(uint32_t nMsgId, tPlanetEventMsg* pMsg)
{
    if (nMsgId == 0xf62def)
    {
        if (*(const uint32_t*)&pMsg->mf10 == 0x2e9c426)
            FUN_00b215a0();
        return 0;
    }
    if (nMsgId != 0x182c582)
        return 0;

    cPlanetModel* pModel = (cPlanetModel*)SP::PlanetModel();
    if (pModel == 0 || pModel->mpISphere == 0)
        return 0;

    cSPVector3 vPosition;
    vPosition.x = pMsg->mf08;
    vPosition.y = pMsg->mf10;
    vPosition.z = pMsg->mf18;
    if (vPosition.x * vPosition.x + vPosition.z * vPosition.z + vPosition.y * vPosition.y > g_13f9428)
    {
        cSPVector3 vSurface = pModel->DirectionToSurfacePosition(vPosition);
        vPosition.x = vSurface.x;
        vPosition.y = vSurface.y;
        vPosition.z = vSurface.z;
    }

    float fRadius = pMsg->mf20;
    float fRadiusSq = fRadius * fRadius;
    uint32_t nValue = pMsg->mn28;

    cObjectVector* pVector = (cObjectVector*)this->FUN_00b23690(0x1186577);
    for (cRefObj** ppObject = pVector->mpBegin; ppObject != pVector->mpEnd; ++ppObject)
    {
        cInteractable* pObject = (cInteractable*)*ppObject;
        if (pObject == 0)
            continue;
        IQueried2c* pQueried = (IQueried2c*)pObject->vb8(0x17f243b);
        if (pQueried != 0)
        {
            if (pQueried->v2c())
                continue;
        }
        Vector3* pObjectPos = (Vector3*)pObject->v2c();
        float dx = pObjectPos->x - vPosition.x;
        float dy = pObjectPos->y - vPosition.y;
        float dz = pObjectPos->z - vPosition.z;
        if (fRadiusSq > dz * dz + dy * dy + dx * dx)
            pObject->v80();
    }

    this->mPart.mn090 = nValue;
    return 0;
}

// eastl map<string,int>/map<int,string> helpers for the order-registry name registration.
namespace port_00b23c60 {
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String(const String& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(p, p + strlen(p));
    }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
template <class T>
static __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
static __forceinline int Compare(const String& a, const String& b)
{
    const int nLengthA = a.mpEnd - a.mpBegin;
    const int nLengthB = b.mpEnd - b.mpBegin;
    const int nResult = eastl::Compare(a.mpBegin, b.mpBegin, (unsigned)Min(nLengthA, nLengthB));
    return nResult ? nResult : nLengthA < nLengthB ? -1 : nLengthA > nLengthB;
}
__declspec(noinline) bool __cdecl operator<(const String& a, const String& b) { return Compare(a, b) < 0; }
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
static __forceinline void RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side) { RBTreeInsert_009216a0(pNode, pNodeParent, pNodeAnchor, side); }

struct InsertTag { bool mbUnique; };
template <class K, class V>
struct Pair {
    K first;
    V second;
    __forceinline Pair(const K& a, const V& b) : first(a), second(b) {}
};
template <>
__declspec(noinline) Pair<int, String>::Pair(const int& a, const String& b) : first(a), second(b) {}
static __forceinline bool IsLess(const String& a, const String& b) { return a < b; }
static __forceinline bool IsLess(int a, int b) { return a < b; }
template <class K, class V>
struct Map {
    typedef Pair<K, V> Value;
    struct ValueNode : Node {
        Value mValue;           // +0x10
    };
    struct InsertResult {
        Node* mpNode;
        bool  mbInserted;
        InsertResult(Node* pNode, bool bInserted) : mpNode(pNode), mbInserted(bInserted) {}
    };
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static const K& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    __declspec(noinline) Node* DoCreateNode(const Value& value)
    {
        ValueNode* const pNode = (ValueNode*)operator new[](sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        if (pNode)
            new (&pNode->mValue) Value(value);
        return pNode;
    }
    __declspec(noinline) InsertResult insert(const Value& value, InsertTag)
    {
        Node* pCurrent = mAnchor.mpNodeParent;
        Node* pLowerBound = &mAnchor;
        bool  bLess = true;
        while (pCurrent) {
            bLess = IsLess(value.first, Key(pCurrent));
            pLowerBound = pCurrent;
            pCurrent = bLess ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
        }
        Node* const pParent = pLowerBound;
        if (bLess) {
            if (pLowerBound == mAnchor.mpNodeLeft)
                return InsertResult(DoInsert(pParent, value), true);
            pLowerBound = (port_00b23c60::Node *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound));
        }
        if (IsLess(Key(pLowerBound), value.first))
            return InsertResult(DoInsert(pParent, value), true);
        return InsertResult(pLowerBound, false);
    }
    __forceinline Node* DoInsert(Node* pParent, const Value& value)
    {
        const int side = (pParent == &mAnchor || IsLess(value.first, Key(pParent))) ? 0 : 1;
        Node* const pNode = DoCreateNode(value);
        RBTreeInsert(pNode, pParent, &mAnchor, side);
        ++mnSize;
        return pNode;
    }
    __forceinline void insert(const Value& value)
    {
        InsertTag tag;
        tag.mbUnique = false;
        insert(value, tag);
    }
};
extern Map<String, int> gIndices;       // 0x01568530
extern Map<int, String> gNames;         // 0x01568568
}  // namespace port_00b23c60

// @ 0x00b23c60
void FUN_00b23c60(uint32_t nId, const char* pName)
{
    port_00b23c60::gIndices.insert(port_00b23c60::Pair<port_00b23c60::String, int>(port_00b23c60::String(pName), (int)nId));
    port_00b23c60::gNames.insert(port_00b23c60::Pair<int, port_00b23c60::String>((int)nId, port_00b23c60::String(pName)));
}

// eastl map<string,int>/map<int,string> helpers for the noun-type registration below.
// They mirror the canonical EASTL layout used by the rest of this translation unit.
namespace port_00b23e60 {
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String(const String& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(p, p + strlen(p));
    }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
template <class T>
static __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
static __forceinline int Compare(const String& a, const String& b)
{
    const int nLengthA = a.mpEnd - a.mpBegin;
    const int nLengthB = b.mpEnd - b.mpBegin;
    const int nResult = eastl::Compare(a.mpBegin, b.mpBegin, (unsigned)Min(nLengthA, nLengthB));
    return nResult ? nResult : nLengthA < nLengthB ? -1 : nLengthA > nLengthB;
}
__declspec(noinline) bool __cdecl operator<(const String& a, const String& b) { return Compare(a, b) < 0; }
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
static __forceinline void RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side) { RBTreeInsert_009216a0(pNode, pNodeParent, pNodeAnchor, side); }

struct InsertTag { bool mbUnique; };
template <class K, class V>
struct Pair {
    K first;
    V second;
    __forceinline Pair(const K& a, const V& b) : first(a), second(b) {}
};
template <>
__declspec(noinline) Pair<int, String>::Pair(const int& a, const String& b) : first(a), second(b) {}
static __forceinline bool IsLess(const String& a, const String& b) { return a < b; }
static __forceinline bool IsLess(int a, int b) { return a < b; }
template <class K, class V>
struct Map {
    typedef Pair<K, V> Value;
    struct ValueNode : Node {
        Value mValue;           // +0x10
    };
    struct InsertResult {
        Node* mpNode;
        bool  mbInserted;
        InsertResult(Node* pNode, bool bInserted) : mpNode(pNode), mbInserted(bInserted) {}
    };
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static const K& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    __declspec(noinline) Node* DoCreateNode(const Value& value)
    {
        ValueNode* const pNode = (ValueNode*)operator new[](sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        if (pNode)
            new (&pNode->mValue) Value(value);
        return pNode;
    }
    __declspec(noinline) InsertResult insert(const Value& value, InsertTag)
    {
        Node* pCurrent = mAnchor.mpNodeParent;
        Node* pLowerBound = &mAnchor;
        bool  bLess = true;
        while (pCurrent) {
            bLess = IsLess(value.first, Key(pCurrent));
            pLowerBound = pCurrent;
            pCurrent = bLess ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
        }
        Node* const pParent = pLowerBound;
        if (bLess) {
            if (pLowerBound == mAnchor.mpNodeLeft)
                return InsertResult(DoInsert(pParent, value), true);
            pLowerBound = (port_00b23e60::Node *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound));
        }
        if (IsLess(Key(pLowerBound), value.first))
            return InsertResult(DoInsert(pParent, value), true);
        return InsertResult(pLowerBound, false);
    }
    __forceinline Node* DoInsert(Node* pParent, const Value& value)
    {
        const int side = (pParent == &mAnchor || IsLess(value.first, Key(pParent))) ? 0 : 1;
        Node* const pNode = DoCreateNode(value);
        RBTreeInsert(pNode, pParent, &mAnchor, side);
        ++mnSize;
        return pNode;
    }
    __forceinline void insert(const Value& value)
    {
        InsertTag tag;
        tag.mbUnique = false;
        insert(value, tag);
    }
};
extern Map<String, int> gIndices1;      // 0x01568514
extern Map<String, int> gIndices2;      // 0x01568530
extern Map<int, String> gNames1;        // 0x0156854c
extern Map<int, String> gNames2;        // 0x01568568
}  // namespace port_00b23e60

// @ 0x00b23e60
void RegisterNounType(uint32_t nId, uint32_t nFlags, const char* pName)
{
    port_00b23e60::gIndices1.insert(port_00b23e60::Pair<port_00b23e60::String, int>(port_00b23e60::String(pName), (int)nId));
    port_00b23e60::gIndices2.insert(port_00b23e60::Pair<port_00b23e60::String, int>(port_00b23e60::String(pName), (int)nFlags));
    port_00b23e60::gNames1.insert(port_00b23e60::Pair<int, port_00b23e60::String>((int)nId, port_00b23e60::String(pName)));
    port_00b23e60::gNames2.insert(port_00b23e60::Pair<int, port_00b23e60::String>((int)nFlags, port_00b23e60::String(pName)));
}

// @ 0x00b24260
void RemoveObjectFromCommunity(uint32_t nEditorObject)
{
    cGameNounManager_s00b2_3e60* pNounManager =
        (cGameNounManager_s00b2_3e60*)(nEditorObject - sizeof(uint32_t));
    pNounManager->BeginRemovalPass();
}

// @ 0x00b24740
namespace Simulator {
void NounCreateMap::RegisterNounClasses()
{
    RegisterNounType(0x2a37e35, 0x2a37e34, "cCheatObject");
    (*this)[0x2a37e35] = (NounCreateFunction)&::Create_cCheatObject;
    RegisterNounType(0x2afd284, 0x2afd27e, "cMissionFetch");
    (*this)[0x2afd284] = (NounCreateFunction)&::Create_cMissionFetch;
    RegisterNounType(0x4f3bde9, 0x4f3bde8, "cMissionHappinessEvent");
    (*this)[0x4f3bde9] = (NounCreateFunction)&::New_cMissionHappinessEvent;
    RegisterNounType(0x4f77499, 0x4f77498, "cMissionMakeAlly");
    (*this)[0x4f77499] = (NounCreateFunction)&::Create_cMissionMakeAlly;
    RegisterNounType(0x397bff3, 0x397bff2, "cRaidPlunderEvent");
    (*this)[0x397bff3] = (NounCreateFunction)&::Create_cRaidPlunderEvent;
    RegisterNounType(0x3960c0e, 0x3960c0a, "cRaidEvent");
    (*this)[0x3960c0e] = (NounCreateFunction)&::Create_cRaidEvent;
    RegisterNounType(0x2ba2a0e, 0x2ba2a01, "cMissionColonize");
    (*this)[0x2ba2a0e] = (NounCreateFunction)&::Create_cMissionColonize;
    RegisterNounType(0x2f99994, 0x2f9998c, "cMissionEradicate");
    (*this)[0x2f99994] = (NounCreateFunction)&::Create_cMissionEradicate;
    RegisterNounType(0x32a12f1, 0x32a12f0, "cMissionExplore");
    (*this)[0x32a12f1] = (NounCreateFunction)&::Create_cMissionExplore;
    RegisterNounType(0x330fc49, 0x330fc43, "cMissionWar");
    (*this)[0x330fc49] = (NounCreateFunction)&::Create_cMissionWar;
    RegisterNounType(0x347092d, 0x3470926, "cMissionScan");
    (*this)[0x347092d] = (NounCreateFunction)&::Create_cMissionScan;
    RegisterNounType(0x35988f4, 0x35988ee, "cMissionTerraform");
    (*this)[0x35988f4] = (NounCreateFunction)&::Create_cMissionTerraform;
    RegisterNounType(0x2adedff, 0x2aeefff, "cMissionTrade");
    (*this)[0x2adedff] = (NounCreateFunction)&::Create_cMissionTrade;
    RegisterNounType(0x447092d, 0x4470926, "cMissionTradeRoute");
    (*this)[0x447092d] = (NounCreateFunction)&::Create_cMissionTradeRoute;
    RegisterNounType(0x35ed8f6, 0x35ed8f0, "cMissionMultiDelivery");
    (*this)[0x35ed8f6] = (NounCreateFunction)&::Create_cMissionMultiDelivery;
    RegisterNounType(0x437444b, 0x437443d, "cMissionBiosphere");
    (*this)[0x437444b] = (NounCreateFunction)&::Create_cMissionBiosphere;
    RegisterNounType(0x317afcc, 0x317afcb, "cGenericPressureEvent");
    (*this)[0x317afcc] = (NounCreateFunction)&::New_cGenericPressureEvent;
    RegisterNounType(0x4222283, 0x422227c, "cMissionMultiStep");
    (*this)[0x4222283] = (NounCreateFunction)&::Create_cMissionMultiStep;
    RegisterNounType(0x347092e, 0x3470927, "cMissionBalance");
    (*this)[0x347092e] = (NounCreateFunction)&::Create_cMissionBalance;
    RegisterNounType(0x347092f, 0x3470928, "cMissionFindAliens");
    (*this)[0x347092f] = (NounCreateFunction)&::Create_cMissionFindAliens;
    RegisterNounType(0x4222284, 0x422227d, "cMissionFlight101");
    (*this)[0x4222284] = (NounCreateFunction)&::Create_cMissionFlight101;
    RegisterNounType(0x2adedee, 0x2aeeeee, "cMissionUseTool");
    (*this)[0x2adedee] = (NounCreateFunction)&::Create_cMissionUseTool;
    RegisterNounType(0x4222285, 0x422227e, "cMissionStory201");
    (*this)[0x4222285] = (NounCreateFunction)&::Create_cMissionStory201;
    RegisterNounType(0x4622285, 0x462227e, "cMissionChangeArchetype");
    (*this)[0x4622285] = (NounCreateFunction)&::Create_cMissionChangeArchetype;
    RegisterNounType(0x4633285, 0x463327e, "cMissionTrackBadge");
    (*this)[0x4633285] = (NounCreateFunction)&::Create_cMissionTrackBadge;
    RegisterNounType(0x46332a5, 0x463329e, "cMissionAdventure");
    (*this)[0x46332a5] = (NounCreateFunction)&::Create_cMissionAdventure;
    RegisterNounType(0x2c21781, 0x2c216ed, "cPlayer");
    (*this)[0x2c21781] = (NounCreateFunction)&::Create_cPlayer;
    RegisterNounType(0x2e9ae6c, 0x2e9ae69, "cMilitaryAttackCityOrder");
    (*this)[0x2e9ae6c] = (NounCreateFunction)&::Create_cMilitaryAttackCityOrder;
    RegisterNounType(0x3df2cc5, 0x3df2cb9, "cCulturalConvertCityOrder");
    (*this)[0x3df2cc5] = (NounCreateFunction)&::Create_cCulturalConvertCityOrder;
    RegisterNounType(0x18c40bc, 0x14a4edc, "cGameTerrainCursor");
    (*this)[0x18c40bc] = (NounCreateFunction)&::Create_cGameTerrainCursor;
    RegisterNounType(0x18ea1eb, 0x1007ae63, "cBuildingCityHall");
    (*this)[0x18ea1eb] = (NounCreateFunction)&::Create_cBuildingCityHall;
    RegisterNounType(0x18ea2cc, 0xecade42, "cBuildingIndustry");
    (*this)[0x18ea2cc] = (NounCreateFunction)&::Create_cBuildingIndustry;
    RegisterNounType(0x18eb106, 0xff10521, "cBuildingHouse");
    (*this)[0x18eb106] = (NounCreateFunction)&::Create_cBuildingHouse;
    RegisterNounType(0x1a56aba, 0x1a55e4d, "cBuildingEntertainment");
    (*this)[0x1a56aba] = (NounCreateFunction)&::Create_cBuildingEntertainment;
    RegisterNounType(0x70703b3, 0x70704db, "cBuildingScenario");
    (*this)[0x70703b3] = (NounCreateFunction)&::Create_cBuildingScenario;
    RegisterNounType(0x436f342, 0x436f315, "cTurret");
    (*this)[0x436f342] = (NounCreateFunction)&::Create_cTurret;
    RegisterNounType(0x38cfb6b, 0x38cfb68, "cCelestialBody");
    (*this)[0x38cfb6b] = (NounCreateFunction)&::New_cCelestialBody;
    RegisterNounType(0x18c431c, 0x4ffcdeda, "cGameBundle");
    (*this)[0x18c431c] = (NounCreateFunction)&::Create_cGameBundle;
    RegisterNounType(0x3d5c325, 0x3d5c477, "cCulturalTarget");
    (*this)[0x3d5c325] = (NounCreateFunction)&::Create_cCulturalTarget;
    RegisterNounType(0x18c43e8, 0xee9b2232, "cCity");
    (*this)[0x18c43e8] = (NounCreateFunction)&::Create_cCity;
    RegisterNounType(0x1906183, 0xeef202b7, "cGameBundleGroundContainer");
    (*this)[0x1906183] = (NounCreateFunction)&::Create_cGameBundleGroundContainer;
    RegisterNounType(0x18c6de8, 0x137e8e0, "cVehicle");
    (*this)[0x18c6de8] = (NounCreateFunction)&::Create_cVehicle;
    RegisterNounType(0x2e98ab7, 0x2e98ab4, "cVehicleGroupOrder");
    (*this)[0x2e98ab7] = (NounCreateFunction)&::Create_cVehicleGroupOrder;
    RegisterNounType(0x18c7c97, 0xed7fc07, "cCityWalls");
    (*this)[0x18c7c97] = (NounCreateFunction)&::Create_cCityWalls;
    RegisterNounType(0x244fb08, 0x2450023, "cCityTerritory");
    (*this)[0x244fb08] = (NounCreateFunction)&::Create_cCityTerritory;
    RegisterNounType(0x2c5c93a, 0x2c5c935, "cPlaceholderColonyEditorCursorAttachment");
    (*this)[0x2c5c93a] = (NounCreateFunction)&::Create_cPlaceholderColonyEditorCursorAttachment;
    RegisterNounType(0x2dd8c42, 0x2dd8c33, "cPlanetaryArtifact");
    (*this)[0x2dd8c42] = (NounCreateFunction)&::Create_cPlanetaryArtifact;
    RegisterNounType(0x4e3fab5, 0x4e3faaf, "cToolObject");
    (*this)[0x4e3fab5] = (NounCreateFunction)&::Create_cToolObject;
    RegisterNounType(0x18c816a, 0x901f1362, "cCivilization");
    (*this)[0x18c816a] = (NounCreateFunction)&::Create_cCivilization;
    RegisterNounType(0x18eb45e, 0xd0036e08, "cCreatureAnimal");
    (*this)[0x18eb45e] = (NounCreateFunction)&::Create_cCreatureAnimal;
    RegisterNounType(0x18eb4b7, 0x4f176642, "cCreatureCitizen");
    (*this)[0x18eb4b7] = (NounCreateFunction)&::Create_cCreatureCitizen;
    RegisterNounType(0x3ed8573, 0x3ed590d, "cObstacle");
    (*this)[0x3ed8573] = (NounCreateFunction)&::Create_cObstacle;
    RegisterNounType(0x18c84a9, 0xaeb336b4, "cGamePlant");
    (*this)[0x18c84a9] = (NounCreateFunction)&::Create_cGamePlant;
    RegisterNounType(0x2c9cc91, 0x2c9cc8e, "cFruit");
    (*this)[0x2c9cc91] = (NounCreateFunction)&::Create_cFruit;
    RegisterNounType(0x2e96892, 0x2e9688e, "cFruitGroup");
    (*this)[0x2e96892] = (NounCreateFunction)&::Create_cFruitGroup;
    RegisterNounType(0x52aa6122, 0x1b92b27, "cNest");
    (*this)[0x52aa6122] = (NounCreateFunction)&::Create_cNest;
    RegisterNounType(0x1be418e, 0x52aa6117, "cHerd");
    (*this)[0x1be418e] = (NounCreateFunction)&::Create_cHerd;
    RegisterNounType(0x2a034cd, 0x2a0349a, "cEgg");
    (*this)[0x2a034cd] = (NounCreateFunction)&::Create_cEgg;
    RegisterNounType(0x3a2511e, 0x3a25119, "cInteractiveOrnament");
    (*this)[0x3a2511e] = (NounCreateFunction)&::Create_cInteractiveOrnament;
    RegisterNounType(0x36be27e, 0x36be278, "cGameplayMarker");
    (*this)[0x36be27e] = (NounCreateFunction)&::Create_cGameplayMarker;
    RegisterNounType(0x18c88e4, 0x175cdc9, "cOrnament");
    (*this)[0x18c88e4] = (NounCreateFunction)&::Create_cOrnament;
    RegisterNounType(0x61494be, 0x61494bd, "cAnimalTrap");
    (*this)[0x61494be] = (NounCreateFunction)&::Create_cAnimalTrap;
    RegisterNounType(0x55cf865, 0x55cf8e3, "cTotemPole");
    (*this)[0x55cf865] = (NounCreateFunction)&::Create_cTotemPole;
    RegisterNounType(0x629bafe, 0x629baec, "cTribeFoodMat");
    (*this)[0x629bafe] = (NounCreateFunction)&::Create_cTribeFoodMat;
    RegisterNounType(0x2a8fb3f, 0x2a8fe3c, "cRock");
    (*this)[0x2a8fb3f] = (NounCreateFunction)&::Create_cRock;
    RegisterNounType(0x403df5c, 0x403df5f, "cCommodityNode");
    (*this)[0x403df5c] = (NounCreateFunction)&::Create_cCommodityNode;
    RegisterNounType(0x283ddb1, 0x283d961, "cMovableDestructibleOrnament");
    (*this)[0x283ddb1] = (NounCreateFunction)&::Create_cMovableDestructibleOrnament;
    RegisterNounType(0x32f9778, 0x32f9777, "cSolarHitSphere");
    (*this)[0x32f9778] = (NounCreateFunction)&::Create_cSolarHitSphere;
    RegisterNounType(0x2e72cae, 0x2e71a5a, "cHitSphere");
    (*this)[0x2e72cae] = (NounCreateFunction)&::Create_cHitSphere;
    RegisterNounType(0x2b8a4e7, 0x2bca14b, "cInterCityRoad");
    (*this)[0x2b8a4e7] = (NounCreateFunction)&::Create_cInterCityRoad;
    RegisterNounType(0x18c6d19, 0x4f396a66, "cTribe");
    (*this)[0x18c6d19] = (NounCreateFunction)&::Create_cTribe;
    RegisterNounType(0x18c8f0c, 0x116d858, "cTribeTool");
    (*this)[0x18c8f0c] = (NounCreateFunction)&::Create_cTribeTool;
    RegisterNounType(0x24270c9, 0x24270c8, "cSpear");
    (*this)[0x24270c9] = &Create_cSpear;
    RegisterNounType(0x18c9380, 0x1428a48, "cArtilleryProjectile");
    (*this)[0x18c9380] = (NounCreateFunction)&Create_cArtilleryProjectile;
    RegisterNounType(0x240e3bf, 0x240e3b7, "cFlakProjectile");
    (*this)[0x240e3bf] = (NounCreateFunction)&::Create_cFlakProjectile;
    RegisterNounType(0x24270c5, 0x24270c4, "cDefaultToolProjectile");
    (*this)[0x24270c5] = (NounCreateFunction)&::Create_cDefaultToolProjectile;
    RegisterNounType(0x24270c7, 0x24270c6, "cDeepSpaceProjectile");
    (*this)[0x24270c7] = (NounCreateFunction)&::Create_cDeepSpaceProjectile;
    RegisterNounType(0x244d3c8, 0x244d3c0, "cSpaceDefenseMissile");
    (*this)[0x244d3c8] = (NounCreateFunction)&::Create_cSpaceDefenseMissile;
    RegisterNounType(0x24630d7, 0x24630ce, "cDefaultBeamProjectile");
    (*this)[0x24630d7] = (NounCreateFunction)&::Create_cDefaultBeamProjectile;
    RegisterNounType(0x4167186, 0x4167194, "cDefaultAoEArea");
    (*this)[0x4167186] = (NounCreateFunction)&::Create_cDefaultAoEArea;
    RegisterNounType(0x4f76f0d, 0x4f76f08, "cCulturalProjectile");
    (*this)[0x4f76f0d] = (NounCreateFunction)&::Create_cCulturalProjectile;
    RegisterNounType(0x5776a2c, 0x5776a28, "cResourceProjectile");
    (*this)[0x5776a2c] = (NounCreateFunction)&::Create_cResourceProjectile;
    RegisterNounType(0x49cec61, 0x49cec5c, "cICBM");
    (*this)[0x49cec61] = (NounCreateFunction)&::Create_cICBM;
    RegisterNounType(0x18eb641, 0x903c3ea3, "cSoundLoopObject");
    (*this)[0x18eb641] = (NounCreateFunction)&::Create_cSoundLoopObject;
    RegisterNounType(0x2ee8ce8, 0x2ee8eeb, "cRotationRing");
    (*this)[0x2ee8ce8] = (NounCreateFunction)&::Create_cRotationRing;
    RegisterNounType(0x7292112, 0x7292112, "cRotationBall");
    (*this)[0x7292112] = (NounCreateFunction)&::Create_cRotationBall;
    RegisterNounType(0x7a30a12, 0x7a309fb, "cMorphHandle");
    (*this)[0x7a30a12] = (NounCreateFunction)&::Create_cMorphHandle;
    RegisterNounType(0x76f6e64, 0x76c67df, "cTargetMorphHandle");
    (*this)[0x76f6e64] = (NounCreateFunction)&::Create_cTargetMorphHandle;
    RegisterNounType(0x771ad6f, 0x771ad6a, "cArrowMorphHandle");
    (*this)[0x771ad6f] = (NounCreateFunction)&::Create_cArrowMorphHandle;
    RegisterNounType(0x7a81829, 0x7a81824, "cSimpleRotationRing");
    (*this)[0x7a81829] = (NounCreateFunction)&::Create_cSimpleRotationRing;
    RegisterNounType(0x7abdd91, 0x7abdd8d, "cSimpleRotationBall");
    (*this)[0x7abdd91] = (NounCreateFunction)&::Create_cSimpleRotationBall;
    RegisterNounType(0x3275728, 0x3275872, "cPlanet");
    (*this)[0x3275728] = (NounCreateFunction)&::New_cPlanet;
    RegisterNounType(0x44462a6, 0x44462a6, "cVisiblePlanet");
    (*this)[0x44462a6] = (NounCreateFunction)&::New_cVisiblePlanet;
    RegisterNounType(0x355c93a, 0x355c8df, "cStar");
    (*this)[0x355c93a] = (NounCreateFunction)&::Create_cStar;
    RegisterNounType(0x38cf94c, 0x38cf949, "cSolarSystem");
    (*this)[0x38cf94c] = (NounCreateFunction)&::New_cSolarSystem;
    RegisterNounType(0x3572e72, 0x3572e6c, "cSimPlanetLowLOD");
    (*this)[0x3572e72] = (NounCreateFunction)&::Create_cSimPlanetLowLOD;
    RegisterNounType(0x18eb9d2, 0x1805e75, "cEmpire");
    (*this)[0x18eb9d2] = (NounCreateFunction)&::Create_cEmpire;
    RegisterNounType(0x21ffa3f, 0xb075dec5, "cSpaceInventory");
    (*this)[0x21ffa3f] = (NounCreateFunction)&::Create_cSpaceInventory;
    RegisterNounType(0x2265fdc, 0x9073163b, "cPlayerInventory");
    (*this)[0x2265fdc] = (NounCreateFunction)&::Create_cPlayerInventory;
    RegisterNounType(0x18ebadc, 0xb033b403, "cGameDataUFO");
    (*this)[0x18ebadc] = (NounCreateFunction)&::Create_cGameDataUFO;
    RegisterNounType(0x1e4daae, 0xee02c7, "cTribeHut");
    (*this)[0x1e4daae] = (NounCreateFunction)&::Create_cTribeHut;
    RegisterNounType(0x3098af98, 0x9098aeb2, "cTribePlanner");
    (*this)[0x3098af98] = (NounCreateFunction)&::New_cTribePlanner;
    RegisterNounType(0x1406a572, 0x7406a570, "cCreatureSpeciesMission");
    (*this)[0x1406a572] = (NounCreateFunction)&::Create_cCreatureSpeciesMission;
    RegisterNounType(0x34066dba, 0xd4066db3, "cCreatureTutorialMission");
    (*this)[0x34066dba] = (NounCreateFunction)&::Create_cCreatureTutorialMission;
    RegisterNounType(0x5436411a, 0x34364118, "cTribeToTribeMission");
    (*this)[0x5436411a] = (NounCreateFunction)&::Create_cTribeToTribeMission;
    RegisterNounType(0x14d9597f, 0x14d9597c, "cFindMission");
    (*this)[0x14d9597f] = (NounCreateFunction)&::Create_cFindMission;
    RegisterNounType(0x6ef0f11, 0x6ef0ec9, "cNanoDrone");
    (*this)[0x6ef0f11] = (NounCreateFunction)&::Create_cNanoDrone;
    RegisterNounType(0x74e0069, 0x74e0069, "cPlaceableSound");
    (*this)[0x74e0069] = (NounCreateFunction)&::Create_cPlaceableSound;
    RegisterNounType(0x7b38ba7, 0x7b38ba7, "cPlaceableEffect");
    (*this)[0x7b38ba7] = (NounCreateFunction)&::Create_cPlaceableEffect;
}
}  // namespace Simulator

struct Owner; struct Src;
void __cdecl FUN_00acdff0(Owner* o, Src* s);   // 0x00acdff0
void __cdecl FUN_00b236c0(Owner* o, Src* s);   // 0x00b236c0

// @ 0x00b25c30
cGameData_s00b2_5c30* cGameNounManager_s00b2_5c30::FUN_00b25c30()
{
    cVectorHolder* pHolder = (cVectorHolder*)GetGameDataVector(
        (tVectorCreateFn)&CreateGameDataVector, (tVectorClearFn)&Fn_00d3d420,
        (void (__cdecl*)(tGameDataVector*, cGameData_s00b2_5c30*))&FUN_00acdff0, (tVectorMatchFn)&IsGameDataType,
        0x018c43e8);
    cObjectVector* pVector = &pHolder->mVec;
    uint32_t count = (uint32_t)(pVector->mpEnd - pVector->mpBegin);
    for (uint32_t i = 0; i < count; ++i) {
        if (((cGameData_s00b2_5c30*)pVector->mpBegin[i])->mLocation.IsActive())
            return (cGameData_s00b2_5c30*)pVector->mpBegin[i];
    }
    return 0;}

// @ 0x00b25cd0
void FUN_00b25cd0()
{
    GetStaticObj()->RegisterNounClasses();
    GetStaticObj()->Resolve();
    RegisterDramaEventsFactories();
    InitClassRegistry(&g_classRegistry0, 1, (int)g_145ea00, FUN_013c2030);
    FUN_00b23c60(0x01186577, "cSpatialObject");
    FUN_00b23c60(0xef3da0d7, "cCreatureTribeMember");
    FUN_00b23c60(0x0e9cb8ba, "cBuilding");
    FUN_00b23c60(0xce9f6639, "cCreatureBase");
    FUN_00b23c60(0x013f94d4, "cCombatant");
    InitClassRegistry(&g_classRegistry1, 2, (int)g_145ea48, FUN_013c2020);
    InitClassRegistry(&g_classRegistry2, 4, (int)g_145ea80, FUN_013c2010);
    InitClassRegistry(&g_classRegistry3, 8, (int)g_145eac8, FUN_013c2000);
}

// @ 0x00b25e80
struct il2c_vc0_s00b25e80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct C_00b25cd0_s00b25e80 { void FUN_00b25cd0(); };
struct C_00b215a0_s00b25e80 { void FUN_00b215a0(); };
extern "C" void __fastcall FUN_00b25e80(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1010;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)(-4));
    t1006 = (int)(t1004);
    ((C_00b25cd0_s00b25e80*)(t1006))->FUN_00b25cd0();
    t1010 = (int)(t1004);
    ((C_00b215a0_s00b25e80*)(t1010))->FUN_00b215a0();
    t1016 = (int)EA::Messaging::GetServer();
    t1017 = (int)(t1016);
    *(int*)((char*)(t1003) + 60) = t1017;
    *(int*)((char*)(t1003) + 64) = t1004;
    *(int*)((char*)(t1003) + 68) = (int)((int)g_timelineEvents);
    *(int*)((char*)(t1003) + 72) = 3;
    *(int*)((char*)(t1003) + 76) = 0;
    if (t1017 != 0) {
        if (t1004 != 0) {
            t1018 = 0;
            do {
                t1019 = (int)(*(int*)((char*)(t1018) + (int)g_timelineEvents));
                t1022 = (int)(t1017);
                t1016 = (int)((il2c_vc0_s00b25e80*)(t1022))->s9((int)(t1004), (int)(t1019));
                t1018 = (int)(t1018 + 4);
            } while ((unsigned int)(t1018) < (unsigned int)12);
        }
    }
    return;
}

// 0x00b25e80: not byte-exact; the byte-exact version is the lifted one in match/slices/s00b25e80/s00b25e80.cpp
void cNounManagerMessaging::FUN_00b25e80()
{
    FUN_00b25cd0();
    Owner()->FUN_00b215a0();
    mpMessageServer = EA::Messaging::GetServer();
    mpOwner = Owner();
    mpEventNames = g_timelineEvents;
    mEventCount = 3;
    mPad4c = 0;
    if (mpMessageServer != 0 && mpOwner != 0) {
        for (uint32_t i = 0; i < 3; ++i)
            ((cMessagingListener*)mpMessageServer)->AddHandler(mpOwner, mpEventNames[i]);
    }
}

// @ 0x00b25ee0
void cGameNounManager_s00b2_5c30::FUN_00b25ee0()
{
    tGameDataVector* pHolder = GetGameDataVector((tVectorCreateFn)&g_funB21080, (tVectorClearFn)&Fn_00d3d420,
                                                 (void (__cdecl*)(tGameDataVector*, cGameData_s00b2_5c30*))&FUN_00b236c0, (tVectorMatchFn)&IsGameDataType,
                                                 0x018c816a);
    cObjectVector* pVector = (cObjectVector*)&pHolder->mpBegin;
    int count = (int)(pVector->mpEnd - pVector->mpBegin);
    for (int i = 0; i < count; ++i) {
        FUN_00b21410((cGameData_s00b2_5c30*)pVector->mpBegin[i]);
        RemoveNoun((cGameData_s00b2_5c30*)pVector->mpBegin[i]);
    }
}

// @ 0x00b25f40
SP::cCivilization* SP::cGameNounManager::GetCivilizationById(unsigned int civID)
{
    tGameDataVector* pHolder = GetGameDataVector(
        (tGameDataVector* (__cdecl*)(void))&g_funB21080, (void (__cdecl*)(tGameDataVector*))&Fn_00d3d420,
        (void (__cdecl*)(tGameDataVector*, SP::cGameData*))&FUN_00b236c0, (bool (__cdecl*)(SP::cGameData*, unsigned int))&IsGameDataType,
        0x018c816a);
    eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>* pVector = &pHolder->mObjects;
    int count = (int)(pVector->mpEnd - pVector->mpBegin);
    for (int i = 0; i < count; ++i) {
        SP::cGameData* pNoun = pVector->mpBegin[i];
        if (pNoun->GetPoliticalID() == civID)
            return static_cast<SP::cCivilization*>(pNoun);
    }
    return 0;}

// @ 0x00b25fb0
SP::cCivilization* SP::cGameNounManager::GetPlayerCivilization()
{
    SP::cCivilization* pCiv;
    SP::cEmpire* pEmpire = SP::GetPlayerEmpire();
    if (pEmpire != 0)
        return GetCivilizationById(pEmpire->mPoliticalID);
    return pCiv;
}

// @ 0x00b25fe0
void cGameNounManager_s00b2_5c30::FUN_00b25fe0()
{
    ProcessPending();
    RemoveNounsOfType(0x018eb45e);
    RemoveNounsOfType(0x2c9cc91);
    RemoveNounsOfType(0x2e96892);
    RemoveNounsOfType(0x018c84a9);
    RemoveNounsOfType(0x1be418e);
    mAvatarHerd.Reset();
    RemoveNounsOfType(0x2a8fb3f);
    RemoveNounsOfType(0x2a034cd);
    RemoveNounsOfType(0x018c6de8);
    RemoveNounsOfType(0x018c88e4);
    RemoveNounsOfType(0x3a2511e);
    RemoveNounsOfType(0x403df5c);
    RemoveNounsOfType(0x61494be);
    RemoveNounsOfType(0x629bafe);
    SP::BundleManager()->GetEditor()->DrainNouns(SP::BundleManager()->GetEditor()->GetContainer());

    tGameDataVector* pVector = GetGameDataVector((tVectorCreateFn)0x00cd7d10, (tVectorClearFn)0x00d3d420,
                                                 (tVectorAddFn)0x00ad48b0, (tVectorMatchFn)0x00b1e500,
                                                 0x018ebadc);
    tNounVector local;
    local.mpBegin = pVector->mpBegin;
    local.mpEnd = pVector->mpEnd;
    local.mpCapacity = pVector->mpEnd;
    local.mPad0c = 0;
    local.mPad10 = 0;
    for (cGameData_s00b2_5c30** pp = local.mpBegin; pp != local.mpEnd; ++pp) {
        int32_t state = (*pp)->mObjectState;
        if (state != 0 && state != 8 && state != 3)
            SP::DestroyUFO(*pp, 0);
    }
    RemoveNounsOfType(0x2dd8c42);
    RemoveNounsOfType(0x4e3fab5);
    RemoveNounsOfType(0x018c6d19);
    RemoveNounsOfType(0x24270c9);
    RemoveNounsOfType(0x018c43e8);
    RemoveNounsOfType(0x018eb4b7);
    FUN_00b25ee0();
}

// @ 0x00b262c0
cCity* cGameNounManager_s00b2_5c30::GetPlayerCityAtPosition(const Vector3* volatile position)
{
    cCivilization* pCiv;
    SP::cEmpire* pEmpire = SP::GetPlayerEmpire();
    if (pEmpire != 0)
        pCiv = (cCivilization*)FindNounByEmpireID(pEmpire->mPoliticalID);
    else {
        const Vector3* fallback = position;
        pCiv = (cCivilization*)fallback;
    }
    if (pCiv && pCiv->GetCityCount() > 0) {
        const Vector3* pos = position;
        cCity* pCity = pCiv->GetCityNearestTo(*pos, 0);
        if (pCity != 0) {
            if (pCity->CanReach(*pos))
                return pCity;
        }
    }
    return 0;
}
// @ 0x00b26320
void cGameNounManager_s00b2_5c30::FUN_00b26320()
{
    if (mpPlayer.mpObject != 0) {
        RemoveNoun((cGameData_s00b2_5c30*)mpPlayer.mpObject);
        ProcessPending();
        mpPlayer.Reset();
    }
    FUN_00b25fe0();
    Flush();
    mGameDataVectorMap.mTree.swap(mGameDataVectorMapDeleted.mTree);
    ValidateClassSets();
    mPlanetaryContextPoliticalMap.mTree.clear();
    mAvatar.Reset();
    mAvatarHerd.Reset();
    for (cGameData_s00b2_5c30** pp = mPosseMembers.mpBegin; pp != mPosseMembers.mpEnd; ++pp)
        (*pp)->ClearPosseMemberFlag();                       // clears bit 0x100 at +0xb58
    mPosseMembers.mpEnd = mPosseMembers.mpBegin;
    mPlayerTribe.Reset();
    mpPlayer.Reset();
    Flush();
    mGameDataVectorMap.mTree.swap(mGameDataVectorMapDeleted.mTree);
    Flush();
    mGameDataVectorMap.mTree.swap(mGameDataVectorMapDeleted.mTree);
}

// @ 0x00b26600
void cGameNounManager_s00b2_5c30::FUN_00b26600()
{
    FUN_00b25fe0();
    if (mpPlayer.mpObject != 0) {
        RemoveNoun((cGameData_s00b2_5c30*)mpPlayer.mpObject);
        ProcessPending();
        if (mpPlayer.mpObject != 0) {
            cRefCounted* pOld = mpPlayer.mpObject;
            mpPlayer.mpObject = 0;
            pOld->Release();
        }
    }
    mPlanetaryContextPoliticalMap.mTree.clear();
    mAvatar.Reset();
    mAvatarHerd.Reset();
    ClearPosseMembersReal();
    mPlayerTribe.Reset();
    mpPlayer.Reset();
    Flush();
    mGameDataVectorMap.mTree.swap(mGameDataVectorMapDeleted.mTree);
    Flush();
    mGameDataVectorMap.mTree.swap(mGameDataVectorMapDeleted.mTree);
    RemoveNounsOfType(0x3ed8573);
    RemoveNounsOfType(0x2e72cae);
    RemoveNounsOfType(0x32f9778);
}

// @ 0x00b26710
void cTimelineModeStarter::FUN_00b26710()
{
    SetModeArgument(&g_modeArg);
    g_uiModeToken = 6;
}

// ---- 0x0131ad80 InitGameNounManagerExAttributes (slice s01318c70; the module preamble lacks its Attribute/macro block) ----
typedef eastl::string8 str8_s0131_8c70;
// SPEngine/SPLoadSaveHelp.cpp (SP/LoadSaveHelp.h clashes with this file's local declarations).
void ClearBuffer(eastl::string8&, void*);
void ParseLong(eastl::string8&, void*);
void FormatUInt32(eastl::string8&, void*);
void FormatInt32(eastl::string8&, void*);
void FormatBool8(eastl::string8&, void*);
void FormatColorRGB(eastl::string8&, void*);
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);   // 0x00692ca0
struct ISerializer;
struct IRefLite;
struct ARCObj;
namespace eastl { class allocator; template <typename T, typename Allocator> class basic_string; }
bool WriteUint32Value(ISerializer*, unsigned int const*);                  // 0x00572840
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);      // 0x00693090
void NoOp();                                                               // 0x00c2e4e0
extern "C" void FUN_00aca730(void* obj, int* vec);                        // 0x00aca730
extern "C" bool FUN_00bca960(void* a1, void** slot);                      // 0x00bca960
extern "C" unsigned char FUN_00c6c390(void** serializer, int name, void** list);   // 0x00c6c390
char FUN_00ba7450(int arg, char* node);                                   // 0x00ba7450
namespace ContainerWriter {
struct Writer; struct Tree;
template <int N> struct Record;
template <class T> struct Object;
template <class K, class V> struct Map;
template <class T> bool WriteTree(Writer*, const char*, const Tree*);
}
namespace SP { bool AlwaysTrue(); }                                        // 0x00b1fbf0
namespace Simulator {
bool Valid_00b6f550(unsigned int, IRefLite**);                             // 0x00b6f550
bool Valid_00b6f860(unsigned int, ARCObj**);                               // 0x00b6f860
}

namespace Simulator {

class ISerializerReadStream;
struct Attribute;

typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
typedef bool  (*WriteFunction_t)(ISerializer*, void*);
typedef void  (*ReadTextFunction_t)(const str8_s0131_8c70&, void*);
typedef void  (*WriteTextFunction_t)(char*, void*);
typedef bool  (*ValidateFunction_t)();
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(Attribute*);
typedef void  (*SetDefaultFunction_t)(Attribute*);

void* StaticOffset(Attribute* pAttr);    // 0x011874d0: (void*)pAttr->offset (class statics)

struct Attribute
{
    Attribute() {}

    // Member attribute: offset is relative to the current object.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (OffsetFunction_t)&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    // Static attribute: the offset field holds the static's address; no ToXml callback.
    Attribute(const char* pName, uint32_t nID, void* pStatic,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = 0;
        offsetFunction = StaticOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = 0;
        offset = (uint32_t)pStatic;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};

// Per-type template instances (folded by the linker to one address each).
bool ReadInt32(ISerializerReadStream* pStream, void* pData);     // 0x00572810
template<typename T> void ReadTextInt(const str8_s0131_8c70& text, void* pData);          // 0x00693090
// 0x00b1fbf0: every instantiation is retail's one `mov al, 1; ret` (identical functions were merged).
template<typename T> bool AlwaysValid() { return true; }
template bool AlwaysValid<bool>();
template bool AlwaysValid<int>();
template bool AlwaysValid<unsigned int>();
template bool AlwaysValid<float>();
template bool AlwaysValid<short>();
template bool AlwaysValid<__int64>();

// Per-record callback instances used only by the game-data snapshot table (0x0131b210).
// The original compiler materialises every one of these callbacks as an immediate on each
// record instead of caching it in a callee-saved register, so each occurrence is given its
// own symbol (the addresses are identical in the original and are masked on both sides).
template<int N> bool Read4i(ISerializerReadStream* pStream, void* pData);
template<int N> bool Write4i(ISerializer* pStream, void* pData);
template<int N> void ReadTexti(const str8_s0131_8c70& text, void* pData);
template<int N> void WriteTexti(char* pBuffer, void* pData);
template<int N> bool AlwaysValidi();
template<int N> bool ToXmli(void* pData, const char* pName, int depth);

// Read callbacks.
bool Read_00b00430(ISerializerReadStream* pStream, void* pData);
bool Read_00b05de0(ISerializerReadStream* pStream, void* pData);
bool Read_00b05ec0(ISerializerReadStream* pStream, void* pData);
bool Read_00b05fa0(ISerializerReadStream* pStream, void* pData);
bool Read_00b0c730(ISerializerReadStream* pStream, void* pData);
bool Read_00b20510(ISerializerReadStream* pStream, void* pData);
bool Read_00b20540(ISerializerReadStream* pStream, void* pData);
bool Read_00b20570(ISerializerReadStream* pStream, void* pData);
bool Read_00b26970(ISerializerReadStream* pStream, void* pData);
bool Read_00aca060(ISerializerReadStream* pStream, void* pData);
bool ReadObjectPtr_4f396a66(ISerializerReadStream* pStream, void* pData);
bool Read_00acdf10(ISerializerReadStream* pStream, void* pData);
bool Read_00ac8750(ISerializerReadStream* pStream, void* pData);
bool Read_00ae3430(ISerializerReadStream* pStream, void* pData);
bool Read_00bab620(ISerializerReadStream* pStream, void* pData);

// Write callbacks.
#define WRITE_AT(fn) (Simulator::WriteFunction_t)&fn
#define TOXML_00BAA2B0 (Simulator::ToXmlFunction_t)&ContainerWriter::WriteTree<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::Record<4> > > >
bool Write_00b02570(ISerializer* pStream, void* pData);
bool Write_00b02630(ISerializer* pStream, void* pData);
bool Write_00b035b0(ISerializer* pStream, void* pData);
bool Write_00b26990(ISerializer* pStream, void* pData);
bool Write_00b1fbf0(ISerializer* pStream, void* pData);
bool Write_00ba7590(ISerializer* pStream, void* pData);
bool Write_00ba94e0(ISerializer* pStream, void* pData);
bool Write_00ac8780(ISerializer* pStream, void* pData);
bool Write_00ae3450(ISerializer* pStream, void* pData);

// ReadText callbacks.
void ReadText_00693150(const str8_s0131_8c70& text, void* pData);

// WriteText callbacks.

// Validate callbacks.
bool Validate_00b004e0();
bool Validate_00b00520();
bool Validate_00d011e0();

// ToXml callbacks.
bool ToXml_0057ce00(void* pData, const char* pName, int depth);
bool ToXml_00ae5720(void* pData, const char* pName, int depth);
bool ToXml_00d022e0(void* pData, const char* pName, int depth);
bool ToXml_00b04120(void* pData, const char* pName, int depth);
bool ToXml_00fe4be0(void* pData, const char* pName, int depth);

// SetDefault callbacks.
void SetDefault_00b269b0(Attribute* pAttr);
void SetDefault_00b269d0(Attribute* pAttr);

struct AttrSlot { uint32_t d[15]; };

AttrSlot FruitMgr_sAttributes[10];              // 0x01567a80
extern AttrSlot GameData_sAttributes[5];               // 0x01567e48
AttrSlot GameNounManager_sAttributes[7];        // 0x015685a8
AttrSlot GameNounManagerEx_sAttributes[8];      // 0x01568788
extern AttrSlot GameSnapshot_sAttributes[7];           // 0x01568b08

// Class static registered by the cGameNounManager table.
int GameData_sInstanceIDGenerator = 0;              // 0x0167be28

#define INT_ATTR      ReadInt32, (Simulator::WriteFunction_t)&::WriteUint32Value, (Simulator::ReadTextFunction_t)&ParseLong, (Simulator::WriteTextFunction_t)&FormatUInt32, AlwaysValid<int>, Simulator::ToXmlInt32
#define SHORT_ATTR    ReadInt32, (Simulator::WriteFunction_t)&::WriteUint32Value, (Simulator::ReadTextFunction_t)&::ParseULong, (Simulator::WriteTextFunction_t)&FormatInt32, AlwaysValid<short>, Simulator::ToXmlUint32
#define BOOL_ATTR     Read_00ac8750, Write_00ac8780, ReadTextInt<bool>, (Simulator::WriteTextFunction_t)&FormatBool8, AlwaysValid<bool>, ToXml_0057ce00
#define STATIC_INT_ATTR  ReadInt32, (Simulator::WriteFunction_t)&::WriteUint32Value, (Simulator::ReadTextFunction_t)&::ParseULong, (Simulator::WriteTextFunction_t)&FormatInt32, AlwaysValid<int>

#define FLAGS_ATTR    Read_00b00430, Write_00b02570, (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, AlwaysValid<int>, Simulator::ToXmlObjectPtr
#define TREE_OBJ_ATTR Read_00b05de0, WRITE_AT(FUN_00aca730), (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f860, (Simulator::ToXmlFunction_t)&FUN_00c6c390
#define TREE_OBJ2_ATTR Read_00b05ec0, WRITE_AT(FUN_00aca730), (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f860, (Simulator::ToXmlFunction_t)&FUN_00c6c390
#define MULTIMAP_ATTR Read_00b05fa0, Write_00b035b0, (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, Validate_00b004e0, ToXml_00d022e0
#define CLUMP_ATTR    Read_00b0c730, Write_00b02630, (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, Validate_00b00520, ToXml_00b04120
#define OWNER_ATTR    Read_00aca060, WRITE_AT(FUN_00bca960), (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr
#define AVATAR_ATTR   Read_00b20510, WRITE_AT(FUN_00bca960), (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr
#define AVATARHERD_ATTR Read_00b20540, WRITE_AT(FUN_00bca960), (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr
#define PTRIBE_ATTR   ReadObjectPtr_4f396a66, WRITE_AT(FUN_00bca960), (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr
#define PPLAYER_ATTR  Read_00b20570, WRITE_AT(FUN_00bca960), (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr
#define POSSE_ATTR    Read_00acdf10, WRITE_AT(FUN_00aca730), (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f860, (Simulator::ToXmlFunction_t)&FUN_00c6c390
#define POLMAP_ATTR   (Simulator::ReadFunction_t)&::ReadClassMap, Write_00ba94e0, (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&FUN_00ba7450, TOXML_00BAA2B0
#define NOUNS_ATTR    (Simulator::ReadFunction_t)&::SP::AlwaysTrue, Write_00b1fbf0, (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&::IterateList, Simulator::ToXmlObjectPtr
#define OBJCOUNT_ATTR Read_00bab620, Write_00ba7590, (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, Validate_00d011e0, ToXml_00fe4be0
#define TIMESTAMP_ATTR Read_00b26970, Write_00b26990, (Simulator::ReadTextFunction_t)&::NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, AlwaysValid<int>, Simulator::ToXmlObjectPtr
#define PLANETKEY_ATTR Read_00ae3430, Write_00ae3450, ReadText_00693150, (Simulator::WriteTextFunction_t)&FormatColorRGB, AlwaysValid<int>, ToXml_00ae5720

#define ADD_FRUIT(IDX, ...)    { Attribute a(__VA_ARGS__); *(Attribute*)&FruitMgr_sAttributes[IDX] = a; }
#define ADD_GAMEDATA(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&GameData_sAttributes[IDX] = a; }
#define ADD_GNM(IDX, ...)      { Attribute a(__VA_ARGS__); *(Attribute*)&GameNounManager_sAttributes[IDX] = a; }
#define ADD_GNMX(IDX, ...)     { Attribute a(__VA_ARGS__); *(Attribute*)&GameNounManagerEx_sAttributes[IDX] = a; }
#define ADD_SNAP(IDX, ...)     { Attribute a(__VA_ARGS__); *(Attribute*)&GameSnapshot_sAttributes[IDX] = a; }

// @ 0x01318c70
void InitFruitManagerAttributes()
{
    ADD_FRUIT(0, "mFlags", 0x3fe80a6, 0x1ba18c, FLAGS_ATTR)
    ADD_FRUIT(1, "mFruitPickMethod", 0x3fe820a, 0x1b8e10, INT_ATTR)
    ADD_FRUIT(2, "mPickableTreeFruit", 0x3fe823c, 0x1b8e14, TREE_OBJ_ATTR)
    ADD_FRUIT(3, "mFruitPool", 0x3fe8263, 0x1b8f44, TREE_OBJ_ATTR)
    ADD_FRUIT(4, "mFruitGroupPool", 0x5879e4a, 0x1b9174, TREE_OBJ2_ATTR)
    ADD_FRUIT(5, "mActiveOnGroundFruit", 0x42b920f, 0x1b905c, TREE_OBJ_ATTR)
    ADD_FRUIT(6, "mFruitGroupMultiMap", 0x4bda148, 0x34, MULTIMAP_ATTR)
    ADD_FRUIT(7, "mRemovedFruitGroupMultiMap", 0x4bda14a, 0x165a0, MULTIMAP_ATTR)
    ADD_FRUIT(8, "mTreePickTypes", 0x5ac78a8, 0x1659c, SHORT_ATTR)
    ADD_FRUIT(9, "mTreeClumpDataMap", 0x626e1fc, 0x1e5f0, CLUMP_ATTR)
}

// @ 0x0131aac0
void InitGameNounManagerAttributes()
{
    ADD_GNM(0, "mAvatar", 0x222ceb7, 0x54, AVATAR_ATTR)
    ADD_GNM(1, "mAvatarHerd", 0x52aea77b, 0x58, AVATARHERD_ATTR)
    ADD_GNM(2, "mPosseMembers", 0xd26a1d6f, 0x5c, POSSE_ATTR)
    ADD_GNM(3, "mpPlayerTribe", 0x222ceb9, 0x70, PTRIBE_ATTR)
    ADD_GNM(4, "mpPlayer", 0x2c215c5, 0x74, PPLAYER_ATTR)
    ADD_GNM(5, "mPoliticalMap", 0x2cb7255, 0xd0, POLMAP_ATTR)
    ADD_GNM(6, "cGameData::sInstanceIDGenerator", 0x3cdd5c7, &GameData_sInstanceIDGenerator, STATIC_INT_ATTR)
}

// @ 0x0131ad80
void InitGameNounManagerExAttributes()
{
    ADD_GNMX(0, "mNouns", 0x222cbfa, 0x78, NOUNS_ATTR)
    ADD_GNMX(1, "mAvatar", 0x222ceb7, 0x54, AVATAR_ATTR)
    ADD_GNMX(2, "mAvatarHerd", 0x52aea77b, 0x58, AVATARHERD_ATTR)
    ADD_GNMX(3, "mPosseMembers", 0xd26a1d6f, 0x5c, POSSE_ATTR)
    ADD_GNMX(4, "mpPlayerTribe", 0x222ceb9, 0x70, PTRIBE_ATTR)
    ADD_GNMX(5, "mpPlayer", 0x2c215c5, 0x74, PPLAYER_ATTR)
    ADD_GNMX(6, "mPoliticalMap", 0x2cb7255, 0xd0, POLMAP_ATTR)
    ADD_GNMX(7, "cGameData::sInstanceIDGenerator", 0x3cdd5c7, &GameData_sInstanceIDGenerator, STATIC_INT_ATTR)
}
}  // namespace Simulator

// Globals this file owns
char gSigInfo;   // 0x015685a8

struct Tree00d0c930 { void Erase(Node00d0c930* n); };          // 0x00d0c930
struct Node00eb6280;
struct Tree00eb6280 { void Erase(Node00eb6280* n); };          // 0x00eb6280
static __forceinline FlushMgr& AsFlushMgr(void* p) { return *(FlushMgr*)p; }
static __forceinline SPVecP& AsVecP(void* p) { return *(SPVecP*)p; }
static __forceinline cEAString& AsEAString(void* p) { return *(cEAString*)p; }
static __forceinline ListSeg& AsListSeg(void* p) { return *(ListSeg*)p; }
static __forceinline cGameNounManager& AsNounManager(void* p) { return *(cGameNounManager*)p; }
static __forceinline cGameNounManager_s00b2_5c30& AsNounManager5c30(void* p) { return *(cGameNounManager_s00b2_5c30*)p; }
static __forceinline Tree00d0c930& AsTree(void* p) { return *(Tree00d0c930*)p; }

// ---- stand-in members that are one retail function: forward to its definition
__forceinline void cGameNounManager::FlushTemp() { AsFlushMgr(this).Flush(); }
__forceinline void cGameNounManager_s00b2_3e60::BeginRemovalPass() { AsFlushMgr(this).Flush(); }
__forceinline void cGameNounManager_s00b2_30b0::Flush() { AsFlushMgr(this).Flush(); }
__forceinline void cGameNounManager_s00b2_5c30::Flush() { AsFlushMgr(this).Flush(); }
__forceinline void cGNM2::FlushTemp() { AsFlushMgr(this).Flush(); }
__forceinline void cEAString::resize(uint32_t nSize) { AsByteString(this).resize(nSize); }
__forceinline void cEAString::swap(cEAString& pOther) { AsVecP(this).swap(AsVecP(&pOther)); }
__forceinline void ByteString::changeCapacity(unsigned n) { AsEAString(this).FUN_00b230b0(n); }
__forceinline void cFlushList::FUN_00b21da0(void* pArg) { AsListSeg(this).FUN_00b21da0(&AsListSeg(pArg)); }
__forceinline void IMapFn::Fn(void* other) { AsListSeg(this).FUN_00b21da0(&AsListSeg(other)); }
__forceinline void tRBTree::swap(tRBTree& other) { AsListSeg(this).FUN_00b21da0(&AsListSeg(&other)); }
__forceinline void cGameNounManager_s00b2_30b0::ValidateClassSets() { AsNounManager5c30(this).ValidateClassSets(); }
__forceinline void cGameNounManager_s00b2_30b0::ProcessPending() { AsGameNounManager(this).OnIdle(); }
__forceinline void cGameNounManager_s00b2_5c30::ProcessPending() { AsGameNounManager(this).OnIdle(); }
__forceinline void cGameNounManager::RemoveNoun(cNoun* n) { AsGameNounManager(this).RemoveNoun((SP::cGameData*)n); }
__forceinline void cGameNounManager_s00b2_30b0::RemoveNoun(cNoun_s00b2_30b0* pNoun) { AsGameNounManager(this).RemoveNoun((SP::cGameData*)pNoun); }
__forceinline void cGameNounManager_s00b2_5c30::RemoveNoun(cGameData_s00b2_5c30* pNoun) { AsGameNounManager(this).RemoveNoun((SP::cGameData*)pNoun); }
__forceinline void cGameNounManager_s00b2_5c30::RemoveNounsOfType(uint32_t classID) { AsNounManager(this).RemoveNounsOfType((int)classID); }
__forceinline cGameData_s00b2_5c30* cGameNounManager_s00b2_5c30::FindNounByEmpireID(uint32_t civID) { return (cGameData_s00b2_5c30*)AsGameNounManager(this).GetCivilizationById(civID); }
__forceinline void cGameNounManager_s00b2_5c30::RegisterNounClasses() { ((Simulator::NounCreateMap*)this)->RegisterNounClasses(); }
__forceinline cNoun_s00b2_30b0* cGameNounManager_s00b2_30b0::CreateNoun(uint32_t nClassId) { return (cNoun_s00b2_30b0*)AsGameNounManager(this).CreateNoun((EA::COM::ClassId)nClassId); }
__forceinline cNoun_s00b2_30b0* cGameNounManager_s00b2_30b0::CreateAndInit(void* pDesc, void* pA, void* pB, void* pC) { return (cNoun_s00b2_30b0*)AsNounManager(this).CreateAndInit((NounDesc*)pDesc, pA, pB, pC); }
__forceinline void ClsMap::Erase(Node00d0c930* n) { AsTree(this).Erase(n); }
__forceinline void PS_Tree::Nuke(Node00d0c930* n) { AsTree(this).Erase(n); }
__forceinline void tRBTree::FUN_00d0c930(tRBNode* pNode) { AsTree(this).Erase((Node00d0c930*)pNode); }
__forceinline void TreeNuke::Nuke(RBNode* n) { ((Tree00eb6280*)this)->Erase((Node00eb6280*)n); }
