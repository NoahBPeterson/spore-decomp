// src/game/SPGonzago/SPNpcTribeController.cpp -- migrated from slice(s) s00cc5fe0, s0135d100, s00cc4fa0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPNpcTribeController.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char gSig2[];  // 0x0156ad88

#include "EA/Allocator/GlobalOperators.h"
#include <string.h>
#include "game/types.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTribeTool.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/LoadSaveHelp.h"
#include "SP/SPUILayoutHelpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cGameNounManager.h"
#include "SP/cTerrainEditor.h"
#include "SP/cVarListSerializer.h"
#include "SP/EditorAccessors.h"
#include "SP/PropertyHelpers.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cRelationshipManager.h"
#include "SP/GonzagoAccessor.h"
#include "SP/cSPTimer.h"
#include "EA/AutoRefCount.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSpeciesProfile.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
namespace SP { struct cSpeciesArchetype_s004d_f2d0; struct ProfileVector; }
namespace eastl {
template <class T> struct vector_s004c_d1b0 { void resize(unsigned int); };  // 0x004cd3c0
}
struct Vertex3D;
namespace SP { class cIObjectDatabaseOStream; }

struct Vertex3DVec {  // defined in SPGonzago/SPPlanetModel.cpp
    void push_back(Vertex3D const*);  // 0x00b85db0
};
class cTimerFactory;
class cTimerMap;
bool ForEach(cTimerFactory*, cTimerMap*);  // 0x00cc5010
void NoOp();  // 0x00c2e4e0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteTimer(Simulator::ISerializerWriteStream*, void*); }  // 0x00ae3490
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f00
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
namespace eastl { class allocator; }
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadTimer(Simulator::ISerializerReadStream*, void*); }  // 0x00ae3470
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();  // 0x00cd7d10
struct Owner;
struct Src;
extern "C" void FUN_00accbb0();  // 0x00accbb0
class cTool;
namespace SP { class cGameData; }
namespace SP { class cTerrainSphere; }
namespace SP { class cTribe; }
namespace SP { struct Vector3; struct Vec3; }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
namespace eastl { struct rbtree_node_base; }
struct Creature_s00c0_b760 { int FUN_00c0b760(); };      // defined in SPGonzago/SmallFunctions.cpp
struct C_00c8ead0 { float Get(); };                        // defined in SPGonzago/MoreSmallFunctions.cpp
struct S_00c8e820 {  // defined in SPGonzago/SmallFunctions.cpp
    unsigned int get(int) const;  // 0x00c8e820
};
struct cSList_s00fc_c200 {  // defined in SPMovie/SmallFunctions.cpp
    void SetField18(int);  // 0x00fcc200
};
namespace EA { namespace ResourceMan { class Key; } }
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    int GetMatchingCreatureKeys(SP::ProfileVector&, SP::cSpeciesArchetype_s004d_f2d0*, int, int, bool);  // 0x004dfff0
    SP::cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
    SP::cSpeciesProfile_s004d_f2d0* GetProfile(EA::ResourceMan::Key const&);  // 0x004df550
    SP::cSpeciesArchetype_s004d_f2d0* GetSpeciesArchetype(unsigned int, unsigned int);  // 0x004e0050
}; }
struct SimHashOwner {  // defined in SPGonzago/_at_00bb0000.cpp
    bool FUN_00bbec60(int);  // 0x00bbec60
};
namespace SP {
struct cNearNoun {  // defined in SPGonzago/SPNest.cpp
    SP::Vec3 const* GetPosition();  // 0x00c6acc0
}; }
struct TribeStrategy_s00cc_8ed0 {  // defined in SPGonzago/SPTribeDisplayStrategy.cpp
    void SetGlobalUIVisibility(int);  // 0x00cc93b0
};
void operator delete[](void*);  // 0x00f47380
namespace SP { class cGameTimeManager; }
namespace SP { ::SP::cGameTimeManager* GameTimeManager(); }  // 0x00b3d380
namespace SP { class cGameTimeManager; }
namespace SP {
}

// ---- items of slice s00cc4fa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int64_t gTimeLimit;               // 0x015812c0
int gTimeBonus = 0;               // 0x015812c8
extern wchar_t  gEmptyString16[];         // 0x01667bac
class cIRefCounted
{
public:
    virtual int AddRef();                 // +0x00
    virtual int Release();                // +0x04
};
class cFeedbackEvent : public cIRefCounted
{
public:
    virtual void e08();                   // +0x08
    virtual uint32_t GetResourceID(uint32_t nHash);   // +0x0c
    virtual void e10();                   // +0x10
    virtual void e14();                   // +0x14
    virtual void e18();                   // +0x18
    virtual void Activate(void* pArg);    // +0x1c
    virtual void e20();                   // +0x20
    virtual void e24();                   // +0x24
    virtual void e28();                   // +0x28
    virtual bool IsDone();                // +0x2c

    uint8_t  mPad04[0x131];               // +0x04
    uint8_t  mbField135;                  // +0x135
};
struct cTimeValue
{
    uint32_t mLow;                        // +0x00
    uint32_t mHigh;                       // +0x04
};
class cSPTimer
{
public:
    virtual void st00();                  // +0x00
    virtual void st04();                  // +0x04
    uint32_t mRefCount;                   // +0x04
    cTimeValue mElapsedTime;              // +0x08
    cTimeValue mBaseTime;                 // +0x10
    uint8_t  mRunning;                    // +0x18
    uint8_t  mPad19[3];                   // +0x19
    void*    mpfnGetMillisecondTime;      // +0x1c

    cSPTimer();                                          // 0x00bc31c0
    ~cSPTimer();                                         // 0x005725a0
    cSPTimer(const cSPTimer& x)
    {
        mRefCount = 0;
        mElapsedTime = x.mElapsedTime;
        mBaseTime = x.mBaseTime;
        mRunning = x.mRunning;
        mpfnGetMillisecondTime = x.mpfnGetMillisecondTime;
    }
    int64_t GetElapsedTime();                            // 0x00bc3190
};
class cGonzagoTimer : public cSPTimer
{
public:
    cGonzagoTimer();                                     // 0x00b63890
    cGonzagoTimer(const cGonzagoTimer& x) : cSPTimer(x) {}
    ~cGonzagoTimer();                                    // 0x00b638b0
    void Destroy();                                      // 0x00b638b0
    void Read(void* pSerializer);                        // 0x00b63930
};
void  RBTreeErase(void* pNode, void* pAnchor);           // 0x00921880
struct cTreeNode
{
    cTreeNode* mpNodeRight;               // +0x00
    cTreeNode* mpNodeLeft;                // +0x04
    cTreeNode* mpNodeParent;              // +0x08
    uint8_t    mColor;                    // +0x0c
    uint8_t    mPad0d[3];                 // +0x0d
};
class cKeyRef
{
public:
    cIRefCounted* mpRef;                  // +0x00
    cKeyRef() : mpRef(0) {}
    cKeyRef(cIRefCounted* p) : mpRef(p) { if (mpRef) mpRef->AddRef(); }
    cKeyRef(const cKeyRef& x) : mpRef(x.mpRef) { if (mpRef) mpRef->AddRef(); }
};
struct cEventTimerValue
{
    EA::AutoRefCount<cIRefCounted> mKey;  // +0x00
    uint32_t      mPad04;                 // +0x04
    cGonzagoTimer mTimer;                 // +0x08

    cEventTimerValue(const cEventTimerValue& x);
    cEventTimerValue(cIRefCounted** ppKey, const cGonzagoTimer& timer);
    cEventTimerValue& operator=(const cEventTimerValue& x)
    {
        mKey = x.mKey;
        mTimer = x.mTimer;
        return *this;
    }

    cFeedbackEvent* Event() { return (cFeedbackEvent*)mKey.mpObject; }
};
struct cTimerNode : public cTreeNode
{
    cEventTimerValue mValue;              // +0x10
};
struct TimerIterator {
    cTimerNode* mpNode;
    TimerIterator(cTimerNode* node) : mpNode(node) {}
};
struct cTimerInsertResult
{
    cTimerNode* mpNode;                   // +0x00
    bool        mbInserted;               // +0x04
};
struct cInsertTag
{
};
class cTimerMap
{
public:
    uint32_t    mCompare;                 // +0x00
    cTreeNode*  mpNodeLeft;               // +0x04  (anchor)
    cTreeNode*  mpNodeRight;              // +0x08
    cTreeNode*  mpNodeParent;             // +0x0c
    uint8_t     mColor;                   // +0x10
    int32_t     mnSize;                   // +0x14

    cTimerNode* begin() { return (cTimerNode*)mpNodeRight; }
    cTimerNode* end() { return (cTimerNode*)&mpNodeLeft; }
    int32_t size() const { return mnSize; }

