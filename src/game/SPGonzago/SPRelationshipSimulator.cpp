// src/game/SPGonzago/SPRelationshipSimulator.cpp -- migrated from slice(s) s0135d100, s00d06710, s00d058a0, s00d04750, s00d03860, s00d026d0, s00d01f50, s00d00ee0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPRelationshipSimulator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "write_container.h"
#include "game/types.h"
#include "eastl/set.h"
#include "eastl/vector_map_search.h"
#include "sse_helpers.h"
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#include "SP/cRelationshipManager.h"
#include "SP/cGameNounManager.h"
#include "SP/cStarManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/cISerializableObject.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cEmpire.h"
#include "SP/cTerrainSphere.h"
extern "C" char g_1468e0c[];
extern "C" char g_1468e20[];
extern "C" char g_1468e90[];
extern "C" char g_1567e48[];
#include "SP/cVehicle.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPTimer.h"
#include <math.h>
#include <stdlib.h>
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "SP/cCityTerritory.h"
#include "SP/cCityWalls.h"
#include <stddef.h>
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cCity.h"
#include "SP/cCivilization.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "SP/SlotMessage.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cTerrainEditor.h"
#include "SP/cPlayerViews.h"
#include "SP/GameMode.h"
#include "SP/GameNounManagerHelpers.h"
using SP::cTerrainSphere;
struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCommContext();  // 0x00ce6950
};
struct FeedbackMgr {  // defined in SPGonzago/SPGameNounManager.cpp
    int ClassifyById(unsigned int);  // 0x00b20790
};
struct C_00885c90 {  // defined in UTFSpore_Win32/EAText.cpp
    int Get();  // 0x00885c90
};
struct Noun_s00c3_1c50 {  // defined in SPGonzago/SmallFunctions.cpp
    bool Finish();  // 0x00c31c50
};
struct cTerrainSphere_s00c7_5420 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetIndex();  // 0x00c75420
};
struct V_00d01790 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void f(unsigned int);  // 0x00d01790
};
struct ISerializer;
struct RelTree;
void WriteVarMap(ISerializer*, RelTree*);  // 0x00d00ff0
void NoOp();  // 0x00c2e4e0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace eastl { class allocator; }
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace SP { class cTerrainSphere; }
void operator delete[](void*);  // 0x00f47380
namespace eastl { struct rbtree_node_base; }
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct cCivilization {  // defined in SPGonzago/SPCivilization.cpp
    int FUN_00bf0f40();  // 0x00bf0f40
};
namespace SP {
struct cEmpire_s00c3_3ab0 {  // defined in SPGonzago/SPEmpire.cpp
    void AddAlly_34680(void*);  // 0x00c34680
}; }
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl MemCopyThunk(void* d, const void* s, unsigned n);    // 0x011e0744
extern "C" void  __cdecl NormalizePair(uint32_t* a, uint32_t* b);             // 0x00d009a0
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
extern "C" char kVarListDescB[];   // 0x01581f50
extern "C" char vtbl_UI_BehaviorMessage[];   // 0x013eb90c
extern "C" char vtbl_SlotMessage[];          // 0x013eb844
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(memcpy)
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(fabs)

// ---- items of slice s00d00ee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl MemCopyThunk(void* d, const void* s, unsigned n);    // 0x011e0744
extern "C" void  __cdecl NormalizePair(uint32_t* a, uint32_t* b);             // 0x00d009a0
struct IStream {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void* GetRaw();               // slot 6 (+0x18)
};
namespace EA { namespace IO { bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t count, int endian); } }  // 0x0093aa70
static __forceinline void WriteUint32(void* stream, const uint32_t* v, int count, int endian)
{
    EA::IO::WriteUint32((EA::IO::IStream*)stream, v, count, endian);
}
struct ISerializer {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual void EndRecord();             // slot 7 (+0x1c)
    virtual IStream* GetStream();         // slot 8 (+0x20)
};
struct RBNode { RBNode* right; RBNode* left; RBNode* parent; uint8_t color; uint8_t pad[3]; };

// The real names of what the stand-ins below call.
struct RelationshipNodePayload;
struct IdVec;
IdVec* GetRelationshipEvents();                                                    // 0x00d026d0
struct RelationshipNodeFactory { __declspec(noinline) void* Create(const RelationshipNodePayload* value); };  // 0x00d03e90
struct cString8 { void RangeInitialize(int n); };                                   // 0x00475ab0
struct BasicString8;
BasicString8* StrSprintf(BasicString8* self, const char* fmt, ...);                 // 0x00472fe0
namespace eastl { rbtree_node_base* RBTreeDecrement(const rbtree_node_base* pNode); }  // 0x009215c0
extern "C" void __cdecl RBTreeInsert_009216a0(RBNode* node, RBNode* parent, RBNode* anchor, int side) throw(...); // 0x009216a0
extern "C" bool FUN_00ba6650(uint32_t id) throw(...);                               // 0x00ba6650
extern wchar_t gEmptyString16[];                                                    // 0x01667bac
struct AI { int FUN_00bf7150(); };                                                  // 0x00bf7150
struct S_00bf01e0 { int Count() const; };                                           // 0x00bf01e0
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int id); };             // 0x00ba9370
struct Node00d0c930;
struct Tree00d0c930 { void Erase(Node00d0c930* n); };                               // 0x00d0c930
struct T_00d01a40 { T_00d01a40(const T_00d01a40& source); };                        // 0x00d01a40
struct ParticleSelectEntry;
struct ScriptQueueVec { ParticleSelectEntry* erase(ParticleSelectEntry* first, ParticleSelectEntry* last); };  // 0x00530c80
namespace s00547e90 { struct IntVec_5481d0 { void DoInsertValue(int* position, const int& value); }; }  // 0x005481d0
namespace m57 { namespace eastl {
class allocator_s00565760;
template <class T, class A> struct vector2 { void reserve(unsigned int n); };      // 0x00565f50
} }
template <class T> struct cVector;
struct ISerializer;
void WriteU32Vector(ISerializer* pWriter, cVector<uint32_t>& items);                // 0x00c761c0
namespace SP {
class cPlanetRecord;
cPlanetRecord* GetActivePlanetRecord();                                             // 0x010212a0
class cPropertyList;
bool GetPropertyAsFloatArray(const cPropertyList* list, uint32_t id, int* count, float** values);  // 0x006a08b0
class cRelationshipManager;
cRelationshipManager* RelationshipManager();                                        // 0x00b3d2c0
void* __cdecl GetPropertyListForPersonality(uint32_t personalityId);                // 0x00d03b80
}
struct RecordedEventMap;
struct RelData {   // 0x18
    float value;
    union { uint32_t flags; struct { uint8_t bit0 : 1; uint8_t bit1 : 1; }; };
    uint32_t pad[4];
    RecordedEventMap& Events() { return *(RecordedEventMap*)pad; }
};
struct RelValue { uint32_t k0, k1; RelData data; };                    // 0x20
struct Iter {
    RBNode* node;
    Iter() {}
    Iter(RBNode* n) { node = n; }
    Iter(const Iter& o) { node = o.node; }
};
struct InsRes {
    Iter it; bool inserted;
    InsRes() {}
    InsRes(const Iter& i, bool b) : it(i) { inserted = b; }
    InsRes(const InsRes& o) : it(o.it) { inserted = o.inserted; }
};
struct TrueTag {};
struct RelTree {
    uint32_t alloc; RBNode anchor; uint32_t size;
    __declspec(noinline) RBNode** find(RBNode** out, const uint32_t* key);                                   // 0x00d00f80
    __declspec(noinline) Iter InsertImpl(RBNode* parent, const RelValue* value, bool forceLeft);             // 0x00d012a0
    __declspec(noinline) InsRes Insert(const RelValue* value, TrueTag tag);                                  // 0x00d01340
    __declspec(noinline) Iter InsertHint(Iter hint, const RelValue* value, TrueTag tag);                     // 0x00d01920
};
struct Noun {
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
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
    virtual uint32_t GetID();    // slot 19 (+0x4c)
    char pad[0x80];
    uint32_t mId;                // +0x84
    char pad2[1];
    uint8_t mFlag89;             // +0x89
    void NotifyOther(Noun* o);   // 0x00c32830
    float GetPower();            // 0x00c31990
};
struct String {
    char* b; char* e; char* c;
    unsigned int mAllocator;
    String() { char* empty = (char*)gEmptyString16; b = empty; e = empty; c = empty + 1; }
    __forceinline String(const char* p) {
        b = 0; e = 0; c = 0;
        unsigned n = 0;
        while (p[n]) ++n;
        RangeInitialize(n + 1);
        char* d = b;
        MemCopyThunk(d, p, n);
        e = d + n;
        *d = 0;
    }
    ~String() { if ((c - b) > 1 && b) operator delete[](b); }
    __forceinline void RangeInitialize(unsigned n) { ((cString8*)this)->RangeInitialize((int)n); }
};
struct cGameNounManager {
    __forceinline Noun* GetPlayerCivilization() { return (Noun*)((SP::cGameNounManager*)this)->GetPlayerCivilization(); }  // 0x00b25fb0
    eastl::vector<SP::cCivilization*>* GetCivilizationList();  // 0x00b25ca0
    String UpdateDebugUI(void* noun);              // 0x00b20ee0
};
struct IMessageServer {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void Post(uint32_t type, void* msg, int arg);   // slot 5 (+0x14)
};
namespace EA {
namespace Messaging {
 class Server; Server* GetServer(); 
}  // 0x00883860
}
extern "C" char vtbl_UI_BehaviorMessage[];   // 0x013eb90c
extern "C" char vtbl_SlotMessage[];          // 0x013eb844
struct BehaviorMsg {
    const void* vptr; volatile long refCount; uint32_t slot0; uint32_t padA; uint32_t slot1; uint32_t body[7]; uint32_t arg; uint32_t padB; uint32_t mask; uint32_t padC;
};
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
struct Tuning { float base, scale, lo, hi, decay, asym; };  // asym at +0x14
struct RecItem { uint32_t key; RelTree tree; uint32_t pad; };   // 0x20
struct RelTuningKey { uint32_t species; uint32_t event; };
struct RelTuningMap { Tuning& operator[](const RelTuningKey& key); };   // 0x00d039a0
// The retail subsystem interface: six slots, where the development build has twenty.
class RelSubsystem {
public:
    virtual ~RelSubsystem();
    virtual void InitGonzagoSubsystem();                                // slot 1 (+0x04)
    virtual void ShutdownGonzagoSubsystem();
    virtual void PreUpdateTick(unsigned int timeMS, unsigned int elapsedMS);
    virtual void PostUpdateTick(unsigned int timeMS, unsigned int elapsedMS);
    virtual const wchar_t* GetGonzagoSubsystemName() const;
    int mRefCount;                  // +0x04
};
struct Vec20;
struct RelBook : public RelSubsystem, public EA::Messaging::IHandlerRC /* +0x08 */,
                 public SP::cISerializableObject /* +0x0c */ {
    float mHatedThreshold;
    float mDislikedThreshold;
    float mLikedThreshold;
    float mFriendlyThreshold;
    char pad20[4];
    RelTree mEmpty;                 // +0x24
    uint32_t mEmptyAllocator;       // +0x3c
    RBNode* mDecayIter;             // +0x40 the relationship UpdateDecay visits next
    uint32_t mDecayElapsedMS;       // +0x44
    eastl::vector_set<uint32_t> mEmpiresToDecay;         // +0x48
    eastl::vector_set<uint32_t> mEmpiresToDecayPending;  // +0x60
    RBNode* mEmpireDecayIter;       // +0x78
    char pad7c[0x9c - 0x7c];
    RecItem* mBegin;                // +0x9c
    RecItem* mEnd;                  // +0xa0
    char pad2[0xb0 - 0xa4];
    uint8_t mFlag;                  // +0xb0
    eastl::vector_map<uint32_t, RBNode*> mEmbassyDecayIters;       // +0xb4
    eastl::vector_map<uint32_t, uint32_t> mEmbassyDecayElapsedMS;  // +0xcc
    RelTuningMap mTuning;           // +0xe4

    virtual void PreUpdateTick(unsigned int timeMS, unsigned int elapsedMS);  // 0x00d06c30
    virtual bool Read(SP::cIObjectDatabaseIStream& stream);        // 0x00d058a0
    Vec20& Embassies() { return *reinterpret_cast<Vec20*>(&mBegin); }
    float GetEventDecay(uint32_t id, uint32_t event);
    void DecayRelationship(RelTree* tree, uint32_t a, uint32_t b); // 0x00d06030
    void UpdateDecay(RelTree* tree, RBNode** iter, uint32_t* elapsedMS);  // 0x00d06710
    void UpdateEventDecay(unsigned int elapsedMS);                 // 0x00d06a50
    __declspec(noinline) RelTree* A1ab0(uint32_t a, uint32_t b);
    __declspec(noinline) bool  A1b50(uint32_t a, uint32_t b);
    __declspec(noinline) float A1b80(uint32_t a, uint32_t b, uint32_t key);
    __declspec(noinline) String A1bb0(uint32_t a, uint32_t b);
    __declspec(noinline) String A1db0(Noun* a, Noun* b);
    __declspec(noinline) void  A1e30(Noun* a, Noun* b);
    __declspec(noinline) bool A1f20(uint32_t a, uint32_t b);
    bool GetFlag8(uint32_t a, uint32_t b);
    void ClearEvents(uint32_t a, uint32_t b);
    RelData* InsertRel(RelTree* tree, uint32_t a, uint32_t b); // 0x00d05730
    float RecordEventInTree(RelTree*, uint32_t, uint32_t, SP::eRelationshipEvents, float); // 0x00d05d90
    __declspec(noinline) int GetRelLevel(uint32_t a, uint32_t b, int flag);  // 0x00d00a70
    float CalculateAbsolute(uint32_t a, uint32_t b, int flag); // 0x00d05a20
    __declspec(noinline) float GetRel(uint32_t a, uint32_t b, int flag);   // 0x00d00a10
    __declspec(noinline) RelData* FindRel(RelTree* t, uint32_t a, uint32_t b);  // 0x00d01410 (this unused)
    __declspec(noinline) float FindRelFeedback(RelTree* t, uint32_t a, uint32_t b, uint32_t key);    // 0x00d01470
    __declspec(noinline) float FindRelScaled(RelTree* t, uint32_t a, uint32_t b, uint32_t key, Tuning* p); // 0x00d015d0
};
struct RelWriter {
    char pad[0x90];
    char* mBegin;   // +0x90
    char* mEnd;     // +0x94
    __declspec(noinline) void A14e0(ISerializer* ser);
};
__declspec(noinline) void __cdecl WriteVarMap(ISerializer* ser, RelTree* t);
// ---- items of slice s00d00ee0 end

// ---- items of slice s00d01f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const wchar_t g_emptyW[1] = { 0 };
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef          int   s32;
struct cEmpire {
  u32 pad000[33];                  // 0x000 .. 0x083
  u32 f84;                         // 0x084 empire id
};
struct cRelObj {
  u32 pad00;                       // 0x000
  bool bit0 : 1;                   // 0x004 flag bit 0
  bool bit1 : 1;                   // 0x004 flag bit 1
  u32  rest : 30;                  // 0x004 remaining flag bits
};
struct cRelObj32 {
  u32 pad00;                       // 0x000
  u32 f04;                         // 0x004
};
class cInterface;
struct cRelationshipManager {
  unsigned char mPad0[0x10];                        // +0x00 .. +0x0f
  float mMin;                       // +0x10
  float mLow;                       // +0x14
  float mMid;                       // +0x18
  float mHigh;                      // +0x1c
  int Classify(float x);            // 0x00d00780

  __forceinline u32 FindTree(u32 a, u32 b) { return (u32)((RelBook*)this)->A1ab0(a, b); }  // 0x00d01ab0
  u8 IsAtWar(cEmpire* a, cEmpire* b);               // 0x00d01f50
  __forceinline float ClampRelationship(void* a, void* b, void* c) { return ((RelBook*)this)->GetRel((u32)a, (u32)b, (int)c); }  // 0x00d00a10
  __forceinline int ClampClassify(void* a, void* b, void* c) { return ((RelBook*)this)->GetRelLevel((u32)a, (u32)b, (int)c); }  // 0x00d00a70
  float RelationshipBetween(cInterface* a, cInterface* b, void* c); // 0x00d00d60
};
struct cRel {
  virtual void v00();                            // 0x00
  virtual void v04();                            // 0x04
  virtual void v08();                            // 0x08
  virtual void v0c();                            // 0x0c
  virtual void v10();                            // 0x10
  virtual void v14();                            // 0x14
  virtual void v18();                            // 0x18
  virtual void v1c();                            // 0x1c
  virtual void v20();                            // 0x20
  virtual void v24();                            // 0x24
  virtual void v28();                            // 0x28
  virtual void v2c();                            // 0x2c
  virtual void v30();                            // 0x30
  virtual void v34();                            // 0x34
  virtual void v38();                            // 0x38
  virtual void v3c();                            // 0x3c
  virtual void v40();                            // 0x40
  virtual void v44();                            // 0x44
  virtual void v48();                            // 0x48
  virtual void* v4c();                           // 0x4c
  u8  pad04[0x85];                               // 0x04 .. 0x88
  u8  f89;                                       // 0x89
  u8  f8a;                                       // 0x8a
};
__forceinline void FUN_00d009a0(void** a, void** b) { NormalizePair((uint32_t*)a, (uint32_t*)b); }  // 0x00d009a0
struct cWString {
  const wchar_t* mpBegin;                        // 0x00
  const wchar_t* mpEnd;                          // 0x04
  const wchar_t* mpCapacity;                     // 0x08
  void RangeInitialize(const wchar_t* p);        // 0x00579a90
  void CopyConstruct(const cWString& src);       // 0x0056e2d0
};
static void FreeWString(cWString* s)
{
  if (s->mpBegin != 0 &&
      ((u32)((const char*)s->mpEnd - (const char*)s->mpBegin) & 0xfffffffeu) > 2)
    operator delete[]((void*)s->mpBegin);
}
namespace ContainerWriter {
// Retail folded ContainerWriter::String's RangeInitialize into cWString::RangeInitialize (0x00579a90).
// Forward the header-declared helper so the calls reach the canonical definition in SPAppModeEditorBase.cpp.
inline void String::RangeInitialize(const wchar_t* text)
{
  ((cWString*)this)->RangeInitialize(text);
}
}  // namespace ContainerWriter
struct cTree;
struct cTree {
  u32 pad000;                                    // 0x00
  void* head;                                    // 0x04
  void* root;                                    // 0x08
  u32 count;                                     // 0x0c
  u8  pad10;                                     // 0x10
  u8  pad11[3];                                  // 0x11
  u32 f14;                                       // 0x14
  void FUN_00ba8420(void* out, void* in, u32 flag);  // 0x00ba8420
};
struct cStreamInner {
  virtual void v00();                            // 0x00
  virtual void v04();                            // 0x04
  virtual void v08();                            // 0x08
  virtual void v0c();                            // 0x0c
  virtual void v10();                            // 0x10
  virtual void v14();                            // 0x14
  virtual void* v18();                           // 0x18
};
struct cStream {
  virtual void v00();                            // 0x00
  virtual void v04();                            // 0x04
  virtual void v08();                            // 0x08
  virtual void v0c();                            // 0x0c
  virtual void v10();                            // 0x10
  virtual void v14();                            // 0x14
  virtual void v18();                            // 0x18
  virtual void v1c();                            // 0x1c  (separator)
  virtual cStreamInner* v20();                   // 0x20
};
struct cWorldIn {
  float value;                                   // 0x00
  u8    flag;                                    // 0x04
  u8    pad05[3];                                // 0x05
  u32   id;                                      // 0x08
  u32   pad0c;                                   // 0x0c
};
struct cWorldOut {
  u32   pad00;                                   // 0x00
  u32   pad04;                                   // 0x04
  void* node;                                    // 0x08
  u8    added;                                   // 0x0c
  u8    pad0d[3];                                // 0x0d
};
// ---- items of slice s00d01f50 end

// ---- items of slice s00d026d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IdVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    void DoInsertValue(uint32_t* pos, const uint32_t& v);  // FUN_00b96600
    void push_back(const uint32_t& v) {
        if (mpEnd < mpCapacity) { uint32_t* p = mpEnd++; if (p) *p = v; }
        else DoInsertValue(mpEnd, v);
    }
};
extern IdVec gRelationshipEvents;  // 0x169d410
// ---- items of slice s00d026d0 end

// ---- items of slice s00d03860 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
struct tRelNode;
}
namespace SP {
struct tRelSub {
    uint32_t   mSecond;                                 // +0x00 (entry +0x04)
    uint8_t    pad004[0x04];                            // +0x04 .. +0x07
    uint32_t   mValue;                                  // +0x08 (entry +0x0c)
    tRelNode*  mpNode;                                  // +0x0c (entry +0x10)

    void FUN_00d03b10(tRelNode* pNode);
};
}
namespace SP {
struct tRelEntry {
    uint32_t mId;                                       // +0x00
    tRelSub  mSub;                                      // +0x04
    uint32_t mPad014;                                   // +0x14
    uint32_t mPad018;                                   // +0x18
    uint32_t mPad01c;                                   // +0x1c
};
}
namespace SP {
struct tRelChild {                                      // a node of the inner tree (EASTL rbtree_node)
    tRelChild* mpNodeRight;                             // +0x00
    tRelChild* mpNodeLeft;                              // +0x04
    tRelChild* mpNodeParent;                            // +0x08
    char       mColor;                                  // +0x0c
};
struct tRelChainSub {                                   // the map of one relationship: feedback per event
    uint32_t  mCompare;                                 // +0x00
    tRelChild mAnchor;                                  // +0x04
    uint32_t  mnSize;                                   // +0x14
    void DoNukeSubtree(tRelChild* pNode)                // 0x009a9600
    {
        while (pNode) {
            DoNukeSubtree(pNode->mpNodeRight);
            tRelChild* const pNodeLeft = pNode->mpNodeLeft;
            operator delete[](pNode);
            pNode = pNodeLeft;
        }
    }
    ~tRelChainSub() { DoNukeSubtree(mAnchor.mpNodeParent); }
};
struct tRelNode {
    tRelNode*     mpNodeRight;                          // +0x00
    tRelNode*     mpNodeLeft;                           // +0x04
    tRelNode*     mpNodeParent;                         // +0x08
    char          mColor;                               // +0x0c
    uint32_t      mKey[2];                              // +0x10
    uint32_t      mValue[2];                            // +0x18
    tRelChainSub  mSub;                                 // +0x20
};
}
// ---- items of slice s00d03860 end

