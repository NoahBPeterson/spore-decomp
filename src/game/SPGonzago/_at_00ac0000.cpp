// src/game/SPGonzago/_at_00ac0000.cpp -- migrated from slice(s) s00acc140, s00acb1b0, s00ac9f70, s00ac8d00, s00ac7ab0, s00ac0180, s00abf0b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00ac0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1459c6c[];
extern "C" char g_1459c90[];
extern "C" char g_1459c98[];
extern "C" char g_145a158[];
extern "C" char g_145a164[];
extern "C" char g_145a184[];
extern "C" char g_1566000[];
extern "C" char g_1459bd0[] = "Interaction History:\n";   // ""
extern "C" char g_15661a8[];

#include "EA/IO/StreamAdapter.h"
#include "map_index.h"
#include "write_typed_value.h"
#include "game/types.h"
#include <intrin.h>
#include "SP/cInteraction.h"
#include "SP/cInteractionTarget.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cGameNounManager.h"
#include <string.h>
#include <xmmintrin.h>
#include <math.h>
#include "SP/cInteractionAgent.h"
#include "SP/cVarListSerializer.h"
#include "SP/cDataSerializerGeneric.h"
#include "vector_copy.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "eastl/string.h"
#include "SP/GameMode.h"
#include "SP/LoadSaveHelp.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cGameTimeManager.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
#include "cSPTransform.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cViewer.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cAStarClient.h"
#include "SPGonzago/cGonzagoSubsystem.h"
#include "EA/Messaging/Server.h"
#include "eastl/fixed_vector.h"
namespace SP { EA::Messaging::Server* MessageServer(); }   // 0x0067dcc0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct V_00b93c60 {  // defined in SPGonzago/SmallFunctions.cpp
    V_00b93c60* init(unsigned int, int);  // 0x00b93c60
};
struct S_00a02c30 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int f();  // 0x00a02c30
};
struct cAnimatingCreature_s00a0_4d20 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    int Release();  // 0x00a05270
};
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
    BasicString* append(char const*, char const*);  // 0x00455d60
};
void operator delete[](void*);  // 0x00f47380
struct City_s00d6_0ce0;
struct Deque {  // defined in SPGonzago/SPTribe.cpp
    void FUN_00c92bd0(int**);  // 0x00c92bd0
};
struct Viz_s00d6_0ce0 {  // defined in SPGonzago/SPCityVisualizer.cpp
    void SetCity(City_s00d6_0ce0*);  // 0x00d60f00
};
float* FUN_00f9b050(float*, float*, float*);  // 0x00f9b050
struct CCitizen;
void SeedCitizenTool(CCitizen*);  // 0x00d576d0
struct Rec20;
extern "C" Rec20* FUN_00c50ad0(Rec20*, Rec20*, Rec20*) throw(...);  // 0x00c50ad0
char* FUN_00ac97f0(char*, char*, char*);  // 0x00ac97f0
using SP::cInteractionAgent;
using SP::cInteractionTarget;

// ---- items of slice s00abf0b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct AgentFilterRange;
const uint32_t kFreeSentinel   = 0x3fffffff;
const uint32_t kInUseFlag      = 0x40000000;
const uint32_t kEndFlag        = 0x80000000;
const uint32_t kClearMask      = 0xbfffffff;
const uint32_t kLinkMask       = 0x3fffffff;
const uint32_t kKeepFlag       = 0x7fffffff;
template <typename T>
struct tSlotEntry {
    uint32_t mnFlags;      // +0x00 link / state flags
    T*       mpPayload;    // +0x04
};
template <typename T>
class tSlotVector {
public:
    tSlotEntry<T>** mpDir;          // +0x00 block pointer array
    tSlotEntry<T>** mpDirEnd;       // +0x04
    tSlotEntry<T>** mpCapacity;     // +0x08
    uint32_t        mPad0c;         // +0x0c
    uint32_t        mPad10;         // +0x10
    uint32_t        mnAppendIndex;  // +0x14 index of the last appended entry (biased by 0x7f)
    uint32_t        mnLowWater;     // +0x18 smallest entry index in use
    uint32_t        mnFreeHead;     // +0x1c head of the free list

    void Init()
    {
        mpDir = 0;
        mpDirEnd = 0;
        mpCapacity = 0;
        mnAppendIndex = 0x7f;
        mnLowWater = kFreeSentinel;
        mnFreeHead = kFreeSentinel;
    }
    uint32_t Size() const
    {
        return ((uint32_t)(mpDirEnd - mpDir) << 7) + mnAppendIndex - 0x7f;
    }
    tSlotEntry<T>* At(uint32_t nIndex) const
    {
        return mpDir[nIndex >> 7] + (nIndex & 0x7f);
    }
    void Grow();                    // 0x00abf2b0
    void Destroy(void* pOwner);     // 0x00abec70 (agents) / 0x00abec00 (targets)
    uint32_t Insert(T* const& pObject);
};
template <typename T>
uint32_t tSlotVector<T>::Insert(T* const& pObject)
{
    uint32_t nIndex = mnFreeHead;
    if (nIndex != kFreeSentinel)
    {
        mnFreeHead = At(nIndex)->mnFlags & kLinkMask;
        At(nIndex)->mnFlags &= kKeepFlag;
        At(nIndex)->mpPayload = pObject;
        if (pObject != 0)
            pObject->AddRef();
    }
    else
    {
        T* pData = pObject;
        if (pData != 0)
            pData->AddRef();
        nIndex = Size();
        Grow();
        tSlotEntry<T>* pEndEntry = &mpDirEnd[-1][mnAppendIndex];
        if (pEndEntry != 0)
            pEndEntry->mnFlags = kEndFlag;
        if (nIndex != 0)
            At(nIndex - 1)->mnFlags &= kClearMask;
        At(nIndex)->mnFlags |= kInUseFlag;
        At(nIndex)->mnFlags &= kKeepFlag;
        At(nIndex)->mpPayload = pData;
        if (pData != 0)
            pData->AddRef();
        if (pData != 0)
            pData->Release();
    }
    if (mnLowWater > nIndex)
        mnLowWater = nIndex;
    return nIndex;
}
struct cInteractionAgent;
struct IsAgentActive {
    void* m_pInteraction;   // +0x00
    bool  m_bFlag;          // +0x04

    IsAgentActive(void* pInteraction = 0, bool bFlag = false)
        : m_pInteraction(pInteraction), m_bFlag(bFlag) {}
};
struct SlotIterator {
    tSlotVector<cInteractionAgent>* mpVector;   // +0x00
    uint32_t mnIndex;                           // +0x04

    bool operator!=(const SlotIterator& other) const
    {
        return (uint32_t)mpVector + mnIndex != (uint32_t)other.mpVector + other.mnIndex;
    }
    tSlotEntry<cInteractionAgent>* At(uint32_t nIndex) const
    {
        return mpVector->At(nIndex);
    }
};
struct AgentFilterRange {
    SlotIterator  mBegin;       // +0x00
    SlotIterator  mEnd;         // +0x08
    void*         mpOwner;      // +0x10
    bool          mbOwnerFlag;  // +0x14

    void Init(tSlotVector<cInteractionAgent>* pVector, const IsAgentActive* pFilter); // 0x00abf010
    void Advance();                                                                   // 0x00abeb20
};
struct tAgentInterface {
    virtual void v00();                                         // 0x00
    virtual void v04();                                         // 0x04
    virtual void v08();                                         // 0x08
    virtual void v0c();                                         // 0x0c
    virtual void v10();                                         // 0x10
    virtual void v14();                                         // 0x14
    virtual void v18();                                         // 0x18
    virtual void v1c();                                         // 0x1c
    virtual void* v20();                                        // 0x20
    virtual void v24();                                         // 0x24
    virtual void* v28();                                        // 0x28
    virtual void v2c();                                         // 0x2c
    virtual void v30();                                         // 0x30
    virtual void v34();                                         // 0x34
    virtual int32_t v38();                                      // 0x38
    virtual void v3c(void* pOwner, int32_t nFlags);             // 0x3c
    virtual void v40(void* pOwner);                             // 0x40
    virtual void v44(AgentFilterRange range);                   // 0x44
    virtual void v48();                                         // 0x48
    virtual void v4c(bool bFlag);                               // 0x4c
    virtual void v50();                                         // 0x50
    virtual void v54();                                         // 0x54
    virtual void v58();                                         // 0x58
    virtual void v5c();                                         // 0x5c
    virtual void v60();                                         // 0x60
};
struct tWideStringSlot {                // 16-byte element of the stack name list
    wchar_t* mpBegin;                   // +0x00
    wchar_t* mpEnd;                     // +0x04
    wchar_t* mpCapacity;                // +0x08
    uint32_t mPad0c;                    // +0x0c
};
class cInteraction;
class tBlockVector16 {
public:
    tWideStringSlot** mpDir;            // +0x00
    uint32_t          mnBlockCount;     // +0x04
    tWideStringSlot*  mpBegin;          // +0x08
    tWideStringSlot*  mpFirstBlock;     // +0x0c
    tWideStringSlot*  mpFirstBlockEnd;  // +0x10
    tWideStringSlot** mpFirstBlockSlot; // +0x14
    tWideStringSlot*  mpEnd;            // +0x18
    tWideStringSlot*  mpLastBlock;      // +0x1c
    tWideStringSlot*  mpLastBlockEnd;   // +0x20
    tWideStringSlot** mpLastBlockSlot;  // +0x24

    tBlockVector16(uint32_t nCount)
        : mpDir(0), mnBlockCount(0), mpBegin(0), mpFirstBlock(0), mpFirstBlockEnd(0),
          mpFirstBlockSlot(0), mpEnd(0), mpLastBlock(0), mpLastBlockEnd(0), mpLastBlockSlot(0)
    {
        init(nCount);
    }
    void init(uint32_t nCount);         // 0x00abf9e0
    void clear();                       // 0x00abfd40
    void destroy();                     // 0x00abfcb0
};
class tBlockVector4 {
public:
    cInteraction*** mpDir;              // +0x00
    uint32_t        mnBlockCount;       // +0x04
    cInteraction**  mpBegin;            // +0x08
    cInteraction**  mpFirstBlock;       // +0x0c
    cInteraction**  mpFirstBlockEnd;    // +0x10
    cInteraction*** mpFirstBlockSlot;   // +0x14
    cInteraction**  mpEnd;              // +0x18
    cInteraction**  mpLastBlock;        // +0x1c
    cInteraction**  mpLastBlockEnd;     // +0x20
    cInteraction*** mpLastBlockSlot;    // +0x24

    tBlockVector4(uint32_t nCount)
        : mpDir(0), mnBlockCount(0), mpBegin(0), mpFirstBlock(0), mpFirstBlockEnd(0),
          mpFirstBlockSlot(0), mpEnd(0), mpLastBlock(0), mpLastBlockEnd(0), mpLastBlockSlot(0)
    {
        init(nCount);
    }
    void init(uint32_t nCount);         // 0x00ca09f0
    void destroy();                     // 0x00abf900
    void pop_back();                    // 0x00abf980
    int32_t size() const
    {
        return ((int32_t)(mpLastBlockSlot - mpFirstBlockSlot) - 1) * 64
             + (int32_t)(mpEnd - mpLastBlock)
             + (int32_t)(mpFirstBlockEnd - mpBegin);
    }
    cInteraction* back() const
    {
        cInteraction** ppSlot = mpEnd;
        cInteraction** ppLastBlock = mpLastBlock;
        cInteraction*** ppLastSlot = mpLastBlockSlot;
        if (ppSlot == ppLastBlock)
            ppSlot = ppLastSlot[-1] + 64;
        return ppSlot[-1];
    }
};
class cInteractionStack {
public:
    virtual ~cInteractionStack();                               // 0x00
    virtual void v04();                                         // 0x04
    virtual void v08();                                         // 0x08
    virtual void v0c();                                         // 0x0c
    virtual void v10();                                         // 0x10
    virtual void v14();                                         // 0x14
    virtual void v18();                                         // 0x18
    virtual void v1c();                                         // 0x1c
    virtual cInteraction* v20();                                // 0x20
    virtual void v24();                                         // 0x24
    virtual cInteraction* v28();                                // 0x28
    virtual void v2c();                                         // 0x2c
    virtual void v30();                                         // 0x30
    virtual void v34();                                         // 0x34
    virtual int32_t v38();                                      // 0x38
    virtual void v3c();                                         // 0x3c
    virtual void v40(void* pOwner);                             // 0x40
    virtual void v44(AgentFilterRange range);                   // 0x44
    virtual void v48();                                         // 0x48
    virtual void v4c(bool bFlag);                               // 0x4c
    virtual void v50();                                         // 0x50
    virtual void v54();                                         // 0x54
    virtual void v58();                                         // 0x58
    virtual void v5c();                                         // 0x5c
    virtual void v60();                                         // 0x60

    bool  mb04;                     // +0x04
    tBlockVector16 mNames;          // +0x08
    uint32_t mPad30;                // +0x30
    tBlockVector4 mObjects;         // +0x34
    uint32_t mPad5c;                // +0x5c
    uint32_t mPad60;                // +0x60
    bool  mb64;                     // +0x64
    bool  mb65;                     // +0x65

    cInteractionStack();
    void SetFlag(bool bFlag);               // 0x00abfee0
    void SetUnknownFlag();                  // 0x00abf6f0
    void NotifyBehaviorManager();           // 0x00abf710
    void v20Call(void* pA1, void* pA2, void* pA3);  // 0x00abf760
    void v24Call(void* pA1, void* pA2, void* pA3);  // 0x00abf790
    void Forward(void* pObject);            // 0x00abf7c0
    void* GetInner1c();                     // 0x00abf7e0
    void* GetInner1cFrom28();               // 0x00abf800
    bool  HasPositive38();                  // 0x00abf820
    bool  SwapFlag(bool bFlag);             // 0x00abf850
    cInteraction* FindActive();             // 0x00abf890
    cInteraction* GetTop();                 // 0x00abfbb0
    void  AppendTrace(void* pString);       // 0x00abfbe0
    void  NotifyAll();                      // 0x00abfac0
    void  Remove(cInteraction* pInteraction); // 0x00ac00a0
    int32_t Count();                        // 0x00abf860
    bool  Push(cInteraction* pInteraction, int nUnused); // 0x00ac0180
};
struct tRBNode {
    tRBNode* mpNodeRight;   // +0x00
    tRBNode* mpNodeLeft;    // +0x04
    tRBNode* mpNodeParent;  // +0x08
    uint32_t mColor;        // +0x0c
};
struct tVariable {                      // the mapped value: two words, zero for a new key
    uint32_t mState;
    uint32_t mUnk04;
    tVariable() : mState(0), mUnk04(0) {}
};
class tVarMap {                         // eastl::map<unsigned, unsigned>: 0x1c bytes
public:
    uint32_t mPad00;                    // +0x00 (never written by the constructor)
    tRBNode  mAnchor;                   // +0x04 (right +0x04, left +0x08, parent +0x0c, color +0x10)
    uint32_t mnSize;                    // +0x14
    uint8_t  mAllocator;                // +0x18

    void Init()
    {
        mAnchor.mpNodeLeft = 0;
        mAnchor.mpNodeParent = 0;
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void DoNukeSubtree(tRBNode* pNode);                 // 0x009a9600
    tVariable& operator[](const uint32_t& key) { return (*(MapIndex::Map<uint32_t, tVariable>*)this)[key]; }
};
struct tIUnknown {
    virtual ~tIUnknown() {}                                     // 0x00 (vtable 0x013eb938)
    virtual void v04();                                         // 0x04
    virtual void v08();                                         // 0x08
    virtual void v0c();                                         // 0x0c
    virtual void v10();                                         // 0x10
    virtual const char* GetName();                              // 0x14
    virtual void v18();                                         // 0x18
    virtual void* v1c();                                        // 0x1c
    virtual tAgentInterface* v20();                             // 0x20
    virtual void v24();                                         // 0x24
    virtual tAgentInterface* v28();                             // 0x28
    virtual void v2c();                                         // 0x2c
    virtual void v30();                                         // 0x30
    virtual void v34();                                         // 0x34
    virtual int32_t v38();                                      // 0x38
    virtual void v3c();                                         // 0x3c
    virtual void v40(void* pOwner);                             // 0x40
    virtual void v44(AgentFilterRange range);                   // 0x44
    virtual void v48();                                         // 0x48
    virtual void v4c(bool bFlag);                               // 0x4c
    virtual void v50();                                         // 0x50
    virtual void v54();                                         // 0x54
    virtual void v58();                                         // 0x58
    virtual void v5c();                                         // 0x5c
    virtual void v60();                                         // 0x60
};
struct tRefCount {                                              // vtable 0x013ec458
    tRefCount() : mnRefCount(0) {}
    virtual ~tRefCount() {}                                     // 0x00
    virtual void AddRef();                                      // 0x04
    int32_t mnRefCount;                                         // +0x04 (absolute +0x08)
};
class cInteraction : public tIUnknown, public tRefCount {
public:
    tSlotVector<cInteractionTarget> mTargets;   // +0x0c
    tSlotVector<cInteractionAgent>  mAgents;    // +0x2c
    tVarMap        mVarMap;                     // +0x4c
    int32_t        mn68;                        // +0x68
    int32_t        mn6c;                        // +0x6c
    int32_t        mn70;                        // +0x70

    cInteraction();
    virtual ~cInteraction();
    void* GetFirstAgent();                                          // 0x00abf0b0
    AgentFilterRange* FindAgent(AgentFilterRange* pRange, cInteractionAgent* pAgent); // 0x00abf110
    cInteractionAgent* GetAgent();                                  // 0x00abf210
    void  AgentBackFromInterruption(cInteractionAgent* pAgent, int32_t nFlags); // 0x00abf240
    bool  AddAgent(cInteractionAgent* pAgent);                      // 0x00abf640
    bool  AddTarget(cInteractionTarget* pTarget);                   // 0x00abf6a0
};
// ---- items of slice s00abf0b0 end

// ---- items of slice s00ac0180 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "SP/SpeciesManagerTypes.h"
namespace SP {
class cGameNounManager;
cGameNounManager* NounManager();                                           // 0x00b3d300
class cPlanetModel;
cPlanetModel* PlanetModel();                                               // 0x00b3d350
class cSPEditorSpeciesManager;
cSPEditorSpeciesManager* GetSpeciesManagerInstance();                      // 0x00401090
}
typedef unsigned int  u32;
typedef unsigned char u8;
#define VTBL_01459c6c  ((void*)g_1459c6c)
#define VTBL_01459c90  ((void*)g_1459c90)
#define VTBL_01459c98  ((void*)g_1459c98)
#define VBASE_01459be5 ((void*)0x1459be5)   // "Interaction History:\n"
#define VBASE_01459bd0 ((void*)0x1459bd0)
#define G_1459c44   (*(float*)0x1459c44)    // FLT_MAX
#define STR_1459d0c ((const char*)0x1459d0c) // "Simulator/cAnimalCargoInfo"
struct SlotDeque {
    u8   mPad00[0x18];                              // +0x00
    int* mpBegin;                                   // +0x18
    int* mpEnd;                                     // +0x1c
    int* mpCapacity;                                // +0x20
    int* mpBlockBase;                               // +0x24
};
struct EntityArg;
struct InterObj {
    void*     mpVftable;                            // +0x00
    u8        mPad04[0x30];                         // +0x04
    SlotDeque mDeque;                               // +0x34

    bool FUN_00ac0180(EntityArg* arg, int unused);  // 0xac0180
};
struct EntityArg {
    u8  mPad00[0x6c];                               // +0x00
    int mf6c;                                       // +0x6c
};
struct SpeciesProfile {
    u8  mPad000[0x608];                             // +0x000
    int mf608;                                      // +0x608
    int mf60c;                                      // +0x60c
};
struct CargoItem {
    void*           mpVftable;                      // +0x00
    int             mnRefCount;                     // +0x04
    void*           mpHandlerVftable;               // +0x08
    void*           mpSerializableVftable;          // +0x0c
    int             mnItemCount;                    // +0x10
    int             mnItemType;                     // +0x14
    u8              mPad18[0x64];                   // +0x18
    SpeciesProfile* mpSpeciesProfile;               // +0x7c
};
struct tStringAssign_s00ac {
};
struct PtrVec_ac0570 {
    void DoInsertValue(int* pos, int** value);      // 0x00aea5d0
};
class cPropertyList;
class cSpaceInventoryItem {
public:
    cSpaceInventoryItem();                                               // 0x00c87660
    virtual bool Write(void* pStream);                                   // 0x00c87580
    virtual bool Read(void* pStream);                                    // 0x00c879a0
    cSpaceInventoryItem& operator=(const cSpaceInventoryItem& src);      // 0x00c870b0
    void SetPropList(cPropertyList* list);                               // 0x00c877f0
};
struct ThiscallStub {
    __forceinline bool WriteBase(void* stream) { return ((cSpaceInventoryItem*)this)->cSpaceInventoryItem::Write(stream); }   // 0x00c87580
    __forceinline bool ReadBase(void* stream) { return ((cSpaceInventoryItem*)this)->cSpaceInventoryItem::Read(stream); }     // 0x00c879a0
    void Object_Cast(int* entity);                  // 0xac0570
    int  FUN_00ac05d0(int classId);                 // 0xac05d0
    int  FUN_00ac0730(void* a, void* b);            // 0xac0730
    int  FUN_00ac0810(void* a, void* b);            // 0xac0810
    void FUN_00ac0bb0(void** out);                  // 0xac0bb0
    void FUN_00ac0e50(float* out);                  // 0xac0e50
    bool FUN_00ac0f40(void* stream);                // 0xac0f40
    bool FUN_00ac0fd0(void* stream);                // 0xac0fd0
    int* FUN_00ac1060(int arg2, int arg3);          // 0xac1060
    void* FUN_00ac10a0(void* arg1);                 // 0xac10a0
    __forceinline void FUN_00c870b0(void* src) { *(cSpaceInventoryItem*)this = *(const cSpaceInventoryItem*)src; }   // 0xc870b0 operator=
};
struct SlotMap {
};
// ---- items of slice s00ac0180 end

// ---- items of slice s00ac7ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  FUN_00693890(void* a, int b);                            // 0x693890
struct Stream {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
    virtual EA::IO::IStream* s18();            // +0x18
};
struct SerObj {
virtual void a00();
virtual void a04();
virtual void a08();
virtual void a0c();
virtual void a10();
virtual void a14();
virtual void a18();
virtual void a1c();
    virtual Stream* a20();                     // +0x20
};
struct IObj {                                  // +0x00 arg char, +0x18 ret ptr, +0x20 ret int
    virtual char  b00(void* v);
    virtual char  b04(void* v);
    virtual char  b08();
    virtual char  b0c(wchar_t* v);
    virtual void  b10();
    virtual void  b14();
    virtual void* b18();
    virtual void  b1c();
    virtual int   b20();
};
inline void* vs(void* p, int off) { return *(void**)((char*)*(void**)p + off); }
struct CVis {
    char  pad0[0xa4];
    void* mpA4;                 // +0xa4
    char  pad1[0xbc - 0xa8];
    void* mpBC;                 // +0xbc
    char  pad1b[0x12c - 0xc0];
    int   m12c;                 // +0x12c
    char  pad2[0x160 - 0x130];
    int   m160;                 // +0x160
    int*  FUN_00ac84d0(int which);
    void  FUN_00ac86b0(int v);
    void  FUN_00ac8130();
    void  FUN_00ac84f0(IObj* p);
    void  FUN_00ac8cd0(int a, int b);
};
struct RefPtr {
    void* mp;
    RefPtr* assign(void** src);
};
struct CAnim {
    void AddRef();     // 0xa02c30
    __forceinline void Release() { ((cAnimatingCreature_s00a0_4d20*)this)->Release(); }    // 0xa05270
};
// ---- items of slice s00ac7ab0 end

// ---- items of slice s00ac8d00 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* FUN_006bb5d0(void);                                     // 0x6bb5d0
extern unsigned int g_164dc58;
extern float DAT_0167a390;
extern "C" float DAT_01565ce0;
extern float g_DensityMax, g_DensityThresh, g_SpawnTime;
extern unsigned int g_SpawnTries;
extern float g_PlantRadiusBias;
extern float g_RingMin, g_RingMax, g_CullRadiusX, g_CullRadiusZ;
extern int   g_1565d00, gMaxPerTick, g_1565d08;
extern "C" int g_defaultInt;
namespace SP { extern float DAT_015d9c6c; }
struct Vec;
struct Vec3;
struct NearestObjectTag { bool mValue; };
extern "C" void* FUN_00ac9310(Vec* a, const Vec3* b, NearestObjectTag tag); // 0x00ac9310
typedef unsigned char  byte;
static inline void** VT(void* p) { return *(void***)p; }
struct RCObj {                       // refcounted, vtable slot0 AddRef, slot1 Release
    virtual void AddRef();
    virtual void Release();
};
struct NRef {                        // refcounted with *non-virtual* AddRef/Release (direct calls)
};
struct Pair {                        // 0xc-byte element (vtable, byte, refcounted ptr)
    void* mpVtbl;                    // +0x00  (0x145a158)
    byte  mb4;                       // +0x04
    char  pad5[3];
    RCObj* mp8;                      // +0x08
};
struct PairIter {                    // by-value iterator: cl keeps it in its stack home (as NRefIter, 0x00ac95f0)
    Pair* mp;
};
struct CGVis { };
struct CT {
    char  pad0[0x20];
    float* mpSphereBegin;     // +0x20
    float* mpSphereEnd;       // +0x24
    char  pad1[0xa4 - 0x28];
    void* mpA4;               // +0xa4
    char  pad2[0xbc - 0xa8];
    void* mpBC;               // +0xbc
    void  FUN_00ac8d00(int city, int a);
    void  FUN_00ac8d40(int a);
    bool  FUN_00ac8d60(int a);
    bool  FUN_00ac8d80(float* p);
    bool  FUN_00ac8df0(float* p);
    void  FUN_00ac8e90();
};
struct S28 {
    int   a;          // +0x00
    float b;          // +0x04
    float c;          // +0x08
    float d;          // +0x0c
    short e;          // +0x10
    byte  f;          // +0x12
    char  pad13;      // +0x13
    float g;          // +0x14
    int   h;          // +0x18
    int   i;          // +0x1c
    int   j;          // +0x20
    int   k;          // +0x24
    byte  l;          // +0x28
    void assign(const S28* s);
    void* FUN_00ac9200(S28* s);
};
void S28::assign(const S28* s)
{
    a = s->a;
    b = s->b;
    c = s->c;
    d = s->d;
    e = s->e;
    f = s->f;
    g = s->g;
    h = s->h;
    i = s->i;
    j = s->j;
    k = s->k;
    l = s->l;
}
struct RefPtr_s00ac_8d00 {
    RCObj* mp;
    RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00* src);  // 0x00ac8980 (RefPtr::assign)
};
struct S2c { char data[0x2c]; };
struct cLocomotionRequest {
    char data[0x74];
    cLocomotionRequest();
};
extern int   DAT_01565cfc;
// The value of a property of the given type: the shared default when the type does not match.
template <class T, int kTypeId>
static __forceinline const T* GetVariantValue(const EA::Variant* property, const T* defaultValue)
{
    if (property->mTypeId != kTypeId && property->mTypeId != EA::Variant::kTypeVoid)
        return defaultValue;
    if (property->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
        return (const T*)property->mPointer.mpData;
    return property->mTypeId ? (const T*)property : 0;
}
// The property of a tuning list, or defaultValue when the list is null or lacks it.
static __forceinline float GetTuning(const SP::cPropertyList* list, uint32_t propertyID, float defaultValue)
{
    const EA::Variant* property;
    if (list && list->GetProperty(propertyID, &property))
        return *GetVariantValue<float, EA::Variant::kTypeFloat>(property, &SP::DAT_015d9c6c);
    return defaultValue;
}
static __forceinline int GetTuning(const SP::cPropertyList* list, uint32_t propertyID, int defaultValue)
{
    const EA::Variant* property;
    if (list && list->GetProperty(propertyID, &property))
        return *GetVariantValue<int, EA::Variant::kTypeInt32>(property, &g_defaultInt);
    return defaultValue;
}
static __forceinline uint32_t GetTuning(const SP::cPropertyList* list, uint32_t propertyID, uint32_t defaultValue)
{
    const EA::Variant* property;
    if (list && list->GetProperty(propertyID, &property))
        return *GetVariantValue<uint32_t, EA::Variant::kTypeUint32>(property, &g_164dc58);
    return defaultValue;
}
struct cCastingManager {
    void LoadTuning(const SP::cPropertyList* list);  // 0x00ac98e0
};
struct CAnim2 { __forceinline void Release() { ((cAnimatingCreature_s00a0_4d20*)this)->Release(); } };
struct Vec {
    void** mpBegin;      // +0x00
    void** mpEnd;        // +0x04
    void FUN_00ac9d90();
};
// ---- items of slice s00ac8d00 end

// ---- items of slice s00ac9f70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float DAT_0140f334 = 64.0f;                                    // 0x0140f334
extern "C" char DAT_015d8b54 = 0;
extern "C" char DAT_015d8b56 = 0;
extern "C" char DAT_015d8b59 = 0;
extern "C" unsigned short DAT_01667bac[];                              // 0x01667bac L""
extern "C" unsigned short DAT_013f36bc[206] = { 116, 121, 112, 101, 0, 0, 115, 99, 114, 101, 101, 110, 110, 97, 109, 101, 0, 0, 111, 114, 105, 103, 105, 110, 97, 108, 65, 117, 116, 104, 111, 114, 73, 100, 0, 0, 112, 97, 114, 101, 110, 116, 65, 117, 116, 104, 111, 114, 73, 100, 0, 0, 115, 112, 58, 109, 97, 120, 105, 115, 45, 109, 97, 100, 101, 0, 115, 112, 58, 110, 111, 116, 105, 102, 121, 0, 115, 112, 58, 105, 109, 97, 103, 101, 95, 52, 0, 0, 115, 112, 58, 105, 109, 97, 103, 101, 95, 51, 0, 0, 115, 112, 58, 105, 109, 97, 103, 101, 95, 50, 0, 0, 115, 112, 58, 105, 109, 97, 103, 101, 95, 49, 0, 0, 99, 97, 116, 101, 103, 111, 114, 121, 0, 0, 108, 105, 110, 107, 0, 0, 115, 112, 58, 115, 116, 97, 116, 0, 115, 117, 109, 109, 97, 114, 121, 0, 115, 117, 98, 99, 111, 117, 110, 116, 0, 0, 117, 112, 100, 97, 116, 101, 100, 0, 112, 117, 98, 108, 105, 115, 104, 101, 100, 0, 115, 112, 58, 111, 114, 105, 103, 105, 110, 97, 108, 0, 115, 112, 58, 112, 97, 114, 101, 110, 116, 0 };                              // 0x013f36bc L"type"
#define FSQRT(v) _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v)))
typedef unsigned int uint;
typedef unsigned char uchar;
static void* vc(void* obj, int off) { return ((void**)*(void**)obj)[off / 4]; }
void  __cdecl FUN_00829110(void* a, void* b, void* c, void* d, void* e);
struct VecObj {                       // EASTL vector header {begin, end, capacity}
  int* mpBegin;
  int* mpEnd;
  int* mpCapacityEnd;
  __forceinline void FUN_00b93c60(uint n, void* p) { ((V_00b93c60*)this)->init(n, (int)p); } // 0x00b93c60
};
struct SortValue {                       // 3-float heap sort key
    float x, y, z;
    __forceinline char FUN_00ac0730(void* a, void* b) { return (char)((ThiscallStub*)this)->FUN_00ac0730(a, b); }   // 0x00ac0730 distance compare
};
void  __cdecl FUN_00ac93c0(void* arr, void* arg2, int holeIndex, void* arg5, SortValue value); // 0x00ac93c0
extern "C" void  __fastcall FUN_00d5ccf0(void* self, int, void* p) throw(...);          // 0x00d5ccf0 (thiscall, ret 4)
struct S_00c8e820 { unsigned get(int i) const; };                                 // 0x00c8e820
struct CRes { void FUN_00c96e80(unsigned int a); };                               // 0x00c96e80
void  __fastcall FUN_00d5f780(void* self, int, void* p);          // 0x00d5f780 (thiscall, ret 4)
void  __fastcall FUN_00645ed0(void* self, int, void* out, void* in);  // 0x00645ed0 (thiscall, ret 8)
void  __fastcall FUN_01068380(void* self, int, void* a, void* b);     // 0x01068380 (thiscall, ret 8)
void  __fastcall FUN_00ae6970(void* p);
struct cWideString {
    unsigned short* mpBegin;
    unsigned short* mpEnd;
    unsigned short* mpCapacityEnd;
    cWideString* FUN_0056e2d0(const cWideString* src); // 0x0056e2d0 copy-ctor (thiscall, ret 4)
};
cWideString* FUN_0093c5a0(cWideString* out, const char* src, int len); // 0x0093c5a0
#define WSTR_FREE(s) do { \
    if ((((unsigned)((char*)(s).mpCapacityEnd - (char*)(s).mpBegin) & ~1u) > 2) && (s).mpBegin) \
        operator delete[]((s).mpBegin); \
} while (0)
#define STR8_FREE(s) do { \
    if ((s).mpCapacity - (s).mpBegin > 1 && (s).mpBegin) \
        operator delete[]((s).mpBegin); \
} while (0)
#define WSTR_SET_EMPTY_ODD(s) do { \
    (s).mpBegin = DAT_01667bac; (s).mpEnd = DAT_01667bac; \
    (s).mpCapacityEnd = (unsigned short*)0x01667bad; \
} while (0)
struct HTNode { int mKey; int mValue; HTNode* mpNext; };
struct HTPair { int mKey; int mValue; };
struct HTIter { HTNode* mpNode; void* mpBucket; char mbInserted; int mPad; };
struct WideHashtable { void __thiscall DoFreeNodes(void** ppBuckets, unsigned nBuckets); };   // 0x00693230
struct HashTable {
    int         mPad00;        // +0x00
    HTNode**    mpBuckets;     // +0x04
    int         mBucketCount;  // +0x08
    int         mCount;        // +0x0c
    __forceinline void FUN_00693230(HTNode** buckets, int count) { ((WideHashtable*)this)->DoFreeNodes((void**)buckets, count); }   // 0x00693230
    void FUN_007c3990(HTIter* out, const HTPair* pair, int hint); // 0x007c3990 (thiscall, ret 0xc)
};
struct GameCreature { void FUN_00aca360(void* other); };       // 0x00aca360 (thiscall, ret 4)
struct VecCopyStub {                  // {value, vector}
  int* mValue;
  VecObj mVec;
  int* FUN_00aca970(int* src);
};
struct FourVecDtorStub { void* FUN_00acb150(uchar flags); };
// ---- items of slice s00ac9f70 end

// ---- items of slice s00acb1b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const wchar_t DAT_013f6254[];   // L"map"
extern "C" const wchar_t DAT_013f5890[] = L"int32_t";   // L"int32_t"
extern "C" void* const DAT_0145a158;       // Element vtable for the 0xc-stride container
char* FUN_00ac96b0(char* p, char* end, char* d);
__forceinline void* FUN_00ac96b0(void* a, void* b, void* c) { return FUN_00ac96b0((char*)a, (char*)b, (char*)c); }
char* FUN_00ac9740(char* p, char* end, char* d);
__forceinline void* FUN_00ac9740(void* a, void* b, void* c) { return FUN_00ac9740((char*)a, (char*)b, (char*)c); }
void** FUN_00ac89e0(void** first, void** last, void** out);
__forceinline void* FUN_00ac89e0(void* a, void* b, void* c) { return FUN_00ac89e0((void**)a, (void**)b, (void**)c); }
void* __cdecl FUN_00ac9200(void* src);
struct Elem2c { uchar raw[0x2c]; __forceinline void FUN_00ac9200(Elem2c* src) { ((S28*)this)->FUN_00ac9200((S28*)src); } };
void* __cdecl FUN_00ac95f0(void* outIter, void* begin, void* initVal, void* end);
void* __cdecl FUN_00ac94c0(void* outIter, void* begin, void* initVal, void* end, void* extra);
void  __cdecl FUN_00ac9680(void* dest, int n, const void* val);        // 4-stride
void  __cdecl FUN_00ac9560(void* dest, int n, const void* val);        // 0c-stride
void* __cdecl FUN_00ac9630(void* begin, void* end, void* val);
void* __cdecl FUN_00ac9510(void* begin, void* end, void* val);
void* __cdecl FUN_00ac8a30(void* begin, void* end, void* dest);
char* FUN_00ac95a0(char* s, char* end, char* d);
__forceinline void* FUN_00ac95a0(void* begin, void* end, void* dest) { return FUN_00ac95a0((char*)begin, (char*)end, (char*)dest); }
struct RefPtr_s00ac_b1b0 {
    void* mpObject;
};
void __cdecl FUN_00a02c30(void* obj);   // addref  (thiscall-style, ecx = obj)
void __cdecl FUN_00a05270(void* obj);   // release (thiscall-style, ecx = obj)
struct ElemC {
    void** vptr;      // +0
    uchar  flag;      // +4
    uchar  pad5[3];
    void*  ref;       // +8
};
struct String16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
};
String16 __cdecl FUN_0093c5a0(const char* s, int len);   // EA::ConvertToString16
static void destroy16(String16& s) {
    if (s.mpBegin && (((char*)s.mpEnd - (char*)s.mpBegin) & ~1) > 2)
        operator delete[](s.mpBegin);
    s.mpBegin = 0; s.mpEnd = 0; s.mpCapacity = 0;
}
struct Archive {
    virtual bool v0(const wchar_t* name);
    virtual bool v1(const wchar_t* name);
    virtual bool v2(const wchar_t* name);
    virtual bool v3(const wchar_t* name);
    virtual bool v4(const wchar_t* name);
};
bool  __cdecl FUN_00ac8050(Archive* ar, int unused, const void* name);
bool  __cdecl FUN_0057c770(Archive* ar, int unused, const void* value, const wchar_t* type);
struct XC {
    void  FUN_00aca9d0(void*);
    void  FUN_00b93c60(uint, void*);
    __forceinline void FUN_00a05270() { ((cAnimatingCreature_s00a0_4d20*)this)->Release(); }
    void  FUN_00a02c30();
};
struct VO {
    int* v;                       // +0 begin
    void* FUN_00acb490(int* src); // 00acb490
    void  FUN_00acb680(uchar* pos, uchar* val);
    void* FUN_00acb7c0(void* a2, void* a3);
    void  FUN_00acb810(uchar* pos, uchar* val);
    void  FUN_00acb930(int a2, int a3, int a4);
    void* FUN_00acbaf0(int* src);
    int*  FUN_00acbd90(int* other);
    int   FUN_00acbed0(int a2, int a3);
    void  FUN_00acbf30(int a2, uint a3, int a4);
    void* FUN_00acaa50(uint n, void* a, void* b);
    void  FUN_00ac8930(void* a, void* b);
};
extern "C" char FUN_00acb1b0(int* obj, int p2, int p3) throw(...);          // 00acb1b0
void* FUN_00acbb20(uchar* p, uchar* end, uchar* out); // 00acbb20
extern "C" char FUN_00acbc10(int* obj, int p2, int p3) throw(...);          // 00acbc10
// ---- items of slice s00acb1b0 end