    void DoNukeSubtree(cTreeNode* pNode);                  // 0x009a9600
    void NukeSubtree(cTimerNode* pNode);                   // 0x00cc5390
    TimerIterator Erase(TimerIterator position);           // 0x00cc5340
    void Erase(cTimerNode** next, cTimerNode* node) { *next = Erase(node).mpNode; }
    __declspec(noalias) TimerIterator find(const cKeyRef& key);               // 0x00e5c780
    void find(cTimerNode** ppOut, cFeedbackEvent** ppKey); // 0x00e5c780
    void InsertNode(cTreeNode** ppOut, int nZero,
                    cEventTimerValue* pValue, int nFlag);  // 0x00cc5c70
    void Insert(cTimerInsertResult* pOut, cEventTimerValue* pValue, cInsertTag tag);   // 0x00cc57c0 (ret 12)
    void reset();
    ~cTimerMap() { NukeSubtree((cTimerNode*)mpNodeParent); }
};
struct cWorldNode
{
    cWorldNode* mpNodeRight;              // +0x00
    cWorldNode* mpNodeLeft;               // +0x04
    cWorldNode* mpNodeParent;             // +0x08
    uint8_t     mColor;                   // +0x0c
    uint8_t     mPad0d[3];                // +0x0d
    uint32_t    mID;                      // +0x10
};
class cWorldMap
{
public:
    uint32_t     mCompare;                // +0x00
    cWorldNode*  mpNodeLeft;              // +0x04  (anchor)
    cWorldNode*  mpNodeRight;             // +0x08
    cWorldNode*  mpNodeParent;            // +0x0c
    uint8_t      mColor;                  // +0x10
    int32_t      mnSize;                  // +0x14
    void reset();
};
extern cWorldMap gWorldMap;               // 0x0157ea18
class cVector3
{
public:
    float x, y, z;
};
class cPlanetModel;
class cWorldOwner
{
public:
virtual void w00();
virtual void w01();
virtual void w02();
virtual void w03();
virtual void w04();
virtual void w05();
virtual void w06();
virtual void w07();
virtual void w08();
virtual void w09();
virtual void w10();
virtual void w11();
virtual void w12();
virtual void w13();
virtual void w14();
virtual void w15();
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
virtual void w20();
virtual void w21();
virtual void w22();
virtual void w23();
virtual void w24();
virtual void w25();
virtual void w26();
virtual void w27();
virtual void w28();
virtual void w29();
virtual void w30();
virtual void w31();
virtual void w32();
virtual void w33();
virtual void w34();
virtual void w35();
virtual void w36();
virtual void w37();
virtual void w38();
virtual void w39();
virtual void w40();
virtual void w41();
virtual void w42();
virtual void w43();
virtual void w44();
virtual void w45();
virtual void w46();
virtual void w47();
    virtual void NotifyWorldRemoved(uint32_t nID);            // +0xc0
};
class cPlanetModel
{
public:
    uint32_t pad00[(0x24) / 4];
    cWorldOwner* mpWorldOwner;            // +0x24
};
struct cResourceKey8
{
    uint32_t mPad;                        // +0x00
    uint32_t mCount;                      // +0x04
    uint32_t mID;                         // +0x08  (kept last: written after the others)
    cResourceKey8(uint32_t nID) : mPad(0), mCount(4), mID(nID) {}
};
class cResourceManager
{
public:
virtual void r00();
virtual void r01();
virtual void r02();
virtual void r03();
virtual void r04();
virtual void r05();
virtual void r06();
virtual void r07();
virtual void r08();
virtual void r09();
virtual void r10();
virtual void r11();
virtual void r12();
virtual void r13();
virtual void r14();
virtual void r15();
virtual void r16();
virtual void r17();
virtual void r18();
    virtual void RegisterObject(void* pObject, cResourceKey8 key);   // +0x4c
};
cResourceManager* GetResourceManager();                       // 0x00401010
namespace EA {
namespace IO {
 class IStream;
}
}
class cStreamOwner
{
public:
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
    virtual EA::IO::IStream* GetStream();                 // +0x18
};
class cSerializer
{
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void BeginEntry();                            // +0x1c
    virtual cStreamOwner* GetOwner();                     // +0x20
    virtual void v24();                                   // +0x24
    virtual void ReadObject(uint32_t nID, cFeedbackEvent** ppEvent, int nFlags);  // +0x28
    virtual void WriteValue(uint32_t nValue);             // +0x2c
};
namespace EA { namespace IO {
bool ReadInt32(IStream* pStream, int* pValue, unsigned int nCount, int nFlags);      // 0x0093a780
bool WriteUint32(IStream* pStream, const uint32_t* pValue, uint32_t nCount, int nFlags);  // 0x0093aa70
} }

