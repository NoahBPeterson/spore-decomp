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
extern "C" char g_1459be5[];   // "Interaction History:\n"
extern "C" char g_1459bd0[] = "Interaction History:\n";   // ""
extern "C" char g_15661a8[];

#include "SP/InteractionDeques.h"
#include "EA/EAString.h"
#include "EA/IO/StreamAdapter.h"
#include "map_index.h"
#include "write_typed_value.h"
#include "game/types.h"
#include <intrin.h>
#include "SP/cInteraction.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cInteractionTarget.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cGameNounManager.h"
#include <string.h>
#include <xmmintrin.h>
#include "SP/cInteractionAgent.h"
#include "SP/cVarListSerializer.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "eastl/string.h"
#include "SP/GameMode.h"
#include "SP/EditorAccessors.h"
#include "SP/LoadSaveHelp.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cGameTimeManager.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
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

// ContainerWriter::String has the same layout as cWString (begin/end/capacity/allocator). The header declares this
// one out-of-line method; define it here as a forwarder so the call lands on the real function.
inline void ContainerWriter::String::RangeInitialize(const wchar_t* text)
{
    ((cWString*)this)->RangeInitialize(text);
}

// ContainerWriter::String/String8 are the eastl strings with the same layout. The header declares this conversion
// out of line; define it here as a forwarder so the call lands on the real EA function (noinline keeps the byte-exact
// template instantiations that call it unchanged).
namespace ContainerWriter {
__declspec(noinline) String ConvertToString16(const String8& text)
{
    String result;
    EA::ConvertToString16((eastl::string16*)&result, *(const eastl::string8*)&text);
    return result;
}
}  // namespace ContainerWriter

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
// tBlockVector4 is this file's stand-in for the eastl deque; it has the same layout. Forward the one out-of-line
// method the real class owns so the call lands on the real function.
void tBlockVector4::pop_back()
{
    ((eastl::deque<EA::AutoRefCount<SP::cInteraction>, eastl::allocator, 64>*)this)->pop_back();
}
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
struct ThiscallStub {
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
    void FUN_00c870b0(void* src);                   // 0xc870b0 operator=
};
struct SlotMap {
};
// ---- items of slice s00ac0180 end

// ---- items of slice s00ac7ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  ReadBool(void* stream, int value);                       // 0x93ac80
extern "C" void  WriteBool3(void* stream, void* pValue, int one);         // 0x93a9a0
extern "C" void  WriteUint32(void* stream, void* pValue, int one, int zero); // 0x93aa70
extern "C" int   WriteUint32v(void* stream, void* pValue, int one, int zero); // 0x93aa70, result ignored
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
    void Release();    // 0xa05270
};
// ---- items of slice s00ac7ab0 end

// ---- items of slice s00ac8d00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* FUN_006bb5d0(void);                          // 0x6bb5d0
extern int DAT_0164dc58;
extern float DAT_0167a390, DAT_0167a394, DAT_0167a398;
extern int   DAT_01565ce0, DAT_01565ce4, DAT_01565ce8;
extern int   DAT_01565cec, DAT_01565cf0, DAT_01565cf8;
extern int   DAT_01565d54, DAT_01565d58, DAT_01565d5c, DAT_01565d60;
extern int   DAT_01565d00, DAT_01565d04, DAT_01565d08;
extern int   DAT_015d9c6c, DAT_015d9c68;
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
extern byte  DAT_01565cfc;
static int FUN_00ac98e0_readfloat(int* p, int id, int def)
{
    int v;
    if (!p) return def;
    if (!(*(char (__thiscall**)(void*, int, void**))((char*)VT(p) + 0x24))(p, id, (void**)&p)) return def;
    short t = *(short*)((char*)p + 0x12);
    if (t != 0xd && t != 0x10) { v = DAT_015d9c6c; return v; }
    if (*(byte*)((char*)p + 0x10) & 0x30) return *(int*)*(int*)p;
    return *(int*)((t != 0 ? -1 : 0) & (int)p);
}
struct CAnim2 { void Release(); };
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
  void FUN_00b93c60(uint n, void* p); // 0x00b93c60
};
struct SortValue {                       // 3-float heap sort key
    float x, y, z;
    char FUN_00ac0730(void* a, void* b); // 0x00ac0730 distance compare (thiscall, ret 8)
};
void  __cdecl FUN_00ac93c0(void* arr, void* arg2, int holeIndex, void* arg5, SortValue value); // 0x00ac93c0
extern "C" void  __fastcall FUN_00d5ccf0(void* self, int, void* p) throw(...);          // 0x00d5ccf0 (thiscall, ret 4)
void  __fastcall FUN_00d5f780(void* self, int, void* p);          // 0x00d5f780 (thiscall, ret 4)
void* __fastcall FUN_00c8e820(void* self, int, void* p);          // 0x00c8e820 (thiscall, ret 4)
void  __fastcall FUN_00c96e80(void* self, int, void* p);          // 0x00c96e80 (thiscall, ret 4)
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
struct HashTable {
    int         mPad00;        // +0x00
    HTNode**    mpBuckets;     // +0x04
    int         mBucketCount;  // +0x08
    int         mCount;        // +0x0c
    void FUN_00693230(HTNode** buckets, int count);          // 0x00693230 (thiscall, ret 8)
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
void* __cdecl FUN_00ac96b0(void* a, void* b, void* c);
void* __cdecl FUN_00ac9740(void* a, void* b, void* c);
void* __cdecl FUN_00ac89e0(void* a, void* b, void* c);
void* __cdecl FUN_00ac9200(void* src);
struct Elem2c { uchar raw[0x2c]; void FUN_00ac9200(Elem2c* src); };
void* __cdecl FUN_00ac95f0(void* outIter, void* begin, void* initVal, void* end);
void* __cdecl FUN_00ac94c0(void* outIter, void* begin, void* initVal, void* end, void* extra);
void  __cdecl FUN_00ac9680(void* dest, int n, const void* val);        // 4-stride
void  __cdecl FUN_00ac9560(void* dest, int n, const void* val);        // 0c-stride
void* __cdecl FUN_00ac9630(void* begin, void* end, void* val);
void* __cdecl FUN_00ac9510(void* begin, void* end, void* val);
void* __cdecl FUN_00ac8a30(void* begin, void* end, void* dest);
void* __cdecl FUN_00ac95a0(void* begin, void* end, void* dest);        // 0c-stride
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
    void  FUN_00a05270();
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
extern "C" void* DAT_01654c04;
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
struct StageList {                      // 0x18 block in the vector at this+0xa8
    void*   mpOwner;                    // +0x00
    void**  mpBegin;                    // +0x04
    void**  mpEnd;                      // +0x08
    void**  mpCap;                      // +0x0c
    uchar   mPad10[8];                  // +0x10
};
struct CountMap {
    uchar mOpaque[4];                   // map at this+0xe0; only its address is used
    int*  slot(int* key);               // 0x007c3a90
    void  erase(int* key);              // 0x00a460d0
};
typedef void  (__thiscall *VoidFn)(void*);
typedef void* (__thiscall *PtrFn)(void*);
typedef int   (__thiscall *IntFn)(void*);
typedef void  (__thiscall *Void2IntFn)(void*, void*, int);
static int   objType(void* o)                 { return ((IntFn)vc(o, 0x20))(o); }
static void  objRelease(void* o)              { ((VoidFn)vc(o, 0x04))(o); }
static void* vcall0p(void* o, int slot)       { return ((PtrFn)vc(o, slot))(o); }
static void  vcall2i(void* o, int slot, void* a, int b)  { ((Void2IntFn)vc(o, slot))(o, a, b); }
void  __cdecl FUN_00ac97f0(void* a, void* b, void* c);
void  __cdecl FUN_00ac89a0(void* a, void* b, void* c);
extern "C" void* __cdecl FUN_00b33f40() throw(...);
void* __cdecl FUN_01021260();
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