// ---- items of slice s00acc140 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3 { float x, y, z; };
struct Key3 { int a, b, c; };
struct KeyVec {                         // vector header passed to LoadSelector
    Key3* mpBegin;                      // +0x00
    Key3* mpEnd;                        // +0x04
    Key3* mpCap;                        // +0x08
    void reserve(int n);                // 0x0041e4d0
    void pushSlow(void* end, void* value); // 0x004e3e10
};
struct RareEntry {                      // 0x2c record appended to planet+0x134
    uint          mUnk00;               // +0x00 (not written by sGetClosestRare)
    Vector3          mPos;                 // +0x04
    unsigned short mUnk10;              // +0x10 (not written)
    uchar         mUnk12;               // +0x12 (not written)
    uchar         mUnk13;               // +0x13
    uint          mUnk14;               // +0x14 (not written)
    int           mZero18;              // +0x18
    Vector3          mOther;               // +0x1c
    uchar         mKind28;              // +0x28
    uchar         mPad29[3];
};
struct Planet {
    uchar      mPad00[0xd0];            // +0x000
    Key3*      mpKeyBegin;              // +0x0d0
    Key3*      mpKeyEnd;                // +0x0d4
    uchar      mPadD8[0x5c];            // +0x0d8
    RareEntry* mpRareBegin;             // +0x134
    RareEntry* mpRareEnd;               // +0x138
    RareEntry* mpRareCap;               // +0x13c
};
struct LivingUniverse {
    uchar  mPad00[0x13c];               // +0x000
    Planet* mpPlanet;                   // +0x13c
};
struct StageRec {                       // 0x0c record in a sorted map node
    int   mPad0;                        // +0x00
    uchar mActive;                      // +0x04
    uchar mPad5[3];
    void* mpStage;                      // +0x08
};
struct StageGroup {                     // list of stage objects under one hash node
    uchar  mPad00[0x40];                // +0x00
    void** mpStagesBegin;               // +0x40
    void** mpStagesEnd;                 // +0x44
};
struct HashNode {                       // 0x6c bucket-chain node at this+0xc4
    uchar       mPad00[0x54];           // +0x00
    void**      mpBegin;                // +0x54
    void**      mpEnd;                  // +0x58
    void**      mpCap;                  // +0x5c
    uchar       mPad60[8];              // +0x60
    HashNode*   mpNext;                 // +0x68
};
struct StageObject {                    // the vtable slots of a stage object this file uses
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual uint GetClassId() const;    // +0x20
};
struct StageList {                      // 0x18 block in the vector at this+0xa8
    void*   mpOwner;                    // +0x00
    struct Vec {                        // +0x04
        void**  mpBegin;
        void**  mpEnd;
        void**  mpCap;
        uchar   mPad0c[8];
        void**  begin() { return mpBegin; }
        void**  end() { return mpEnd; }
        void    FUN_00e25bd0(void** first, void** last);   // erase(first, last), 0x00e25bd0
    } mStages;
};
struct StageListVec {                   // vector of the blocks
    StageList* mpBegin;
    StageList* mpEnd;
    StageList* mpCap;
    uint size() const { return (uint)(mpEnd - mpBegin); }
};
struct CountMap {
    uchar mOpaque[4];                   // map at this+0xe0; only its address is used
    int*  slot(int* key);               // 0x007c3a90
    void  erase(int* key);              // 0x00a460d0
};
typedef void  (__thiscall *VoidFn)(void*);
typedef void* (__thiscall *PtrFn)(void*);
typedef void  (__thiscall *Void2IntFn)(void*, void*, int);
static void  objRelease(void* o)              { ((VoidFn)vc(o, 0x04))(o); }
static void* vcall0p(void* o, int slot)       { return ((PtrFn)vc(o, slot))(o); }
static void  vcall2i(void* o, int slot, void* a, int b)  { ((Void2IntFn)vc(o, slot))(o, a, b); }
char* FUN_00ac97f0(char* first, char* last, char* d);
__forceinline void FUN_00ac97f0(void* a, void* b, void* c) { FUN_00ac97f0((char*)a, (char*)b, (char*)c); }
struct T_00ac89a0;
T_00ac89a0* __cdecl FUN_00ac89a0(T_00ac89a0* first, T_00ac89a0* last, T_00ac89a0* dest);
__forceinline void FUN_00ac89a0(void* a, void* b, void* c) { FUN_00ac89a0((T_00ac89a0*)a, (T_00ac89a0*)b, (T_00ac89a0*)c); }
extern "C" void* __cdecl FUN_00b33f40() throw(...);
void* __cdecl FUN_01021260();
struct C_s00c0_bd70 { bool Flag388(); };                     // 0x00c0c0e0
struct CB;
extern "C" char* __fastcall FUN_00c0bc00(CB* self);          // 0x00c0bc00
struct CStage {
    uchar mPad00[0x24];               // +0x000 (vtable pointer and unknown fields)
    int   mKey24;                     // +0x024
    uchar mPad28[0x49];               // +0x028..+0x070
    uchar mFlag71;                    // +0x071
    uchar mPad72[3];                  // +0x072..+0x074
    uchar mFlag75;                    // +0x075
    uchar mPad76[0x4a];               // +0x076..+0x0bf
    uchar mSubC0[4];                  // +0x0c0 subobject with its own vtable
    uchar mPadC4[0xa90];              // +0x0c4..+0xb53
    void* mpFieldB54;                 // +0xb54
    uchar mPadB58[0x2fc];             // +0xb58..+0xe53
    uint  mCountE54;                  // +0xe54

    __forceinline char canDo() { return ((C_s00c0_bd70*)this)->Flag388(); }          // 0x00c0c0e0
    __forceinline void* getFrame() { return FUN_00c0bc00((CB*)this); }               // 0x00c0bc00
    char  hasA();                     // 0x00c232b0
    char  hasB();                     // 0x00c232c0
    void* getHerd();                  // 0x00c04590
    void  setHerd(void* p);           // 0x00c045a0
};
struct RareVec {
    RareEntry* mpBegin;
    RareEntry* mpEnd;
    RareEntry* mpCap;
    __forceinline void grow(RareEntry* end, RareEntry* value) { ((VO*)this)->FUN_00acb810((uchar*)end, (uchar*)value); }   // 0x00acb810
};
struct VecAutoRef { VecAutoRef* assign(const VecAutoRef& o); };   // 0x01011cc0
struct XC_s00ac_c140 {
    void  FUN_00acbd90();
    __forceinline void FUN_01011cc0(void* o) { ((VecAutoRef*)this)->assign(*(const VecAutoRef*)o); }
    void  FUN_00ac97f0(void*, void*);
    void  FUN_00ac89a0(void*, void*);
    void* FUN_00ac95a0(void*);
    void  FUN_00acb810(void*);
    __forceinline void FUN_00acb930(void* a, int b, void* c) { ((VO*)this)->FUN_00acb930((int)a, b, (int)c); }
    void  FUN_00c232b0();
    void  FUN_00c232c0();
    int   FUN_00c0c0e0();
    void* FUN_00c0bc00();
    __forceinline void FUN_00a05270() { ((cAnimatingCreature_s00a0_4d20*)this)->Release(); }
};
struct Elem_s00acc700 { int x, y, z; float d, e; };   // 0x14-byte element
struct Vec_s00acc700 {
    uchar* mpBegin;                // +0x20
    uchar* mpEnd;                  // +0x24
    uchar* mpCap;                  // +0x28
};
struct VO_s00ac_c140 {
    int* mVecBegin;                // +0x00
    int* mVecEnd;                  // +0x04
    int* mVecCap;                  // +0x08
    uchar  mPad0c[0x14];           // +0x0c
    Vec_s00acc700 mVec;            // +0x20
    uchar  mPad2c[0x5c];           // +0x2c
    MapNode* mpMapBegin;           // +0x88
    MapNode* mpMapEnd;             // +0x8c
    uchar  mPad90[0x0c];           // +0x90
    uchar  mMapMode;               // +0x9c
    uchar  mPad9d[0x0b];           // +0x9d
    StageListVec mLists;           // +0xa8
    uchar  mPadB4[0x10];           // +0xb4
    HashNode** mpBuckets;          // +0xc4
    uint   mBucketEnd;             // +0xc8
    uchar  mPadCC[0x14];           // +0xcc
    CountMap mCountMap;            // +0xe0
    uint size() const { return (uint)(mVecEnd - mVecBegin); }

    void  FUN_00acc140(uchar* pos, uchar* val);
    void  FUN_00acc610(void* p);  // 0x00acc610 (VO::FUN_00acc610)
    void  FUN_00acc700(void* p, float a, float b);  // 0x00acc700 (VO::FUN_00acc700)
    void  FUN_00acc770();  // 0x00acc770 (VO::FUN_00acc770)
    void  FUN_00acc9b0(uint n);  // 0x00acc9b0 (VO::FUN_00acc9b0)
    void  FUN_00acc390();  // 0x00acc390 (VO::FUN_00acc390)
    bool  FUN_00accf80(void* p);  // 0x00accf80 (VO::FUN_00accf80)
    void  FUN_00acd210();  // 0x00acd210 (VO::FUN_00acd210)
    void  FUN_00acd2d0(void* p);  // 0x00acd2d0 (VO::FUN_00acd2d0)
    void  FUN_00acd410(void* p);  // 0x00acd410 (VO::FUN_00acd410)
    void  FUN_00ac84f0(void* p);   // 0x00ac84f0, defined in another slice
};
void  __stdcall FUN_00acc800(KeyVec* v);
void  FUN_00accd70(int arr, uint n);
int*  FUN_00acc2d0(int* p, int* end, int* out);
int*  FUN_00acc330(int end, int begin, int* out);
// ---- items of slice s00acc140 end

// @ 0x00ac0010 ??A?$Map@IUtVariable@@@MapIndex@@QAEAAUtVariable@@ABI@Z
template tVariable& MapIndex::Map<uint32_t, tVariable>::operator[](const uint32_t&);

struct cInteractionRef { virtual int AddRef(); virtual int Release(); };   // the two counting slots of cInteraction
struct AutoInteraction {
    cInteraction* mpObject;
    AutoInteraction() : mpObject(0) {}
    AutoInteraction(cInteraction* p) : mpObject(p) { if (mpObject) ((cInteractionRef*)mpObject)->AddRef(); }
    AutoInteraction(const AutoInteraction& x) : mpObject(x.mpObject) { if (mpObject) ((cInteractionRef*)mpObject)->AddRef(); }
    ~AutoInteraction() { if (mpObject) ((cInteractionRef*)mpObject)->Release(); }
    AutoInteraction& operator=(cInteraction* p)
    {
        cInteraction* const pOld = mpObject;
        if (p != pOld) {
            if (p) ((cInteractionRef*)p)->AddRef();
            mpObject = p;
            if (pOld) ((cInteractionRef*)pOld)->Release();
        }
        return *this;
    }
    cInteraction* get() const { return mpObject; }
    cInteraction* operator->() const { return mpObject; }
};
class tBlockVector4Push { public: __forceinline void DoPushFront(const AutoInteraction& value) { ((Deque*)this)->FUN_00c92bd0((int**)&value); } };   // 0x00c92bd0
struct tBlockTail {                     // the deque's end iterator, stepped back by one
    cInteraction** mpCurrent;
    cInteraction** mpFirst;
    cInteraction*** mpBlock;
    tBlockTail(cInteraction** pCurrent, cInteraction** pFirst, cInteraction*** pBlock) : mpCurrent(pCurrent), mpFirst(pFirst), mpBlock(pBlock) {}
    tBlockTail& operator--()
    {
        if (mpCurrent == mpFirst) {
            --mpBlock;
            mpFirst = *mpBlock;
            mpCurrent = mpFirst + 64;
        }
        --mpCurrent;
        return *this;
    }
    cInteraction* operator*() const { return *mpCurrent; }
};
static __forceinline cInteraction* BackOf(const tBlockVector4& objects)
{
    tBlockTail it(objects.mpEnd, objects.mpLastBlock, objects.mpLastBlockSlot);
    --it;
    return *it;
}
inline cInteraction* TopOf(cInteractionStack* pStack)
{
    tBlockTail it(pStack->mObjects.mpEnd, pStack->mObjects.mpLastBlock, pStack->mObjects.mpLastBlockSlot);
    --it;
    return *it;
}
struct cInteractionV38 {               // slot +0x38 of cInteraction, with its two arguments
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18();
    virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34();
    virtual int v38(cInteractionStack* pStack, cInteraction* pPrevious);   // +0x38
};
// @ 0x00ac00a0
void cInteractionStack::Remove(cInteraction* pInteraction)
{
    AutoInteraction pTop;
    if (v20() != pInteraction)
        return;
    pTop = TopOf(this);
    mObjects.pop_back();
    AutoInteraction pNext;
    if ((uint32_t)mObjects.size() > 0) {
        pNext = TopOf(this);
        pNext->mVarMap[(uint32_t)this].mState = 0;
        ((cInteractionV38*)pNext.get())->v38(this, pTop.get());
    }
}

// @ 0x00ac0180
bool cInteractionStack::Push(cInteraction* pInteraction, int nUnused)
{
    cInteraction* const pObject = pInteraction;
    if (pObject->mn6c == 0) {
        v34();
        v38();
    }
    if (v38() > 0) {
        AutoInteraction pTop(BackOf(mObjects));
        pTop->mVarMap[(uint32_t)this].mState = 1;
    }
    pObject->mVarMap[(uint32_t)this].mState = 0;
    { cInteraction* pNew = pObject;
        ((cInteractionRef*)pObject)->AddRef();
        tBlockVector4& objects = mObjects;
        cInteraction** const pSlot = objects.mpEnd;
        if (pSlot + 1 != objects.mpLastBlockEnd) {
            objects.mpEnd = pSlot + 1;
            if (pSlot != 0) {
                *pSlot = pObject;
                ((cInteractionRef*)pObject)->AddRef();
            }
        } else {
            ((tBlockVector4Push*)&objects)->DoPushFront(*(const AutoInteraction*)&pNew);
        }
    }
    ((cInteractionRef*)pObject)->Release();
    return true;
}

struct HistoryLine { char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator; };
struct HistoryIter { HistoryLine* mpCurrent; HistoryLine* mpBegin; HistoryLine* mpEnd; HistoryLine** mpCurrentArrayPtr; };
struct HistoryConstIter {
    HistoryLine* mpCurrent; HistoryLine* mpBegin; HistoryLine* mpEnd; HistoryLine** mpCurrentArrayPtr;
    HistoryConstIter() {}
    HistoryConstIter(const HistoryIter& x) : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    HistoryConstIter& operator--()
    {
        if (mpCurrent == mpBegin) { mpBegin = *--mpCurrentArrayPtr; mpEnd = mpBegin + 16; mpCurrent = mpEnd; }
        --mpCurrent;
        return *this;
    }
    const HistoryLine& operator*() const { return *mpCurrent; }
};
struct HistoryRevIter {
    HistoryConstIter mIt;
    explicit HistoryRevIter(HistoryConstIter i) : mIt(i) {}
    const HistoryLine& operator*() const { HistoryConstIter tmp(mIt); return *--tmp; }
    HistoryRevIter& operator++() { --mIt; return *this; }
    bool operator!=(const HistoryRevIter& o) const { return mIt.mpCurrent != o.mIt.mpCurrent; }
};
struct HistoryText {
    __forceinline HistoryText* assign(const char* first, const char* last) { return (HistoryText*)((BasicString*)this)->assign(first, last); }   // 0x00454cb0
    __forceinline HistoryText* append(const char* first, const char* last) { return (HistoryText*)((BasicString*)this)->append(first, last); }   // 0x00455d60
    void push_back(char c);                                        // 0x005306c0
};
struct InteractionHistory {
    char pad00[0x10];
    HistoryIter mItBegin;       // +0x10
    HistoryIter mItEnd;         // +0x20
    HistoryRevIter rbegin() const { return HistoryRevIter(mItEnd); }
    HistoryRevIter rend() const { return HistoryRevIter(mItBegin); }
    void Describe(HistoryText* str) const;
};
// @ 0x00ac0270
void InteractionHistory::Describe(HistoryText* str) const
{
    str->assign(g_1459bd0, g_1459bd0 + sizeof(g_1459bd0) - 1);
    unsigned n = 0;
    for (HistoryRevIter it = rbegin(), end = rend(); it != end; ++it) {
        const HistoryLine& line = *it; str->append(line.mpBegin, line.mpEnd);
        str->push_back('\n');
        if (++n >= 4)
            break;
    }
}

// @ 0x00ac0320
struct C_00ac0320 { void* F(unsigned t); };
void* C_00ac0320::F(unsigned t) { return t == 0x102a041au ? this : 0; }

struct il2c_vc0_s00ac0570 {
    virtual void s0();
};
struct il2c_vc1_s00ac0570 {
    virtual void s0();
};
struct il2c_vc2_s00ac0570 {
    virtual void s0(); virtual void s1();
};
extern "C" void __fastcall FUN_00aea5d0(char* self, int edx_unused, int a4, int a8);
struct TriggerThis_s00ac0570 {};
union TriggerCast_s00ac0570 {
    void (__fastcall* f)(char*, int, int, int);
    void (TriggerThis_s00ac0570::*m)(unsigned int, unsigned int);
};
struct il2c_m1_00ac0570 {
    __forceinline int f_s00ac0570(int& x4, int t1001) {
        int t1011;
        int t1013;
        int t1016;
        int t1020;
        int t1026;
        t1011 = (int)(*(int*)((char*)this + 4));
        do {
            if ((unsigned int)(t1011) < (unsigned int)*(int*)((char*)this + 8)) {
                t1013 = (int)(t1011 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1013);
                if (t1011 != (int)0) {
                    *(int*)((char*)(t1011)) = (int)(t1001);
                    if (t1001 == (int)0) {
                        break;
                    }
                    t1016 = (int)(t1001);
                    ((il2c_vc1_s00ac0570*)(t1016))->s0();
                }
            } else {
                t1020 = (int)((int)&x4);
                {
                    TriggerCast_s00ac0570 post = { &FUN_00aea5d0 };
                    (((TriggerThis_s00ac0570*)this)->*post.m)((unsigned int)(t1011), (unsigned int)(t1020));
                }
                t1001 = (int)((int)(x4));
            }
            if (t1001 != (int)0) {
                t1026 = (int)(t1001);
                ((il2c_vc2_s00ac0570*)(t1026))->s1();
            }
        } while (0);
        return t1001;
    }
};
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
char * FUN_00ac96b0(char *, char *, char *);
// @ 0x00ac0570
void ThiscallStub::Object_Cast(int* entity)
{
    int x4;
    int t1001 = (int)entity;
    *(int*)&(x4) = t1001;
    if (t1001 != 0) {
        ((il2c_vc0_s00ac0570*)t1001)->s0();
    }
    t1001 = ((il2c_m1_00ac0570*)((int)((int)this + 4)))->f_s00ac0570(x4, t1001);
}

// @ 0x00ac05d0
int ThiscallStub::FUN_00ac05d0(int classId)
{
    int self = (int)this;
    if (classId != (int)0xee3f516e) {
        if (classId == 0xe69e1e)
            return self;
        return self & (((classId != 0x102a041a) ? 1 : 0) - 1);
    }
    if (self != 0)
        return self + 0x18;
    return 0;
}

class cInteractionTarget_s00ac_06c0 {
public:
    cInteractionTarget_s00ac_06c0();                           // 0x00ac03d0 (out of line)
    virtual void it0();
    uint8_t mPad04[0x14];
};
class cILayer_s00ac_06c0 {
public:
    cILayer_s00ac_06c0() {}
    virtual void l0();
};
class RefCountVT_s00ac_06c0 {
public:
    RefCountVT_s00ac_06c0() : mRefCount(0) {}
    virtual void r0();
    virtual int AddRef();
    virtual int Release();
    int mRefCount;
};
class cInteractionTargetPt_s00ac_06c0 : public cInteractionTarget_s00ac_06c0,
                                        public cILayer_s00ac_06c0,
                                        public RefCountVT_s00ac_06c0 {
public:
    cInteractionTargetPt_s00ac_06c0(const cSPVector3* pos, float a, float b)
        : mPos(*pos), mA(a), mB(b) {}
    cInteractionTargetPt_s00ac_06c0* FUN_00ac06c0(const cSPVector3* pos, float a, float b);
    virtual void it0();
    virtual void l0();
    virtual void r0();
    cSPVector3 mPos;                                  // +0x24
    float mA;                                                  // +0x30
    float mB;                                                  // +0x34
};

// @ 0x00ac06c0
cInteractionTargetPt_s00ac_06c0*
cInteractionTargetPt_s00ac_06c0::FUN_00ac06c0(const cSPVector3* pos, float a, float b)
{
    this->cInteractionTargetPt_s00ac_06c0::cInteractionTargetPt_s00ac_06c0(pos, a, b);
    return this;
}

struct IPos_ac0730 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual float* GetPosition();   // +0x2c
};
static const float g_13eb960 = 0.01f;   // 0x013eb960  +0.01
static const float g_140ced4 = -0.01f;   // 0x0140ced4  -0.01

// @ 0x00ac0730
__declspec(noinline) int ThiscallStub::FUN_00ac0730(void* a, void* b)
{
    float* self = (float*)this;
    float* pa = ((IPos_ac0730*)a)->GetPosition();
    float dxa = self[0] - pa[0];
    float dya = self[1] - pa[1];
    float dza = self[2] - pa[2];
    float da  = dza * dza + (dxa * dxa + dya * dya);

    float* pb = ((IPos_ac0730*)b)->GetPosition();
    float dxb = self[0] - pb[0];
    float dyb = self[1] - pb[1];
    float dzb = self[2] - pb[2];
    float db  = dzb * dzb + dyb * dyb + dxb * dxb;

    float diff = db - da;
    if (diff < g_13eb960 && g_140ced4 < diff)
        return (int)(a < b);
    if (da < db)
        return 1;
    return 0;
}

// @ 0x00ac0810
int ThiscallStub::FUN_00ac0810(void* a, void* b)
{
    float* self = (float*)this;
    extern float* __fastcall cCivData_GetCities(void*); // 0x5c65e0
    static const float g_1459c48 = 1.5258789e-05f; // +1.5258789e-05
    static const float g_13f89b8 = -1.5258789e-05f; // -1.5258789e-05
    float* pa = cCivData_GetCities(a);
    float dxa = self[0] - pa[0];
    float dya = self[1] - pa[1];
    float dza = self[2] - pa[2];
    float da  = dza * dza + (dxa * dxa + dya * dya);

    float* pb = cCivData_GetCities(b);
    float dxb = self[0] - pb[0];
    float dyb = self[1] - pb[1];
    float dzb = self[2] - pb[2];
    float db  = dzb * dzb + dyb * dyb + dxb * dxb;

    float diff = db - da;
    if (diff < g_1459c48 && g_13f89b8 < diff)
        return (int)(a < b);
    if (da < db)
        return 1;
    return 0;
}

struct SearchPoint { float x, y, z; SearchPoint() {} SearchPoint(float a, float b, float c) : x(a), y(b), z(c) {} };
struct SearchPoints { SearchPoint* mpBegin; SearchPoint* mpEnd; int size() const { return (int)(mpEnd - mpBegin); } };
static __forceinline SearchPoint operator-(const SearchPoint& a, const SearchPoint& b) { SearchPoint r; r.x = a.x; r.y = a.y; r.z = a.z; r.x -= b.x; r.y -= b.y; r.z -= b.z; return r; }
static __forceinline float LengthSquared(const SearchPoint& v) { float s = v.z * v.z; s += v.x * v.x; s += v.y * v.y; return s; }
// @ 0x00ac08f0
extern "C" int __cdecl FUN_00ac08f0(int* range, float* query) throw(...)
{
    const SearchPoints& points = *(const SearchPoints*)range;
    const SearchPoint& target = *(const SearchPoint*)query;
    float best = 3.402823466e+38f;
    int nearest = -1;
    const int count = points.size();
    for (int i = 0; i < count; ++i) {
        const float distance = LengthSquared(points.mpBegin[i] - target);
        if (distance < best) {
            nearest = i;
            best = distance;
        }
    }
    return nearest;
}

// @ 0x00ac0b00
CargoItem* __fastcall FUN_00ac0b00(CargoItem* self)
{
    extern void __fastcall cSPSpaceInventoryItem_ctor(void*); // 0xc87660
    cSPSpaceInventoryItem_ctor(self);
    self->mpVftable             = VTBL_01459c98;
    self->mpHandlerVftable      = VTBL_01459c90;
    self->mpSerializableVftable = VTBL_01459c6c;
    self->mpSpeciesProfile      = 0;
    return self;
}

struct CargoClone_ac0bb0 {
    CargoItem data;
    CargoClone_ac0bb0() {
        FUN_00ac0b00(&data);
    }
    void* operator new(unsigned int sz, const char* name, int a, int b, const char* c, int d) {
        return operator new[](sz, name, a, b, c, d);
    }
    void operator delete(void*, const char*, int, int, const char*, int) {}
};
// @ 0x00ac0bb0
void ThiscallStub::FUN_00ac0bb0(void** out)
{
    CargoItem* src = (CargoItem*)this;
    CargoItem* p = (CargoItem*)(new ("Simulator/cAnimalCargoInfo", 0, 0, 0, 0) CargoClone_ac0bb0());
    if (p != 0) {
        ((ThiscallStub*)p)->FUN_00c870b0(src);
        if (p != src)
            p->mpSpeciesProfile = src->mpSpeciesProfile;
    }
    if (p != 0)
        ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    *out = p;
}

// @ 0x00ac0c30
bool __fastcall FUN_00ac0c30(CargoItem* self)
{
    SpeciesProfile* obj = self->mpSpeciesProfile;
    if (obj != 0)
        return *(u32*)&obj->mf60c > 0u;
    return true;
}

// @ 0x00ac0c50
bool __fastcall FUN_00ac0c50(CargoItem* self)
{
    SpeciesProfile* obj = self->mpSpeciesProfile;
    if (obj != 0)
        return *(u32*)&obj->mf608 > 0u;
    return true;
}

// @ 0x00ac0cb0
// A thiscall on the animal species manager (ecx unused): a new animal cargo item for the species `key`.
extern "C" void __stdcall FUN_00ac0cb0(CargoItem** out, const EA::ResourceMan::Key* key, int count, int fromCargo)
{
    int n = count;
    if (n < 1)
        n = 1;
    int profile = (int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(*key);
    if (profile != 0) {
        CargoItem* p = (CargoItem*)operator new[](0x80, "Simulator/cAnimalCargoInfo", 0, 0, 0, 0);
        if (p != 0) {
            ((cSpaceInventoryItem*)p)->cSpaceInventoryItem::cSpaceInventoryItem();
            p->mpVftable = VTBL_01459c98;
            p->mpHandlerVftable = VTBL_01459c90;
            p->mpSerializableVftable = VTBL_01459c6c;
            p->mpSpeciesProfile = 0;
        } else {
            p = 0;
        }
        ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
        ((void(__thiscall*)(void*, int))(*(void***)p)[0x14 / 4])(p, profile + 0x504);
        int type = (unsigned char)fromCargo != 0 ? 6 : 1;
        p->mpSpeciesProfile = (SpeciesProfile*)profile;
        p->mnItemType = type;
        ((cSpaceInventoryItem*)p)->SetPropList(0);
        p->mnItemCount = n;
        *out = p;
    }
}

// ---- migrated from match/slices/s00ac0180/s00ac0180.cpp ----
struct Int3Table { int x, y, z; };
extern "C" Int3Table g_1565a78; // 0x01565a78
extern "C" Int3Table g_1565a84; // 0x01565a84
extern "C" Int3Table g_1565a90; // 0x01565a90
typedef int (__fastcall* VFnI)(void*);
void* __cdecl FUN_010212a0();   // 0x010212a0
int* __cdecl FUN_00ac0d80(int* first, int* last, int* key); // 0x00ac0d80
class cCargoStreamHolder {
public:
    virtual void slot_0();
    virtual void slot_1();
    virtual void slot_2();
    virtual void slot_3();
    virtual void slot_4();
    virtual void slot_5();
    virtual void* GetStream();                                // slot 6, +0x18
};
class cCargoObjectDatabaseStream {
public:
    virtual void slot_0();
    virtual void slot_1();
    virtual void slot_2();
    virtual void slot_3();
    virtual void slot_4();
    virtual void slot_5();
    virtual void slot_6();
    virtual void slot_7();
    virtual cCargoStreamHolder* GetStreamHolder();             // slot 8, +0x20
};
extern SP::cDataSerializerGeneric gAnimalCargoSerializer;     // 0x01565ad8
struct CargoSerializableData {
    u8 mPad00[0x50];
    u32 mSpeciesKey[3];                                      // +0x50, owner +0x5c
    u8 mPad5c[0x14];
    SpeciesProfile* mpSpeciesProfile;                        // +0x70, owner +0x7c
};
struct BaseStub {
    void FUN_00767700(int arg2, int arg3);          // 0x767700
};
struct SpeciesKeys {                          // fixed vector of 255 pointers
    void** mpBegin; void** mpEnd; void** mpCapacity; int m0c; int m10; int mOverflowTag; void* mBuffer[256];
    void DoInsertValues(void** pos, unsigned n, void* const& value);   // 0x004cea40
};
struct SpeciesLookup {
    __forceinline int GetMatchingCreatureKeys(SpeciesKeys& keys, unsigned key, int a, int b, int c)   // 0x004dff50
    {
        return ((SP::cSPEditorSpeciesManager_s004d_f2d0*)this)->GetMatchingCreatureKeys(*(SP::ProfileVector*)&keys, key, a, b, c != 0);
    }
};
__forceinline SpeciesLookup* GetSpeciesManager() { return (SpeciesLookup*)SP::GetSpeciesManagerInstance(); }   // 0x00401090
extern "C" void* __cdecl ObjectTemplateDB_0067cb40();          // 0x0067cb40
struct TemplateDB {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual void Register(void* object, int flag);                 // +0x58
};
static inline void* TakeFirstTemplate(SpeciesKeys& keys)
{
    TemplateDB* db = (TemplateDB*)ObjectTemplateDB_0067cb40();
    db->Register((char*)*keys.mpBegin + 0x504, 1);
    void* result = *keys.mpBegin;
    if (((int*)keys.mpBegin)[-1] != 0)
        operator delete[](keys.mpBegin);
    return result;
}

// @ 0x00ac0e50
void ThiscallStub::FUN_00ac0e50(float* out)
{
    CargoItem* __restrict self = (CargoItem*)this;
    Int3Table* __restrict o = (Int3Table*)out;
    int z = 0;
    o->x = z; o->y = z; o->z = z;
    if (self->mnItemType == 6) {
        *o = g_1565a90;
        return;
    }
    SpeciesProfile* obj = self->mpSpeciesProfile;
    bool b = true;
    if (obj != 0)
        b = (*(u32*)&obj->mf608) > 0u;
    if (b) {
        *o = g_1565a78;
        return;
    }
    *o = g_1565a84;
}

// @ 0x00ac0ed0
bool __fastcall FUN_00ac0ed0(int* self)
{
    bool result = false;
    void* rec = FUN_010212a0();
    if (rec != 0) {
        struct PlanetKeys { u8 mPad00[0xd0]; int* mpFirst; int* mpLast; };
        PlanetKeys* pk = (PlanetKeys*)rec;
        int* first = pk->mpFirst;
        int* last  = pk->mpLast;
        int* key   = (int*)((VFnI)((*(void***)self)[0x18 / 4]))(self);
        int* found = FUN_00ac0d80(first, last, key);
        result = (last != found);
    }
    return result;
}

// @ 0x00ac0f40
bool ThiscallStub::FUN_00ac0f40(void* stream)
{
    cCargoStreamHolder* __restrict holder = static_cast<cCargoObjectDatabaseStream*>(stream)->GetStreamHolder();
    u32 val = 0x30fc270b;
    void* out = holder->GetStream();
    EA::IO::WriteUint32((EA::IO::IStream*)out, (const uint32_t*)&val, 1, 0);
    bool flag = WriteBase(stream);
    SP::cVarListSerializer serializer((char*)this - 0xc, &gAnimalCargoSerializer,
        SP::cVarListSerializer::kSignature);
    bool ser = serializer.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream));
    if (ser && flag)
        return true;
    return false;
}

// @ 0x00ac0fd0
bool ThiscallStub::FUN_00ac0fd0(void* stream)
{
    cCargoStreamHolder* __restrict holder = static_cast<cCargoObjectDatabaseStream*>(stream)->GetStreamHolder();
    u32 val;
    void* in = holder->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)in, (int32_t*)&val, 1, 0);
    bool flag = ReadBase(stream);
    SP::cVarListSerializer serializer((char*)this - 0xc, &gAnimalCargoSerializer,
        SP::cVarListSerializer::kSignature);
    bool ser = serializer.Serialize(*static_cast<SP::cIObjectDatabaseIStream*>(stream));
    bool ok = ser && flag;
    CargoSerializableData* item = reinterpret_cast<CargoSerializableData*>(this);
    item->mpSpeciesProfile = (SpeciesProfile*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(*(const EA::ResourceMan::Key*)item->mSpeciesKey);
    return ok;
}

// @ 0x00ac1060
int* ThiscallStub::FUN_00ac1060(int arg2, int arg3)
{
    int* self = (int*)this;
    int* begin = self + 6;
    self[0] = (int)begin;
    self[1] = (int)begin;
    self[2] = (int)(begin + 0x100);
    self[5] = 0;
    ((BaseStub*)self)->FUN_00767700(arg2, arg3);
    return self;
}

// @ 0x00ac10a0
void* ThiscallStub::FUN_00ac10a0(void* key)
{
    SpeciesLookup* species = GetSpeciesManager();
    SpeciesKeys keys;
    void* zero = 0;
    keys.mpBegin = keys.mBuffer;
    keys.mpEnd = keys.mBuffer;
    keys.mOverflowTag = 0; keys.mpCapacity = keys.mBuffer + 256;
    keys.DoInsertValues(keys.mBuffer, 1, zero);
    if (species->GetMatchingCreatureKeys(keys, (unsigned)key, 1, 0, 0) != 0)
        return TakeFirstTemplate(keys);
    if (species->GetMatchingCreatureKeys(keys, 0xdada0591, 1, 0, 0) != 0)
        return TakeFirstTemplate(keys);
    if (keys.mpBegin != 0 && ((int*)keys.mpBegin)[-1] != 0)
        operator delete[](keys.mpBegin);
    return 0;
}

// ---- nonmatching: select a key by category, then create/fetch the template ----
struct ProfileVector_s1190 {
    void** mpBegin;                       // +0x00
    void** mpEnd;                         // +0x04
    void** mpCapacity;                    // +0x08
    int    m0c;
    int    m10;
    int    mOverflowTag;                  // +0x14
    void*  mBuffer[256];                  // +0x18
    void DoInsertValues(void** pos, unsigned n, void* const& value);   // 0x004cea40
};
struct SpeciesManager {
    __forceinline int GetMatchingCreatureKeys(ProfileVector_s1190& keys, unsigned key, int a, int b, bool c)   // 0x004dff50
    {
        return ((SP::cSPEditorSpeciesManager_s004d_f2d0*)this)->GetMatchingCreatureKeys(*(SP::ProfileVector*)&keys, key, a, b, c);
    }
};
__forceinline SpeciesManager* GetSpeciesManager_00401090() { return (SpeciesManager*)SP::GetSpeciesManagerInstance(); }   // 0x00401090 the species manager
struct cTerrainSphere {
    void FUN_00c75570();                    // 0x00c75570
};
struct cNounManager {
    cTerrainSphere* GetCurrentTerrainSphere();   // 0x00f67d90
};
__forceinline void* SP_NounManager_b3d300() { return SP::NounManager(); }   // 0x00b3d300
struct IObjectTemplateDB {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual void Register(void* object, int flag);                 // +0x58
};
struct CategoryTemplateLookup_s1190 {
    void* FUN_00ac1190(u32 category);
};