template <class T>
class cSpVector
{
public:
    T* mpBegin;                           // +0x00
    T* mpEnd;                             // +0x04
    T* mpCapacity;                        // +0x08
    void clear() { mpEnd = mpBegin; }
    ~cSpVector()
    {
        if (mpBegin && *(int*)((char*)mpBegin - 4) != 0)
            operator delete[](mpBegin);
    }
};
class cShortString16
{
public:
    wchar_t* mpBegin;                     // +0x00
    wchar_t* mpEnd;                       // +0x04
    wchar_t* mpCapacity;                  // +0x08
    ~cShortString16()
    {
        if (((uint32_t)(mpCapacity - mpBegin) << 1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct cResourceKey
{
    uint32_t mID;                         // +0x00
    uint32_t mPad;                        // +0x04
    uint32_t mCount;                      // +0x08
};
class cFeedbackTimerList
{
public:
    void Broadcast();
    uint32_t pad00[(0xd0) / 4];
    void**   mppObjects;                  // +0xd0
    void**   mppEnd;                      // +0xd4
};
class cTimerFactory
{
public:
};
class cFeedbackTimerMap
{
public:
    int64_t GetRemainingTime(cFeedbackEvent* pEvent);
    long double GetElapsedRatio(cFeedbackEvent* pEvent);
    void    RunEvent(cFeedbackEvent* pEvent);

    uint32_t pad00[(0x60) / 4];
    cTimerMap mTimers;                    // +0x60
};
void cWorldMap::reset()
{
    mpNodeLeft = (cWorldNode*)&mpNodeLeft;
    mpNodeRight = (cWorldNode*)&mpNodeLeft;
    mpNodeParent = 0;
    mColor = 0;
    mnSize = 0;
}
void cTimerMap::reset()
{
    mpNodeLeft = (cTreeNode*)&mpNodeLeft;
    mpNodeRight = (cTreeNode*)&mpNodeLeft;
    mpNodeParent = 0;
    mColor = 0;
    mnSize = 0;
}
class cITerrainSphereRef
{
public:
virtual void i00();
virtual void i04();
virtual void i08();
virtual void i0c();
virtual void i10();
virtual void i14();
virtual void i18();
virtual void i1c();
virtual void i20();
virtual void i24();
virtual void i28();
virtual void i2c();
virtual void i30();
virtual void i34();
virtual void i38();
virtual void i3c();
virtual void i40();
virtual void i44();
virtual void i48();
virtual void i4c();
virtual void i50();
virtual void i54();
    virtual bool IsTracking();                            // +0x58
virtual void i5c();
virtual void i60();
virtual void i64();
virtual void i68();
virtual void i6c();
virtual void i70();
virtual void i74();
virtual void i78();
virtual void i7c();
virtual void i80();
virtual void i84();
virtual void i88();
virtual void i8c();
virtual void i90();
virtual void i94();
virtual void i98();
virtual void i9c();
virtual void ia0();
virtual void ia4();
virtual void ia8();
virtual void iac();
virtual void ib0();
virtual void ib4();
    virtual uint32_t AddVertexObject(void* pVec);         // +0xb8
    uint32_t mPad04;                                      // +0x04
};
class cRefCountBase
{
public:
virtual void r00() = 0;
virtual void r04() = 0;
virtual void r08() = 0;
virtual void r0c() = 0;
virtual void r10() = 0;
virtual void r14() = 0;
virtual void r18() = 0;
virtual void r1c() = 0;
virtual void r20() = 0;
virtual void r24() = 0;
virtual void r28() = 0;
    virtual cVector3* GetHerdPosition() = 0;               // +0x2c
virtual void r30() = 0;
virtual void r34() = 0;
virtual void r38() = 0;
virtual void r3c() = 0;
virtual void r40() = 0;
virtual void r44() = 0;
virtual void r48() = 0;
virtual void r4c() = 0;
virtual void r50() = 0;
virtual void r54() = 0;
virtual void r58() = 0;
virtual void r5c() = 0;
    virtual long double GetHerdRadius() = 0;               // +0x60
    virtual ~cRefCountBase();                             // 0x00b5b690
};
class cIUnknown32
{
public:
virtual void u00() = 0;
virtual void u04() = 0;
virtual void u08() = 0;
virtual void u0c() = 0;
    virtual ~cIUnknown32();
    uint32_t mPad04;                      // +0x04
};
class cSimSingletonBase : public cRefCountBase, public cIUnknown32
{
public:
    cSimSingletonBase();                                  // 0x00b5b6f0
    virtual ~cSimSingletonBase();
};
class cTribeModeStrategy
{
public:
    static cTribeModeStrategy* Instance();                // 0x00cd40b0
    uint32_t pad00[(0x2c) / 4];
    uint8_t* mpHerdSets;                  // +0x2c
    uint8_t* mpHerdSetsEnd;               // +0x30
};
class cVertex3DVec;
class cNpcTribeController;
class cSPVectorKeys;
extern "C" cNpcTribeController* g_pSimSingleton_0169b054 = 0;           // 0x0169b054
class cNpcTribeController : public cSimSingletonBase
{
public:
    ~cNpcTribeController();                               // 0x00cc5610
    cNpcTribeController();                                // 0x00cc5a70
    void PurgeTimersAndSerialize(void* pStream);          // 0x00cc5700
    void Reset();                                         // 0x00cc5b50
    const wchar_t* GetStatString(int type);              // 0x00cc6f50
    void RebuildResourceObjects(int unused);             // 0x00cc6fc0

    cGonzagoTimer        mGrowthUpdateTimer;   // +0x10
    cGonzagoTimer        mGrowthEventTimer;    // +0x30
    cShortString16       mStatusString;        // +0x50
    cTimerMap            mBabyGrowthTimers;    // +0x60
    cSpVector<cVector3>  mHerdPoints;          // +0x7c
    uint32_t             mField88;             // +0x88
    uint32_t             mField8C;             // +0x8c
    uint32_t             mField90;             // +0x90
    uint8_t              mHerdInline[0x3c];    // +0x94
    cSpVector<void*>     mResourceObjects;     // +0xd0
    uint32_t             mPadDC[2];            // +0xdc
    uint32_t             mFieldE4;             // +0xe4
    uint8_t              mResourceInline[0x14];// +0xe8
    uint32_t             mFieldFC;             // +0xfc
    uint8_t              mPad100[0x20];        // +0x100
};
struct cVertexDesc
{
    uint32_t mID;                         // +0x00
    uint32_t mPad04;                      // +0x04
    uint32_t mPad08;                      // +0x08
    uint32_t mPad0c;                      // +0x0c
    float    mx;                          // +0x10
    float    my;                          // +0x14
    float    mz;                          // +0x18
    uint32_t mType;                       // +0x1c
    uint32_t mField20;                    // +0x20
    uint32_t mScale;                      // +0x24
    uint32_t mField28;                    // +0x28
};
class cVertex3DVec
{
public:
    cVertexDesc* mpBegin;                 // +0x00
    cVertexDesc* mpEnd;                   // +0x04
    cVertexDesc* mpCapacity;              // +0x08
    void Reserve(uint32_t nCount);                               // 0x00cc5440
};
class cPlanetSphere
{
public:
    void DirectionToSurfacePosition(cVector3* pOut, const cVector3* pDir);  // 0x00b815a0
};
class cTribe;
void ValidateHerdLocationsForTribe(cTribe* pTribe);   // 0x00cc5850
class cSPEditorSpeciesManager
{
public:
    static cSPEditorSpeciesManager* Get();                // 0x00401090
};
namespace EA { namespace ResourceMan { class Key; } }
struct KeyVector { void DoInsertValue(EA::ResourceMan::Key*, const EA::ResourceMan::Key&); };  // 0x004e3e10
class cSPVectorKeys
{
public:
    cResourceKey* mpBegin;                // +0x00
    cResourceKey* mpEnd;                  // +0x04
    cResourceKey* mpCapacity;             // +0x08
    void Reserve(uint32_t nCount);                                        // 0x0041e4d0
    __forceinline void DoInsertKey(cResourceKey* pWhere, const cResourceKey& key)
    {
        ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)pWhere, *(const EA::ResourceMan::Key*)&key);
    }
};
class cGameObject
{
public:
    uint8_t pad00[0x504];
    cResourceKey mKey;                    // +0x504
};
class cCreatureTimerMap : public cTimerMap
{
public:
    static void __cdecl Read(cSerializer* pSerializer, cCreatureTimerMap* pMap);   // 0x00cc5d40
    cGonzagoTimer& operator[](cIRefCounted** ppKey);         // 0x00cc5ee0
};
class cGameDataVector
{
public:
    uint32_t* mpBegin;                    // +0x00
    uint32_t* mpEnd;                      // +0x04
    uint32_t* mpCapacity;                 // +0x08
};
class cGameNounManager
{
public:
    cGameDataVector* GetGameDataVector(void* a, void* b, void* c, void* d,
                                       const char* pszName);   // 0x00b21340
};
// ---- items of slice s00cc4fa0 end

// ---- items of slice s0135d100 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00ae3310_00ae3310() throw(...);
extern "C" void FUN_00d022e0() throw(...);
extern "C" void fn_00c95780();
extern "C" void FUN_00c6adc0() throw(...);
extern "C" void FUN_00c6c4e0() throw(...);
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
T gPostTutorialDelayTimerMatingProperty, gPostTutorialDelayTimerFoodProperty, gTribeAppearanceProperty, gBabyGrowthTimersProperty, gNPCTribeSpeciesKeysProperty;
// ---- items of slice s0135d100 end

// ---- items of slice s00cc5fe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_fTribeScale = 1.0f;     // 0x0157e940 (declared in the block above)
float    gRelationshipThresholdClass1;     // 0x0158135c  relationship threshold (class 1)
float    gRelationshipThresholdClass2;     // 0x01581360  relationship threshold (class 2)
float    gRelationshipThresholdClass3;     // 0x01581364  relationship threshold (class 3)
float    gRelationshipResetValue;     // 0x01581378  relationship reset value
#define g_t15812c0 ((uint64_t)gTimeLimit)
struct Boid_s00dd_be40;
template <class T> struct SPVec4 { __declspec(noalias) void DoInsertKey4(T* position, const T& value); };   // 0x00b96600
struct Triple_004e19a0;
struct TripleVector_004e19a0 { void push_back(Triple_004e19a0 const&); };    // 0x004e19a0
struct T12;
struct Vec12 { T12* erase(T12* first, T12* last); };                         // 0x0050f740
extern const float C_13f9428;   // 0x013f9428  milliseconds->seconds scale
class cSpatial
{
public:
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
    virtual const Vector3* GetPosition();          // +0x2c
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
    virtual float GetFloat74();                 // +0x74 (the 0x4000000 pushed before it is b81020's third arg)
};
class cSubObj
{
public:
    char pad0[0x34];
    cSpatial mSpatial;                          // +0x34
};
class cTribe
{
public:
virtual void t00();
virtual void t01();
virtual void t02();
virtual void t03();
virtual void t04();
virtual void t05();
virtual void t06();
virtual void t07();
virtual void t08();
virtual void t09();
virtual void t10();
virtual void t11();
virtual void t12();
virtual void t13();
virtual void t14();
virtual void t15();
virtual void t16();
virtual void t17();
virtual void t18();
virtual void t19();
virtual void t20();
virtual void t21();
virtual void t22();
virtual void t23();
    virtual float GetRadius();                  // +0x60
virtual void t25();
virtual void t26();
virtual void t27();
virtual void t28();
virtual void t29();
virtual void t30();
virtual void t31();
virtual void t32();
virtual void t33();
virtual void t34();
virtual void t35();
virtual void t36();
virtual void t37();
virtual void t38();
virtual void t39();
virtual void t40();
virtual void t41();
virtual void t42();
    virtual cSubObj* GetModel();                // +0xac

    char pad4[0x120 - 4];
    cSpatial mSpatial;                          // +0x120
    char pad124[0x260 - 0x124];
    cSubObj* mpLinked;                          // +0x260
    char pad264[0x2c4 - 0x264];
    float mGrowthParam;                         // +0x2c4

    cTool* GetToolOfType(int);              // 0x00c8f6e0 (ret 4)
    __forceinline uint32_t GetSlot0() { return ((S_00c8e820*)this)->get(0); }
};
class cHerdNoun
{
public:
    char pad0[0x34];
    cSpatial mSpatial;                          // +0x34
    char pad38[0x108 - 0x38];
    uint32_t mKind;                             // +0x108
    char pad10c[0x11c - 0x10c];
    uint32_t mTerraformId;                      // +0x11c
};
class cNearNoun
{
public:
virtual void n00();
virtual void n01();
virtual void n02();
virtual void n03();
virtual void n04();
virtual void n05();
virtual void n06();
virtual void n07();
virtual void n08();
virtual void n09();
virtual void n10();
    virtual bool IsExcluded();                  // +0x2c
};
struct PtrVector
{
    void** mpBegin; void** mpEnd; void** mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct GameDataVector { uint32_t pad0; PtrVector mVector; };
extern "C" void Fn_00d3d420() throw(...);
extern "C" void FUN_00b1e500() throw(...);
extern "C" void FUN_00ace070() throw(...);
void FUN_00accc30(Owner*, Src*);
typedef void (*GameDataFn)();
struct cTerrainSphere;
class cGameNounManager_s00cc_5fe0
{
public:
    GameDataVector* GetGameDataVector(GameDataFn a, GameDataFn b, GameDataFn c, GameDataFn d,
                                      uint32_t type);   // 0x00b21340 (ret 0x14)
};
class cPropertyList;
namespace SP { bool GetPropertyAsUint32Array(const SP::cPropertyList* list, uint32_t id, uint32_t& count, uint32_t*& data); }  // 0x006a0840
bool GetPropertyAsUint32Array(cPropertyList* l, uint32_t id, int* pCount, uint32_t** ppData);  // 0x006a0840
extern "C" cPropertyList* gPropertyList;                     // 0x01581288
struct cSettings { };         // 0x004df420 (thiscall, no args)
struct cResourceDB
{
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual bool Has(void* res, int flag);              // +0x1c
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
    virtual bool IsPending(void* res);                  // +0x3c
virtual void v16();
virtual void v17();
virtual void v18();
    virtual void Request(void* res, const void* key);   // +0x4c
};
cResourceDB* FUN_00401010();
struct cObjectTemplateDB
{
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
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
    virtual void Release(void* res, int flag);          // +0x58
};
extern "C" cObjectTemplateDB* ObjectTemplateDB_0067cb40() throw(...);                  // 0x0067cb40
void* TribeArchetypeData(uint32_t n);                     // 0x00c8ea70
static __forceinline uint32_t* FUN_00c8ea70(uint32_t n) { return (uint32_t*)TribeArchetypeData(n); }
struct Tribe;
bool __fastcall FUN_00c8e850(Tribe* tribe);               // 0x00c8e850
bool __fastcall FUN_00c8e870(Tribe* tribe);               // 0x00c8e870
struct cG1581208 { uint32_t GetDefault(); };
extern "C" cG1581208 g_1581208;  // 0x01581208
extern "C" void* __cdecl FUN_00c93160(void* pos, int a, void* b, void* c, void* d, void* owner);  // 0x00c93160
static __forceinline cTribe* CreateTribe(const Vector3* pos, uint32_t a, uint32_t b, uint32_t c, uint32_t d, void* e)
{
    return (cTribe*)FUN_00c93160((void*)pos, (int)a, (void*)b, (void*)c, (void*)d, e);
}
void ValidateHerdLocationsForTribe(cTribe* t);          // 0x00cc5850
void FUN_00cd4770(cNearNoun* n, cTribe* t);             // cdecl
struct cTribeModeStrategy_s00cc_5fe0
{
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
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
    virtual void v20();
    virtual void SetTribe(cTribe* t);                   // +0x54 (ret 4)
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
    virtual void v26();
    virtual struct cTribeUI* GetUI();                   // +0x6c
};
namespace SP { void* TribeModeStrategy(); }              // 0x00cd40b0
static __forceinline cTribeModeStrategy_s00cc_5fe0* TribeModeStrategy()
{
    return (cTribeModeStrategy_s00cc_5fe0*)SP::TribeModeStrategy();
}
struct cTribeUI { };           // 0x00cc93b0 (ret 4)
struct cEventLog
{
    void PostFeedbackEvent(uint32_t a, uint32_t b, const Vector3* pos, int c, int d, int e);   // 0x00dd8640 (ret 0x18)
};
struct ActionTargetArg
{
    uint32_t data[12];
    ActionTargetArg(void* obj);                           // 0x00ad7a30 (ret 4)
    ~ActionTargetArg();                                   // 0x00ad7ad0
};
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }       // 0x00ae09b0 (ret 0xc)
struct cTriggerMgr
{
    int PostTrigger(int name, int a, int b, unsigned int* c, int d, int e);              // 0x00ae0930 (ret 0x18)
    __forceinline void PostTrigger(const char* name, int a, int b, int c, int d, int e)
    {
        PostTrigger((int)name, a, b, (unsigned int*)c, d, e);
    }
    __forceinline void PostAction(uint32_t id, const ActionTargetArg& t, int flag)        // 0x00ae09b0 (ret 0xc)
    {
        ((Ns00ae08b0::cTriggerMgr*)this)->PostAction(id, (int)&t, flag);
    }
};
struct cSList
{
};
extern "C" cSList* g_pSList;                                // 0x0169b41c
struct cTerraformingMgr { };   // 0x00bbec60 (ret 4)
struct StampState { void Stamp(const float* pDir, float radius, unsigned int planeMask); };  // 0x00b81020
struct cPlanetModel_s00cc_5fe0
{
    void FUN_00b83c40(const Vector3* pos, float f, uint32_t flags, int z);   // ret 0x10
    __forceinline void FUN_00b81020(const Vector3* pos, float f, uint32_t flags)
    {
        ((StampState*)this)->Stamp((const float*)pos, f, flags);
    }
};
struct ResKey { uint32_t id; uint16_t a; uint16_t b; };
template <class T> inline const T& min_ref(const T& a, const T& b) { return (b < a) ? b : a; }
class cNpcTribeController_s00cc_5fe0
{
public:
    char pad0[0xd0];
    char** mpTribeObjsBegin;                            // +0xd0
    char** mpTribeObjsEnd;                              // +0xd4
    char padd8[0xfc - 0xd8];
    uint32_t mTribePropId;                              // +0xfc

    void DoTribeGrowthSim(int unused);                  // 0x00cc62c0 (ret 4)
};
struct cSPTimer_s00cc_5fe0
{
    char mStorage[0x20];            // +0x00 real cSPTimer is 0x20 bytes
};
struct cTerrainSphere { char pad0[0x1100]; uint32_t mHandle; };
extern const float kDefaultFeedbackTimerLimit = 25.0f;   // 0x013ebc5c
struct cRelationshipManager
{
    int   Classify(float f);                                    // 0x00d00780 (ret 4)
};
struct cTribeArchetype { char pad0[0x50]; uint32_t mSpeciesId; };             // what 0x00c8ea70 returns
struct cProfileKey { uint32_t x, y, z; };                                // 12 bytes, only copied
struct cProfileVector5                                                        // vector of profiles with room for 5 inline
{
    SP::cSpeciesProfile** mpBegin;      // +0x00
    SP::cSpeciesProfile** mpEnd;        // +0x04
    SP::cSpeciesProfile** mpCapacity;   // +0x08
    uint32_t          mAlloc[2];    // +0x0c
    uint32_t          mField14;     // +0x14
    SP::cSpeciesProfile*  mBuffer[5];   // +0x18
    __forceinline cProfileVector5() { mField14 = 0; mpEnd = mpBegin = mBuffer; mpCapacity = mBuffer + 5; }
    __forceinline ~cProfileVector5() { if (mpBegin && *((uint32_t*)mpBegin - 1)) operator delete[](mpBegin); }
    __forceinline void resize(unsigned int n) { ((eastl::vector_s004c_d1b0<void*>*)this)->resize(n); }
};
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int n);   // 0x011e0744
struct cKeyVector               // vector of 12-byte keys
{
    cProfileKey* mpBegin; cProfileKey* mpEnd; cProfileKey* mpCapacity;
    __forceinline void clear() { ((Vec12*)this)->erase((T12*)mpBegin, (T12*)mpEnd); }
    __forceinline void push_back(const cProfileKey& v) { ((TripleVector_004e19a0*)this)->push_back((const Triple_004e19a0&)v); }
};
struct cProfileVector           // vector of profile pointers
{
    SP::cSpeciesProfile** mpBegin; SP::cSpeciesProfile** mpEnd; SP::cSpeciesProfile** mpCapacity;
    __forceinline SP::cSpeciesProfile** erase(SP::cSpeciesProfile** first, SP::cSpeciesProfile** last)
    {
        memmove(first, last, (size_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline void push_back(SP::cSpeciesProfile* const& v)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) (SP::cSpeciesProfile*)(v);
        else
            ((SPVec4<Boid_s00dd_be40*>*)this)->DoInsertKey4((Boid_s00dd_be40**)mpEnd, (Boid_s00dd_be40* const&)v);
    }
};
struct GonzagoNode
{
    GonzagoNode* mpLeft;    // +0x00
    GonzagoNode* mpRight;   // +0x04
    char         pad8[0x8];
    void*        mpKey;     // +0x10
};
struct cTimerMap_s00cc_5fe0
{
    char        pad0[0x4];
    GonzagoNode* mpEnd;     // +0x04
    char        pad8[0x4];
    GonzagoNode* mpRoot;    // +0x0c
    __forceinline cSPTimer_s00cc_5fe0* operator[](void** key)
    {
        return (cSPTimer_s00cc_5fe0*)&(*(cCreatureTimerMap*)this)[(cIRefCounted**)key];
    }
};
class cNpcTribeControllerW
{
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
    virtual void SetActiveMode(int x);          // +0x24 (ret 4)
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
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
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
    virtual void* GetChildList();               // +0x90 (ret 0) returns a vector ptr