    char  canDo();                    // 0x00c0c0e0
    void* getFrame();                 // 0x00c0bc00
    char  hasA();                     // 0x00c232b0
    char  hasB();                     // 0x00c232c0
    void* getHerd();                  // 0x00c04590
    void  setHerd(void* p);           // 0x00c045a0
};
struct RareVec {
    RareEntry* mpBegin;
    RareEntry* mpEnd;
    RareEntry* mpCap;
    void grow(RareEntry* end, RareEntry* value);          // 0x00acb810
};
struct XC_s00ac_c140 {
    void  FUN_00acbd90();
    void  FUN_01011cc0(void*);
    void  FUN_00ac97f0(void*, void*);
    void  FUN_00ac89a0(void*, void*);
    void* FUN_00ac95a0(void*);
    void  FUN_00acb810(void*);
    void  FUN_00acb930(void*, int, void*);
    void  FUN_00c232b0();
    void  FUN_00c232c0();
    int   FUN_00c0c0e0();
    void* FUN_00c0bc00();
    void  FUN_00a05270();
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
    StageList* mpListsBegin;       // +0xa8
    StageList* mpListsEnd;         // +0xac
    uchar  mPadB0[0x14];           // +0xb0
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

// @ 0x00ac00a0
void cInteractionStack::Remove(cInteraction* pInteraction)
{
    if (v20() != pInteraction)
        return;
    cInteraction* pTop = mObjects.back();
    if (pTop != 0)
        pTop->v04();
    mObjects.pop_back();
    if (mObjects.size() != 0)
    {
        cInteraction* pNext = mObjects.back();
        if (pNext != 0)
            pNext->v04();
        uint32_t nKey = (uint32_t)this;
        pNext->mVarMap[nKey].mState = 0;
        pNext->v38();
        pNext->v04();
    }
    if (pTop != 0)
        pTop->v04();
}

struct cInteractionRef { virtual int AddRef(); virtual int Release(); };   // the two counting slots of cInteraction
struct AutoInteraction {
    cInteraction* mpObject;
    AutoInteraction(cInteraction* p) : mpObject(p) { if (mpObject) ((cInteractionRef*)mpObject)->AddRef(); }
    AutoInteraction(const AutoInteraction& x) : mpObject(x.mpObject) { if (mpObject) ((cInteractionRef*)mpObject)->AddRef(); }
    ~AutoInteraction() { if (mpObject) ((cInteractionRef*)mpObject)->Release(); }
    cInteraction* operator->() const { return mpObject; }
};
class tBlockVector4Push { public: void DoPushFront(const AutoInteraction& value); };   // 0x00c92bd0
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
    HistoryText* assign(const char* first, const char* last);      // 0x00454cb0
    HistoryText* append(const char* first, const char* last);      // 0x00455d60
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
    str->assign(g_1459bd0, g_1459be5);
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

// @ 0x00ac0570
void ThiscallStub::Object_Cast(int* entity)
{
    int** self = (int**)this;
    if (entity != 0)
        ((void(__fastcall*)(void*))(*(void***)entity)[0])(entity);
    int* begin = self[2];
    int* end   = self[3];
    if (begin < end) {
        self[2] = (int*)((char*)begin + 4);
        if (begin != 0) {
            *begin = (int)entity;
            if (entity != 0)
                ((void(__fastcall*)(void*))(*(void***)entity)[0])(entity);
        }
    } else {
        ((PtrVec_ac0570*)(self + 1))->DoInsertValue(begin, &entity);
    }
    if (entity != 0)
        ((void(__fastcall*)(void*))(*(void***)entity)[1])(entity);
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
int ThiscallStub::FUN_00ac0730(void* a, void* b)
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

// @ 0x00ac08f0
extern "C" int __cdecl FUN_00ac08f0(int* range, float* query) throw(...)
{
    float best = G_1459c44;
    float qx = query[0];
    float qy = query[1];
    float qz = query[2];
    int n = (range[1] - range[0]) / 12;
    int idx = 0;
    int bestIdx = -1;
    float* p = (float*)range[0];
    for (; idx < n - 3; idx += 4, p += 12) {
        float d0 = (p[0] - qx) * (p[0] - qx) + (p[1] - qy) * (p[1] - qy)
                 + (p[2] - qz) * (p[2] - qz);
        if (d0 < best) { best = d0; bestIdx = idx; }
        float d1 = (p[3] - qx) * (p[3] - qx) + (p[4] - qy) * (p[4] - qy)
                 + (p[5] - qz) * (p[5] - qz);
        if (d1 < best) { best = d1; bestIdx = idx + 1; }
        float d2 = (p[6] - qx) * (p[6] - qx) + (p[7] - qy) * (p[7] - qy)
                 + (p[8] - qz) * (p[8] - qz);
        if (d2 < best) { best = d2; bestIdx = idx + 2; }
        float d3 = (p[9] - qx) * (p[9] - qx) + (p[10] - qy) * (p[10] - qy)
                 + (p[11] - qz) * (p[11] - qz);
        if (d3 < best) { best = d3; bestIdx = idx + 3; }
    }
    for (; idx < n; idx += 1, p += 3) {
        float d = (p[0] - qx) * (p[0] - qx) + (p[1] - qy) * (p[1] - qy)
                + (p[2] - qz) * (p[2] - qz);
        if (d < best) { best = d; bestIdx = idx; }
    }
    return bestIdx;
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
void __fastcall FUN_00ac0cb0(int self, int speciesKey, int count, void** out)
{
    (void)self;
    int n = count;
    if (n < 1)
        n = 1;
    SP::GetSpeciesManagerInstance();
    extern void* __fastcall FUN_004df550_(void*);    // 0x4df550 GetProfile
    int profile = (int)FUN_004df550_((void*)speciesKey);
    if (profile == 0)
        return;
    CargoItem* p = (CargoItem*)operator new[](0x80, STR_1459d0c, 0, 0, 0, 0);
    if (p == 0)
        p = 0;
    else
        FUN_00ac0b00(p);
    ((void(__fastcall*)(void*))(*(void***)p)[1])(p);
    ((void(__fastcall*)(void*, int))(*(void***)p)[0x14 / 4])(p, profile + 0x504);
    p->mpSpeciesProfile = (SpeciesProfile*)profile;
    p->mnItemType  = ((count != 0) ? 5 : 0) + 1;
    extern void __fastcall cSPSpaceInventoryItem_SetPropertyList(void*, int); // 0xc877f0
    cSPSpaceInventoryItem_SetPropertyList(p, 0);
    p->mnItemCount = n;
    *out = p;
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
    ReadBool(s->s18(), value);
    return true;
}

// @ 0x00ac8780
extern "C" bool FUN_00ac8780(SerObj* p, char* pValue) throw(...)
{
    Stream* s = p->a20();
    char c = *pValue;
    void* st = s->s18();
    bool b = (c != 0);
    WriteBool3(st, &b, 1);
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
            WriteUint32(st, &val, 1, 0);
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
extern "C" Vec2_8f00 FUN_00ac8f00(int* p, int a, float p4, float p5) throw(...)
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
    return Vec2_8f00(p4, p5);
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
                r = (int*)&DAT_0164dc58;
            else if (*(byte*)((char*)p + 0x10) & 0x30)
                r = *(int**)p;
            else
                r = t ? (int*)p : 0;
            return *r;
        }
    }
    return b;
}

// @ 0x00ac9040
extern "C" void FUN_00ac9040(int* self, int** arr) throw(...)
{
    int* first = arr[0];
    int* last = arr[1];
    int count = ((char*)last - (char*)first) >> 5;
    int* q = (int*)(*(void* (__thiscall**)(int*))((char*)VT(self) + 0x20))(self);
    void* stream = (*(void* (__thiscall**)(int*))((char*)VT(q) + 0x18))(q);
    WriteUint32v(stream, &count, 1, 0);
    int* it = first;
    while (it != last) {
        int* q2 = (int*)(*(void* (__thiscall**)(int*))((char*)VT(self) + 0x20))(self);
        void* stream2 = (*(void* (__thiscall**)(int*))((char*)VT(q2) + 0x18))(q2);
        WriteUint32v(stream2, it, 1, 0);
        (*(void (__thiscall**)(int*))((char*)VT(self) + 0x1c))(self);
        SP::cVarListSerializer srl((uchar*)it + 4, (SP::cDataSerializerGeneric*)g_1566000, 0x1a80d26);
        srl.Serialize(*(SP::cIObjectDatabaseOStream*)self);
        (*(void (__thiscall**)(int*))((char*)VT(self) + 0x1c))(self);
        it += 8;
    }
    (*(void (__thiscall**)(int*))((char*)VT(self) + 0x1c))(self);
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
    WriteUint32(strm, &count, 1, 0);
    int* it = (int*)arr[0];
    int* end = (int*)arr[1];
    for (; it != end; it += 3) {
        ((VE_ac9150*)it)->Write(self);
    }
    ((VS_ac9150*)self)->Finish();
}

// @ 0x00ac9200
void* S28::FUN_00ac9200(S28* s)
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
    if (p != end) {
        do {
            if (d) {
                S2c* s = (S2c*)p;
                S2c* t = (S2c*)d;
                *(int*)t = *(int*)s;
                *(float*)((char*)t + 4) = *(float*)((char*)s + 4);
                *(float*)((char*)t + 8) = *(float*)((char*)s + 8);
                *(float*)((char*)t + 0xc) = *(float*)((char*)s + 0xc);
                *(short*)((char*)t + 0x10) = *(short*)((char*)s + 0x10);
                *(byte*)((char*)t + 0x12) = *(byte*)((char*)s + 0x12);
                *(float*)((char*)t + 0x14) = *(float*)((char*)s + 0x14);
                *(int*)((char*)t + 0x18) = *(int*)((char*)s + 0x18);
                *(int*)((char*)t + 0x1c) = *(int*)((char*)s + 0x1c);
                *(int*)((char*)t + 0x20) = *(int*)((char*)s + 0x20);
                *(int*)((char*)t + 0x24) = *(int*)((char*)s + 0x24);
                *(byte*)((char*)t + 0x28) = *(byte*)((char*)s + 0x28);
            }
            p += 0x2c;
            d += 0x2c;
        } while (p != end);
        return d;
    }
    return d;
}