// @ 0x00ac1190
void* CategoryTemplateLookup_s1190::FUN_00ac1190(u32 category)
{
    cNounManager* nm = (cNounManager*)SP_NounManager_b3d300();
    if (nm->GetCurrentTerrainSphere() != 0) {
        nm = (cNounManager*)SP_NounManager_b3d300();
        nm->GetCurrentTerrainSphere()->FUN_00c75570();
    }

    u32 key;
    switch (category) {
    case 0: case 2: case 5: case 9: case 0xb: case 0xe: case 0x12:
        key = 0x9c45b1be; break;
    case 3: case 4: case 7: case 0xc: case 0xd: case 0x10:
        key = 0x59ad24fd; break;
    case 1: case 6: case 10: case 0xf: case 0x11:
        key = 0xd122cd50; break;
    }

    SpeciesManager* species = GetSpeciesManager_00401090();
    ProfileVector_s1190 keys;
    void* zero = 0;
    keys.mOverflowTag = 0;
    keys.mpBegin = keys.mBuffer;
    keys.mpEnd = keys.mBuffer;
    keys.mpCapacity = keys.mBuffer + 256;
    keys.DoInsertValues(keys.mBuffer, 1, zero);

    void* result;
    if (species->GetMatchingCreatureKeys(keys, key, 1, 0, false) != 0) {
        IObjectTemplateDB* db = (IObjectTemplateDB*)ObjectTemplateDB_0067cb40();
        db->Register((char*)*keys.mpBegin + 0x504, 1);
        result = *keys.mpBegin;
    } else {
        result = ((ThiscallStub*)this)->FUN_00ac10a0((void*)0xfc5a17bc);
        if (keys.mpBegin == 0)
            return result;
    }
    if (((int*)keys.mpBegin)[-1] != 0)
        operator delete[](keys.mpBegin);
    return result;
}

// ---- migrated from match/slices/s00ac12d0/s00ac12d0.cpp ----

// @ 0x00ac12d0
extern "C" void* __cdecl FUN_00ac12d0(unsigned int size)
{
    return operator new[](size, "Simulator/AStar", 0, 0, 0, 0);
}

// ---- migrated from match/slices/s00ac12f0/s00ac12f0.cpp ----
struct ISphereHost_s12f0;
namespace SP_s12f0 {
struct cITerrainSphere;
class cPlanetModel {
 public:
  uint32_t pad00[9];
  ::ISphereHost_s12f0* mpISphere;  // +0x24
  uint32_t pad28[9];
  uint32_t* mpCubeCells;          // +0x4c: 128x128x6 packed cell words
  uint32_t pad50[12];
  char* mpFaceNodes;              // +0x80: array of 0x18-byte nodes (object ptr at +0x14)
  uint32_t pad84[4];
  char* mpCoarseGrid;             // +0x94: 64x64x6 node index bytes
  __forceinline float GetWaterHeight() { return ((const ::SP::cPlanetModel*)this)->GetWaterHeight(); }   // 0xb7e390
};
__forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }   // 0xb3d350
struct cMessageServer {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void Register(void* handler, uint32_t id);  // vtable +0x20
};
cMessageServer* __cdecl MessageServer();  // 0x67dcc0
}  // namespace SP_s12f0

struct SphereInfo_s12f0 {
  uint32_t pad[13];
  float outerRadius;  // +0x34
  float innerRadius;  // +0x38
};
struct ISphereHost_s12f0 {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual SphereInfo_s12f0* GetInfo();  // vtable +0xc
};

float g_FltMax = 3.402823466e+38F;       // 0x1565ba4
float g_CubeTexel = 0.015625f;    // 0x1565be8 (1/64)
extern uint8_t g_FaceAxes[]; // 0x1459dfc
extern char g_flag_1565b14;  // 0x1565b14

template <int N>
static __forceinline int CubeCell_s12f0(const float* p, int* pu, int* pv) {
  float x = p[0];
  float ax = (float)fabs(x);
  float y = p[1];
  float ay = (float)fabs(y);
  float z = p[2];
  float az = (float)fabs(z);
  int u, v, face;
  if (az >= ax && az >= ay) {
    u = (int)((x / z + 1.0f) * (float)N);
    v = (int)((y / az + 1.0f) * (float)N);
    if (z < 0.0f) face = 1; else face = 0;
  } else if (ay < ax) {
    u = (int)((y / x + 1.0f) * (float)N);
    v = (int)((z / ax + 1.0f) * (float)N);
    face = 2;
    if (x < 0.0f) face = 3;
  } else {
    u = (int)((z / y + 1.0f) * (float)N);
    v = (int)((x / ay + 1.0f) * (float)N);
    if (y < 0.0f) face = 5; else face = 4;
  }
  if (u == 2 * N) u = 2 * N - 1;
  if (v == 2 * N) v = 2 * N - 1;
  *pu = u; *pv = v;
  return face;
}

// @ 0x00ac1510
#pragma optimize("", off)
void __cdecl FUN_00ac1510(uint32_t face, int x, int y, float* out) {
  float fx = ((float)x + 0.5f) * g_CubeTexel - 1.0f;
  float fy = ((float)y + 0.5f) * g_CubeTexel - 1.0f;
  float s = (fx * fx + 1.0f) + fy * fy;
  uint32_t signBits = face << 31;
  __m128 vs = _mm_set_ss(s);
  __m128 r = _mm_rsqrt_ss(vs);
  __m128 t = _mm_mul_ss(_mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), vs), r), r);
  r = _mm_mul_ss(r, _mm_sub_ss(_mm_set_ss(1.5f), t));
  __m128 sr = _mm_xor_ps(_mm_load_ss((const float*)&signBits), r);
  face = face & 0xfe;
  uint8_t a1 = g_FaceAxes[face * 2 + 1];
  uint8_t a0 = g_FaceAxes[face * 2];
  _mm_store_ss(&out[g_FaceAxes[face * 2 + 2]], sr);
  _mm_store_ss(&out[a1], _mm_mul_ss(_mm_set_ss(fy), r));
  _mm_store_ss(&out[a0], _mm_mul_ss(_mm_set_ss(fx), sr));
  volatile int sink = g_FaceAxes[face * 2];
  (void)sink;
}
#pragma optimize("", on)

// @ 0x00ac1970
float __cdecl FUN_00ac1970(const float* a, const float* b) {
  SP_s12f0::cPlanetModel* pm = SP_s12f0::PlanetModel();
  float bz = b[2], by = b[1], bx = b[0];
  float rb2 = (bx * bx + by * by) + bz * bz;
  float wh = pm->GetWaterHeight();
  if (wh * wh > rb2) return g_FltMax;
  float d[3];
  d[0] = b[0] - a[0];
  d[1] = b[1] - a[1];
  d[2] = b[2] - a[2];
  float dist = (float)sqrt((double)((d[2] * d[2] + d[0] * d[0]) + d[1] * d[1]));
  float ra2 = (a[0] * a[0] + (a[1] * a[1] + a[2] * a[2]));
  float h = (float)sqrt((double)rb2) - (float)sqrt((double)ra2);
  if (h > 0.0f) dist = h * 8.0f + dist;
  return dist;
}