    char     pad04[0x0c];                       // +0x04 (vptr occupies +0x00)
    cSPTimer_s00cc_5fe0 mTimer10;                          // +0x10
    cSPTimer_s00cc_5fe0 mTimer30;                          // +0x30
    char     pad50[0x10];                       // +0x50
    cTimerMap_s00cc_5fe0 mMap60;                           // +0x60 (map begin/end pair + root)
    char     pad70[0xc];                        // +0x70
    cKeyVector mKeys7c;                         // +0x7c
    char     pad88[0xd0 - 0x88];
    cProfileVector mProfilesD0;                 // +0xd0
    char     padDc[0xfc - 0xdc];
    uint32_t mTribePropId;                      // +0xfc

    void FUN_00cc5fe0();
    void OnTick(uint64_t dt);
};
struct cModeStrategy
{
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
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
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
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
    virtual void v40();
    virtual int  GetToolPrice();                // +0xa4
};
struct cModeStrategyWide
{
    char pad0[0x40];
    int  mField40;                              // +0x40
    int  mField44;                              // +0x44
};
struct cConfigManager
{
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
virtual void v11();
    virtual int  GetFlag(uint32_t id);          // +0x30
};
struct TM { unsigned int F_cd4460(int id); };           // 0x00cd4460 (ret 4)
static __forceinline bool TerrainHasKey(uint32_t id) { return ((TM*)TribeModeStrategy())->F_cd4460(id) != 0; }
extern "C" void* TribeMissionManager() throw(...);                                   // 0x00cd3440
void  FUN_00b706a0(uint32_t id);                        // 0x00b706a0 (ret 4)
extern "C" int   GetTutorialToolPrice(cPropertyList* l, uint32_t id, int def) throw(...);   // 0x004e1c30
int   GetPlayerEmpireOrMinus1();                        // 0x00b1f9d0
class cCreature
{
public:
    virtual void AddRef();                              // +0x00
    virtual void Release();                             // +0x04
virtual void c08();
virtual void c0c();
virtual void c10();
virtual void c14();
virtual void c18();
virtual void c1c();
virtual void c20();
virtual void c24();
virtual void c28();
virtual void c2c();
virtual void c30();
virtual void c34();
virtual void c38();
virtual void c3c();
virtual void c40();
virtual void c44();
    virtual void c48();
    virtual int  GetEmpire(int empire);                 // +0x4c
virtual void c50();
virtual void c54();
virtual void c58();
virtual void c5c();
virtual void c60();
virtual void c64();
virtual void c68();
virtual void c6c();
virtual void c70();
virtual void c74();
    virtual void OnDeath();                             // +0x78
virtual void c7c();
virtual void c80();
virtual void c84();
    virtual void Tick(float seconds);                   // +0x88
    virtual void* GetChildList();                       // +0x90

    char    pad04[0x2cc - 0x04];                        // +0x04
    float   mField2cc;                                  // +0x2cc
};
static __forceinline float FUN_00c8ead0_of(cCreature* c) { return ((C_00c8ead0*)c)->Get(); }
static __forceinline int FUN_00c0b760_of(cCreature* c) { return ((Creature_s00c0_b760*)c)->FUN_00c0b760(); }
void  MapTimerFind(void* out, void* key);               // 0x00e5c780
static __forceinline void FUN_00cc5340(cTimerMap* map, void* node)
{
    map->Erase(TimerIterator((cTimerNode*)node));
}
// ---- items of slice s00cc5fe0 end

struct il2c_vc0_s00cc4fa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
void cWorldMapReset();
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
// @ 0x00cc4fa0
void __declspec(noinline) cFeedbackTimerList::Broadcast()
{
    int v_l8[2];
    int t1004 = (int)this;
    int t1007 = 0;
    int t1008 = ((*(int*)&mppEnd) - (int)mppObjects) >> 2;
    if ((unsigned int)t1008 > 0) {
        do {
            int t1011 = *(int*)((char*)(*(int*)&mppObjects) + t1007*4);
            if (t1011 != 0) {
                int t1012 = (int)((int(__cdecl*)(...))&FUN_00401010)();
                (*(unsigned short*)&v_l8[1]) = (unsigned short)(0);
                (*(unsigned short*)((char*)&v_l8[0] + 6)) = (unsigned short)(4);
                (v_l8[0]) = 101300067;
                ((il2c_vc0_s00cc4fa0*)t1012)->s19((t1011 + 1284), ((int)&v_l8));
            }
            t1007 = t1007 + 1;
        } while ((unsigned int)t1007 < t1008);
    }
}

// @ 0x00cc5010
bool __declspec(noinline) ForEach(cTimerFactory* pFactory, cTimerMap* pMap)
{
    cTimerNode* pEnd = pMap->end();
    cTimerNode* pNode = pMap->begin();
    while (pNode != pEnd)
    {
        cFeedbackEvent* pEvent = pNode->mValue.Event();
        if (pEvent)
            pEvent->Activate(pFactory);
        cGonzagoTimer* pTimer = &pNode->mValue.mTimer;
        if (pTimer)
            ((::ProfileParent*)pFactory)->AddChild((unsigned int)(pTimer), (void const*)((void*)gSig2), L"cGonzagoTime");
        pNode = (cTimerNode*)RBTreeIncrement((RBNode*)pNode);
    }
    return true;
}

// @ 0x00cc5070
int64_t __declspec(noinline) cFeedbackTimerMap::GetRemainingTime(cFeedbackEvent* pEvent)
{
    int64_t result = 0;
    cFeedbackEvent* pKey = pEvent;
    if (pEvent)
        pEvent->AddRef();

    cTimerNode* pNode;
    mTimers.find(&pNode, &pKey);

    if (pEvent)
        pEvent->Release();

    if (pNode != mTimers.end()) {
        int nRemaining = (int)gTimeLimit - (int)((SP::cSPTimer*)&pNode->mValue.mTimer)->GetElapsedTime();
        int nZero = 0;
        result = *((nRemaining > 0) ? &nRemaining : &nZero);
    }
    return result;
}

// @ 0x00cc5100
long double __declspec(noinline) cFeedbackTimerMap::GetElapsedRatio(cFeedbackEvent* pEvent)
{
    long double nRemaining = (long double)(uint64_t)GetRemainingTime(pEvent);
    return 1.0L - nRemaining / (long double)(uint64_t)gTimeLimit;
}

static inline cTimerNode* FindEventTimer(cTimerMap& timers, cFeedbackEvent* event)
{
    TimerIterator found = timers.find(cKeyRef(event));
    if (event)
        event->Release();
    return found.mpNode;
}

// @ 0x00cc5170
void __declspec(noinline) cFeedbackTimerMap::RunEvent(cFeedbackEvent* pEvent)
{
    cTimerNode* pNode = FindEventTimer(mTimers, pEvent);
    if (pNode != mTimers.end())
        ((SP::cGonzagoTimer*)&pNode->mValue.mTimer)->AddTime(gTimeBonus);
}

// @ 0x00cc5230
cEventTimerValue::cEventTimerValue(const cEventTimerValue& x)
: mKey(x.mKey), mTimer(x.mTimer)
{
}

// @ 0x00cc5290
void __declspec(noinline) cWorldMapReset()
{
    cPlanetModel* pModel = (cPlanetModel*)SP::PlanetModel();
    if (pModel)
    {
        cWorldOwner* pOwner = ((cPlanetModel*)SP::PlanetModel())->mpWorldOwner;
        if (pOwner)
        {
            for (cWorldNode* pNode = gWorldMap.mpNodeRight;
                 pNode != (cWorldNode*)&gWorldMap.mpNodeLeft;
                 pNode = (cWorldNode*)RBTreeIncrement((RBNode*)pNode))
            {
                if (pNode->mID != 0xffffffff)
                    pOwner->NotifyWorldRemoved(pNode->mID);
            }
        }
    }

    cWorldNode* pNode = gWorldMap.mpNodeParent;
    while (pNode)
    {
        ((WorldMapStorage*)&gWorldMap)->DoNukeSubtree((eastl::rbtree_node_base*)pNode->mpNodeRight);
        cWorldNode* pNext = pNode->mpNodeLeft;
        operator delete[](pNode);
        pNode = pNext;
    }

    gWorldMap.reset();
}

// @ 0x00cc5340
TimerIterator __declspec(noinline) cTimerMap::Erase(TimerIterator position)
{
    --mnSize;
    cTimerNode* old = position.mpNode;
    position.mpNode = (cTimerNode*)RBTreeIncrement((RBNode*)old);
    RBTreeErase(old, &mpNodeLeft);
    old->mValue.mTimer.Destroy();
    if (old->mValue.Event())
        old->mValue.Event()->Release();
    operator delete[](old);
    return position;
}

// @ 0x00cc5390
void __declspec(noinline) cTimerMap::NukeSubtree(cTimerNode* pNode)
{
    while (pNode)
    {
        NukeSubtree((cTimerNode*)pNode->mpNodeRight);
        cTimerNode* pNext = (cTimerNode*)pNode->mpNodeLeft;
        pNode->mValue.mTimer.Destroy();
        if (pNode->mValue.Event())
            pNode->mValue.Event()->Release();
        operator delete[](pNode);
        pNode = pNext;
    }
}

// @ 0x00cc53e0
cEventTimerValue::cEventTimerValue(cIRefCounted** ppKey, const cGonzagoTimer& timer)
: mKey(*ppKey), mTimer(timer)
{
}

struct il2c_vc0_s00cc54f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00cc54f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00cc54f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00cc54f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc4_s00cc54f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00cc54f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc6_s00cc54f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" unsigned char g_0179c807[];
// @ 0x00cc54f0
void __declspec(noinline) SerializeTimerMap(cSerializer* pSerializer, cTimerMap* pMap)
{
    int t1015, t1018;
    int t1007 = *(int*)((char*)pMap + 20);
    int t1013 = ((int)((il2c_vc0_s00cc54f0*)pSerializer)->s8());
    {
        int x8;
        *(int*)&(x8) = t1007;
        t1015 = (int)((il2c_vc1_s00cc54f0*)t1013)->s6();
        t1018 = (int)&x8;
    }
    EA::IO::WriteUint32((EA::IO::IStream *)t1015, (unsigned int const *)t1018, 1, 0);
    int t1022 = *(int*)((char*)(((int)((int)pMap + 4))) + 4);
    if (t1022 != ((int)((int)pMap + 4))) {
        do {
            int t1024 = *(int*)((char*)t1022 + 16);
            int t1025 = 0;
            if (t1024 != 0) {
                t1025 = (int)((il2c_vc2_s00cc54f0*)t1024)->s3((int)g_0179c807);
            }
            ((il2c_vc3_s00cc54f0*)pSerializer)->s11(t1025);
            ((il2c_vc4_s00cc54f0*)pSerializer)->s7();
            ((SP::cGonzagoTimer*)(t1022 + 24))->Write(*(SP::cIObjectDatabaseOStream*)pSerializer);
            ((il2c_vc5_s00cc54f0*)pSerializer)->s7();
            t1022 = (int)RBTreeIncrement((RBNode *)t1022);
        } while (t1022 != ((int)((int)pMap + 4)));
    }
    ((il2c_vc6_s00cc54f0*)pSerializer)->s7();
}

extern "C" char g_013eb938[];
extern "C" char g_013ec458[];
extern "C" char g_01476894[];
extern "C" char g_014768b8[];
extern "C" char g_014768d4[];
extern "C" char g_014768f8[];
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void FUN_00b5b690(int v);                  // SPGonzago/SPGonzagoSimulator.cpp

// The destructor body. cNpcTribeController above does not have retail's base-class layout, so the members are
// reached by their retail offsets.
// @ 0x00cc5610
void __fastcall DestroyNpcTribeController_00cc5610(char* self)
{
    *(void**)self = g_014768f8;
    *(void**)(self + 8) = g_014768d4;
    ((cSpVector<void*>*)(self + 0xd0))->~cSpVector();      // mResourceObjects
    ((cSpVector<cVector3>*)(self + 0x7c))->~cSpVector();   // mHerdPoints
    ((cTimerMap*)(self + 0x60))->~cTimerMap();
    wchar_t* pString = *(wchar_t**)(self + 0x50);          // mStatusString
    if ((int)((*(int*)(self + 0x58) - (int)pString) & ~1) > 2 && pString)
        operator delete[](pString);
    ((cGonzagoTimer*)(self + 0x30))->~cGonzagoTimer();
    ((cGonzagoTimer*)(self + 0x10))->~cGonzagoTimer();
    *(void**)self = g_014768b8;
    *(void**)(self + 8) = g_01476894;
    FUN_00b5b690((int)self);
    if (g_pSimSingleton_0169b054 == (cNpcTribeController*)self)
        g_pSimSingleton_0169b054 = 0;
    *(void**)self = g_013ec458;
    _ReadWriteBarrier();
    *(void**)(self + 8) = g_013eb938;
}

// @ 0x00cc5700
void __declspec(noinline) cNpcTribeController::PurgeTimersAndSerialize(void* pStream)
{
    cTimerMap* pMap = &mBabyGrowthTimers;
    cTimerNode* pNode = pMap->begin();
    while (pNode != pMap->end())
    {
        cFeedbackEvent* pEvent = pNode->mValue.Event();
        if (pEvent && !pEvent->IsDone() && pEvent->mbField135)
        {
            pNode = (cTimerNode*)RBTreeIncrement((RBNode*)pNode);
            continue;
        }
        cTimerNode* pNext;
        pMap->Erase(&pNext, pNode);
        pNode = pNext;
    }

    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)0x157ea38, 0x1a80d26);
    serializer.Serialize(*(SP::cIObjectDatabaseOStream*)pStream);
}