// ---- items of slice s00d04750 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Sub04 {
  uint8_t mData[0x0c];                                   // +0x04 .. +0x0f
  __forceinline void FUN_00d03b10(void* arg) { ((SP::tRelSub*)this)->FUN_00d03b10((SP::tRelNode*)arg); }  // 0x00d03b10
  __forceinline void FUN_00d048a0(void* src);            // 0x00d048a0 (ecx=this, stack arg)
  void FUN_00d049d0(void* src);                          // 0x00d049d0 (ecx=this, stack arg)
};
struct Elem20 {                                          // 0x20-byte vector element
  int      mKey;        // +0x00
  Sub04    mSub;        // +0x04
  void*    mField10;    // +0x10
  uint8_t  mTail[0x0c]; // +0x14 .. +0x1f
};
struct Pair { uint32_t mKey; };                          // key/value pair passed to vec ops
extern "C" Elem20* FUN_00d04f90(void* a, Elem20* end, void* b) throw(...);      // 0x00d04f90 (cdecl)
extern "C" int* __cdecl Fd01210(int* first, int* last, int* value, int compare);             // 0x00d01210
__forceinline Elem20* FUN_00d01210(Elem20* begin, Elem20* end, Pair* key, uint8_t flag) { return (Elem20*)Fd01210((int*)begin, (int*)end, (int*)key, flag); }
Elem20* FUN_00d04cd0(Elem20* begin, Elem20* end, Elem20* dst);             // 0x00d04cd0 (cdecl)
namespace SP { tRelEntry* __cdecl FUN_00d041d0(tRelEntry* pFirst, tRelEntry* pLast, tRelEntry* pDest); }
__forceinline Elem20* FUN_00d041d0(Elem20* begin, Elem20* end, Elem20* dst) { return (Elem20*)SP::FUN_00d041d0((SP::tRelEntry*)begin, (SP::tRelEntry*)end, (SP::tRelEntry*)dst); }  // 0x00d041d0
Elem20* FUN_00d04fd0(Elem20* begin, Elem20* end, Elem20* dst);             // 0x00d04fd0 (cdecl)
struct Vec20 {
  Elem20*  mpBegin;     // +0x00
  Elem20*  mpEnd;       // +0x04
  Elem20*  mpCap;       // +0x08
  uint32_t mField0c;    // +0x0c
  uint32_t mField10;    // +0x10
  uint8_t  mField14;    // +0x14

  int   FUN_00d051e0(void* a1, void* a2);                // 0x00d051e0
  void  FUN_00d05140(uint32_t n);                        // 0x00d05140
  void  FUN_00d05240(Elem20* pos, Pair* value);          // 0x00d05240
  Elem20* FUN_00d05380(Elem20* pos, Pair* value);        // 0x00d05380
  int   FUN_00d05560(Pair* key);                         // 0x00d05560
  void* FUN_00d055d0(Pair* key);                         // 0x00d055d0
};
struct RefCountHeader { int mCount; };                   // mCount at -4 from the object
// ---- items of slice s00d04750 end

// ---- items of slice s00d058a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cRelationshipManager_s00d0_58a0 {
public:
    float RecordEvent(uint32_t event, uint32_t a1, uint32_t a2, uint32_t a3, float a4); // 0x00d05d90
    void RecordEvent(int a1, int a2, int a3, float weight);            // 0x00d06240
    void FUN_00d06400();

    __declspec(noinline) void FUN_00d064b0(void* p, uint32_t a1, uint32_t a2, float a3);
    void FUN_00d065a0();
    __declspec(noinline) void FUN_00d068c0(uint32_t a1, uint32_t a2, float a3);
};
}
// ---- items of slice s00d058a0 end

// ---- items of slice s0135d100 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void (__cdecl *fp)();
struct T {
    const char* name;
    unsigned hash;
    int off;
    int p3, p4, p5;
    int z0, z1;
    fp f[7];
    T() {}
    T(const char* n, unsigned h, int o, fp f0, fp f1, fp f2, fp f3,
      fp f4, fp f5, fp f6)
        : name(n), hash(h), z0(0), z1(0) {
        f[0] = f0; f[1] = f1; f[2] = f2; f[3] = f3;
        f[4] = f4; f[5] = f5; f[6] = f6;
        off = o;
    }
};
T gRelationshipsMemberDesc, gEmpiresToDecayPendingMemberDesc;
// ---- items of slice s0135d100 end

// ---- items of slice s00beeb70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void* dst, int val, unsigned int n);   // thunk 0x011e073e
#pragma function(memset)
namespace SP {
struct cSPTimer_s00be_eb70 {
    char mData[0x48];
    void Restart();                     // 0x00bc3130
    uint64_t GetElapsedTime();          // 0x00bc3190
};
}
namespace SP {
struct cGameNounManager_s00be_eb70;
}
namespace SP {
class cCivilization_s00be_eb70 {
public:
    char     pad000[0x89];
    uint8_t  mUnlimitedMoney;        // +0x89  no-bankruptcy cheat
    char     pad08a[0x0e];
    float    mMoney;                 // +0x98
    char     pad09c[0x6c];
    cSPTimer_s00be_eb70 mTimer108;              // +0x108
    char     pad150[0x118];
    uint32_t mSpeciesKey[0xc];       // +0x268 species/archetype key
    int      mLevel;                 // +0x298 civ level
    char     pad29c[0xd4];
    uint8_t  mFlag370;               // +0x370
    char     pad371[0x07];
    cSPTimer_s00be_eb70 mTimer378;              // +0x378
    uint8_t  mFlag3c0;               // +0x3c0
    char     pad3c1[0x07];
    cSPTimer_s00be_eb70 mTimer3c8;              // +0x3c8
    char     pad410[0x24];
    int      mState434;              // +0x434
    int      mId438;                 // +0x438
    int      mValue43c;              // +0x43c
    int      mValue440;              // +0x440
    int      mValue444;              // +0x444
    float    mValue448;              // +0x448
    char     pad44c[0x38];
    uint8_t  mFlags484[0x28];        // +0x484 flag bytes
    float    mCredit4ac;             // +0x4ac
    float    mDebt4b0;               // +0x4b0

    float GetMoney();                        // 0x00bef6d0
    void  SpendMoney(float amount);          // 0x00bef710
    void  RaiseLevel(int level);             // 0x00bef770
    bool  IsBelowTopState();                 // 0x00bef7e0
    void  SetState(int id, int state);       // 0x00bef800
    void  RestartTimer378();                 // 0x00bef830
    void  RestartTimer3c8();                 // 0x00bef850
    bool  IsTimer108Elapsed();               // 0x00bef8a0
    void  ResetValues();                     // 0x00bef5f0
    uint8_t GetFlag484(int index);           // 0x00bef970
    int   CountFlags();                      // 0x00befab0
    void* GetSpeciesProfile();               // 0x00bef950
};
}
namespace SP {
struct cGameNounManager_s00be_eb70 {
    char pad000[0x10];
    cCivilization_s00be_eb70* GetPlayerCivilization();    // 0x00b25fb0
};
}
namespace SP {
cGameNounManager_s00be_eb70* NounManager_s00be_eb70();                 // 0x00b3d300
}
namespace SP {
class cCivModeStrategy {
public:
    void CheckEvents();                          // 0x00cf9ba0
    void DoNext(int id, int flag);               // 0x00cfa990
};
}
namespace SP {
cCivModeStrategy* GetCivModeStrategy();          // 0x00cf74c0
}
struct cRelationshipManager_s00be_eb70 {
    __forceinline int ClampClassify(void* a, void* b, int c) { return ((RelBook*)this)->GetRelLevel((uint32_t)a, (uint32_t)b, c); }  // 0x00d00a70
    bool ClassifyIsHigh(void* a, void* b);       // 0x00bef620
};
// ---- items of slice s00beeb70 end

// ---- declarations for functions moved in from match/slices -----------------
// s00cffd50
extern "C" char g_str_01582008[];                            // 0x01582008
extern "C" const wchar_t g_wstr_01478d94[];                  // 0x01478d94
struct cVarListSerializer_s00d0_0c00 {
    char mData[0xa14];
    void SerializeNode(void* data, const char* fieldName, const wchar_t* typeName);
};
struct cRBMap_s00d0_0c00 { void* mpUnk0; void* mpHead; void* mpRoot; };
class cInterface {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual unsigned GetId();          // slot 19 (+0x4c)
};


// s00d00ee0
static bool PairLess_s00d0_0f80(const uint32_t* a, const uint32_t* b)
{
    return a[0] < b[0] || (!(b[0] < a[0]) && a[1] < b[1]);
}
__forceinline void* FUN_00921580(void* node) { return RBTreeIncrement((RBNode*)node); }  // 0x00921580
struct ActivePlanet_s00d0_1ab0 { __forceinline uint32_t FindEmbassy() { return (uint32_t)((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); } };  // 0x00ce6950
__forceinline ActivePlanet_s00d0_1ab0* GetActivePlanetRecord_s00d0_1ab0() { return (ActivePlanet_s00d0_1ab0*)SP::GetActivePlanetRecord(); }  // 0x010212a0
__forceinline bool SignBit_s00d0_1ab0(uint32_t v) { return FUN_00ba6650(v); }  // 0x00ba6650
uint32_t* LowerBound32_s00d0_1ab0(int* first, int* last, const uint32_t& value, uint8_t flag); // 0x00d01210
extern "C" void _ReadWriteBarrier(void);

// s00d03860
#include <new>
__forceinline int ForwardCopyTree_00d01a40(void* to, const void* from) { ((T_00d01a40*)to)->T_00d01a40::T_00d01a40(*(const T_00d01a40*)from); return (int)to; }
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned n);
struct IStreamHolder_s00d0_3a40 {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14();
    virtual EA::IO::IStream* GetStream();                    // vt+0x18
};
struct ISerializer_s00d0_3a40 {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18();
    virtual bool Finish();                                  // vt+0x1c
    virtual IStreamHolder_s00d0_3a40* GetHolder();           // vt+0x20
};
struct tIdVector_s00d0_3a40 {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    uint32_t* erase(uint32_t* first, uint32_t* last) {
        memmove(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void push_back(const uint32_t& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) uint32_t(value);
        else
            ((s00547e90::IntVec_5481d0*)this)->DoInsertValue((int*)mpEnd, *(const int*)&value);  // 0x005481d0
    }
};

// s00d04670
extern "C" const char kEastlAllocFile[];                    // 0x013ebb38
extern "C" char g_13f09b4[];                                // 0x013f09b4
struct C_00d01a40_s00d04670 { __forceinline int FUN_00d01a40(unsigned int from) { return ForwardCopyTree_00d01a40(this, (const void*)from); } };
struct C_00d03e90_s00d04670 { __forceinline int FUN_00d03e90(unsigned int value) { return (int)((RelationshipNodeFactory*)this)->Create((const RelationshipNodePayload*)value); } };
struct C_00d04670_s00d04670 { int FUN_00d04670(unsigned int, unsigned int); };
__forceinline int FUN_00f473a0(unsigned sz, const char* name, int a, unsigned b, const char* file, int line) { return (int)operator new[](sz, name, a, b, file, line); }  // 0x00f473a0

// s00d04750
struct WorldNodeBase_s00d04750 {
    WorldNodeBase_s00d04750* mpRight; WorldNodeBase_s00d04750* mpLeft;
    WorldNodeBase_s00d04750* mpParent; uint8_t mColor; uint8_t mPad0d[3];
};
struct Key8 { uint32_t mFirst; uint32_t mSecond; };
struct RTree_s00d04750 {
    uint32_t mPad; WorldNodeBase_s00d04750 mAnchor; uint32_t mnSize;
    void DoNukeSubtreeWorld(WorldNodeBase_s00d04750* n);    // 0x00d03b10
    void DoNukeSubtreeSub(void* n);                         // 0x009a9600
};
struct cWorld { float mFloat; uint32_t mField; RTree_s00d04750 mTree; };
struct WorldNode_s00d04750 {
    WorldNodeBase_s00d04750 mBase; Key8 mKey;
    cWorld mWorld; uint8_t mPad38[4];
};
struct WorldTree {
    uint32_t mPad; WorldNodeBase_s00d04750 mAnchor; uint32_t mnSize;
    void reset();
    cWorld* findOrInsert(const Key8* key); // 0x00d04e90
    void DoNukeSubtree(WorldNodeBase_s00d04750* n);         // 0x00d03b10
};
struct WorldValue_s00d04750 { Key8 mKey; cWorld mWorld; };
struct WorldInsertResult_s00d04750 { WorldNode_s00d04750* mpNode; uint8_t mbInserted; };
struct StreamVtbl_s00d04750 {
    void* v00; void* v04; void* v08; void* v0c; void* v10; void* v14;
    void* (__fastcall *v18)(void* self);
};
struct StreamObj_s00d04750 { StreamVtbl_s00d04750* mpVtbl; };
struct MgrVtbl_s00d04750 {
    void* v00; void* v04; void* v08; void* v0c; void* v10; void* v14;
    void* v18; void (__fastcall *v1c)(void* self); void* (__fastcall *v20)(void* self);
};
struct cSPUILayoutManager_s00d04750 {
    MgrVtbl_s00d04750* mpVtbl; void* mpVt04; void* mpVt08; void* mpVt0C;
    float mF10; float mF14; float mF18; float mF1C; uint8_t mFlag20; uint8_t mPad21[3];
    WorldTree mWorlds; uint8_t mPad3C[4]; void* mpCurrent; void* mp44;
    uint32_t* mpBits48; uint32_t* mpBits4C; uint32_t* mpBits50; uint8_t mPad54[0x0c];
    uint32_t* mpBits60; uint32_t* mpBits64; void* mp68; uint8_t mPad6C[0x0c];
    void* mp78; uint8_t mPad7C[4]; void* mp80; void* mp84; int mHandler;
    void* mpHandlerArg0; void* mpHandlerArg1; void* mpHandlerArg2; void* mpHandlerArg3;
    Vec20 mEmbassies; void* mpVecB4; void* mpVecB8; void* mpVecBC; uint8_t mPadC0[0x0c];
    void* mpVecCC; void* mpVecD0; void* mpVecD4; uint8_t mPadD8[0x0c]; RTree_s00d04750 mClassTree;
    StreamObj_s00d04750* stream() { return (StreamObj_s00d04750*)mpVtbl->v20(this); }
    void endScope() { mpVtbl->v1c(this); }
};
extern const float g_1478d8c;                               // 0x01478d8c
void* const kpVarList_s00d04750 = (void*)0x01582008;
void operator_delete_array(void* p);                        // 0x00f47380
static const char* const kAllocFile_s00d04750 =
  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static void wt_reset_s00d04750(WorldTree* t)
{
    WorldNodeBase_s00d04750* a = &t->mAnchor;
    a->mpRight = a; a->mpLeft = a; a->mpParent = 0; a->mColor = 0; t->mnSize = 0;
}
__forceinline void FUN_00d03b10(WorldTree* self, uint32_t, WorldNodeBase_s00d04750* node) { ((SP::tRelSub*)self)->FUN_00d03b10((SP::tRelNode*)node); }  // 0x00d03b10
__forceinline void FUN_009a9600(WorldTree* self, uint32_t, WorldNodeBase_s00d04750* node) { ((WorldMapStorage*)self)->DoNukeSubtree((eastl::rbtree_node_base*)node); }  // 0x009a9600
static void wt_clear_outer_s00d04750(WorldTree* t)
{
    FUN_00d03b10(t, 0, t->mAnchor.mpParent);
    wt_reset_s00d04750(t);
}
static void wt_clear_nested_s00d04750(WorldTree* t)
{
    FUN_009a9600(t, 0, t->mAnchor.mpParent);
    wt_reset_s00d04750(t);
}
__forceinline void FUN_0093a780_s00d04750(void* reader, uint32_t* dst, int count, int zero) { EA::IO::ReadInt32((EA::IO::IStream*)reader, (int*)dst, count, zero); }  // 0x0093a780
void __fastcall FUN_00693e10_s00d04750(void* ser, uint32_t scratch, void* obj); // 0x00693e10
void __fastcall FUN_00d040a0_s00d04750(WorldTree* self, uint32_t scratch, void** out, const WorldValue_s00d04750* v, uint32_t flag); // 0x00d040a0
__forceinline void FUN_00d01a40_s00d04750(RTree_s00d04750* dst, uint32_t, const RTree_s00d04750* src) { ForwardCopyTree_00d01a40(dst, src); }  // copy-ctor 0x00d01a40
void __fastcall FUN_00d02250_s00d04750(RTree_s00d04750* dst, uint32_t scratch, const RTree_s00d04750* src); // assign 0x00d02250
__forceinline void* FUN_010212a0_s00d04750() { return SP::GetActivePlanetRecord(); }  // 0x010212a0
uint32_t __fastcall FUN_00ce6950_s00d04750(void* planetRecord, uint32_t scratch); // 0x00ce6950
__forceinline uint8_t FUN_00ba6650_s00d04750(uint32_t id) { return FUN_00ba6650(id); }  // 0x00ba6650
uint32_t* __fastcall FUN_00f41aa0_s00d04750(void* map, uint32_t scratch, uint32_t* key); // 0x00f41aa0
struct WorldTreeV_s00d04750 { cWorld* Get(const Key8* key); }; // 0x00d04e90
struct PlanetRecV_s00d04750 { __forceinline uint32_t EmbassyId() { return (uint32_t)((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); } };  // 0x00ce6950
struct IdMapV_s00d04750 { __forceinline uint32_t* FindOrInsert(const uint32_t* key) { return ((SP::WarFlagMap*)this)->operator[](key); } };  // 0x00f41aa0

// s00cffd50 (0x00d007f0 / 0x00d00b40)
struct cEmpire_s00d0_07f0 {
    unsigned char mPad0[0x89];   // +0x00 .. +0x88
    bool mFlag89;                // +0x89
    bool mFlag8a;                // +0x8a
    unsigned char mPad1[0x46c - 0x8b]; // +0x8b .. +0x46b
    int mId46c;                  // +0x46c
    __forceinline int GetIndex() { return ((S_00bf01e0*)this)->Count(); }  // 0xbf01e0
    __forceinline int GetCommunityScore() { return ((AI*)this)->FUN_00bf7150(); }  // 0xbf7150
    int GetStance();             // 0xbf0f40
};
struct cTerrainSphere_s00d0_07f0 { __forceinline int GetType() { return ((cTerrainSphere_s00c7_5420*)this)->GetIndex(); } };  // 0xc75420
struct cNounManager_s00d0_07f0 { __forceinline cTerrainSphere_s00d0_07f0* GetCurrentTerrainSphere() { return (cTerrainSphere_s00d0_07f0*)((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } }; // 0xf67d90
__forceinline cNounManager_s00d0_07f0* NounManager_s00d0_07f0() { return (cNounManager_s00d0_07f0*)SP::NounManager(); }  // 0xb3d300

// s00cffd50 (0x00d00db0) -- property lookup / threshold loader
class Property_s00d0_0db0 {
public:
    unsigned char mPad0[0x12];   // +0x04 .. +0x11 (object base at +0x04)
    short mType;                 // +0x12
    __forceinline float* GetFloat() { return ((const EA::Variant*)this)->GetFloat(); }  // 0x41ea70
};
class cPropertySet_s00d0_0db0 {
public:
    virtual void v00();
    virtual void Release();      // +0x04
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08();
    virtual bool GetProperty(unsigned id, Property_s00d0_0db0** out);   // +0x24
};
class cPropertyManager_s00d0_0db0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual bool FindSet(unsigned id, cPropertySet_s00d0_0db0** out);    // +0x30
};
__forceinline cPropertyManager_s00d0_0db0* PropertyManager_s00d0_0db0() { return (cPropertyManager_s00d0_0db0*)SP::PropertyManager(); }  // 0x67de30
struct cRelationshipManager_s00d0_0db0 {
    unsigned char mPad0[0x10];
    float mMin;    // +0x10
    float mLow;    // +0x14
    float mMid;    // +0x18
    float mHigh;   // +0x1c
    void LoadProperties();  // 0x00d00db0
};

// s00d00ee0 (0x00d00ee0 / 0x00d01110 / 0x00d01920)
struct RelCalc_s00d0_0ee0 {
    __declspec(noinline) float A0ee0(Noun* a, Noun* b);          // 0x00d00ee0
    __forceinline int GetRelLevel(uint32_t a, uint32_t b, int flag) { return ((RelBook*)this)->GetRelLevel(a, b, flag); }  // 0x00d00a70
};
__forceinline cGameNounManager* NounManager_s00d0_0ee0() { return (cGameNounManager*)SP::NounManager(); }  // 0x00b3d300
__declspec(noinline) void __cdecl WriteFloatMap(ISerializer* ser, RelTree* t);        // 0x00d01110

// helpers for RelTree::InsertImpl / Insert (made visible here so InsertHint compiles like its slice)
struct RelNode_s00d0_12a0 { RBNode h; RelValue v; };
__forceinline void* EaAlloc_s00d0_12a0(unsigned sz, const char* name, int a, int b, const char* file, int line) { return operator new[](sz, name, a, b, file, line); }  // 0xf473a0
__forceinline void RBTreeInsert_s00d0_12a0(void* node, void* parent, void* anchor, int side) { RBTreeInsert_009216a0((RBNode*)node, (RBNode*)parent, (RBNode*)anchor, side); }  // 0x9216a0
__forceinline void* RBTreeDecrement_s00d0_1340(void* node) { return eastl::RBTreeDecrement((const eastl::rbtree_node_base*)node); }  // 0x9215c0
static const char* const kAllocFile_s00d0_12a0 =
  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

// s00d03860 (0x00d03c40) -- relationship-manager recalculate
namespace port_00d03c40_s00d0 {
struct PropertyList;
struct IntVector {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    int mnAllocator[2];
    IntVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~IntVector() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
    unsigned* begin() const { return mpBegin; }
    unsigned* end() const { return mpEnd; }
};
struct PropertyManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44();
    virtual void GetListIDs(unsigned nGroup, IntVector& ids);       // +0x48
};
__forceinline PropertyManager* __cdecl GetPropertyManager() { return (PropertyManager*)SP::PropertyManager(); }  // 0x0067de30
__forceinline const IntVector& __cdecl GetEventIDs() { return *(const IntVector*)::GetRelationshipEvents(); }  // 0x00d026d0
__forceinline PropertyList* __cdecl GetPropertyList(unsigned nID) { return (PropertyList*)SP::GetPropertyListForPersonality(nID); }  // 0x00d03b80
__forceinline bool __cdecl GetFloats(PropertyList* pList, unsigned nProperty, int* pCount, float** ppValues) { return SP::GetPropertyAsFloatArray((const SP::cPropertyList*)pList, nProperty, pCount, ppValues); }  // 0x006a08b0
struct EventKey { unsigned mnList; unsigned mnEvent; };
struct EventInfo { float mfValue, mfFirst, mfSecond, mfThird, mfFourth, mfFifth; };
struct EventPair {
    EventKey  first;
    EventInfo second;
    EventPair(const EventKey& a, const EventInfo& b) : first(a), second(b) {}
};
struct EventNode {
    EventNode* mpNodeRight;     // +0x00
    EventNode* mpNodeLeft;      // +0x04
    EventNode* mpNodeParent;    // +0x08
    char       mColor;          // +0x0c
};
struct EventValueNode : EventNode {
    EventPair mValue;           // +0x10
};
__forceinline void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line) { return ::operator new[](size, name, flags, debugFlags, file, line); }  // 0x00f473a0
__forceinline EventNode* __cdecl RBTreeIncrement(const EventNode* pNode) { return (EventNode*)::RBTreeIncrement((RBNode*)pNode); }  // 0x00921580
__forceinline EventNode* __cdecl RBTreeDecrement(const EventNode* pNode) { return (EventNode*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)pNode); }  // 0x009215c0
__forceinline void __cdecl RBTreeInsert(EventNode* pNode, EventNode* pNodeParent, EventNode* pNodeAnchor, int side) { RBTreeInsert_009216a0((RBNode*)pNode, (RBNode*)pNodeParent, (RBNode*)pNodeAnchor, side); }  // 0x009216a0
struct EventInsertTag { bool mbUnique; EventInsertTag(bool b) : mbUnique(b) {} };
struct EventIterator {
    EventNode* mpNode;
    EventIterator(const EventNode* pNode) : mpNode((EventNode*)pNode) {}
    EventIterator(const EventIterator& x) : mpNode(x.mpNode) {}
    EventPair* operator->() const { return &((EventValueNode*)mpNode)->mValue; }
};
// eastl::map<pair<unsigned, unsigned>, EventInfo>
struct EventMap_s00d0_3c40 {
    int       mCompare;
    EventNode mAnchor;          // +0x04
    unsigned  mnSize;           // +0x14
    int       mAllocator;
    static bool IsLess(const EventKey& a, const EventKey& b) { return a.mnList < b.mnList || (!(b.mnList < a.mnList) && a.mnEvent < b.mnEvent); }
    static const EventKey& Key(const EventNode* pNode) { return ((const EventValueNode*)pNode)->mValue.first; }
    EventIterator end() { return EventIterator(&mAnchor); }
    EventIterator lower_bound(const EventKey& key);                                                 // 0x009a3760
    EventIterator DoInsertValue(EventIterator position, const EventPair& value, EventInsertTag tag);   // 0x00d01920
    __forceinline EventIterator insert(EventIterator position, const EventPair& value)
    {
        return DoInsertValue(position, value, EventInsertTag(false));
    }
    EventNode* DoInsertValue(const EventPair& value);
    EventNode* DoInsertValueImpl(EventNode* pNodeParent, const EventPair& value, bool bForceToLeft);
    __declspec(noinline) EventInfo& operator[](const EventKey& key);                                             // 0x00d039a0
};
struct RelationshipManager {
    char mData0[0xe4];
    EventMap_s00d0_3c40 mEvents;    // +0xe4
    __forceinline void Clear() { ((::cRelationshipManager_s00d0_0db0*)this)->LoadProperties(); }  // 0x00d00db0
    void Recalculate();             // 0x00d03c40
};
}  // namespace port_00d03c40_s00d0