// x, y, z with the member-wise operators this function was written with
struct Vec_ac1a70 {
    float x, y, z;
    Vec_ac1a70() {}
    Vec_ac1a70(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec_ac1a70(const Vec_ac1a70& o) : x(o.x), y(o.y), z(o.z) {}
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    float LengthSquared() const { return x * x + y * y + z * z; }
};
static inline Vec_ac1a70 operator-(const Vec_ac1a70& a, const Vec_ac1a70& b) { return Vec_ac1a70(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline Vec_ac1a70 operator*(const Vec_ac1a70& a, float s) { return Vec_ac1a70(a.x * s, a.y * s, a.z * s); }
static inline Vec_ac1a70 Normalized(const Vec_ac1a70& a) { return a * (1.0f / a.Length()); }

// @ 0x00ac1a70
struct PosObj_s12f0 {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18();
  virtual const float* GetPosition();  // vtable +0x64
  virtual void* GetSubObject();        // vtable +0x68
  virtual void* GetEntity();           // vtable +0x6c
};
int __cdecl FUN_00ac1a70(PosObj_s12f0* obj, const float* a, const float* b) {
  if (5625.0f > (*(const Vec_ac1a70*)obj->GetPosition() - *(const Vec_ac1a70*)a).LengthSquared())
    return 1;
  const float* p = obj->GetPosition();
  const float dx = p[0] - b[0], dy = p[1] - b[1], dz = p[2] - b[2];
  if (!(5625.0f > dx * dx + dy * dy + dz * dz))
    return 0;
  return 1;
}

// @ 0x00ac1b30
struct Entity_s12f0 {
  bool __thiscall Stands(const float* pos);  // 0xbec0f0
};
#pragma optimize("", off)
float __cdecl FUN_00ac1b30(const float* a, const float* b) {
  SP_s12f0::cPlanetModel* pm = SP_s12f0::PlanetModel();
  int u, v;
  int face = CubeCell_s12f0<32>(b, &u, &v);
  int idx = (int)pm->mpCoarseGrid[((face * 0x40 + v) * 0x40) + u];
  char* node = pm->mpFaceNodes + idx * 0x18;
  PosObj_s12f0* obj = *(PosObj_s12f0**)(node + 0x14);
  if (obj) {
    if (FUN_00ac1a70(obj, a, b)) {
      Entity_s12f0* ent = (Entity_s12f0*)obj->GetEntity();
      bool sa = ent->Stands(a);
      bool sb = ent->Stands(b);
      float f = FUN_00ac1970(a, b);
      if (f == g_FltMax) return f;
      if (sa) {
        if (sb) return f * 32.0f;
        return f * 4.0f;
      }
      if (!sb) return f + f;
      return f;
    }
  }
  return 0.0f;
}
#pragma optimize("", on)

// @ 0x00ac1fc0
struct Msg {
  uint32_t pad[2];
  int type;      // +8
  uint32_t pad2;
  struct MsgSrc* src;  // +0x10
};
struct MsgSrc {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void* GetType();  // vtable +0x20
};
extern char g_cityNounTypeId[];
bool __stdcall FUN_00ac1fc0(int unused, Msg* m) {
  int t = m->type;
  MsgSrc* src = m->src;
  if (t == 3 || t == 4) {
    if (src->GetType() == (void*)g_cityNounTypeId) g_flag_1565b14 = 1;
  }
  return false;
}

// @ 0x00ac1500
void FUN_00ac1500() { g_flag_1565b14 = 1; }

// @ 0x00ac1ff0 / 0x00ac2060 / 0x00ac21d0
struct Vec3f { float x, y, z; };
struct Rec3C {
  float f0, f1, f2, f3;
  int i4;
  float f5, f6, f7, f8, f9, f10, f11, f12, f13;
  uint8_t b;
  Rec3C(const Vec3f& v);   // 0x00ac21d0
};
struct HeapEnt { uint32_t key, val; };
extern void __cdecl PushHeap(HeapEnt* first, int top, int hole, uint32_t a, uint32_t b, uint32_t c);  // 0x6e6d40

// @ 0x00ac2060
void __cdecl FUN_00ac2060(HeapEnt* first, int top, int len, int hole, uint32_t a, uint32_t b, uint32_t c) {
  int secondChild = 2 * hole + 2;
  while (secondChild < len) {
    if (first[secondChild].key > first[secondChild - 1].key) --secondChild;
    first[hole] = first[secondChild];
    hole = secondChild;
    secondChild = 2 * (secondChild + 1);
  }
  if (secondChild == len) {
    first[hole] = first[secondChild - 1];
    hole = secondChild - 1;
  }
  PushHeap(first, top, hole, a, b, c);
}

// @ 0x00ac21d0
Rec3C::Rec3C(const Vec3f& v) {
  f0 = v.x; f1 = v.y; f2 = v.z; f3 = 1.0f; i4 = 0; b = 0;
}

// ---- migrated from match/slices/s00ac2310/s00ac2310.cpp ----
struct Vec3Plain_s2310 { float x, y, z; };
struct cPlanetModel_s2310 {
    unsigned char pad0[0x34];
    float mHalf;                        // 0x34
    float mHeightScale;                 // 0x38
};
struct Vec3_s00b82470;
struct cPlanetModel_s00b82470 { float SampleTerrainHeight(const Vec3_s00b82470* dir); };   // 0x00b830b0
typedef void* (__thiscall *GetModelFn_s2310)(void*);
struct ModelHolder_s2310 {
    unsigned char pad[0x24];
    void** mModelIfc;                   // 0x24
    unsigned char pad28[0x24];
    int* mCells;                        // 0x4c
    float GetWaterHeight();             // 0x00b7e390
    float GetWaterHeight2();            // 0x00b7e4d0
    __forceinline float VecLength(const Vec3Plain_s2310* v)                                               // 0x00b830b0
    {
        return ((cPlanetModel_s00b82470*)this)->SampleTerrainHeight((const Vec3_s00b82470*)v);
    }
    Vec3Plain_s2310* ProjectPoint(Vec3Plain_s2310* out, const Vec3Plain_s2310* in);   // 0x00b81630
};
__forceinline ModelHolder_s2310* PlanetModel_s2310() { return (ModelHolder_s2310*)SP::PlanetModel(); }   // 0x00b3d350
static inline cPlanetModel_s2310* GetModel_s2310(ModelHolder_s2310* holder)
{
    void** obj = holder->mModelIfc;
    return (cPlanetModel_s2310*)((GetModelFn_s2310)((void**)obj[0])[3])(obj);
}
static inline uint CellIndex_s2310(uint code)
{
    uint lo = (code >> 8) & 0xff;
    uint hi = (code >> 0x11) * 128;
    return ((lo + hi) << 7) + (code & 0xff);
}
static inline int CodeFace_s2310(uint c) { return (int)(c >> 0x11); }
static inline int CodeU_s2310(uint c)    { return (int)(c & 0xff); }
static inline int CodeV_s2310(uint c)    { return (int)((c >> 8) & 0xff); }
extern void __cdecl SampleSurfaceNormal(int face, int u, int v, float* out);   // 0x00ac1510
extern float __cdecl Distance3(const Vec3Plain_s2310* a, const Vec3Plain_s2310* b);      // 0x00ac1b30
extern "C" float ModeRadiusScale();                                          // 0x00c9eb60
namespace TE { extern const float kHeightUnit; }   // 0x0140d4f8
extern const float kEight_s3110;      // 0x013eeda0  8.0
extern const float kSixteen_s3110;    // 0x01459e24  16.0
extern const float kTen_s3110;        // 0x01459e28  10.0
extern const float kFloatOne;         // 0x01485720  1.0
extern const float k64;               // 0x0140f334  64.0
extern const float g_zero;            // 0x01485378  0.0

// @ 0x00ac2310
float __cdecl SurfaceSampleDistance(uint a, uint b)
{
    ModelHolder_s2310* holder = PlanetModel_s2310();
    cPlanetModel_s2310* model = GetModel_s2310(holder);
    int* cells = holder->mCells;
    int cb = cells[CellIndex_s2310(b)];
    int ca = 0;
    char taken = 0;
    if ((cb & 0x98000000) != 0) {
        ca = cells[CellIndex_s2310(a)];
        if ((ca & 0x98000000) != 0) taken = 1;
        else return g_FltMax;
    }
    float lo = model->mHalf;
    float hi = model->mHeightScale;
    float hb = (float)((short)cb - 0x8000) * hi * TE::kHeightUnit + lo;
    ca = cells[CellIndex_s2310(a)];
    float ha = (float)((short)ca - 0x8000) * hi * TE::kHeightUnit + lo;
    float na[4], nb[4];
    SampleSurfaceNormal(CodeFace_s2310(a), CodeU_s2310(a), CodeV_s2310(a), na);
    SampleSurfaceNormal(CodeFace_s2310(b), CodeU_s2310(b), CodeV_s2310(b), nb);
    float dx = na[0] * hb - nb[0] * ha;
    float dy = na[1] * hb - nb[1] * ha;
    float dz = na[2] * hb - nb[2] * ha;
    float d = sqrtf(dz * dz + (dy * dy + dx * dx));
    if (ha < hb) d = (hb - ha) * kEight_s3110 + d;
    if (taken) d = d * kSixteen_s3110;
    return d;
}

// @ 0x00ac2520
float __cdecl SurfaceDistanceByPos(const Vec3Plain_s2310* v, uint code)
{
    ModelHolder_s2310* holder = PlanetModel_s2310();
    cPlanetModel_s2310* model = GetModel_s2310(holder);
    int* cells = holder->mCells;
    int cb = cells[CellIndex_s2310(code)];
    char taken = 0;
    if ((cb & 0x98000000) != 0) {
        float x = v->x, y = v->y, z = v->z;
        float ax = fabsf(x), ay = fabsf(y), az = fabsf(z);
        int u, w, face;
        if (az < ax || az < ay) {
            if (ay < ax) {
                u = (int)((y / x + kFloatOne) * k64);
                w = (int)((z / ax + kFloatOne) * k64);
                face = (x < g_zero) ? 3 : 2;
            } else {
                u = (int)((z / y + kFloatOne) * k64);
                w = (int)((x / ay + kFloatOne) * k64);
                face = (y < g_zero) ? 5 : 4;
            }
        } else {
            u = (int)((x / z + kFloatOne) * k64);
            w = (int)((y / az + kFloatOne) * k64);
            face = (z < g_zero) ? 1 : 0;
        }
        if (u == 0x80) u = 0x7f;
        if (w == 0x80) w = 0x7f;
        if ((cells[(face * 0x80 + w) * 0x80 + u] & 0x98000000) == 0)
            return g_FltMax;
        taken = 1;
    }
    float hi = model->mHeightScale;
    float ha = (float)((short)cb - 0x8000) * hi * TE::kHeightUnit + model->mHalf;
    float len = holder->VecLength(v);
    float nx = (v->x / len) * len;
    float ny = (v->y / len) * len;
    float nz = (v->z / len) * len;
    float na[4];
    SampleSurfaceNormal(CodeFace_s2310(code), CodeU_s2310(code), CodeV_s2310(code), na);
    float dx = na[0] * ha - nx;
    float dy = na[1] * ha - ny;
    float dz = na[2] * ha - nz;
    float d = sqrtf(dz * dz + (dy * dy + dx * dx));
    if (len < ha) d = (ha - len) * kEight_s3110 + d;
    if (taken) d = d * kSixteen_s3110;
    return d;
}

// Packed planet cell, passed by value: column in bits 0-7, row in bits 8-15, cube face from bit 17.
struct PlanetCellCode {
    uint mCode;
    __forceinline int Face() const   { return (int)(mCode >> 0x11); }
    __forceinline int Column() const { return (int)(mCode & 0xff); }
    __forceinline int Row() const    { return (int)((mCode >> 8) & 0xff); }
    __forceinline uint Index() const { return ((Row() + Face() * 128) << 7) + Column(); }
};

// @ 0x00ac28c0
float __cdecl DistanceUnderWater(PlanetCellCode a, PlanetCellCode b)
{
    ModelHolder_s2310* holder = PlanetModel_s2310();
    int* cells = holder->mCells;
    cPlanetModel_s2310* model = GetModel_s2310(holder);
    int cb = cells[b.Index()];
    if ((cb & 0x58000000) != 0)
        return g_FltMax;
    float ground = (float)((unsigned short)cb - 0x8000) * model->mHeightScale * TE::kHeightUnit + model->mHalf;
    float depth = holder->GetWaterHeight() - ground;
    if (0.0f >= depth)
        return g_FltMax;
    float scale = 1.0f;
    if (depth < 6.0f) scale = 2.0f;
    Vec3Plain_s2310 na, nb;
    SampleSurfaceNormal(a.Face(), a.Column(), a.Row(), &na.x);
    SampleSurfaceNormal(b.Face(), b.Column(), b.Row(), &nb.x);
    Vec3Plain_s2310 gap;
    gap.x = nb.x - na.x;
    gap.y = nb.y - na.y;
    gap.z = nb.z - na.z;
    return sqrtf(gap.z * gap.z + gap.y * gap.y + gap.x * gap.x) * holder->GetWaterHeight() * scale;
}

// @ 0x00ac2a20
float __cdecl SurfaceGapByPos(const Vec3Plain_s2310* v, PlanetCellCode cell)
{
    ModelHolder_s2310* holder = PlanetModel_s2310();
    if ((holder->mCells[cell.Index()] & 0x58000000) != 0)
        return g_FltMax;
    float z = v->z, y = v->y, x = v->x;
    float inv = 1.0f / sqrtf(x * x + y * y + z * z);
    Vec3Plain_s2310 dir;
    dir.x = v->x * inv;
    dir.y = v->y * inv;
    dir.z = v->z * inv;
    Vec3Plain_s2310 normal;
    SampleSurfaceNormal(cell.Face(), cell.Column(), cell.Row(), &normal.x);
    Vec3Plain_s2310 gap;
    gap.x = normal.x - dir.x;
    gap.y = normal.y - dir.y;
    gap.z = normal.z - dir.z;
    return sqrtf(gap.z * gap.z + gap.y * gap.y + gap.x * gap.x) * holder->GetWaterHeight();
}

inline Vec3Plain_s2310 operator-(const Vec3Plain_s2310& a, const Vec3Plain_s2310& b)
{
    Vec3Plain_s2310 v;
    v.x = a.x - b.x;
    v.y = a.y - b.y;
    v.z = a.z - b.z;
    return v;
}
inline float LengthOf(const Vec3Plain_s2310& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
// @ 0x00ac2b40
float __cdecl DistanceByHeight(PlanetCellCode a, PlanetCellCode b)
{
    ModelHolder_s2310* holder = PlanetModel_s2310();
    const int cb = holder->mCells[b.Index()];
    if ((cb & 0x20000000) != 0)
        return g_FltMax;
    const float height = (float)((unsigned short)cb - 0x8000) * GetModel_s2310(holder)->mHeightScale * TE::kHeightUnit;
    if (ModeRadiusScale() < height) {
        Vec3Plain_s2310 na, nb;
        SampleSurfaceNormal(a.Face(), a.Column(), a.Row(), &na.x);
        SampleSurfaceNormal(b.Face(), b.Column(), b.Row(), &nb.x);
        return LengthOf(nb - na) * holder->GetWaterHeight2() * 2.0f;
    } else {
        Vec3Plain_s2310 na, nb;
        SampleSurfaceNormal(a.Face(), a.Column(), a.Row(), &na.x);
        SampleSurfaceNormal(b.Face(), b.Column(), b.Row(), &nb.x);
        return LengthOf(nb - na) * holder->GetWaterHeight2();
    }
}

// @ 0x00ac2d00
float __cdecl SurfaceGapByPos2(const Vec3Plain_s2310* v, PlanetCellCode cell)
{
    ModelHolder_s2310* holder = PlanetModel_s2310();
    if ((holder->mCells[cell.Index()] & 0x20000000) != 0)
        return g_FltMax;
    float z = v->z, y = v->y, x = v->x;
    float inv = 1.0f / sqrtf(x * x + y * y + z * z);
    Vec3Plain_s2310 dir;
    dir.x = v->x * inv;
    dir.y = v->y * inv;
    dir.z = v->z * inv;
    Vec3Plain_s2310 normal;
    SampleSurfaceNormal(cell.Face(), cell.Column(), cell.Row(), &normal.x);
    Vec3Plain_s2310 gap;
    gap.x = normal.x - dir.x;
    gap.y = normal.y - dir.y;
    gap.z = normal.z - dir.z;
    return sqrtf(gap.z * gap.z + gap.y * gap.y + gap.x * gap.x) * holder->GetWaterHeight2();
}

// @ 0x00ac2e20
float __cdecl SurfaceSampleDistance2(uint a, uint b)
{
    ModelHolder_s2310* holder = PlanetModel_s2310();
    cPlanetModel_s2310* model = GetModel_s2310(holder);
    int* cells = holder->mCells;
    int cb = cells[CellIndex_s2310(b)];
    char taken = 0;
    if (cb < 0) return g_FltMax;
    if ((cb & 0x18000000) != 0) {
        if ((cells[CellIndex_s2310(a)] & 0x18000000) == 0)
            return g_FltMax;
        taken = 1;
    }
    float lo = model->mHalf;
    float hi = model->mHeightScale;
    float hb = (float)((short)cb - 0x8000) * hi * TE::kHeightUnit + lo;
    float ha = (float)((short)cells[CellIndex_s2310(a)] - 0x8000) * hi * TE::kHeightUnit + lo;
    float na[4], nb[4];
    SampleSurfaceNormal(CodeFace_s2310(a), CodeU_s2310(a), CodeV_s2310(a), na);
    float ax = na[0] * ha, ay = na[1] * ha, az = na[2] * ha;
    SampleSurfaceNormal(CodeFace_s2310(b), CodeU_s2310(b), CodeV_s2310(b), nb);
    float dx = nb[0] * hb - ax, dy = nb[1] * hb - ay, dz = nb[2] * hb - az;
    float d = sqrtf(dz * dz + (dy * dy + dx * dx));
    if (ha < hb) d = (hb - ha) * kEight_s3110 + d;
    if ((cb & 0x4000000) != 0) d = d * kTen_s3110;
    if (taken) d = d * kSixteen_s3110;
    if (d != g_FltMax) {
        float pa[4], pb[4];
        SampleSurfaceNormal(CodeFace_s2310(a), CodeU_s2310(a), CodeV_s2310(a), pa);
        PlanetModel_s2310()->ProjectPoint((Vec3Plain_s2310*)pa, (const Vec3Plain_s2310*)pa);
        SampleSurfaceNormal(CodeFace_s2310(b), CodeU_s2310(b), CodeV_s2310(b), pb);
        PlanetModel_s2310()->ProjectPoint((Vec3Plain_s2310*)pb, (const Vec3Plain_s2310*)pb);
        float r = Distance3((const Vec3Plain_s2310*)pa, (const Vec3Plain_s2310*)pb);
        if (r != 0.0f) return r;
    }
    return d;
}

// ---- migrated from match/slices/s00ac3110/s00ac3110.cpp ----
struct ISphereHost_s3110;
namespace SP_s3110 {
class cPlanetModel {
 public:
  uint32_t pad00[9];
  ::ISphereHost_s3110* mpISphere;  // +0x24
  uint32_t pad28[9];
  uint32_t* mpCubeCells;     // +0x4c
  uint32_t pad50[12];
  char* mpFaceNodes;         // +0x80
  uint32_t pad84[4];
  char* mpCoarseGrid;        // +0x94
  __forceinline float SampleTerrainHeight(const float* dir) { return ((::cPlanetModel_s00b82470*)this)->SampleTerrainHeight((const ::Vec3_s00b82470*)dir); }   // 0xb830b0
  float* Project(float* out, const float* in);   // 0xb81630
};
__forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }   // 0xb3d350
}  // namespace SP_s3110

struct SphereInfo_s3110 {
  uint32_t pad0, pad1, pad2;
  void*    mpFaceNodes;  // +0xc
  uint32_t pad[9];
  float outerRadius;  // +0x34
  float innerRadius;  // +0x38
  float pad3c;        // +0x3c
};
struct ISphereHost_s3110 {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual SphereInfo_s3110* GetInfo();  // vtable +0xc
};

extern const float kTen_s3110;        // 0x1459e28
extern const float kSixteen_s3110;    // 0x1459e24
extern const float kEight_s3110;      // 0x13eeda0
extern const float kInv255_s3110;     // 0x13eecd4
extern const float kHalf;             // 0x1471064
extern const float kThousand;         // 0x13ec5b4
extern const float kOneOver128_s3110; // 0x1459e14

template <int N>
static __forceinline int CubeCell_s3110(const float* p, int* pu, int* pv) {
  float x = p[0]; float ax = (float)fabs(x);
  float y = p[1]; float ay = (float)fabs(y);
  float z = p[2]; float az = (float)fabs(z);
  int u, v, face;
  if (az >= ax && az >= ay) {
    u = (int)((x / z + 1.0f) * (float)N); v = (int)((y / az + 1.0f) * (float)N);
    face = (z < 0.0f) ? 1 : 0;
  } else if (ay < ax) {
    u = (int)((y / x + 1.0f) * (float)N); v = (int)((z / ax + 1.0f) * (float)N);
    face = (x < 0.0f) ? 3 : 2;
  } else {
    u = (int)((z / y + 1.0f) * (float)N); v = (int)((x / ay + 1.0f) * (float)N);
    face = (y < 0.0f) ? 5 : 4;
  }
  if (u == 2 * N) u = 2 * N - 1;
  if (v == 2 * N) v = 2 * N - 1;
  *pu = u; *pv = v; return face;
}

// @ 0x00ac3110
float __cdecl FUN_00ac3110(const float* pos, uint32_t cell) {
  SP_s3110::cPlanetModel* pm = SP_s3110::PlanetModel();
  SphereInfo_s3110* info = pm->mpISphere->GetInfo();
  uint32_t* cells = pm->mpCubeCells;
  uint32_t cw = cells[(((cell >> 8 & 0xff) + (cell >> 17) * 0x80) * 0x80) + (cell & 0xff)];
  bool bFlag = false;
  if ((cw & 0x18000000) != 0) {
    int u, v;
    int face = CubeCell_s3110<64>(pos, &u, &v);
    if ((cells[((face * 0x80 + v) * 0x80) + u] & 0x18000000) == 0) return g_FltMax;
    bFlag = true;
  }
  float height = (float)(int)((cw & 0xffff) - 0x8000) * info->innerRadius * TE::kHeightUnit + info->outerRadius;
  float fh = (float)pm->SampleTerrainHeight(pos);
  float inv = 1.0f / (float)sqrt((double)((pos[2] * pos[2] + pos[1] * pos[1]) + pos[0] * pos[0]));
  float p0 = pos[0] * inv * fh, p1 = pos[1] * inv * fh, p2 = pos[2] * inv * fh;
  float d[3];
  FUN_00ac1510(cell >> 17, cell & 0xff, (cell >> 8) & 0xff, d);
  float ex = d[0] * height - p0, ey = d[1] * height - p1, ez = d[2] * height - p2;
  float dist = (float)sqrt((double)(ex * ex + (ey * ey + ez * ez)));
  if (fh < height) dist = (height - fh) * kEight_s3110 + dist;
  if ((cw & 0x4000000) != 0) dist = dist * kTen_s3110;
  if (bFlag) dist = dist * kSixteen_s3110;
  if (dist != g_FltMax) {
    float d2[3];
    FUN_00ac1510(cell >> 17, cell & 0xff, (cell >> 8) & 0xff, d2);
    float proj[3];
    pm->Project(proj, d2);
    float r = FUN_00ac1b30(pos, proj);
    if (r != 0.0f) return r;
  }
  return dist;
}

// @ 0x00ac3540
float __cdecl FUN_00ac3540(uint32_t cellA, uint32_t cellB) {
  SP_s3110::cPlanetModel* pm = SP_s3110::PlanetModel();
  SphereInfo_s3110* info = pm->mpISphere->GetInfo();
  uint32_t* cells = pm->mpCubeCells;
  uint32_t cwB = cells[(((cellB >> 8 & 0xff) + (cellB >> 17) * 0x80) * 0x80) + (cellB & 0xff)];
  bool bFlag = false;
  if ((int)cwB < 0) return g_FltMax;
  if ((cwB & 0x18000000) != 0) {
    if ((cells[(((cellA >> 8 & 0xff) + (cellA >> 17) * 0x80) * 0x80) + (cellA & 0xff)] & 0x18000000) == 0)
      return g_FltMax;
    bFlag = true;
  }
  float hA = (float)(int)((cells[(((cellA >> 8 & 0xff) + (cellA >> 17) * 0x80) * 0x80) + (cellA & 0xff)] & 0xffff) - 0x8000) *
                  info->innerRadius * TE::kHeightUnit + info->outerRadius;
  float hB = (float)(int)((cwB & 0xffff) - 0x8000) * info->innerRadius * TE::kHeightUnit + info->outerRadius;
  float a[3], b[3];
  FUN_00ac1510(cellA >> 17, cellA & 0xff, (cellA >> 8) & 0xff, a);
  float ax = a[0] * hA, ay = a[1] * hA, az = a[2] * hA;
  FUN_00ac1510(cellB >> 17, cellB & 0xff, (cellB >> 8) & 0xff, b);
  float ex = b[0] * hB - ax, ey = b[1] * hB - ay, ez = b[2] * hB - az;
  float dist = (float)sqrt((double)(ex * ex + (ey * ey + ez * ez)));
  if (hA < hB) {
    dist = (hB - hA) * kSixteen_s3110 + dist;
    float base = info->pad3c * info->innerRadius + info->outerRadius;
    float depth = hB - base;
    if (depth > kTen_s3110) {
      void* fp = info->mpFaceNodes;
      int n = *(int*)((char*)fp + 8);
      int u = (int)((float)n * kOneOver128_s3110);
      const uint8_t* px = *(const uint8_t**)((char*)fp + 0x10);
      float land = (float)px[3 + (((cellB >> 17) * n + ((cellB >> 8) & 0xff) * u) * n + (cellB & 0xff) * u) * 4] * kInv255_s3110;
      if (land > kHalf) dist = (depth - kTen_s3110) * kThousand + dist;
    }
  }
  if ((cwB & 0x4000000) != 0) dist = dist * kTen_s3110;
  if (bFlag) dist = dist * kSixteen_s3110;
  if (dist != g_FltMax) {
    float d1[3], d2[3], pa[3], pb[3];
    FUN_00ac1510(cellB >> 17, cellB & 0xff, (cellB >> 8) & 0xff, d1);
    pm->Project(pa, d1);
    FUN_00ac1510(cellA >> 17, cellA & 0xff, (cellA >> 8) & 0xff, d2);
    pm->Project(pb, d2);
    float r = FUN_00ac1b30(pa, pb);
    if (r != 0.0f) return r;
  }
  return dist;
}

// Retail keeps these three as named constants beside the axis table and reads them from memory at each use;
// written as literals, cl loads them into registers early.
static const float kClimbFactor = 16.0f;   // 0x01459e24
static const float kDepthLimit = 10.0f;             // 0x01459e28
static const float kCellFraction = 0.0078125f;      // 0x01459e14, 1/128

struct FaceImage_00ac38d0 { char mPad00[8]; int mWidth; char mPad0c[4]; const uint8_t* mpPixels; };
struct CellTexel_00ac38d0 { int x, y, face; };

// Vector results without a user-written copy constructor (cSPVector3 has one), which 0x00ac38d0 needs.
struct Direction_00ac38d0 : rw::math::fpu::Vector3Template<float, 0> {
  Direction_00ac38d0() {}
  Direction_00ac38d0(float px, float py, float pz) { x = px; y = py; z = pz; }
};
typedef rw::math::fpu::Vector3Template<float, 0> RwVec3_00ac38d0;
static __forceinline Direction_00ac38d0 operator-(const RwVec3_00ac38d0& a, const RwVec3_00ac38d0& b) { return Direction_00ac38d0(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Direction_00ac38d0 operator*(const RwVec3_00ac38d0& a, float s) { return Direction_00ac38d0(a.x * s, a.y * s, a.z * s); }
static __forceinline float VectorLength(const RwVec3_00ac38d0& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline Direction_00ac38d0 UnitVector(const RwVec3_00ac38d0& v)
{
  const float x = v.x, y = v.y, z = v.z;
  const float inverse = 1.0f / VectorLength(v);
  return Direction_00ac38d0(x * inverse, y * inverse, z * inverse);
}

// The cell of a cube face a direction points at.
static __forceinline CellTexel_00ac38d0 DirectionToTexel(const RwVec3_00ac38d0& dir, int size, float half)
{
  const float ax = fabsf(dir.x);
  const float ay = fabsf(dir.y);
  const float az = fabsf(dir.z);
  CellTexel_00ac38d0 texel;
  if (az >= ax && az >= ay) {
    texel.x = SseTruncToInt((dir.x / dir.z + 1.0f) * half);
    texel.y = SseTruncToInt((dir.y / az + 1.0f) * half);
    texel.face = (dir.z >= 0.0f) ? 0 : 1;
  } else if (ay >= ax) {
    texel.x = SseTruncToInt((dir.z / dir.y + 1.0f) * half);
    texel.y = SseTruncToInt((dir.x / ay + 1.0f) * half);
    texel.face = (dir.y >= 0.0f) ? 4 : 5;
  } else {
    texel.x = SseTruncToInt((dir.y / dir.x + 1.0f) * half);
    texel.y = SseTruncToInt((dir.z / ax + 1.0f) * half);
    texel.face = (dir.x >= 0.0f) ? 2 : 3;
  }
  if (texel.x == size) texel.x = size - 1;
  if (texel.y == size) texel.y = size - 1;
  return texel;
}

// @ 0x00ac38d0
// Cost of going from a position to a planet cell: the distance over the terrain, raised for a climb, for ground far
// above the water and for the cell flags 0x04000000 and 0x18000000 (the flag meanings are not known).
float __cdecl FUN_00ac38d0(const RwVec3_00ac38d0& position, PlanetCellCode cell) {
  SP_s3110::cPlanetModel* const model = SP_s3110::PlanetModel();
  const SphereInfo_s3110* const info = model->mpISphere->GetInfo();
  const uint32_t* const cells = model->mpCubeCells;
  bool marked = false;
  const uint32_t word = cells[cell.Index()];
  if (word & 0x18000000) {
    const CellTexel_00ac38d0 texel = DirectionToTexel(position, 128, 64.0f);
    if (!(cells[(texel.face * 128 + texel.y) * 128 + texel.x] & 0x18000000))
      return g_FltMax;
    marked = true;
  }
  const float height = (float)((int)(uint16_t)word - 0x8000) * info->innerRadius * (1.0f / 32767.0f) + info->outerRadius;
  const float ground = model->SampleTerrainHeight(&position.x);
  float distance;
  {
    Direction_00ac38d0 point = UnitVector(position) * ground;
    RwVec3_00ac38d0 direction;
    SampleSurfaceNormal(cell.Face(), cell.Column(), cell.Row(), &direction.x);
    direction = direction * height - point;
    distance = VectorLength(direction);
  }
  if (height > ground) {
    const float water = info->pad3c * info->innerRadius + info->outerRadius;
    distance += (height - ground) * kClimbFactor;
    const float depth = height - water;
    if (depth > kDepthLimit) {
      const FaceImage_00ac38d0* const image = (const FaceImage_00ac38d0*)info->mpFaceNodes;
      const int width = image->mWidth;
      const uint8_t* const pixels = image->mpPixels;
      const int scale = SseTruncToInt((float)width * kCellFraction);
      CellTexel_00ac38d0 texel;
      texel.x = cell.Column() * scale;
      texel.y = cell.Row() * scale;
      texel.face = cell.Face();
      const float alpha = (float)pixels[((texel.face * width + texel.y) * width + texel.x) * 4 + 3] * (1.0f / 255.0f);
      if (alpha > 0.5f)
        distance += (depth - kDepthLimit) * 1000.0f;
    }
  }
  if (word & 0x4000000)
    distance *= kDepthLimit;
  if (marked)
    distance *= kClimbFactor;
  if (distance != g_FltMax) {
    RwVec3_00ac38d0 direction;
    RwVec3_00ac38d0 surface;
    SampleSurfaceNormal(cell.Face(), cell.Column(), cell.Row(), &direction.x);
    SP_s3110::PlanetModel()->Project(&surface.x, &direction.x);
    const float travel = FUN_00ac1b30(&position.x, &surface.x);
    if (travel != 0.0f)
      return travel;
  }
  return distance;
}

// @ 0x00ac3db0
float __cdecl FUN_00ac3db0(uint32_t cellA, uint32_t cellB) {
  float a[3], b[3];
  FUN_00ac1510(cellB >> 17, cellB & 0xff, (cellB >> 8) & 0xff, b);
  FUN_00ac1510(cellA >> 17, cellA & 0xff, (cellA >> 8) & 0xff, a);
  float dx = a[0] - b[0], dy = a[1] - b[1], dz = a[2] - b[2];
  return (float)sqrt((double)((dz * dz + dy * dy) + dx * dx));
}

static __forceinline float Length(const cSPVector3& v)
{
  return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

// Reads the components into locals first: retail loads all three before the root.
static __forceinline cSPVector3 Normalized(const cSPVector3& v)
{
  float x = v.x, y = v.y, z = v.z;
  float inverse = 1.0f / Length(v);
  return cSPVector3(x * inverse, y * inverse, z * inverse);
}

static __forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b)
{
  return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}

// @ 0x00ac3e30
// Distance between the direction of a position and the direction of a planet cell, on the unit sphere.
float __cdecl FUN_00ac3e30(const float* pos, PlanetCellCode cell) {
  cSPVector3 direction;
  SampleSurfaceNormal(cell.Face(), cell.Column(), cell.Row(), &direction.x);
  return Length(Difference(Normalized(*(const cSPVector3*)pos), direction));
}

struct HashCounter {
  uint32_t mUnknown0;
  const uint32_t** mpBuckets;   // +0x4
  uint32_t mBucketCount;        // +0x8
  uint32_t Count(const uint32_t* key);
};

// @ 0x00ac3ef0
uint32_t HashCounter::Count(const uint32_t* key) {
  const uint32_t k = *key;
  int count = 0;
  const uint32_t* node = mpBuckets[k % mBucketCount];
  for (; node != 0; node = (const uint32_t*)node[1]) {
    if (k == *node) ++count;
  }
  return count;
}

// @ 0x00ac3fa0
struct HeapEntry_s00ac_3fa0 { uint32_t a, b; };
void __cdecl FUN_00ac3fa0(HeapEntry_s00ac_3fa0* first, HeapEntry_s00ac_3fa0* last, uint32_t ctx) {
  int n = (int)(last - first);
  if (n < 2) return;
  int i = ((n - 2) >> 1) + 1;
  HeapEntry_s00ac_3fa0* p = first + i;
  do {
    --p; --i;
    uint32_t a = p->a, b = p->b;
    FUN_00ac2060((HeapEnt*)first, i, n, i, a, b, ctx);
  } while (i != 0);
}

// ---- migrated from match/slices/s00ac4060/s00ac4060.cpp ----
typedef unsigned int  uint4060;
typedef unsigned char uchar4060;

extern const char kAllocTagSimulator[];   // 0x013f09b4
extern "C" char const kEastlAllocFile[];   // 0x013ebb38
extern char sz_name_1459e40[]; // 0x01459e40
#define EA_ALLOC4060(sz) operator new[]((sz), kAllocTagSimulator, 0, 0, kEastlAllocFile, 0xd1)
#define EA_FREE4060(p)   operator delete[](p)

struct E4060 { char d[160]; };
struct E14 { uint4060 d[5]; };
struct D4060 {
    E4060**  pa; uint4060 n;
    E4060 *bc, *bb, *be; E4060** bp;
    E4060 *ec, *eb, *ee; E4060** ep;
    void f(unsigned add, int side);
    void ctor(unsigned count);
    void push_back(const struct E14& v);
};
template<class T> inline const T& mx_4060(const T& a, const T& b) { return (a < b) ? b : a; }
static inline void SetSubarray_4060(E4060**& arrayPtr, E4060*& begin, E4060*& end, E4060** p)
{
    arrayPtr = p; begin = *p; end = begin + 1;
}
struct DequeIt4060 {
    E4060 *mpCurrent, *mpBegin, *mpEnd;
    E4060** mpCurrentArrayPtr;
    void SetSubarray(E4060** p) { mpCurrentArrayPtr = p; mpBegin = *p; mpEnd = mpBegin + 1; }
};
struct DequeBase4060 { E4060** mpPtrArray; uint4060 mnPtrArraySize; DequeIt4060 mItBegin, mItEnd; };
struct Allocator_4190 {
    void* allocate(uint4060 n, int flags = 0) { return operator new[](n, kAllocTagSimulator, flags, 0, kEastlAllocFile, 0xd1); }
    void* allocate(uint4060 n, uint4060 alignment, uint4060 offset, int flags = 0);
};
static __forceinline void* allocate_memory_4190(Allocator_4190& a, uint4060 n, uint4060 alignment, uint4060 alignmentOffset)
{
    if (alignment <= 8) return a.allocate(n);
    return a.allocate(n, alignment, alignmentOffset);
}
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" char* __cdecl FUN_0099efa0(char* first, char* last, char* dst) throw(...);
__forceinline void* copy_99efa0(void* first, void* last, void* dst) { return FUN_0099efa0((char*)first, (char*)last, (char*)dst); }   // 0x0099efa0
struct Vec8 {
    void* begin; void* end; void* cap;
    void reserve(uint4060 n);
};
struct GlyphInfo_s4060 { uint4060 a, b; };
extern "C" void* __cdecl copy5_76ffd0(void** out, void* a, void* b, void* c, void* d); // 0x0076ffd0
struct GlyphVec {
    GlyphInfo_s4060* mpBegin; GlyphInfo_s4060* mpEnd; GlyphInfo_s4060* mpCapacity; int mAlloc; GlyphInfo_s4060* mpPool;
    GlyphInfo_s4060* allocCopy(uint4060 n, GlyphInfo_s4060* f, GlyphInfo_s4060* l); // 0x00ac4000
    GlyphVec& assignVec(const GlyphVec& x);
};

// @ 0x00ac4000
__declspec(noinline) GlyphInfo_s4060* GlyphVec::allocCopy(uint4060 n, GlyphInfo_s4060* f, GlyphInfo_s4060* l)
{
    extern VectorCopy::Iterator<GlyphInfo_s4060> __cdecl UninitializedCopy_0076ffd0(GlyphInfo_s4060*, GlyphInfo_s4060*, GlyphInfo_s4060*, VectorCopy::Tag); // 0x0076ffd0

    GlyphInfo_s4060* const p = n ? (GlyphInfo_s4060*)EA_ALLOC4060(n * sizeof(GlyphInfo_s4060)) : 0;
    UninitializedCopy_0076ffd0(f, l, p, VectorCopy::Tag());
    return p;
}
struct T3c {
    uint4060 d[15];
    void CopyFrom(const T3c& src);   // 0x00ac1ff0
};
struct SpVec3c {
    T3c* mpBegin; T3c* mpEnd; T3c* mpCapacity;
    T3c* erase(T3c* first, T3c* last);
};
extern "C" int __cdecl FUN_00ac2130(int first, int last, int dst) throw(...);
__forceinline T3c* copy_2130(T3c* first, T3c* last, T3c* dst) { return (T3c*)FUN_00ac2130((int)first, (int)last, (int)dst); }   // 0x00ac2130
struct Vec3c {
    T3c* mpBegin; T3c* mpEnd; T3c* mpCapacity; int mAlloc; T3c* mpPool;
    void DoInsertValue(T3c* position, const T3c& value);
};
struct Vec3f_s4060 { float x, y, z; };
struct E4 { uint4060 d; };
struct Vec4 {
    E4* mpBegin; E4* mpEnd; E4* mpCapacity; int mAlloc; E4* mpPool;
    void DoAssignValues(E4* position, const E4& value);
};
struct CurveParams {
    float    mValues[9];
    unsigned char mFlag;
    CurveParams(const CurveParams& o)
    {
        mValues[0] = o.mValues[0]; mValues[1] = o.mValues[1]; mValues[2] = o.mValues[2];
        mValues[3] = o.mValues[3]; mValues[4] = o.mValues[4]; mValues[5] = o.mValues[5];
        mValues[6] = o.mValues[6]; mValues[7] = o.mValues[7]; mValues[8] = o.mValues[8];
        mFlag = o.mFlag;
    }
};
struct CurvePoint {
    float       mTime;
    float       mX, mY, mZ;
    int         mKind;
    CurveParams mParams;
    CurvePoint(const CurvePoint& o)
        : mTime(o.mTime), mX(o.mX), mY(o.mY), mZ(o.mZ), mKind(o.mKind), mParams(o.mParams) {}
};
extern "C" GlyphInfo_s4060* __cdecl filln_6ac440(GlyphInfo_s4060* first, uint4060 n, const GlyphInfo_s4060* value); // 0x006ac440
extern "C" GlyphInfo_s4060* __cdecl copyback_73fe50(GlyphInfo_s4060* first, GlyphInfo_s4060* last, GlyphInfo_s4060* dst); // 0x0073fe50
extern "C" GlyphInfo_s4060* __cdecl fill_a52da0(GlyphInfo_s4060* first, GlyphInfo_s4060* last, const void* value); // 0x00a52da0
struct GlyphVec2 {
    GlyphInfo_s4060* mpBegin; GlyphInfo_s4060* mpEnd; GlyphInfo_s4060* mpCapacity; int mAlloc; GlyphInfo_s4060* mpPool;
    void insert(GlyphInfo_s4060* position, uint4060 n, const GlyphInfo_s4060& value);
};
struct TrivialTagGlyph { TrivialTagGlyph() {} };
struct PairIteratorGlyph {
    GlyphInfo_s4060* mIterator;
    explicit PairIteratorGlyph(GlyphInfo_s4060* p) : mIterator(p) {}
};
PairIteratorGlyph __cdecl UninitializedMoveGlyph(PairIteratorGlyph first, PairIteratorGlyph last, PairIteratorGlyph dest, TrivialTagGlyph); // 0x0076ffd0
GlyphInfo_s4060* __cdecl CopyBackwardGlyph(GlyphInfo_s4060* first, GlyphInfo_s4060* last, GlyphInfo_s4060* resultEnd);      // 0x0073fe50
void __cdecl FillGlyph(GlyphInfo_s4060* first, GlyphInfo_s4060* last, const GlyphInfo_s4060& value);             // 0x00a52da0
void __cdecl UninitializedFillNGlyph(GlyphInfo_s4060* first, unsigned int n, const GlyphInfo_s4060& value); // 0x006ac440
GlyphInfo_s4060* __cdecl UninitializedCopyGlyph(GlyphInfo_s4060* first, GlyphInfo_s4060* last, GlyphInfo_s4060* dest);      // 0x0099efa0
inline GlyphInfo_s4060* UninitializedMovePtrGlyph(GlyphInfo_s4060* first, GlyphInfo_s4060* last, GlyphInfo_s4060* result)
{
    const PairIteratorGlyph i(UninitializedMoveGlyph(PairIteratorGlyph(first), PairIteratorGlyph(last), PairIteratorGlyph(result), TrivialTagGlyph()));
    return i.mIterator;
}
inline void UninitializedFillNInlineGlyph(PairIteratorGlyph first, unsigned int n, const GlyphInfo_s4060& value, TrivialTagGlyph)
{
    PairIteratorGlyph currentDest(first);
    for (; n > 0; --n, ++currentDest.mIterator) {
        GlyphInfo_s4060* const p = currentDest.mIterator;
        if (p) *p = value;
    }
}
extern char VT_13eb384[]; // 0x013eb384
extern char VT_1459e70[]; // 0x01459e70
extern char VT_1459e60[]; // 0x01459e60
extern char VT_1459e5c[]; // 0x01459e5c
namespace eastl { extern void* gpEmptyBucketArray[]; } // 0x0154df28
extern const float kFloatOne; // 0x01485720
extern float kf_1470f1c; // 0x01470f1c
namespace mig_00927be0 { struct cSPMemPool_s00927be0 { void* LockedAligned(int, int, int, int, int, int, int, int); }; }   // 0x00928a30
struct cSPMemPool {
    __forceinline void* LockedAligned(uint4060 size, uint4060 alignment, int a, int b, int c, int d, int e, int f) // 0x00928a30
    {
        return ((mig_00927be0::cSPMemPool_s00927be0*)this)->LockedAligned(size, alignment, a, b, c, d, e, f);
    }
};
extern cSPMemPool* g_mempool_16c8b44; // 0x016c8b44
extern "C" void __fastcall cGonzagoSubsystem_ctor_5b5b960(void*); // 0x00b5b960
struct FixedAllocatorBase_s4060 {
    FixedAllocatorBase_s4060* ctor(uint4060, int, int, int, int, void*, void*, int); // 0x00926720
};
struct Base0_00ac4c20 { virtual void v0() {} };
struct Base1_00ac4c20 { virtual void v1() {} };
struct Base2_00ac4c20 { virtual void v2() {} };
struct cGonzagoSub_00ac4c20 : Base1_00ac4c20, Base2_00ac4c20 {
    uint4060 pad0c[5];
    cGonzagoSub_00ac4c20(); // 0x00b5b960
};
struct Vec_00ac4c20 { void* b; void* e; void* c; Vec_00ac4c20() : b(0), e(0), c(0) {} };
struct ListNode_00ac4c20 { ListNode_00ac4c20* next; ListNode_00ac4c20* prev; };
struct List_00ac4c20 {
    ListNode_00ac4c20 mNode;
    List_00ac4c20() { mNode.prev = &mNode; mNode.next = &mNode; }
};
struct RehashPolicy_00ac4c20 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint4060  mnNextResize;
    RehashPolicy_00ac4c20(float fMaxLoadFactor = 1.0f, float fGrowthFactor = 2.0f)
        : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(fGrowthFactor), mnNextResize(0) {}
};
struct Hash_00ac4c20 {
    void* mpBuckets;
    uint4060  mnBucketCount;
    uint4060  mnElementCount;
    RehashPolicy_00ac4c20 mRehashPolicy;
    Hash_00ac4c20()
        : mRehashPolicy(1.0f, 2.0f)
    {
        mnBucketCount = 1; mpBuckets = (char*)eastl::gpEmptyBucketArray; mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
};
struct cAStar_00ac4c20 : Base0_00ac4c20, cGonzagoSub_00ac4c20 {
    void* memA;             // 0x20
    void* memB;             // 0x24
    Vec_00ac4c20 vec;       // 0x28..0x33
    uint4060  pad34[2];     // 0x34..0x3b
    void* fixedAlloc;       // 0x3c
    List_00ac4c20 list;     // 0x40..0x47
    uint4060  f48;          // 0x48
    uint4060  f4c;          // 0x4c
    uint4060  pad50;        // 0x50
    Hash_00ac4c20 hash;     // 0x54..0x6b
    cAStar_00ac4c20();
};
void FreeCoreBlock(void* pBlock, void* pContext);  // 0x00805400
struct EAn { char b[12]; };
extern "C" EAn* __cdecl cp_b84c80(EAn* first, EAn* last, EAn* dst); // 0x00b84c80
extern "C" void __cdecl uc_951740(EAn* volatile* out, EAn* a, EAn* b, EAn* c, EAn* d); // 0x00951740
struct V4e10 {
    EAn *b, *e, *c; int pad; EAn* buf;
    EAn* alloc(uint4060 n, EAn* f, EAn* l); // 0x00d59410
    void assign(EAn* f, EAn* volatile l, int tag);
};
struct GVec { GlyphInfo_s4060* b; GlyphInfo_s4060* e; GlyphInfo_s4060* c; void erase(GlyphInfo_s4060* first, GlyphInfo_s4060* last); // 0x00d018d0
};
struct QueueEntry_s5c00 { float cost; unsigned int key; };
struct AStarOpenList_s5c00 {
    QueueEntry_s5c00* begin;            // +0x00
    QueueEntry_s5c00* end;              // +0x04
    QueueEntry_s5c00* cap;              // +0x08
    void* allocator[2];                 // +0x0c (retail eastl::vector is 0x14 bytes)
    void reserve(unsigned int n);                                  // 0xac4280
    void swap(AStarOpenList_s5c00* other);                         // 0xac4d50
    QueueEntry_s5c00* erase(QueueEntry_s5c00* f, QueueEntry_s5c00* l); // 0xd018d0 (ret 8)
    void resize(unsigned int n);                                   // 0xac52d0 (ret 4)
    // eastl::vector::clear() as retail inlines it, erase(begin, end): copy the tail down, destruct the leftover
    // elements (an empty loop for this POD, but it shapes the copy loop), then shrink end
    static __forceinline QueueEntry_s5c00* Copy(QueueEntry_s5c00* first, QueueEntry_s5c00* last, QueueEntry_s5c00* result) {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    __forceinline void Erase(QueueEntry_s5c00* first, QueueEntry_s5c00* last) {
        QueueEntry_s5c00* position = Copy(last, end, first);
        for (; position != end; ++position)
            ;
        end -= (last - first);
    }
    void clear() { Erase(begin, end); }
    int size() const { return (int)(end - begin); }
    QueueEntry_s5c00& operator[](int i) { return begin[i]; }
};
struct CAStar {
    char pad_[4];
    void* mSubsystemVtbl;           // +0x04
    void* mSubsystemRefVtbl;        // +0x08
    char pad0c[0x10];
    void* field1c;                  // +0x1c
    unsigned int* mpNodes;          // +0x20
    unsigned int* mpCostBits;       // +0x24
    AStarOpenList_s5c00 pathVec;    // +0x28
    struct FixedAllocatorBase_s5c00* alloc; // +0x3c
    struct RequestList {
        void* next;
        void* prev;
        bool empty() const { return prev == this; }
    } sentinel;                     // +0x40
    void* pad48;                    // +0x48
    unsigned int mUsePenalty;       // +0x4c
    char pad50[0x24];
    ~CAStar();
    bool release(void*);
    void releaseRequest(struct Request7* request);
    int step();
    int run(unsigned int limit);
    unsigned char findPath(void*, void*, void*, void*, float, float);
    void findPathFast(void*, void*, void*, void*, void*, int, void*);
    void addRequest(void*, void*, void*, float, float, void*, void*, char, void*);
    void drain();
};
struct Request7;
struct Obj_s5c00 { void* vt; };
struct FixedAllocatorBase_s5c00 {
    char  pad[0x10];
    void* freeList;                 // +0x10
    bool AddCore(void* block, unsigned int size); // 0x926650
};
struct LargeInteger_s5c00 { int low; int high; };
struct LimitStopwatch_s5c00 {
    char pad[0x18]; int endLow; int endHigh;
    void ctor(int type, int start);
    void SetTimeLimit(unsigned int limit, int start);
};
struct PlanetModelOps_s5c00 {
    int update();   // 0xb88420
};
__forceinline void* PlanetModel_0b3d350() { return SP::PlanetModel(); }   // 0x00b3d350
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LargeInteger_s5c00*);
extern char VT_1459ed0[];
extern char VT_1459e50[];
struct PathResult_s5c00 { void* vt; void* field4; unsigned char field8; };
extern "C" void* __cdecl Renderer_0067dd50();
namespace SP {
class cIMaterialManager;
cIMaterialManager* MaterialManager();      // 0x0067dd70
class cGameModeManager;
cGameModeManager* GameModeManager();       // 0x00b3d320
class cAStar;
cAStar* GamePathManager();                 // 0x00b3d290
}
extern "C" bool __cdecl GetPropertyAsVector2(void*, unsigned int, float*);
extern "C" const float g_13ec4d0;                  // 0x013ec4d0
extern float DAT_014763b8;                         // 0x014763b8
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
struct cProperty_s5c00 { char pad[0x12]; short kind; __forceinline bool* GetBool() { return ((EA::Variant*)this)->GetBool(); } };
struct TerrainOps_s5c00 { void* getList(); };
struct ShadowMgr {
    char base[0x20];
    unsigned char flag; char pad20[3];
    void* material;
    float f28, f2c, f30, f34;
    void setMaterial();
    void readProperties(int, int);
};

// @ 0x00ac4060
void D4060::f(unsigned add, int side)
{
    const unsigned nUsedPtrCount = (unsigned)(ep - bp) + 1;
    const unsigned nNeed = nUsedPtrCount + add;
    E4060** pPtrArrayBegin;
    if (n <= nNeed * 2) {
        const unsigned nNewPtrArraySize = n + mx_4060(n, add) + 2;
        E4060** const pNewPtrArray = (E4060**)EA_ALLOC4060(nNewPtrArraySize * sizeof(void*));
        E4060** pBegin = bp;
        E4060** pOld = pa;
        int nFront = ((char*)pBegin - (char*)pOld) >> 2;
        pPtrArrayBegin = pNewPtrArray + (nFront + (side == 0 ? add : 0));
        if (pOld)
            memcpy(pPtrArrayBegin, pBegin, (unsigned)((char*)ep - (char*)pBegin) + sizeof(void*));
        if (pa)
            EA_FREE4060(pa);
        pa = pNewPtrArray;
        n = nNewPtrArraySize;
    } else {
        pPtrArrayBegin = pa + (((n - nNeed) >> 1) + (side == 0 ? add : 0));
        if (pPtrArrayBegin < bp)
            memcpy(pPtrArrayBegin, bp, (unsigned)((char*)ep - (char*)bp) + sizeof(void*));
        else
            memmove(pPtrArrayBegin + (nUsedPtrCount - (((int)((char*)ep - (char*)bp) + (int)sizeof(void*)) >> 2)),
                    bp, (unsigned)((char*)ep - (char*)bp) + sizeof(void*));
    }
    SetSubarray_4060(bp, bb, be, pPtrArrayBegin);
    SetSubarray_4060(ep, eb, ee, pPtrArrayBegin + nUsedPtrCount - 1);
}

// @ 0x00ac4190
void D4060::ctor(uint4060 count)
{
    Allocator_4190 alloc;
    const uint4060 nb = (count >> 3) + 1;
    uint4060 want = nb + 2, least = 8;
    n = mx_4060(least, want);
    E4060** const arr = (E4060**)allocate_memory_4190(alloc, n * sizeof(E4060*), 4, 0);
    E4060** const start = arr + ((n - nb) >> 1);
    E4060** const end = start + nb;
    pa = arr;
    for (E4060** p = start; p < end; ++p)
        *p = (E4060*)EA_ALLOC4060(160);
    DequeBase4060* const base = (DequeBase4060*)this;
    base->mItBegin.SetSubarray(start);
    base->mItBegin.mpCurrent = base->mItBegin.mpBegin;
    base->mItEnd.SetSubarray(end - 1);
    base->mItEnd.mpCurrent = (E4060*)((char*)base->mItEnd.mpBegin + (count & 7) * 0x14);
}

// @ 0x00ac4280
void Vec8::reserve(uint4060 n)
{
    if (n > (uint4060)((((int)cap - (int)begin)) >> 3)) {
        void* nb;
        if (n) nb = EA_ALLOC4060(n * 8);
        else   nb = 0;
        copy_99efa0(begin, end, nb);
        if (begin && *(int*)((char*)begin - 4) != 0)
            EA_FREE4060(begin);
        int sz = ((int)end - (int)begin) >> 3;
        void* nc = (char*)nb + n * 8;
        begin = nb;
        end = (char*)nb + sz * 8;
        cap = nc;
    }
}

// @ 0x00ac4390
void D4060::push_back(const E14& v)
{
    E14 tmp = v;
    int used = (int)((((int)ep - (int)pa) >> 2)) + 1;
    if (used >= (int)n)
        f(1, 1);
    E4060* nblk = (E4060*)EA_ALLOC4060(160);
    ep[1] = nblk;
    E14* p = (E14*)ec;
    if (p)
        *p = tmp;
    E4060** nep = ep + 1;
    ep = nep;
    eb = *nep;
    ee = (E4060*)((char*)eb + 160);
    _ReadWriteBarrier();
    ec = eb;
}

GlyphInfo_s4060* __cdecl do_copy_4440(GlyphInfo_s4060* first, GlyphInfo_s4060* last, GlyphInfo_s4060* dst);   // 0x00ac4440: open-source library code, built from its published source

// @ 0x00ac44a0
GlyphVec& GlyphVec::assignVec(const GlyphVec& x)
{
    typedef VectorCopy::Iterator<GlyphInfo_s4060> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_0076ffd0(GlyphInfo_s4060*, GlyphInfo_s4060*, GlyphInfo_s4060*, VectorCopy::Tag); // 0x0076ffd0

    if (&x != this) {
        const unsigned n = x.mpEnd - x.mpBegin;
        if (n > unsigned(mpCapacity - mpBegin)) {
            GlyphInfo_s4060* data = allocCopy(n, x.mpBegin, x.mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                EA_FREE4060(mpBegin);
            mpBegin = data;
            mpCapacity = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            do_copy_4440(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            GlyphInfo_s4060* dest = mpEnd;
            GlyphInfo_s4060* last = x.mpEnd;
            GlyphInfo_s4060* first = x.mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_0076ffd0(first, last, dest, VectorCopy::Tag());
        } else {
            do_copy_4440(x.mpBegin, x.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x00ac4570
T3c* SpVec3c::erase(T3c* first, T3c* last)
{
    T3c* end = mpEnd;
    T3c* d = first;
    T3c* s = last;
    while (s != end) {
        *d = *s;
        d = (T3c*)((char*)d + 0x3c);
        s = (T3c*)((char*)s + 0x3c);
    }
    for (; d != end; ++d)
        ;
    mpEnd -= last - first;
    return first;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00ac1ff0_s00ac45e0 { void FUN_00ac1ff0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00ac45e0 {
    __forceinline void f_s00ac45e0() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            if ((int)*(int*)((char*)(t1069) - 4) != (int)0) {
                operator delete[]((void *)t1069);
            }
        }
    }
};
// @ 0x00ac45e0
void Vec3c::DoInsertValue(T3c* position, const T3c& value)
{
    int t1073, t1051;
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 4);
    if (t1003 != *(int*)((char*)t1002 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)position) {
            if ((unsigned int)pa8 < t1003) {
                pa8 = (int)(pa8 + 60);
            }
        }
        if (t1003 != 0) {
            ((C_00ac1ff0_s00ac45e0*)t1003)->FUN_00ac1ff0((unsigned int)(((int)(t1003 + (-60)))));
        }
        int t1014 = *(int*)((char*)t1002 + 4);
        int t1015 = t1014 + (-60);
        if (t1015 != (int)position) {
            do {
                t1015 = t1015 - 60;
                t1014 = t1014 - 60;
                memcpy((void*)t1014, (const void*)(t1015), 60);
            } while (t1015 != (int)position);
        }
        memcpy((void*)position, (const void*)(pa8), 60);
        *(int*)((char*)t1002 + 4) += 60;
        return;
    }
    int t1041 = (t1003 - *(int*)t1002) / 60;
    if (t1041 != 0) {
        t1073 = t1041 + t1041;
    } else {
        t1073 = 1;
    }
    if (t1073 != 0) {
        int t1045 = (t1073 * 16) - t1073;
        int t1046 = t1045 + t1045;
        int t1047 = t1046 + t1046;
        t1051 = (int)operator new[]((unsigned int)t1047, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1051 = 0;
    }
    int t1053 = *(int*)t1002;
    int t1054 = (int)((int(__cdecl*)(...))&FUN_00ac2130)(t1053, position, t1051);
    if (t1054 != 0) {
        ((C_00ac1ff0_s00ac45e0*)t1054)->FUN_00ac1ff0((unsigned int)&value);
    }
    int t1068 = (int)((int(__cdecl*)(...))&FUN_00ac2130)(position, (unsigned int)(((int)(*(int*)((char*)t1002 + 4)))), (unsigned int)(t1054 + 60));
    ((il2c_m1_00ac45e0*)t1002)->f_s00ac45e0();
    *(int*)t1002 = t1051;
    *(int*)((char*)t1002 + 4) = t1068;
    *(int*)((char*)t1002 + 8) = (int)(((int)(t1051 + (((t1073 * 16) - t1073) * 4))));
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00ac4850 {
    __forceinline void f_s00ac4850() {
        int t1039;
        t1039 = (int)(*(int*)((char*)this));
        if (t1039 != (int)0) {
            if (t1039 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1039);
            }
        }
    }
};
// @ 0x00ac4850
void Vec4::DoAssignValues(E4* position, const E4& value)
{
    int t28, t1026;
    int t1004 = (int)this;
    int t1005 = *(int*)((char*)t1004 + 4);
    if (t1005 != *(int*)((char*)t1004 + 8)) {
        int t1008 = (int)((int)&value);
        if ((unsigned int)((int)((int)&value)) >= (unsigned int)position) {
            if ((unsigned int)((int)((int)&value)) < t1005) {
                t1008 = (int)((int)&value) + 4;
            }
        }
        if (t1005 != 0) {
            *(int*)t1005 = (int)(((int)(*(int*)((char*)t1005 - 4))));
        }
        int t1010 = *(int*)((char*)t1004 + 4);
        int t1011 = t1010 + (-4);
        if (t1011 != (int)position) {
            do {
                t1011 = t1011 - 4;
                t1010 = t1010 - 4;
                *(int*)t1010 = *(int*)t1011;
            } while (t1011 != (int)position);
        }
        *(int*)(char*)position = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)t1004 + 4) += 4;
        return;
    }
    int t1020 = (t1005 - *(int*)t1004) >> 2;
    if ((unsigned int)t1020 > 0) {
        t28 = t1020 + t1020;
    } else {
        t28 = 1;
    }
    if (t28 != 0) {
        t1026 = (int)operator new[]((unsigned int)(t28 * 4), (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1026 = 0;
    }
    int t1027 = *(int*)t1004;
    int t1029 = t1026;
    if (t1027 != (int)position) {
        do {
            if (t1029 != 0) {
                *(int*)t1029 = *(int*)t1027;
            }
            t1027 = t1027 + 4;
            t1029 = t1029 + 4;
        } while (t1027 != (int)position);
    }
    if (t1029 != 0) {
        *(int*)t1029 = (int)(((int)(*(int*)((char*)((int)((int)&value))))));
    }
    int t1033 = *(int*)((char*)t1004 + 4);
    int t1034 = t1029 + 4;
    if ((int)position != t1033) {
        int t1037 = ((int)position + (t1034 - t1029)) + (-4);
        do {
            if (t1034 != 0) {
                *(int*)t1034 = (int)(((int)(*(int*)t1037)));
            }
            t1037 = t1037 + 4;
            t1034 = t1034 + 4;
        } while (t1037 != t1033);
    }
    ((il2c_m1_00ac4850*)t1004)->f_s00ac4850();
    *(int*)t1004 = t1026;
    *(int*)((char*)t1004 + 4) = t1034;
    *(int*)((char*)t1004 + 8) = (int)(((int)(t1026 + (t28 * 4))));
}

// @ 0x00ac4970
void __cdecl reverse_4970(CurvePoint* first, CurvePoint* last)
{
    for (; first < --last; ++first) {
        CurvePoint tmp(*first);
        *first = *last;
        *last = tmp;
    }
}

// @ 0x00ac4a60
void GlyphVec2::insert(GlyphInfo_s4060* position, uint4060 n, const GlyphInfo_s4060& value)
{
    if (n <= (unsigned int)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const GlyphInfo_s4060 temp = value;
            const unsigned int nExtra = (unsigned int)(mpEnd - position);
            GlyphInfo_s4060* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitializedMovePtrGlyph(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackwardGlyph(position, pEnd - n, pEnd);
                FillGlyph(position, position + n, temp);
            } else {
                UninitializedFillNGlyph(pEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                UninitializedMovePtrGlyph(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FillGlyph(position, pEnd, temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const unsigned int nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        GlyphInfo_s4060* const pNewData = (GlyphInfo_s4060*)(nNewSize ? EA_ALLOC4060(nNewSize * 8) : 0);
        GlyphInfo_s4060* pNewEnd = UninitializedCopyGlyph(mpBegin, position, pNewData);
        UninitializedFillNInlineGlyph(PairIteratorGlyph(pNewEnd), n, value, TrivialTagGlyph());
        pNewEnd = UninitializedCopyGlyph(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) EA_FREE4060(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00ac4c20
cAStar_00ac4c20::cAStar_00ac4c20()
    : f4c(0), f48(1)
{
    memA = g_mempool_16c8b44->LockedAligned(0x60000, 0x10, 0, 0, 0, 0, 0, 0);
    memB = g_mempool_16c8b44->LockedAligned(0x60000, 0x10, 0, 0, 0, 0, 0, 0);
    void* fa = operator new[](0x20, sz_name_1459e40, 0, 0, 0, 0);
    if (fa)
        fixedAlloc = ((FixedAllocatorBase_s4060*)fa)->ctor(0x4c, 0, 0x80, 0, 0xffffffff,
                                                     (void*)&FUN_00ac12d0,
                                                     (void*)&FreeCoreBlock, 0);
    else
        fixedAlloc = 0;
}

struct E12CV;
struct E12CVVec { E12CV* DoRealloc(unsigned n, const E12CV* first, const E12CV* last); };   // 0x00d59410
struct FreeOld_s00ac4e10 {
    __forceinline void Free()
    {
        int data = *(int*)this;
        if (data != 0 && data != *(int*)((char*)this + 16))
            operator delete[]((void*)data);
    }
};
// @ 0x00ac4e10
void V4e10::assign(EAn* f, EAn* volatile l, int tag)
{
    char* __restrict self = (char*)this;
    int begin = *(int*)self;
    unsigned count = ((int)l - (int)f) / 12;
    if (count > (unsigned)((*(int*)(self + 8) - begin) / 12)) {
        int data = (int)((E12CVVec*)this)->DoRealloc(count, (const E12CV*)f, (const E12CV*)l);
        ((FreeOld_s00ac4e10*)this)->Free();
        int newEnd = data + count * 12;
        *(int*)self = data;
        *(int*)(self + 4) = newEnd;
        *(int*)(self + 8) = newEnd;
        return;
    }
    unsigned size = (*(int*)(self + 4) - begin) / 12;
    if (count <= size) {
        *(int*)(self + 4) = (int)cp_b84c80(f, l, (EAn*)begin);
        return;
    }
    int mid = (int)f + size * 12;
    cp_b84c80(f, (EAn*)mid, (EAn*)begin);
    uc_951740((EAn* volatile*)&l, (EAn*)mid, l, (EAn*)*(int*)(self + 4), l);
    *(int*)(self + 4) = (int)l;
}

// ---- migrated from lifted slices (s00ac7080, s00ac70c0, s00ac6e80, s00ac7de0, s00ac7ef0, s00acde20) ----
extern "C" void __cdecl FUN_00ac6da0(...);

// @ 0x00ac7080
extern "C" int __fastcall FUN_00ac7080(char* self, int edx_unused)
{
    int t1004 = (int)self;
    int t1005 = *(int*)((char*)t1004 + 68);
    int t1006 = *(int*)((char*)t1004 + 72);
    FUN_00ac6da0((unsigned int)t1006, (unsigned int)t1006, (unsigned int)t1005);
    int t1010 = t1006 - t1005;
    int t1018 = t1010 / (int)(-60);
    int t1020 = t1018 << 4;
    int t1021 = t1020 - t1018;
    int t1022 = t1021 + t1021;
    int t1023 = t1022 + t1022;
    *(int*)((char*)t1004 + 72) += t1023;
    return t1018;
}

// @ 0x00ac70c0
struct il2c_vc0_70c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20(int);
};
extern "C" void __fastcall FUN_00ac70c0(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1010;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    t1003 = (int)((int)(self));
    int& t1003_r = t1003;
    *(int*)((char*)(t1003_r) + 36) = (int)((int)0);
    t1005 = (int)(*(int*)((char*)(t1003_r) + 68));
    t1006 = (int)(*(int*)((char*)(t1003_r) + 72));
    FUN_00ac6da0((unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)(t1005));
    t1010 = (int)(t1006 - t1005);
    t1018 = (int)(t1010 / (int)(-60));
    t1019 = (int)(t1018);
    t1020 = (int)(t1019 << (int)4);
    t1021 = (int)(t1020 - t1018);
    t1022 = (int)(t1021 + t1021);
    t1023 = (int)(t1022 + t1022);
    *(int*)((char*)(t1003_r) + 72) += t1023;
    t1024 = (int)Renderer_0067dd50();
    t1028 = (int)(t1024);
    ((il2c_vc0_70c0*)(t1028))->s20((int)((int)11));
    return;
}

// @ 0x00ac6e80
struct C_00537dc0_6e80 { __forceinline void FUN_00537dc0(unsigned int o) { *(cSPTransform*)this = *(const cSPTransform*)o; } };
struct C_00ac6c40_6e80 { void FUN_00ac6c40(unsigned int); };
extern "C" int __cdecl FUN_00ac6c90(...);
extern "C" void __cdecl FUN_00ac6de0(...);
struct il2c_m1_00ac6e80 {
    __forceinline void f() {
        int t1062 = *(int*)((char*)this);
        if (t1062 != 0 && *(int*)((char*)t1062 - 4) != 0)
            operator delete[]((void*)t1062);
    }
};
extern "C" void __fastcall FUN_00ac6e80(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1008;
    int t1012;
    int t1013;
    int t1017;
    int t1025;
    int t1033;
    int t1067;
    int t1035;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1047;
    int t1050;
    int t1052;
    int t1057;
    int t1058;
    int t1061;
    int t1068;
    int t1070;
    int t32;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)60);
            }
        }
        if (t1004 != (int)0) {
            t1008 = (int)(t1004 + (int)(-60));
            ((C_00ac6c40_6e80*)(t1004))->FUN_00ac6c40((unsigned int)(t1008));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-60));
        FUN_00ac6de0((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        t1017 = (int)((int)(a4));
        ((C_00537dc0_6e80*)(t1017))->FUN_00537dc0((unsigned int)(pa8));
        *(float*)((char*)((int)(a4)) + 56) = (float)(*(float*)((char*)(pa8) + 56));
        char* op1 = (char*)(t1003) + 4;
        *(int*)(op1) += (int)60;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1025 / (int)60);
    if (t1033 != (int)0) {
        t1067 = (int)(t1033 + t1033);
    } else {
        t1067 = (int)((int)1);
    }
    if (t1067 != (int)0) {
        t1035 = (int)(t1067);
        t1037 = (int)(((int)(t1035) * 16) - t1067);
        t1038 = (int)(t1037 + t1037);
        t1039 = (int)(t1038 + t1038);
        t1040 = (int)operator new[]((unsigned int)(t1039), kAllocTagSimulator, 0, 0, kEastlAllocFile, 209);
        t1043 = (int)(t1040);
    } else {
        t1043 = (int)((int)0);
    }
    t1044 = (int)(*(int*)((char*)(t1003)));
    t1047 = (int)FUN_00ac6c90((unsigned int)(t1044), (unsigned int)((int)(a4)), (unsigned int)(t1043));
    t1050 = (int)(t1047);
    if (t1050 != (int)0) {
        t1052 = (int)(t1050);
        ((C_00ac6c40_6e80*)(t1052))->FUN_00ac6c40((unsigned int)(a8));
    }
    t1057 = (int)(t1050 + (int)60);
    t1058 = (int)FUN_00ac6c90((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t1003) + 4)))), (unsigned int)(t1057));
    t1061 = (int)(t1058);
    ((il2c_m1_00ac6e80*)(t1003))->f();
    t1068 = (int)(t1067);
    t1070 = (int)(((int)(t1068) * 16) - t1067);
    *(int*)((char*)(t1003)) = (int)(t1043);
    *(int*)((char*)(t1003) + 4) = (int)(t1061);
    t32 = (int)(t1070 * (int)4);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1043 + t32)));
    return;
}

// ---- support for the citizen/order helpers (from slice s00ac7ab0) ----
#include "sse_helpers.h"
extern "C" void  SP_cGonzagoSubsystem_dtor_s7ab0(void* p);            // 0xb5b9a0
extern "C" char g_1459fc0[];
extern "C" char g_1459fc8[];
extern "C" char g_167a3d0[];
extern "C" void  ReadBool_s7ab0(void*, int);                          // 0x93ac80
extern "C" void  WriteBool3_s7ab0(void*, void*, int);                 // 0x93a9a0
extern "C" void  WriteUint32_s7ab0(void*, void*, int, int);           // 0x93aa70
extern "C" void  FUN_00693890_s7ab0(void*, int);                      // 0x693890
extern "C" void  FUN_00692e50_s7ab0(void*, int);                      // 0x692e50
extern "C" void* operator_new6_s7ab0(int, const char*, int, int, int, int); // 0xf473a0
extern "C" const float g_1459fbc;                                      // 0x1459fbc: 1.5258789e-05f
extern "C" void* SP_cGameNounManager_CreateNoun_s7ab0(void*, void*);  // 0xb20c60
extern "C" void* SP_BehaviorManager_s7ab0();                          // 0xb3d260
extern "C" void  LoadArithmeticaFile_s7ab0(int, int, void*);          // 0x7f2240
extern "C" void  SP_cDirectPropertyList_GetIntProperty_s7ab0(void*, int); // 0x6a2660
extern "C" void  EA_ConvertToString16_s7ab0(void*, int, int);         // 0x93c5a0
extern "C" int   FUN_00cee370_s7ab0(void* self);                      // 0xcee370
extern "C" float FUN_00cee380_s7ab0(void* self);                      // 0xcee380
extern "C" void* FUN_00cee330_s7ab0(void* self);                      // 0xcee330
extern "C" void  FUN_00cee820_s7ab0(void* self, void* p);             // 0xcee820
extern "C" void  FUN_00c35b20_s7ab0(void* self, int a, float b);      // 0xc35b20
extern "C" void  FUN_00ac79e0_s7ab0(int*, void*);                     // 0xac79e0
struct S_00cee370 { int Count() const; };                                   // 0x00cee370
namespace SP {
struct cGameBundle_s00cee650;
struct EngSub34 { float GetTotalAmount() const; };                                      // 0x00cee380
struct Cee650_s6b90 { void RemoveItem(cGameBundle_s00cee650* bundle); };                // 0x00cee650
}
struct COrder {
    virtual void  d00();
    virtual void  d04();
    virtual void  d08(int p);
    virtual void  d0c(); virtual void d10(); virtual void d14(); virtual void d18();
    virtual void  d1c(); virtual void d20(); virtual void d24(); virtual void d28();
    virtual void  d2c(); virtual void d30(); virtual void d34(); virtual void d38();
    virtual float d3c();
    virtual float d40();
    COrder** vecBegin;                         // +0x04
    COrder** vecEnd;                           // +0x08
    char    pad0[0x1c - 0x0c];
    int     field1c;                           // +0x1c
    char    pad1[0x128 - 0x20];
    void*   m128;                              // +0x128
    int     m12c;                              // +0x12c
    int     m130;                              // +0x130
    float   m134;                              // +0x134
    int   FUN_00ac7ab0(float amount, COrder* order, int kind);
    int   FUN_00ac7790(COrder* order, float amount, int kind);   // 0x00ac7790 (ret 0xc)
    void  Cleanup(COrder* order, void* noun);   // 0x00ac79e0
    float FUN_00ac7d10(float amount, int list, int node);
    void  FUN_00ac7eb0(COrder* order, COrder* target);
    bool  FUN_00ac7ef0(int a, int b);
    void  FUN_00ac7f80();
};
struct CSub {
    virtual void e00(); virtual void e04(); virtual void e08();
    virtual void e0c(COrder* p);
    virtual void e10();
    virtual int  e14(int id);
    virtual void e18();
    virtual void e1c();
    __forceinline void FUN_00cee650(COrder* node) { ((SP::Cee650_s6b90*)this)->RemoveItem((SP::cGameBundle_s00cee650*)node); }   // 0x00cee650
};
struct COrderMgr {
    bool FUN_00ac7de0(COrder* node, COrder* container);   // 0x00ac7de0
};
struct CThisThunk {
    __forceinline int FUN_00cee370() { return ((const S_00cee370*)this)->Count(); }                        // 0xcee370
    __forceinline float FUN_00cee380() { return ((const SP::EngSub34*)this)->GetTotalAmount(); }          // 0xcee380
    void* FUN_00cee330();                 // 0xcee330
    void  FUN_00cee820(void* p);          // 0xcee820
    void  FUN_00c35b20(int a, float b);   // 0xc35b20
};
struct CTimeNode {
    void FUN_00c35b40(float v);           // 0xc35b40
};
struct CNoun {
    virtual void n00();
    virtual void n04();
    virtual void n08(); virtual void n0c(); virtual void n10(); virtual void n14();
    virtual void n18(); virtual void n1c(); virtual void n20(); virtual void n24();
    virtual void n28(int v);
};
struct GonzagoSub {
    virtual int AddRef(); virtual int Release(); virtual void g08(); virtual void g0c();
    virtual void g10(); virtual void g14(); virtual void g18(); virtual void g1c();
    void* mpRefCountVtbl;                  // +0x04
    unsigned int pad08[(0x1c - 0x08) / 4];
    GonzagoSub* mpObject1c;                // +0x1c
    void* scalarDtor(unsigned char flags);
};

static __forceinline const float& MinOf(const float& a, const float& b)
{
    return (b < a) ? b : a;
}

// @ 0x00ac7ab0
int COrder::FUN_00ac7ab0(float amount, COrder* order, int kind)
{
    int result = 0;
    if (amount == 0.0f) {
        return FUN_00ac7790(order, 0.0f, kind);
    }
    float f0 = ((CThisThunk*)order)->FUN_00cee380();
    float fmax = order->d40();
    if (fmax < f0 + amount) amount = fmax - f0;

    COrder* end = this->field1c ? (COrder*)(this->field1c + 0x34) : 0;

    if (order != end) {
        COrder** p = order->vecBegin;
        COrder** q = order->vecEnd;
        for (; p != q; ++p) {
            COrder* node = *p;
            float was = node->m134;
            float cur = order->d3c();
            cur -= was;
            if (node->m12c == kind && cur > g_1459fbc) {
                const float& take = MinOf(cur, amount);
                ((CTimeNode*)node)->FUN_00c35b40(take + node->m134);
                amount -= take;
                result = (int)node;
            }
        }
    }
    if (amount > g_1459fbc) {
        float unit = order->d3c();
        float ratio = amount / unit;
        int n = SseFloorToInt(ratio);
        if (n > 0) {
            int i = n;
            do {
                float u = order->d3c();
                if (order->field1c > ((CThisThunk*)order)->FUN_00cee370()) {
                    int obj = (int)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x18c431c);
                    ((CThisThunk*)obj)->FUN_00c35b20(kind, u);
                    ((CThisThunk*)order)->FUN_00cee820((void*)obj);
                    order->d08(obj);
                    result = obj;
                } else {
                    result = 0;
                }
            } while (--i);
        }
        float unit2 = order->d3c();
        amount -= unit2 * n;
        if (amount > g_1459fbc) {
            if (order->field1c > ((CThisThunk*)order)->FUN_00cee370()) {
                int obj = (int)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x18c431c);
                ((CThisThunk*)obj)->FUN_00c35b20(kind, amount);
                ((CThisThunk*)order)->FUN_00cee820((void*)obj);
                order->d08(obj);
                result = obj;
            } else {
                result = 0;
            }
        }
    }
    return result;
}

// @ 0x00ac7d10
float COrder::FUN_00ac7d10(float amount, int list, int node)
{
    float done = 0.0f;
    if (node == 0) {
        if (list != 0 && amount > 0.0f) {
            do {
                if (((CThisThunk*)list)->FUN_00cee330() == 0)
                    break;
                void* n = ((CThisThunk*)list)->FUN_00cee330();
                done = FUN_00ac7d10(amount - done, 0, (int)n) + done;
            } while (amount > done);
        }
    } else {
        COrder* n = (COrder*)node;
        float cap = n->m134;
        if (amount >= cap) {
            done = cap;
            Cleanup(n, n->m128);
        } else {
            done = amount;
            ((CTimeNode*)node)->FUN_00c35b40(cap - amount);
        }
    }
    return done;
}

// @ 0x00ac7eb0
void COrder::FUN_00ac7eb0(COrder* order, COrder* target)
{
    this->FUN_00ac7ab0(order->m134, target, order->m12c);
    this->Cleanup(order, order->m128);
}

// @ 0x00ac7f80
void COrder::FUN_00ac7f80()
{
    if (this->field1c == 0) {
        CNoun* obj = (CNoun*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x1906183);
        CNoun* old = (CNoun*)this->field1c;
        if (obj != old) {
            if (obj) obj->n00();
            this->field1c = (int)obj;
            if (old) old->n04();
        }
        ((CNoun*)this->field1c)->n28(0);
    }
}

// @ 0x00ac7fe0
void* GonzagoSub::scalarDtor(unsigned char flags)
{
    *(void**)this = (void*)g_1459fc8;
    mpRefCountVtbl = (void*)g_1459fc0;
    _ReadWriteBarrier();
    GonzagoSub* p = mpObject1c;
    if (p) p->Release();
    (*((void (__thiscall*)(void*))SP_cGonzagoSubsystem_dtor_s7ab0))(this);
    if (flags & 1) operator delete[](this);
    return this;
}

// @ 0x00ac7de0
struct il2c_vc0_7de0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); };
struct il2c_vc1_7de0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(int); };
struct il2c_vc2_7de0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual float s16(); };
struct il2c_vc3_7de0 { virtual void s0(); virtual void s1(); virtual void s2(int); };
struct il2c_vc4_7de0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); };
struct C_00c35b40_7de0 { void FUN_00c35b40(float); };
struct C_00cee370_7de0 { int FUN_00cee370(); };
struct C_00cee380_7de0 { float FUN_00cee380(); };
struct C_00cee650_7de0 { void FUN_00cee650(unsigned int); };
struct C_00cee820_7de0 { void FUN_00cee820(unsigned int); };
extern "C" bool __stdcall FUN_00ac7de0(int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1010;
    int t1013;
    int t1019;
    int t1023;
    float t1027;
    int t1028;
    float t23;
    float t11;
    float t24;
    int t1034;
    float t13;
    float v_l4;
    float t1038;
    float t1039;
    float t1040;
    int t1043;
    int t1047;
    int t1053;
    int t1059;
    bool t1065;
    bool t1068;
    char* __restrict rp_a8 = (char*)(a8);
    t1002 = (int)((int)(a8));
    if (t1002 != (int)0) {
        t1003 = (int)(t1002);
        t1004 = (int)((C_00cee370_7de0*)(t1003))->FUN_00cee370();
        if ((int)*(int*)(rp_a8 + 28) > t1004) {
            t1008 = (int)((int)(a4));
            t1010 = (int)(*(int*)((char*)(t1008) + 296));
            if (t1010 != (int)0) {
                t1013 = (int)(t1010);
                ((il2c_vc0_7de0*)(t1013))->s6();
                t1019 = (int)(t1010);
                ((il2c_vc1_7de0*)(t1019))->s3((int)(t1008));
                t1023 = (int)(t1010);
                ((C_00cee650_7de0*)(t1023))->FUN_00cee650((unsigned int)(t1008));
            }
            t1027 = *(float*)((char*)(t1008) + 308);
            t1028 = (int)(t1002);
            t23 = t1027;
            t11 = (float)((C_00cee380_7de0*)(t1028))->FUN_00cee380();
            t24 = t11;
            t1034 = (int)(t1002);
            t13 = (float)((il2c_vc2_7de0*)(t1034))->s16();
            v_l4 = t13;
            t1038 = t24;
            t1039 = v_l4;
            t1040 = t1038;
            if ((t1040 + t23) > t1039) {
                t1043 = (int)(t1008);
                ((C_00c35b40_7de0*)(t1043))->FUN_00c35b40((t1039 - t1038));
            }
            t1047 = (int)(t1002);
            ((C_00cee820_7de0*)(t1047))->FUN_00cee820((unsigned int)(t1008));
            t1053 = (int)(t1002);
            ((il2c_vc3_7de0*)(t1053))->s2((int)(t1008));
            if (t1010 != (int)0) {
                t1059 = (int)(t1010);
                ((il2c_vc4_7de0*)(t1059))->s7();
            }
            t1065 = true;
            return (bool)(t1065);
        }
    }
    t1068 = false;
    return (bool)(t1068);
}