void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line) throw(...);   // 0x00f473a0
struct HerdPoint { float x, y, z; };
struct HerdPointList {                     // 0x14 bytes, an eastl vector
    HerdPoint* mpBegin;
    HerdPoint* mpEnd;
    HerdPoint* mpCapacity;
    uint32_t   mPad0c[2];
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const HerdPoint& back() const { return mpEnd[-1]; }
};
struct HerdLists {
    HerdPointList* mpBegin;
    HerdPointList* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    HerdPointList& operator[](uint32_t n) { return mpBegin[n]; }
};
struct HerdStrategy { uint8_t mPad00[0x2c]; HerdLists mHerds; };
struct DecalVertex {                       // 0x24 bytes
    HerdPoint mPosition;
    float     mSize;                       // +0x0c
    uint32_t  mID;                         // +0x10
    float     mColor[3];                   // +0x14
    int32_t   mNext;                       // +0x20
};
struct DecalPath {                         // 0x18 bytes
    uint32_t     mPad00;
    cVertex3DVec mVertices;                // +0x04
    uint32_t     mPad10[2];
    DecalPath() { mVertices.mpBegin = 0; mVertices.mpEnd = 0; mVertices.mpCapacity = 0; }
};
struct DecalOwner { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual uint32_t AddPath(DecalPath* path); };   // +0xb8
struct InsertResult { void* mpNode; bool mbInserted; };
struct UniqueKeys {};
struct IDSet { void Insert(InsertResult* result, const uint32_t* id, UniqueKeys); };   // 0x007d0850
static __forceinline HerdPoint Between(const HerdPoint& a, const HerdPoint& b) { HerdPoint r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
// @ 0x00cc5850
void __declspec(noinline) ValidateHerdLocationsForTribe(cTribe* pTribe)
{
    if (((cITerrainSphereRef*)&pTribe->mSpatial)->IsTracking())
        return;

    cPlanetModel* const model = (cPlanetModel*)SP::PlanetModel();
    DecalOwner* const decals = (DecalOwner*)model->mpWorldOwner;
    if (!decals)
        return;

    HerdStrategy* const strategy = (HerdStrategy*)SP::TribeModeStrategy();
    if (strategy->mHerds.empty())
        return;

    const float radius = pTribe->GetRadius();
    const float nearby = radius * radius;
    const uint32_t count = strategy->mHerds.size();
    for (uint32_t i = 0; i < count; ++i) {
        HerdPointList& points = strategy->mHerds[i];
        if (points.empty())
            continue;

        const HerdPoint& last = points.back();
        const HerdPoint& tribe = *(const HerdPoint*)pTribe->mSpatial.GetPosition();
        const HerdPoint gap = Between(last, tribe);
        float square = gap.y * gap.y;
        square += gap.x * gap.x;
        square += gap.z * gap.z;
        if (square > nearby)
            continue;

        // draw the herd's path on the ground
        DecalPath* const path = new("Simulator", 0, 0, 0, 0) DecalPath;
        path->mVertices.Reserve(points.size());
        for (const HerdPoint *point = points.mpBegin, *end = points.mpEnd; point != end; ++point) {
            HerdPoint ground;
            ((cPlanetSphere*)model)->DirectionToSurfacePosition((cVector3*)&ground, (const cVector3*)point);
            DecalVertex vertex;
            vertex.mPosition = ground;
            vertex.mSize = 1.0f;
            vertex.mID = 0x53496b14;
            vertex.mNext = -1;
            vertex.mColor[0] = 0.54509807f;
            vertex.mColor[1] = 0.27058825f;
            vertex.mColor[2] = 0.07450981f;
            ((::Vertex3DVec*)&path->mVertices)->push_back((const Vertex3D*)&vertex);
        }
        const uint32_t id = decals->AddPath(path);
        InsertResult result;
        ((IDSet*)&gWorldMap)->Insert(&result, &id, UniqueKeys());
    }
}

// @ 0x00cc5a70
cNpcTribeController::cNpcTribeController()
{
    g_pSimSingleton_0169b054 = this;

    mStatusString.mpCapacity = gEmptyString16 + 1;
    mStatusString.mpBegin = gEmptyString16;
    mStatusString.mpEnd = gEmptyString16;

    mBabyGrowthTimers.mpNodeLeft = 0;
    mBabyGrowthTimers.mpNodeRight = 0;
    mBabyGrowthTimers.mpNodeParent = 0;
    mBabyGrowthTimers.mpNodeLeft = (cTreeNode*)&mBabyGrowthTimers.mpNodeLeft;
    mBabyGrowthTimers.mpNodeRight = (cTreeNode*)&mBabyGrowthTimers.mpNodeLeft;
    mBabyGrowthTimers.mpNodeParent = 0;
    mBabyGrowthTimers.mColor = 0;
    mBabyGrowthTimers.mnSize = 0;

    mHerdPoints.mpBegin = (cVector3*)mHerdInline;
    mHerdPoints.mpEnd = (cVector3*)mHerdInline;
    mHerdPoints.mpCapacity = (cVector3*)(mHerdInline + 0x3c);
    mField90 = 0;

    mResourceObjects.mpBegin = (void**)mResourceInline;
    mResourceObjects.mpEnd = (void**)mResourceInline;
    mResourceObjects.mpCapacity = (void**)&mFieldFC;
    mFieldE4 = 0;
    mFieldFC = 0;
}

struct C_0050f740_s00cc5b50 { void FUN_0050f740(unsigned int, unsigned int); };
struct il2c_m1_00cc5b50 {
    __forceinline void f_s00cc5b50() {
        int t1005;
        int t1011;
        int t1012;
        t1005 = (int)(*(int*)((char*)this + 12));
        ((cTimerMap*)((int)this))->NukeSubtree((cTimerNode *)t1005);
        t1011 = (int)((int)this + (int)4);
        *(int*)((char*)(t1011)) = (int)(t1011);
        *(int*)((char*)((int)this) + 8) = (int)(t1011);
        t1012 = (int)((int)0);
        *(int*)((char*)((int)this) + 12) = (int)(t1012);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1012));
        *(int*)((char*)((int)this) + 20) = (int)(t1012);
    }
};
struct il2c_m2_00cc5b50 {
    __forceinline void f_s00cc5b50() {
        int t1016;
        int t1017;
        t1016 = (int)(*(int*)((char*)this + 4));
        t1017 = (int)(*(int*)((char*)this));
        ((C_0050f740_s00cc5b50*)((int)this))->FUN_0050f740((unsigned int)(t1017), (unsigned int)(t1016));
    }
};
// @ 0x00cc5b50
void __declspec(noinline) cNpcTribeController::Reset()
{
    char* il2c_e0;
    ((il2c_m1_00cc5b50*)((int)((int)this + 96)))->f_s00cc5b50();
    cWorldMapReset();
    ((il2c_m2_00cc5b50*)((int)((int)this + 124)))->f_s00cc5b50();
    il2c_e0 = (char*)this + 208;
    int t1022 = *(int*)(il2c_e0 + 4);
    int t1023 = *(int*)il2c_e0;
    memcpy((void*)t1023, (const void*)t1022, (unsigned int)(*(int*)((char*)this + 212) - t1022));
    int t1031 = -((t1022 - t1023) >> 2);
    int t1032 = t1031 + t1031;
    *(int*)((char*)this + 212) += (t1032 + t1032);
}