// s00d04750 (0x00d04750) -- hinted rbtree insert
namespace hint_00d04750_s00d0 {
struct HintNode { HintNode *mpNodeRight, *mpNodeLeft, *mpNodeParent; char mColor; };
struct HintKey { unsigned a, b; };
static inline bool HintLess(const HintKey& x, const HintKey& y) { return x.a < y.a || (!(y.a < x.a) && x.b < y.b); }
struct HintValue { HintKey first; };
struct HintValueNode : HintNode { HintValue mValue; };
struct HintTag {};
__forceinline HintNode* __cdecl TreeIncrement(const HintNode* pNode) { return (HintNode*)::RBTreeIncrement((RBNode*)pNode); }  // 0x00921580
__forceinline void __cdecl TreeInsert(HintNode* pNode, HintNode* pParent, HintNode* pAnchor, int nSide) { RBTreeInsert_009216a0((RBNode*)pNode, (RBNode*)pParent, (RBNode*)pAnchor, nSide); }  // 0x009216a0
inline const HintKey& KeyOf(const HintNode* pNode) { return ((const HintValueNode*)pNode)->mValue.first; }
struct HintIter {
    HintNode* mpNode;
    explicit HintIter(HintNode* p) : mpNode(p) {}
    HintIter(const HintIter& x) : mpNode(x.mpNode) {}
    HintIter& operator++() { mpNode = TreeIncrement(mpNode); return *this; }
};
struct HintResult { HintIter first; bool second; };
struct HintTree {
    unsigned mCompare; HintNode mAnchor; unsigned mnSize;
    __forceinline HintNode* DoCreateNode(const HintValue& value) { return (HintNode*)((::RelationshipNodeFactory*)this)->Create((const ::RelationshipNodePayload*)&value); }  // 0x00d03e90
    HintIter DoInsertNode(HintNode* pParent, const HintValue& value, bool bForceToLeft);    // 0x00d03ef0
    HintResult DoInsertUnique(const HintValue& value, HintTag);                             // 0x00d040a0
    HintIter DoInsertValue(HintIter position, const HintValue& value, HintTag);             // 0x00d04750
    __forceinline HintIter InsertHere(HintNode* pParent, const HintValue& value, bool bForceToLeft)
    {
        int nSide;
        if (bForceToLeft || pParent == &mAnchor || HintLess(value.first, KeyOf(pParent)))
            nSide = 0;
        else
            nSide = 1;
        HintNode* const pNodeNew = DoCreateNode(value);
        TreeInsert(pNodeNew, pParent, &mAnchor, nSide);
        ++mnSize;
        return HintIter(pNodeNew);
    }
};
}  // namespace hint_00d04750_s00d0

// s00d04750 (0x00d04910) -- message dispatch
struct MsgVtbl_s00d0_4910 {
    void* v00; void* v04; void* v08; void* v0c; void* v10; void* v14;
    void* v18; void* v1c; void* v20; void* v24; void* v28; void* v2c;
    void* v30; void* v34; void* v38; void* v3c; void* v40; void* v44;
    void* v48;
    uint32_t (__fastcall *v4c)(void* self);
};
struct MsgObject_s00d0_4910 { MsgVtbl_s00d0_4910* mpVtbl; };
struct MsgPayload_s00d0_4910 {
    uint32_t m0; uint32_t m4; MsgObject_s00d0_4910* mpObject;
    uint32_t m0c; uint32_t mId;
};
struct cRelationshipManager_s00d0_4910 {
    void handleId(uint32_t id);   // 0x00d04290
    __forceinline void resetState() { ((port_00d03c40_s00d0::RelationshipManager*)this)->Recalculate(); }  // 0x00d03c40
};
char __fastcall FUN_00d04910_s00d0_4910(void* self, uint32_t scratch, uint32_t msg, MsgPayload_s00d0_4910* p);
__forceinline void FUN_00b3d2a0_s00d0_4910() { SP::StarManager(); }  // 0x00b3d2a0
__forceinline uint8_t FUN_00ba6650_s00d0_4910(uint32_t id) { return FUN_00ba6650(id); }  // 0x00ba6650

// s00d04750 (0x00d04d10 / 0x00d053e0) -- misc helpers
namespace EA { namespace Messaging { class IHandler; bool RemoveHandler(Server* server, IHandler* handler, unsigned int const* ids, unsigned int count, int priority); } }  // 0x00571db0
__forceinline void RemoveHandler_s00d0_4d10(int h, void* a, void* b, void* c, void* d) { EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)a, (unsigned int const*)b, (unsigned int)c, (int)d); }
void FUN_0011e0744_s00d0_53e0(void* begin, void* end, int val);           // 0x011e0744
void __fastcall FUN_00d018d0_s00d0_53e0(void* self, uint32_t scratch, void* begin, void* end); // 0x00d018d0
__forceinline void FUN_00530c80_s00d0_53e0(void* self, uint32_t, void* begin, void* end) { ((ScriptQueueVec*)self)->erase((ParticleSelectEntry*)begin, (ParticleSelectEntry*)end); }  // 0x00530c80
__forceinline void FUN_00d0c930_s00d0_53e0(RTree_s00d04750* self, uint32_t, WorldNodeBase_s00d04750* root) { ((Tree00d0c930*)self)->Erase((Node00d0c930*)root); }  // 0x00d0c930
extern "C" RTree_s00d04750 gClassTree_s00d0_53e0;        // 0x01581f30
static uint32_t* trim_word_end_s00d0_53e0(uint32_t* begin, uint32_t* end)
{
    int32_t bytes = (int32_t)((uint8_t*)end - (uint8_t*)begin);
    return (uint32_t*)((uint8_t*)end - ((bytes >> 2) << 2));
}

// s00d04750 (0x00d04e90) -- world map operator[]
static const float kFloatMax_01478d8c = 3.402823466e+38F;   // 0x7f7fffff
namespace worldmap_00d04e90_s00d0 {
struct NestedTree {
    uint32_t mCompare; WorldNodeBase_s00d04750 mAnchor; uint32_t mnSize;
    struct Allocator {} mAllocator;
    NestedTree() : mAnchor(), mnSize(0) { reset(); }
    __forceinline NestedTree(const NestedTree& x) { ForwardCopyTree_00d01a40(this, &x); }  // 0x00d01a40
    ~NestedTree() { DoNukeSubtree(mAnchor.mpParent); }
    __forceinline void DoNukeSubtree(WorldNodeBase_s00d04750* n) { ((::WorldMapStorage*)this)->DoNukeSubtree((::eastl::rbtree_node_base*)n); }  // 0x009a9600
    void reset() {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct WorldMapped {
    float mFloat; uint32_t mField; NestedTree mTree;
    WorldMapped() : mFloat(kFloatMax_01478d8c), mField(0) {}
};
struct WorldPair {
    const Key8 first; WorldMapped second;
    WorldPair(const Key8& k, const WorldMapped& v) : first(k), second(v) {}
};
struct WorldIter {
    WorldNode_s00d04750* mpNode;
    explicit WorldIter(WorldNode_s00d04750* p) : mpNode(p) {}
    WorldIter(const WorldIter& x) : mpNode(x.mpNode) {}
};
inline bool operator==(const WorldIter& a, const WorldIter& b) { return a.mpNode == b.mpNode; }
struct WorldTrueType {};
struct WorldMap : WorldTree {
    WorldIter lower_bound(const Key8& key);     // 0x009a3760
    WorldIter DoInsertValue(WorldIter position, const WorldPair& value, WorldTrueType); // 0x00d04750
    WorldIter end() { return WorldIter((WorldNode_s00d04750*)&mAnchor); }
    WorldIter insert(WorldIter position, const WorldPair& value) { return DoInsertValue(position, value, WorldTrueType()); }
};
inline bool WorldKeyLess(const Key8& a, const Key8& b)
{
    return a.mFirst < b.mFirst || (!(b.mFirst < a.mFirst) && a.mSecond < b.mSecond);
}
}  // namespace worldmap_00d04e90_s00d0

// s00d03860 -- vector_set/tree_map stand-ins and the large relationship-manager view
// used by FUN_00d03860 .. FUN_00d04210 (these methods are plain cl, no header class).
struct tRelMap_s00d0_3e00 {
    uint32_t* mpBegin;                                    // +0x00
    uint32_t* mpEnd;                                      // +0x04
    uint32_t* mpCapacity;                                 // +0x08
    uint8_t   pad00c[0x0c];                               // +0x0c .. +0x17

    uint32_t* lower_bound(const uint32_t& value) {
        uint32_t* p = mpBegin;
        int count = (int)(mpEnd - mpBegin);
        while (count > 0) {
            int half = count >> 1;
            if (p[half] < value) { p += half + 1; count -= half + 1; }
            else                   count = half;
        }
        return p;
    }
    void insert_at(uint32_t* pPosition, const uint32_t& value) {
        if (pPosition == mpEnd && mpEnd != mpCapacity) {
            uint32_t* p = mpEnd++;
            if (p) *p = value;
        } else {
            ((s00547e90::IntVec_5481d0*)this)->DoInsertValue((int*)pPosition, *(const int*)&value);  // 0x005481d0
        }
    }
    void insert(const uint32_t& value) {
        uint32_t* p = lower_bound(value);
        if (p == mpEnd || value < *p)
            insert_at(p, value);
    }
    __declspec(noinline) void InsertRange(const uint32_t*, const uint32_t*); // 0x00d03e00
};
struct tTreeMap_s00d0_3f60 { uint8_t pad000[0x18]; __forceinline uint32_t* Insert(const uint32_t& key) { return ((SP::WarFlagMap*)this)->operator[](&key); } };   // 0x00f41aa0
struct tVectorMap_s00d0_3f60 { uint8_t pad000[0x18]; uint32_t* Index(const uint32_t&); };  // 0x00564a10
namespace SP {
struct cRelationshipManager_s00d0_3860 {
    uint8_t               pad000[0x2c];
    uint32_t              mField02c;                      // +0x2c
    uint8_t               pad030[0x10];
    uint32_t              mField040;                      // +0x40
    uint32_t              mField044;                      // +0x44
    uint8_t               pad048[0x18];
    tRelMap_s00d0_3e00    mRelations;                     // +0x60
    uint8_t               pad078[0x24];
    SP::tRelEntry*        mpEntryBegin;                   // +0x9c
    SP::tRelEntry*        mpEntryEnd;                     // +0xa0
    uint8_t               pad0a4[0x10];
    tTreeMap_s00d0_3f60   mTreeMap;                       // +0xb4
    tVectorMap_s00d0_3f60 mVectorMap;                     // +0xcc

    void FUN_00d03860(uint32_t, uint32_t, bool);                       // 0x00d03860
    float CalculateRelationshipEvent(uint32_t, uint32_t, uint32_t);    // 0x00d03d70
    void FUN_00d03f60();                                               // 0x00d03f60
    int FUN_00d03fd0(void* tree, uint32_t id);                         // 0x00d03fd0
    void FUN_00d04080(SP::tRelEntry*);                                 // 0x00d04080
    void FUN_00d04210();                                               // 0x00d04210
    int FUN_00d04290(uint32_t);                                        // 0x00d04290
    float CalculateRelationshipCityProximity(cEmpire_s00d0_07f0*, cEmpire_s00d0_07f0*);   // 0x00d04320
};
}  // namespace SP

// s00d03860 -- rbtree keyed by a pair of words (0x00d040a0)
namespace SP {
struct RelationKey { uint32_t first, second; };
static __forceinline bool RelationKeyLess(const RelationKey& a, const RelationKey& b)
{
    return a.first < b.first || (!(b.first < a.first) && a.second < b.second);
}
struct RelationNodeBase { RelationNodeBase *mpNodeRight, *mpNodeLeft, *mpNodeParent; int mColor; };
struct RelationNode : RelationNodeBase { RelationKey mKey; };
struct RelationUnique {};
__forceinline RelationNodeBase* __cdecl RelationDecrement(const RelationNodeBase* p) { return (RelationNodeBase*)::eastl::RBTreeDecrement((const ::eastl::rbtree_node_base*)p); }  // 0x009215c0
__forceinline void __cdecl RelationRebalance(RelationNodeBase* n, RelationNodeBase* p, RelationNodeBase* a, int side) { RBTreeInsert_009216a0((::RBNode*)n, (::RBNode*)p, (::RBNode*)a, side); }  // 0x009216a0
struct RelationTree {
    struct InsertResult {
        RelationNode* mpNode;
        bool mbInserted;
        InsertResult(RelationNode* pNode, bool bInserted) : mpNode(pNode), mbInserted(bInserted) {}
    };
    int               mCompare;
    RelationNodeBase  mAnchor;                            // +0x04
    unsigned          mnSize;                            // +0x14
    __forceinline RelationNode* DoCreateNode(const RelationKey& value) { return (RelationNode*)((::RelationshipNodeFactory*)this)->Create((const ::RelationshipNodePayload*)&value); }  // 0x00d03e90
    __forceinline RelationNode* DoInsertValueImpl(RelationNode* pParent, const RelationKey& value)
    {
        const int side = (pParent == &mAnchor || RelationKeyLess(value, pParent->mKey)) ? 0 : 1;
        RelationNode* const pNodeNew = DoCreateNode(value);
        RelationRebalance(pNodeNew, pParent, &mAnchor, side);
        ++mnSize;
        return pNodeNew;
    }
    InsertResult DoInsertValue(const RelationKey&, RelationUnique); // 0x00d040a0
};
}  // namespace SP

// s00d03860 -- notification view cast from the manager by FUN_00d04210
struct RelFace_s00d04210 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual void Method(void* listener, int id);          // slot +0x24
};
__forceinline RelFace_s00d04210* RelGetFace_s00d04210() { return (RelFace_s00d04210*)EA::Messaging::GetServer(); }  // 0x00883860
extern int gRelIds_s00d04210[];                           // 0x01478d7c
struct RelView_s00d04210 {
    char pad0[8];
    char mAt8;                                            // +0x08 (listener)
    char pad9[0x20 - 9];
    char mFlag;                                           // +0x20
    char pad21[0x88 - 0x21];
    RelFace_s00d04210* mpFace;                            // +0x88
    void* mpListener;
    int*  mpIds;
    int   mCount;
    int   mZero;
    __forceinline void After() { ((SP::cRelationshipManager_s00d0_3860*)this)->FUN_00d03f60(); }  // 0x00d03f60
    __forceinline void Tail() { ((port_00d03c40_s00d0::RelationshipManager*)this)->Recalculate(); }  // 0x00d03c40
};

// ---- end declarations for moved functions

// @ 0x00bef620
bool cRelationshipManager_s00be_eb70::ClassifyIsHigh(void* a, void* b)
{
    return ClampClassify(a, b, 1) >= 4;
}

// @ 0x00d00780
int cRelationshipManager::Classify(float x)
{
    if (x > mLow && mMid > x)
        return 2;
    if (x >= mMid && mHigh > x)
        return 3;
    if (x >= mHigh)
        return 4;
    if (mLow >= x && x > mMin)
        return 1;
    return 0;
}

// @ 0x00d007f0
float __stdcall FUN_00d007f0(cEmpire_s00d0_07f0* a, cEmpire_s00d0_07f0* b)
{
    if (a->mFlag8a || b->mFlag8a)
        return 0.0f;
    float v = -((float)(b->GetIndex() - 1) * 0.4f);
    if (b->GetIndex() > 1)
        v = v - (float)b->GetCommunityScore() * 0.2f;
    if (!a->mFlag89 && !b->mFlag89)
        v = v - 3.0f;
    if (!b->mFlag89)
        return v;
    cTerrainSphere_s00d0_07f0* sph = NounManager_s00d0_07f0()->GetCurrentTerrainSphere();
    switch (sph->GetType()) {
    case 2:
        v = v * 1.5f;
        break;
    case 0:
        v = v * 0.33f;
        break;
    }
    return v;
}

// Orders a pair of political ids the way the relationship maps key them: the player second.
static __forceinline void OrderPair(uint32_t& a, uint32_t& b)
{
    switch (SP::GetCurrentGameMode()) {
    case SP::kSpaceMode: {
        unsigned int e = SP::GetPlayerEmpireID();
        if (a == e && FUN_00ba6650(a) && FUN_00ba6650(b)) {
            uint32_t t = a; a = b; b = t;
        }
        break;
    }
    case SP::kTribeMode: {
        int e = SP::NounManager()->GetPlayerPoliticalID();
        if (a == (uint32_t)e) {
            uint32_t t = a; a = b; b = t;
        }
        break;
    }
    }
}

// @ 0x00d009a0
void __cdecl NormalizePair(uint32_t* a, uint32_t* b)
{
    OrderPair(*a, *b);
}

// @ 0x00d00b40
float __stdcall FUN_00d00b40(int id, cEmpire_s00d0_07f0* p)
{
    float v = 0.0f;
    if (p->mId46c == id) {
        switch (p->GetStance()) {
        case 2:
            v = -3.0f;
            break;
        case 1:
            v = -2.0f;
            break;
        case 0:
            v = -4.0f;
            break;
        }
    }
    if (p->mFlag89) {
        cTerrainSphere_s00d0_07f0* sph = NounManager_s00d0_07f0()->GetCurrentTerrainSphere();
        if (sph->GetType() >= 2) {
            v = v * 2.0f;
        } else {
            sph = NounManager_s00d0_07f0()->GetCurrentTerrainSphere();
            if (sph->GetType() >= 1)
                v = v * 1.5f;
        }
    }
    return v;
}

// @ 0x00d00c00
bool __cdecl FUN_00d00c00(cVarListSerializer_s00d0_0c00* ser, cRBMap_s00d0_0c00* map)
{
    for (void* node = map->mpRoot; node != &map->mpHead; node = (void*)RBTreeIncrement((RBNode*)node)) {
        char* data = (char*)node + 0x18;
        if (data)
            ser->SerializeNode(data, g_str_01582008, g_wstr_01478d94);
    }
    return true;
}

// @ 0x00d00d00
float __cdecl FUN_00d00d00(void* a, void* b)
{
    switch (((RelBook*)SP::RelationshipManager())->GetRelLevel((u32)a, (u32)b, 1)) {
    case 0: return 10.0f;
    case 1: return 30.0f;
    case 3: return 8e+01f;
    case 4: return 1e+02f;
    default: return 5e+01f;
    }
}

// @ 0x00d00d60
float cRelationshipManager::RelationshipBetween(cInterface* a, cInterface* b, void* c)
{
    if (a == 0 || b == 0)
        return 0.0f;
    unsigned ia = a->GetId();
    unsigned ib = b->GetId();
    return ClampRelationship((void*)ia, (void*)ib, c);
}

// @ 0x00d00db0
__declspec(noinline) void cRelationshipManager_s00d0_0db0::LoadProperties()
{
    struct PropRef {
        cPropertySet_s00d0_0db0* mp;
        PropRef() { mp = 0; }
    } ref;
    cPropertyManager_s00d0_0db0* pm = PropertyManager_s00d0_0db0();
    if (ref.mp) {
        cPropertySet_s00d0_0db0* old = ref.mp;
        ref.mp = 0;
        old->Release();
    }
    do {
        if (!pm->FindSet(0x5c770db7, &ref.mp))
            break;
        Property_s00d0_0db0* p;
        if (!ref.mp)
            return;
        if (ref.mp->GetProperty(0x1d379fa, &p) && p->mType == 0xd)
            mMin = *p->GetFloat();
        if (!ref.mp)
            return;
        if (ref.mp->GetProperty(0x1d37be0, &p) && p->mType == 0xd)
            mLow = *p->GetFloat();
        if (!ref.mp)
            return;
        if (ref.mp->GetProperty(0x1d37a06, &p) && p->mType == 0xd)
            mMid = *p->GetFloat();
        if (!ref.mp)
            return;
        if (ref.mp->GetProperty(0x1d37a0c, &p) && p->mType == 0xd)
            mHigh = *p->GetFloat();
    } while (0);
    if (ref.mp)
        ref.mp->Release();
}

// @ 0x00d00ee0
float RelCalc_s00d0_0ee0::A0ee0(Noun* a, Noun* b)
{
    if (a->mFlag89 == 0 && b->mFlag89 == 0) {
        Noun* player = NounManager_s00d0_0ee0()->GetPlayerCivilization();
        if (player) {
            uint32_t pid = player->GetID();
            uint32_t aid = a->GetID();
            if (GetRelLevel(aid, pid, 1) >= 4) {
                uint32_t pid2 = player->GetID();
                uint32_t bid = b->GetID();
                if (GetRelLevel(bid, pid2, 1) <= 1)
                    return -10.0f;
            }
        }
        return 0.0f;
    }
    return 0.0f;
}

// @ 0x00d00f80
RBNode** RelTree::find(RBNode** out, const uint32_t* key)
{
    RBNode* best = (&anchor);
    RBNode* n = anchor.parent;
    while (n) {
        const uint32_t* nk = (const uint32_t*)((char*)n + 0x10);
        if (!PairLess_s00d0_0f80(nk, key)) {
            best = n;
            n = n->left;
        } else {
            n = n->right;
        }
    }
    if (best != (&anchor) && !PairLess_s00d0_0f80(key, (const uint32_t*)((char*)best + 0x10)))
        *out = best;
    else
        *out = (&anchor);
    return out;
}
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
struct Vec20;
void __fastcall FUN_00d04a60(Vec20 *);

inline void PutU32_s00d0_1110(ISerializer* ser, uint32_t value)
{
    IStream* st = ser->GetStream();
    uint32_t tmp = value;
    void* raw = st->GetRaw();
    WriteUint32(raw, &tmp, 1, 0);
}
inline void PutF32_s00d0_1110(ISerializer* ser, float value)
{
    IStream* st = ser->GetStream();
    float tmp = value;
    void* raw = st->GetRaw();
    WriteUint32(raw, (uint32_t*)&tmp, 1, 0);
}

struct il2c_vc0_s00d01110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00d01110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00d01110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00d01110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00d01110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00d01110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc6_s00d01110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc7_s00d01110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc8_s00d01110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
// @ 0x00d01110
void __cdecl WriteFloatMap(ISerializer* ser, RelTree* t)
{
    int x8;
    int x4;
    int t1007 = *(int*)((char*)t + 20);
    int t1009 = (int)((il2c_vc0_s00d01110*)ser)->s8();
    int t1013 = t1009;
    il2c_vc1_s00d01110* __restrict rq1 = (il2c_vc1_s00d01110*)t1009;
    *(int*)&(x8) = t1007;
    int t1015 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1015, (unsigned int const *)((int)&x8), 1, 0);
    int t1022 = *(int*)((char*)(((int)((int)t + 4))) + 4);
    if (t1022 != ((int)((int)t + 4))) {
        do {
            int t1027 = (int)((il2c_vc2_s00d01110*)ser)->s8();
            il2c_vc3_s00d01110* __restrict rq2 = (il2c_vc3_s00d01110*)t1027;
            *(int*)&(x8) = *(int*)((char*)t1022 + 16);
            int t1032 = t1027;
            int t1034 = (int)rq2->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1034, (unsigned int const *)((int)&x8), 1, 0);
            ((il2c_vc4_s00d01110*)ser)->s7();
            int t1050 = (int)((il2c_vc5_s00d01110*)ser)->s8();
            int t1055 = t1050;
            il2c_vc6_s00d01110* __restrict rq3 = (il2c_vc6_s00d01110*)t1050;
            *(float*)&(x4) = *(float*)((char*)t1022 + 20);
            int t1057 = (int)rq3->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1057, (unsigned int const *)((int)&x4), 1, 0);
            ((il2c_vc7_s00d01110*)ser)->s7();
            int t1070 = (int)((int(__cdecl*)(...))&FUN_00921580)((unsigned int)(t1022));
            t1022 = t1070;
        } while (t1022 != ((int)((int)t + 4)));
    }
    ((il2c_vc8_s00d01110*)ser)->s7();
}