// @ 0x00ac7ef0
extern "C" void __cdecl FUN_0135b1e8(...);
struct il2c_vc0_7ef0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int s5(int); };
struct il2c_vc1_7ef0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int s5(int); };
struct il2c_vc2_7ef0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int s5(int); };
extern "C" bool __fastcall FUN_00ac7ef0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1008;
    int t1011;
    int t1014;
    int t1017;
    int t1018;
    bool t1020;
    int t1022;
    int t1025;
    bool t1029;
    t1004 = (int)((int)(self));
    if ((int)(a8) != (int)0) {
        if ((int)(a4) != (int)0) {
            t1005 = (int)(*(int*)((char*)((int)(a8)) + 296));
            if (t1005 == (int)0 || (t1008 = (int)((il2c_vc0_7ef0*)(t1005))->s5((int)((int)(-828414407))), t1008 == (int)0)) {
                t1011 = (int)(*(int*)((char*)((int)(a8)) + 296));
                if (t1011 != (int)0) {
                    t1014 = (int)((il2c_vc1_7ef0*)(t1011))->s5((int)((int)&FUN_0135b1e8));
                } else {
                    t1014 = (int)((int)0);
                }
                t1017 = (int)(*(int*)((char*)(t1004) + 28));
                if (t1017 != (int)0) {
                    t1018 = (int)(t1017 + (int)52);
                } else {
                    t1018 = (int)((int)0);
                }
                if (t1014 == t1018) {
                    t1020 = true;
                    return (bool)(t1020);
                }
                t1022 = (int)(*(int*)((char*)((int)(a8)) + 296));
                if (t1022 != (int)0 && (t1025 = (int)((il2c_vc2_7ef0*)(t1022))->s5((int)((int)1329162854)), t1025 != (int)0)) {
                    t1020 = true;
                    return (bool)(t1020);
                }
            }
        }
    }
    t1029 = false;
    return (bool)(t1029);
}

// ---- support for CAStar::step / CAStar::addRequest (from slice s00ac5c00) ----
struct Chunk_s5c00 {
    Chunk_s5c00* next;                  // +0x00
    Chunk_s5c00* prev;                  // +0x04
    void*  owner;                       // +0x08
    void*  param6;                      // +0x0c
    unsigned int a2[3];                 // +0x10
    unsigned int a3[3];                 // +0x1c
    float lo;                           // +0x28
    float hi;                           // +0x2c
    unsigned char flag;                 // +0x30
    char pad31[3];
    unsigned int a1[5];                 // +0x34
    void* a9;                           // +0x48
};
struct Request7 {
    char pad[4];
    Chunk_s5c00* chunk;                 // +0x04
};
struct PenaltyCounter_s5c00 {
    void* mp00;                         // +0x00
    void* mpNodes;                      // +0x04
    unsigned int bucketCount;           // +0x08
    unsigned int size;                  // +0x0c
    void DoFreeNodes(void* nodes, unsigned int buckets);                       // 0x6b6570 (ret 8)
    int DoInsertValue(void* scratch, const unsigned int* key, int value);       // 0x6758a0 (ret 0xc)
};
struct MemPool_s5c00 {
    void* LockedAligned(unsigned int, unsigned int, int, int, int, int, int, int); // 0x928a30
    void releaseLight(void* light);                                                // 0x9276c0
};
struct PlanetModelGet_s5c00 { Vec3* GetPoint(Vec3* out, const Vec3* dir); }; // 0xb81630 (ret 8)
struct SnapshotList_s5c00 { int push_back(void* value); };                   // 0xac4390 (ret 4)
extern "C" void __cdecl FillDwords_s5c00(void* dst, unsigned int value, unsigned int count);        // 0xac1490
extern "C" void __cdecl GetCellNeighbours_s5c00(unsigned int key, float* out);                      // 0xac12f0
void __cdecl FUN_00ac1510(uint32_t face, int x, int y, float* out);
__forceinline void DirToVec3_s5c00(unsigned int face, unsigned int u, unsigned int v, Vec3* out) { FUN_00ac1510(face, u, v, (float*)out); }   // 0xac1510
void __cdecl FUN_00ac3fa0(HeapEntry_s00ac_3fa0* first, HeapEntry_s00ac_3fa0* last, uint32_t ctx);
__forceinline int Heapify_s5c00(QueueEntry_s5c00* begin, QueueEntry_s5c00* end, unsigned int ctx)   // 0xac3fa0
{
    return ((int (__cdecl*)(QueueEntry_s5c00*, QueueEntry_s5c00*, unsigned int))FUN_00ac3fa0)(begin, end, ctx);
}
struct CurvePoint;
void __cdecl reverse_4970(CurvePoint* first, CurvePoint* last);
__forceinline void ReverseCurve_s5c00(void* begin, void* end) { reverse_4970((CurvePoint*)begin, (CurvePoint*)end); }   // 0xac4970
extern "C" void __cdecl RelaxPath_s5c00(void* points, void* callbacks);                              // 0xac5590
extern "C" int  __fastcall ExpandRequest_s5c00(CAStar* self);                                        // 0xac4ff0
extern MemPool_s5c00* g_mempool_s5c00_16c8b44;              // 0x16c8b44
unsigned int g_167a220 = 0, g_167a224 = 0, g_167a228 = 0, g_167a22c = 0, g_167a230 = 0;
unsigned int *g_167a298 = 0, *g_167a2a0 = 0;
extern unsigned char g_1565b14;   // 0x1565b14
extern unsigned char g_1565bf8;   // 0x1565bf8
SnapshotList_s5c00 g_167a280;
extern const float kHalf;     // 0x1471064 = 0.5f
extern const float kf_1459e18;    // 0x1459e18 = 7.04f
extern const float g_zero;    // 0x1485378 = 0.0f
extern const float k64;       // 0x140f334 = 64.0f
static inline unsigned int FloatToBits_s5c00(float f) { return *(unsigned int*)&f; }
static inline float BitsToFloat_s5c00(unsigned int b) { float f; *(unsigned int*)&f = b; return f; }
static inline int CellIndex_s5c00(unsigned int key)
{
    return (int)((((key >> 8) & 0xff) + (key >> 17) * 0x80) * 0x80 + (key & 0xff));
}
struct CurvePoint_s5c00 {                 // 0x3c bytes
    float x, y, z, w;
    unsigned int field10, pad14[9];
    unsigned char field38, pad39[3];
    void ctor(const Vec3* src);           // 0xac21d0 (ret 4)
};
struct CurveVec_s5c00 {
    CurvePoint_s5c00* mpBegin;
    CurvePoint_s5c00* mpEnd;
    CurvePoint_s5c00* mpCapacity;
    CurvePoint_s5c00* erase(CurvePoint_s5c00* first, CurvePoint_s5c00* last); // 0xac4570 (ret 8)
    void push_back(const CurvePoint_s5c00* value);                           // 0xac4de0 (ret 4)
};
struct FixedKeyVec_s5c00 {
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCapacity;
    void* mPad0;
    unsigned int* mpPoolBegin;
    void* mPad1;
    unsigned int mBuffer[257];
    FixedKeyVec_s5c00() {
        mpPoolBegin = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mBuffer + 256;
    }
    void DoAssignValues(unsigned int* position, const unsigned int* value); // 0xac4850 (ret 8)
};
// CAStar::release as drain() inlines it: unlink the request's queue node and return it to the fixed allocator
__forceinline void CAStar::releaseRequest(Request7* request)
{
    Chunk_s5c00* node = request->chunk;
    if (node != 0) {
        if (node == (Chunk_s5c00*)sentinel.next)
            pathVec.clear();
        request->chunk = 0;
        Chunk_s5c00* prev = node->prev;
        Chunk_s5c00* next = node->next;
        prev->next = next;
        next->prev = prev;
        node->next = 0;
        node->prev = 0;
        FixedAllocatorBase_s5c00* const pool = alloc;
        node->next = (Chunk_s5c00*)pool->freeList;
        pool->freeList = node;
    }
}

// @ 0x00ac4f50
void CAStar::drain()
{
    while (!sentinel.empty()) {
        Chunk_s5c00* front = (Chunk_s5c00*)sentinel.next;
        releaseRequest((Request7*)front->owner);
    }
}

// ---- 0x00ac52d0 .. 0x00ac54d0: open-list resize, path client teardown, finder destructor, point-vector swap ----
namespace eastl { struct StoredList_00a66170 { ~StoredList_00a66170(); }; }   // 0x00620230
struct LightMemPool { void Release(int pBlock); };                           // 0x009276c0
extern "C" void FUN_00926640() throw(...);                                   // 0x00926640 (thiscall in retail)
extern "C" void __fastcall Fd018d0(void* self, int, int* first, int* last);   // 0x00d018d0
struct GaitFoot;                                                             // 0x009e0480 is GaitVec<GaitFoot>::erase
template <class T> struct GaitVec { T* erase(T* first, T* last); };
extern "C" char g_13eb394[];

// @ 0x00ac52d0
void AStarOpenList_s5c00::resize(unsigned int n)
{
    typedef void (__thiscall *EraseFn)(void*, QueueEntry_s5c00*, QueueEntry_s5c00*);
    if (n > (unsigned int)size()) {
        GlyphInfo_s4060 value = {0, 0};
        ((GlyphVec2*)this)->insert((GlyphInfo_s4060*)end, n - (unsigned int)size(), value);
    } else {
        ((EraseFn)&Fd018d0)(this, begin + n, end);
    }
}

// Hands the request back to the path manager when the client still owns one.
// @ 0x00ac5330
void SP::cAStarClient::ShutdownAStarClient()
{
    SP::cAStar* pManager = SP::GamePathManager();
    if (mQueueEntry != 0 && pManager != 0)
        ((CAStar*)pManager)->release(this);
}

// @ 0x00ac5350
CAStar::~CAStar()
{
    *(void**)this = VT_1459e60;
    mSubsystemVtbl = VT_1459e70;
    mSubsystemRefVtbl = VT_1459e5c;
    drain();
    FixedAllocatorBase_s5c00* pAllocator = alloc;
    if (pAllocator != 0) {
        ((void (__fastcall*)(void*))&FUN_00926640)(pAllocator);
        operator delete[](pAllocator);
    }
    ((LightMemPool*)g_mempool_16c8b44)->Release((int)mpCostBits);
    ((LightMemPool*)g_mempool_16c8b44)->Release((int)mpNodes);
    PenaltyCounter_s5c00& penalty = *(PenaltyCounter_s5c00*)pad50;
    penalty.DoFreeNodes(penalty.mpNodes, penalty.bucketCount);
    penalty.size = 0;
    if (penalty.bucketCount > 1)
        operator delete[](penalty.mpNodes);
    ((eastl::StoredList_00a66170*)&sentinel)->~StoredList_00a66170();
    if (pathVec.begin != 0 && ((unsigned int*)pathVec.begin)[-1] != 0)
        operator delete[](pathVec.begin);
    ((cGonzagoSubsystem*)&mSubsystemVtbl)->~cGonzagoSubsystem();
    *(void**)this = g_13eb394;
}

// The finder's second base: drop the open list and stop listening for message 0x1a0219e (priority -9999).
// @ 0x00ac5400
void __fastcall FUN_00ac5400(uint8_t* pSubsystem)
{
    CAStar* pFinder = (CAStar*)(pSubsystem - 4);
    pFinder->drain();
    SP::MessageServer()->RemoveHandler((EA::Messaging::IHandler*)pFinder, 0x01a0219e, -9999);
}

// @ 0x00ac5430
// @ 0x00ac5490  (compiler-generated scalar deleting destructor)
SP::cAStarClient::~cAStarClient()
{
    if (mQueueEntry != 0)
        ShutdownAStarClient();
}

// The scratch vector keeps a leading allocator handle in the retail layout; the inlined
// constructor only writes the vector's own words and every assign() call forwards the handle.
typedef eastl::fixed_vector<Vector3, 256> PointVec_s00ac54d0;
struct PointVecScratch_s00ac54d0 {
    void* mpAllocator;                  // +0x00
    PointVec_s00ac54d0 mVector;         // +0x04
    PointVecScratch_s00ac54d0() {
        mVector.mpPoolBegin = mVector.mBuffer;
        mVector.mpEnd = mVector.mBuffer;
        mVector.mpBegin = mVector.mBuffer;
        mVector.mpCapacity = mVector.mBuffer + 256;
    }
    ~PointVecScratch_s00ac54d0() {
        if (mVector.mpBegin && mVector.mpBegin != mVector.mpPoolBegin)
            operator delete[](mVector.mpBegin);
    }
};
static __forceinline void Assign_s00ac54d0(PointVec_s00ac54d0* v, const Vector3* first, const Vector3* last, void* pAllocator)
{
    ((V4e10*)v)->assign((EAn*)first, (EAn*)last, (int)pAllocator);       // 0x00ac4e10
}
static __forceinline void Erase_s00ac54d0(PointVec_s00ac54d0* v, Vector3* first, Vector3* last)
{
    ((GaitVec<GaitFoot>*)v)->erase((GaitFoot*)first, (GaitFoot*)last);
}

// Swaps the contents of two point vectors through an inline-storage scratch vector.
// @ 0x00ac54d0
void __cdecl SwapPointVecs(PointVec_s00ac54d0* a, PointVec_s00ac54d0* b)
{
    PointVecScratch_s00ac54d0 scratch;
    PointVec_s00ac54d0& tmp = scratch.mVector;
    Assign_s00ac54d0(&tmp, a->mpBegin, a->mpEnd, scratch.mpAllocator);
    if (a != b) {
        Erase_s00ac54d0(a, a->mpBegin, a->mpEnd);
        Assign_s00ac54d0(a, b->mpBegin, b->mpEnd, scratch.mpAllocator);
    }
    if (b != &tmp) {
        Erase_s00ac54d0(b, b->mpBegin, b->mpEnd);
        Assign_s00ac54d0(b, tmp.mpBegin, tmp.mpEnd, scratch.mpAllocator);
    }
}

static const unsigned int kNoNeighbour_s5c00 = 0x000e0000;
static const unsigned int kRootParent_s5c00  = 0x000c0000;
static __forceinline int PushSnapshot_s5c00()
{
    unsigned int* p = g_167a298;
    unsigned int* np = p + 5;
    if (np == g_167a2a0)
        return g_167a280.push_back(&g_167a220);
    g_167a298 = np;
    if (p == 0)
        return (int)np;
    p[0] = g_167a220;
    p[1] = g_167a224;
    p[2] = g_167a228;
    p[3] = g_167a22c;
    p[4] = g_167a230;
    return (int)g_167a230;
}

// @ 0x00ac5c00
int CAStar::step()
{
    AStarOpenList_s5c00& pathVec = *(AStarOpenList_s5c00*)((char*)this + 0x28);
    PenaltyCounter_s5c00& penalty = *(PenaltyCounter_s5c00*)((char*)this + 0x50);
    if (g_1565b14 != 0)
        g_1565b14 = 0;
    ((PlanetModelOps_s5c00*)PlanetModel_0b3d350())->update();
    Chunk_s5c00* chunk = (Chunk_s5c00*)this->sentinel.next;
    if (pathVec.begin == pathVec.end) {
        g_167a228 = 0;
        g_167a22c = 0;
        *(unsigned char*)&g_167a230 = 0;
        g_167a224 = 0;
        typedef bool (__cdecl* ValidateFn)(void*, void*, float, float);
        ValidateFn validate = (ValidateFn)(void*)chunk->a1[1];
        if (!validate(chunk->a2, chunk->a3, chunk->lo, chunk->hi)) {
            *(unsigned char*)&g_167a230 = 0;
            PushSnapshot_s5c00();
            CurveVec_s5c00* curve = (CurveVec_s5c00*)chunk->param6;
            if (curve != 0)
                curve->erase(curve->mpBegin, curve->mpEnd);
            void* owner = chunk->owner;
            this->release(owner);
            typedef int (__thiscall* OwnerFn)(void*, int);
            OwnerFn fn = (OwnerFn)(*(void***)owner)[1];
            return fn(owner, 0);
        }
        unsigned int a9 = (unsigned int)chunk->a9;
        if (a9 != this->mUsePenalty) {
            this->mUsePenalty = a9;
            penalty.DoFreeNodes(penalty.mpNodes, penalty.bucketCount);
            penalty.size = 0;
        }
        FillDwords_s5c00(this->mpNodes, kNoNeighbour_s5c00, 0x18000);
        FillDwords_s5c00(this->mpCostBits, 0x7f7fffff, 0x18000);
        pathVec.erase(pathVec.begin, pathVec.end);
        pathVec.resize(9);
        const Vec3* start = (const Vec3*)chunk->a2;
        float px = start->x, py = start->y, pz = start->z;
        float ax = fabsf(px), ay = fabsf(py), az = fabsf(pz);
        float uf, vf, auxf;
        int face;
        if (az < ax || az < ay) {
            if (ay < ax) {
                uf = (py / px + kFloatOne) * k64;
                vf = (pz / ax + kFloatOne) * k64;
                face = (px < g_zero) ? 3 : 2;
                auxf = vf;
            } else {
                uf = (pz / py + kFloatOne) * k64;
                vf = (px / ay + kFloatOne) * k64;
                face = (py < g_zero) ? 5 : 4;
                auxf = vf;
            }
        } else {
            uf = (px / pz + kFloatOne) * k64;
            vf = (py / az + kFloatOne) * k64;
            face = (pz < g_zero) ? 1 : 0;
            auxf = ax;
        }
        int u = (int)uf;
        int v = (int)vf;
        if (u == 0x80) u = 0x7f;
        if (v == 0x80) v = 0x7f;
        unsigned int auxBits = FloatToBits_s5c00(auxf);
        unsigned int key = (((unsigned int)(v & 0xff) | ((unsigned int)face << 9)) << 8)
                         | (auxBits & 0x10000)
                         | (unsigned int)(u & 0xff);
        unsigned int keys[9];
        keys[0] = key;
        GetCellNeighbours_s5c00(key, (float*)&keys[1]);
        typedef float (__cdecl* StepCostFn)(void*, unsigned int);
        typedef float (__cdecl* HeuristicFn)(unsigned int, void*, float, float);
        StepCostFn stepCost = (StepCostFn)(void*)chunk->a1[3];
        HeuristicFn heuristic = (HeuristicFn)(void*)chunk->a1[4];
        int hole = -1;
        unsigned int s10 = auxBits;
        for (int i = 0; i < 9; i++) {
            unsigned int k = keys[i];
            if (k == kNoNeighbour_s5c00) {
                hole = i;
                continue;
            }
            int cell = CellIndex_s5c00(k);
            float g = stepCost(chunk->a2, k);
            this->mpNodes[cell] = kRootParent_s5c00;
            this->mpCostBits[cell] = FloatToBits_s5c00(g);
            float f = heuristic(k, chunk->a3, chunk->lo, chunk->hi) + g;
            if (i > 4) {
                unsigned int cb = FloatToBits_s5c00(pathVec[(i & 3) + 1].cost);
                unsigned int pb = FloatToBits_s5c00(pathVec[((i - 1) & 3) + 1].cost);
                if (cb < pb)
                    pb = cb;
                s10 = pb;
                float mn = BitsToFloat_s5c00(pb);
                if (mn > f)
                    f = mn;
            }
            pathVec[i].cost = f;
            pathVec[i].key = k;
        }
        if (hole != -1) {
            QueueEntry_s5c00* last = pathVec.end - 1;
            pathVec.begin[hole].cost = last->cost;
            pathVec.begin[hole].key = last->key;
            pathVec.end = last;
        }
        return Heapify_s5c00(pathVec.begin, pathVec.end, s10 & 0xffffff00);
    }
    QueueEntry_s5c00* root = pathVec.begin;
    if (FloatToBits_s5c00(root->cost) > this->mpCostBits[CellIndex_s5c00(root->key)]) {
        int expandResult = ExpandRequest_s5c00(this);
        if (pathVec.begin != pathVec.end)
            return expandResult;
    }
    unsigned char nonEmpty = (pathVec.begin != pathVec.end) ? 1 : 0;
    if (nonEmpty != 0) {
        CurveVec_s5c00* curve = (CurveVec_s5c00*)chunk->param6;
        if (curve != 0) {
            curve->erase(curve->mpBegin, curve->mpEnd);
            FixedKeyVec_s5c00 path;
            unsigned int k = pathVec.begin->key & ~0x10000u;
            if (chunk->flag != 0) {
                CurvePoint_s5c00 cp;
                cp.ctor((const Vec3*)chunk->a3);
                curve->push_back(&cp);
            }
            while (k != kRootParent_s5c00) {
                if (path.mpEnd < path.mpCapacity) {
                    *path.mpEnd++ = k;
                } else {
                    path.DoAssignValues(path.mpEnd, &k);
                }
                if (this->mUsePenalty != 0) {
                    unsigned char zero = 0;
                    int value;
                    *(unsigned char*)&value = zero;
                    unsigned char scratch[12];
                    penalty.DoInsertValue(scratch, &k, value);
                }
                k = this->mpNodes[CellIndex_s5c00(k)] & ~0x10000u;
            }
            int count = (int)(path.mpEnd - path.mpBegin);
            int prev = 0;
            if (count > 0) {
                unsigned int k0 = path.mpBegin[0];
                Vec3 dir;
                DirToVec3_s5c00(k0 >> 17, k0 & 0xff, (k0 >> 8) & 0xff, &dir);
                Vec3 pos;
                Vec3* got = ((PlanetModelGet_s5c00*)PlanetModel_0b3d350())->GetPoint(&pos, &dir);
                CurvePoint_s5c00 cp;
                cp.ctor(got);
                curve->push_back(&cp);
                int i = 2;
                if (count > 2) {
                    do {
                        unsigned int kprev = path.mpBegin[prev];
                        unsigned int kcur = path.mpBegin[i];
                        unsigned int knext = path.mpBegin[i + 1];
                        bool collinear;
                        if (i - prev < 5
                            && (kprev >> 17) == (kcur >> 17)
                            && (kcur >> 17) == (knext >> 17)) {
                            unsigned int uprev = kprev & 0xff;
                            unsigned int ucur = kcur & 0xff;
                            unsigned int unext = knext & 0xff;
                            if (uprev == ucur && ucur == unext) {
                                collinear = true;
                            } else {
                                unsigned int vprev = (kprev >> 8) & 0xff;
                                unsigned int vcur = (kcur >> 8) & 0xff;
                                unsigned int vnext = (knext >> 8) & 0xff;
                                if (vprev == vcur && vcur == vnext) {
                                    collinear = true;
                                } else {
                                    collinear = ((int)uprev - (int)ucur == (int)ucur - (int)unext)
                                             && ((int)vprev - (int)vcur == (int)vcur - (int)vnext);
                                }
                            }
                        } else {
                            collinear = false;
                        }
                        if (!collinear) {
                            prev = i - 1;
                            Vec3 mdir;
                            DirToVec3_s5c00(kcur >> 17, kcur & 0xff, (kcur >> 8) & 0xff, &mdir);
                            Vec3 mpos;
                            Vec3* mgot = ((PlanetModelGet_s5c00*)PlanetModel_0b3d350())->GetPoint(&mpos, &mdir);
                            CurvePoint_s5c00 mcp;
                            mcp.ctor(mgot);
                            curve->push_back(&mcp);
                        }
                        i++;
                    } while (i < count);
                }
                if (count > 1) {
                    unsigned int klast = path.mpBegin[count - 1];
                    Vec3 ldir;
                    DirToVec3_s5c00(klast >> 17, klast & 0xff, (klast >> 8) & 0xff, &ldir);
                    Vec3 lpos;
                    Vec3* lgot = ((PlanetModelGet_s5c00*)PlanetModel_0b3d350())->GetPoint(&lpos, &ldir);
                    CurvePoint_s5c00 lcp;
                    lcp.ctor(lgot);
                    curve->push_back(&lcp);
                }
            }
            ReverseCurve_s5c00(curve->mpBegin, curve->mpEnd);
            g_167a22c = (unsigned int)(curve->mpEnd - curve->mpBegin);
            if (g_1565bf8 != 0)
                RelaxPath_s5c00(chunk->param6, chunk->a1);
            if (path.mpBegin != 0 && path.mpBegin != path.mpPoolBegin)
                operator delete[](path.mpBegin);
        }
        *(unsigned char*)&g_167a230 = 1;
    } else {
        CurveVec_s5c00* curve = (CurveVec_s5c00*)chunk->param6;
        if (curve != 0)
            curve->erase(curve->mpBegin, curve->mpEnd);
        *(unsigned char*)&g_167a230 = 0;
    }
    int nonEmptyArg;
    *(unsigned char*)&nonEmptyArg = nonEmpty;
    void* owner = chunk->owner;
    this->release(owner);
    typedef int (__thiscall* OwnerFn)(void*, int);
    OwnerFn fn = (OwnerFn)(*(void***)owner)[1];
    fn(owner, nonEmptyArg);
    return PushSnapshot_s5c00();
}