// @ 0x00cc5bc0
void __fastcall CollectResourceKeys_00cc5bc0(char* self, int, int pOut)
{
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1024;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    t1005 = (int)self;
    t1006 = (int)SP::GetSpeciesManagerInstance();
    t1009 = (int)(t1006);
    t1010 = (int)(int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)t1009)->GetAvatarProfile();
    t1014 = (int)(*(int*)((char*)((int)(pOut)) + 4));
    t1015 = (int)(t1014 - (int)*(int*)((char*)((int)(pOut))));
    t1016 = (int)(*(int*)((char*)(t1005) + 212));
    t1017 = (int)(t1016 - (int)*(int*)((char*)(t1005) + 208));
    t1018 = (int)(t1010);
    t1022 = (int)(t1015 / (int)12);
    t1024 = (int)(t1017 >> (int)2);
    t1026 = (int)(t1024 + t1022);
    t1027 = (int)(t1026);
    t1028 = (int)((int)(pOut));
    ((cSPVectorKeys*)t1028)->Reserve((uint32_t)t1027);
    t1032 = (int)(*(int*)((char*)(t1005) + 208));
    t1033 = (int)(*(int*)((char*)(t1005) + 212));
    if (t1032 != t1033) {
        do {
            t1034 = (int)(*(int*)((char*)(t1032)));
            if (t1034 != (int)0) {
                if (t1034 != t1018) {
                    t1035 = (int)(t1034 + (int)1284);
                    t1036 = (int)(*(int*)((char*)((int)(pOut)) + 4));
                    if ((unsigned int)(t1036) < (unsigned int)*(int*)((char*)((int)(pOut)) + 8)) {
                        t1037 = (int)(t1036 + (int)12);
                        *(int*)((char*)((int)(pOut)) + 4) = (int)(t1037);
                        if (t1036 != (int)0) {
                            t1038 = (int)(*(int*)((char*)(t1035)));
                            *(int*)((char*)(t1036)) = (int)(t1038);
                            t1039 = (int)(*(int*)((char*)(t1035) + 4));
                            *(int*)((char*)(t1036) + 4) = (int)(t1039);
                            t1040 = (int)(*(int*)((char*)(t1035) + 8));
                            *(int*)((char*)(t1036) + 8) = (int)(t1040);
                        }
                    } else {
                        t1041 = (int)((int)(pOut));
                        ((KeyVector*)t1041)->DoInsertValue((EA::ResourceMan::Key*)t1036, *(const EA::ResourceMan::Key*)t1035);
                    }
                }
            }
            t1032 = (int)(t1032 + (int)4);
        } while (t1032 != t1033);
    }
}

// @ 0x00cc5d40
void __declspec(noinline) __cdecl cCreatureTimerMap::Read(cSerializer* pSerializer, cCreatureTimerMap* pMap)
{
    pMap->NukeSubtree((cTimerNode*)pMap->mpNodeParent);
    pMap->reset();

    uint32_t nCount = 0;
    EA::IO::IStream* pStream = pSerializer->GetOwner()->GetStream();
    EA::IO::ReadInt32(pStream, (int*)&nCount, 1, 0);

    for (uint32_t i = 0; i < nCount; ++i)
    {
        EA::AutoRefCount<cFeedbackEvent> pEvent;
        cGonzagoTimer timer;
        pSerializer->ReadObject(0xce9f6639, &pEvent.AsOutParam(), 0);
        pSerializer->BeginEntry();
        timer.Read(pSerializer);
        pSerializer->BeginEntry();

        cTimerInsertResult result;
        {
            cEventTimerValue value((cIRefCounted**)&pEvent.mpObject, timer);
            pMap->Insert(&result, &value, cInsertTag());
        }
        if (!result.mbInserted)
        {
            cTimerNode* node = result.mpNode;
            node->mValue.mTimer.mElapsedTime.mLow = timer.mElapsedTime.mLow;
            node->mValue.mTimer.mElapsedTime.mHigh = timer.mElapsedTime.mHigh;
            node->mValue.mTimer.mBaseTime.mLow = timer.mBaseTime.mLow;
            node->mValue.mTimer.mBaseTime.mHigh = timer.mBaseTime.mHigh;
            node->mValue.mTimer.mRunning = timer.mRunning;
            node->mValue.mTimer.mpfnGetMillisecondTime = timer.mpfnGetMillisecondTime;
        }
    }
    pSerializer->BeginEntry();
}

struct il2c_bi_i_s00cc5ee0 { int m0; __forceinline il2c_bi_i_s00cc5ee0(int p0) { m0 = p0; } il2c_bi_i_s00cc5ee0(const il2c_bi_i_s00cc5ee0&); };
struct il2c_vc1_s00cc5ee0 {
    virtual void s0(); virtual void s1();
};
struct C_00b638b0_s00cc5ee0 { void FUN_00b638b0(); };
struct C_00cc5c70_s00cc5ee0 { void FUN_00cc5c70(unsigned int, il2c_bi_i_s00cc5ee0, unsigned int, unsigned int); };
// @ 0x00cc5ee0
__declspec(noinline) cGonzagoTimer& cCreatureTimerMap::operator[](cIRefCounted** ppKey)
{
    int v_l72[18];
    int t1010;
    int t1006 = *(int*)((char*)this + 12);
    int t1008 = ((int)((int)this + 4));
    if (t1006 != 0) {
        do {
            if ((unsigned int)*(int*)((char*)t1006 + 16) >= (unsigned int)*(int*)ppKey) {
                t1008 = t1006;
                t1006 = *(int*)((char*)t1006 + 4);
            } else {
                t1006 = *(int*)t1006;
            }
        } while (t1006 != 0);
    }
    if (t1008 == ((int)((int)this + 4)) || (t1010 = (int)(*(int*)ppKey), (unsigned int)t1010 < (unsigned int)*(int*)((char*)t1008 + 16))) {
        int x4;
        int t1015 = (int)&v_l72[8];
        int t1016 = (int)(int)&((cEventTimerValue*)t1015)->cEventTimerValue::cEventTimerValue((cIRefCounted **)ppKey, *(cGonzagoTimer const*)((int)(int)&((SP::cGonzagoTimer*)((int)&v_l72))->SP::cGonzagoTimer::cGonzagoTimer()));
        *(unsigned char*)&(x4) = 0;
        ((C_00cc5c70_s00cc5ee0*)this)->FUN_00cc5c70((unsigned int)(((int)((int)&x4))), (il2c_bi_i_s00cc5ee0(t1008)), t1016, x4);
        t1008 = (int)x4;
        ((C_00b638b0_s00cc5ee0*)((int)&v_l72[10]))->FUN_00b638b0();
        if ((int)((v_l72[8])) != 0) {
            ((il2c_vc1_s00cc5ee0*)(v_l72[8]))->s1();
        }
        ((C_00b638b0_s00cc5ee0*)&v_l72)->FUN_00b638b0();
    }
    t1008 = t1008 + 24;
    return *(cGonzagoTimer*)t1008;
}

extern "C" unsigned char g_018c6d19[];
struct C_00b21340_s00cc5f80 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00cc5f80
void __declspec(noinline) ValidateAllTribes()
{
    ((SP::cGameNounManager*)(int)SP::NounManager())->GetPlayerTribe();
    int t1014 = (int)SP::NounManager();
    int t1015 = (int)((C_00b21340_s00cc5f80*)t1014)->FUN_00b21340((unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)&FUN_00accbb0, (unsigned int)&FUN_00b1e500, (unsigned int)g_018c6d19);
    int t1021 = t1015 + 4;
    int t1022 = (*(int*)((char*)t1021 + 4) - *(int*)t1021) >> 2;
    int t1023 = 0;
    if ((unsigned int)t1022 > 0) {
        do {
            t1015 = (int)((int (__cdecl*)(...))&ValidateHerdLocationsForTribe)((unsigned int)*(int*)((char*)*(int*)t1021 + t1023*4));
            t1023 = t1023 + 1;
        } while ((unsigned int)t1023 < t1022);
    }
}