// @ 0x00d011e0
extern "C" bool __cdecl Fd011e0(int unused, void* t)
{
    char* base = (char*)t;
    void* node = *(void**)(base + 8);
    void* sentinel = base + 4;
    while (node != sentinel)
        node = FUN_00921580(node);
    return true;
}

// @ 0x00d01ab0
RelTree* RelBook::A1ab0(uint32_t a, uint32_t b)
{
    NormalizePair(&a, &b);
    ActivePlanet_s00d0_1ab0* rec = GetActivePlanetRecord_s00d0_1ab0();
    if (rec) {
        if (!SignBit_s00d0_1ab0(a) || !SignBit_s00d0_1ab0(b)) {
            uint32_t key = rec->FindEmbassy();
            a = key;
            RecItem* last = mEnd;
            RecItem* it = (RecItem*)LowerBound32_s00d0_1ab0((int*)mBegin, (int*)last, a, mFlag);
            if (it == last || key < it->key || it == it + 1)
                it = last;
            _ReadWriteBarrier();
            if (it != last)
                return &it->tree;
        }
    }
    if ((uint32_t)this & 0x100)
        return &mEmpty;
    else if ((uint32_t)this & 0x200)
        return &mEmpty;
    else
        return &mEmpty;
}

// @ 0x00d01b50
bool RelBook::A1b50(uint32_t a, uint32_t b)
{
    return FindRel(A1ab0(a, b), a, b) != 0;
}

// @ 0x00d01b80
float RelBook::A1b80(uint32_t a, uint32_t b, uint32_t key)
{
    return FindRelFeedback(A1ab0(a, b), a, b, key);
}

// @ 0x00d01210
extern "C" __declspec(noinline) int* __cdecl Fd01210(int* first, int* last, int* value, int /*compare*/)
{
    int n = (int)((char*)last - (char*)first) >> 5;
    if (n > 0) {
        unsigned v = *(unsigned*)value;
        do {
            int half = n >> 1;
            int* mid = (int*)((char*)first + (half << 5));
            if (*(unsigned*)mid < v) {
                first = (int*)((char*)mid + 0x20);
                n -= half + 1;
            } else {
                n = half;
            }
        } while (n > 0);
    }
    return first;
}

// @ 0x00d012a0
Iter RelTree::InsertImpl(RBNode* parent, const RelValue* value, bool forceLeft)
{
    int side = (!forceLeft && parent != &anchor &&
                !PairLess_s00d0_0f80(&value->k0, (const uint32_t*)((char*)parent + 0x10))) ? 1 : 0;
    RelNode_s00d0_12a0* node = (RelNode_s00d0_12a0*)EaAlloc_s00d0_12a0(0x30, "Simulator", 0, 0, kAllocFile_s00d0_12a0, 0xd1);
    RelValue* dst = &node->v;
    if (dst) memcpy(dst, value, sizeof(RelValue));
    RBTreeInsert_s00d0_12a0(node, parent, &anchor, side);
    ++size;
    return Iter(&node->h);
}

// @ 0x00d01340
InsRes RelTree::Insert(const RelValue* value, TrueTag)
{
    RBNode* cur = anchor.parent;
    RBNode* lower = &anchor;
    bool less = true;
    while (cur) {
        less = PairLess_s00d0_0f80(&value->k0, (const uint32_t*)((char*)cur + 0x10));
        lower = cur;
        cur = less ? cur->left : cur->right;
    }
    RBNode* parent = lower;
    if (less) {
        if (lower != anchor.left)
            lower = (RBNode*)RBTreeDecrement_s00d0_1340(lower);
        else {
            Iter r = InsertImpl(lower, value, false);
            return InsRes(r, true);
        }
    }
    if (PairLess_s00d0_0f80((const uint32_t*)((char*)lower + 0x10), &value->k0)) {
        Iter r = InsertImpl(parent, value, false);
        return InsRes(r, true);
    }
    return InsRes(Iter(lower), false);
}

// @ 0x00d01410
RelData* RelBook::FindRel(RelTree* t, uint32_t a, uint32_t b)
{    RelData* r = 0;
    NormalizePair(&a, &b);
    uint32_t key[2] = { a, b };
    t->find((RBNode**)&a, key);
    RBNode* it = (RBNode*)a;
    if (it != &t->anchor)
        r = (RelData*)((char*)it + 0x18);
    return r;}

extern "C" char kVarListDescA[]; // 0x01582008

// @ 0x00d00ff0
void __cdecl WriteVarMap(ISerializer* ser, RelTree* tree)
{
    {
        uint32_t count = tree->size;
        IStream* __restrict holder = ser->GetStream();
        uint32_t value = count;
        void* raw = holder->GetRaw();
        WriteUint32(raw, &value, 1, 0);

        RBNode* it = tree->anchor.left;
        RBNode* end = &tree->anchor;
        for (; it != end; it = (RBNode*)RBTreeIncrement((RBNode*)it)) {
            IStream* __restrict firstHolder = ser->GetStream();
            value = ((RelValue*)(it + 1))->k0;
            raw = firstHolder->GetRaw();
            WriteUint32(raw, &value, 1, 0);
            IStream* __restrict secondHolder = ser->GetStream();
            value = ((RelValue*)(it + 1))->k1;
            raw = secondHolder->GetRaw();
            WriteUint32(raw, &value, 1, 0);
            ser->EndRecord();
            SP::cVarListSerializer serializer(&((RelValue*)(it + 1))->data,
                (SP::cDataSerializerGeneric*)kVarListDescA, 0x1a80d26);
            serializer.Serialize(*(SP::cIObjectDatabaseOStream*)ser);
            ser->EndRecord();
        }
    }
    ser->EndRecord();
}

// @ 0x00d014e0
void RelWriter::A14e0(ISerializer* ser)
{
    IStream* __restrict holder = ser->GetStream();
    uint32_t value = 0x301b5d9f;
    void* raw = holder->GetRaw();
    WriteUint32(raw, &value, 1, 0);

    uint32_t count = (mEnd - mBegin) >> 5;
    IStream* __restrict countHolder = ser->GetStream();
    value = count;
    raw = countHolder->GetRaw();
    WriteUint32(raw, &value, 1, 0);

    char* it = mBegin;
    char* end = mEnd;
    for (; it != end; it += 0x20) {
        IStream* __restrict itemHolder = ser->GetStream();
        value = *(uint32_t*)it;
        raw = itemHolder->GetRaw();
        WriteUint32(raw, &value, 1, 0);
        WriteVarMap(ser, (RelTree*)(it + 4));
    }
    SP::cVarListSerializer serializer((char*)this - 0xc, (SP::cDataSerializerGeneric*)kVarListDescB, 0x1a80d26);
    serializer.Serialize(*(SP::cIObjectDatabaseOStream*)ser);
}

// @ 0x00d018d0
int* __fastcall Fd018d0(void* self, int, int* first, int* last)
{
    struct E8 { int a, b; };
    E8* end = *(E8**)((char*)self + 4);
    E8* d = (E8*)first;
    for (E8* s = (E8*)last; s != end; ++s, ++d)
        *d = *s;
    for (; d != end; ++d)
        ;
    *(E8**)((char*)self + 4) -= ((E8*)last - (E8*)first);
    return first;
}

// @ 0x00d01920
Iter RelTree::InsertHint(Iter hint, const RelValue* value, TrueTag tag)
{
    RBNode* rightmost = anchor.right;
    if (hint.node == rightmost || hint.node == &anchor) {
        if (size != 0 && PairLess_s00d0_0f80((const uint32_t*)((char*)rightmost + 0x10), &value->k0))
            return InsertImpl(rightmost, value, false);
        InsRes r = Insert(value, TrueTag());
        return r.it;
    }
    Iter next((RBNode*)RBTreeIncrement(hint.node));
    if (PairLess_s00d0_0f80((const uint32_t*)((char*)hint.node + 0x10), &value->k0) &&
        PairLess_s00d0_0f80(&value->k0, (const uint32_t*)((char*)next.node + 0x10))) {
        if (hint.node->right)
            return InsertImpl(next.node, value, true);
        return InsertImpl(hint.node, value, false);
    }
    InsRes r = Insert(value, TrueTag());
    return r.it;
}

static __forceinline bool HasRel(RelBook* book, uint32_t a, uint32_t b) { const bool has = book->FindRel(book->A1ab0(a, b), a, b) != 0; return has; }
static __forceinline bool IsSame_00d01bb0(uint32_t a, uint32_t b) { const bool same = a == b; return same; }

// @ 0x00d01bb0
String RelBook::A1bb0(uint32_t a, uint32_t b)
{
    cGameNounManager* nm = (cGameNounManager*)SP::NounManager();
    const bool same = IsSame_00d01bb0(a, b);
    String result;
    if (same) {
        String name = nm->UpdateDebugUI(((void*)((::FeedbackMgr*)nm)->ClassifyById(a)));
        RelData* d = FindRel(A1ab0(a, b), a, b);
        if (d)
            StrSprintf((BasicString8*)&result, "%s 0x%08x -> self = %.1f", name.b, a, (double)d->value);
        else
            StrSprintf((BasicString8*)&result, "%s 0x%08x -> self = none", name.b, a);
    } else {
        NormalizePair(&a, &b);
        String nameA = nm->UpdateDebugUI(((void*)((::FeedbackMgr*)nm)->ClassifyById(a)));
        String nameB = nm->UpdateDebugUI(((void*)((::FeedbackMgr*)nm)->ClassifyById(b)));
        String val;
        if (HasRel(this, a, b))
            StrSprintf((BasicString8*)&val, "%.1f", (double)GetRel(a, b, 1));
        else
            ((BasicString*)&val)->assign("none", "none" + 4);
        StrSprintf((BasicString8*)&result, "%s 0x%08x -> %s 0x%08x = %s", nameA.b, a, nameB.b, b, val.b);
    }
    return result;
}

// @ 0x00d01db0
String RelBook::A1db0(Noun* a, Noun* b)
{
    if (a && b) {
        uint32_t ida = a->GetID();
        uint32_t idb = b->GetID();
        return A1bb0(ida, idb);
    }
    return String("");
}

// @ 0x00d01e30
void RelBook::A1e30(Noun* a, Noun* b)
{
    Noun* player = (Noun*)SP::GetPlayerEmpire();
    if (b == 0)
        b = player;
    uint32_t idA = a->mId;
    uint32_t idB = b->mId;
    RelData* d = FindRel(A1ab0(idA, idB), idA, idB);
    if (d)
        d->flags &= ~2u;
    if (b != player) {
        d = FindRel(A1ab0(idB, idA), idB, idA);
        if (d)
            d->flags &= ~2u;
    }
    a->NotifyOther(b);
    b->NotifyOther(a);
    if (b == player) {
        BehaviorMsg msg;
        msg.arg = 0;
        msg.vptr = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&msg.refCount, 0);
        msg.vptr = vtbl_SlotMessage;
        msg.mask = 0;
        msg.slot0 = (uint32_t)a;
        msg.slot1 = (uint32_t)b;
        ((IMessageServer*)EA::Messaging::GetServer())->Post(0x4445d44, &msg, 0);
        ((SlotMessage*)&msg)->Destruct();
    }
    ((Noun_s00c3_1c50*)a)->Finish();
    ((Noun_s00c3_1c50*)b)->Finish();
}

// @ 0x00d01f20
bool RelBook::A1f20(uint32_t a, uint32_t b)
{
    RelData* d = FindRel(A1ab0(a, b), a, b);
    if (d)
        return d->bit0;
    return false;
}

// @ 0x00d01f50
__declspec(noinline) u8 __fastcall FUN_00d01f50(cRelationshipManager* self, void* dummy, cEmpire* a, cEmpire* b)
{
  cEmpire* player = (cEmpire*)SP::GetPlayerEmpire();
  cEmpire* p1 = a;
  cEmpire* p2 = b;
  if (p1 == player && p2 != 0) {
    p1 = p2;
    p2 = player;
  }
  if (p2 == 0)
    p2 = player;
  u32 id1 = p1->f84;
  u32 id2 = p2->f84;
  cRelObj* y = (cRelObj*)((RelBook*)self)->FindRel(((RelBook*)self)->A1ab0(id1, id2), id1, id2);
  if (y != 0)
    return (u8)y->bit0;
  return 0;
}

// @ 0x00d01fb0
extern "C" u8 __fastcall FUN_00d01fb0(cRelationshipManager* self, void* dummy, cEmpire* a, cEmpire* b) throw(...)
{
  cRelObj32* y = (cRelObj32*)((RelBook*)self)->FindRel(((RelBook*)self)->A1ab0((u32)a, (u32)b), (u32)a, (u32)b);
  if (y != 0) {
    u8 v = (u8)(y->f04 >> 1);
    v &= 1;
    return v;
  }
  return 0;
}

// @ 0x00d01ff0
u8 __fastcall FUN_00d01ff0(cRelationshipManager* self, void* dummy, cEmpire* a, cEmpire* b)
{
  cEmpire* player = (cEmpire*)SP::GetPlayerEmpire();
  cEmpire* p1 = a;
  cEmpire* p2 = b;
  if (p1 == player && p2 != 0) {
    p1 = p2;
    p2 = player;
  }
  if (p2 == 0)
    p2 = player;
  u32 id1 = p1->f84;
  u32 id2 = p2->f84;
  cRelObj32* y = (cRelObj32*)((RelBook*)self)->FindRel(((RelBook*)self)->A1ab0(id1, id2), id1, id2);
  if (y != 0) {
    u8 v = (u8)(y->f04 >> 1);
    v &= 1;
    return v;
  }
  return 0;
}