static inline Chunk_s5c00* AllocateAStarRequest(FixedAllocatorBase_s5c00* alloc)
{
    do {
        if (alloc->freeList != 0) {
            Chunk_s5c00* p = (Chunk_s5c00*)alloc->freeList;
            alloc->freeList = p->next;
            p->prev = 0;
            p->next = 0;
            return p;
        }
    } while (alloc->AddCore(0, 0));
    return 0;
}

struct AStarRequestIter {
    Chunk_s5c00* mpNode;
    AStarRequestIter(Chunk_s5c00* p) : mpNode(p) {}
    AStarRequestIter(const AStarRequestIter& other) : mpNode(other.mpNode) {}
    AStarRequestIter& operator++() { mpNode = mpNode->next; return *this; }
    bool operator!=(const AStarRequestIter& other) const { return mpNode != other.mpNode; }
};

static inline void InsertAStarRequest(AStarRequestIter pos, Chunk_s5c00* chunk)
{
    Chunk_s5c00* node = pos.mpNode;
    Chunk_s5c00* prev = node->prev;
    node->prev = chunk;
    prev->next = chunk;
    chunk->prev = prev;
    chunk->next = node;
}

// @ 0x00ac65d0
void CAStar::addRequest(void* a1, void* a2, void* a3, float f1, float f2,
                        void* a6, void* a7, char flag, void* a9)
{
    Request7* req = (Request7*)a7;
    if (req->chunk != 0)
        this->release(req);
    float center = (f1 + f2) * 0.5f;
    float half = (float)fabs(f2 - f1) * 0.5f;
    if (half < 7.04f)
        half = 7.04f;
    Chunk_s5c00* chunk = AllocateAStarRequest(this->alloc);
    req->chunk = chunk;
    chunk->owner = req;
    chunk->param6 = a6;
    unsigned int* s2 = (unsigned int*)a2;
    chunk->a2[0] = s2[0];
    chunk->a2[1] = s2[1];
    chunk->a2[2] = s2[2];
    unsigned int* s3 = (unsigned int*)a3;
    chunk->a3[0] = s3[0];
    chunk->a3[1] = s3[1];
    chunk->a3[2] = s3[2];
    chunk->lo = center - half;
    chunk->hi = half + center;
    unsigned int* s1 = (unsigned int*)a1;
    chunk->a1[0] = s1[0];
    chunk->a1[1] = s1[1];
    chunk->a1[2] = s1[2];
    chunk->a1[3] = s1[3];
    chunk->a1[4] = s1[4];
    chunk->flag = (f1 == 0.0f) ? 1 : 0;
    chunk->a9 = a9;
    if (flag != 0) {
        void* old1 = this->mpNodes;
        void* old2 = this->mpCostBits;
        this->mpNodes = (unsigned int*)g_mempool_s5c00_16c8b44->LockedAligned(0x60000, 0x10, 0, 0, 0, 0, 0, 0);
        this->mpCostBits = (unsigned int*)g_mempool_s5c00_16c8b44->LockedAligned(0x60000, 0x10, 0, 0, 0, 0, 0, 0);
        struct PathPerfSnapshot {
            unsigned int time;
            unsigned int iterations;
            unsigned int openNodes;
            unsigned int pathLength;
            unsigned int success;
        } saved;
        AStarOpenList_s5c00 oldPath;
        oldPath.begin = 0;
        oldPath.end = 0;
        oldPath.cap = 0;
        oldPath.swap(&this->pathVec);
        this->pathVec.reserve((unsigned int)(((char*)oldPath.cap - (char*)oldPath.begin) >> 3));
        saved.time = g_167a220;
        saved.iterations = g_167a224;
        saved.openNodes = g_167a228;
        saved.pathLength = g_167a22c;
        saved.success = g_167a230;
        void* pm = PlanetModel_0b3d350();
        ((PlanetModelOps_s5c00*)pm)->update();
        Chunk_s5c00* head2 = (Chunk_s5c00*)&this->sentinel;
        chunk->next = head2->next;
        chunk->prev = head2;
        head2->next = chunk;
        chunk->next->prev = chunk;
        while (req->chunk != 0)
            this->step();
        g_mempool_s5c00_16c8b44->releaseLight(this->mpNodes);
        g_mempool_s5c00_16c8b44->releaseLight(this->mpCostBits);
        this->mpNodes = (unsigned int*)old1;
        this->mpCostBits = (unsigned int*)old2;
        this->pathVec.swap(&oldPath);
        g_167a220 = saved.time;
        g_167a224 = saved.iterations;
        g_167a228 = saved.openNodes;
        g_167a22c = saved.pathLength;
        g_167a230 = saved.success;
        if (oldPath.begin != 0 && *(int*)((char*)oldPath.begin - 4) != 0)
            operator delete[](oldPath.begin);
    } else {
        if (a9 != 0) {
            Chunk_s5c00* head = (Chunk_s5c00*)&this->sentinel;
            AStarRequestIter it(head->next);
            AStarRequestIter end(head);
            while (it != end) {
                if (it.mpNode->a9 == a9) {
                    InsertAStarRequest(++it, chunk);
                    return;
                }
                ++it;
            }
            chunk->prev = head->prev;
            chunk->next = head;
            head->prev = chunk;
            chunk->prev->next = chunk;
        } else {
            Chunk_s5c00* head = (Chunk_s5c00*)&this->sentinel;
            chunk->prev = head->prev;
            chunk->next = head;
            head->prev = chunk;
            chunk->prev->next = chunk;
        }
    }
}

// @ 0x00ac68e0
int CAStar::run(unsigned int limit)
{
    LimitStopwatch_s5c00 sw;
    sw.ctor(4, 0);
    sw.SetTimeLimit(limit, 1);
    void* pm = PlanetModel_0b3d350();
    int result = ((PlanetModelOps_s5c00*)pm)->update();
    void* sentinel = &this->sentinel;
    if (((void**)sentinel)[1] == sentinel)
        return result;
    do {
        LargeInteger_s5c00 now;
        QueryPerformanceCounter(&now);
        long long diff = *(long long*)&sw.endLow - *(long long*)&now;
        if (diff < 0)
            return (int)diff;
        result = this->step();
    } while (((void**)sentinel)[1] != sentinel);
    return result;
}

// @ 0x00ac6960
unsigned char CAStar::findPath(void* a1, void* a2, void* a3, void* a4, float f5, float f6)
{
    PathResult_s5c00 result;
    result.field4 = 0;
    result.vt = VT_1459ed0;
    result.field8 = 0;
    void* pm = PlanetModel_0b3d350();
    ((PlanetModelOps_s5c00*)pm)->update();
    this->addRequest(a1, a2, a3, f5, f6, a4, (Request7*)&result, 1, 0);
    int count = (int)result.field4;
    if (count != 0) {
        do {
            this->step();
            count = (int)result.field4;
        } while (count != 0);
    }
    unsigned char ret = result.field8;
    result.vt = VT_1459e50;
    if (count != 0) {
        void* p = SP::GamePathManager();
        if (result.field4 != 0 && p != 0)
            ((CAStar*)p)->release(&result);
    }
    return ret;
}

// @ 0x00ac6a10
void CAStar::findPathFast(void* a1, void* a2, void* a3, void* a4, void* a5, int a6, void* a7)
{
    this->addRequest(a1, a2, a3, 0.0f, 0.0f, a4, (Request7*)a5, a6, a7);
}

// @ 0x00ac6a50
void ShadowMgr::setMaterial()
{
    ShadowMgr* self = this;
    int* piVar1 = (int*)SP::MaterialManager();
    typedef void* (__thiscall* Fn1)(int*, unsigned int);
    void* material = (*(Fn1*)(*piVar1 + 0x28))(piVar1, 0x605e24f5u);
    self->material = material;
    void* layer = (char*)self + 0x1c;
    piVar1 = (int*)Renderer_0067dd50();
    typedef void (__thiscall* Fn2)(int*, void*, unsigned int, unsigned int);
    (*(Fn2*)(*piVar1 + 0x4c))(piVar1, layer, 0xb, 0);
}

// @ 0x00ac6aa0
void ShadowMgr::readProperties(int, int)
{
    this->flag = 1;
    if (SP::sAppProperties != 0) {
        cProperty_s5c00* prop;
        typedef bool (__thiscall* Fn)(void*, unsigned int, cProperty_s5c00**);
        if ((*(Fn*)((char*)((Obj_s5c00*)SP::sAppProperties)->vt + 0x24))((Obj_s5c00*)SP::sAppProperties, 0x539d9e5u, &prop) && prop->kind == 1) {
            unsigned char v = *(unsigned char*)prop->GetBool();
            this->flag = v;
        }
    }
    if (this->flag != 0) {
        void* x = SP::GameModeManager();
        void* list = ((TerrainOps_s5c00*)x)->getList();
        struct Vector2 { float x; float y; };
        Vector2 v;
        float y;
        if (GetPropertyAsVector2(list, 0x539d9e6u, &v.x)) {
            this->f30 = v.x;
            y = v.y;
        } else {
            this->f30 = 0.0f;
            y = 0.0f;
        }
        this->f34 = y;
        if (GetPropertyAsVector2(list, 0x539d9e7u, &v.x)) {
            this->f2c = v.x;
            this->f28 = v.y;
        } else {
            this->f2c = g_13ec4d0;
            this->f28 = DAT_014763b8;
        }
    }
}

// ---- support for the ground/editor-layer path helpers (from slice s00ac6b90) ----
#include "sse_helpers.h"
#define EA_ALLOC_S6B90(sz) operator new[]((sz), kAllocTagSimulator, 0, 0, kEastlAllocFile, 0xd1)
#define EA_FREE_S6B90(p)   operator delete[](p)
extern "C" void __fastcall cGonzagoSubsystem_dtor_s6b90(void*); // 0x00b5b9a0 (this in ecx)
extern char VT_13f1ab0[], VT_1459f50[], VT_1459f4c[], VT_1459f3c[];
extern char VT_1459fc8[], VT_1459fc0[];
float kf_167a2cc = 0.0f, kf_167a2d0 = 0.0f, kf_167a2d4 = 0.0f;
char g_matrix_s6b90_167a2dc[36] = {0};
int g_16f94ec = 0;
extern int g_softStateDirty;       // 0x016f9528
extern unsigned int g_16fa3a0;
extern int g_16f96a0;
extern void* g_effectsTransform;
extern __m128 g_16fa4f0[4];
extern float kf_1459f10, kf_1565bfc;
namespace SP { extern const float gTwoTenths; }
extern "C" void __cdecl FUN_006dde30(int, int, int);                    // 0x006dde30
extern "C" void __cdecl FUN_006dde90(int, int, int, int);               // 0x006dde90
void __cdecl FUN_006ddee0();                                             // 0x006ddee0
extern "C" void __cdecl FUN_006ddef0_s6b90(void*);                      // 0x006ddef0
struct Matrix3_s6b90 {                       // 0x24 bytes
    float m[9];
    __forceinline void Assign(const Matrix3_s6b90* o)     // 0x0041cb40 (this in ecx)
    {
        ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)o);
    }
};
struct cSPTransform_s6b90 {                  // 0x3c bytes
    short a;                                 // +0x00
    short b;                                 // +0x02
    float x, y, z, w;                        // +0x04
    Matrix3_s6b90 mat;                       // +0x14
    float s;                                 // +0x38
    cSPTransform_s6b90() {}
    cSPTransform_s6b90(const cSPTransform_s6b90&);                // 0x00ac6c40
    __forceinline cSPTransform_s6b90& operator=(const cSPTransform_s6b90& o)     // 0x00537dc0
    {
        *(cSPTransform*)this = *(const cSPTransform*)&o;
        return *this;
    }
};
struct VecT_s6b90 {
    cSPTransform_s6b90* mpBegin;             // +0x00
    cSPTransform_s6b90* mpEnd;               // +0x04
    cSPTransform_s6b90* mpCapacity;          // +0x08
    void DoInsertValue(cSPTransform_s6b90*, const cSPTransform_s6b90*); // 0x00ac6e80
    void push_back();                                                  // 0x00ac6fa0
};
struct cGroundLayer_s6b90 {
    void* vt0;                  // +0x00
    void* vt4;                  // +0x04
    char  pad08[0x14];          // +0x08
    void* vt1c;                 // +0x1c
    unsigned char flag20;       // +0x20
    char  pad21[3];
    void* ptr24;                // +0x24
    float f28, f2c, f30, f34;   // +0x28
    float f38, f3c, f40;        // +0x38
    VecT_s6b90 vec;             // +0x44
    void addInterpolated(cSPTransform_s6b90*, float); // 0x00ac7680
    void* sdtor(unsigned int flags);                  // 0x00ac6e20
};
struct cViewer_s6b90 {
    __forceinline void FUN_007c40f0(cSPTransform_s6b90* out) { ((SP::cViewer*)this)->GetTransform((cSPTransform*)out); }   // 0x007c40f0
    __forceinline bool Update() { return ((SP::cViewer*)this)->BeginUpdate(); }                                            // 0x007c4fd0
    __forceinline void FUN_007c3c10() { ((SP::cViewer*)this)->EndUpdate(); }                                               // 0x007c3c10
};
struct cPathBuffer_s6b90 {
    char pad00[8];
    void* p08;                  // +0x08
    char pad0c[0x10];
    int i1c, i20, i24;          // +0x1c
    cSPTransform_s6b90* mpBegin; // +0x28
    cSPTransform_s6b90* mpEnd;   // +0x2c
    void buildMesh(void*, void*, void*, void*);        // 0x00ac7120
};
struct cPathCtx_s6b90 {
    char pad00[0x10];
    void* pObject;              // +0x10
    int iBuffer;                // +0x14
    char pad18[0x10];
    int iBatch;                 // +0x28
};
void do_assign_6da0_s6b90(cSPTransform_s6b90* first, cSPTransform_s6b90* last, cSPTransform_s6b90* dst); // 0xac6da0