// @ 0x00ac9740
char* FUN_00ac9740(char* p, char* end, char* d)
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
    *(float*)((char*)this + 0x18) = DAT_0167a394;
    *(float*)((char*)this + 0x1c) = DAT_0167a398;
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

// @ 0x00ac98e0
void FUN_00ac98e0(int* p)
{
    DAT_01565cfc = 1;
    DAT_01565ce0 = FUN_00ac98e0_readfloat(p, 0x54ba6b0, 0x40a00000);
    DAT_01565ce4 = FUN_00ac98e0_readfloat(p, 0x4ff9582, 0x41200000);
    DAT_01565ce8 = FUN_00ac98e0_readfloat(p, 0x4ffccf5, 0x41f00000);
    {
        float a = 0.5f;
        Vec2_8f00 out = FUN_00ac8f00(p, 0x5008313, 0.0f, a);
        DAT_01565d54 = *(int*)&out.x;
        DAT_01565d58 = *(int*)&out.y;
    }
    DAT_01565cec = FUN_00ac98e0_readfloat(p, 0x5008412, 0x42c80000);
    {
        int v;
        if (!p) v = 5;
        else if (!(*(char (__thiscall**)(void*, int, void**))((char*)VT(p) + 0x24))(p, 0x500849f, (void**)&p)) v = 5;
        else {
            short t = *(short*)((char*)p + 0x12);
            if (t != 10 && t != 0x10) v = DAT_0164dc58;
            else if (*(byte*)((char*)p + 0x10) & 0x30) v = *(int*)*(int*)p;
            else v = *(int*)((t != 0 ? -1 : 0) & (int)p);
        }
        DAT_01565cf0 = v;
    }
    DAT_01565cf8 = FUN_00ac98e0_readfloat(p, 0x508af89, 0x41f00000);
    {
        float a = 100.0f, b = 150.0f;
        Vec2_8f00 out = FUN_00ac8f00(p, 0x509beb7, a, b);
        DAT_01565d5c = *(int*)&out.x;
        DAT_01565d60 = *(int*)&out.y;
    }
    {
        int v;
        if (!p) v = 100;
        else if (!(*(char (__thiscall**)(void*, int, void**))((char*)VT(p) + 0x24))(p, 0x5c8390d, (void**)&p)) v = 100;
        else {
            short t = *(short*)((char*)p + 0x12);
            if (t != 9 && t != 0x10) v = DAT_015d9c68;
            else if (*(byte*)((char*)p + 0x10) & 0x30) v = *(int*)*(int*)p;
            else v = *(int*)((t != 0 ? -1 : 0) & (int)p);
        }
        DAT_01565d00 = v;
    }
    {
        int v;
        if (!p) v = 10;
        else if (!(*(char (__thiscall**)(void*, int, void**))((char*)VT(p) + 0x24))(p, 0x68dc104, (void**)&p)) v = 10;
        else {
            short t = *(short*)((char*)p + 0x12);
            if (t != 9 && t != 0x10) v = DAT_015d9c68;
            else if (*(byte*)((char*)p + 0x10) & 0x30) v = *(int*)*(int*)p;
            else v = *(int*)((t != 0 ? -1 : 0) & (int)p);
        }
        DAT_01565d04 = v;
    }
    {
        int v;
        if (!p) v = 4;
        else if (!(*(char (__thiscall**)(void*, int, void**))((char*)VT(p) + 0x24))(p, 0x511f4a9, (void**)&p)) v = 4;
        else {
            short t = *(short*)((char*)p + 0x12);
            if (t != 10 && t != 0x10) v = DAT_0164dc58;
            else if (*(byte*)((char*)p + 0x10) & 0x30) v = *(int*)*(int*)p;
            else v = *(int*)((t != 0 ? -1 : 0) & (int)p);
        }
        DAT_01565d08 = v;
    }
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

// @ 0x00ac9df0
extern "C" void FUN_00ac9df0(int* self, int* p) throw(...)
{
    int v = *(int*)((char*)p + 0xc);
    int* q = (int*)(*(void* (__thiscall**)(int*))((char*)VT(self) + 0x20))(self);
    WriteUint32((void*)(*(void* (__thiscall**)(int*))((char*)VT(q) + 0x18))(q), &v, 1, 0);
    int* root = *(int**)((char*)p + 4);
    int* node = (int*)*root;
    int* slot = root;
    if (!node) {
        slot = root + 1;
        while (*slot == 0) ++slot;
        node = (int*)*slot;
    }
    int* end = (int*)root[*(int*)((char*)p + 8)];
    while (node != end) {
        q = (int*)(*(void* (__thiscall**)(int*))((char*)VT(self) + 0x20))(self);
        int nv = *node;
        WriteUint32((void*)(*(void* (__thiscall**)(int*))((char*)VT(q) + 0x18))(q), &nv, 1, 0);
        (*(void (__thiscall**)(int*))((char*)VT(self) + 0x1c))(self);
        SP::cVarListSerializer srl(node + 1, (SP::cDataSerializerGeneric*)g_15661a8, 0x1a80d26);
        srl.Serialize(*(SP::cIObjectDatabaseOStream*)self);
        (*(void (__thiscall**)(int*))((char*)VT(self) + 0x1c))(self);
        node = (int*)node[0x1a];
        while (!node) {
            node = (int*)slot[1];
            ++slot;
        }
    }
    (*(void (__thiscall**)(int*))((char*)VT(self) + 0x1c))(self);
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

// @ 0x00ac9f70
extern "C" void FUN_00ac9f70(void* obj, int param) throw(...)
{
    int base = param;
    int v = *(int*)(param + 0xc);
    void* r = ((void* (__thiscall*)(void*))vc(obj, 0x20))(obj);
    uint32_t val = v;
    EA::IO::IStream* w = ((EA::IO::IStream* (__thiscall*)(void*))vc(r, 0x18))(r);
    EA::IO::WriteUint32(w, &val, 1, 0);
    int* buckets = *(int**)(base + 4);
    void* node = (void*)*buckets;
    int* pp = buckets;
    if (!node) {
        pp = buckets + 1;
        int t = buckets[1];
        while (t == 0) { pp++; t = *pp; }
        node = (void*)*pp;
    }
    void* end = (void*)buckets[*(int*)(base + 8)];
    while (node != end) {
        void* r2 = ((void* (__thiscall*)(void*))vc(obj, 0x20))(obj);
        int k = *(int*)node;
        uint32_t tmp = k;
        EA::IO::IStream* w2 = ((EA::IO::IStream* (__thiscall*)(void*))vc(r2, 0x18))(r2);
        EA::IO::WriteUint32(w2, &tmp, 1, 0);
        ((void (__thiscall*)(void*))vc(obj, 0x1c))(obj);
        void* r3 = ((void* (__thiscall*)(void*))vc(obj, 0x20))(obj);
        tmp = *(int*)((char*)node + 4);
        EA::IO::IStream* w3 = ((EA::IO::IStream* (__thiscall*)(void*))vc(r3, 0x18))(r3);
        EA::IO::WriteUint32(w3, &tmp, 1, 0);
        ((void (__thiscall*)(void*))vc(obj, 0x1c))(obj);
        node = (void*)*((int*)node + 2);
        while (node == 0) {
            pp = pp + 1;
            node = (void*)*pp;
        }
    }
    ((void (__thiscall*)(void*))vc(obj, 0x1c))(obj);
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

// @ 0x00aca360
void GameCreature::FUN_00aca360(void* other)
{
    uchar* self = (uchar*)this;
    unsigned tag = ((unsigned (__thiscall*)(void*))vc(other, 0x20))(other);

    if (tag == 0x18eb45e) {
        // ---- path A (0xaca52e): release other's handle from the list at this+0xe0 ----
        uchar* list = self + 0xe0;
        int handle = *(int*)((uchar*)other + 0x24);
        void* at = 0;
        FUN_00645ed0(list, 0, &at, &handle);
        if (at) {
            void** begin = *(void***)(list + 4);
            int size = *(int*)(list + 8);
            if (at != begin[size]) {
                if (--*(int*)((uchar*)at + 4) <= 0)
                    FUN_01068380(list, 0, at, at);
            }
        }
    } else if (tag == 0x18eb4b7) {
        if (SP::GetCurrentGameMode() == SP::kTribeMode) return;

        uchar* mgr = *(uchar**)(self + 0xa4);
        uchar* c = mgr ? *(uchar**)(mgr + 0xaf0) : 0;
        if (c) {
            float* p1 = (float*)((void* (__thiscall*)(void*))vc(c + 0x120, 0x2c))(c + 0x120);
            float* p2 = (float*)((void* (__thiscall*)(void*))vc((uchar*)other + 0xc0, 0x2c))((uchar*)other + 0xc0);
            float dx = p2[0] - p1[0], dy = p2[1] - p1[1], dz = p2[2] - p1[2];
            float d = FSQRT(dx * dx + dy * dy + dz * dz);
            uchar* rf = (uchar*)((void* (__thiscall*)(void*))vc(c, 0x6c))(c);
            if (d > *(float*)(rf + 0x25c) + DAT_0140f334) {
                FUN_00d5ccf0(mgr, 0, other);
                return;
            }
        }

        uchar* it  = *(uchar**)(self + 0xa8);
        uchar* end = *(uchar**)(self + 0xac);
        while (it != end) {
            void* o = *(void**)it;
            if (o) {
                void* a = FUN_00c8e820(o, 0, 0);
                const SP::cSpeciesProfile* b = ((SP::cSPCreatureBase*)other)->GetSpeciesProfile();
                if (a == b) {
                    float* p1 = (float*)((void* (__thiscall*)(void*))vc((uchar*)o + 0x120, 0x2c))((uchar*)o + 0x120);
                    float* p2 = (float*)((void* (__thiscall*)(void*))vc((uchar*)other + 0xc0, 0x2c))((uchar*)other + 0xc0);
                    float dx = p2[0] - p1[0], dy = p2[1] - p1[1], dz = p2[2] - p1[2];
                    float d = FSQRT(dx * dx + dy * dy + dz * dz);
                    float r = ((float (__thiscall*)(void*))vc(o, 0x60))(o);
                    if (2.0f * r >= d) {
                        float* p = (float*)((void* (__thiscall*)(void*))vc((uchar*)other + 0xc0, 0x2c))((uchar*)other + 0xc0);
                        ((void (__thiscall*)(void*, int, void*, int, void*))*(void**)((uchar*)other + 0xe8))(other, 0, o, 1, p);
                        FUN_00c96e80(o, 0, other);
                        return;
                    }
                }
            }
            it += 0x18;
        }
        SeedCitizenTool((CCitizen*)other);
        return;
    } else {
        return;
    }

    // ---- common range check reached from path A (0xaca57e) ----
    uchar* mgr = *(uchar**)(self + 0xa4);
    uchar* c = mgr ? *(uchar**)(mgr + 0xaf0) : 0;
    if (!c) return;
    if (((char (__thiscall*)(void*))vc(c, 0x2c))(c)) return;
    float* p1 = (float*)((void* (__thiscall*)(void*))vc(c + 0x120, 0x2c))(c + 0x120);
    float* p2 = (float*)((void* (__thiscall*)(void*))vc((uchar*)other + 0xc0, 0x2c))((uchar*)other + 0xc0);
    float dx = p2[0] - p1[0], dy = p2[1] - p1[1], dz = p2[2] - p1[2];
    float d = FSQRT(dx * dx + dy * dy + dz * dz);
    uchar* rf = (uchar*)((void* (__thiscall*)(void*))vc(c, 0x6c))(c);
    if (d > *(float*)(rf + 0x25c))
        FUN_00d5f780(mgr, 0, other);
}

// @ 0x00aca620
extern "C" void __cdecl FUN_00aca620(void* obj, HashTable* ht) throw(...)
{
    ht->FUN_00693230(ht->mpBuckets, ht->mBucketCount);
    ht->mCount = 0;
    void* sub = ((void* (__thiscall*)(void*))vc(obj, 0x20))(obj);
    EA::IO::IStream* rdr = ((EA::IO::IStream* (__thiscall*)(void*))vc(sub, 0x18))(sub);
    int32_t count = 0;
    EA::IO::ReadInt32(rdr, &count, 1, 0);
    for (int32_t i = 0; i < count; ++i) {
        int key = 0;
        void* ks = ((void* (__thiscall*)(void*))vc(obj, 0x20))(obj);
        EA::IO::IStream* kr = ((EA::IO::IStream* (__thiscall*)(void*))vc(ks, 0x18))(ks);
        EA::IO::ReadInt32(kr, &key, 1, 0);
        ((void (__thiscall*)(void*))vc(obj, 0x1c))(obj);

        int value = 0;
        void* vs = ((void* (__thiscall*)(void*))vc(obj, 0x20))(obj);
        EA::IO::IStream* vr = ((EA::IO::IStream* (__thiscall*)(void*))vc(vs, 0x18))(vs);
        EA::IO::ReadInt32(vr, &value, 1, 0);
        ((void (__thiscall*)(void*))vc(obj, 0x1c))(obj);

        HTPair pair;
        pair.mKey = key;
        pair.mValue = value;
        HTIter out;
        ht->FUN_007c3990(&out, &pair, 0);
        if (!out.mbInserted) out.mpNode->mValue = value;
    }
    ((void (__thiscall*)(void*))vc(obj, 0x1c))(obj);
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

struct EmptyTag_aca970 { int x; EmptyTag_aca970() {} };
struct RetPtr_aca970 {
    int* p;
    RetPtr_aca970(int* q) : p(q) {}
    RetPtr_aca970(const RetPtr_aca970& o) : p(o.p) {}
};
RetPtr_aca970 __cdecl FUN_00829110(void* first, void* last, void* dest, int tag);

// @ 0x00aca970
int* VecCopyStub::FUN_00aca970(int* src)
{
    void* o = *(void**)src;
    mValue = (int*)o;
    if (o) ((void (__thiscall*)(void*))vc(o, 0))(o);
    VecObj* v = &mVec;
    v->FUN_00b93c60((src[2] - src[1]) >> 2, src + 4);
    EmptyTag_aca970 tag;
    int t = *(volatile int*)&tag.x;
    void* dest = *(void* volatile*)&v->mpBegin;
    void* last = *(void* volatile*)(src + 2);
    void* first = *(void* volatile*)(src + 1);
    RetPtr_aca970 r = FUN_00829110(first, last, dest, t);
    v->mpEnd = r.p;
    return (int*)this;
}

// @ 0x00acaab0
extern "C" int* FUN_00acaab0(int* p, int* end, int* out) throw(...)
{
    if (p != end) {
        int* cur = out;
        do {
            if (cur) {
                void* o = (void*)*p;
                *cur = (int)o;
                if (o) ((void (__thiscall*)(void*))vc(o, 0))(o);
                int n = (p[2] - p[1]) >> 2;
                int mem = 0;
                if (n) mem = (int)operator new[](n * 4, "Simulator", 0, 0,
                    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
                cur[1] = mem;
                cur[2] = mem;
                cur[3] = mem + n * 4;
                int* r = 0;
                FUN_00829110(&r, (void*)p[1], (void*)p[2], (void*)mem, (void*)end);
                cur[2] = (int)r;
            }
            p += 6; cur += 6;
        } while (p != end);
        return cur;
    }
    return out;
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

// @ 0x00acb680
void VO::FUN_00acb680(uchar* pos, uchar* val)
{
    int* v = (int*)this;
    uchar* cur = (uchar*)v[1];
    if (cur != (uchar*)v[2]) {
        if (pos <= val && val < cur) val += 0x14;
        if (cur) memcpy(cur, cur - 0x14, 0x14);
        FUN_00c50ad0((Rec20*)pos, (Rec20*)((v[1] - 0x14)), (Rec20*)v[1]);
        memcpy(pos, val, 0x14);
        v[1] += 0x14;
        return;
    }
    int n = (int)(cur - (uchar*)v[0]) / 0x14;
    int cap = n ? n * 2 : 1;
    uchar* mem = cap ? (uchar*)operator new[](cap * 0x14, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    uchar* p1 = (uchar*)FUN_00f9b050((float*)v[0], (float*)pos, (float*)mem);
    if (p1) memcpy(p1, val, 0x14);
    uchar* p2 = (uchar*)FUN_00f9b050((float*)pos, (float*)v[1], (float*)(p1 + 0x14));
    void* old = (void*)v[0];
    if (old && *(int*)((char*)old - 4) != 0) operator delete[](old);
    v[0] = (int)mem;
    v[1] = (int)p2;
    v[2] = (int)(mem + cap * 0x14);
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

// @ 0x00acb810
void VO::FUN_00acb810(uchar* pos, uchar* val)
{
    int* v = (int*)this;
    if ((uchar*)v[1] != (uchar*)v[2]) {
        uchar* end = (uchar*)v[1];
        if (pos <= val && val < end) val += 0x2c;
        if (end) ((Elem2c*)end)->FUN_00ac9200((Elem2c*)(end - 0x2c));
        uchar* d = (uchar*)v[1] - 0x2c;
        while (d != pos) {
            uchar* s = d;
            d -= 0x2c;
            memcpy(d + 0x2c, s, 0x2c);
        }
        memcpy(pos, val, 0x2c);
        v[1] += 0x2c;
        return;
    }
    int n = (int)((uchar*)v[1] - (uchar*)v[0]) / 0x2c;
    int cap = n ? n * 2 : 1;
    uchar* mem = cap ? (uchar*)operator new[](cap * 0x2c, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    uchar* p1 = (uchar*)FUN_00ac96b0((void*)v[0], pos, mem);
    if (p1) ((Elem2c*)p1)->FUN_00ac9200((Elem2c*)val);
    uchar* p2 = (uchar*)FUN_00ac96b0(pos, (void*)v[1], p1 + 0x2c);
    void* old = (void*)v[0];
    if (old && *(int*)((char*)old - 4) != 0) operator delete[](old);
    v[0] = (int)mem;
    v[1] = (int)p2;
    v[2] = (int)(mem + cap * 0x2c);
}
// @ 0x00acb930
void VO::FUN_00acb930(int a2, int a3, int a4)
{
    int* v = (int*)this;
    RefPtr_s00ac_b1b0* pos = (RefPtr_s00ac_b1b0*)a2;
    int     n   = a3;
    RefPtr_s00ac_b1b0* val = (RefPtr_s00ac_b1b0*)a4;
    int spare = (v[2] - v[1]) >> 2;
    if ((uint)n > (uint)spare) {
        int size = (v[1] - v[0]) >> 2;
        int cap  = size ? size * 2 : 1;
        int want = size + n;
        int newcap = cap > want ? cap : want;
        RefPtr_s00ac_b1b0* mem = newcap ? (RefPtr_s00ac_b1b0*)operator new[](newcap * 4, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        memcpy(mem, (void*)v[0], (char*)pos - (char*)v[0]);
        RefPtr_s00ac_b1b0* it = (RefPtr_s00ac_b1b0*)((char*)mem + ((char*)pos - (char*)v[0]));
        FUN_00ac9680(it, n, val);
        it += n;
        memcpy(it, pos, (char*)v[1] - (char*)pos);
        it = (RefPtr_s00ac_b1b0*)((char*)it + ((char*)v[1] - (char*)pos));
        if (v[0] && *(int*)(v[0] - 4) != 0) operator delete[]((void*)v[0]);
        v[0] = (int)mem;
        v[1] = (int)it;
        v[2] = (int)(mem + newcap);
        return;
    }
    if (n <= 0) return;

    RefPtr_s00ac_b1b0 tmp;
    tmp.mpObject = val->mpObject;
    if (tmp.mpObject) ((XC*)tmp.mpObject)->FUN_00a02c30();

    int     after = (v[1] - a2) >> 2;
    RefPtr_s00ac_b1b0* end   = (RefPtr_s00ac_b1b0*)v[1];
    if (n < after) {
        RefPtr_s00ac_b1b0* src = end - n;
        RefPtr_s00ac_b1b0* it  = end;
        FUN_00ac95f0(&it, src, end, end);
        v[1] += n * 4;
        FUN_00ac8a30(it, src, end);
        FUN_00ac9630(it, it + n, &tmp);
    } else {
        int m = n - after;
        FUN_00ac9680(end, m, &tmp);
        v[1] += m * 4;
        RefPtr_s00ac_b1b0* it = (RefPtr_s00ac_b1b0*)v[1];
        FUN_00ac95f0(&it, end - after, end, (RefPtr_s00ac_b1b0*)v[1]);
        v[1] += after * 4;
        FUN_00ac9630(it, end, &tmp);
    }
    if (tmp.mpObject) ((XC*)tmp.mpObject)->FUN_00a05270();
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

// @ 0x00acbb20
void* FUN_00acbb20(uchar* p, uchar* end, uchar* out)
{
    if (p != end) {
        uchar* o = out;
        do {
            if (o) {
                *(int*)o = *(int*)p;
                *(void**)(o + 4) = (void*)0x145a164;
                *(o + 8) = *(p + 8);
                *(o + 9) = *(p + 9);
                ((XC*)(o + 0xc))->FUN_00aca9d0(p + 0xc);
            }
            p += 0x20; o += 0x20;
        } while (p != end);
        return o;
    }
    return out;
}

// @ 0x00acbc10 ??$WriteContents@U?$Map@IU?$TypedValue@U?$ValueType@H@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$HashTable@U?$Pair@IH@ContainerWriter@@@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$HashTable@U?$Pair@IH@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteContents<Map<unsigned, TypedValue<Int32Type> >, HashTable<Map<unsigned, TypedValue<Int32Type> >::Element> >(Writer*, const char*, const HashTable<Map<unsigned, TypedValue<Int32Type> >::Element>*);
}  // namespace ContainerWriter

// eastl::vector<E12V> view of the object (0xc-byte elements) for its operator=.
struct E12V { int a, b, c; };
E12V* __cdecl E12VCopy(const E12V* first, const E12V* last, E12V* dest);   // 0x00ac9740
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

// @ 0x00acbf30
void VO::FUN_00acbf30(int a2, uint a3, int a4)
{
    int*  v   = (int*)this;
    ElemC* pos = (ElemC*)a2;
    int    n   = (int)a3;
    ElemC* val = (ElemC*)a4;
    int spare = (int)((uint)(v[2] - v[1]) / 0xc);
    if ((uint)n > (uint)spare) {
        int size = (int)((uint)(v[1] - v[0]) / 0xc);
        int cap  = size * 2;
        if (cap == 0) cap = 1;
        int want = size + n;
        int newcap = cap > want ? cap : want;
        ElemC* mem = newcap ? (ElemC*)operator new[](newcap * 0xc, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        ElemC* it = (ElemC*)FUN_00ac95a0((void*)v[0], pos, mem);
        FUN_00ac9560(it, n, val);
        ElemC* after = (ElemC*)((char*)it + n * 0xc);
        ElemC* stop  = (ElemC*)FUN_00ac95a0(pos, (void*)v[1], after);
        if (v[0] && *(int*)(v[0] - 4) != 0) operator delete[]((void*)v[0]);
        v[0] = (int)mem;
        v[1] = (int)stop;
        v[2] = (int)(mem + newcap * 0xc);
        return;
    }
    if (n <= 0) return;

    ElemC tmp;
    tmp.vptr = (void**)&DAT_0145a158;
    tmp.flag = val->flag;
    tmp.ref  = val->ref;
    if (tmp.ref) ((void (__thiscall*)(void*))((void**)tmp.ref)[0])(tmp.ref);

    int    after = (int)((uint)(v[1] - a2) / 0xc);
    ElemC* end   = (ElemC*)v[1];
    if (n < after) {
        ElemC* src = end - n;
        ElemC* it  = end;
        FUN_00ac94c0(&it, src, end, end, src);
        v[1] += n * 0xc;
        FUN_00ac97f0(it, src, end);
        FUN_00ac9510(it, it + n, &tmp);
    } else {
        int m = n - after;
        FUN_00ac9560(end, m, &tmp);
        v[1] += m * 0xc;
        ElemC* it = (ElemC*)v[1];
        FUN_00ac94c0(&it, end - after, end, (ElemC*)v[1], end - after);
        v[1] += after * 0xc;
        FUN_00ac9510(it, end, &tmp);
    }
    if (tmp.ref) ((void (__thiscall*)(void*))((void**)tmp.ref)[1])(tmp.ref);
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

// @ 0x00acc330
int* FUN_00acc330(int end, int begin, int* out)
{
    if (begin == end) return out;
    int nxt;
    do {
        int* a = *(int**)(end - 0x18);
        int* b = (int*)out[-6];
        int nxt = end - 0x18;
        out -= 6;
        if (a != b) {
            if (a) ((void (__thiscall*)(void*))vc(a, 0))(a);
            *out = (int)a;
            if (b) ((void (__thiscall*)(void*))vc(b, 4))(b);
        }
        ((XC_s00ac_c140*)(end - 0x14))->FUN_01011cc0(out + 1);
        end = nxt;
    } while (nxt != begin);
    return out;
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

// @ 0x00acc610
void VO_s00ac_c140::FUN_00acc610(void* p)
{
    if (!p) return;
    if (objType(p) != 0x18eb4b7) return;
    int n = (int)(mpListsEnd - mpListsBegin);
    if (n <= 0) return;

    StageList* b = mpListsBegin;
    for (int i = 0; i < n; i++, b++) {
        void** a = b->mpBegin;
        void** e = b->mpEnd;
        while (a != e && *a != p) a++;
        if (a == e) continue;

        // remove every occurrence of p; the tail is then released
        void** out = a;
        for (void** s = a + 1; s != e; s++) {
            if (*s != p) {
                *out = *s;
                out++;
            }
        }
        for (void** s = out; s != e; s++)
            if (*s) objRelease(*s);
        b->mpEnd = out;
        vcall2i(b->mpOwner, 0x9c, p, 1);
        return;
    }
}

// @ 0x00acc700
void VO_s00ac_c140::FUN_00acc700(void* p, float a, float b)
{
    Elem_s00acc700* cur = (Elem_s00acc700*)mVec.mpEnd;
    Vec_s00acc700* v = &mVec;
    if (cur < (Elem_s00acc700*)v->mpCap) {
        v->mpEnd = (uchar*)(cur + 1);
    } else {
        Elem_s00acc700 local;
        ((VO*)v)->FUN_00acb680((unsigned char*)((uchar*)cur), (unsigned char*)&local);
    }
    Elem_s00acc700* e = (Elem_s00acc700*)mVec.mpEnd - 1;
    int* src = (int*)p;
    e->x = src[0];
    e->y = src[1];
    e->z = src[2];
    e->d = a * a;
    e->e = b * b;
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
        t1016 = (int)SP::GetCurrentGameMode();
        if (t1016 == (int)&DAT_01654c04) {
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