// @ 0x00d02050
float __fastcall FUN_00d02050(cRelationshipManager* self, void* dummy, cRel* p1, cRel* p2)
{
  if (p1->f8a != 0) {
    void* a = p1->v4c();
    void* b = p2->v4c();
    NormalizePair((uint32_t*)&a, (uint32_t*)&b);
    RelBook* book = (RelBook*)self;
    if (book->FindRelFeedback(book->A1ab0((u32)a, (u32)b), (u32)a, (u32)b, 0x526e501) <= 0.0f &&
        book->FindRelFeedback(book->A1ab0((u32)a, (u32)b), (u32)a, (u32)b, 0x526e504) <= 0.0f)
      return 3.0f;
  }
  if (p1->f8a != 0 || p2->f8a != 0)
    return 0.0f;

  float r = 0.0f;
  switch (((cCivilization*)p1)->FUN_00bf0f40()) {
  case 0:
    switch (((cCivilization*)p2)->FUN_00bf0f40()) {
    case 0: r = -2.0f; break;
    case 1: r = 1.0f; break;
    case 2: r = -1.0f; break;
    }
    break;
  case 1:
    switch (((cCivilization*)p2)->FUN_00bf0f40()) {
    case 0: r = 1.0f; break;
    case 1: r = 4.0f; break;
    case 2: r = 3.0f; break;
    }
    break;
  case 2:
    switch (((cCivilization*)p2)->FUN_00bf0f40()) {
    case 0: r = -1.0f; break;
    case 1: r = 2.0f; break;
    case 2: r = 0.0f; break;
    }
    break;
  }
  if (p2->f89 != 0) {
    switch (((cTerrainSphere_s00c7_5420*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetIndex()) {
    case 0:
      r += 2.0f;
      break;
    case 2:
      r -= 1.0f;
      if (((cCivilization*)p2)->FUN_00bf0f40() == 1)
        r -= 1.0f;
      break;
    }
  }
  return r;
}

// @ 0x00d022e0 ??$WriteTree@U?$Map@IU?$Object@U?$AlignedRecord@$07@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBUTree@0@@Z
namespace ContainerWriter {
template bool WriteTree<Map<unsigned, Object<AlignedRecord<8> > > >(Writer*, const char*, const Tree*);
}  // namespace ContainerWriter

struct il2c_vc0_s00d02440 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00d02440 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00d02440 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00d02440 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00d02440 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00d02440 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc6_s00d02440 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc7_s00d02440 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc8_s00d02440 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct C_00ba8420_s00d02440 { void FUN_00ba8420(unsigned int, unsigned int, unsigned int); };
// @ 0x00d02440
void __cdecl FUN_00d02440(cStream* stream, cTree* tree)
{
    int v_l28[2];
    int v_l36[2];
    int v_l20[2];
    int v_l12[2];
    int t1085;
    ((::WorldMapStorage*)tree)->DoNukeSubtree((::eastl::rbtree_node_base*)*(int*)((char*)tree + 12));
    int t1012 = 0;
    *(int*)((char*)(((int)((int)tree + 4)))) = (int)(((int)((int)tree + 4)));
    *(int*)((char*)tree + 8) = (int)(((int)((int)tree + 4)));
    *(int*)((char*)tree + 12) = t1012;
    *(unsigned char*)((char*)tree + 16) = (unsigned char)((unsigned char)t1012);
    *(int*)((char*)tree + 20) = t1012;
    int v_l40 = t1012;
    int t1023 = (int)((il2c_vc1_s00d02440*)((int)((il2c_vc0_s00d02440*)stream)->s8()))->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1023, (int *)((unsigned int)&v_l40), 1, (int)t1012);
    (v_l36[1]) = t1012;
    if ((unsigned int)v_l40 > t1012) {
        do {
            int t1039 = (int)((il2c_vc3_s00d02440*)((int)((il2c_vc2_s00d02440*)stream)->s8()))->s6();
            EA::IO::ReadInt32((EA::IO::IStream *)t1039, (int *)((unsigned int)&v_l28), 1, (int)t1012);
            ((il2c_vc4_s00d02440*)stream)->s7();
            int t1061 = (int)((il2c_vc6_s00d02440*)((int)((il2c_vc5_s00d02440*)stream)->s8()))->s6();
            EA::IO::ReadInt32((EA::IO::IStream *)t1061, (int *)((unsigned int)&v_l36), 1, (int)t1012);
            ((il2c_vc7_s00d02440*)stream)->s7();
            *(unsigned char*)&v_l28[1] = (unsigned char)((unsigned char)t1012);
            (v_l20[0]) = (v_l28[0]);
            (*(float*)&v_l20[1]) = (float)(*(float*)&v_l36);
            ((C_00ba8420_s00d02440*)tree)->FUN_00ba8420((unsigned int)&v_l12, (unsigned int)&v_l20, (unsigned int)(v_l28[1]));
            if ((*(unsigned char*)&v_l12[1]) == (unsigned char)t1012) {
                *(float*)((char*)(v_l12[0]) + 20) = (float)(*(float*)&v_l36);
            }
            t1085 = (v_l36[1]);
            (v_l36[1]) = (int)(((int)(t1085 + 1)));
        } while ((unsigned int)(((int)(t1085 + 1))) < v_l40);
    }
    ((il2c_vc8_s00d02440*)stream)->s7();
}

// @ 0x00d02570 ??$WriteTree@U?$Map@IU?$TypedValue@U?$ValueType@M@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBUTree@0@@Z
namespace ContainerWriter {
template bool WriteTree<Map<unsigned, TypedValue<FloatType> > >(Writer*, const char*, const Tree*);
}  // namespace ContainerWriter

// @ 0x00d026d0
IdVec* GetRelationshipEvents()
{
    uint32_t id;
    if (gRelationshipEvents.mpBegin == gRelationshipEvents.mpEnd) {
        ((V_00d01790*)&gRelationshipEvents)->f(0x40);
        id = 0x526e4e5; gRelationshipEvents.push_back(id);
        id = 0x526e4ee; gRelationshipEvents.push_back(id);
        id = 0x526e4f2; gRelationshipEvents.push_back(id);
        id = 0x526e4f5; gRelationshipEvents.push_back(id);
        id = 0x526e4f8; gRelationshipEvents.push_back(id);
        id = 0x526e4fb; gRelationshipEvents.push_back(id);
        id = 0x526e4fe; gRelationshipEvents.push_back(id);
        id = 0x526e501; gRelationshipEvents.push_back(id);
        id = 0x526e504; gRelationshipEvents.push_back(id);
        id = 0x526e50a; gRelationshipEvents.push_back(id);
        id = 0x526e50e; gRelationshipEvents.push_back(id);
        id = 0x526e512; gRelationshipEvents.push_back(id);
        id = 0x5adb0aa; gRelationshipEvents.push_back(id);
        id = 0x5776d99; gRelationshipEvents.push_back(id);
        id = 0x5da8036; gRelationshipEvents.push_back(id);
        id = 0x530cf00; gRelationshipEvents.push_back(id);
        id = 0x530cf01; gRelationshipEvents.push_back(id);
        id = 0x530cf02; gRelationshipEvents.push_back(id);
        id = 0x530cf03; gRelationshipEvents.push_back(id);
        id = 0x530cf04; gRelationshipEvents.push_back(id);
        id = 0x530cf05; gRelationshipEvents.push_back(id);
        id = 0x530cf06; gRelationshipEvents.push_back(id);
        id = 0x530cf07; gRelationshipEvents.push_back(id);
        id = 0x530cf08; gRelationshipEvents.push_back(id);
        id = 0x530cf09; gRelationshipEvents.push_back(id);
        id = 0x530cf0a; gRelationshipEvents.push_back(id);
        id = 0x530cf0b; gRelationshipEvents.push_back(id);
        id = 0x54eab4b3; gRelationshipEvents.push_back(id);
        id = 0x526e519; gRelationshipEvents.push_back(id);
        id = 0x526e51c; gRelationshipEvents.push_back(id);
        id = 0x526e51d; gRelationshipEvents.push_back(id);
        id = 0x526e51e; gRelationshipEvents.push_back(id);
        id = 0x526e51f; gRelationshipEvents.push_back(id);
        id = 0x526e521; gRelationshipEvents.push_back(id);
        id = 0x526e524; gRelationshipEvents.push_back(id);
        id = 0x5f8a1ad; gRelationshipEvents.push_back(id);
        id = 0x526e527; gRelationshipEvents.push_back(id);
        id = 0x526e52a; gRelationshipEvents.push_back(id);
        id = 0x667af08; gRelationshipEvents.push_back(id);
        id = 0x526e52d; gRelationshipEvents.push_back(id);
        id = 0x526e531; gRelationshipEvents.push_back(id);
        id = 0x526e535; gRelationshipEvents.push_back(id);
        id = 0x526e537; gRelationshipEvents.push_back(id);
        id = 0x526e53c; gRelationshipEvents.push_back(id);
        id = 0x526e542; gRelationshipEvents.push_back(id);
        id = 0x526e545; gRelationshipEvents.push_back(id);
        id = 0x526e56a; gRelationshipEvents.push_back(id);
        id = 0x526e5cf; gRelationshipEvents.push_back(id);
        id = 0x526e5d4; gRelationshipEvents.push_back(id);
        id = 0x526e5d8; gRelationshipEvents.push_back(id);
        id = 0x526e5dc; gRelationshipEvents.push_back(id);
        id = 0x526e5f3; gRelationshipEvents.push_back(id);
        id = 0x55165f5; gRelationshipEvents.push_back(id);
        id = 0x5590199; gRelationshipEvents.push_back(id);
        id = 0x55901b3; gRelationshipEvents.push_back(id);
        id = 0x5661a77; gRelationshipEvents.push_back(id);
        id = 0x5661a7c; gRelationshipEvents.push_back(id);
        id = 0x577909a; gRelationshipEvents.push_back(id);
        id = 0x577909b; gRelationshipEvents.push_back(id);
        id = 0x57b9100; gRelationshipEvents.push_back(id);
        id = 0x57b4514; gRelationshipEvents.push_back(id);
        id = 0x57e4fe3; gRelationshipEvents.push_back(id);
        id = 0x580e23b; gRelationshipEvents.push_back(id);
        id = 0x591f833; gRelationshipEvents.push_back(id);
        id = 0x594afff; gRelationshipEvents.push_back(id);
        id = 0x594b017; gRelationshipEvents.push_back(id);
        id = 0x5b6fcc9; gRelationshipEvents.push_back(id);
        id = 0x5b6fcd4; gRelationshipEvents.push_back(id);
        id = 0x5b942d0; gRelationshipEvents.push_back(id);
        id = 0x5b6cf09; gRelationshipEvents.push_back(id);
        id = 0x5f62736; gRelationshipEvents.push_back(id);
        id = 0x5b6ce81; gRelationshipEvents.push_back(id);
        id = 0x526e5f4; gRelationshipEvents.push_back(id);
        id = 0x5ff85b3; gRelationshipEvents.push_back(id);
        id = 0x5ff85b2; gRelationshipEvents.push_back(id);
        id = 0x601df2a; gRelationshipEvents.push_back(id);
        id = 0x68b2938; gRelationshipEvents.push_back(id);
        id = 0x68b2971; gRelationshipEvents.push_back(id);
    }
    return &gRelationshipEvents;
}

namespace SP {
struct cPeaceTerrainSphere {
};
struct cPeaceNounManager {
};
}

// @ 0x00d03860
void __thiscall SP::cRelationshipManager_s00d0_3860::FUN_00d03860(uint32_t a1, uint32_t a2, bool enabled)
{
    uint32_t* pFlags = (uint32_t*)((RelBook*)this)->FindRel(((RelBook*)this)->A1ab0(a1, a2), a1, a2);
    if (pFlags) {
        if (enabled)
            pFlags[1] |= 8;
        else
            pFlags[1] &= ~8u;
    }
}

// @ 0x00d038e0
void SP::cRelationshipManager::StartPeace(SP::cEmpire * civilizationA, SP::cEmpire * civilizationB)
{
    SP::cEmpire* player = SP::GetPlayerEmpire();
    if (!civilizationB)
        civilizationB = player;

    ::cRelationshipManager* manager = (::cRelationshipManager*)this;
    if (manager->IsAtWar((::cEmpire*)civilizationA, (::cEmpire*)civilizationB)) {
        uint32_t idA = civilizationA->mPoliticalID;
        uint32_t idB = civilizationB->mPoliticalID;
        ::cRelObj32* relationship = (::cRelObj32*)((RelBook*)manager)->FindRel(((RelBook*)manager)->A1ab0(idA, idB), idA, idB);
        if (relationship)
            relationship->f04 &= ~1u;
        if (civilizationB != player) {
            relationship = (cRelObj32*)((RelBook*)manager)->FindRel(((RelBook*)manager)->A1ab0(idB, idA), idB, idA);
            if (relationship)
                relationship->f04 &= ~1u;
        }
        civilizationA->CacheRemoveEnemy(civilizationB);
        civilizationB->CacheRemoveEnemy(civilizationA);
        if (civilizationB == player) {
            ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->NoteWarEndedWithPlayer(civilizationA);
        }
    }
    ((Noun_s00c3_1c50*)civilizationA)->Finish();
    ((Noun_s00c3_1c50*)civilizationB)->Finish();
}

namespace port_00d03c40_s00d0 {
__declspec(noinline) EventIterator EventMap_s00d0_3c40::lower_bound(const EventKey& key)
{
    EventNode* pCurrent = mAnchor.mpNodeParent;
    EventNode* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return EventIterator(pRangeEnd);
}
// The bodies of the insert functions are here, as in the original template: cl then knows what they do with the new value.
__declspec(noinline) EventNode* EventMap_s00d0_3c40::DoInsertValueImpl(EventNode* pNodeParent, const EventPair& value, bool bForceToLeft)
{
    const int side = (bForceToLeft || pNodeParent == &mAnchor || IsLess(value.first, Key(pNodeParent))) ? 0 : 1;
    EventValueNode* const pNodeNew = (EventValueNode*)Allocate(sizeof(EventValueNode), g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) EventPair(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return pNodeNew;
}
__declspec(noinline) EventNode* EventMap_s00d0_3c40::DoInsertValue(const EventPair& value)
{
    EventNode* pCurrent = mAnchor.mpNodeParent;
    EventNode* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = IsLess(value.first, Key(pCurrent));
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    EventNode* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return DoInsertValueImpl(pLowerBound, value, false);
        pLowerBound = RBTreeDecrement(pLowerBound);
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
__declspec(noinline) EventIterator EventMap_s00d0_3c40::DoInsertValue(EventIterator position, const EventPair& value, EventInsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        EventNode* const pNext = RBTreeIncrement(position.mpNode);
        if (IsLess(Key(position.mpNode), value.first) && IsLess(value.first, Key(pNext))) {
            if (position.mpNode->mpNodeRight)
                return EventIterator(DoInsertValueImpl(pNext, value, true));
            return EventIterator(DoInsertValueImpl(position.mpNode, value, false));
        }
        return EventIterator(DoInsertValue(value));
    }
    if (mnSize && IsLess(Key(mAnchor.mpNodeRight), value.first))
        return EventIterator(DoInsertValueImpl(mAnchor.mpNodeRight, value, false));
    return EventIterator(DoInsertValue(value));
}

// @ 0x00d039a0 ??AEventMap_s00d0_3c40@port_00d03c40_s00d0@@QAEAAUEventInfo@1@ABUEventKey@1@@Z
EventInfo& EventMap_s00d0_3c40::operator[](const EventKey& key)
{
    EventIterator it(lower_bound(key));
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = insert(it, EventPair(key, EventInfo()));
    return it->second;
}
}  // namespace port_00d03c40_s00d0

__forceinline Tuning& RelTuningMap::operator[](const RelTuningKey& key)
{
    return (Tuning&)(*(port_00d03c40_s00d0::EventMap_s00d0_3c40*)this)[(const port_00d03c40_s00d0::EventKey&)key];
}
// @ 0x00d03a40
bool ReadIdVector(ISerializer_s00d0_3a40* pSerializer, tIdVector_s00d0_3a40& ids)
{
    ids.erase(ids.mpBegin, ids.mpEnd);
    uint32_t count = 0;
    EA::IO::IStream* pStream = pSerializer->GetHolder()->GetStream();
    EA::IO::ReadInt32(pStream, (int*)&count, 1, 0);
    ((m57::eastl::vector2<uint32_t, m57::eastl::allocator_s00565760>*)&ids)->reserve(count);  // 0x00565f50
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t id;
        pStream = pSerializer->GetHolder()->GetStream();
        EA::IO::ReadInt32(pStream, (int*)&id, 1, 0);
        ids.push_back(id);
    }
    return pSerializer->Finish();
}

namespace SP {
// @ 0x00d03b10
void __thiscall tRelSub::FUN_00d03b10(tRelNode* pNode)
{
    while (pNode) {
        FUN_00d03b10(pNode->mpNodeRight);
        tRelNode* const pNodeLeft = pNode->mpNodeLeft;
        pNode->~tRelNode();
        operator delete[](pNode);
        pNode = pNodeLeft;
    }
}
}  // namespace SP

// @ 0x00d03b80
namespace SP {
struct PlPropList { virtual void AddRef(); virtual void Release(); };
struct PlPropMgr {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual bool GetList(uint32_t key, uint32_t group, PlPropList** out);   // +0x2c
};
struct PlPersonaNode { PlPersonaNode* r; PlPersonaNode* l; PlPersonaNode* p; uint32_t color; uint32_t key; PlPropList* list; };
struct PlPersonaMap {                           // map<unsigned, intrusive_ptr<PropertyList>> at 0x01581f30
    uint32_t pad00;
    PlPersonaNode mAnchor;                      // +0x04 (end node)
    PlPersonaNode** find(PlPersonaNode** out, const uint32_t* key);          // 0x00e5c780
    PlPropList** __thiscall Subscript(const uint32_t* key);                  // 0x00dd85c0
};
extern "C" PlPersonaMap g_1581f30;
void* __cdecl GetPropertyListForPersonality(uint32_t personalityId)
{
    PlPersonaNode* found;
    g_1581f30.find(&found, &personalityId);
    if (found != &g_1581f30.mAnchor)
        return found->list;
    PlPropList* list = 0;
    PlPropMgr* mgr = (PlPropMgr*)SP::PropertyManager();
    PlPropList* t = list;
    if (t) {
        PlPropList* __restrict released = t;
        list = 0;
        _ReadWriteBarrier();
        released->Release();
    }
    mgr->GetList(personalityId, 0x568de14, &list);
    PlPropList** slot = g_1581f30.Subscript(&personalityId);
    PlPropList* value = list;
    PlPropList** s = slot;
    PlPropList* old = *s;
    PlPropList* keep = value;
    if (value != old) {
        if (value) value->AddRef();
        *s = keep;
        if (old) old->Release();
        value = list;
    }
    PlPropList* result = value;
    if (value) value->Release();
    return result;
}
}  // namespace SP

// @ 0x00d03c40
void port_00d03c40_s00d0::RelationshipManager::Recalculate()
{
    using namespace port_00d03c40_s00d0;
    Clear();
    PropertyManager* const pManager = GetPropertyManager();
    IntVector ids;
    pManager->GetListIDs(0x568de14, ids);
    const IntVector& events = GetEventIDs();
    for (unsigned* it = ids.begin(); it != ids.end(); ++it) {
        const unsigned nList = *it;
        PropertyList* const pList = GetPropertyList(nList);
        for (unsigned* itEvent = events.begin(); itEvent != events.end(); ++itEvent) {
            const unsigned nEvent = *itEvent;
            int nCount = 0;
            float* pValues = 0;
            if (GetFloats(pList, nEvent, &nCount, &pValues)) {
                EventKey key;
                key.mnList = nList;
                key.mnEvent = nEvent;
                EventInfo& info = mEvents[key];
                info.mfValue = pValues[0];
                info.mfFirst = pValues[1];
                info.mfSecond = pValues[2];
                info.mfThird = pValues[3];
                info.mfFourth = pValues[4];
                info.mfFifth = pValues[5];
            }
        }
    }
}

struct cEmpire;
unsigned int __fastcall cEmpireFUN_00c30e80(cEmpire* self);   // 0x00c30e80
extern "C" unsigned char g_01654c05[];

// @ 0x00d03d70
float __thiscall SP::cRelationshipManager_s00d0_3860::CalculateRelationshipEvent(uint32_t a, uint32_t b, uint32_t event)
{
    NormalizePair(&a, &b);
    uint32_t species = 1314411961;
    int mode = (int)SP::GetCurrentGameMode();
    uint32_t first = a;
    if (mode == (int)g_01654c05) {
        int empire = ((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(first);
        if (empire != 0) {
            species = cEmpireFUN_00c30e80((::cEmpire*)empire);
        }
    }
    RelTuningKey key;
    key.species = species;
    key.event = event;
    Tuning* tuning = &((RelBook*)this)->mTuning[key];
    uint32_t second = b;
    return ((RelBook*)this)->FindRelScaled(((RelBook*)this)->A1ab0(first, second), first, second, event, tuning);
}

// @ 0x00d03e00
__declspec(noinline) void __thiscall tRelMap_s00d0_3e00::InsertRange(const uint32_t* first, const uint32_t* last)
{
    for (; first != last; ++first)
        insert(*first);
}

// @ 0x00d03f60
void __thiscall SP::cRelationshipManager_s00d0_3860::FUN_00d03f60()
{
    mField040 = mField02c;
    mField044 = 0;

    for (SP::tRelEntry* pEntry = mpEntryBegin; pEntry != mpEntryEnd; ++pEntry) {
        uint32_t key = pEntry->mId;
        uint32_t value = pEntry->mSub.mValue;
        *mTreeMap.Insert(key) = value;
        *mVectorMap.Index(key) = 0;
    }
}

namespace eastl { void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor); }   // 0x00921880
struct il2c_m1_00d03fd0 {
    __forceinline void f() {
        int node = *(int*)((char*)this + 12);
        if (node != 0) {
            int next;
            do {
                int child = *(int*)node;
                ((::WorldMapStorage*)this)->DoNukeSubtree((::eastl::rbtree_node_base*)child);
                next = *(int*)(node + 4);
                operator delete[]((void*)node);
                node = next;
            } while (next != 0);
        }
    }
};

// @ 0x00d03fd0
int __thiscall SP::cRelationshipManager_s00d0_3860::FUN_00d03fd0(void* tree, uint32_t id)
{
    int node = *(int*)((char*)tree + 8);
    int erased = 0;
    int anchor = (int)tree + 4;
    if (node != anchor) {
        do {
            do {
                if (*(int*)(node + 16) != (int)id) {
                    if (*(int*)(node + 20) != (int)id) {
                        node = (int)RBTreeIncrement((RBNode*)node);
                        break;
                    }
                }
                *(int*)((char*)tree + 20) -= 1;
                int next = (int)RBTreeIncrement((RBNode*)node);
                ::eastl::RBTreeErase((::eastl::rbtree_node_base*)node, (::eastl::rbtree_node_base*)anchor);
                ((il2c_m1_00d03fd0*)(node + 32))->f();
                operator delete[]((void*)node);
                node = next;
                erased = erased + 1;
            } while (0);
            anchor = (int)tree + 4;
        } while (node != anchor);
    }
    return erased;
}

// @ 0x00d04080
void __thiscall SP::cRelationshipManager_s00d0_3860::FUN_00d04080(SP::tRelEntry* pEntry)
{
    mRelations.InsertRange((const uint32_t*)pEntry->mId, (const uint32_t*)pEntry->mSub.mSecond);
}

// @ 0x00d040a0
namespace SP {
RelationTree::InsertResult RelationTree::DoInsertValue(const RelationKey& value, RelationUnique)
{
    RelationNode* pCurrent = (RelationNode*)mAnchor.mpNodeParent;
    RelationNode* pLowerBound = (RelationNode*)&mAnchor;
    bool bValueLessThanNode = true;

    while (pCurrent) {
        bValueLessThanNode = RelationKeyLess(value, pCurrent->mKey);
        pLowerBound = pCurrent;
        pCurrent = (RelationNode*)(bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight);
    }

    RelationNode* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != mAnchor.mpNodeLeft)
            pLowerBound = (RelationNode*)RelationDecrement(pLowerBound);
        else
            return InsertResult(DoInsertValueImpl(pLowerBound, value), true);
    }
    if (RelationKeyLess(pLowerBound->mKey, value))
        return InsertResult(DoInsertValueImpl(pParent, value), true);
    return InsertResult(pLowerBound, false);
}
}  // namespace SP

// @ 0x00d041d0
namespace SP {
tRelEntry* __cdecl FUN_00d041d0(tRelEntry* pFirst, tRelEntry* pLast, tRelEntry* pDest)
{
    if (pFirst != pLast) {
        do {
            pFirst->mSub.FUN_00d03b10(pFirst->mSub.mpNode);
            ++pFirst;
            ++pDest;
        } while (pFirst != pLast);
        return pDest;
    }
    return pDest;
}
}  // namespace SP

// @ 0x00d04210
void __thiscall SP::cRelationshipManager_s00d0_3860::FUN_00d04210()
{
    RelView_s00d04210* self = (RelView_s00d04210*)this;
    if (self->mFlag)
        return;
    self->mFlag = 1;
    void* listener = &self->mAt8;
    RelFace_s00d04210* face = RelGetFace_s00d04210();
    self->mpFace = face;
    self->mpListener = listener;
    self->mpIds = gRelIds_s00d04210;
    self->mCount = 4;
    self->mZero = 0;
    if (face && listener) {
        for (unsigned i = 0; i < 4; ++i)
            face->Method(listener, gRelIds_s00d04210[i]);
    }
    self->After();
    self->Tail();
}

// @ 0x00d04290
int __thiscall SP::cRelationshipManager_s00d0_3860::FUN_00d04290(uint32_t id)
{
    int self = (int)this;
    int total = FUN_00d03fd0((void*)(self + 36), id);
    if (total > 0) {
        *(int*)(self + 64) = *(int*)(self + 44);
    }
    int end = *(int*)(self + 160);
    int entry = *(int*)(self + 156);
    int range[2];
    range[1] = end;
    if (entry != end) {
        do {
            range[0] = *(int*)entry;
            int erased = FUN_00d03fd0((void*)(entry + 4), id);
            if (erased > 0) {
                int value = *(int*)(entry + 12);
                *(int*)((SP::WarFlagMap*)(self + 180))->operator[]((const unsigned int*)range) = value;
            }
            total = total + erased;
            entry = entry + 32;
        } while (entry != range[1]);
    }
    return total;
}

#include "SP/GameDataListOf.h"
struct IObj; void __fastcall GetContinent(IObj* city, void* unused);                                // 0x00bd8210, returns the continent
struct CivVec; struct CivView { CivVec* FUN_00bef6c0(); };                                         // 0x00bef6c0
extern "C" void FUN_00acdff0();                                                                    // 0x00acdff0
extern "C" void FUN_00ae5ea0();                                                                    // 0x00ae5ea0
struct VObj; extern "C" bool FUN_00b1e500(VObj*, int);                                             // 0x00b1e500
namespace SP { class cCity; class cCommodityNode; }
struct ProximityPlace_00d04320 { virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual const rw::math::fpu::Vector3Template<float, 0>& GetPosition() = 0; };   // +0x2c
struct ProximityNoun_00d04320 {                 // a city, a spice node or a civilization
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0; virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3c() = 0; virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0;
    virtual int GetPoliticalID() = 0;           // +0x4c
    char mData04[0x34 - 4];
    ProximityPlace_00d04320* Place() { return (ProximityPlace_00d04320*)((char*)this + 0x34); }
    int Continent() { return ((int (__thiscall*)(ProximityNoun_00d04320*))&GetContinent)(this); }
};
struct ProximityNouns_00d04320 {                // a vector of them
    ProximityNoun_00d04320** mpBegin;
    ProximityNoun_00d04320** mpEnd;
    int size() const { return mpEnd - mpBegin; }
};
typedef void (*ProximityFn_00d04320)();
struct ProximityList_00d04320 { bool mbDirty; ProximityNouns_00d04320 mNouns; };
extern "C" void* __fastcall FUN_00b21340(void* manager, int, void* create, void* clear, void* filter, void* match, uint32_t type);   // 0x00b21340
typedef ProximityList_00d04320* (__thiscall *ProximityListOf_00d04320)(void* manager, ProximityFn_00d04320 create, ProximityFn_00d04320 clear, ProximityFn_00d04320 filter, ProximityFn_00d04320 match, uint32_t type);
#define GetGameDataVector_00d04320 ((ProximityListOf_00d04320)&FUN_00b21340)
namespace SP { class cPlanetModel_s00b8_7dc0 { public: unsigned int GetCellValue(const rw::math::fpu::Vector3Template<float, 0>* direction); }; }   // 0x00b88590
template <class T> static __forceinline const T& MinRef_00d04320(const T& a, const T& b) { return b < a ? b : a; }

// @ 0x00d04320
// How much the cities `other` owns near those of `civilization` count against it: more for each city and each spice node
// that shares a continent with one of them.
float SP::cRelationshipManager_s00d0_3860::CalculateRelationshipCityProximity(cEmpire_s00d0_07f0* civilization, cEmpire_s00d0_07f0* other)
{
    if (!civilization->mFlag8a && !other->mFlag8a) {
    SP::cGameNounManager* manager = SP::NounManager();
    const ProximityNouns_00d04320& cities = GetGameDataVector_00d04320(manager, (ProximityFn_00d04320)&SP::GameDataListOf<SP::cCity>::Create,
        (ProximityFn_00d04320)&SP::GameDataListOf<SP::cCity>::Clear, FUN_00acdff0, (ProximityFn_00d04320)FUN_00b1e500, 0x18c43e8)->mNouns;
    const int count = cities.size();
    if (count != 0) {
        ((CivView*)civilization)->FUN_00bef6c0();
        int near = 0;
        int total = 0;
        int overseas = 0;
        int ownSpice = 0;
        int spice = 0;
        for (int i = 0; i < count; ++i) {
            ProximityNoun_00d04320* const city = cities.mpBegin[i];
            const int continent = city->Continent();
            if (city->GetPoliticalID() == ((ProximityNoun_00d04320*)civilization)->GetPoliticalID()) {
                for (int j = 0; j < count; ++j) {
                    ProximityNoun_00d04320* const rival = cities.mpBegin[j];
                    if (rival->GetPoliticalID() == ((ProximityNoun_00d04320*)other)->GetPoliticalID()) {
                        if (rival->Continent() == continent)
                            ++near;
                        ++total;
                    }
                    if (((cEmpire_s00d0_07f0*)((SP::cCity*)rival)->GetCivilization())->mFlag8a && rival->Continent() == continent)
                        ++overseas;
                }
                manager = SP::NounManager();
                const ProximityNouns_00d04320& nodes = GetGameDataVector_00d04320(manager, (ProximityFn_00d04320)&SP::GameDataListOf<SP::cCommodityNode>::Create,
                    (ProximityFn_00d04320)&SP::GameDataListOf<SP::cCommodityNode>::Clear, FUN_00ae5ea0, (ProximityFn_00d04320)FUN_00b1e500, 0x403df5c)->mNouns;
                for (ProximityNoun_00d04320 **it = nodes.mpBegin, **end = nodes.mpEnd; it != end; ++it) {
                    ProximityNoun_00d04320* const node = *it;
                    const int there = ((SP::cPlanetModel_s00b8_7dc0*)SP::PlanetModel())->GetCellValue(&node->Place()->GetPosition());
                    if (there == city->Continent()) {
                        if (node->GetPoliticalID() == ((ProximityNoun_00d04320*)other)->GetPoliticalID())
                            ++ownSpice;
                        ++spice;
                    }
                }
            }
        }
        if (total > 0) {
            if (other->GetIndex() > 1 || near > 1) {
                float result = 0.0f;
                if (near > 0)
                    result = -0.5f;
                const int half = (total + 1) / 2;
                const int most = 3;
                result -= (float)(MinRef_00d04320(most, half) * near / total);
                if (ownSpice > 1) {
                    if (ownSpice > spice / 2)
                        result -= 1.0f;
                    else
                        result -= 0.5f;
                }
                if (result < 0.0f && overseas == 0)
                    result -= 1.0f;
                switch (((::cCivilization*)civilization)->FUN_00bf0f40()) {
                case 0:
                    result *= 1.0f;
                    break;
                case 2:
                    result *= 0.7f;
                    break;
                case 1:
                    result *= 0.5f;
                    break;
                }
                if (other->mFlag89) {
                    switch (NounManager_s00d0_07f0()->GetCurrentTerrainSphere()->GetType()) {
                    case 2:
                        result *= 1.33f;
                        break;
                    case 0:
                        result *= 0.66f;
                        break;
                    }
                }
                return result;
            }
        }
    }
    return 0.0f;
    }
    return 0.0f;
}