class cIGonzagoSubsystem_s6b90 {
 public:
    virtual void InitGonzagoSubsystem();
};
class cRefCountTemplate_s6b90 {
 public:
    virtual ~cRefCountTemplate_s6b90();
    int mRefCount;                            // +0x04
};
class cGonzagoSubsystem_s6b90 : public cIGonzagoSubsystem_s6b90, public cRefCountTemplate_s6b90 {
 public:
    cGonzagoSubsystem_s6b90();                // 0x00b5b960
    int mPreModeTransitionState;              // +0x0c
    int mPostModeTransitionState;             // +0x10
    int mCurrentTransition;                   // +0x14
    int mCurrentTransitionPhase;              // +0x18
};
class cIDrawLayer_s6b90 {                     // vtable 0x013f1ab0
 public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~cIDrawLayer_s6b90();
    virtual void DrawLayer(int flags, int layerIndex, void* viewer, void* renderInfo) = 0;
};
template <typename T> struct Vector_s6b90 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Vector_s6b90() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct Vector3_s6b90 {
    float x, y, z;
    Vector3_s6b90() {}
    Vector3_s6b90(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
class cGroundLayer : public cGonzagoSubsystem_s6b90, public cIDrawLayer_s6b90 {
 public:
    cGroundLayer();                           // 0x00ac6b90
    virtual ~cGroundLayer();
    virtual void InitGonzagoSubsystem();
    virtual int AddRef();
    virtual int Release();
    virtual void DrawLayer(int flags, int layerIndex, void* viewer, void* renderInfo);
    bool mbVisible;                           // +0x20
    void* mpModel;                            // +0x24
    float mFadeOutEnd;                        // +0x28
    float mFadeOutStart;                      // +0x2c
    float mFadeInStart;                       // +0x30
    float mFadeInEnd;                         // +0x34
    Vector3_s6b90 mViewPosition;              // +0x38
    Vector_s6b90<cSPTransform_s6b90> mTransforms;   // +0x44
};

// @ 0x00ac6b90
cGroundLayer::cGroundLayer()
    : mbVisible(true),
      mpModel(0),
      mFadeOutEnd(150.0f),
      mFadeOutStart(100.0f),
      mFadeInStart(0.0f),
      mFadeInEnd(0.0f),
      mViewPosition(0.0f, 0.0f, 0.0f)
{
}

// x, y, z with member-wise operators
struct Vec_ac7680 {
    float x, y, z;
    Vec_ac7680() {}
    Vec_ac7680(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vec_ac7680(const Vec_ac7680& o) { x = o.x; y = o.y; z = o.z; }
    Vec_ac7680& operator-=(const Vec_ac7680& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
static inline Vec_ac7680 operator*(const Vec_ac7680& a, float s) { return Vec_ac7680(a.x * s, a.y * s, a.z * s); }
static inline Vec_ac7680 operator-(const Vec_ac7680& a, const Vec_ac7680& b) { return Vec_ac7680(a.x - b.x, a.y - b.y, a.z - b.z); }

static inline Vec_ac7680 Delta_ac7680(const Vec_ac7680& a, const Vec_ac7680& b) { Vec_ac7680 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }

// @ 0x00ac7680
void cGroundLayer_s6b90::addInterpolated(cSPTransform_s6b90* src, float scale)
{
    if (!flag20)
        return;
    float alpha = 1.0f;
    Vec_ac7680 position(*(const Vec_ac7680*)&src->x);
    const Vec_ac7680 delta = Delta_ac7680(position, *(const Vec_ac7680*)&f38);
    const float dist = delta.Length();
    if (dist > f28 || f30 > dist)
        return;
    if (dist > f2c)
        alpha = 1.0f - (dist - f2c) / (f28 - f2c);
    else if (f34 > dist)
        alpha = 1.0f - (dist - f30) / (f34 - f30);
    vec.push_back();
    cSPTransform_s6b90* e = vec.mpEnd - 1;
    *e = *src;
    e->s = alpha * scale;
}

// @ 0x00ac7120
void cPathBuffer_s6b90::buildMesh(void* a1, void* a2, void* a3, void* ctx)
{
    (void)a1;
    (void)a2;
    cPathCtx_s6b90* c = (cPathCtx_s6b90*)ctx;
    cSPTransform_s6b90 tmp;
    tmp.a = 0;
    tmp.b = 0;
    tmp.x = kf_167a2cc;
    tmp.y = kf_167a2d0;
    tmp.z = kf_167a2d4;
    tmp.w = kFloatOne;
    tmp.mat.Assign((const Matrix3_s6b90*)g_matrix_s6b90_167a2dc);
    cViewer_s6b90** ppViewer = *(cViewer_s6b90***)a3;
    cViewer_s6b90* viewer = *ppViewer;
    viewer->FUN_007c40f0(&tmp);
    i1c = *(int*)&tmp.x;
    i20 = *(int*)&tmp.y;
    i24 = *(int*)&tmp.z;
    if (!viewer->Update())
        return;
    int oldFrame = g_16f94ec;
    g_softStateDirty |= 1;
    g_16fa3a0 |= 0x10000000;
    g_16f96a0 = 4;
    g_effectsTransform = g_16fa4f0;
    g_16fa4f0[0] = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    g_16fa4f0[1] = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    g_16fa4f0[2] = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
    g_16fa4f0[3] = _mm_setzero_ps();
    float frame = kf_1565bfc + *(float*)&oldFrame;
    g_16f94ec = *(int*)&frame;
    FUN_006dde30(3, 2, (int)p08);
    int count = (int)(mpEnd - mpBegin);
    int idx = 0;
    while (idx < count) {
        c->iBatch += 1;
        int stride = 0;
        char* out = 0;
        int n = ((int (__cdecl*)(int, void*, void*, void*))FUN_006dde90)((count - idx) * 4, &out, &stride, c) / 4;
        if (n == 0 || stride != 0x18)
            break;
        for (int k = 0; k < n; k++) {
            cSPTransform_s6b90* pt = mpBegin + idx + k;
            float scale = pt->w * kHalf;
            float px = pt->x - pt->mat.m[6] * SP::gTwoTenths;
            float py = pt->y - pt->mat.m[7] * SP::gTwoTenths;
            float pz = pt->z - pt->mat.m[8] * SP::gTwoTenths;
            float ux = pt->mat.m[0] * scale, uy = pt->mat.m[1] * scale, uz = pt->mat.m[2] * scale;
            float vx = pt->mat.m[3] * scale, vy = pt->mat.m[4] * scale, vz = pt->mat.m[5] * scale;
            unsigned int col = ((unsigned int)SseSaturate255ToByte(pt->s) << 24) | 0xffffffu;
            float* v;
            v = (float*)out;
            v[0] = px - ux - vx; v[1] = py - uy - vy; v[2] = pz - uz - vz;
            *(unsigned int*)(out + 0xc) = col;
            v[4] = 0.0f; v[5] = 0.0f;
            out += 0x18;
            v = (float*)out;
            v[0] = (ux + px) - vx; v[1] = (uy + py) - vy; v[2] = (uz + pz) - vz;
            *(unsigned int*)(out + 0xc) = col;
            v[4] = 1.0f; v[5] = 0.0f;
            out += 0x18;
            v = (float*)out;
            v[0] = (ux + px) + vx; v[1] = (uy + py) + vy; v[2] = (uz + pz) + vz;
            *(unsigned int*)(out + 0xc) = col;
            v[4] = 1.0f; v[5] = 1.0f;
            out += 0x18;
            v = (float*)out;
            v[0] = (px - ux) + vx; v[1] = (py - uy) + vy; v[2] = (pz - uz) + vz;
            *(unsigned int*)(out + 0xc) = col;
            v[4] = 0.0f; v[5] = 1.0f;
            out += 0x18;
        }
        idx += n;
        FUN_006ddee0();
    }
    FUN_006ddef0_s6b90(c);
    g_16fa3a0 |= 0x10000000;
    g_16f94ec = oldFrame;
    {
        cSPTransform_s6b90* b = mpBegin;
        cSPTransform_s6b90* e = mpEnd;
        do_assign_6da0_s6b90(e, e, b);
        mpEnd += (b - e);
    }
    (*ppViewer)->FUN_007c3c10();
}

// ---- remaining ground/editor-layer helpers (from slice s00ac6b90) ----
struct VObj_s6b90 {
    virtual void m00(); virtual void m01(); virtual void m02(void*); virtual void m03(void*);
    virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07();
    virtual void m08(); virtual void m09(); virtual void m10(int); virtual void m11();
    virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15();
    virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual void m20(int);
};
struct Cee650_s6b90 { __forceinline void Call(void* p) { ((SP::Cee650_s6b90*)this)->RemoveItem((SP::cGameBundle_s00cee650*)p); } };   // 0x00cee650
struct C35b40_s6b90 { void Call(float); };                  // 0x00c35b40
class cGameBundleGroundContainer { public: cGameBundleGroundContainer* Ctor(); };
struct C36510_s6b90 { __forceinline void* Ctor() { return ((cGameBundleGroundContainer*)this)->Ctor(); } };   // 0x00c36510
struct NounMgr_s6b90 {
    void* CreateNoun();                                     // 0x00b20c60
};
__forceinline int FUN_00cee370_s6b90b(void* c) { return ((const S_00cee370*)c)->Count(); }   // 0x00cee370
extern "C" void* __fastcall FUN_00cee330_s6b90b(void*);      // 0x00cee330
extern "C" char vtbl_cEditorResource[];                // 0x013eb938
struct eBundleType_s6b90 { int mV; };
struct cGameBundle_s6b90 { void Init(eBundleType_s6b90, float); }; // 0x00c35b20
struct cGameNounManager_s6b90 {   // 0x00b20c60
    __forceinline cGameBundle_s6b90* CreateNoun(unsigned id) { return (cGameBundle_s6b90*)((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)id); }
};
__forceinline cGameNounManager_s6b90* GetNounManager_s6b90() { return (cGameNounManager_s6b90*)SP::NounManager(); }   // 0x00b3d300
struct cGameBundleContainer_s6b90 {
    virtual ~cGameBundleContainer_s6b90();
    virtual void OnAddItem(cGameBundle_s6b90*);
    char pad08[0x18];
    int  mContainerCapacity;                                // +0x18
    __forceinline int GetItemCount() const { return ((const S_00cee370*)this)->Count(); }   // 0x00cee370
    void AddItem(cGameBundle_s6b90*);                        // 0x00cee820
};
struct CopyVector3_s6b90 {
    float x, y, z;
    CopyVector3_s6b90(const CopyVector3_s6b90& o) : x(o.x), y(o.y), z(o.z) {}
};
struct CopyRow3_s6b90 {
    float x, y, z;
    CopyRow3_s6b90() {}
    CopyRow3_s6b90(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct CopyMatrix3_s6b90 {
    CopyRow3_s6b90 r[3];
    CopyMatrix3_s6b90(const CopyMatrix3_s6b90& o) { Set(o.r[0], o.r[1], o.r[2]); }
    void Set(const CopyRow3_s6b90& a, const CopyRow3_s6b90& b, const CopyRow3_s6b90& c)
    {
        r[0] = CopyRow3_s6b90(a.x, a.y, a.z);
        r[1] = CopyRow3_s6b90(b.x, b.y, b.z);
        r[2] = CopyRow3_s6b90(c.x, c.y, c.z);
    }
};
struct CopyTransform_s6b90 {
    short mFlags;
    short mModificationCount;
    CopyVector3_s6b90 mTranslation;
    float mScale;
    CopyMatrix3_s6b90 mRotation;
    float mExtra;                                           // +0x38
    CopyTransform_s6b90(const CopyTransform_s6b90& o)
        : mFlags(o.mFlags), mModificationCount(o.mModificationCount), mTranslation(o.mTranslation),
          mScale(o.mScale), mRotation(o.mRotation), mExtra(o.mExtra) {}
};
inline void* operator new(unsigned int, CopyTransform_s6b90* p) { return p; }
inline void operator delete(void*, CopyTransform_s6b90*) {}
struct cGroundEditorRes_s6b90 {
    void* vt0;                  // +0x00
    void* vt4;                  // +0x04
    char  pad08[0x14];          // +0x08
    void* p1c;                  // +0x1c
    void ensureContainer();     // 0x00ac7910
    void destroyContainer();    // 0x00ac7980
    void removeNoun();          // 0x00ac79a0
};

// @ 0x00ac6c40
cSPTransform_s6b90::cSPTransform_s6b90(const cSPTransform_s6b90& o)
{
    a = o.a;
    b = o.b;
    x = o.x;
    y = o.y;
    z = o.z;
    w = o.w;
    mat.Assign(&o.mat);
    s = o.s;
}

// @ 0x00ac6c90
cSPTransform_s6b90* __cdecl do_copy_6c90_s6b90(const cSPTransform_s6b90* first,
                                               const cSPTransform_s6b90* last,
                                               cSPTransform_s6b90* dst)
{
    for (; first != last; ++first, ++dst)
        ::new ((CopyTransform_s6b90*)dst) CopyTransform_s6b90(*(const CopyTransform_s6b90*)first);
    return dst;
}

// @ 0x00ac6da0
cSPTransform_s6b90* __cdecl do_assign_6da0_s6b90(const cSPTransform_s6b90* first,
                                                 const cSPTransform_s6b90* last,
                                                 cSPTransform_s6b90* dst)
{
    while (first != last) {
        *dst = *first;
        dst->s = first->s;
        first++;
        dst++;
    }
    return dst;
}

// @ 0x00ac6de0
cSPTransform_s6b90* __cdecl do_copyBack_6de0_s6b90(const cSPTransform_s6b90* first,
                                                    const cSPTransform_s6b90* last,
                                                    cSPTransform_s6b90* dstEnd)
{
    while (last != first) {
        last--;
        dstEnd--;
        *dstEnd = *last;
        dstEnd->s = last->s;
    }
    return dstEnd;
}

// @ 0x00ac6e20
void* cGroundLayer_s6b90::sdtor(unsigned int flags)
{
    vt0 = VT_1459f50;
    vt4 = VT_1459f4c;
    vt1c = VT_1459f3c;
    _ReadWriteBarrier();
    cSPTransform_s6b90* v = vec.mpBegin;
    if (v && *(int*)((char*)v - 4) != 0)
        EA_FREE_S6B90(v);
    vt1c = vtbl_cEditorResource;
    cGonzagoSubsystem_dtor_s6b90(this);
    if (flags & 1)
        EA_FREE_S6B90(this);
    return this;
}

// @ 0x00ac6fa0
void VecT_s6b90::push_back()
{
    if (mpEnd < mpCapacity) {
        cSPTransform_s6b90* e = mpEnd;
        mpEnd += 1;
        if (e) {
            e->a = 0;
            e->b = 0;
            e->x = kf_167a2cc;
            e->y = kf_167a2d0;
            e->z = kf_167a2d4;
            e->w = kFloatOne;
            e->mat.Assign((const Matrix3_s6b90*)g_matrix_s6b90_167a2dc);
        }
        return;
    }
    cSPTransform_s6b90 tmp;
    tmp.a = 0;
    tmp.b = 0;
    tmp.x = kf_167a2cc;
    tmp.y = kf_167a2d0;
    tmp.z = kf_167a2d4;
    tmp.w = kFloatOne;
    tmp.mat.Assign((const Matrix3_s6b90*)g_matrix_s6b90_167a2dc);
    DoInsertValue(mpEnd, &tmp);
}

// @ 0x00ac7790
cGameBundle_s6b90* __stdcall createNoun_7790_s6b90(cGameBundleContainer_s6b90* self,
                                                   float amount, eBundleType_s6b90 type)
{
    if (self->mContainerCapacity > self->GetItemCount()) {
        cGameBundle_s6b90* noun = GetNounManager_s6b90()->CreateNoun(0x018c431c);
        noun->Init(type, amount);
        self->AddItem(noun);
        self->OnAddItem(noun);
        return noun;
    }
    return 0;
}

// @ 0x00ac78a0
cGroundEditorRes_s6b90* __fastcall cGroundEditorRes_ctor_s6b90(cGroundEditorRes_s6b90* p)
{
    cGonzagoSubsystem_ctor_5b5b960(p);
    p->vt0 = VT_1459fc8;
    p->vt4 = VT_1459fc0;
    p->p1c = 0;
    return p;
}

// @ 0x00ac7910
void cGroundEditorRes_s6b90::ensureContainer()
{
    if (p1c != 0)
        return;
    void* mem = operator new[](0x60, kAllocTagSimulator, 0, 0, 0, 0);
    void* nc = mem ? ((C36510_s6b90*)mem)->Ctor() : 0;
    void* old = p1c;
    if (nc != old) {
        if (nc)
            ((VObj_s6b90*)nc)->m00();
        p1c = nc;
        if (old)
            ((VObj_s6b90*)old)->m01();
    }
    ((VObj_s6b90*)p1c)->m10(0);
}

// @ 0x00ac7980
void cGroundEditorRes_s6b90::destroyContainer()
{
    if (p1c == 0)
        return;
    _ReadWriteBarrier();
    void* o = p1c;
    if (o == 0)
        return;
    p1c = 0;
    ((VObj_s6b90*)o)->m01();
}

// @ 0x00ac79a0
void cGroundEditorRes_s6b90::removeNoun()
{
    void* o = p1c;
    if (o == 0)
        return;
    SP::NounManager()->RemoveNoun((SP::cGameData*)o);
    void* c = p1c;
    if (c == 0)
        return;
    p1c = 0;
    ((VObj_s6b90*)c)->m01();
}

// @ 0x00ac79e0
void __stdcall cleanup_79e0_s6b90(void* self, unsigned int a2)
{
    (void)a2;
    if (!self)
        return;
    ((C35b40_s6b90*)self)->Call(0.0f);
    void* q = *(void**)((char*)self + 0x128);
    if (q) {
        ((VObj_s6b90*)q)->m06();
        ((VObj_s6b90*)q)->m03(self);
        ((Cee650_s6b90*)q)->Call(self);
    }
    SP::NounManager()->RemoveNoun((SP::cGameData*)self);
    if (q)
        ((VObj_s6b90*)q)->m07();
}

// @ 0x00ac7a40
void __stdcall drainNouns_7a40_s6b90(void* self)
{
    if (!self)
        return;
    int n = FUN_00cee370_s6b90b(self);
    while (n > 0) {
        void* noun = FUN_00cee330_s6b90b(self);
        if (noun)
            ((VObj_s6b90*)noun)->m00();
        ((VObj_s6b90*)self)->m03(noun);
        ((Cee650_s6b90*)self)->Call(noun);
        ((VObj_s6b90*)noun)->m17();
        SP::NounManager()->RemoveNoun((SP::cGameData*)noun);
        ((VObj_s6b90*)noun)->m01();
        n = FUN_00cee370_s6b90b(self);
    }
}

// @ 0x00ac86b0
void CVis::FUN_00ac86b0(int v)
{
    void* g = mpA4;
    if (g) *(int*)((char*)g + 0xa4c) = v;
}

// @ 0x00ac8750
extern "C" bool FUN_00ac8750(SerObj* p, int value) throw(...)
{
    Stream* s = p->a20();
    EA::IO::ReadBool8((EA::IO::IStream*)s->s18(), (bool*)value);
    return true;
}

// @ 0x00ac8780
extern "C" bool FUN_00ac8780(SerObj* p, char* pValue) throw(...)
{
    Stream* s = p->a20();
    char c = *pValue;
    void* st = s->s18();
    bool b = (c != 0);
    EA::IO::StreamWrite((EA::IO::IStream*)st, &b, 1);
    return true;
}

// @ 0x00ac87c0
extern "C" bool FUN_00ac87c0(SerObj* p, int value) throw(...)
{
    Stream* s = p->a20();
    FUN_00693890(s->s18(), value);
    return true;
}

// @ 0x00ac87f0
extern "C" bool FUN_00ac87f0(SerObj* p, const eastl::string16& value) throw(...)
{
    Stream* s = p->a20();
    WriteBlob16(s->s18(), value);
    return true;
}

// @ 0x00ac88f0
extern "C" bool FUN_00ac88f0(SerObj* p, float* pValue) throw(...)
{    struct Helper {
        static inline void WriteFloat(void* st, float val) {
            EA::IO::WriteUint32((EA::IO::IStream*)st, (const uint32_t*)&val, 1, 0);
        }
    };
    Stream* s = p->a20();
    Helper::WriteFloat(s->s18(), *pValue);
    return true;
}

// @ 0x00ac8930
void __stdcall FUN_00ac8930(char* first, char* last)
{
    for (; first < last; first += 0xc) {
        IObj* p = (IObj*)first;
        p->b00(0);
    }
}

// @ 0x00ac8980
RefPtr* RefPtr::assign(void** src)
{
    void* p = *src;
    mp = p;
    if (p) ((void (__thiscall*)(void*))vs(p, 0))(p);
    return this;
}

// @ 0x00ac89e0
void** FUN_00ac89e0(void** first, void** last, void** out)
{
    while (first != last) {
        void* a = *first;
        void* b = *out;
        if (a != b) {
            if (a) ((CAnim*)a)->AddRef();
            *out = a;
            if (b) ((CAnim*)b)->Release();
        }
        ++first;
        ++out;
    }
    return out;
}

// @ 0x00ac8a30
void** FUN_00ac8a30(void* first_, void* last_, void** out)
{
    // eastl::copy_backward over ref-counted pointers (same shape as CopyBackward 0x009aa720).
    void** first = (void**)first_;
    void** last = (void**)last_;
    while (last != first) {
        void* a = *--last;
        void* b = *--out;
        if (a != b) {
            if (a) ((CAnim*)a)->AddRef();
            *out = a;
            if (b) ((CAnim*)b)->Release();
        }
    }
    return out;
}

// @ 0x00ac8df0
bool CT::FUN_00ac8df0(float* p)
{
    float* pf = mpSphereBegin;
    float* end = mpSphereEnd;
    if (pf != end) {
        float x = p[0], y = p[1], z = p[2];
        do {
            float dx = x - pf[0];
            float sum = dx * dx;
            float dy = y - pf[1];
            sum += dy * dy;
            float dz = z - pf[2];
            sum += dz * dz;
            if (pf[3] >= sum) return true;
            pf += 5;
        } while (pf != end);
    }
    return false;
}

// @ 0x00ac8e90
void CT::FUN_00ac8e90()
{
    int saved = *(int*)((char*)mpA4 + 0xaf0);
    ((Viz_s00d6_0ce0*)mpA4)->SetCity(0);
    ((Viz_s00d6_0ce0*)mpA4)->SetCity((City_s00d6_0ce0*)saved);
}

struct Vec2_8f00 {
    float x, y;
    Vec2_8f00(float a, float b) : x(a), y(b) {}
    Vec2_8f00(const Vec2_8f00& o) : x(o.x), y(o.y) {}
};

// @ 0x00ac8f00
extern "C" Vec2_8f00 FUN_00ac8f00(int* p, int a, Vec2_8f00 fallback) throw(...)
{
    if (p) {
        char ok = (*(char (__thiscall**)(void*, int, void**))((char*)VT(p) + 0x24))(p, a, (void**)&p);
        if (ok) {
            unsigned short t = *(unsigned short*)((char*)p + 0x12);
            const Vec2_8f00* r;
            if (t != 0x30 && t != 0x10)
                r = (const Vec2_8f00*)FUN_006bb5d0();
            else if (*(byte*)((char*)p + 0x10) & 0x30)
                r = *(const Vec2_8f00**)p;
            else
                r = t ? (const Vec2_8f00*)p : 0;
            return *r;
        }
    }
    return fallback;
}

// @ 0x00ac8fa0
extern "C" int FUN_00ac8fa0(int* p, int a, int b) throw(...)
{
    if (p) {
        char ok = (*(char (__thiscall**)(void*, int, void**))((char*)VT(p) + 0x24))(p, a, (void**)&p);
        if (ok) {
            unsigned short t = *(unsigned short*)((char*)p + 0x12);
            int* r;
            if (t != 10 && t != 0x10)
                r = (int*)&g_164dc58;
            else if (*(byte*)((char*)p + 0x10) & 0x30)
                r = *(int**)p;
            else
                r = t ? (int*)p : 0;
            return *r;
        }
    }
    return b;
}

struct il2c_vc0_s00ac9040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00ac9040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00ac9040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00ac9040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00ac9040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00ac9040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc6_s00ac9040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" unsigned char g_01566000[];
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00ac9040
extern "C" void FUN_00ac9040(int* self, int** arr) throw(...)
{
    int t1011 = (*(int*)((char*)arr + 4) - *(int*)(char*)arr) >> 5;
    int t1012 = (int)((il2c_vc0_s00ac9040*)self)->s8();
    int t1016 = t1012;
    il2c_vc1_s00ac9040* __restrict rq1 = (il2c_vc1_s00ac9040*)t1012;
    {
        int v_l2584 = t1011;
        int t1018 = (int)rq1->s6();
        EA::IO::WriteUint32((EA::IO::IStream *)t1018, (unsigned int const *)(((int)((int)&v_l2584))), 1, 0);
        int t1025 = *(int*)(char*)arr;
        int t1026 = *(int*)((char*)arr + 4);
        if (t1025 != t1026) {
            do {
                int v_l2580[645];
                int t1029 = *(int*)t1025;
                int t1031 = (int)((il2c_vc2_s00ac9040*)self)->s8();
                int t1035 = t1031;
                il2c_vc3_s00ac9040* __restrict rq2 = (il2c_vc3_s00ac9040*)t1031;
                v_l2584 = t1029;
                int t1037 = (int)rq2->s6();
                EA::IO::WriteUint32((EA::IO::IStream *)t1037, (unsigned int const *)(((int)((int)&v_l2584))), 1, 0);
                ((il2c_vc4_s00ac9040*)self)->s7();
                ((SP::cVarListSerializer*)&v_l2580)->SP::cVarListSerializer::cVarListSerializer((void const *)(((int)(t1025 + 4))), (SP::cDataSerializerGeneric *)g_01566000, 27790630);
                ((SP::cVarListSerializer*)&v_l2580)->Serialize(*(SP::cIObjectDatabaseOStream*)self);
                ((il2c_vc5_s00ac9040*)self)->s7();
                t1025 = t1025 + 32;
            } while (t1025 != t1026);
        }
    }
    ((il2c_vc6_s00ac9040*)self)->s7();
}

// @ 0x00ac9110
extern "C" bool FUN_00ac9110(ProfileParent* a, int* arr) throw(...)
{
    int end = arr[1];
    for (int it = arr[0]; it != end; it += 0x20) {
        if (it != -4) {
            a->AddChild(it + 4, g_1566000, L"cCastInfo");
        }
    }
    return 1;
}

struct VQ_ac9150 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void* GetStream(); // +0x18
};
struct VS_ac9150 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Finish();     // +0x1c
    virtual VQ_ac9150* GetIO();// +0x20
};
struct VE_ac9150 {
    virtual void v00();
    virtual void Write(void* self); // +0x04
};
// @ 0x00ac9150
void FUN_00ac9150(int* self, int* arr)
{
    int n = (arr[1] - arr[0]) / 0xc;
    VQ_ac9150* __restrict q = ((VS_ac9150*)self)->GetIO();
    int count = n;
    void* strm = q->GetStream();
    EA::IO::WriteUint32((EA::IO::IStream*)strm, (const uint32_t*)&count, 1, 0);
    int* it = (int*)arr[0];
    int* end = (int*)arr[1];
    for (; it != end; it += 3) {
        ((VE_ac9150*)it)->Write(self);
    }
    ((VS_ac9150*)self)->Finish();
}

// @ 0x00ac9200
__declspec(noinline) void* S28::FUN_00ac9200(S28* s)
{
    assign(s);
    return this;
}

// heap elements are intrusive pointers (AddRef/Release at vtable +0x0/+0x4); the comparator is the
// distance functor around a Vector3 whose copy ctor is memberwise
struct HeapObj_00ac93c0 { virtual int AddRef(); virtual int Release(); };
struct HeapRef_00ac93c0 {
    HeapObj_00ac93c0* mpObject;
    HeapRef_00ac93c0(const HeapRef_00ac93c0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HeapRef_00ac93c0() { if (mpObject) mpObject->Release(); }
    HeapRef_00ac93c0& operator=(const HeapRef_00ac93c0& x) { return operator=(x.mpObject); }
    HeapRef_00ac93c0& operator=(HeapObj_00ac93c0* pObject) {
        if (pObject != mpObject) {
            HeapObj_00ac93c0* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct HeapPos_00ac93c0 { float x, y, z; HeapPos_00ac93c0(const HeapPos_00ac93c0& v) : x(v.x), y(v.y), z(v.z) {} };
struct HeapCmp_00ac93c0 {
    HeapPos_00ac93c0 mPos;
    bool operator()(const HeapRef_00ac93c0& a, const HeapRef_00ac93c0& b) {
        return ((SortValue*)this)->FUN_00ac0730(a.mpObject ? (char*)a.mpObject + 0x120 : 0, b.mpObject ? (char*)b.mpObject + 0x120 : 0) != 0;
    }
};
// @ 0x00ac93c0
void FUN_00ac93c0(HeapRef_00ac93c0* first, int topPosition, int position, HeapRef_00ac93c0 value, HeapCmp_00ac93c0 compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(*(first + parentPosition), value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}


// @ 0x00ac9480
RefPtr_s00ac_8d00* RefPtr_s00ac_8d00::assign(RefPtr_s00ac_8d00* src)
{
    RCObj* p = src->mp;
    RCObj* old = mp;
    if (p != old) {
        if (p) p->AddRef();
        mp = p;
        if (old) old->Release();
    }
    return this;
}

// @ 0x00ac94c0
void* FUN_00ac94c0(void** out, PairIter src, PairIter end, void* base)
{
    *out = base;
    for (; src.mp != end.mp; ++src.mp) {
        Pair* s = src.mp;
        Pair* d = (Pair*)*out;
        if (d) {
            d->mpVtbl = (void*)g_145a158;
            d->mb4 = s->mb4;
            RCObj* p = (RCObj*)s->mp8;
            d->mp8 = p;
            if (p) p->AddRef();
        }
        *out = (char*)*out + 0xc;
    }
    return out;
}

// @ 0x00ac9510
void FUN_00ac9510(char* d, char* end, char* s)
{
    for (; d != end; d += 0xc) {
        d[4] = s[4];
        _ReadWriteBarrier();
        RCObj* p = *(RCObj**)(s + 8);
        RCObj* old = *(RCObj**)(d + 8);
        if (p != old) {
            if (p) p->AddRef();
            *(RCObj**)(d + 8) = p;
            if (old) old->Release();
        }
    }
}

// @ 0x00ac9560
void FUN_00ac9560(char* d, int n, char* s)
{    char* dst = d;
    unsigned cnt = (unsigned)n;
    for (; cnt > 0; --cnt, dst += 0xc) {
        if (dst) {
            *(void**)dst = (void*)g_145a158;
            dst[4] = s[4];
            RCObj* p = *(RCObj**)(s + 8);
            *(RCObj**)(dst + 8) = p;
            if (p) p->AddRef();
        }
    }
}

// @ 0x00ac95a0
char* FUN_00ac95a0(char* s, char* end, char* d)
{
    while (s != end) {
        if (d) {
            *(void**)d = (void*)g_145a158;
            d[4] = s[4];
            RCObj* p = *(RCObj**)(s + 8);
            *(RCObj**)(d + 8) = p;
            if (p) p->AddRef();
        }
        s += 0xc;
        d += 0xc;
    }
    return d;
}

// @ 0x00ac95f0
struct NRefIter {                    // by-value iterator: cl keeps it in its stack home
    NRef** mp;
};
void** FUN_00ac95f0(void** out, NRefIter src, NRefIter end, void* base)
{
    *out = base;
    for (; src.mp != end.mp; ++src.mp) {
        NRef** d = (NRef**)*out;
        if (d) {
            NRef* p = *src.mp;
            *d = p;
            if (p) ((S_00a02c30*)p)->f();
        }
        *out = (char*)*out + 4;
    }
    return out;
}

// @ 0x00ac9630
void FUN_00ac9630(NRef** p, NRef** end, NRef*** src)
{
    for (; p != end; ++p) {
        NRef* s = (NRef*)*src;
        NRef* old = *p;
        if (s != old) {
            if (s) ((S_00a02c30*)s)->f();
            *p = s;
            if (old) ((cAnimatingCreature_s00a0_4d20*)old)->Release();
        }
    }
}

// @ 0x00ac9680
void FUN_00ac9680(NRef** p, unsigned int n, NRef*** src)
{    NRef** out = p;
    while (n > 0) {
        if (out) {
            NRef* s = (NRef*)*src;
            *out = s;
            if (s) ((S_00a02c30*)s)->f();
        }
        --n;
        ++out;
    }
}

// @ 0x00ac96b0
char* FUN_00ac96b0(char* p, char* end, char* d)
{
    if ((*(int*)&p) != (int)end) {
        int t1006 = (*(int*)&d) + 12;
        int t1007 = (*(int*)&p) + 12;
        do {
            if ((*(int*)&d) != 0) {
                *(int*)((char*)((*(int*)&d))) = *(int*)((char*)((*(int*)&p)));
                *(float*)((char*)t1006 - 8) = (float)(*(float*)((char*)t1007 - 8));
                *(float*)((char*)t1006 - 4) = (float)(*(float*)((char*)t1007 - 4));
                *(float*)t1006 = (float)(*(float*)t1007);
                *(unsigned short*)((char*)t1006 + 4) = (unsigned short)(unsigned short)(*(unsigned short*)((char*)t1007 + 4));
                *(unsigned char*)((char*)t1006 + 6) = (unsigned char)(*(unsigned char*)((char*)t1007 + 6));
                *(float*)((char*)t1006 + 8) = (float)(*(float*)((char*)t1007 + 8));
                *(int*)((char*)t1006 + 12) = *(int*)((char*)t1007 + 12);
                *(int*)((char*)t1006 + 16) = *(int*)((char*)t1007 + 16);
                *(int*)((char*)t1006 + 20) = *(int*)((char*)t1007 + 20);
                *(int*)((char*)t1006 + 24) = *(int*)((char*)t1007 + 24);
                *(unsigned char*)((char*)t1006 + 28) = (unsigned char)(*(unsigned char*)((char*)t1007 + 28));
            }
            (*(int*)&p) = (int)((*(int*)&p) + 44);
            t1007 = t1007 + 44;
            (*(int*)&d) = (int)((*(int*)&d) + 44);
            t1006 = t1006 + 44;
        } while ((*(int*)&p) != (int)end);
        return (char*)(*(int*)&d);
    }
    return (char*)((int)((*(int*)&d)));
}

// @ 0x00ac9740
__declspec(noinline) char* FUN_00ac9740(char* p, char* end, char* d)
{
    while (p != end) {
        d[4] = p[4];
        _ReadWriteBarrier();
        RCObj* s = *(RCObj**)(p + 8);
        RCObj* old = *(RCObj**)(d + 8);
        if (s != old) {
            if (s) s->AddRef();
            *(RCObj**)(d + 8) = s;
            if (old) old->Release();
        }
        p += 0xc;
        d += 0xc;
    }
    return d;
}

// @ 0x00ac97a0
extern "C" RCObj** FUN_00ac97a0(RCObj** last, RCObj** first, RCObj** d) throw(...)
{    while (first != last) {
        RCObj* s = *--first;
        RCObj* old = *--d;
        if (s != old) {
            if (s) s->AddRef();
            *d = s;
            if (old) old->Release();
        }
    }
    return d;}

// @ 0x00ac97f0
char* FUN_00ac97f0(char* first, char* last, char* d)
{
    while (last != first) {
        last -= 0xc;
        d -= 0xc;
        d[4] = last[4];
        _ReadWriteBarrier();
        RCObj* s = *(RCObj**)(last + 8);
        RCObj* old = *(RCObj**)(d + 8);
        if (s != old) {
            if (s) s->AddRef();
            *(RCObj**)(d + 8) = s;
            if (old) old->Release();
        }
    }
    return d;
}

// @ 0x00ac9850
cLocomotionRequest::cLocomotionRequest()
{
    *(int*)this = 0;
    *(int*)((char*)this + 4) = 0;
    *(int*)((char*)this + 8) = 0;
    *(float*)((char*)this + 0x14) = DAT_0167a390;
    *(float*)((char*)this + 0x18) = (&DAT_0167a390)[1];
    *(float*)((char*)this + 0x1c) = (&DAT_0167a390)[2];
    *(float*)((char*)this + 0x20) = 1.0f;
    *(int*)((char*)this + 0x24) = 0;
    *(byte*)((char*)this + 0x4c) = 0;
    *(float*)((char*)this + 0x50) = 0.0f;
    *(float*)((char*)this + 0x54) = 0.0f;
    *(float*)((char*)this + 0x58) = 0.0f;
    *(float*)((char*)this + 0x60) = 2.0f;
    _ReadWriteBarrier();
    *(float*)((char*)this + 0x64) = 0.9f;
    *(int*)((char*)this + 0x5c) = 0;
    *(float*)((char*)this + 0x68) = 3.402823466e38f;
    *(float*)((char*)this + 0x6c) = 0.0f;
    *(int*)((char*)this + 0x70) = 0;
}

// Reads the casting manager's spawn and culling values from the game mode's tuning list.
// @ 0x00ac98e0
void cCastingManager::LoadTuning(const SP::cPropertyList* list)
{
    *reinterpret_cast<byte*>(&DAT_01565cfc) = 1;
    DAT_01565ce0 = GetTuning(list, 0x54ba6b0, 5.0f);
    g_DensityMax = GetTuning(list, 0x4ff9582, 10.0f);
    g_DensityThresh = GetTuning(list, 0x4ffccf5, 30.0f);
    *reinterpret_cast<Vec2_8f00*>(&g_RingMin) = FUN_00ac8f00((int*)list, 0x5008313, Vec2_8f00(0.0f, 0.5f));
    g_SpawnTime = GetTuning(list, 0x5008412, 100.0f);
    g_SpawnTries = GetTuning(list, 0x500849f, 5u);
    g_PlantRadiusBias = GetTuning(list, 0x508af89, 30.0f);
    *reinterpret_cast<Vec2_8f00*>(&g_CullRadiusX) = FUN_00ac8f00((int*)list, 0x509beb7, Vec2_8f00(100.0f, 150.0f));
    g_1565d00 = GetTuning(list, 0x5c8390d, 100);
    gMaxPerTick = GetTuning(list, 0x68dc104, 10);
    g_1565d08 = GetTuning(list, 0x511f4a9, 4u);
}

// @ 0x00ac9d90
void Vec::FUN_00ac9d90()
{
    void** e = mpEnd;
    for (void** p = mpBegin; p < e; ++p) {
        if (*p) ((CAnim2*)*p)->Release();
    }
    void* base = mpBegin;
    if (base && *(int*)((char*)base - 4) != 0) {
        operator delete[](base);
    }
}

// @ 0x00ac9dd0
extern "C" void* FUN_00ac9dd0(Vec* a, const Vec3* b) throw(...)
{
    NearestObjectTag tag = { false };
    return FUN_00ac9310(a, b, tag);
}

struct il2c_vc0_s00ac9df0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00ac9df0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00ac9df0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00ac9df0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00ac9df0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00ac9df0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc6_s00ac9df0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" unsigned char g_015661a8[];
struct C_00692900_s00ac9df0 { void FUN_00692900(unsigned int); };
struct C_00692f90_s00ac9df0 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00ac9df0
extern "C" void FUN_00ac9df0(int* self, int* p) throw(...)
{
    int t1004 = *(int*)((char*)p + 12);
    int t1010 = (int)((il2c_vc0_s00ac9df0*)self)->s8();
    int t1014 = t1010;
    il2c_vc1_s00ac9df0* __restrict rq1 = (il2c_vc1_s00ac9df0*)t1010;
    {
        int v_l2584 = t1004;
        int t1016 = (int)rq1->s6();
        EA::IO::WriteUint32((EA::IO::IStream *)t1016, (unsigned int const *)(((int)((int)&v_l2584))), 1, 0);
        int t1023 = *(int*)((char*)p + 4);
        int t1024 = *(int*)t1023;
        int t1025 = t1023;
        if (t1024 == 0) {
            t1025 = t1023 + 4;
            if (*(int*)t1025 == t1024) {
                do {
                    t1025 = t1025 + 4;
                } while (*(int*)t1025 == 0);
            }
            t1024 = *(int*)t1025;
        }
        int t1027 = *(int*)((char*)t1023 + (((int)(*(int*)((char*)p + 8))))*4);
        if (t1024 != t1027) {
            do {
                int v_l2580[645];
                int t1031 = (int)((il2c_vc2_s00ac9df0*)self)->s8();
                il2c_vc3_s00ac9df0* __restrict rq2 = (il2c_vc3_s00ac9df0*)t1031;
                v_l2584 = (int)(((int)(*(int*)t1024)));
                int t1036 = t1031;
                int t1038 = (int)rq2->s6();
                EA::IO::WriteUint32((EA::IO::IStream *)t1038, (unsigned int const *)(((int)((int)&v_l2584))), 1, 0);
                ((il2c_vc4_s00ac9df0*)self)->s7();
                ((SP::cVarListSerializer*)((C_00692f90_s00ac9df0*)&v_l2580))->SP::cVarListSerializer::cVarListSerializer((void const *)(((int)(t1024 + 4))), (SP::cDataSerializerGeneric *)g_015661a8, 27790630);
                ((SP::cVarListSerializer*)((C_00692900_s00ac9df0*)&v_l2580))->Serialize(*(SP::cIObjectDatabaseOStream*)self);
                ((il2c_vc5_s00ac9df0*)self)->s7();
                t1024 = *(int*)((char*)t1024 + 104);
                if (t1024 == 0) {
                    do {
                        t1024 = *(int*)((char*)t1025 + 4);
                        t1025 = t1025 + 4;
                    } while (t1024 == 0);
                }
            } while (t1024 != t1027);
        }
    }
    ((il2c_vc6_s00ac9df0*)self)->s7();
}

// @ 0x00ac9ef0
extern "C" bool FUN_00ac9ef0(ProfileParent* a, int* p) throw(...)
{
    int* root = *(int**)((char*)p + 4);
    int node = *root;
    int* slot = root;
    if (!node) {
        slot = root + 1;
        while (*slot == 0) ++slot;
        node = *slot;
    }
    int end = root[*(int*)((char*)p + 8)];
    while (node != end) {
        if (node + 4 != 0) {
            a->AddChild(node + 4, g_15661a8, L"tAnimalStage");
        }
        node = *(int*)(node + 0x68);
        while (!node) {
            node = slot[1];
            ++slot;
        }
    }
    return 1;
}

struct il2c_vc0_s00ac9f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00ac9f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00ac9f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00ac9f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00ac9f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00ac9f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc6_s00ac9f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc7_s00ac9f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc8_s00ac9f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00ac9f70
extern "C" void FUN_00ac9f70(void* obj, int param) throw(...)
{
    int x8;
    int t1004 = *(int*)((char*)param + 12);
    int t1010 = (int)((il2c_vc0_s00ac9f70*)obj)->s8();
    int t1014 = t1010;
    il2c_vc1_s00ac9f70* __restrict rq1 = (il2c_vc1_s00ac9f70*)t1010;
    *(int*)&(x8) = t1004;
    int t1016 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1016, (unsigned int const *)((unsigned int)&x8), 1, 0);
    int t1023 = *(int*)((char*)param + 4);
    int t1024 = *(int*)t1023;
    int t1025 = t1023;
    if (t1024 == 0) {
        t1025 = t1023 + 4;
        if (*(int*)((char*)t1023 + 4) == t1024) {
            do {
                t1025 = t1025 + 4;
            } while (*(int*)t1025 == 0);
        }
        t1024 = *(int*)t1025;
    }
    int t1027 = *(int*)((char*)t1023 + *(int*)((char*)param + 8)*4);
    if (t1024 != t1027) {
        do {
            int t1031 = (int)((il2c_vc2_s00ac9f70*)obj)->s8();
            il2c_vc3_s00ac9f70* __restrict rq2 = (il2c_vc3_s00ac9f70*)t1031;
            *(int*)&(x8) = *(int*)t1024;
            int t1036 = t1031;
            int t1038 = (int)rq2->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1038, (unsigned int const *)((unsigned int)&x8), 1, 0);
            ((il2c_vc4_s00ac9f70*)obj)->s7();
            int t1054 = (int)((il2c_vc5_s00ac9f70*)obj)->s8();
            il2c_vc6_s00ac9f70* __restrict rq3 = (il2c_vc6_s00ac9f70*)t1054;
            *(int*)&(x8) = *(int*)((char*)t1024 + 4);
            int t1059 = t1054;
            int t1061 = (int)rq3->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1061, (unsigned int const *)((unsigned int)&x8), 1, 0);
            ((il2c_vc7_s00ac9f70*)obj)->s7();
            t1024 = *(int*)((char*)t1024 + 8);
            if (t1024 == 0) {
                do {
                    t1024 = *(int*)((char*)t1025 + 4);
                    t1025 = t1025 + 4;
                } while (t1024 == 0);
            }
        } while (t1024 != t1027);
    }
    ((il2c_vc8_s00ac9f70*)obj)->s7();
}

// heap elements are intrusive pointers to objects with AddRef/Release in vtable slots 0/1;
// the comparator is the distance functor around a Vector3 whose copy ctor is memberwise
struct HeapObj_aca0c0 { virtual int AddRef(); virtual int Release(); };
struct HeapRef_aca0c0 {
    HeapObj_aca0c0* mpObject;
    HeapRef_aca0c0(const HeapRef_aca0c0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HeapRef_aca0c0() { if (mpObject) mpObject->Release(); }
    HeapRef_aca0c0& operator=(const HeapRef_aca0c0& x) { return operator=(x.mpObject); }
    HeapRef_aca0c0& operator=(HeapObj_aca0c0* pObject) {
        if (pObject != mpObject) {
            HeapObj_aca0c0* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct HeapPos_aca0c0 { float x, y, z; HeapPos_aca0c0(const HeapPos_aca0c0& v) : x(v.x), y(v.y), z(v.z) {} };
struct HeapCmp_aca0c0 {
    HeapPos_aca0c0 mPos;
    bool operator()(const HeapRef_aca0c0& a, const HeapRef_aca0c0& b) {
        return ((SortValue*)this)->FUN_00ac0730(a.mpObject ? (char*)a.mpObject + 0x120 : 0,
                                                b.mpObject ? (char*)b.mpObject + 0x120 : 0) != 0;
    }
};
void PromoteHeap_aca0c0(HeapRef_aca0c0* first, int topPosition, int position, HeapRef_aca0c0 value, HeapCmp_aca0c0 compare); // 0x00ac93c0
// @ 0x00aca0c0
extern "C" void __cdecl FUN_00aca0c0(HeapRef_aca0c0* first, int topPosition, int heapSize, int position, HeapRef_aca0c0 value, HeapCmp_aca0c0 compare)
{
    // eastl::adjust_heap
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    PromoteHeap_aca0c0(first, topPosition, position, value, compare);
}


// 0x00aca1f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00aca1f0/s00aca1f0.cpp
int* FUN_00aca1f0(int* begin, int* end, int* key)
{
    int n = (int)((char*)end - (char*)begin) >> 5;
    if (n > 0) {
        do {
            int h = n >> 1;
            if (begin[h * 8] < *key) {
                begin = begin + h * 8 + 8;
                h = n + (-1 - h);
            }
            n = h;
        } while (n > 0);
    }
    return begin;
}

// @ 0x00aca2f0
struct Elem_s00aca2f0 { virtual void Destroy(int flags); int a, b; };
struct Vec_s00aca2f0 {
    Elem_s00aca2f0* mpBegin;               // +0x0c
    Elem_s00aca2f0* mpEnd;                 // +0x10
    int f14, f18, f1c;
};
struct Rec_s00aca2f0 {
    int f0;
    void* vt;                              // +0x04
    int f8;
    Vec_s00aca2f0 mVec;                    // +0x0c
};
int FUN_00aca2f0(uchar* p, uchar* end, int out)
{
    if (p != end) {
        Vec_s00aca2f0* v = &((Rec_s00aca2f0*)p)->mVec;
        do {
            Rec_s00aca2f0* q = (Rec_s00aca2f0*)((char*)v - 0xc);
            q->vt = g_145a164;
            _ReadWriteBarrier();
            Elem_s00aca2f0* e2 = v->mpEnd;
            Elem_s00aca2f0* b = v->mpBegin;
            for (; b < e2; ++b)
                b->Destroy(0);
            uchar* base = (uchar*)v->mpBegin;
            if (base && *(int*)(base - 4) != 0)
                operator delete[](base);
            out += 0x20;
            p += 0x20;
            v = (Vec_s00aca2f0*)((char*)v + 0x20);
        } while (p != end);
    }
    return out;
}

// What gathers around a city or a tribe: the creatures that come near and the ones that go.
#include "SPGonzago/CityVisualizerCallees.h"
namespace CreatureGathering {
struct Vector {
    float x, y, z;
    Vector(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector operator-(const Vector& other) const { return Vector(x - other.x, y - other.y, z - other.z); }
};
struct Spatial {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28();
    virtual const Vector& GetPosition();                         // +0x2c
};
struct Hull { uint8_t mUnknown000[0x25c]; float mRadius; };
struct Place {                               // a city or a tribe
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool IsDestroyed();                                  // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual float GetRadius();                                   // +0x60
    virtual void v64(); virtual void v68();
    virtual Hull* GetHull();                                     // +0x6c
    uint8_t mUnknown004[0x120 - 4];
    Spatial mSpatial;                                            // +0x120
};
struct Visualizer { uint8_t mUnknown000[0xaf0]; Place* mpCity; };
struct Creature {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c();
    virtual int GetNounID();                                     // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80();
    virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98();
    virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8();
    virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0(); virtual void ve4();
    virtual void SetHome(int, Place* tribe, int, const Vector& position);   // +0xe8
    uint8_t mUnknown004[0x24 - 4];
    int     mID;                                                 // +0x24
    uint8_t mUnknown028[0xc0 - 0x28];
    Spatial mSpatial;                                            // +0xc0
};
struct Node { int mID; int mCount; };
struct Iterator { Node* mpNode; Node** mpBucket; Iterator() {} Iterator(const Iterator& i) : mpNode(i.mpNode), mpBucket(i.mpBucket) {} };
struct CountMap {                            // how many creatures there are of an id
    uint32_t mUnknown00;
    Node**   mpBuckets;                      // +0x04
    uint32_t mBucketCount;                   // +0x08
    __declspec(noalias) Iterator eraseNode(Iterator i);                       // 0x01068380
    __declspec(noalias) void FUN_00645ed0(Iterator* found, const int* id);   // 0x00645ed0, find
    __forceinline Node* end() { return mpBuckets[mBucketCount]; }
};
struct TribeEntry { Place* mpTribe; uint32_t mUnknown04[5]; };
struct Gathering {
    uint8_t          mUnknown000[0xa4];
    cCityVisualizer* mpVisualizer;           // +0xa4
    TribeEntry*      mpTribesBegin;          // +0xa8
    TribeEntry*      mpTribesEnd;            // +0xac
    uint8_t          mUnknown0b0[0xe0 - 0xb0];
    CountMap         mCounts;                // +0xe0
};
// Both by value, so that the tribe is asked first.
__forceinline bool SameSpecies(unsigned creature, unsigned tribe) { return creature == tribe; }
__forceinline float Length(const Vector& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
}

// @ 0x00aca360
// A creature came into the simulation: hands it to its city or tribe, or counts it out.
void GameCreature::FUN_00aca360(void* other)
{
    using namespace CreatureGathering;
    Gathering* const gathering = (Gathering*)this;
    Creature* const creature = (Creature*)other;
    switch (creature->GetNounID()) {
    case 0x18eb4b7: {
        if (SP::GetCurrentGameMode() == SP::kTribeMode)
            return;
        Place* city;
        if (gathering->mpVisualizer && (city = ((Visualizer*)gathering->mpVisualizer)->mpCity) != 0) {
            const Vector offset = creature->mSpatial.GetPosition() - city->mSpatial.GetPosition();
            const Hull* const hull = city->GetHull();
            if (Length(offset) < hull->mRadius + DAT_0140f334) {
                gathering->mpVisualizer->AddNearbySentient((CCitizen*)other);
                return;
            }
        }
        for (TribeEntry* entry = gathering->mpTribesBegin; entry != gathering->mpTribesEnd; ++entry) {
            Place* const tribe = entry->mpTribe;
            if (tribe && SameSpecies((unsigned)((const SP::cSPCreatureBase*)other)->GetSpeciesProfile(), ((const S_00c8e820*)tribe)->get(0))) {
                const Vector& home = tribe->mSpatial.GetPosition();
                const Vector& position = creature->mSpatial.GetPosition();
                const Vector offset = position - home;
                const float distance = (float)sqrt((double)(offset.x * offset.x + offset.y * offset.y + offset.z * offset.z));
                if (distance <= tribe->GetRadius() * 2.0f) {
                    creature->SetHome(0, tribe, 1, creature->mSpatial.GetPosition());
                    ((CRes*)tribe)->FUN_00c96e80((unsigned int)other);
                    return;
                }
            }
        }
        SeedCitizenTool((CCitizen*)other);
        return;
    }
    case 0x18eb45e: {
        const int id = creature->mID;
        Iterator found;
        gathering->mCounts.FUN_00645ed0(&found, &id);
        if (found.mpNode != gathering->mCounts.end()) {
            --found.mpNode->mCount;
            if (found.mpNode->mCount <= 0)
                gathering->mCounts.eraseNode(found);
        }
        Place* const city = ((Visualizer*)gathering->mpVisualizer)->mpCity;
        if (city && !city->IsDestroyed()) {
            const Vector offset = creature->mSpatial.GetPosition() - city->mSpatial.GetPosition();
            const Hull* const hull = city->GetHull();
            if (Length(offset) < hull->mRadius)
                gathering->mpVisualizer->AddAnimal((CCitizen*)other);
        }
        break;
    }
    }
}

// helpers for 0x00aca620: the slice's shapes at namespace scope (a local class cannot declare a member function)
namespace fix_aca620 {
struct Stream {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual bool v1c(); virtual void* v20();
};
struct Provider {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void* v18();
};
static inline void* GetIO(Stream* pStream) { return ((Provider*)pStream->v20())->v18(); }
struct TrueTag {};
struct Pair { uint32_t first, second; Pair(uint32_t a, uint32_t b) : first(a), second(b) {} };
struct InsertResult { void* mpNode; void** mpBucket; uint8_t mbInserted; };
struct MapView {
    InsertResult DoInsertValue(const Pair& value, TrueTag);   // 0x007c3990
};
static inline void ReadU32(Stream* pStream, uint32_t* dst) {
    EA::IO::ReadInt32((EA::IO::IStream*)GetIO(pStream), (int32_t*)dst, 1, 0);
}
}
// @ 0x00aca620
extern "C" bool __cdecl FUN_00aca620(void* obj, HashTable* ht) throw(...)
{
    fix_aca620::Stream* pStream = (fix_aca620::Stream*)obj;
    ht->FUN_00693230(ht->mpBuckets, ht->mBucketCount);
    ht->mCount = 0;
    uint32_t nCount = 0;
    fix_aca620::ReadU32(pStream, &nCount);
    for (uint32_t i = 0; i < nCount; ++i) {
        uint32_t nKey;
        fix_aca620::ReadU32(pStream, &nKey);
        pStream->v1c();
        uint32_t nValue;
        fix_aca620::ReadU32(pStream, &nValue);
        pStream->v1c();
        const fix_aca620::Pair kv(nKey, nValue);
        const fix_aca620::InsertResult res = ((fix_aca620::MapView*)ht)->DoInsertValue(kv, fix_aca620::TrueTag());
        if (!res.mbInserted) *(uint32_t*)((uint8_t*)res.mpNode + 4) = nValue;
    }
    return pStream->v1c();
}

// @ 0x00aca730
extern "C" void FUN_00aca730(void* obj, int* vec) throw(...)
{
    struct Sub {
        virtual void v00() {}
        virtual void v04() {}
        virtual void v08() {}
        virtual void v0c() {}
        virtual void v10() {}
        virtual void v14() {}
        virtual EA::IO::IStream* v18() { return 0; }
        void WriteCount(uint32_t n) {
            EA::IO::IStream* w = v18();
            EA::IO::WriteUint32(w, &n, 1, 0);
        }
    };
    struct Obj {
        virtual void v00() {}
        virtual void v04() {}
        virtual void v08() {}
        virtual void v0c() {}
        virtual void v10() {}
        virtual void v14() {}
        virtual void v18() {}
        virtual void v1c() {}
        virtual Sub* v20() { return 0; }
        virtual void v24() {}
        virtual void v28() {}
        virtual void v2c(uint) {}
    };
    struct Elem {
        virtual void v00() {}
        virtual void v04() {}
        virtual void v08() {}
        virtual uint v0c(int) { return 0; }
    };
    int count = (vec[1] - vec[0]) >> 2;
    Sub* r = ((Obj*)obj)->v20();
    r->WriteCount(count);
    int* b = (int*)vec[0];
    int* e = (int*)vec[1];
    for (; b != e; b++) {
        uint v = 0;
        if (*b) v = ((Elem*)*b)->v0c(0x179c807);
        ((Obj*)obj)->v2c(v);
    }
    ((Obj*)obj)->v1c();
}

// @ 0x00aca7b0
struct Rec_s00aca7b0 {
    int f0;
    void* vt;                       // +0x04
    int f8;
    Elem_s00aca2f0* mpBegin;        // +0x0c
    Elem_s00aca2f0* mpEnd;          // +0x10
    int f14, f18, f1c;
};
void __stdcall FUN_00aca7b0(uchar* first, uchar* last)
{
    Rec_s00aca7b0* p = (Rec_s00aca7b0*)first;
    Rec_s00aca7b0* end = (Rec_s00aca7b0*)last;
    for (; p < end; ++p) {
        p->vt = g_145a164;
        _ReadWriteBarrier();
        Elem_s00aca2f0* e2 = p->mpEnd;
        Elem_s00aca2f0* b = p->mpBegin;
        for (; b < e2; ++b)
            b->Destroy(0);
        uchar* base = (uchar*)p->mpBegin;
        if (base && *(int*)(base - 4) != 0)
            operator delete[](base);
    }
}

// @ 0x00aca820
void __stdcall FUN_00aca820(int* p, int* end)
{
    for (; p < end; p += 6) {
        int* e2 = (int*)p[2];
        for (int* it = (int*)p[1]; it < e2; it++) {
            void* o = (void*)*it;
            if (o) ((void (__thiscall*)(void*))vc(o, 4))(o);
        }
        int b = p[1];
        if (b && *(int*)(b - 4) != 0) operator delete[]((void*)b);
        void* o = (void*)*p;
        if (o) ((void (__thiscall*)(void*))vc(o, 4))(o);
    }
}

struct EmptyTag_aca970 { EmptyTag_aca970() {} };
template <typename T> struct CopyRes_aca970 {
    T* p;
    CopyRes_aca970() {}
    explicit CopyRes_aca970(T* q) : p(q) {}
};
CopyRes_aca970<int> __cdecl FUN_00829110(CopyRes_aca970<const int> first, CopyRes_aca970<const int> last, CopyRes_aca970<int> dest, EmptyTag_aca970 tag);
static __forceinline int* CopyPtr_aca970(const int* first, const int* last, int* dest)
{
    const CopyRes_aca970<int> r = FUN_00829110(CopyRes_aca970<const int>(first), CopyRes_aca970<const int>(last), CopyRes_aca970<int>(dest), EmptyTag_aca970());
    return r.p;
}

// @ 0x00aca970
int* VecCopyStub::FUN_00aca970(int* src)
{
    void* o = *(void**)src;
    mValue = (int*)o;
    if (o) ((void (__thiscall*)(void*))vc(o, 0))(o);
    VecObj* v = &mVec;
    v->FUN_00b93c60((src[2] - src[1]) >> 2, src + 4);
    const VecCopyStub& x = *(const VecCopyStub*)src;
    v->mpEnd = CopyPtr_aca970(x.mVec.mpBegin, x.mVec.mpEnd, v->mpBegin);
    return (int*)this;
}

// one tribe and the objects that belong to it
struct TribeMember {
    virtual void AddRef();
    virtual void Release();
};
struct TribeMemberRef {
    TribeMember* mpObject;
    TribeMemberRef(const TribeMemberRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct TribeMemberIter {
    TribeMember** mpCurrent;
    TribeMemberIter(TribeMember** p) : mpCurrent(p) {}
};
struct TribeMemberTag { TribeMemberTag() {} };
TribeMemberIter __cdecl FUN_00829110(TribeMemberIter first, TribeMemberIter last, TribeMemberIter dest, TribeMemberTag tag);
inline TribeMember** AllocateMembers(unsigned int count)
{
    if (count)
        return (TribeMember**)operator new[](count * sizeof(TribeMember*), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    return 0;
}
struct TribeMemberVectorBase {
    TribeMember** mpBegin;          // +0x00
    TribeMember** mpEnd;            // +0x04
    TribeMember** mpCapacity;       // +0x08
    int mAllocator[2];              // +0x0c
    TribeMemberVectorBase(unsigned int count)
    {
        mpBegin = AllocateMembers(count);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + count;
    }
};
struct TribeMemberVector : TribeMemberVectorBase {
    TribeMemberVector(const TribeMemberVector& x) : TribeMemberVectorBase(x.mpEnd - x.mpBegin)
    {
        TribeMemberIter end = FUN_00829110(TribeMemberIter(x.mpBegin), TribeMemberIter(x.mpEnd), TribeMemberIter(mpBegin), TribeMemberTag());
        mpEnd = end.mpCurrent;
    }
};
struct TribeEntry {
    TribeMemberRef mTribe;          // +0x00
    TribeMemberVector mMembers;     // +0x04
};
// @ 0x00acaab0
extern "C" TribeEntry* FUN_00acaab0(TribeEntry* first, TribeEntry* last, TribeEntry* dest) throw(...)
{
    for (; first != last; ++first, ++dest)
        new (dest) TribeEntry(*first);
    return dest;
}

// @ 0x00acab70
extern "C" int FUN_00acab70(int* p, int* end, int out) throw(...)
{
    for (; p != end; p += 6) {
        int* e2 = (int*)p[2];
        for (int* it = (int*)p[1]; it < e2; it++) {
            void* o = (void*)*it;
            if (o) ((void (__thiscall*)(void*))vc(o, 4))(o);
        }
        int b = p[1];
        if (b && *(int*)(b - 4) != 0) operator delete[]((void*)b);
        void* o = (void*)*p;
        if (o) ((void (__thiscall*)(void*))vc(o, 4))(o);
        out += 0x18;
    }
    return out;
}

// @ 0x00acabe0 ??$WriteTypedValue@U?$ValueType@M@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBMPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::FloatType>(ContainerWriter::Writer*, const char*, const ContainerWriter::FloatType::Value*, const wchar_t*);

// @ 0x00acadb0 ??$WriteTypedValue@U?$ValueType@$$BY02M@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPAY02$$CBMPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::Vector3Type>(ContainerWriter::Writer*, const char*, const ContainerWriter::Vector3Type::Value*, const wchar_t*);

// @ 0x00acaf80 ??$WriteTypedValue@U?$ValueType@UString@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBUString@0@PB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::String16Type>(ContainerWriter::Writer*, const char*, const ContainerWriter::String16Type::Value*, const wchar_t*);

// @ 0x00acb150
void* FourVecDtorStub::FUN_00acb150(uchar flags)
{
    void* self = this;
    *(void**)self = (void*)g_145a184;
    FUN_00ae6970((uchar*)self + 0x50);
    FUN_00ae6970((uchar*)self + 0x3c);
    FUN_00ae6970((uchar*)self + 0x28);
    FUN_00ae6970((uchar*)self + 0x14);
    if (flags & 1) operator delete[](self);
    return self;
}

// @ 0x00acb190
void __fastcall FUN_00acb190(void* self)
{
    *(int*)((uchar*)self + 4) -= 0x18;
    uchar* v = *(uchar**)((uchar*)self + 4);
    FUN_00ae6970(v + 4);
    void* o = *(void**)v;
    if (o) ((void (__thiscall*)(void*))vc(o, 4))(o);
}

// @ 0x00acb1b0 ??$WriteContents@U?$Map@IU?$Object@U?$Record@$0GE@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$HashTable@U?$Pair@IU?$Record@$0GE@@ContainerWriter@@@ContainerWriter@@@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$HashTable@U?$Pair@IU?$Record@$0GE@@ContainerWriter@@@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteContents<Map<unsigned, Object<Record<100> > >, HashTable<Map<unsigned, Object<Record<100> > >::Element> >(Writer*, const char*, const HashTable<Map<unsigned, Object<Record<100> > >::Element>*);
}  // namespace ContainerWriter

// @ 0x00acb340 ??$WriteVector@U?$Map@IU?$Object@U?$Record@$0BM@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBU?$Pair@IU?$Record@$0BM@@ContainerWriter@@@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteVector<Map<unsigned, Object<Record<28> > > >(Writer*, const char*, const Map<unsigned, Object<Record<28> > >::Vector*);
}  // namespace ContainerWriter

// The object 0x00acb490 copy-constructs: vptr, four floats, four eastl::vector<T*> (0x14 bytes each:
// begin/end/capacity + allocator), each copied as base_type(x.size(), x.mAllocator) + uninitialized_copy_ptr.
struct PtrVAlloc { const char* mpName; int mFlags; };
struct PtrVTag { PtrVTag() {} };
template <class P> struct PtrVIt {
    P mIterator;
    explicit PtrVIt(P p) : mIterator(p) {}
};
PtrVIt<void**> __cdecl PtrVUninitCopy(PtrVIt<void**> first, PtrVIt<void**> last, PtrVIt<void**> dest, PtrVTag);   // 0x00829110
inline void** PtrVUCP(void** first, void** last, void** result)
{
    const PtrVIt<void**> i(PtrVUninitCopy(PtrVIt<void**>(first), PtrVIt<void**>(last), PtrVIt<void**>(result), PtrVTag()));
    return i.mIterator;
}
struct PtrVBase {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    PtrVAlloc mAllocator;
    PtrVBase(unsigned n, const PtrVAlloc& allocator);   // 0x00b93c60
};
struct PtrV : PtrVBase {
    __forceinline PtrV(const PtrV& x) : PtrVBase((unsigned)(x.mpEnd - x.mpBegin), x.mAllocator)
    {
        mpEnd = PtrVUCP(x.mpBegin, x.mpEnd, mpBegin);
    }
};
struct PtrVOwner {
    virtual void v0();
    float mA, mB, mC, mD;
    PtrV mV0;
    PtrV mV1;
    PtrV mV2;
    PtrV mV3;
    __forceinline PtrVOwner(const PtrVOwner& o) : mA(o.mA), mB(o.mB), mC(o.mC), mD(o.mD), mV0(o.mV0), mV1(o.mV1), mV2(o.mV2), mV3(o.mV3) {}
};


// @ 0x00acb490
void* VO::FUN_00acb490(int* src)
{
    ((PtrVOwner*)this)->PtrVOwner::PtrVOwner(*(const PtrVOwner*)src);
    return this;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00acb680 {
    __forceinline void f_s00acb680() {
        int t1051;
        t1051 = (int)(*(int*)((char*)this));
        if (t1051 != (int)0) {
            if ((int)*(int*)((char*)(t1051) - 4) != (int)0) {
                operator delete[]((void *)t1051);
            }
        }
    }
};
// @ 0x00acb680
void VO::FUN_00acb680(uchar* pos, uchar* val)
{
    int t1031, t1034, t1038, t1040, t1041, t1045, t1050;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)val;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 20);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 20;
            *(float*)t1004 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1004 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1004 + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)t1004 + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(float*)((char*)t1004 + 16) = (float)(*(float*)(il2c_s1 + 16));
        }
        int t1008 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00c50ad0)(pos, (unsigned int)(t1008 + (-20)), t1008);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)pos + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)pos + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)t1003 + 4) += 20;
        return;
    }
    int t1030 = (t1004 - *(int*)t1003) / 20;
    if (t1030 != 0) {
        t1031 = t1030 + t1030;
    } else {
        t1031 = 1;
    }
    if (t1031 != 0) {
        int t1032 = t1031 + (t1031 * 4);
        int t1033 = t1032 + t1032;
        t1034 = t1033 + t1033;
        t1038 = (int)operator new[]((unsigned int)t1034, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1038 = 0;
    }
    t1040 = *(int*)t1003;
    t1041 = (int)((int(__cdecl*)(...))&FUN_00f9b050)(t1040, pos, t1038);
    if (t1041 != 0) {
        *(float*)t1041 = (float)(*(float*)(char*)val);
        *(float*)((char*)t1041 + 4) = (float)(*(float*)((char*)val + 4));
        *(float*)((char*)t1041 + 8) = (float)(*(float*)((char*)val + 8));
        *(float*)((char*)t1041 + 12) = (float)(*(float*)((char*)val + 12));
        *(float*)((char*)t1041 + 16) = (float)(*(float*)((char*)val + 16));
    }
    t1045 = *(int*)((char*)t1003 + 4);
    t1050 = (int)((int(__cdecl*)(...))&FUN_00f9b050)(pos, t1045, (unsigned int)(t1041 + 20));
    ((il2c_m1_00acb680*)t1003)->f_s00acb680();
    *(int*)t1003 = t1038;
    *(int*)((char*)t1003 + 4) = t1050;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1038 + ((t1031 + (t1031 * 4)) * 4))));
}

// @ 0x00acb7c0
void* VO::FUN_00acb7c0(void* a2, void* a3)
{    XC*** p = (XC***)this;
    XC** en = p[1];
    XC** newEnd = (XC**)FUN_00ac89e0(a3, en, a2);
    XC** e = p[1];
    for (XC** it = newEnd; it < e; ++it)
        if (*it) (*it)->FUN_00a05270();
    p[1] = p[1] - ((XC**)a3 - (XC**)a2);
    return a2;}

struct R_s00acb810 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static int __cdecl FUN_00ac96b0(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct il2c_m1_00acb810 {
    __forceinline void f_s00acb810() {
        int t1065;
        t1065 = (int)(*(int*)((char*)this));
        if (t1065 != (int)0) {
            if ((int)*(int*)((char*)(t1065) - 4) != (int)0) {
                operator delete[]((void *)t1065);
            }
        }
    }
};
// @ 0x00acb810
void VO::FUN_00acb810(uchar* pos, uchar* val)
{
    int t1040, t1041, t1043, t1046, t1048, t1049, t1058, t1064;
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 4);
    if (t1003 != *(int*)((char*)t1002 + 8)) {
        int pa8 = (int)val;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1003) {
                pa8 = (int)(pa8 + 44);
            }
        }
        if (t1003 != 0) {
            ((S28*)t1003)->FUN_00ac9200((S28 *)(((int)(t1003 + (-44)))));
        }
        int t1014 = *(int*)((char*)t1002 + 4);
        int t1015 = t1014 + (-44);
        if (t1015 != (int)pos) {
            do {
                t1015 = t1015 - 44;
                t1014 = t1014 - 44;
                memcpy((void*)t1014, (const void*)(t1015), 44);
            } while (t1015 != (int)pos);
        }
        memcpy((void*)pos, (const void*)(pa8), 44);
        *(int*)((char*)t1002 + 4) += 44;
        return;
    }
    int t1039 = (t1003 - *(int*)t1002) / 44;
    if (t1039 != 0) {
        t1040 = t1039 + t1039;
    } else {
        t1040 = 1;
    }
    if (t1040 != 0) {
        t1041 = t1040;
        t1043 = (int)operator new[]((unsigned int)(t1041 * 44), (char const *)((int)R_s00acb810::g_013f09b4), 0, 0, (char const *)((int)R_s00acb810::g_013ebb38), 209);
        t1046 = t1043;
    } else {
        t1046 = 0;
    }
    t1048 = *(int*)t1002;
    t1049 = (int)FUN_00ac96b0((char *)t1048, (char *)pos, (char *)t1046);
    if (t1049 != 0) {
        ((S28*)t1049)->FUN_00ac9200((S28 *)val);
    }
    t1058 = *(int*)((char*)t1002 + 4);
    t1064 = (int)FUN_00ac96b0((char *)pos, (char *)t1058, (char *)(t1049 + 44));
    ((il2c_m1_00acb810*)t1002)->f_s00acb810();
    *(int*)((char*)t1002 + 8) = ((t1040 * 44) + t1046);
    *(int*)((char*)t1002 + 4) = t1064;
    *(int*)t1002 = t1046;
}
void** FUN_00ac8a30(void* first, void* last, void** out);
void FUN_00ac9630(NRef** p, NRef** end, NRef*** src);
// helpers for 0x00acb930: the slice's shapes, at namespace scope
namespace fix_acb930 {
struct IAgentObject {
    void AddRef();   // 0x00a02c30
    __forceinline void Release() { ((::cAnimatingCreature_s00a0_4d20*)this)->Release(); }  // 0x00a05270
};
struct AgentRef {
    IAgentObject* mpObject;
    AgentRef(const AgentRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AgentRef() { if (mpObject) mpObject->Release(); }
};
struct AgentIter { AgentRef* mpCurrent; AgentIter() : mpCurrent(0) {} };
struct AgentTag {};
AgentIter __cdecl AgentUninitCopy(const AgentRef* first, const AgentRef* last, AgentRef* dest, AgentTag);   // 0x00ac95f0
__forceinline void AgentCopyBackward(AgentRef* first, AgentRef* last, AgentRef* destEnd) { ::FUN_00ac8a30((void*)first, (void*)last, (void**)destEnd); }   // 0x00ac8a30
__forceinline void AgentFill(AgentRef* first, AgentRef* last, const AgentRef* value) { ::FUN_00ac9630((NRef**)first, (NRef**)last, (NRef***)value); }   // 0x00ac9630
void __cdecl AgentFillN(AgentRef* dest, unsigned n, const AgentRef* value, AgentTag);   // 0x00ac9680
static __forceinline AgentRef* AgentCopyTail(AgentRef* first, AgentRef* last, AgentRef* dest)
{
    AgentTag tag;
    const AgentIter i(AgentUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void AgentFillTail(AgentRef* dest, unsigned n, const AgentRef* value)
{
    AgentTag tag;
    AgentFillN(dest, n, value, tag);
}
static __forceinline AgentRef* AgentRelocate(AgentRef* first, AgentRef* last, AgentRef* dest)
{
    return (AgentRef*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
struct AgentVector {
    AgentRef *mpBegin, *mpEnd, *mpCapacity;
    static AgentRef* DoAllocate(unsigned n)
    {
        return n ? (AgentRef*)operator new[](n * sizeof(AgentRef), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    }
    static void DoFree(AgentRef* p) { if (p && ((int*)p)[-1] != 0) operator delete[](p); }
    __forceinline void Insert(AgentRef* position, unsigned n, const AgentRef& value)
    {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const AgentRef temp(value);
                const unsigned nExtra = (unsigned)(mpEnd - position);
                AgentRef* const pEnd = mpEnd;
                if (n < nExtra) {
                    AgentCopyTail(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    AgentCopyBackward(position, pEnd - n, pEnd);
                    AgentFill(position, position + n, &temp);
                } else {
                    AgentFillTail(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    AgentCopyTail(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    AgentFill(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            AgentRef* const pNewData = DoAllocate(nNewSize);
            AgentRef* pNewEnd = AgentRelocate(mpBegin, position, pNewData);
            AgentFillTail(pNewEnd, n, &value);
            pNewEnd += n;
            pNewEnd = AgentRelocate(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};
struct AgentPointerVector : AgentVector {};
}
// @ 0x00acb930
void VO::FUN_00acb930(int a2, int a3, int a4)
{
    fix_acb930::AgentRef* position = (fix_acb930::AgentRef*)a2;
    fix_acb930::AgentRef* value = (fix_acb930::AgentRef*)a4;
    ((fix_acb930::AgentPointerVector*)this)->Insert(position, (unsigned)a3, *value);
}

// @ 0x00acbaf0
void* VO::FUN_00acbaf0(int* src)
{
    uchar* d = (uchar*)this;
    *(int*)d = *src;
    *(void**)(d + 4) = (void*)g_145a164;
    *(d + 8) = *(uchar*)((uchar*)src + 8);
    *(d + 9) = *(uchar*)((uchar*)src + 9);
    ((XC*)(d + 0xc))->FUN_00aca9d0((uchar*)src + 0xc);
    return d;
}

extern "C" unsigned char g_0145a164[];
struct C_00aca9d0_s00acbb20 { void FUN_00aca9d0(unsigned int); };
// @ 0x00acbb20
void* FUN_00acbb20(uchar* p, uchar* end, uchar* out)
{
    if ((*(int*)&p) != (int)end) {
        int t1006 = (*(int*)&out) + 9;
        int t1007 = (*(int*)&p) + 9;
        do {
            if ((*(int*)&out) != 0) {
                *(int*)((char*)((*(int*)&out))) = *(int*)((char*)((*(int*)&p)));
                *(int*)((char*)t1006 - 5) = (int)g_0145a164;
                *(unsigned char*)((char*)t1006 - 1) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)t1007 - 1));
                *(unsigned char*)t1006 = (unsigned char)(unsigned char)(*(unsigned char*)t1007);
                ((C_00aca9d0_s00acbb20*)(t1006 + 3))->FUN_00aca9d0((unsigned int)(t1007 + 3));
            }
            (*(int*)&p) = (int)((*(int*)&p) + 32);
            t1007 = t1007 + 32;
            (*(int*)&out) = (int)((*(int*)&out) + 32);
            t1006 = t1006 + 32;
        } while ((*(int*)&p) != (int)end);
        return (void*)(*(int*)&out);
    }
    return (void*)((int)((*(int*)&out)));
}

// @ 0x00acbc10 ??$WriteContents@U?$Map@IU?$TypedValue@U?$ValueType@H@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$HashTable@U?$Pair@IH@ContainerWriter@@@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$HashTable@U?$Pair@IH@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteContents<Map<unsigned, TypedValue<Int32Type> >, HashTable<Map<unsigned, TypedValue<Int32Type> >::Element> >(Writer*, const char*, const HashTable<Map<unsigned, TypedValue<Int32Type> >::Element>*);
}  // namespace ContainerWriter

// eastl::vector<E12V> view of the object (0xc-byte elements) for its operator=.
struct E12V { int a, b, c; };
__forceinline E12V* E12VCopy(const E12V* first, const E12V* last, E12V* dest)   // 0x00ac9740
{
    return (E12V*)FUN_00ac9740((char*)first, (char*)last, (char*)dest);
}
struct E12VTag { E12VTag() {} };
template <class P> struct E12VIt {
    P mIterator;
    explicit E12VIt(P p) : mIterator(p) {}
};
E12VIt<E12V*> __cdecl E12VUninitCopy(E12VIt<const E12V*> first, E12VIt<const E12V*> last, E12VIt<E12V*> dest, E12VTag);   // 0x00ac94c0
inline E12V* E12VUCP(const E12V* first, const E12V* last, E12V* result)
{
    const E12VIt<E12V*> i(E12VUninitCopy(E12VIt<const E12V*>(first), E12VIt<const E12V*>(last), E12VIt<E12V*>(result), E12VTag()));
    return i.mIterator;
}
struct E12VVec {
    E12V* mpBegin;
    E12V* mpEnd;
    E12V* mpCapacity;
    E12V* DoRealloc(unsigned n, const E12V* first, const E12V* last);   // 0x00acaa50
    void DoDestroyValues(E12V* first, E12V* last);                     // 0x00ac8930
    __forceinline E12VVec& operator=(const E12VVec& x)
    {
        if (&x != this) {
            const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                E12V* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
                DoDestroyValues(mpBegin, mpEnd);
                if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
                mpBegin = pNewData;
                mpCapacity = mpBegin + n;
            } else if (n > (unsigned)(mpEnd - mpBegin)) {
                E12VCopy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
                E12VUCP(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            } else {
                E12V* const pNewEnd = E12VCopy(x.mpBegin, x.mpEnd, mpBegin);
                DoDestroyValues(pNewEnd, mpEnd);
            }
            mpEnd = mpBegin + n;
        }
        return *this;
    }
};

extern const char kAllocTagSimulator[];
extern "C" char const kEastlAllocFile[];

// @ 0x00acaa50
__declspec(noinline) E12V* E12VVec::DoRealloc(unsigned n, const E12V* first, const E12V* last)
{
    typedef E12VIt<E12V*> (__cdecl* E12VUninitCopyFn)(E12VIt<const E12V*>, E12VIt<const E12V*>, E12VIt<E12V*>, E12VTag);

    E12V* const p = n ? (E12V*)operator new[](n * sizeof(E12V), kAllocTagSimulator, 0, 0, kEastlAllocFile, 0xd1) : 0;
    reinterpret_cast<E12VUninitCopyFn>(static_cast<void* (__cdecl*)(void**, PairIter, PairIter, void*)>(&FUN_00ac94c0))(E12VIt<const E12V*>(first), E12VIt<const E12V*>(last), E12VIt<E12V*>(p), E12VTag());
    return p;
}

// @ 0x00acbd90
int* VO::FUN_00acbd90(int* other)
{
    *(E12VVec*)this = *(const E12VVec*)other;
    return (int*)this;
}

// @ 0x00acbed0
int VO::FUN_00acbed0(int a2, int a3)
{    ElemC** p = (ElemC**)this;
    ElemC* en = p[1];
    ElemC* newEnd = (ElemC*)FUN_00ac9740((ElemC*)a3, en, (ElemC*)a2);
    ElemC* e = p[1];
    for (ElemC* it = newEnd; it < e; ++it)
        ((void (__thiscall*)(void*, int))(it->vptr[0]))(it, 0);
    p[1] = p[1] - ((ElemC*)a3 - (ElemC*)a2);
    return a2;}

// Declarations the functions below use (from s00acb1b0.cpp).
extern const char kAllocTagSimulator[];
extern "C" char const kEastlAllocFile[];
namespace port_00acbf30 {
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
}

namespace port_00acbf30 {
struct ObjectPtr {
    RefObject* mpObject;
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
    ObjectPtr& operator=(const ObjectPtr& x);
};
}

namespace port_00acbf30 {
struct Element {
    virtual void Method0();
    bool      mbFlag;       // +0x04
    ObjectPtr mObject;      // +0x08
};
}

namespace port_00acbf30 {
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
}

namespace port_00acbf30 {
struct NotTrivial {};
}

namespace port_00acbf30 {
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);
}

namespace port_00acbf30 {
Element* UninitializedMovePtrStart(Element* first, Element* last, Element* dest);
}

namespace port_00acbf30 {
void UninitializedMovePtrCommit(Element* first, Element* last, Element* dest);
}

namespace port_00acbf30 {
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value, NotTrivial);
}

namespace port_00acbf30 {
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
}

namespace port_00acbf30 {
void Fill(Element* first, Element* last, const Element* value);
}

namespace port_00acbf30 {
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
}

namespace port_00acbf30 {
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
}

namespace port_00acbf30 {
static __forceinline Element* UninitializedMovePtr(Element* first, Element* last, Element* dest)
{
    Element* const pResult = UninitializedMovePtrStart(first, last, dest);
    UninitializedMovePtrCommit(first, last, dest);
    return pResult;
}
}

namespace port_00acbf30 {
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void InsertValues(Element* position, unsigned n, const Element& value);
};
}

namespace port_00acbf30 {
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), kAllocTagSimulator, 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}

namespace port_00acbf30 {
// @ 0x00acbf30
void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}

// @ 0x00acc140
void VO_s00ac_c140::FUN_00acc140(uchar* pos, uchar* val)
{
    int* p = (int*)this;
    uchar* cur = (uchar*)p[1];
    uchar* valR = val;
    if (cur != (uchar*)p[2]) {
        uchar* posR = pos;
        if (valR >= posR && valR < cur) valR += 0xc;
        if (cur) {
            *(void**)cur = (void*)0x145a158;
            _ReadWriteBarrier();
            *(cur + 4) = *(cur - 8);
            void* o = *(void**)(cur - 4);
            *(void**)(cur + 8) = o;
            if (o) ((void (__thiscall*)(void*))vc(o, 0))(o);
        }
        FUN_00ac97f0(posR, (void*)(p[1] - 0xc), (void*)p[1]);
        *(posR + 4) = *(valR + 4);
        void* a = *(void**)(valR + 8);
        void* b = *(void**)(posR + 8);
        if (a != b) {
            if (a) ((void (__thiscall*)(void*))vc(a, 0))(a);
            *(void**)(posR + 8) = a;
            if (b) ((void (__thiscall*)(void*))vc(b, 4))(b);
        }
        p[1] += 0xc;
        return;
    }
    int n = (int)(cur - (uchar*)p[0]) / 0xc;
    int cap = n ? n * 2 : 1;
    uchar* mem = cap ? (uchar*)operator new[](cap * 0xc, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    int old = p[0];
    void* e1 = FUN_00ac95a0((void*)old, pos, mem);
    FUN_00ac89a0((void*)old, pos, mem);
    if (e1) {
        *(void**)e1 = (void*)0x145a158;
        *(uchar*)((uchar*)e1 + 4) = *(uchar*)(val + 4);
        void* o = *(void**)(val + 8);
        *(void**)((uchar*)e1 + 8) = o;
        if (o) ((void (__thiscall*)(void*))vc(o, 0))(o);
    }
    int oldend = p[1];
    void* e2 = FUN_00ac95a0(pos, (void*)oldend, (uchar*)e1 + 0xc);
    FUN_00ac89a0(pos, (void*)oldend, (uchar*)e1 + 0xc);
    if (old && *(int*)(old - 4) != 0) operator delete[]((void*)old);
    p[1] = (int)e2;
    p[0] = (int)mem;
    p[2] = (int)(mem + cap * 0xc);
}

// @ 0x00acc2d0
int* FUN_00acc2d0(int* p, int* end, int* out)
{
    for (; p != end; p += 6, out += 6) {
        int* a = (int*)*p;
        int* b = (int*)*out;
        if (a != b) {
            if (a) ((void (__thiscall*)(void*))vc(a, 0))(a);
            *out = (int)a;
            if (b) ((void (__thiscall*)(void*))vc(b, 4))(b);
        }
        ((XC_s00ac_c140*)(out + 1))->FUN_01011cc0(p + 1);
    }
    return out;
}

struct il2c_vc0_s00acc330 {
    virtual void s0();
};
struct il2c_vc1_s00acc330 {
    virtual void s0(); virtual void s1();
};
// @ 0x00acc330
int* FUN_00acc330(int end, int begin, int* out)
{
    int t1025;
    if (begin != (int)end) {
        do {
            begin = (int)(begin - 24);
            int t1006 = *(int*)begin;
            (*(int*)&out) = (int)((*(int*)&out) - 24);
            int t1007 = *(int*)((char*)((*(int*)&out)));
            if (t1006 != t1007) {
                if (t1006 != 0) {
                    ((il2c_vc0_s00acc330*)t1006)->s0();
                }
                *(int*)((char*)((*(int*)&out))) = t1006;
                if (t1007 != 0) {
                    ((il2c_vc1_s00acc330*)t1007)->s1();
                }
            }
            ((VecAutoRef*)(((int)((*(int*)&out) + 4))))->assign(*(VecAutoRef const*)(((int)(begin + 4))));
        } while (begin != (int)end);
    }
    return (int*)((int)((*(int*)&out)));
}

// @ 0x00acc390
void VO_s00ac_c140::FUN_00acc390()
{
    LivingUniverse* lu = (LivingUniverse*)FUN_01021260();
    Planet* planet = lu->mpPlanet;

    // Stable compaction: drop entries whose +0x28 byte has bit 2 set.
    uint kept = 0;
    while (kept < (uint)(planet->mpRareEnd - planet->mpRareBegin)) {
        RareEntry* cur = planet->mpRareBegin + kept;
        if ((cur->mKind28 & 4) == 0) {
            kept++;
        } else {
            *cur = *(planet->mpRareEnd - 1);
            planet->mpRareEnd--;
        }
    }

    HashNode** slot = mpBuckets;
    HashNode* node = *slot;
    if (!node) {
        do {
            slot++;
            node = *slot;
        } while (!node);
    }
    HashNode* stop = mpBuckets[mBucketEnd];

    while (node != stop) {
        int n = (int)(node->mpEnd - node->mpBegin);
        for (int i = 0; i < n; i++) {
            StageGroup* g = (StageGroup*)node->mpBegin[i];
            for (void** it = g->mpStagesBegin; it != g->mpStagesEnd; it++) {
                void* stage = *it;
                if (!stage || !((CStage*)stage)->canDo()) continue;

                Vector3* a = (Vector3*)vcall0p(&((CStage*)stage)->mSubC0, 0x2c);
                Vector3* b = (Vector3*)((CStage*)stage)->getFrame();

                RareEntry e;
                e.mPos = *a;
                e.mZero18 = 0;
                e.mOther = *b;
                e.mKind28 = 0x24;

                if (planet->mpRareEnd < planet->mpRareCap)
                    *planet->mpRareEnd++ = e;
                else
                    ((RareVec*)&planet->mpRareBegin)->grow(planet->mpRareEnd, &e);
            }
        }

        node = node->mpNext;
        while (!node) {
            slot++;
            node = *slot;
        }
    }
}

// eastl::find and eastl::remove over the block's vector; retail keeps remove_copy out of line.
extern "C" void** __cdecl FUN_00b6f4f0(void** first, void** last, void** result, void* const& value);

static __forceinline void** Find_s00ac_c610(void** first, void** last, void* const& value)
{
    while (first != last && !(*first == value)) ++first;
    return first;
}
static __forceinline void** Remove_s00ac_c610(void** first, void** last, void* const& value)
{
    first = Find_s00ac_c610(first, last, value);
    if (first != last) {
        void** next = first;
        return FUN_00b6f4f0(++next, last, first, value);
    }
    return first;
}

// @ 0x00acc610
void VO_s00ac_c140::FUN_00acc610(void* p)
{
    if (!p) return;
    if (((StageObject*)p)->GetClassId() != 0x18eb4b7) return;
    void* value = p;
    int n = (int)mLists.size();
    for (int i = 0; i < n; i++) {
        StageList* b = &mLists.mpBegin[i];
        StageList::Vec& stages = b->mStages;
        if (Find_s00ac_c610(stages.begin(), stages.end(), value) != stages.end()) {
            b->mStages.FUN_00e25bd0(Remove_s00ac_c610(b->mStages.begin(), b->mStages.end(), value), b->mStages.end());
            vcall2i(b->mpOwner, 0x9c, p, 1);
            return;
        }
    }
}

// @ 0x00acc700
void VO_s00ac_c140::FUN_00acc700(void* p, float a, float b)
{
    float t1017, t1018, t1020, t1021;
    int t1003 = *(int*)((char*)this + 36);
    int t1004 = (int)this + 32;
    if ((unsigned int)t1003 < (unsigned int)*(int*)((char*)t1004 + 8)) {
        *(int*)((char*)t1004 + 4) = (t1003 + 20);
    } else {
        int v_l20[5];
        ((VO*)t1004)->FUN_00acb680((unsigned char *)t1003, (unsigned char *)(((int)((int)&v_l20))));
    }
    int t1014 = ((int)(*(int*)((char*)this + 36))) - 20;
    *(int*)t1014 = (int)(((int)(*(int*)(char*)p)));
    char* op1 = (char*)t1014 + 4;
    *(int*)op1 = (int)(((int)(*(int*)((char*)p + 4))));
    int t1016 = *(int*)((char*)p + 8);
    *(float*)((char*)t1014 + 12) = (float)(((float)((float)a * (float)a)));
    *(int*)((char*)t1014 + 8) = t1016;
    *(float*)((char*)t1014 + 16) = (float)(((float)((float)b * (float)b)));
}

// @ 0x00acc770
void VO_s00ac_c140::FUN_00acc770()
{
    struct Vec {
        XC_s00ac_c140** mpBegin;
        XC_s00ac_c140** mpEnd;
        static void DestroyRange(XC_s00ac_c140** first, XC_s00ac_c140** last) {
            for (; first < last; first++)
                if (*first) (*first)->FUN_00a05270();
        }
        XC_s00ac_c140** erase(XC_s00ac_c140** first, XC_s00ac_c140** last) {
            XC_s00ac_c140** position = (XC_s00ac_c140**)FUN_00ac89e0(last, mpEnd, first);
            DestroyRange(position, mpEnd);
            mpEnd -= (last - first);
            return first;
        }
    };
    Vec* v = (Vec*)((uchar*)this + 0x118);
    int n = (int)(v->mpEnd - v->mpBegin);
    for (int i = 0; i < n; i++) {
        int* o = (int*)FUN_00b33f40();
        ((void (__thiscall*)(void*, int))vc(o, 0x3c))(o, (int)v->mpBegin[i]);
    }
    v->erase(v->mpBegin, v->mpEnd);
}

struct C_0041e4d0_s00acc800 { int FUN_0041e4d0(unsigned int); };
struct C_004e3e10_s00acc800 { int FUN_004e3e10(unsigned int, unsigned int); };
struct C_00b5b800_s00acc800 { int FUN_00b5b800(); };

// @ 0x00acc800
extern "C" int __stdcall FUN_00acc800(int a4)
{
    int t1001;
    int t1005;
    int t1006;
    int t1007;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1029;
    int t1030;
    int t1031;
    int t1035;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    t1001 = (int)FUN_01021260();
    if (t1001 != (int)0) {
        t1005 = (int)(*(int*)((char*)(t1001) + 316));
        t1006 = (int)(*(int*)((char*)(t1005) + 212));
        t1007 = (int)(t1006 - (int)*(int*)((char*)(t1005) + 208));
        t1015 = (int)(t1007 / (int)12);
        t1016 = (int)((C_00b5b800_s00acc800*)(t1007))->FUN_00b5b800();
        if (t1016 == 0x1654c04) {
            t1015 = (int)((int)5);
        }
        t1020 = (int)((int)(a4));
        t1021 = (int)(*(int*)((char*)(t1020) + 4));
        t1022 = (int)(t1021 - (int)*(int*)((char*)(t1020)));
        t1029 = (int)(t1022 / (int)12);
        t1030 = (int)(t1029 + t1015);
        t1031 = (int)(t1020);
        t1001 = (int)((C_0041e4d0_s00acc800*)(t1031))->FUN_0041e4d0((unsigned int)(t1030));
        if (t1015 > (int)0) {
            t1035 = (int)((int)0);
            do {
                t1037 = (int)(*(int*)((char*)(t1005) + 208));
                t1001 = (int)(*(int*)((char*)(t1020) + 4));
                t1038 = (int)(t1037 + t1035);
                if ((unsigned int)(t1001) < (unsigned int)*(int*)((char*)(t1020) + 8)) {
                    t1039 = (int)(t1001 + (int)12);
                    *(int*)((char*)(t1020) + 4) = (int)(t1039);
                    if (t1001 != (int)0) {
                        t1040 = (int)(*(int*)((char*)(t1038)));
                        *(int*)((char*)(t1001)) = (int)(t1040);
                        t1041 = (int)(*(int*)((char*)(t1038) + 4));
                        *(int*)((char*)(t1001) + 4) = (int)(t1041);
                        t1042 = (int)(*(int*)((char*)(t1038) + 8));
                        *(int*)((char*)(t1001) + 8) = (int)(t1042);
                    }
                } else {
                    t1043 = (int)(t1020);
                    t1001 = (int)((C_004e3e10_s00acc800*)(t1043))->FUN_004e3e10((unsigned int)(t1001), (unsigned int)(t1038));
                }
                t1035 = (int)(t1035 + (int)12);
                t1015 = (int)(t1015 - (int)1);
            } while (t1015 != (int)0);
        }
    }
    return (int)(t1001);
}

// @ 0x00acc9b0
void VO_s00ac_c140::FUN_00acc9b0(uint n)
{
    if (n > size()) {
        int zero = 0;
        ((XC_s00ac_c140*)this)->FUN_00acb930(mVecEnd, n - size(), &zero);
    } else {
        ((VO*)this)->FUN_00acb7c0(mVecBegin + n, mVecEnd);
    }
}

// 0x00accd70: not byte-exact; the byte-exact version is the lifted one in match/slices/s00accd70/s00accd70.cpp
void FUN_00accd70(int arr, uint n)
{
    for (uint i = 0; i < n; i++) {
        int node = *(int*)(arr + i * 4);
        while (node != 0) {
            int next = *(int*)(node + 0x68);
            *(void**)(node + 4) = (void*)0x145a184;
            int* e = *(int**)(node + 0x58);
            for (int* it = *(int**)(node + 0x54); it < e; it++) {
                void* o = (void*)*it;
                if (o) ((void (__thiscall*)(void*))vc(o, 4))(o);
            }
            int b = *(int*)(node + 0x54);
            if (b && *(int*)(b - 4) != 0) operator delete[]((void*)b);
            e = *(int**)(node + 0x44);
            for (int* it = *(int**)(node + 0x40); it < e; it++) {
                void* o = (void*)*it;
                if (o) ((void (__thiscall*)(void*))vc(o, 4))(o);
            }
            b = *(int*)(node + 0x40);
            if (b && *(int*)(b - 4) != 0) operator delete[]((void*)b);
            e = *(int**)(node + 0x30);
            for (int* it = *(int**)(node + 0x2c); it < e; it++) {
                void* o = (void*)*it;
                if (o) ((void (__thiscall*)(void*))vc(o, 4))(o);
            }
            b = *(int*)(node + 0x2c);
            if (b && *(int*)(b - 4) != 0) operator delete[]((void*)b);
            e = *(int**)(node + 0x1c);
            for (int* it = *(int**)(node + 0x18); it < e; it++) {
                void* o = (void*)*it;
                if (o) ((void (__thiscall*)(void*))vc(o, 4))(o);
            }
            b = *(int*)(node + 0x18);
            if (b && *(int*)(b - 4) != 0) operator delete[]((void*)b);
            operator delete[]((void*)node);
            node = next;
        }
        *(int*)(arr + i * 4) = 0;
    }
}