// @ 0x00cc5fe0
// Picks the list of tribe archetypes that fits the player's tribe and the planet, then collects one creature profile for each.
void cNpcTribeControllerW::FUN_00cc5fe0()
{
    ValidateAllTribes();

    cKeyVector& keys = mKeys7c;
    if (keys.mpBegin == keys.mpEnd)
    {
        g_fTribeScale = 1.0f;
        keys.clear();
        cProfileVector& profiles = mProfilesD0;
        profiles.clear();

        cTribe* tribe = ((cTribe*)SP::NounManager()->GetPlayerTribe());
        int tribeKind;
        int planetKind;
        if (FUN_00c8e850((Tribe*)tribe))
        {
            if (FUN_00c8e870((Tribe*)tribe))
            {
                tribeKind = 0x5ece4770;
                planetKind = 0xb9de15f2;
            }
            else
            {
                tribeKind = 0xa8ec6f99;
                planetKind = 0xfd159d91;
            }
        }
        else
        {
            tribeKind = 0xcfb01b93;
            planetKind = 0x17e5ef84;
        }

        ((S_00c8e820*)tribe)->get(0);
        cTerrainSphere* sphere = ((cTerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
        if (sphere->mHandle != 0)
            planetKind = (int)sphere->mHandle;

        mTribePropId = 0xf7426b5e;
        switch (tribeKind)
        {
        case 0x5ece4770:
            switch (planetKind)
            {
            case 0x17e5ef84:      mTribePropId = 0x8b4bf474; break;
            case (int)0xfd159d91: mTribePropId = 0xf18a299d; break;
            case (int)0xb9de15f2: mTribePropId = 0x000db6b9; break;
            }
            break;
        case (int)0xcfb01b93:
            switch (planetKind)
            {
            case 0x17e5ef84:      mTribePropId = 0xf7426b5e; break;
            case (int)0xfd159d91: mTribePropId = 0x1631b0c3; break;
            case (int)0xb9de15f2: mTribePropId = 0x4252b6ff; break;
            }
            break;
        case (int)0xa8ec6f99:
            switch (planetKind)
            {
            case 0x17e5ef84:      mTribePropId = 0xfb43c9a7; break;
            case (int)0xfd159d91: mTribePropId = 0x97a0e4c2; break;
            case (int)0xb9de15f2: mTribePropId = 0x8da58d04; break;
            }
            break;
        }

        int count = 0;
        uint32_t* data = 0;
        if (SP::GetPropertyAsUint32Array((const SP::cPropertyList*)gPropertyList, mTribePropId, (uint32_t&)count, data) && count > 0)
        {
            uint32_t i = 0;
            uint32_t n = count / 2;         // the list holds pairs, the first of each is the archetype id
            for (; i < n; ++i)
            {
                uint32_t id = data[i * 2];
                cTribeArchetype* archetype = (cTribeArchetype*)TribeArchetypeData(id);
                SP::cSpeciesArchetype_s004d_f2d0* species =
                    ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(archetype->mSpeciesId, 0);
                if (species)
                {
                    cProfileVector5 found;
                    found.resize(1);
                    if (((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetMatchingCreatureKeys(*(SP::ProfileVector*)&found, species, 1, 0, false) > 0)
                    {
                        SP::cSpeciesProfile* profile = found.mpBegin[0];
                        profiles.push_back(profile);
                        keys.push_back((const cProfileKey&)profile->animatedCreatureKey);
                    }
                }
            }
        }
    }
}

// @ 0x00cc62c0
void cNpcTribeController_s00cc_5fe0::DoTribeGrowthSim(int)
{
    g_fTribeScale = 1.0f;
    cGameNounManager_s00cc_5fe0* nm0 = (cGameNounManager_s00cc_5fe0*)SP::NounManager();
    GameDataVector* tribes = nm0->GetGameDataVector(
        (void (__cdecl*)())&CreateGameDataVector, Fn_00d3d420, (void (__cdecl*)())&FUN_00accbb0, FUN_00b1e500, 0x18c6d19);
    PtrVector& tv = tribes->mVector;
    int nTribes = tv.size();
    int count = 0;
    uint32_t* table = 0;
    char* selected = 0;
    if (!GetPropertyAsUint32Array(gPropertyList, mTribePropId, &count, &table) || count < nTribes * 2)
        return;

    ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();
    cTribe* player = ((cTribe*)SP::NounManager()->GetPlayerTribe());
    const Vector3* playerPos = player->mSpatial.GetPosition();

    int last = nTribes - 1;
    if (mpTribeObjsBegin != mpTribeObjsEnd)
    {
        int sz = (int)(mpTribeObjsEnd - mpTribeObjsBegin);
        selected = mpTribeObjsBegin[min_ref(last, sz)];
        if (selected)
        {
            cResourceDB* db = FUN_00401010();
            char* res = selected + 0x504;
            if (!db->Has(res, 0))
            {
                if (db->IsPending(res))
                    return;
                ResKey key;
                key.id = 0x609b763;
                key.a = 0;
                key.b = 4;
                db->Request(res, &key);
                return;
            }
            ObjectTemplateDB_0067cb40()->Release(res, 1);
            selected = 0;
        }
    }

    uint32_t sel2 = table[nTribes * 2 - 2];
    FUN_00c8ea70(sel2);
    uint32_t v0 = 5;
    uint32_t v1 = g_1581208.GetDefault();
    if (sel2 > 0)
    {
        uint32_t* rec = FUN_00c8ea70(sel2);
        if (rec[0] > 0)
            v0 = rec[0];
        v1 = rec[1];
    }

    cHerdNoun* best = 0;
    float bestDist = 3.4028234e38f;
    cGameNounManager_s00cc_5fe0* nm1 = (cGameNounManager_s00cc_5fe0*)SP::NounManager();
    GameDataVector* herds = nm1->GetGameDataVector(
        (void (__cdecl*)())&CreateGameDataVector, Fn_00d3d420, FUN_00ace070, FUN_00b1e500, 0x36be27e);
    PtrVector& hv = herds->mVector;
    void** it = hv.mpBegin;
    void** end = hv.mpEnd;
    for (; it != end; ++it)
    {
        cHerdNoun* h = (cHerdNoun*)*it;
        if (h->mKind == 0x57f09e5e)
        {
            const Vector3* p = h->mSpatial.GetPosition();
            float dy = playerPos->y - p->y;
            float dx = playerPos->x - p->x;
            float dz = playerPos->z - p->z;
            float d = dz * dz + dy * dy + dx * dx;
            if (bestDist > d)
            {
                best = h;
                bestDist = d;
            }
        }
    }
    if (!best)
        return;

    best->mSpatial.GetPosition();
    cTribe* tribe = CreateTribe(best->mSpatial.GetPosition(), sel2, v0, v1, 0, selected);
    ValidateHerdLocationsForTribe(tribe);
    tribe->mGrowthParam = (float)(int)table[nTribes * 2 - 1];
    TribeModeStrategy()->SetTribe(tribe);
    if (TribeModeStrategy())
    {
        if (TribeModeStrategy()->GetUI())
        {
            ((cEventLog*)SP::EventLog())->PostFeedbackEvent(0xd82d8a26, 0x182cd6ce, tribe->mSpatial.GetPosition(), 0, 1, 0);
            if (nTribes == 1)
            {
                cSubObj* model = tribe->GetModel();
                void* tool = tribe->GetToolOfType(10);
                ((cSList_s00fc_c200*)g_pSList)->SetField18(tribe->GetSlot0());
                ((cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0xed4cefb6, ActionTargetArg(tool ? (char*)tool + 0x34 : 0), 0);
                ((cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0xd749c1, ActionTargetArg(model ? (char*)model + 0x34 : 0), 0);
                ((cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0xe44aea33, ActionTargetArg(&tribe->mSpatial), 0);
                ((TribeStrategy_s00cc_8ed0*)TribeModeStrategy()->GetUI())->SetGlobalUIVisibility(false);
                ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger("TRG_PRE_FirstTribeAppears", 1, 0, 0, 0, 0);
            }
        }
    }

    ((SimHashOwner*)SP::TerraformingManager())->FUN_00bbec60(best->mTerraformId);
    const Vector3* tribePos = tribe->mSpatial.GetPosition();
    float radius = tribe->GetRadius();
    float pa = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyList, 0x80e984f, 1.0f);
    float pb = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyList, 0x22748972, 0.0f);
    float pc = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyList, 0xaf5e325, 10.0f);
    cPlanetModel_s00cc_5fe0* planet = (cPlanetModel_s00cc_5fe0*)SP::PlanetModel();
    planet->FUN_00b83c40(tribePos, pa * radius, 0x4000000, 0);
    planet->FUN_00b81020(tribePos, pb * radius, 0x4000000);
    if (tribe->mpLinked)
        planet->FUN_00b81020(playerPos, tribe->mpLinked->mSpatial.GetFloat74(), 0x4000000);
    planet->FUN_00b83c40(tribe->GetModel()->mSpatial.GetPosition(), pc, 0x10000000, 0);

    cGameNounManager_s00cc_5fe0* nm = (cGameNounManager_s00cc_5fe0*)SP::NounManager();
    ((SP::cGameNounManager*)nm)->RemoveNoun((SP::cGameData*)best);
    float radius2 = radius * radius;
    GameDataVector* nears = nm->GetGameDataVector(
        (void (__cdecl*)())&CreateGameDataVector, Fn_00d3d420, (GameDataFn)&FUN_00accc30, FUN_00b1e500, 0x1be418e);
    PtrVector& nv = nears->mVector;
    void** nit = nv.mpBegin;
    void** nend = nv.mpEnd;
    for (; nit != nend; ++nit)
    {
        cNearNoun* n = (cNearNoun*)*nit;
        if (!n->IsExcluded())
        {
            const Vector3* p = ((const Vector3*)((SP::cNearNoun*)n)->GetPosition());
            float dx = p->x - tribePos->x;
            float dy = p->y - tribePos->y;
            float dz = p->z - tribePos->z;
            float d = dz * dz + dy * dy + dx * dx;
            if (radius2 > d)
                ((SP::cGameNounManager*)nm)->RemoveNoun((SP::cGameData*)n);
            else
                FUN_00cd4770(n, tribe);
        }
    }
}

// @ 0x00cc6910
void cNpcTribeControllerW::OnTick(uint64_t dt)
{
    {
        cTriggerMgr* tm = (cTriggerMgr*)SP::TribeRelationshipManager();
        int mode = *(int*)((char*)tm + 0x2c);
        if (mode == 1)
            return;
        if (mode == 2)
            return;
    }
    {
        char* gt = (char*)SP::GameTimeManager();
        if ((*(unsigned char*)(gt + 0x48) & 1) != 0)
            return;
    }

    cTribe* trib = ((cTribe*)SP::NounManager()->GetPlayerTribe());
    (void)trib;

    float scale = g_fTribeScale;
    float seconds = (float)(__int64)dt * C_13f9428;
    scale = scale - seconds;
    g_fTribeScale = scale;

goTail:
    if (scale < 0.0f)
    {
        GameDataVector* tribes = ((cGameNounManager_s00cc_5fe0*)SP::NounManager())->GetGameDataVector(
            (void (__cdecl*)())&CreateGameDataVector, Fn_00d3d420, (void (__cdecl*)())&FUN_00accbb0, FUN_00b1e500, 0x18c6d19);
        int n = (int)(tribes->mVector.mpEnd - tribes->mVector.mpBegin);
        int idx = n - 1;
        if ((unsigned)idx <= 4u)
        {
            switch (idx)
            {
            case 0:
            {
                int flag = ((cConfigManager*)SP::ConfigManager())->GetFlag(0x4ea96cb);
                bool b3 = (flag == 0);
                bool b1 = TerrainHasKey(0x11ade9ce);
                if (b1 || b3)
                {
                    if (!((SP::cSPTimer*)&mTimer10)->IsRunning())
                        ((SP::cSPTimer*)&mTimer10)->Restart();
                    float lim = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyList, 0x3d346a77, kDefaultFeedbackTimerLimit);
                    uint64_t el = ((SP::cSPTimer*)&mTimer10)->GetElapsedTime();
                    b1 = ((double)(unsigned __int64)el * 0.001 < (double)lim);
                }
                bool b2 = TerrainHasKey(0x14363974);
                if (b2 || b3)
                {
                    if (!((SP::cSPTimer*)&mTimer30)->IsRunning())
                        ((SP::cSPTimer*)&mTimer30)->Restart();
                    float lim = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyList, 0x1a09d79e, kDefaultFeedbackTimerLimit);
                    uint64_t el = ((SP::cSPTimer*)&mTimer30)->GetElapsedTime();
                    b2 = ((double)lim < (double)(unsigned __int64)el * 0.001);
                }
                if (b1 || b2)
                {
                    SetActiveMode(0);
                    void* p = TribeMissionManager();
                    if (p)
                        FUN_00b706a0(0xdcdf2f2f);
                }
                break;
            }
            case 1:
            {
                cModeStrategyWide* st = (cModeStrategyWide*)TribeModeStrategy();
                if (st->mField40 == st->mField44)
                {
                    int price = GetTutorialToolPrice(gPropertyList, 0x4c87e711, 100);
                    int have = ((cModeStrategy*)st)->GetToolPrice();
                    if (have <= price)
                        break;
                }
                SetActiveMode(0);
                break;
            }
            case 2:
            case 3:
                SetActiveMode(0);
                break;
            case 4:
            {
                cModeStrategyWide* st = (cModeStrategyWide*)TribeModeStrategy();
                if ((unsigned)((st->mField44 - st->mField40) >> 4) < 3u)
                    break;
                SetActiveMode(0);
                break;
            }
            default:
                break;
            }
        }
    }

    {
        GameDataVector* tribes = ((cGameNounManager_s00cc_5fe0*)SP::NounManager())->GetGameDataVector(
            (void (__cdecl*)())&CreateGameDataVector, Fn_00d3d420, (void (__cdecl*)())&FUN_00accbb0, FUN_00b1e500, 0x18c6d19);
        char** it = (char**)tribes->mVector.mpBegin;
        char** end = (char**)tribes->mVector.mpEnd;
        if (it != end)
        {
            do
            {
                cCreature* obj = (cCreature*)*it;
                if (obj->mField2cc > 0.0f)
                {
                    float v = obj->mField2cc - seconds;
                    obj->mField2cc = v;
                    if (!(v > 0.0f))
                    {
                        int emp = GetPlayerEmpireOrMinus1();
                        obj->GetEmpire(emp);
                        cRelationshipManager* rm = (cRelationshipManager*)SP::RelationshipManager();
                        float rel = ((SP::cRelationshipManager*)rm)->CalculateRelationshipAbsolute(0, 0);
                        (void)rel;
                        int cls = rm->Classify(rel);
                        if (cls == 4)
                        {
                            obj->mField2cc = 0.0f;
                        }
                        else
                        {
                            float self = FUN_00c8ead0_of(obj);
                            int cls2 = rm->Classify(self);
                            float delta = 0.0f;
                            if (cls == 1)      delta = gRelationshipThresholdClass1 - rel;
                            else if (cls == 2) delta = gRelationshipThresholdClass2 - rel;
                            else if (cls == 3) delta = gRelationshipThresholdClass3 - rel;
                            if (delta < 0.0f)
                            {
                                int emp2 = GetPlayerEmpireOrMinus1();
                                obj->GetEmpire(emp2);
                                SP::RelationshipManager()->RecordEvent(0, 0, SP::kRETribeGift, delta);
                            }
                            int emp3 = GetPlayerEmpireOrMinus1();
                            obj->GetEmpire(emp3);
                            float rel3 = SP::RelationshipManager()->CalculateRelationshipAbsolute(0, 0);
                            int cls3 = ((cRelationshipManager*)SP::RelationshipManager())->Classify(rel3);
                            obj->mField2cc = (cls3 > cls2) ? gRelationshipResetValue : 0.0f;
                        }
                    }
                }

                {
                    void* childList = obj->GetChildList();
                    char** cit = (char**)childList;
                    char** cend = (char**)((char**)childList)[1];
                    char** cur = (char**)((char**)childList)[0];
                    if (cur != cend)
                    {
                        do
                        {
                            cCreature* child = (cCreature*)*cur;
                            if (FUN_00c0b760_of(child) == 0)
                            {
                                child->AddRef();
                                // lower_bound over mMap60
                                cTimerMap_s00cc_5fe0& map = mMap60;
                                GonzagoNode* node = map.mpRoot;
                                GonzagoNode* cand = map.mpEnd;
                                while (node)
                                {
                                    if ((unsigned int)node->mpKey < (unsigned int)child)
                                        node = node->mpLeft;
                                    else { cand = node; node = node->mpRight; }
                                }
                                if (cand != map.mpEnd && (unsigned int)child < (unsigned int)cand->mpKey)
                                    cand = map.mpEnd;
                                bool missing = (cand == map.mpEnd);
                                child->Release();
                                if (missing)
                                {
                                    child->AddRef();
                                    cSPTimer_s00cc_5fe0* t = mMap60[(void**)&child];
                                    ((SP::cSPTimer*)t)->Start();
                                    child->Release();
                                }
                                child->AddRef();
                                cSPTimer_s00cc_5fe0* t2 = mMap60[(void**)&child];
                                child->Release();
                                if (((SP::cSPTimer*)t2)->IsRunning() && ((SP::cSPTimer*)t2)->GetElapsedTime() > g_t15812c0)
                                {
                                    child->OnDeath();
                                    child->AddRef();
                                    void* found = 0;
                                    MapTimerFind(&found, &child);
                                    if (found != mMap60.mpEnd)
                                        FUN_00cc5340((cTimerMap*)&mMap60, found);
                                    child->Release();
                                }
                            }
                            child->Tick(seconds);
                            ++cur;
                        } while (cur != cend);
                    }
                }
                ++it;
            } while (it != end);
        }
    }
}

// @ 0x0135d100
void FUN_0135d100()
{
    gPostTutorialDelayTimerMatingProperty = T("mPostTutorialDelayTimer_Mating", 0x5ee5e11u, 0x10, (void (__cdecl*)())&Info_AddOffset, (void (__cdecl*)())&Simulator::ReadTimer, (void (__cdecl*)())&Simulator::WriteTimer, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, FUN_00ae3310_00ae3310, (void (__cdecl*)())&Simulator::ToXmlObjectPtr);
    gPostTutorialDelayTimerFoodProperty = T("mPostTutorialDelayTimer_Food", 0x66a2038u, 0x30, (void (__cdecl*)())&Info_AddOffset, (void (__cdecl*)())&Simulator::ReadTimer, (void (__cdecl*)())&Simulator::WriteTimer, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, FUN_00ae3310_00ae3310, (void (__cdecl*)())&Simulator::ToXmlObjectPtr);
    gTribeAppearanceProperty = T("mTribeAppearanceProperty", 0x629a22du, 0xfc, (void (__cdecl*)())&Info_AddOffset, (void (__cdecl*)())&Simulator::ReadInt32, (void (__cdecl*)())&WriteUint32Value, (void (__cdecl*)())&ParseULong, (void (__cdecl*)())&FormatInt32, (void (__cdecl*)())&SP::AlwaysTrue, (void (__cdecl*)())&Simulator::ToXmlUint32);
    gBabyGrowthTimersProperty = T("mBabyGrowthTimers", 0x57a481eu, 0x60, (void (__cdecl*)())&Info_AddOffset, (void (__cdecl*)())&cCreatureTimerMap::Read, (void (__cdecl*)())&SerializeTimerMap, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, (void (__cdecl*)())&ForEach, FUN_00d022e0);
    gNPCTribeSpeciesKeysProperty = T("mNPCTribeSpeciesKeys", 0x600dd49u, 0x7c, (void (__cdecl*)())&Info_AddOffset, fn_00c95780, FUN_00c6adc0, (void (__cdecl*)())&NoOp, (void (__cdecl*)())&ClearBuffer, (void (__cdecl*)())&SP::AlwaysTrue, FUN_00c6c4e0);
}

// the status string's place as GetStatString reads it
struct TribeStatus_s00cc6f50 {
    uint8_t  pad00[0x50];
    wchar_t* mpBegin;       // +0x50
};

// @ 0x00cc6f50
const wchar_t* cNpcTribeController::GetStatString(int type)
{
    if (type == 2)
        return L"NPCTribe Controller";
    if (type == 0)
    {
        cGameNounManager_s00cc_5fe0* pManager = (cGameNounManager_s00cc_5fe0*)SP::NounManager();
        const PtrVector& tribes = pManager->GetGameDataVector(
            (GameDataFn)&CreateGameDataVector, Fn_00d3d420, (GameDataFn)&FUN_00accbb0, FUN_00b1e500, 0x18c6d19)->mVector;
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&((TribeStatus_s00cc6f50*)this)->mpBegin)->sprintf(L"Num Tribes: %d", tribes.size());
    }
    return ((TribeStatus_s00cc6f50*)this)->mpBegin;
}

extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int n);   // 0x011e0744
// defined in SPGonzago/_at_00b90000.cpp
struct S96600 { void fn(unsigned int* position, unsigned int* value); };   // 0x00b96600