// @ 0x00d04670
extern "C" int __fastcall FUN_00d04670(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1006;
    int t1007;
    int v_l4;
    int t1008;
    int t1011;
    int t1012;
    unsigned char t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    unsigned char t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1041;
    t1004 = (int)((int)(a4));
    t1006 = (int)(t1004 + (int)16);
    t1007 = (int)((int)(self));
    v_l4 = (int)(t1007);
    t1008 = (int)((C_00d03e90_s00d04670*)((int)(self)))->FUN_00d03e90((unsigned int)(t1006));
    t1011 = (int)((int)(a8));
    t1012 = (int)(t1008);
    *(int*)((char*)(t1012)) = (int)((int)0);
    *(int*)((char*)(t1012) + 4) = (int)((int)0);
    *(int*)((char*)(t1012) + 8) = (int)(t1011);
    t1013 = (unsigned char)(*(unsigned char*)((char*)(t1004) + 12));
    *(unsigned char*)((char*)(t1012) + 12) = (unsigned char)(t1013);
    t1014 = (int)(*(int*)((char*)(t1004)));
    if (t1014 != (int)0) {
        t1015 = (int)(t1007);
        t1016 = (int)((C_00d04670_s00d04670*)(t1015))->FUN_00d04670((unsigned int)(t1014), (unsigned int)(t1012));
        *(int*)((char*)(t1012)) = (int)(t1016);
    }
    t1019 = (int)(*(int*)((char*)(t1004) + 4));
    t1020 = (int)(t1012);
    if (t1019 != (int)0) {
        do {
            t1021 = (int)FUN_00f473a0((unsigned int)((int)60), (const char*)g_13f09b4, (unsigned int)((int)0), (unsigned int)((int)0), (const char*)kEastlAllocFile, (unsigned int)((int)209));
            t1024 = (int)(t1021);
            t1025 = (int)(t1024 + (int)16);
            if (t1025 != (int)0) {
                t1026 = (int)(*(int*)((char*)(t1019) + 16));
                *(int*)((char*)(t1025)) = (int)(t1026);
                t1027 = (int)(*(int*)((char*)(t1019) + 20));
                *(int*)((char*)(t1025) + 4) = (int)(t1027);
                *(float*)((char*)(t1025) + 8) = (float)(*(float*)((char*)(t1019) + 24));
                t1028 = (int)(*(int*)((char*)(t1019) + 28));
                t1029 = (int)(t1019 + (int)32);
                *(int*)((char*)(t1025) + 12) = (int)(t1028);
                t1030 = (int)(t1025 + (int)16);
                t1025 = (int)((C_00d01a40_s00d04670*)(t1030))->FUN_00d01a40((unsigned int)(t1029));
            }
            *(int*)((char*)(t1024)) = (int)((int)0);
            *(int*)((char*)(t1024) + 4) = (int)((int)0);
            *(int*)((char*)(t1024) + 8) = (int)(t1020);
            t1033 = (unsigned char)(*(unsigned char*)((char*)(t1019) + 12));
            *(unsigned char*)((char*)(t1024) + 12) = (unsigned char)(t1033);
            *(int*)((char*)(t1020) + 4) = (int)(t1024);
            t1034 = (int)(*(int*)((char*)(t1019)));
            if (t1034 != (int)0) {
                t1035 = (int)(v_l4);
                t1036 = (int)((C_00d04670_s00d04670*)(t1035))->FUN_00d04670((unsigned int)(t1034), (unsigned int)(t1024));
                *(int*)((char*)(t1024)) = (int)(t1036);
            }
            t1019 = (int)(*(int*)((char*)(t1019) + 4));
            t1020 = (int)(t1024);
        } while (t1019 != (int)0);
    }
    t1041 = (int)(t1012);
    return (int)(t1041);
}

// local copies of helpers used by 0x00d05730
__declspec(noinline) Elem20* LowerBound20V_s00d05730(Elem20* first, Elem20* last, const uint32_t& value, uint8_t cmp)
{
    int n = (int)((char*)last - (char*)first) >> 5;
    if (n > 0) {
        uint32_t v = value;
        do {
            int half = n >> 1;
            Elem20* mid = (Elem20*)((char*)first + (half << 5));
            if ((uint32_t)mid->mKey < v) {
                first = (Elem20*)((char*)mid + 0x20);
                n -= half + 1;
            } else {
                n = half;
            }
        } while (n > 0);
    }
    return first;
}

__declspec(noinline) void SwapIdsV_s00d05730(uint32_t* a, uint32_t* b)
{
    switch (SP::GetCurrentGameMode()) {
    case 0x1654c05: {
        uint32_t e = SP::GetPlayerEmpireID();
        if (*a == e && FUN_00ba6650(*a) && FUN_00ba6650(*b)) {
            uint32_t t = *a; *a = *b; *b = t;
        }
        break;
    }
    case 0x1654c02: {
        int e = SP::NounManager()->GetPlayerPoliticalID();
        if (*a == (uint32_t)e) {
            uint32_t t = *a; *a = *b; *b = t;
        }
        break;
    }
    }
}

// @ 0x00d04750
hint_00d04750_s00d0::HintIter hint_00d04750_s00d0::HintTree::DoInsertValue(
    HintIter position, const HintValue& value, HintTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        HintIter itNext(position);
        ++itNext;
        if (HintLess(KeyOf(position.mpNode), value.first) && HintLess(value.first, KeyOf(itNext.mpNode))) {
            if (position.mpNode->mpNodeRight)
                return InsertHere(itNext.mpNode, value, true);
            return DoInsertNode(position.mpNode, value, false);
        }
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    } else {
        if (mnSize && HintLess(KeyOf(mAnchor.mpNodeRight), value.first))
            return InsertHere(mAnchor.mpNodeRight, value, false);
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    }
}

// @ 0x00d04910
char __fastcall FUN_00d04910_s00d0_4910(void* self, uint32_t scratch, uint32_t msg, MsgPayload_s00d0_4910* p)
{
    switch (msg) {
    case 0xf62def:
        if (p->mId != 0x568de14)
            return 1;
        ((cRelationshipManager_s00d0_4910*)((char*)self - 8))->resetState();
        return 1;
    case 0x4b3370f: {
        MsgObject_s00d0_4910* o = p->mpObject;
        ((cRelationshipManager_s00d0_4910*)((char*)self - 8))->handleId(o->mpVtbl->v4c(o));
        return 1;
    }
    case 0x4b33710: {
        MsgObject_s00d0_4910* o = p->mpObject;
        FUN_00b3d2a0_s00d0_4910();
        uint32_t id = o->mpVtbl->v4c(o);
        if (!FUN_00ba6650_s00d0_4910(id)) {
            id = o->mpVtbl->v4c(o);
            ((cRelationshipManager_s00d0_4910*)((char*)self - 8))->handleId(id);
        }
        return 1;
    }
    case 0x4b33711:
        ((cRelationshipManager_s00d0_4910*)((char*)self - 8))->handleId(
            *(uint32_t*)((uint8_t*)p->mpObject + 0x84));
        return 1;
    }
    return 0;
}

// @ 0x00d04a60
void __fastcall FUN_00d04a60(Vec20* v)
{
    Elem20* end = v->mpEnd;
    for (Elem20* p = v->mpBegin; p < end; ++p)
        p->mSub.FUN_00d03b10(p->mField10);
    if (v->mpBegin)
        operator_delete_array(v->mpBegin);
}

struct T_00d02250 { T_00d02250& operator=(const T_00d02250& source); };      // 0x00d02250
namespace worldread_00d04aa0 {
// The nested relation-event map; its nodes are freed in the reader itself.
struct RelationEvents {
    uint32_t mCompare; WorldNodeBase_s00d04750 mAnchor; uint32_t mnSize;
    struct Allocator {} mAllocator;
    RelationEvents() : mAnchor(), mnSize(0) { reset(); }
    __forceinline RelationEvents(const RelationEvents& x) { ForwardCopyTree_00d01a40(this, &x); }      // 0x00d01a40
    __forceinline RelationEvents& operator=(const RelationEvents& x) { *(T_00d02250*)this = *(const T_00d02250*)&x; return *this; }
    ~RelationEvents() { DoNukeSubtree(mAnchor.mpParent); }
    __forceinline void DoNukeSubtree(WorldNodeBase_s00d04750* node)
    {
        while (node) {
            ((::WorldMapStorage*)this)->DoNukeSubtree((::eastl::rbtree_node_base*)node->mpRight);
            WorldNodeBase_s00d04750* const left = node->mpLeft;
            operator delete[](node);
            node = left;
        }
    }
    void reset()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct Relation {
    float mFloat; uint32_t mField; RelationEvents mEvents;
    Relation() : mFloat(g_1478d8c), mField(0) {}
    Relation(const Relation& x) : mFloat(x.mFloat), mField(x.mField), mEvents(x.mEvents) {}
    Relation& operator=(const Relation& x) { mFloat = x.mFloat; mField = x.mField; mEvents = x.mEvents; return *this; }
    __forceinline bool Read(SP::cIObjectDatabaseIStream& stream)
    {
        SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)kVarListDescA, SP::cVarListSerializer::kSignature);
        return serializer.Serialize(stream);
    }
};
struct RelationPair {
    Key8 first; Relation second;
    RelationPair(const Key8& key, const Relation& value) : first(key), second(value) {}
};
static __forceinline void ReadUint32(SP::cIObjectDatabaseIStream& stream, uint32_t* value)
{
    EA::IO::IStream* const input = stream.GetRecord()->GetStream();
    EA::IO::ReadInt32(input, (int*)value, 1, 0);
}
struct RelationMap : SP::RelationTree {
    __forceinline InsertResult Insert(const RelationPair& value)
    {
        return DoInsertValue(*(const SP::RelationKey*)&value.first, SP::RelationUnique());
    }
};
}  // namespace worldread_00d04aa0

// @ 0x00d04aa0
void FUN_00d04aa0(SP::cIObjectDatabaseIStream& stream, WorldTree* tree)
{
    using namespace worldread_00d04aa0;
    ((SP::tRelSub*)tree)->FUN_00d03b10((SP::tRelNode*)tree->mAnchor.mpParent);
    ((RelationEvents*)tree)->reset();

    uint32_t count = 0;
    ReadUint32(stream, &count);
    for (uint32_t i = 0; i < count; i++) {
        Key8 key = { 0, 0 };
        Relation relation;
        ReadUint32(stream, &key.mFirst);
        ReadUint32(stream, &key.mSecond);
        stream.IsGood();
        relation.Read(stream);
        stream.IsGood();

        const SP::RelationTree::InsertResult result = ((RelationMap*)tree)->Insert(RelationPair(key, relation));
        if (!result.mbInserted)
            *(Relation*)&((WorldNode_s00d04750*)result.mpNode)->mWorld = relation;
    }
    stream.IsGood();
}

struct R_s00d05010 {
    static unsigned char g_01478e18[];
    static unsigned char g_01478e3c[];
    static unsigned char g_01478e4c[];
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_01444434[];
// @ 0x00d05010
cSPUILayoutManager_s00d04750* __fastcall FUN_00d05010(cSPUILayoutManager_s00d04750* self)
{
    int objectAddr = (int)self;
    int zero = 0;
    *(int*)((char*)objectAddr + 4) = zero;
    *(volatile int*)((char*)objectAddr + 8) = (int)g_013eb384;
    *(volatile int*)((char*)objectAddr + 12) = (int)g_01444434;
    *(int*)objectAddr = (int)((int)R_s00d05010::g_01478e4c);
    *(int*)((char*)objectAddr + 8) = (int)((int)R_s00d05010::g_01478e3c);
    *(int*)((char*)objectAddr + 12) = (int)((int)R_s00d05010::g_01478e18);
    *(unsigned char*)((char*)objectAddr + 32) = (unsigned char)((unsigned char)zero);
    _ReadWriteBarrier();
    *(float*)((char*)objectAddr + 16) = (float)(float)0;
    *(float*)((char*)objectAddr + 20) = (float)(float)0;
    *(float*)((char*)objectAddr + 24) = (float)(float)0;
    *(float*)((char*)objectAddr + 28) = (float)(float)0;
    *(volatile int*)((char*)objectAddr + 44) = zero;
    *(volatile int*)((char*)objectAddr + 48) = zero;
    *(int*)((char*)objectAddr + 52) = zero;
    *(int*)((char*)objectAddr + 48) = zero;
    *(unsigned char*)((char*)objectAddr + 52) = (unsigned char)((unsigned char)zero);
    *(int*)((char*)objectAddr + 56) = zero;
    _ReadWriteBarrier();
    int listHead = objectAddr + 40;
    *(int*)listHead = listHead;
    *(int*)((char*)objectAddr + 44) = listHead;
    *(int*)((char*)objectAddr + 64) = zero;
    *(int*)((char*)objectAddr + 68) = zero;
    *(int*)((char*)objectAddr + 72) = zero;
    *(int*)((char*)objectAddr + 76) = zero;
    *(int*)((char*)objectAddr + 80) = zero;
    *(int*)((char*)objectAddr + 96) = zero;
    *(int*)((char*)objectAddr + 100) = zero;
    *(int*)((char*)objectAddr + 104) = zero;
    *(int*)((char*)objectAddr + 120) = zero;
    *(int*)((char*)objectAddr + 128) = zero;
    *(int*)((char*)objectAddr + 132) = zero;
    *(int*)((char*)objectAddr + 136) = zero;
    *(int*)((char*)objectAddr + 140) = zero;
    *(int*)((char*)objectAddr + 144) = zero;
    *(int*)((char*)objectAddr + 148) = zero;
    *(int*)((char*)objectAddr + 152) = zero;
    *(int*)((char*)objectAddr + 156) = zero;
    *(int*)((char*)objectAddr + 160) = zero;
    *(int*)((char*)objectAddr + 164) = zero;
    *(int*)((char*)objectAddr + 180) = zero;
    *(int*)((char*)objectAddr + 184) = zero;
    *(int*)((char*)objectAddr + 188) = zero;
    *(int*)((char*)objectAddr + 204) = zero;
    *(int*)((char*)objectAddr + 208) = zero;
    *(int*)((char*)objectAddr + 212) = zero;
    _ReadWriteBarrier();
    int tailNode = objectAddr + 232;
    *(int*)((char*)tailNode + 4) = zero;
    *(int*)((char*)tailNode + 8) = zero;
    *(int*)((char*)tailNode + 12) = zero;
    *(int*)tailNode = tailNode;
    *(int*)((char*)objectAddr + 236) = tailNode;
    *(int*)((char*)objectAddr + 240) = zero;
    *(unsigned char*)((char*)objectAddr + 244) = (unsigned char)((unsigned char)zero);
    *(int*)((char*)objectAddr + 248) = zero;
    return (cSPUILayoutManager_s00d04750*)objectAddr;
}

// A relationship map (0x00d03b10 frees its nodes).
struct RelationshipMap {
    uint32_t mCompare; eastl::rbtree_node_base mAnchor; uint32_t mnSize;
    struct Allocator {} mAllocator;
    RelationshipMap() : mAnchor(), mnSize(0) {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    RelationshipMap(const RelationshipMap& x);                                   // 0x00d048a0
    ~RelationshipMap() { ((SP::tRelSub*)this)->FUN_00d03b10((SP::tRelNode*)mAnchor.mpNodeParent); }
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00d049d0_s00d05240 { void FUN_00d049d0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00d05240 {
    __forceinline void f_s00d05240() {
        int t1062;
        t1062 = (int)(*(int*)((char*)this));
        if (t1062 != (int)0) {
            operator delete[]((void *)t1062);
        }
    }
};
// @ 0x00d05240
void Vec20::FUN_00d05240(Elem20* pos, Pair* value)
{
    int t1067, t1068;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 32);
            }
        }
        if (t1004 != 0) {
            *(int*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 32))));
            ((RelationshipMap*)(t1004 + 4))->RelationshipMap::RelationshipMap(*(const RelationshipMap*)(t1004 - 28));
        }
        int t1014 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00d04fd0)(pos, (unsigned int)(t1014 + (-32)), t1014);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        ((C_00d049d0_s00d05240*)(((int)((int)pos + 4))))->FUN_00d049d0((unsigned int)(pa8 + 4));
        *(int*)((char*)t1003 + 4) += 32;
        return;
    }
    int t1029 = (t1004 - *(int*)t1003) >> 5;
    if ((unsigned int)t1029 > 0) {
        t1067 = t1029 + t1029;
    } else {
        t1067 = 1;
    }
    if (t1067 != 0) {
        int t1031 = t1067 * 32;
        t1068 = (int)((int(__cdecl*)(...))&FUN_00f473a0)(t1031, g_013f09b4, 0, 0, g_013ebb38, 209);
    } else {
        t1068 = 0;
    }
    int t1038 = *(int*)t1003;
    int t1043 = (int)((int(__cdecl*)(...))&FUN_00d04cd0)(t1038, pos, t1068);
    ((void(__cdecl*)(...))&FUN_00d041d0)(t1038, pos, t1068);
    if (t1043 != 0) {
        *(int*)t1043 = (int)(((int)(*(int*)(char*)value)));
        ((RelationshipMap*)(t1043 + 4))->RelationshipMap::RelationshipMap(*(const RelationshipMap*)((int)value + 4));
    }
    int t1055 = t1043 + 32;
    int t1054 = *(int*)((char*)t1003 + 4);
    int t1069 = (int)((int(__cdecl*)(...))&FUN_00d04cd0)(pos, t1054, t1055);
    ((void(__cdecl*)(...))&FUN_00d041d0)(pos, t1054, t1055);
    ((il2c_m1_00d05240*)t1003)->f_s00d05240();
    *(int*)t1003 = t1068;
    *(int*)((char*)t1003 + 4) = t1069;
    *(int*)((char*)t1003 + 8) = ((t1067 * 32) + t1068);
}

__forceinline void Sub04::FUN_00d048a0(void* src) { ((RelationshipMap*)this)->RelationshipMap::RelationshipMap(*(const RelationshipMap*)src); }

// eastl::vector_map<empire id, its relationships>: a sorted vector of these
struct EmbassyRelationships {
    uint32_t        first;                                                       // +0x00
    RelationshipMap second;                                                      // +0x04
    EmbassyRelationships(const uint32_t& key, const RelationshipMap& map) : first(key), second(map) {}
};
struct EmbassyLess { bool operator()(uint32_t a, uint32_t b) const { return a < b; } };
// the body is here, as in the original template: cl then knows that the search changes nothing
__declspec(noinline) EmbassyRelationships* __cdecl LowerBoundEmbassy(EmbassyRelationships* first, EmbassyRelationships* last, const uint32_t& key, EmbassyLess compare)   // 0x00d01210
{
    int count = (int)(last - first);
    while (count > 0) {
        EmbassyRelationships* middle = first;
        const int half = count >> 1;
        middle += half;
        if (compare(middle->first, key)) {
            first = ++middle;
            count -= half + 1;
        } else
            count = half;
    }
    return first;
}
struct EmbassyVectorMap {
    EmbassyRelationships* mpBegin;
    EmbassyRelationships* mpEnd;
    EmbassyRelationships* mpCapacity;
    int                   mnAllocator[2];
    EmbassyLess           mCompare;                                              // +0x14
    EmbassyRelationships* begin() { return mpBegin; }
    EmbassyRelationships* end() { return mpEnd; }
    EmbassyRelationships* DoInsert(EmbassyRelationships* position, const EmbassyRelationships& value)   // 0x00d05380
    {
        return (EmbassyRelationships*)((Vec20*)this)->FUN_00d05380((Elem20*)position, (Pair*)&value);
    }
    EmbassyRelationships* insert(EmbassyRelationships* position, const EmbassyRelationships& value)
    {
        EmbassyRelationships* it;
        if (position != end() && value.first < position->first)
            it = LowerBoundEmbassy(begin(), position, value.first, mCompare);
        else
            it = LowerBoundEmbassy(position, end(), value.first, mCompare);
        if (it == end() || value.first < it->first)
            it = DoInsert(it, value);
        return it;
    }
    RelationshipMap& operator[](const uint32_t& key);                            // 0x00d055d0
};

// @ 0x00d055d0 ??AEmbassyVectorMap@@QAEAAURelationshipMap@@ABI@Z
__declspec(noinline) RelationshipMap& EmbassyVectorMap::operator[](const uint32_t& key)
{
    EmbassyRelationships* it = LowerBoundEmbassy(begin(), end(), key, mCompare);
    if (it == end() || key < it->first)
        it = insert(it, EmbassyRelationships(key, RelationshipMap()));
    return it->second;
}

// @ 0x00d05730
cWorld* __fastcall FUN_00d05730(void* self, uint32_t scratch, WorldTree* tree,
                                           uint32_t a, uint32_t b)
{
    NormalizePair(&a, &b);

    Key8 key;
    key.mFirst = a;
    key.mSecond = b;
    uint32_t ida = a;
    uint32_t idb = b;

    void* rec = FUN_010212a0_s00d04750();
    if (rec != 0) {
        if (!(FUN_00ba6650_s00d04750(ida) && FUN_00ba6650_s00d04750(idb))) {
            Pair emb;
            emb.mKey = ((PlanetRecV_s00d04750*)rec)->EmbassyId();

            Vec20* vec = (Vec20*)((char*)self + 0x9c);
            Elem20* end = vec->mpEnd;
            Elem20* lo = LowerBound20V_s00d05730(vec->mpBegin, end, emb.mKey, vec->mField14);
            Elem20* hi;
            if (lo == end || emb.mKey < (uint32_t)lo->mKey) hi = lo;
            else hi = (Elem20*)((char*)lo + 0x20);
            Elem20* p = lo != hi ? lo : end;
            if (p != *(Elem20**)((char*)self + 0xa0)) {
                cWorld* w = ((WorldTreeV_s00d04750*)((char*)p + 4))->Get(&key);
                void* t = &(*(EmbassyVectorMap*)vec)[emb.mKey];
                uint32_t left = *(uint32_t*)((char*)t + 8);
                uint32_t* slot = ((IdMapV_s00d04750*)((char*)self + 0xb4))->FindOrInsert(&emb.mKey);
                *slot = left;
                return w;
            }
        }
    }

    cWorld* w = ((WorldTreeV_s00d04750*)((char*)self + 0x24))->Get(&key);
    *(uint32_t*)((char*)self + 0x40) = *(uint32_t*)((char*)self + 0x2c);
    return w;
}

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01478e18[];
extern "C" unsigned char g_01478e3c[];
extern "C" unsigned char g_01478e4c[];
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00d04d10
void __fastcall FUN_00d04d10(cSPUILayoutManager_s00d04750* self)
{
    int t1005 = (int)self + 36;
    *(int*)(char*)self = (int)g_01478e4c;
    *(int*)((char*)self + 8) = (int)g_01478e3c;
    *(int*)((char*)self + 12) = (int)g_01478e18;
    ((SP::tRelSub*)t1005)->FUN_00d03b10((SP::tRelNode *)(((int)(*(int*)((char*)t1005 + 12)))));
    int t1013 = (int)self + 228;
    *(int*)((char*)(((int)(t1005 + 4)))) = (int)(((int)(t1005 + 4)));
    *(int*)((char*)t1005 + 8) = (int)(((int)(t1005 + 4)));
    *(int*)((char*)t1005 + 12) = 0;
    *(unsigned char*)((char*)t1005 + 16) = (unsigned char)(0);
    *(int*)((char*)t1005 + 20) = 0;
    ((::WorldMapStorage*)t1013)->DoNukeSubtree((::eastl::rbtree_node_base*)*(int*)((char*)t1013 + 12));
    int t1018 = *(int*)((char*)self + 204);
    if (t1018 != 0) {
        operator delete[]((void *)t1018);
    }
    int t1022 = *(int*)((char*)self + 180);
    if (t1022 != 0) {
        operator delete[]((void *)t1022);
    }
    FUN_00d04a60((Vec20 *)((((int)((int)self + 156)))));
    int t1030 = *(int*)((char*)self + 136);
    if (t1030 != 0) {
        int t1032 = *(int*)((char*)self + 148);
        int t1033 = *(int*)((char*)self + 144);
        int t1034 = *(int*)((char*)self + 140);
        *(int*)((char*)self + 136) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1030, (EA::Messaging::IHandler *)t1034, (unsigned int const *)t1033, (unsigned int)t1032, (int)((unsigned int)*(int*)((char*)self + 152)));
    }
    int t1038 = *(int*)((char*)self + 96);
    if (t1038 != 0) {
        operator delete[]((void *)t1038);
    }
    int t1042 = *(int*)((char*)self + 72);
    if (t1042 != 0) {
        operator delete[]((void *)t1042);
    }
    ((SP::tRelSub*)t1005)->FUN_00d03b10((SP::tRelNode *)(((int)(*(int*)((char*)t1005 + 12)))));
    *(int*)((char*)self + 12) = (int)g_013eb938;
    *(int*)((char*)self + 8) = (int)g_013eb394;
    *(int*)(char*)self = (int)g_013ef094;
}

// @ 0x00d04e60
int __fastcall AddRef(RefCountHeader* p)
{
  int n = (p - 1)->mCount;
  ++n;
  (p - 1)->mCount = n;
  return n;
}

// @ 0x00d04e90
cWorld* __fastcall FUN_00d04e90(WorldTree* self, uint32_t scratch, const Key8* key)
{
    using namespace worldmap_00d04e90_s00d0;
    WorldMap* map = (WorldMap*)self;
    WorldIter it = map->lower_bound(*key);
    if (it == map->end() || WorldKeyLess(*key, it.mpNode->mKey))
        it = map->insert(it, WorldPair(*key, WorldMapped()));
    return &it.mpNode->mWorld;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00d05140
void Vec20::FUN_00d05140(uint32_t n)
{
    int t1014;
    int t1004 = (int)this;
    if ((unsigned int)n > (unsigned int)((*(int*)((char*)t1004 + 8) - *(int*)t1004) >> 5)) {
        if ((int)n != 0) {
            int t1010 = (int)n * 32;
            int t1011 = (int)((int(__cdecl*)(...))&FUN_00f473a0)(t1010, g_013f09b4, 0, 0, g_013ebb38, 209);
            t1014 = t1011;
        } else {
            t1014 = 0;
        }
        int t1017 = *(int*)((char*)t1004 + 4);
        int t1021 = *(int*)t1004;
        ((void(__cdecl*)(...))&FUN_00d04cd0)(t1021, t1017, t1014);
        ((void(__cdecl*)(...))&FUN_00d041d0)(t1021, t1017, t1014);
        int t1025 = *(int*)t1004;
        if (t1025 != 0) {
            operator delete[]((void *)t1025);
        }
        int t1035 = (((*(int*)((char*)t1004 + 4) - *(int*)t1004) >> 5) * 32) + t1014;
        *(int*)t1004 = t1014;
        *(int*)((char*)t1004 + 4) = t1035;
        *(int*)((char*)t1004 + 8) = (((int)n * 32) + t1014);
    }
}

// @ 0x00d051e0
int Vec20::FUN_00d051e0(void* a1, void* a2)
{  Elem20* end = mpEnd;
  Elem20* e = FUN_00d04f90(a2, end, a1);
  if (e < mpEnd) {
    struct SubStep { Sub04 mSub; void* mField10; uint8_t mPad[0x10]; };
    SubStep* p = (SubStep*)&e->mSub;
    unsigned n = (((unsigned)((char*)mpEnd - (char*)e)) - 1 >> 5) + 1;
    do {
      ((SP::tRelSub*)&p->mSub)->FUN_00d03b10((SP::tRelNode*)p->mField10);
      ++p;
    } while (--n);
  }
  mpEnd -= (Elem20*)a2 - (Elem20*)a1;
  return (int)a1;}

// @ 0x00d05380
Elem20* Vec20::FUN_00d05380(Elem20* pos, Pair* value)
{
  Elem20* end = mpEnd;
  int idx = (int)((char*)pos - (char*)mpBegin) >> 5;
  if (pos == end && end != mpCap) {
    mpEnd = end + 1;
    if (end != 0) {
      end->mKey = value->mKey;
      end->mSub.FUN_00d048a0(value + 1);
      return mpBegin + idx;
    }
  } else {
    FUN_00d05240(pos, value);
  }
  return mpBegin + idx;
}

static __forceinline void ResetTree_s00d0_53e0(WorldTree* tree)
{
    tree->mAnchor.mpRight = &tree->mAnchor;
    tree->mAnchor.mpLeft = &tree->mAnchor;
    tree->mAnchor.mpParent = 0;
    tree->mAnchor.mColor = 0;
    tree->mnSize = 0;
}
static __forceinline void EraseWords_s00d0_53e0(uint32_t*& vectorEnd, uint32_t* first, uint32_t* last)   // eastl::vector::erase
{
    memmove(first, last, (char*)vectorEnd - (char*)last);
    vectorEnd -= last - first;
}

// @ 0x00d053e0
void __fastcall FUN_00d053e0_s00d0_53e0(cSPUILayoutManager_s00d04750* self)
{
    FUN_00d03b10(&self->mWorlds, 0, self->mWorlds.mAnchor.mpParent);
    ResetTree_s00d0_53e0(&self->mWorlds);
    self->mpCurrent = self->mWorlds.mAnchor.mpLeft;

    Vec20& embassies = self->mEmbassies;
    embassies.FUN_00d051e0(embassies.mpBegin, embassies.mpEnd);
    ((void (__thiscall*)(void*, void*, void*))FUN_00d018d0_s00d0_53e0)(&self->mpVecB4, self->mpVecB4, self->mpVecB8);
    FUN_00530c80_s00d0_53e0(&self->mpVecCC, 0, self->mpVecCC, self->mpVecD0);
    EraseWords_s00d0_53e0(self->mpBits4C, self->mpBits48, self->mpBits4C);
    EraseWords_s00d0_53e0(self->mpBits64, self->mpBits60, self->mpBits64);
    self->mp78 = self->mWorlds.mAnchor.mpLeft;

    WorldTree* classTree = (WorldTree*)&self->mClassTree;
    FUN_009a9600(classTree, 0, classTree->mAnchor.mpParent);
    ResetTree_s00d0_53e0(classTree);

    FUN_00d0c930_s00d0_53e0(&gClassTree_s00d0_53e0, 0, gClassTree_s00d0_53e0.mAnchor.mpParent);
    ResetTree_s00d0_53e0((WorldTree*)&gClassTree_s00d0_53e0);
    EraseWords_s00d0_53e0(gRelationshipEvents.mpEnd, gRelationshipEvents.mpBegin, gRelationshipEvents.mpEnd);

    if (self->mHandler != 0) {
        int h = self->mHandler;
        self->mHandler = 0;
        RemoveHandler_s00d0_4d10(h, self->mpHandlerArg0, self->mpHandlerArg1,
                      self->mpHandlerArg2, self->mpHandlerArg3);
    }
    self->mFlag20 = 0;
}

// @ 0x00d05560
int Vec20::FUN_00d05560(Pair* key)
{
  Elem20* end = mpEnd;
  Elem20* p = FUN_00d01210(mpBegin, end, key, mField14);
  if (p == end || key->mKey < p->mKey || p == p + 1)
    p = end;
  if (p != end) {
    if (p + 1 < end)
      FUN_00d04f90(p + 1, end, p);
    mpEnd = mpEnd - 1;
    Elem20* q = mpEnd;
    ((SP::tRelSub*)&q->mSub)->FUN_00d03b10((SP::tRelNode*)q->mField10);
    return 1;
  }
  return 0;
}

// @ 0x00d058a0
bool RelBook::Read(SP::cIObjectDatabaseIStream& stream)
{
    InitGonzagoSubsystem();
    int version;
    EA::IO::IStream* in = stream.GetRecord()->GetStream();
    EA::IO::ReadInt32(in, &version, 1, 0);
    Vec20& embassies = Embassies();
    embassies.FUN_00d051e0(embassies.mpBegin, embassies.mpEnd);
    if (stream.GetGameSerializationVersion() >= 0x1f0000) {
        uint32_t count;
        in = stream.GetRecord()->GetStream();
        EA::IO::ReadInt32(in, (int*)&count, 1, 0);
        embassies.FUN_00d05140(count);
        for (uint32_t i = 0; i < count; ++i) {
            RelationshipMap relationships;
            Pair embassy;
            in = stream.GetRecord()->GetStream();
            EA::IO::ReadInt32(in, (int*)&embassy.mKey, 1, 0);
            FUN_00d04aa0(stream, (WorldTree*)&relationships);
            Sub04* saved = (Sub04*)&((EmbassyVectorMap&)embassies)[embassy.mKey];
            saved->FUN_00d049d0(&relationships);
        }
    }
    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)&gRelationshipsMemberDesc,
                                      SP::cVarListSerializer::kSignature);
    bool ok = serializer.Serialize(stream);
    ((SP::cRelationshipManager_s00d0_3860*)this)->FUN_00d03f60();
    return ok;
}

struct C_00c8ead0 { float Get(); };                                                                // 0x00c8ead0
struct cEmpire; unsigned int __fastcall cEmpireFUN_00c30e80(cEmpire* empire);                      // 0x00c30e80
namespace SP { extern "C" void* GetSpaceRelationshipTuning() throw(...); }                         // 0x010407c0
typedef float (__thiscall *RelationshipPart_00d05a20)(RelBook*, void*, void*);
static __forceinline uint32_t StarEmpire_00d05a20() { return ((C_00885c90*)SP::StarManager())->Get(); }