// The vectors as this function uses them, at their retail offsets (the class above places them lower).
template <class T>
struct SpVec_s00cc6fc0 {
    T* mpBegin;       // +0x00
    T* mpEnd;         // +0x04
    T* mpCapacity;    // +0x08
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int i) { return mpBegin[i]; }
    T* erase(T* first, T* last)
    {
        memmove(first, last, (unsigned int)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity) {
            T* const slot = mpEnd++;
            if (slot)
                *slot = value;
        } else {
            ((S96600*)this)->fn((unsigned int*)mpEnd, (unsigned int*)&value);
        }
    }
};
struct HerdPoint_s00cc6fc0 { unsigned int mData[3]; };      // a species resource key
struct TribeVectors_s00cc6fc0 {
    char                                 mPad00[0x7c];
    SpVec_s00cc6fc0<HerdPoint_s00cc6fc0> mHerdPoints;        // +0x7c
    char                                 mPad88[0x48];
    SpVec_s00cc6fc0<unsigned int>        mResourceObjects;   // +0xd0
};

// @ 0x00cc6fc0
// Refills the resource objects with the species profile of every herd point's key.
void cNpcTribeController::RebuildResourceObjects(int)
{
    SP::cSPEditorSpeciesManager_s004d_f2d0* pManager =
        (SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance();
    TribeVectors_s00cc6fc0* self = (TribeVectors_s00cc6fc0*)this;
    self->mResourceObjects.clear();
    const unsigned int n = self->mHerdPoints.size();
    for (unsigned int i = 0; i < n; ++i)
        self->mResourceObjects.push_back(
            (unsigned int)pManager->GetProfile(*(const EA::ResourceMan::Key*)&self->mHerdPoints[i]));
    ValidateAllTribes();
}