// @ 0x00d05a20
// How `a` and `b` get on. A remembered value is returned if there is one and `useRemembered` is set; otherwise it is added up from
// their natures, their cities and what has happened between them, and remembered.
float RelBook::CalculateAbsolute(uint32_t a, uint32_t b, int flag)
{
    const bool& useRemembered = *(const bool*)&flag;
    NormalizePair(&a, &b);
    float remembered;
    float total = 0.0f;
    if (a == b)
        return 10.0f;
    RelTree* const tree = A1ab0(a, b);
    RelData* relationship = FindRel(tree, a, b);
    cEmpire_s00d0_07f0* const first = (cEmpire_s00d0_07f0*)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(a);
    cEmpire_s00d0_07f0* const second = (cEmpire_s00d0_07f0*)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(b);
    if (first && second) {
        if (first->mFlag89)
            return GetRel(b, a, flag);
        if (useRemembered && relationship) {
            remembered = relationship->value;
            if (remembered != kFloatMax_01478d8c)
                return remembered;
        }
        total += ((RelationshipPart_00d05a20)&FUN_00d02050)(this, first, second);
        total += ((RelationshipPart_00d05a20)&FUN_00d007f0)(this, first, second);
        total += ((SP::cRelationshipManager_s00d0_3860*)this)->CalculateRelationshipCityProximity(first, second);
        total += ((RelationshipPart_00d05a20)&FUN_00d00b40)(this, first, second);
        total += ((RelCalc_s00d0_0ee0*)this)->A0ee0((Noun*)first, (Noun*)second);
    }
    void* const tribe = ((SP::cGameNounManager*)SP::NounManager())->GetTribeById(a);
    void* const otherTribe = ((SP::cGameNounManager*)SP::NounManager())->GetTribeById(b);
    if (tribe && otherTribe) {
        if (useRemembered && relationship) {
            remembered = relationship->value;
            if (remembered != kFloatMax_01478d8c)
                return remembered;
        }
        if (((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe() == otherTribe)
            total += ((C_00c8ead0*)tribe)->Get();
    }
    if (SP::GetCurrentGameMode() == 0x1654c05) {
        if (useRemembered && relationship) {
            remembered = relationship->value;
            if (remembered != kFloatMax_01478d8c)
                return remembered;
        }
        const uint32_t starEmpire = StarEmpire_00d05a20();
        if (a == starEmpire || b == starEmpire)
            total += *(float*)((char*)SP::GetSpaceRelationshipTuning() + 0x60);
    }
    uint32_t tuningID = 0x4e5855b9;
    if (SP::GetCurrentGameMode() == 0x1654c05) {
        cEmpire* const empire = (cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(a);
        if (empire)
            tuningID = cEmpireFUN_00c30e80(empire);
    }
    const IdVec& events = *GetRelationshipEvents();
    for (const uint32_t* it = events.mpBegin; it != events.mpEnd; ++it) {
        const uint32_t event = *it;
        RelTuningKey key = { tuningID, event };
        total += FindRelScaled(tree, a, b, event, &mTuning[key]);
    }
    if (first && second && *(int*)((char*)first + 0x4b8) > 0 && second->mFlag89)
        total = mLikedThreshold;
    if (SP::GetCurrentGameMode() == 0x1654c05 && (a == SP::GetPlayerEmpireID() || b == SP::GetPlayerEmpireID())
        && a != StarEmpire_00d05a20() && b != StarEmpire_00d05a20()
        && ((cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->IsSoothingSongActive() && total < 0.0f)
        total = 0.0f;
    if (!relationship)
        relationship = ((RelData* (__thiscall*)(RelBook*, RelTree*, uint32_t, uint32_t))&FUN_00d05730)(this, tree, a, b);
    relationship->value = total;
    return total;
}

struct EntryIter { RBNode* mpNode; };
struct EntryMap { EntryIter Find(const uint32_t& key); };                       // 0x00e5c780
struct FloatMap { float* Find(const uint32_t& key); };                          // 0x00c8c550
struct HoleSet_s008d_a140 { void Erase(void** next, void* node); };             // 0x008dae70
struct RecordedEventNode { RBNode mNode; uint32_t mEvent; float mValue; };
struct RecordedEventIterator {
    RecordedEventNode* mpNode;
    RecordedEventIterator() {}
    explicit RecordedEventIterator(RecordedEventNode* node) : mpNode(node) {}
    RecordedEventIterator(const RecordedEventIterator& x) : mpNode(x.mpNode) {}
};
// The events two parties remember, an eastl::map<uint32_t, float>. The linker folded its members with other maps'.
struct RecordedEventMap {
    uint32_t mCompare;
    RBNode mAnchor;

    RecordedEventNode* end() { return (RecordedEventNode*)&mAnchor; }
    __forceinline void find(RecordedEventIterator* found, const uint32_t& event)
    {
        typedef void (RecordedEventMap::*Fn)(RecordedEventIterator*, const uint32_t&);
        (this->*(Fn)&EntryMap::Find)(found, event);
    }
    __forceinline float& operator[](const uint32_t& event) { return *((FloatMap*)this)->Find(event); }
    __forceinline void erase(RecordedEventIterator position)
    {
        typedef RecordedEventIterator (RecordedEventMap::*Fn)(RecordedEventIterator);
        (this->*(Fn)&HoleSet_s008d_a140::Erase)(position);
    }
};
struct cSpaceTuning { float FUN_01040820(float relationship); };                // 0x01040820
namespace SP { extern "C" void* TribeMissionManager(); }                        // 0x00cd3440
struct TribeMissionManagerView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void OnRelationshipChanged(uint32_t tribe);                         // +0x28
};

// @ 0x00d05d90
// Remembers what `event` did to how `a` and `b` get on, and returns by how much it changed.
float RelBook::RecordEventInTree(RelTree* tree, uint32_t a, uint32_t b, SP::eRelationshipEvents event, float value)
{
    if (value == 0.0f)
        return 0.0f;
    RelData* relationship = FindRel(tree, a, b);
    if (!relationship)
        relationship = ((RelData* (__thiscall*)(RelBook*, RelTree*, uint32_t, uint32_t))&FUN_00d05730)(this, tree, a, b);

    uint32_t species = 0x4e5855b9;
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        cEmpire* const empire = (cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(a);
        if (empire)
            species = cEmpireFUN_00c30e80(empire);
    }
    RelTuningKey key = { species, event };
    Tuning* const tuning = &mTuning[key];
    if (SP::GetCurrentGameMode() == SP::kTribeMode) {
        relationship->value = kFloatMax_01478d8c;
        ((TribeMissionManagerView*)SP::TribeMissionManager())->OnRelationshipChanged(a);
    }

    const float before = FindRelScaled(tree, a, b, event, tuning);
    RecordedEventNode* node;
    {
        RecordedEventIterator found;
        relationship->Events().find(&found, event);
        node = found.mpNode;
        _ReadWriteBarrier();   // retail keeps the found node in one register from here on
    }
    if (node == relationship->Events().end()) {
        relationship->Events()[event] = value;
    } else {
        float& stored = node->mValue;
        const float remembered = stored + value;
        stored = remembered;
        if (fabsf(remembered) < 0.01f)
            relationship->Events().erase(RecordedEventIterator(node));
    }
    const float after = FindRelScaled(tree, a, b, event, tuning);

    if (SP::GetCurrentGameMode() == SP::kSpaceMode && a != b && b == SP::GetPlayerEmpireID()
        && ((FeedbackMgr*)SP::NounManager())->ClassifyById(a) == 5
        && ((cSpaceTuning*)SP::GetSpaceRelationshipTuning())->FUN_01040820(after) >= 1.0f)
        ((IMessageServer*)SP::MessageServer())->Post(0x5fa2448, 0, 0);

    switch (event) {
    case SP::kRECompliment:
    case SP::kREGift:
    case SP::kREBuyCityOver:
    case SP::kREJoinedAlliance:
    case SP::kREInsult:
    case SP::kREBuyCityUnder:
    case SP::kREDemandRejected:
    case SP::kREDeclaredWar:
    case SP::kREBrokeDeal: {
        void* const first = ((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(a);
        void* const second = ((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(b);
        if (first && second)
            CalculateAbsolute(a, b, false);
        break;
    }
    }
    if (SP::GetCurrentGameMode() == SP::kTribeMode)
        CalculateAbsolute(a, b, false);
    return after - before;
}

// @ 0x00d06240
float SP::cRelationshipManager::RecordEvent(unsigned int event, unsigned int a2, SP::eRelationshipEvents a3, float a4)
{
    RelBook* book = reinterpret_cast<RelBook*>(this);
    return book->RecordEventInTree(book->A1ab0(event, a2), event, a2, a3, a4);
}

typedef eastl::map<uint32_t, float> RelEventMap;

// RelBook::FindRel and FindRelFeedback, which 0x00d06030 has inline.
static __forceinline RelData* FindRelInline(RelTree* tree, uint32_t a, uint32_t b)
{
    RelData* data = 0;
    OrderPair(a, b);
    uint32_t key[2] = { a, b };
    RBNode* node;
    tree->find(&node, key);
    if (node != &tree->anchor)
        data = &((RelNode_s00d0_12a0*)node)->v.data;
    return data;
}

static __forceinline RelEventMap::iterator FindEventInline(RelEventMap& events, uint32_t event)
{
    eastl::rbtree_node_base* node = events.mAnchor.mpNodeParent;
    eastl::rbtree_node_base* found = &events.mAnchor;
    while (node) {
        if (!(((RelEventMap::node_type*)node)->mValue.first < event)) {
            found = node;
            node = node->mpNodeLeft;
        } else {
            node = node->mpNodeRight;
        }
    }
    if (found != &events.mAnchor && !(event < ((RelEventMap::node_type*)found)->mValue.first))
        return RelEventMap::iterator(found);
    return events.end();
}

static __forceinline float FindRelFeedbackInline(RelTree* tree, uint32_t a, uint32_t b, uint32_t event)
{
    RelData* data = FindRelInline(tree, a, b);
    if (data) {
        RelEventMap& events = *(RelEventMap*)data->pad;
        RelEventMap::iterator found = FindEventInline(events, event);
        if ((RBNode*)found.mpNode != (RBNode*)&data->pad[1])  // the tree anchor, the end of the map
            return found->second;
    }
    return 0.0f;
}

extern unsigned int __fastcall cEmpireFUN_00c30e80(::cEmpire* self);  // 0x00c30e80

// How much of an event the tuning of the empire with this id forgets per decay step.
__forceinline float RelBook::GetEventDecay(uint32_t id, uint32_t event)
{
    uint32_t species = 0x4e5855b9;
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        SP::cEmpire* empire = (SP::cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(id);
        if (empire)
            species = cEmpireFUN_00c30e80((::cEmpire*)empire);
    }
    RelTuningKey key = { species, event };
    return mTuning[key].decay;
}

// @ 0x00d06030
void RelBook::DecayRelationship(RelTree* tree, uint32_t a, uint32_t b)
{
    const IdVec& events = *GetRelationshipEvents();
    for (uint32_t* it = events.mpBegin; it != events.mpEnd; ++it) {
        uint32_t event = *it;
        float value = FindRelFeedbackInline(tree, a, b, event);
        if (value != 0.0f) {
            float decay = GetEventDecay(a, event);
            if (decay != 0.0f) {
                if (value > 0.0f) {
                    if (value > -decay)
                        RecordEventInTree(tree, a, b, (SP::eRelationshipEvents)event, decay);
                    else
                        RecordEventInTree(tree, a, b, (SP::eRelationshipEvents)event, -value);
                } else if (value < 0.0f) {
                    if (value < decay)
                        RecordEventInTree(tree, a, b, (SP::eRelationshipEvents)event, -decay);
                    else
                        RecordEventInTree(tree, a, b, (SP::eRelationshipEvents)event, -value);
                }
            }
        }
    }
}

// @ 0x00d06270
float SP::cRelationshipManager::RecordFoughtEnemyEvent(unsigned int id, unsigned int enemyId,
                                                       SP::eRelationshipEvents event, float value)
{
    RelBook* book = reinterpret_cast<RelBook*>(this);
    if (value > 0.0f) {
        SP::cCivilization* player = SP::NounManager()->GetPlayerCivilization();
        if (player != 0) {
            if (player->GetPoliticalID() == enemyId) {
                // Civilizations that hate id and do not hate the player count the attack on the player, too.
                eastl::vector<SP::cCivilization*>& civs = *((::cGameNounManager*)SP::NounManager())->GetCivilizationList();
                int count = (int)civs.size();
                for (int i = 0; i < count; ++i) {
                    SP::cCivilization* civ = civs[i];
                    if (civ->GetPoliticalID() != id && civ->GetPoliticalID() != enemyId &&
                        book->GetRelLevel(civ->GetPoliticalID(), id, 1) <= 0) {
                        uint32_t civId = civ->GetPoliticalID();
                        if (book->GetRelLevel(civId, enemyId, 1) > 1)
                            RecordEvent(civ->GetPoliticalID(), enemyId, SP::kREFoughtEnemy, value);
                    }
                }
                float fought = book->FindRelFeedback(book->A1ab0(id, enemyId), id, enemyId, SP::kREFoughtEnemy);
                if (fought > 0.0f) {
                    float forgiven = value;
                    if (forgiven > fought)
                        forgiven = fought;
                    book->RecordEventInTree(book->A1ab0(id, enemyId), id, enemyId, SP::kREFoughtEnemy, -forgiven);
                }
            }
        }
    }
    return book->RecordEventInTree(book->A1ab0(id, enemyId), id, enemyId, event, value);
}

// @ 0x00d06400
namespace SP {
void __thiscall cRelationshipManager_s00d0_58a0::FUN_00d06400()
{
    RelBook* book = (RelBook*)this;
    eastl::vector_set<uint32_t>& pending = book->mEmpiresToDecay;
    if (pending.mpBegin == pending.mpEnd)
        return;
    for (; book->mEmpireDecayIter != &book->mEmpty.anchor; book->mEmpireDecayIter = RBTreeIncrement(book->mEmpireDecayIter)) {
        RelNode_s00d0_12a0* node = (RelNode_s00d0_12a0*)book->mEmpireDecayIter;
        uint32_t id = node->v.k0;
        if (eastl::find_sorted(pending.mpBegin, pending.mpEnd, id, pending.mCompare) != pending.mpEnd)
            book->DecayRelationship(&book->mEmpty, id, node->v.k1);
    }
    uint32_t* first = pending.mpBegin;
    uint32_t* last = pending.mpEnd;
    MemCopyThunk(first, last, (unsigned)((char*)pending.mpEnd - (char*)last));
    pending.mpEnd -= last - first;
    book->mEmpireDecayIter = book->mEmpty.anchor.left;
}
}

// @ 0x00d064b0
namespace SP {
struct cRelPair {
    uint32_t mFirst;    // +0x10
    uint32_t mSecond;   // +0x14
};
struct Node0 {
    RBNode mNode;       // +0x00
    cRelPair mKey;      // +0x10
};
struct TreeRoot {
    uint32_t mAllocator;
    RBNode mAnchor;     // +0x04
};
struct cTerrainSphere2 {

};
struct cTerrainEditor2 { };

void __thiscall cRelationshipManager_s00d0_58a0::FUN_00d064b0(void* p, uint32_t a1, uint32_t a2, float a3)
{
    cTerrainEditor2* nounManager = (cTerrainEditor2*)SP::NounManager();
    cTerrainSphere2* terrainSphere = ((cTerrainSphere2*)((SP::cTerrainEditor*)nounManager)->GetCurrentTerrainSphere());
    uint32_t player = SP::GetPlayerEmpireID();
    TreeRoot* root = (TreeRoot*)p;
    Node0* node = (Node0*)root->mAnchor.left;
    p = &root->mAnchor;
    if (node == p)
        return;
    do {
        if (node->mKey.mFirst == a1 && FUN_00ba6650(node->mKey.mSecond)) {
            if (a1 != player || ((SP::cPlayer_s00c7_b120*)terrainSphere)->GetWarFlag20(node->mKey.mSecond)) {
                RecordEvent((uint32_t)((RelBook*)this)->A1ab0(a1, node->mKey.mSecond),
                            a1, node->mKey.mSecond, a2, a3);
            }
        } else if (node->mKey.mSecond == a1 && FUN_00ba6650(node->mKey.mFirst)) {
            if (a1 != player || ((SP::cPlayer_s00c7_b120*)terrainSphere)->GetWarFlag20(node->mKey.mFirst)) {
                RecordEvent((uint32_t)((RelBook*)this)->A1ab0(node->mKey.mFirst, a1),
                            node->mKey.mFirst, a1, a2, a3);
            }
        }
        node = (Node0*)RBTreeIncrement((RBNode*)node);
    } while (node != p);
}
}  // namespace SP

// @ 0x00d065a0
namespace SP {
void __thiscall cRelationshipManager_s00d0_58a0::FUN_00d065a0()
{
}
}  // namespace SP

// How long a pass over all relationships takes in each game mode, in milliseconds.
extern uint32_t gSpaceDecayPassMS;  // 0x0169cc68
extern uint32_t gCivDecayPassMS;    // 0x0169cc6c
extern uint32_t gTribeDecayPassMS;  // 0x0169cc70

typedef eastl::set<uint32_t> EmpireIdSet;

// The set's lookup, out of line in retail (one folded copy, 0x00e5c780). Its body has to be visible: cl then knows that a
// lookup neither keeps nor changes the id it is given, and UpdateDecay keeps the ids in registers across it.
namespace eastl {
template <>
inline EmpireIdSet::iterator
rbtree<uint32_t, uint32_t, less<uint32_t>, allocator, use_self<uint32_t>, false, true>::find(const uint32_t& key)
{
    node_type* current = static_cast<node_type*>(mAnchor.mpNodeParent);
    node_type* rangeEnd = static_cast<node_type*>(&mAnchor);
    while (current) {
        if (!mCompare(current->mValue, key)) {
            rangeEnd = current;
            current = static_cast<node_type*>(current->mpNodeLeft);
        } else {
            current = static_cast<node_type*>(current->mpNodeRight);
        }
    }
    if (rangeEnd != &mAnchor && !mCompare(key, rangeEnd->mValue))
        return iterator(rangeEnd);
    return end();
}
}  // namespace eastl

struct RelSpaceData {               // cCachedEventData of SPCachedEventData.cpp
    char pad00[0xe4];
    EmpireIdSet mInactivePlayers;   // +0xe4 ids of the empires of inactive players
};
struct RelSpaceGame {
    char pad00[0x30];
    RelSpaceData* mData;            // +0x30
};
extern "C" void* SpaceGameGet() throw(...);                              // 0x01002bd0



static __forceinline bool IsNotPlayerEmpire(uint32_t id) { return !FUN_00ba6650(id); }

static __forceinline bool InvolvesPlayer(uint32_t a, uint32_t b)
{
    uint32_t player = SP::GetPlayerEmpireID();
    return a == player || b == player;
}

static __forceinline bool AreBothActive(const uint32_t& a, const uint32_t& b)
{
    EmpireIdSet& inactive = ((RelSpaceGame*)SpaceGameGet())->mData->mInactivePlayers;
    eastl::rbtree_node_base* found = inactive.find(a).mpNode;
    _ReadWriteBarrier();
    return found == inactive.end().mpNode && inactive.find(b) == inactive.end();
}

// @ 0x00d06710
void RelBook::UpdateDecay(RelTree* tree, RBNode** iter, uint32_t* elapsedMS)
{
    if (tree->size == 0)
        return;
    uint32_t passMS = 10000;
    bool inSpace = false;
    switch (SP::GetCurrentGameMode()) {
    case SP::kTribeMode:
        passMS = gTribeDecayPassMS;
        break;
    case SP::kCivMode:
        passMS = gCivDecayPassMS;
        break;
    case SP::kSpaceMode:
        passMS = gSpaceDecayPassMS;
        inSpace = true;
        break;
    }
    float stepMS = (float)passMS / (float)tree->size;
    int steps = SseFloorToInt((float)*elapsedMS / stepMS);
    if (steps > 0) {
        *elapsedMS -= (uint32_t)X87RoundToInt64((float)steps * stepMS);
        for (int i = 0; i < steps; ++i) {
            uint32_t a = ((RelNode_s00d0_12a0*)*iter)->v.k0;
            uint32_t b = ((RelNode_s00d0_12a0*)*iter)->v.k1;
            bool decays = true;
            if (inSpace) {
                decays = IsNotPlayerEmpire(a);
                if (decays)
                    decays = InvolvesPlayer(a, b) && AreBothActive(a, b);
            }
            if (decays)
                DecayRelationship(tree, a, b);
            *iter = RBTreeIncrement(*iter);
            if (*iter == &tree->anchor)
                *iter = tree->anchor.left;
        }
    }
}

// @ 0x00d068c0
namespace SP {
void __thiscall cRelationshipManager_s00d0_58a0::FUN_00d068c0(uint32_t a1, uint32_t a2, float a3)
{
    FUN_00d064b0((char*)this + 0x24, a1, a2, a3);
    char* p = *(char**)((char*)this + 0x9c);
    char* pEnd = *(char**)((char*)this + 0xa0);
    for (; p != pEnd; p += 0x20)
        FUN_00d064b0(p + 4, a1, a2, a3);
}
}  // namespace SP

// @ 0x00d06920
struct PlAllyNoun {
};
struct PlStarMgr {
};
void SP::cRelationshipManager::StartAlliance(SP::cEmpire * allianceId, SP::cEmpire * pOther)
{
    SP::cEmpire* player = SP::GetPlayerEmpire();
    if (!pOther)
        pOther = player;
    SP::cEmpire* civB = allianceId;
    StartPeace(civB, pOther);

    ::cRelationshipManager* manager = (::cRelationshipManager*)this;
    uint32_t idB = civB->mPoliticalID;
    uint32_t idA = pOther->mPoliticalID;
    ::cRelObj32* relationship = (::cRelObj32*)((RelBook*)manager)->FindRel(((RelBook*)manager)->A1ab0(idB, idA), idB, idA);
    if (relationship)
        relationship->f04 |= 2;
    if (pOther != player) {
        relationship = (::cRelObj32*)((RelBook*)manager)->FindRel(((RelBook*)manager)->A1ab0(idA, idB), idA, idB);
        if (relationship)
            relationship->f04 |= 2;
    }
    ((SP::cEmpire_s00c3_3ab0*)civB)->AddAlly_34680(pOther);
    ((SP::cEmpire_s00c3_3ab0*)pOther)->AddAlly_34680(civB);
    if (pOther == player) {
        BehaviorMsg msg;
        msg.arg = 0;
        msg.vptr = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&msg.refCount, 0);
        msg.vptr = vtbl_SlotMessage;
        msg.mask = 0;
        msg.slot0 = (uint32_t)civB;
        msg.slot1 = (uint32_t)pOther;
        ((IMessageServer*)EA::Messaging::GetServer())->Post(0x4445d43, &msg, 0);
        ((SlotMessage*)&msg)->Destruct();
    }
    ((Noun_s00c3_1c50*)civB)->Finish();
    ((Noun_s00c3_1c50*)pOther)->Finish();
    uint32_t idHome = civB->mPoliticalID;
    if ((int)idHome == ((C_00885c90*)SP::StarManager())->Get()) {
        ((cRelationshipManager_s00d0_58a0*)this)->FUN_00d068c0(player->mPoliticalID, 0x68b2938, 1.0f);
    }
}

static inline void SwapPointers(uint32_t*& a, uint32_t*& b)
{
    uint32_t* t = a;
    a = b;
    b = t;
}

struct RelIterMap { __forceinline RBNode*& operator[](const uint32_t& key) { return *(RBNode**)((SP::WarFlagMap*)this)->operator[](&key); } };  // 0x00f41aa0
struct RelElapsedMap { uint32_t& operator[](const uint32_t& key); };    // 0x00564a10

// @ 0x00d06a50
void RelBook::UpdateEventDecay(unsigned int elapsedMS)
{
    mDecayElapsedMS += elapsedMS;
    UpdateDecay(&mEmpty, &mDecayIter, &mDecayElapsedMS);

    ActivePlanet_s00d0_1ab0* planet = GetActivePlanetRecord_s00d0_1ab0();
    if (planet) {
        uint32_t key = planet->FindEmbassy();
        uint32_t embassy = key;
        RecItem* last = mEnd;
        RecItem* lower = (RecItem*)LowerBound32_s00d0_1ab0((int*)mBegin, (int*)last, embassy, mFlag);
        RecItem* upper = lower;
        if (lower != last && !(key < lower->key))
            ++upper;
        RecItem* it = (lower != upper) ? lower : last;
        if (it != mEnd) {
            uint32_t& elapsed = (*(RelElapsedMap*)&mEmbassyDecayElapsedMS)[embassy];
            elapsed += mDecayElapsedMS;
            UpdateDecay(&it->tree, &(*(RelIterMap*)&mEmbassyDecayIters)[embassy], &elapsed);
        }
    }

    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        if (mEmpiresToDecay.empty() && !mEmpiresToDecayPending.empty()) {
            SwapPointers(mEmpiresToDecay.mpBegin, mEmpiresToDecayPending.mpBegin);
            SwapPointers(mEmpiresToDecay.mpEnd, mEmpiresToDecayPending.mpEnd);
            SwapPointers(mEmpiresToDecay.mpCapacity, mEmpiresToDecayPending.mpCapacity);
            mEmpireDecayIter = mEmpty.anchor.left;
        }
        if (!mEmpiresToDecay.empty()) {
            int visited = 0;
            int decayed = 0;
            bool done = false;
            while (!done && visited < 100 && decayed < 10) {
                RelNode_s00d0_12a0* node = (RelNode_s00d0_12a0*)mEmpireDecayIter;
                uint32_t id = node->v.k0;
                if (eastl::find_sorted(mEmpiresToDecay.mpBegin, mEmpiresToDecay.mpEnd, id, mEmpiresToDecay.mCompare) !=
                    mEmpiresToDecay.mpEnd) {
                    DecayRelationship(&mEmpty, id, node->v.k1);
                    ++decayed;
                }
                mEmpireDecayIter = RBTreeIncrement(mEmpireDecayIter);
                if (mEmpireDecayIter == &mEmpty.anchor)
                    done = true;
                ++visited;
            }
            if (done) {
                uint32_t* first = mEmpiresToDecay.mpBegin;
                uint32_t* last = mEmpiresToDecay.mpEnd;
                MemCopyThunk(first, last, (unsigned)((char*)mEmpiresToDecay.mpEnd - (char*)last));
                mEmpiresToDecay.mpEnd -= last - first;
                _ReadWriteBarrier();
                mEmpireDecayIter = mEmpty.anchor.left;
            }
        }
    }
}

// @ 0x00d06c30
void RelBook::PreUpdateTick(unsigned int timeMS, unsigned int elapsedMS)
{
    (void)timeMS;
    UpdateEventDecay(elapsedMS);
}

// @ 0x013621a0
void FUN_013621a0()
{
    gRelationshipsMemberDesc = T("mRelationships", 0x56920bau, 0x24, (void (__cdecl*)())&Info_AddOffset, (void (__cdecl*)())&FUN_00d04aa0, (void (__cdecl*)())&WriteVarMap, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, (void (__cdecl*)())&FUN_00d00c00, (void (__cdecl*)())&ContainerWriter::WriteTree<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::AlignedRecord<8> > > >);
    gEmpiresToDecayPendingMemberDesc = T("mEmpiresToDecayPending", 0x6538767u, 0x60, (void (__cdecl*)())&Info_AddOffset, (void (__cdecl*)())&ReadIdVector, (void (__cdecl*)())&WriteU32Vector, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::Uint32Type> > >);
}

// @ 0x00d038a0
bool RelBook::GetFlag8(uint32_t a, uint32_t b)
{
    RelData* data = FindRel(A1ab0(a, b), a, b);
    if (data) {
        bool enabled = (data->flags & 8) != 0;
        return enabled;
    }
    return false;
}

struct RelationshipPlanet {
};
__forceinline RelationshipPlanet* GetRelationshipPlanet() { return (RelationshipPlanet*)SP::GetActivePlanetRecord(); }  // 0x010212a0
struct RelationshipSnapshot {
    unsigned int reserved[2];
    unsigned int count;
    void Assign(const RelationshipSnapshot* source); // 0x00d049d0
};
struct RelationshipSnapshotVector {
    __forceinline RelationshipSnapshot* Index(const unsigned int* key) { return (RelationshipSnapshot*)&(*(EmbassyVectorMap*)this)[*key]; }  // 0x00d055d0
};
struct RelationshipCountMap {
    __forceinline unsigned int* Insert(const unsigned int* key) { return ((SP::WarFlagMap*)this)->operator[](key); }  // 0x00f41aa0
};
struct RelationshipSnapshotManager {
    char pad[0x24];
    RelationshipSnapshot current;
    char pad2[0x9c - 0x24 - sizeof(RelationshipSnapshot)];
    RelationshipSnapshotVector snapshots;
    void Capture(const RelationshipSnapshotManager* source);
};

// @ 0x00d056c0
void RelationshipSnapshotManager::Capture(const RelationshipSnapshotManager* source)
{
    unsigned int key = ((unsigned int)((::cStarRecordRef_s00ce_6950*)GetRelationshipPlanet())->GetCommContext());
    ((Vec20*)&snapshots)->FUN_00d05560((Pair*)&key);
    RelationshipSnapshot* destination = snapshots.Index(&key);
    destination->Assign(&source->current);
    unsigned int count = snapshots.Index(&key)->count;
    *reinterpret_cast<RelationshipCountMap*>(reinterpret_cast<char*>(this) + 0xb4)->Insert(&key) = count;
}

struct RelationshipFeedbackTree {
    unsigned int allocator;
    void* first;
    void* last;
    void* root;
    unsigned char color;
    char pad[3];
    unsigned int size;
};

// @ 0x00d05830
void RelBook::ClearEvents(uint32_t a, uint32_t b)
{
    NormalizePair(&a, &b);
    uint32_t second = b;
    uint32_t first = a;
    RelTree* tree = A1ab0(first, second);
    RelData* data = FindRel(tree, first, second);
    if (!data) data = InsertRel(tree, first, second);
    RelationshipFeedbackTree* feedback = reinterpret_cast<RelationshipFeedbackTree*>(reinterpret_cast<char*>(data) + 8);
    ((WorldMapStorage*)feedback)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)feedback->root));
    feedback->last = &feedback->first;
    feedback->first = &feedback->first;
    _ReadWriteBarrier();
    feedback->root = 0;
    feedback->color = 0;
    feedback->size = 0;
}

struct RelationshipFeedbackNode {
    RBNode links;
    uint32_t key;
    float value;
};
struct RelationshipFeedbackLookup {
    void find(RelationshipFeedbackNode** result, const uint32_t* key); // 0x00e5c780
};

// @ 0x00d01470
float RelBook::FindRelFeedback(RelTree* tree, uint32_t a, uint32_t b, uint32_t key)
{
    float result = 0.0f;
    RelData* data = FindRel(tree, a, b);
    if (data) {
        uint32_t event = key;
        RelationshipFeedbackNode* found;
        reinterpret_cast<RelationshipFeedbackLookup*>(reinterpret_cast<char*>(data) + 8)->find(&found, &event);
        if (reinterpret_cast<char*>(found) != reinterpret_cast<char*>(data) + 12) result = found->value;
        else result = 0.0f;
    }
    return result;
}

// num / den, or 2 when den is (nearly) zero
static __forceinline float PowerRatio_s00d015d0(float num, float den)
{
    float ratio = 2.0f;
    if (den > 1.5258789e-05f)
        ratio = num / den;
    return ratio;
}

// power ratio of the two empires; the sign of asym picks which one is the denominator
static __forceinline float PickRatio_s00d015d0(float asym, float s1, float s2)
{
    if (asym > 0.0f)
        return PowerRatio_s00d015d0(s2, s1);
    return PowerRatio_s00d015d0(s1, s2);
}

float __fastcall FUN_00c31990(void* self, void* dummy);   // 0x00c31990 (SPGonzago/SPEmpire.cpp)

// 1 outside space mode, else 1 + |asym| * (clamped power ratio - 1)
static __forceinline double PowerScale_s00d015d0(uint32_t a, uint32_t b, Tuning* p)
{
    float mult = 1.0f;
    if (p->asym != 0.0f && SP::GetCurrentGameMode() == 0x1654c05) {
        Noun* e1 = (Noun*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(a);
        Noun* e2 = (Noun*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(b);
        if (e1 && e2) {
            float s1 = ((float (__thiscall*)(Noun*))&FUN_00c31990)(e1);
            float s2 = ((float (__thiscall*)(Noun*))&FUN_00c31990)(e2);
            float lo = 0.5f, hi = 2.0f;
            mult = 1.0f + (float)fabs((double)p->asym) * (SseClamp(PickRatio_s00d015d0(p->asym, s1, s2), lo, hi) - 1.0f);
        }
    }
    return mult;
}

// address of a key passed by const reference (binds to a temporary for the length of the call)
static __forceinline const uint32_t* KeyPtr_s00d015d0(const uint32_t& k) { return &k; }
static __forceinline uint32_t CopyKey_s00d015d0(uint32_t k) { return k; }

// scaled relationship feedback strength (tuning-weighted, power-ratio adjusted)
// @ 0x00d015d0
float RelBook::FindRelScaled(RelTree* t, uint32_t a, uint32_t b, uint32_t key, Tuning* p)
{
    RelData* d = FindRel(t, a, b);
    if (d) {
        RelationshipFeedbackNode* it;
        {
            RelationshipFeedbackNode* found;
            reinterpret_cast<RelationshipFeedbackLookup*>(reinterpret_cast<char*>(d) + 8)->find(&found, KeyPtr_s00d015d0(CopyKey_s00d015d0(key)));
            it = found;
        }
        if (reinterpret_cast<char*>(it) != reinterpret_cast<char*>(d) + 12) {
            double mult = PowerScale_s00d015d0(a, b, p);
            return SseClamp((float)(p->base + mult * (it->value * p->scale)), p->lo, p->hi);
        }
    }
    return 0.0f;
}

struct RelationshipEventTree {
    __forceinline void Copy(const RelationshipEventTree* source) { ForwardCopyTree_00d01a40(this, source); }  // 0x00d01a40
};
struct RelationshipNodePayload {
    unsigned int first;
    unsigned int second;
    float value;
    unsigned int flags;
    RelationshipEventTree events;
};

// @ 0x00d03e90
void* RelationshipNodeFactory::Create(const RelationshipNodePayload* value)
{
    char* node = static_cast<char*>(operator new[](0x3c, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1));
    RelationshipNodePayload* payload = reinterpret_cast<RelationshipNodePayload*>(node + 0x10);
    if (payload) {
        payload->first = value->first;
        payload->second = value->second;
        payload->value = value->value;
        payload->flags = value->flags;
        payload->events.Copy(&value->events);
    }
    return node;
}

struct RelationshipInsertionTree {
    unsigned int allocator;
    RBNode anchor;
    unsigned int size;
    Iter Insert(RBNode* parent, const RelationshipNodePayload* value, bool forceLeft);
};

// @ 0x00d03ef0
Iter RelationshipInsertionTree::Insert(RBNode* parent, const RelationshipNodePayload* value, bool forceLeft)
{
    const uint32_t* parentKey = reinterpret_cast<const uint32_t*>(parent + 1);
    uint32_t first;
    int side = !forceLeft && parent != &anchor &&
        (first = value->first, _ReadWriteBarrier(),
         !(parentKey[0] > first || (!(parentKey[0] < first) && value->second < parentKey[1])));
    RBNode* node = static_cast<RBNode*>(reinterpret_cast<RelationshipNodeFactory*>(this)->Create(value));
    RBTreeInsert_009216a0(node, parent, &anchor, side);
    ++size;
    return Iter(node);
}

extern const float kRelationshipMinimum; // 0x01478d5c
extern const float kRelationshipMaximum; // 0x01478d60

// @ 0x00d00a10
float RelBook::GetRel(uint32_t a, uint32_t b, int flag)
{
    float result = CalculateAbsolute(a, b, flag);
    float minimum = kRelationshipMinimum;
    float maximum = kRelationshipMaximum;
    return SseClamp(result, minimum, maximum);
}

// @ 0x00d00a70
int RelBook::GetRelLevel(uint32_t a, uint32_t b, int flag)
{
    float result = SseClamp(CalculateAbsolute(a, b, flag), -10.0f, 10.0f);
    if (result > mDislikedThreshold && result < mLikedThreshold) return 2;
    if (result >= mLikedThreshold && result < mFriendlyThreshold) return 3;
    if (result >= mFriendlyThreshold) return 4;
    if (result <= mDislikedThreshold && result > mHatedThreshold) return 1;
    return 0;
}

// globals this file uses, with the values the game starts with
IdVec gRelationshipEvents;  // 0x0169d410
uint32_t gSpaceDecayPassMS;  // 0x0169cc68
uint32_t gCivDecayPassMS;    // 0x0169cc6c
uint32_t gTribeDecayPassMS;  // 0x0169cc70
